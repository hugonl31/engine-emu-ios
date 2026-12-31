#include "game.hpp"
// put7 9984
Value f41(double X2_7907, Value m4_7908, Value more8_7909, Value out10_7876, Value side7_7871, double n3_7887, double id_7886, Value w_7867, bool front6_7885, Value q2_7875) { 
double k2_7910 = f40(X2_7907, m4_7908, w_7867, side7_7871, front6_7885, q2_7875);
(void)({ const Value t480 = out10_7876; ({ const Value t481[] = {({ Obj* t482 = object(8); t482->put(NM(114), Value(X2_7907)); t482->put(NM(115), side7_7871); t482->put(NM(139), Value((30.0 + k2_7910))); t482->put(NM(143), Value((num(side7_7871) * k2_7910))); t482->put(NM(146), Value(n3_7887)); t482->put(NM(141), Value(id_7886)); t482->put(NM(145), Value(1.0)); copyInto(t482, more8_7909); Value{t482}; })}; invoke(t480, NM(2), SITE(371), t481, uint32_t(1)); }); });
return undefined;
}
// function 10134
Value w59(const Call& c) { (void)c;   const double x_8007 = num(c.fn->held_()[0]); const double y_8008 = num(c.fn->held_()[1]);  Value __8009 = c[0]; Value i_8010 = c[1]; 
double u_8011 = ((num(i_8010) / 12.0) * M_PI);
return listed({Value((x_8007 - (std::cos(u_8011) * 0.6))), Value((y_8008 + (std::sin(u_8011) * 0.28)))});
}
// function 20728
Value w373(const Call& c) { (void)c;     Value i_10446 = c[0]; 
return Value(equal(get(i_10446, NM(57), SITE(3308)), TX(48)));
}
// blend4 20803
Value f439(Value s2_10631, Box* find2_10146, Box* EDGE6_10149, Box* here3_10145, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105, Box* N8_10123, Box* chapters_10117, Box* build9_10141) { Globals& G = *now_; 
Value c2_10632 = f436(s2_10631, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141); double a2_10633 = (num(s2_10631) - num(get(c2_10632, NM(129), SITE(3508)))); double b_10634 = (num(get(c2_10632, NM(76), SITE(3509))) - num(s2_10631)); double E2_10635 = Jmin(num(EDGE6_10149->v), ((a2_10633 + b_10634) / 2.0));
if ((a2_10633 < E2_10635)) {
return listed({get(c2_10632, NM(120), SITE(3510)), get(f407(c2_10632, journeys9_10115, JOURNEYS_10109, seed2_10105), NM(120), SITE(3511)), Value((0.5 - (0.5 * num(({ const Value t5467[] = {Value((a2_10633 / E2_10635))}; call(G.S2_258, undefined, t5467, uint32_t(1)); })))))});
}
if ((b_10634 < E2_10635)) {
return listed({get(c2_10632, NM(120), SITE(3512)), get(f406(c2_10632, journeys9_10115, JOURNEYS_10109, seed2_10105), NM(120), SITE(3513)), Value((0.5 - (0.5 * num(({ const Value t5468[] = {Value((b_10634 / E2_10635))}; call(G.S2_258, undefined, t5468, uint32_t(1)); })))))});
}
return listed({get(c2_10632, NM(120), SITE(3514)), get(c2_10632, NM(120), SITE(3515)), Value(0.0)});
}
Value w439(const Call& c) { (void)c; Box* find2_10146 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* EDGE6_10149 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_10145 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_10123 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_10117 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_10141 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f439(c[0], find2_10146, EDGE6_10149, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141)); }
// coat_ 26540
Value f644(Value q2_12150, double w_12151, double al_12152, Value c2_12153, Value P15_12026, Value fill_12029, Value base10_12037, Value ctx_12009, Value o_12014, Value lv_12022, Value d_12016, Value edge5_12042, Value grey2_12048, Value ink2_12028, double u_12035, Value sun_12031, Value lum2_12030, Value topL_12040, Value footL_12041, Value rgb11_12047) { 
if (!truthy(P15_12026)) {
return f629(q2_12150, fill_12029, Value(w_12151), Value(al_12152), base10_12037, ctx_12009, P15_12026, grey2_12048, edge5_12042, ink2_12028, u_12035);
}
if (!truthy(q2_12150)) {
return undefined;
}
(void)({ const Value t8228 = base10_12037; set(ctx_12009, NM(30), t8228, SITE(5335)); t8228; });
(void)({ const Value t8230 = ({ const Value t8229 = c2_12153; truthy(t8229) ? t8229 : fill_12029; }); set(ctx_12009, NM(27), t8230, SITE(5336)); t8230; });
(void)({ const Value t8231 = ctx_12009; ({ const Value t8232[] = {q2_12150}; invoke(t8231, NM(182), SITE(5337), t8232, uint32_t(1)); }); });
{
Value m3_12154 = ({ const Value t8235 = ({ const Value t8233 = get(o_12014, NM(585), SITE(5338)); !truthy(t8233) ? t8233 : lv_12022; }); !truthy(t8235) ? t8235 : ({ double t8234 = Jmin(3.0, (1500.0 / num(get(d_12016, NM(59), SITE(5339))))); f541(q2_12150, d_12016, t8234, Value(((less(get(d_12016, NM(59), SITE(5340)), Value(800.0), 1) && !truthy(get(d_12016, NM(594), SITE(5341)))) ? 3.0 : 1.0)), 0.8); }); });
if (truthy(m3_12154)) {
(void)f640(m3_12154, 1.0, ctx_12009, base10_12037, o_12014, P15_12026, sun_12031, lum2_12030);
} else {
(void)f639(q2_12150, MISSING, ctx_12009, topL_12040, footL_12041, P15_12026, o_12014, rgb11_12047, lum2_12030, base10_12037);
}
}
(void)f628(Value(w_12151), Value(al_12152), u_12035, ctx_12009, base10_12037);
(void)({ const Value t8236 = edge5_12042; set(ctx_12009, NM(179), t8236, SITE(5342)); t8236; });
(void)({ const Value t8237 = ctx_12009; ({ const Value t8238[] = {q2_12150}; invoke(t8237, NM(184), SITE(5343), t8238, uint32_t(1)); }); });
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
// disc 27718
Value f692(Value R5_12466, Value col_12467, Value c2_12449, Value x_12452, Value r_12453) { Globals& G = *now_; 
(void)({ const Value t9464 = col_12467; set(c2_12449, NM(27), t9464, SITE(6224)); t9464; });
(void)({ const Value t9465 = c2_12449; invoke(t9465, NM(180), SITE(6225), nullptr, uint32_t(0)); });
(void)({ const Value t9466 = c2_12449; ({ const Value t9467[] = {x_12452, r_12453, R5_12466, Value(0.0), Value(G.TAU13_993)}; invoke(t9466, NM(196), SITE(6226), t9467, uint32_t(5)); }); });
(void)({ const Value t9468 = c2_12449; invoke(t9468, NM(182), SITE(6227), nullptr, uint32_t(0)); });
return undefined;
}
// carried2 28403
Value w718(const Call& c) { Globals& G = *now_; (void)c;     Value c2_12687 = c[0]; Value o_12688 = c[1]; const Value t10011 = listOf(c[2]); Value k_12689 = element(t10011, 0.0); Value x_12690 = element(t10011, 1.0); Value y_12691 = element(t10011, 2.0); Value i_12692 = c[3]; Value m3_12693 = c[4]; Value w_12694 = c[5]; Value T5_12695 = c[6]; 
Value q2_12696 = element(G.CARS_1035, k_12689); Value col_12697 = ({ Value t10014 = G.LOTS_1043; element(t10014, double(i32(({ Value t10013 = ({ const Value t10012[] = {add(Value((double(i32(num(get(o_12688, NM(50), SITE(6687)))) | i32(0.0)) * 9.0)), i_12692), Value(63.0)}; call(G.hashOf_1025, undefined, t10012, uint32_t(2)); }); (num(t10013) * num(lengthOf(G.LOTS_1043, SITE(6688)))); })) | i32(0.0))); });
(void)({ const Value t10015 = c2_12687; invoke(t10015, NM(35), SITE(6689), nullptr, uint32_t(0)); });
(void)({ const Value t10016 = c2_12687; ({ const Value t10017[] = {x_12690, y_12691}; invoke(t10016, NM(201), SITE(6690), t10017, uint32_t(2)); }); });
Value p_12698 = made(SHAPE(110), {k_12689, i_12692, Value(0.0)});
(void)f690(c2_12687, q2_12696, T5_12695, k_12689);
for (Walk t10018(get(q2_12696, NM(4), SITE(6691))); t10018.next();) { const Value t10019 = listOf(t10018.now()); Value a2_12699 = element(t10019, 0.0); Value r_12700 = element(t10019, 1.0);
(void)f691(c2_12687, p_12698, q2_12696, a2_12699, r_12700, m3_12693, w_12694, T5_12695, TX(583), Value(0.0));
}
(void)({ const Value t10021 = ({ const Value t10020[] = {col_12697}; call(T5_12695, undefined, t10020, uint32_t(1)); }); set(c2_12687, NM(27), t10021, SITE(6692)); t10021; });
(void)({ const Value t10022 = c2_12687; ({ const Value t10023[] = {get(q2_12696, NM(127), SITE(6693))}; invoke(t10022, NM(182), SITE(6694), t10023, uint32_t(1)); }); });
(void)({ const Value t10025 = ({ const Value t10024[] = {TX(569)}; call(T5_12695, undefined, t10024, uint32_t(1)); }); set(c2_12687, NM(179), t10025, SITE(6695)); t10025; });
(void)({ const double t10026 = (num(w_12694) * 0.7); set(c2_12687, NM(183), Value(t10026), SITE(6696)); t10026; });
(void)({ const Value t10027 = c2_12687; ({ const Value t10028[] = {get(q2_12696, NM(127), SITE(6697))}; invoke(t10027, NM(184), SITE(6698), t10028, uint32_t(1)); }); });
if (truthy(get(q2_12696, NM(266), SITE(6699)))) {
{
(void)({ const Value t10030 = ({ const Value t10029[] = {TX(584)}; call(T5_12695, undefined, t10029, uint32_t(1)); }); set(c2_12687, NM(27), t10030, SITE(6700)); t10030; });
(void)({ const Value t10031 = c2_12687; ({ const Value t10032[] = {get(q2_12696, NM(266), SITE(6701))}; invoke(t10031, NM(182), SITE(6702), t10032, uint32_t(1)); }); });
}
}
if (truthy(get(q2_12696, NM(152), SITE(6703)))) {
(void)f703(c2_12687, get(q2_12696, NM(152), SITE(6704)), T5_12695, TX(585), w_12694);
}
if (less(m3_12693, Value(8.0), 1)) {
(void)f693(c2_12687, q2_12696, T5_12695, p_12698);
}
(void)({ const Value t10033 = c2_12687; invoke(t10033, NM(40), SITE(6705), nullptr, uint32_t(0)); });
return undefined;
}
// function 33360
Value w770(const Call& c) { (void)c;   const bool big3_13172 = truthy(c.fn->held_()[0]); const Value l_13220 = c.fn->held_()[1]; const double w_13166 = num(c.fn->held_()[2]); const Value line9_13169 = c.fn->held_()[3]; const Value c2_13159 = c.fn->held_()[4]; const Value cols3_13221 = c.fn->held_()[5];   
if (big3_13172) {
{
(void)f768(({ const Value t11309 = l_13220; ({ const Value t11310[] = {Value(function(w771, "", 1, {}, 2))}; invoke(t11309, NM(53), SITE(7714), t11310, uint32_t(1)); }); }), (1.3 * w_13166), 0.0, c2_13159);
(void)({ const Value t11311 = line9_13169; set(c2_13159, NM(27), t11311, SITE(7715)); t11311; });
(void)({ const Value t11312 = c2_13159; invoke(t11312, NM(182), SITE(7716), nullptr, uint32_t(0)); });
}
}
for (Walk t11313(cols3_13221); t11313.next();) { Value q2_13236 = t11313.now();
{
(void)f768(({ const Value t11314 = l_13220; ({ const Value t11315[] = {Value(function(w772, "", 1, {q2_13236}, 2))}; invoke(t11314, NM(53), SITE(7717), t11315, uint32_t(1)); }); }), 0.0, (1.1 * w_13166), c2_13159);
(void)({ const Value t11316 = q2_13236; set(c2_13159, NM(27), t11316, SITE(7718)); t11316; });
(void)({ const Value t11317 = c2_13159; invoke(t11317, NM(182), SITE(7719), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bigball 33994
Value w843(const Call& c) { (void)c;   const Value disc_13331 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value it_13337 = c.fn->held_()[3];   
return ({ const Value t11937[] = {add(x_13335, Value(0.1)), add(y_13336, Value(0.02)), Value(0.2), it_13337}; call(disc_13331, undefined, t11937, uint32_t(4)); });
}
// flute 34094
Value w867(const Call& c) { (void)c;   const Value S37_13332 = c.fn->held_()[0]; const Value tint4_13327 = c.fn->held_()[1]; const Value line9_13328 = c.fn->held_()[2]; const Value c2_13324 = c.fn->held_()[3]; const Value w_13325 = c.fn->held_()[4];   
return ({ Value t12060 = listed({listed({add(element(S37_13332, 0.0), Value(0.13)), add(element(S37_13332, 1.0), Value(0.17))}), listed({add(element(S37_13332, 0.0), Value(0.55)), add(element(S37_13332, 1.0), Value(0.02))})}); f796(t12060, 0.025, ({ const Value t12059[] = {TX(748)}; call(tint4_13327, undefined, t12059, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
}
// function 36308
Value w959(const Call& c) { (void)c;   Box* c2_13986 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_14001 = c.fn->held_()[1]; Box* A3_14021 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K_13993 = c.fn->held_()[3]; const Value f3_14065 = c.fn->held_()[4];  Value g_14066 = c[0]; 
Value k_14067 = c2_13986->v;
(void)(A3_14021->v = (equal(g_14066, c2_13986->v) ? al_14001 : Value(1.0)));
(void)(c2_13986->v = g_14066);
(void)({ const Value t14808 = K_13993; ({ const Value t14809[] = {g_14066}; invoke(t14808, NM(132), SITE(9669), t14809, uint32_t(1)); }); });
(void)call(f3_14065, undefined, nullptr, uint32_t(0));
(void)(c2_13986->v = k_14067);
(void)({ const Value t14810 = K_13993; ({ const Value t14811[] = {k_14067}; invoke(t14810, NM(132), SITE(9670), t14811, uint32_t(1)); }); });
return undefined;
}
// tameLeaves 37260
Value f985(Value t_14348) { 
for (Keys t15775(t_14348); t15775.next();) { Value k_14349 = t15775.now();
(void)({ const Value t15776 = f983(element(t_14348, k_14349), false); put(t_14348, k_14349, t15776); t15776; });
}
return t_14348;
}
// function 38794
Value w1046(const Call& c) { (void)c;   const Value c2_14684 = c.fn->held_()[0];  const Value t16804 = listOf(c[0]); Value x_14736 = element(t16804, 0.0); Value u_14737 = element(t16804, 1.0); Value e_14738 = c[1]; 
return ({ const Value t16805 = c2_14684; const Value t16806 = element(t16805, (truthy(e_14738) ? TX(116) : TX(117))); ({ const Value t16807[] = {x_14736, u_14737}; call(t16806, t16805, t16807, uint32_t(2)); }); });
}
// trace3 39670
Value f1102(Value z_15069, Value back5_15070, double n3_15052, Value XS_15051, Value c2_15039, Value PX_15044, Value PY_15045, Value world_15040) { 
{ double q2_15071 = 0.0;
for (; (q2_15071 <= n3_15052); (q2_15071 = (q2_15071 + 1.0))) {
{
Value X_15072 = element(XS_15051, (truthy(back5_15070) ? (n3_15052 - q2_15071) : q2_15071));
(void)({ const Value t17480 = c2_15039; ({ Arr* t17481 = array(1); spread(t17481, f1101(X_15072, ({ const Value t17482[] = {X_15072}; call(z_15069, undefined, t17482, uint32_t(1)); }), PX_15044, PY_15045, world_15040)); const Value t17481r = invoke(t17480, NM(186), SITE(11436), t17481->a, uint32_t(t17481->n)); keep(t17481); t17481r; }); });
}
} }
return undefined;
}
// function 39916
Value w1143(const Call& c) { (void)c;     Value v_15256 = c[0]; 
return Value((num(v_15256) * 0.82));
}
// function 40991
Value w1290(const Call& c) { (void)c;   const Value s2_15595 = c.fn->held_()[0]; const Value S37_15594 = c.fn->held_()[1];  Value c2_15604 = c[0]; 
return ({ const Value t19833 = Value(function(w1291, "", 0, {c2_15604, s2_15595, S37_15594}, 0)); call(t19833, undefined, nullptr, uint32_t(0)); });
}
// function 41762
Value w1398(const Call& c) { (void)c;     Value a2_15851 = c[0]; 
return Value(({ const double t21591 = 0.0; set(a2_15851, NM(487), Value(t21591), SITE(14042)); t21591; }));
}
// function 42419
Value w1470(const Call& c) { (void)c;   const Value S37_15999 = c.fn->held_()[0];  Value a2_16005 = c[0]; Value i_16006 = c[1]; 
return ({ const Value t22990 = a2_16005; ({ const Value t22991[] = {({ Value t22992 = add(get(S37_15999, NM(7), SITE(15042)), Value(3.4)); add(t22992, Value((num(i_16006) * 0.8))); }), get(S37_15999, NM(139), SITE(15043))}; invoke(t22990, NM(1062), SITE(15044), t22991, uint32_t(2)); }); });
}
// function 42856
Value w1521(const Call& c) { (void)c;   const Value a2_16132 = c.fn->held_()[0];  Value q2_16136 = c[0]; 
return Value((({ Value t23750 = get(q2_16136, NM(7), SITE(15520)); less(t23750, get(a2_16132, NM(7), SITE(15521)), 1); }) && !truthy(get(q2_16136, NM(1004), SITE(15522)))));
}
// function 43618
static Sleeper g1607(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16398 = c[0]; 
Value l_16399 = listed({({ const Value t25429 = S37_16398; ({ const Value t25430[] = {({ const Value t25431 = S37_16398; ({ const Value t25432[] = {TX(996), TX(40), TX(1219)}; invoke(t25431, NM(1063), SITE(16594), t25432, uint32_t(3)); }); }), ({ const Value t25433 = S37_16398; ({ const Value t25434[] = {TX(13), TX(9)}; invoke(t25433, NM(1063), SITE(16595), t25434, uint32_t(2)); }); })}; invoke(t25429, NM(1064), SITE(16596), t25430, uint32_t(2)); }); }), ({ const Value t25435 = S37_16398; ({ const Value t25436[] = {({ const Value t25437 = S37_16398; ({ const Value t25438[] = {TX(1219), TX(995), TX(1042)}; invoke(t25437, NM(1063), SITE(16597), t25438, uint32_t(3)); }); }), TX(13)}; invoke(t25435, NM(1064), SITE(16598), t25436, uint32_t(2)); }); })});
(void)({ const Value t25439 = l_16399; ({ const Value t25440[] = {Value(function(w1608, "", 1, {}, 2))}; invoke(t25439, NM(21), SITE(16599), t25440, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25441 = S37_16398; ({ const Value t25442[] = {({ const Value t25443 = element(l_16399, 0.0); ({ const Value t25444[] = {Value((num(get(S37_16398, NM(7), SITE(16600))) - 0.4)), get(S37_16398, NM(139), SITE(16601)), G.slow2_1487}; invoke(t25443, NM(1062), SITE(16602), t25444, uint32_t(3)); }); }), ({ const Value t25445 = element(l_16399, 1.0); ({ const Value t25446[] = {add(get(S37_16398, NM(7), SITE(16603)), Value(0.5)), get(S37_16398, NM(139), SITE(16604)), G.slow2_1487}; invoke(t25445, NM(1062), SITE(16605), t25446, uint32_t(3)); }); })}; invoke(t25441, NM(300), SITE(16606), t25442, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25447 = S37_16398; ({ const Value t25448[] = {({ const Value t25449 = element(l_16399, 0.0); ({ const Value t25450[] = {TX(800), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t25449, NM(1066), SITE(16607), t25450, uint32_t(3)); }); }), ({ const Value t25451 = element(l_16399, 1.0); ({ const Value t25452[] = {TX(1086), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t25451, NM(1066), SITE(16608), t25452, uint32_t(3)); }); })}; invoke(t25447, NM(300), SITE(16609), t25448, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25453 = S37_16398; ({ const Value t25454[] = {({ const Value t25455 = element(l_16399, 0.0); ({ const Value t25456[] = {TX(1006), Value(4.0)}; invoke(t25455, NM(1066), SITE(16610), t25456, uint32_t(2)); }); }), ({ const Value t25457 = element(l_16399, 1.0); ({ const Value t25458[] = {TX(946), Value(4.0), made(SHAPE(140), {TX(950)})}; invoke(t25457, NM(1066), SITE(16611), t25458, uint32_t(3)); }); })}; invoke(t25453, NM(300), SITE(16612), t25454, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25459[] = {S37_16398, element(l_16399, 0.0), element(l_16399, 1.0), ({ const Value t25460 = S37_16398; ({ const Value t25461[] = {Value(8.0), Value(18.0)}; invoke(t25460, NM(146), SITE(16613), t25461, uint32_t(2)); }); })}; call(G.chat_6633, undefined, t25459, uint32_t(4)); })});
(void)(co_await Each{({ const Value t25462 = S37_16398; ({ Arr* t25463 = array(1); spread(t25463, ({ const Value t25464 = l_16399; ({ const Value t25465[] = {Value(function(w1609, "", 1, {}, 2))}; invoke(t25464, NM(16), SITE(16614), t25465, uint32_t(1)); }); })); const Value t25463r = invoke(t25462, NM(300), SITE(16615), t25463->a, uint32_t(t25463->n)); keep(t25463); t25463r; }); })});
co_return undefined;
}
Value w1607(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1607(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bought 43992
static Sleeper g1645(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16518 = c[0]; Value a2_16519 = c[1]; Value car3_16520 = c[2]; 
Value k_16521 = ({ const Value t26104 = S37_16518; ({ const Value t26105[] = {TX(949), TX(1619), TX(654), TX(1444), TX(66), TX(237), TX(949), TX(1016), TX(1620)}; invoke(t26104, NM(1063), SITE(17049), t26105, uint32_t(9)); }); });
if (equal(k_16521, TX(1619))) {
{
const Value t26107 = listOf(({ const Value t26106[] = {S37_16518}; call(G.snack_1501, undefined, t26106, uint32_t(1)); })); Value has10_16522 = element(t26107, 0.0); Value pose3_16523 = element(t26107, 1.0);
(void)({ const Value t26108 = has10_16522; set(a2_16519, NM(58), t26108, SITE(17050)); t26108; });
(void)({ const Value t26111 = ({ const Value t26109 = S37_16518; ({ const Value t26110[] = {TX(683), TX(761), TX(1176), TX(739)}; invoke(t26109, NM(1063), SITE(17051), t26110, uint32_t(4)); }); }); set(a2_16519, NM(171), t26111, SITE(17052)); t26111; });
if (truthy(({ const Value t26112 = S37_16518; ({ const Value t26113[] = {Value(0.6)}; invoke(t26112, NM(254), SITE(17053), t26113, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26114 = a2_16519; ({ const Value t26115[] = {pose3_16523, ({ const Value t26116 = S37_16518; ({ const Value t26117[] = {Value(5.0), Value(14.0)}; invoke(t26116, NM(146), SITE(17054), t26117, uint32_t(2)); }); })}; invoke(t26114, NM(1066), SITE(17055), t26115, uint32_t(2)); }); })});
}
}
} else {
if (equal(k_16521, TX(949))) {
{
(void)({ const Value t26118 = TX(949); set(a2_16519, NM(58), t26118, SITE(17056)); t26118; });
(void)(co_await Each{({ const Value t26119 = a2_16519; ({ const Value t26120[] = {TX(998), ({ const Value t26121 = S37_16518; ({ const Value t26122[] = {Value(4.0), Value(12.0)}; invoke(t26121, NM(146), SITE(17057), t26122, uint32_t(2)); }); })}; invoke(t26119, NM(1066), SITE(17058), t26120, uint32_t(2)); }); })});
if (truthy(({ const Value t26123 = S37_16518; ({ const Value t26124[] = {Value(0.12)}; invoke(t26123, NM(254), SITE(17059), t26124, uint32_t(1)); }); }))) {
{
(void)({ const Value t26125 = S37_16518; ({ const Value t26126[] = {TX(1318), Value((-24.0)), a2_16519}; invoke(t26125, NM(1048), SITE(17060), t26126, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26127 = a2_16519; ({ const Value t26128[] = {TX(1010), Value(2.4)}; invoke(t26127, NM(1066), SITE(17061), t26128, uint32_t(2)); }); })});
(void)({ const Value t26129 = S37_16518; ({ const Value t26130[] = {TX(1327), add(get(a2_16519, NM(7), SITE(17062)), Value(0.2)), get(a2_16519, NM(139), SITE(17063)), Value(60.0), made(SHAPE(245), {Value(0.2)})}; invoke(t26129, NM(1075), SITE(17064), t26130, uint32_t(5)); }); });
(void)({ const Value t26131 = ({ 0.0; undefined; }); set(a2_16519, NM(58), t26131, SITE(17065)); t26131; });
}
}
}
} else {
if (equal(k_16521, TX(654))) {
(void)({ const double t26132 = 1.0; set(a2_16519, NM(167), Value(t26132), SITE(17066)); t26132; });
} else {
if (equal(k_16521, TX(1444))) {
{
(void)({ const Value t26133 = TX(1444); set(a2_16519, NM(58), t26133, SITE(17067)); t26133; });
}
} else {
if (equal(k_16521, TX(66))) {
(void)({ const Value t26134 = TX(1136); set(a2_16519, NM(58), t26134, SITE(17068)); t26134; });
} else {
if (equal(k_16521, TX(1016))) {
{
(void)({ const Value t26135 = TX(1016); set(a2_16519, NM(58), t26135, SITE(17069)); t26135; });
(void)(co_await Each{({ const Value t26136 = a2_16519; ({ const Value t26137[] = {TX(1258), ({ const Value t26138 = S37_16518; ({ const Value t26139[] = {Value(3.0), Value(7.0)}; invoke(t26138, NM(146), SITE(17070), t26139, uint32_t(2)); }); })}; invoke(t26136, NM(1066), SITE(17071), t26137, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const bool t26142 = equal(k_16521, TX(1620)); !t26142 ? Value(t26142) : ({ const Value t26140 = S37_16518; ({ const Value t26141[] = {Value(0.4)}; invoke(t26140, NM(254), SITE(17072), t26141, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t26143 = TX(1620); set(a2_16519, NM(58), t26143, SITE(17073)); t26143; });
}
}
}
}
}
}
}
}
(void)(co_await Each{({ const Value t26144 = a2_16519; ({ const Value t26145[] = {add(get(car3_16520, NM(7), SITE(17074)), Value(0.3)), get(car3_16520, NM(115), SITE(17075)), made(SHAPE(236), {Value(false)})}; invoke(t26144, NM(1062), SITE(17076), t26145, uint32_t(3)); }); })});
(void)({ const Value t26146 = ({ 0.0; undefined; }); set(a2_16519, NM(58), t26146, SITE(17077)); t26146; });
(void)({ const double t26147 = 0.0; set(a2_16519, NM(167), Value(t26147), SITE(17078)); t26147; });
co_return undefined;
}
Value w1645(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1645(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45815
Value w1744(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_16834 = c.fn->held_()[0];  Value n3_16896 = c[0]; 
return Value((less(({ const Value t27691[] = {Value(({ Value t27692 = element(n3_16896, 0.0); (num(t27692) - num(get(a2_16834, NM(7), SITE(18108)))); }))}; call(G.abs6_1512, undefined, t27691, uint32_t(1)); }), Value(1.2), 0) && less(({ const Value t27693[] = {Value(({ Value t27694 = element(n3_16896, 1.0); (num(t27694) - num(get(a2_16834, NM(139), SITE(18109)))); }))}; call(G.abs6_1512, undefined, t27693, uint32_t(1)); }), Value(0.9), 0)));
}
// function 55105
Value w1876(const Call& c) { Globals& G = *now_; (void)c;     Value p2_18374 = c[0]; 
(void)({ const Value t30672 = p2_18374; ({ const Value t30673[] = {Value(0.0), Value((-0.04)), Value(0.2), Value(0.08), TX(1747), G.INK5_1829, Value(0.01)}; invoke(t30672, NM(158), SITE(20052), t30673, uint32_t(7)); }); });
return undefined;
}
// function 55111
Value w1879(const Call& c) { (void)c;     Value p2_18377 = c[0]; 
return ({ const Value t30676 = p2_18377; ({ const Value t30677[] = {TX(1769), Value(0.0), TX(1770), Value(0.012)}; invoke(t30676, NM(248), SITE(20053), t30677, uint32_t(4)); }); });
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
// function 56285
Value w1966(const Call& c) { (void)c;   const Value z_19008 = c.fn->held_()[0]; const Value noise4_18976 = c.fn->held_()[1]; const Value sd_18980 = c.fn->held_()[2];  Value X_19009 = c[0]; 
return Value(({ double t31872 = (num(z_19008) - 0.2); (t31872 - (0.1 * num(({ const Value t31871[] = {sd_18980, Value((1754.0 + double(i32(num(z_19008)) | i32(0.0)))), Value((num(X_19009) / 5.0))}; call(noise4_18976, undefined, t31871, uint32_t(3)); })))); }));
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
// function 56428
Value w2005(const Call& c) { (void)c;     Value q2_19170 = c[0]; 
return Value((f2003(q2_19170) && f2001(q2_19170)));
}
// dust2 61086
Value f2254(Value X_21546, Value H6_21547, Value z_21548, Value dir_21549, Value n3_21550, Value long4_21551, Value tall2_21552, Value a0_21553, Value fast_21554, Box* f3_19921, Box* dz_19913, Box* time_19915, Box* c2_19900, Box* PX_19936, Box* PY_19937, Box* tone3_20000, Box* L3_19957, Box* here3_19928, Box* carX_19931, Box* s2_19923, Box* yh_19933, Box* H0_19930, Box* ground5_19993, Box* airy2_19998, Value st4_19903) { Globals& G = *now_; if (missing(fast_21554)) fast_21554 = Value(5.0); 
double m3_21555 = (num(f3_19921->v) / num(add(z_21548, dz_19913->v)));
{ double j_21556 = 0.0;
for (; less(Value(j_21556), n3_21550, 0); (j_21556 = (j_21556 + 1.0))) {
{
double go4_21557 = ({ double t38247 = ((num(time_19915->v) * num(fast_21554)) / num(long4_21551)); (t38247 + (j_21556 / num(n3_21550))); }); Value a2_21558 = ({ Value t38250 = ({ const Value t38248[] = {Value(go4_21557)}; call(G.frac__2024, undefined, t38248, uint32_t(1)); }); add(t38250, Value((((num(({ const Value t38249[] = {Value(j_21556), Value(78.0), Value(std::floor(go4_21557))}; call(G.hash_260, undefined, t38249, uint32_t(3)); })) - 0.5) * 0.8) / num(n3_21550)))); });
if ((less(a2_21558, Value(0.0), 0) || less(a2_21558, Value(1.0), 1))) {
continue;
}
double X13_21559 = (num(X_21546) - ((num(dir_21549) * num(a2_21558)) * num(long4_21551)));
double r_21560 = (({ double t38252 = Jmin(0.9, (0.12 + (num(tall2_21552) * 0.5))); (t38252 + ({ double t38251 = (num(tall2_21552) * 0.7); (t38251 * Jpow(num(a2_21558), 0.7)); })); }) * m3_21555);
for (Walk t38253(listed({Value(0.0), Value(1.0), Value(2.0)})); t38253.next();) { Value e_21561 = t38253.now();
(void)({ Value t38264 = c2_19900->v; double t38265 = ({ Value t38254 = f2364(Value(X13_21559), z_21548, carX_19931, s2_19923, f3_19921, dz_19913); (num(t38254) - (((((num(dir_21549) * num(e_21561)) * num(long4_21551)) / num(n3_21550)) / 3.0) * m3_21555)); }); double t38266 = ({ double t38258 = f2365(({ const Value t38255[] = {Value(X13_21559)}; call(H6_21547, undefined, t38255, uint32_t(1)); }), z_21548, yh_19933, H0_19930, f3_19921, dz_19913); (t38258 - Jmax((r_21560 * 0.72), ((0.35 + ({ double t38257 = (num(a2_21558) * num(tall2_21552)); (t38257 * (0.55 + (0.5 * num(({ const Value t38256[] = {Value(j_21556), e_21561, Value(77.0)}; call(G.hash_260, undefined, t38256, uint32_t(3)); }))))); })) * m3_21555))); }); double t38267 = (r_21560 * (1.0 - (0.14 * num(e_21561)))); Value t38268 = ({ const Value t38259[] = {f2385(z_21548, undefined, ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928), ({ const Value t38260[] = {get(L3_19957->v, NM(303), SITE(24468)), G.WARM10_1971, Value(0.15)}; call(G.mixc2_1897, undefined, t38260, uint32_t(3)); }), Value(0.55)}; call(G.mixc2_1897, undefined, t38259, uint32_t(3)); }); double t38269 = ({ double t38263 = ({ double t38262 = ({ double t38261 = (num(a0_21553) * 0.85); (t38261 * (1.0 - num(a2_21558))); }); (t38262 * Jmin(1.0, (num(a2_21558) * 14.0))); }); (t38263 * (1.0 - num(get(here3_19928->v, NM(520), SITE(24469))))); }); f69(t38264, Value(t38265), Value(t38266), t38267, t38268, Value(t38269), add(Value(j_21556), e_21561)); });
}
}
} }
return undefined;
}
Value w2254(const Call& c) { (void)c; Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value st4_19903 = c.fn->held_()[15]; return Value(f2254(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], f3_19921, dz_19913, time_19915, c2_19900, PX_19936, PY_19937, tone3_20000, L3_19957, here3_19928, carX_19931, s2_19923, yh_19933, H0_19930, ground5_19993, airy2_19998, st4_19903)); }
// slew 62039
Value f2323(Value dir_21991, Value side7_21992, Value v__21993, Value x_21994, double y_21995, Value long4_21996, Box* c2_19900, Box* eye4_19929) { Globals& G = *now_; if (missing(long4_21996)) long4_21996 = Value(4.5); 
double a2_21997 = ({ Value t39454 = ({ const Value t39453[] = {Value((num(side7_21992) / Jmax(9.0, std::fabs(num(v__21993))))), Value((-0.22)), Value(0.22)}; call(G.clamp4_256, undefined, t39453, uint32_t(3)); }); (num(t39454) * Jmin(1.0, (5.0 / num(long4_21996)))); });
if ((std::fabs(a2_21997) < 0.01)) {
return undefined;
}
(void)({ const Value t39455 = c2_19900->v; ({ const Value t39456[] = {x_21994, Value(y_21995)}; invoke(t39455, NM(201), SITE(25182), t39456, uint32_t(2)); }); });
(void)({ const Value t39457 = c2_19900->v; ({ const Value t39458[] = {Value((((((-num(dir_21991)) * a2_21997) * num(eye4_19929->v)) / 30.0) * 1.2))}; invoke(t39457, NM(650), SITE(25183), t39458, uint32_t(1)); }); });
(void)({ const Value t39459 = c2_19900->v; ({ const Value t39460[] = {Value(std::cos(a2_21997)), Value(1.0)}; invoke(t39459, NM(176), SITE(25184), t39460, uint32_t(2)); }); });
(void)({ const Value t39461 = c2_19900->v; ({ const Value t39462[] = {Value((-num(x_21994))), Value((-y_21995))}; invoke(t39461, NM(201), SITE(25185), t39462, uint32_t(2)); }); });
return undefined;
}
// rope3 62503
Value f2356(Value u_22272, double W9_22273, Value col_22274, double al_22275, Box* c2_19900, double n3_22270, Value xa_22266, Value xb_22267, Box* PX_19936, double z_22135, Box* PY_19937, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Value world_19902, Box* yh_19933, Box* H0_19930) { Globals& G = *now_; 
(void)({ const Value t40246 = c2_19900->v; invoke(t40246, NM(180), SITE(25658), nullptr, uint32_t(0)); });
{ double i_22276 = 0.0;
for (; (i_22276 <= n3_22270); (i_22276 = (i_22276 + 1.0))) {
{
Value X_22277 = add(xa_22266, Value((({ double t40248 = (num(xb_22267) - num(xa_22266)); (t40248 * i_22276); }) / n3_22270)));
(void)({ const Value t40249 = c2_19900->v; const Value t40250 = element(t40249, (truthy(i_22276) ? TX(116) : TX(117))); ({ const Value t40251[] = {f2364(X_22277, Value(z_22135), carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(add(Value(f2355(X_22277, world_19902)), u_22272), Value(z_22135), yh_19933, H0_19930, f3_19921, dz_19913))}; call(t40250, t40249, t40251, uint32_t(2)); }); });
}
} }
(void)({ Value t40254 = c2_19900->v; ({ const Value t40253 = ({ const Value t40252[] = {col_22274, Value(al_22275)}; call(G.css2_1896, undefined, t40252, uint32_t(2)); }); set(t40254, NM(179), t40253, SITE(25659)); t40253; }); });
(void)({ const double t40255 = W9_22273; set(c2_19900->v, NM(183), Value(t40255), SITE(25660)); t40255; });
(void)({ const Value t40256 = c2_19900->v; invoke(t40256, NM(184), SITE(25661), nullptr, uint32_t(0)); });
return undefined;
}
// function 62640
Value w2480(const Call& c) { (void)c;   const Value x_22791 = c.fn->held_()[0]; const Value dir_22784 = c.fn->held_()[1]; const Value a2_22822 = c.fn->held_()[2]; const double lean5_22803 = num(c.fn->held_()[3]);  Value b_22823 = c[0]; 
return ({ Value t40855 = add(x_22791, Value((num(dir_22784) * num(a2_22822)))); add(t40855, Value((lean5_22803 * num(b_22823)))); });
}
// footAt2 66099
Value f2561(Value i_23296, Value i0_23271, Value feet4_23287, Value Rw_23286, Value K_23268, Value n3_23269, Value z_23270) { Globals& G = *now_; 
double u_23297 = (num(add(i0_23271, i_23296)) / 32.0); double b_23298 = std::floor(u_23297);
return ({ const Value t41946[] = {f2560(b_23298, feet4_23287, Rw_23286, K_23268, n3_23269, z_23270), f2560((b_23298 + 1.0), feet4_23287, Rw_23286, K_23268, n3_23269, z_23270), Value((u_23297 - b_23298))}; call(G.mix3_257, undefined, t41946, uint32_t(3)); });
}
// function 67383
Value w2601(const Call& c) { Globals& G = *now_; (void)c;   const Value K_23518 = c.fn->held_()[0]; const Value P15_23519 = c.fn->held_()[1]; const double a2_23570 = num(c.fn->held_()[2]); const double H6_23566 = num(c.fn->held_()[3]); const double i_23522 = num(c.fn->held_()[4]); const Value on13_23571 = c.fn->held_()[5];  Value q2_23573 = c[0]; Value e_23574 = c[1]; 
return ({ const Value t42555[] = {K_23518, P15_23519, q2_23573, Value((a2_23570 + 0.57)), Value(((H6_23566 - 0.75) - (num(e_23574) * 0.9))), Value(0.86), ({ Value t42556 = G.NEON2_2162; element(t42556, element(G.COLS2_2195, (truthy(double(i32(i_23522) & i32(3.0))) ? double(i32((Jmod(i_23522, 6.0) + 6.0)) & i32(3.0)) : 0.0))); }), on13_23571}; call(G.neonText_2168, undefined, t42555, uint32_t(8)); });
}
// groves 67843
Value f2626(Value K_23789, Value n3_23790, Value z_23791, Value i0_23792, Value N8_23793, Value x02_23794, Value dx_23795, Value SP_23796, Value Y_23797) { Globals& G = *now_; 
const Value t42877 = K_23789; needObject(t42877); Value c2_23798 = get(t42877, NM(160), SITE(27400)); Value css12_23799 = get(t42877, NM(263), SITE(27401)); Value L3_23800 = get(t42877, NM(192), SITE(27402)); Value sd_23801 = get(get(K_23789, NM(150), SITE(27403)), NM(137), SITE(27404)); double m3_23802 = ({ Value t42878 = get(K_23789, NM(202), SITE(27405)); (num(t42878) / num(add(z_23791, get(K_23789, NM(314), SITE(27406))))); }); Value on13_23803 = ({ const Value t42879[] = {K_23789, TX(837)}; call(G.share3_2231, undefined, t42879, uint32_t(2)); }); double doy_23804 = Jmod(num(({ Value t42880 = get(get(K_23789, NM(150), SITE(27407)), NM(377), SITE(27408)); add(t42880, Value((num(get(get(K_23789, NM(152), SITE(27409)), NM(153), SITE(27410))) / 24.0))); })), 365.0); Value d_23805 = Value(array());
{ double i_23807 = 0.0;
for (; less(Value(i_23807), N8_23793, 0); (i_23807 = (i_23807 + 1.0))) {
{
double X_23808 = (num(add(i0_23792, Value(i_23807))) * num(dx_23795));
(void)({ const Value t42882 = d_23805; ({ const Value t42883[] = {Value(((less(({ const Value t42887[] = {Value(X_23808)}; call(on13_23803, undefined, t42887, uint32_t(1)); }), Value(0.9), 1) && !truthy(({ const Value t42888[] = {K_23789, TX(1982)}; call(G.has5_2230, undefined, t42888, uint32_t(2)); }))) ? (num(({ Value t42886 = ({ const Value t42884[] = {sd_23801, add(Value(1810.0), n3_23790), Value((X_23808 / (num(z_23791) * 0.3)))}; call(G.noise_261, undefined, t42884, uint32_t(3)); }); add(t42886, Value((0.5 * num(({ const Value t42885[] = {sd_23801, add(Value(1815.0), n3_23790), Value((X_23808 / (num(z_23791) * 0.08)))}; call(G.noise_261, undefined, t42885, uint32_t(3)); }))))); })) - 0.02) : 0.0))}; invoke(t42882, NM(2), SITE(27411), t42883, uint32_t(1)); }); });
}
} }
Value q2_23806 = get(f2603(G.leaf2_2242, Value(doy_23804)), NM(1557), SITE(27412));
(void)({ const Value t42889 = c2_23798; invoke(t42889, NM(180), SITE(27413), nullptr, uint32_t(0)); });
(void)({ const Value t42890[] = {N8_23793, Value(function(w2627, "", 1, {d_23805}, 2)), Value(function(w2628, "", 2, {c2_23798, x02_23794, SP_23796, Y_23797, d_23805, sd_23801, i0_23792, Value(m3_23802), z_23791}, 2))}; call(G.runs_2247, undefined, t42890, uint32_t(3)); });
(void)({ const Value t42898 = ({ const Value t42891[] = {({ const Value t42892 = K_23789; ({ const Value t42893[] = {z_23791, ({ const Value t42894 = K_23789; ({ const Value t42895[] = {({ const Value t42896 = L3_23800; ({ const Value t42897[] = {q2_23806}; invoke(t42896, NM(297), SITE(27414), t42897, uint32_t(1)); }); }), Value(0.5)}; invoke(t42894, NM(310), SITE(27415), t42895, uint32_t(2)); }); })}; invoke(t42892, NM(313), SITE(27416), t42893, uint32_t(2)); }); }), Value(0.9)}; call(css12_23799, undefined, t42891, uint32_t(2)); }); set(c2_23798, NM(27), t42898, SITE(27417)); t42898; });
(void)({ const Value t42899 = c2_23798; invoke(t42899, NM(182), SITE(27418), nullptr, uint32_t(0)); });
return undefined;
}
// area5 67936
Value f2641(Value l_23895, Value q2_23896, Value c2_23878, Value o_23877, Value x_23874, Value m3_23876, Value y_23875) { 
(void)({ const Value t43063 = c2_23878; invoke(t43063, NM(180), SITE(27512), nullptr, uint32_t(0)); });
{ double i_23897 = 0.0;
for (; ({ double t43065 = i_23897; less(Value(t43065), lengthOf(l_23895, SITE(27513)), 0); }); (i_23897 = (i_23897 + 1.0))) {
(void)({ const Value t43066 = c2_23878; const Value t43067 = element(t43066, (truthy(i_23897) ? TX(116) : TX(117))); ({ const Value t43068[] = {f2639(element(element(l_23895, i_23897), 0.0), x_23874, m3_23876), Value(f2640(element(element(l_23895, i_23897), 1.0), y_23875, m3_23876))}; call(t43067, t43066, t43068, uint32_t(2)); }); });
} }
(void)({ const Value t43069 = c2_23878; invoke(t43069, NM(185), SITE(27514), nullptr, uint32_t(0)); });
(void)({ const Value t43070 = q2_23896; set(c2_23878, NM(27), t43070, SITE(27515)); t43070; });
(void)({ const Value t43071 = c2_23878; invoke(t43071, NM(182), SITE(27516), nullptr, uint32_t(0)); });
if (less(get(o_23877, NM(139), SITE(27517)), Value(1000.0), 0)) {
(void)({ const Value t43072 = c2_23878; invoke(t43072, NM(184), SITE(27518), nullptr, uint32_t(0)); });
}
return undefined;
}
// sunshade 75919
Value w2821(const Call& c) { (void)c;     Value S37_25122 = c[0]; Value x_25123 = c[1]; Value col_25124 = c[2]; Value t45802 = c[3]; if (t45802.undef()) t45802 = Value(object()); const Value t45803 = t45802; needObject(t45803); Value t45804 = get(t45803, NM(203), SITE(29170)); if (t45804.undef()) t45804 = Value(2.35); Value h4_25125 = t45804; Value t45805 = get(t45803, NM(4), SITE(29171)); if (t45805.undef()) t45805 = Value(1.35); Value w_25126 = t45805; Value two8_25127 = get(t45803, NM(529), SITE(29172)); 
const Value t45806 = S37_25122; needObject(t45806); Value P15_25128 = get(t45806, NM(794), SITE(29173)); Value mat5_25129 = get(t45806, NM(270), SITE(29174));
(void)({ const Value t45807 = P15_25128; ({ const Value t45808[] = {listed({listed({listed({x_25123, Value(0.0)}), listed({x_25123, h4_25125})})}), get(S37_25122, NM(269), SITE(29175)), Value(1.3)}; invoke(t45807, NM(276), SITE(29176), t45808, uint32_t(3)); }); });
Value e_25130 = listed({listed({Value((num(x_25123) - num(w_25126))), Value((num(h4_25125) - 0.52))}), listed({Value((num(x_25123) - (num(w_25126) * 0.62))), Value((num(h4_25125) - 0.12))}), listed({x_25123, add(h4_25125, Value(0.1))}), listed({add(x_25123, Value((num(w_25126) * 0.62))), Value((num(h4_25125) - 0.12))}), listed({add(x_25123, w_25126), Value((num(h4_25125) - 0.52))}), listed({add(x_25123, Value((num(w_25126) * 0.5))), Value((num(h4_25125) - 0.44))}), listed({x_25123, Value((num(h4_25125) - 0.54))}), listed({Value((num(x_25123) - (num(w_25126) * 0.5))), Value((num(h4_25125) - 0.44))})});
(void)({ const Value t45809 = P15_25128; ({ const Value t45810[] = {e_25130, ({ const Value t45811[] = {col_25124}; call(mat5_25129, undefined, t45811, uint32_t(1)); })}; invoke(t45809, NM(275), SITE(29177), t45810, uint32_t(2)); }); });
if (truthy(two8_25127)) {
(void)({ const Value t45812 = P15_25128; ({ const Value t45813[] = {listed({listed({Value((num(x_25123) - (num(w_25126) * 0.34))), Value((num(h4_25125) - 0.48))}), listed({Value((num(x_25123) - (num(w_25126) * 0.2))), Value((num(h4_25125) - 0.02))}), listed({x_25123, add(h4_25125, Value(0.1))}), listed({add(x_25123, Value((num(w_25126) * 0.2))), Value((num(h4_25125) - 0.02))}), listed({add(x_25123, Value((num(w_25126) * 0.34))), Value((num(h4_25125) - 0.48))}), listed({x_25123, Value((num(h4_25125) - 0.54))})}), ({ const Value t45814[] = {two8_25127}; call(mat5_25129, undefined, t45814, uint32_t(1)); }), Value(false)}; invoke(t45812, NM(275), SITE(29178), t45813, uint32_t(3)); }); });
}
return undefined;
}
// function 76930
Value w2859(const Call& c) { (void)c;   const Value c2_25315 = c.fn->held_()[0];   
return ({ const Value t46282 = c2_25315; invoke(t46282, NM(182), SITE(29468), nullptr, uint32_t(0)); });
}
// karst 77055
Value f2867(Value K_25420, Value n3_25421, Value z_25422, Value i0_25423, Value N8_25424, Value x02_25425, Value dx_25426, Value SP_25427, Value Y_25428, bool isles2_25429, Value stacks2_25430) { Globals& G = *now_; 
const Value t46400 = listOf((truthy(stacks2_25430) ? element(G.STACKS_2550, z_25422) : element(G.KARST_2548, z_25422))); Value G17_25431 = element(t46400, 0.0); Value p_25432 = element(t46400, 1.0); Value lo_25433 = element(t46400, 2.0); Value hi_25434 = element(t46400, 3.0); Value sd_25435 = get(get(K_25420, NM(150), SITE(29541)), NM(137), SITE(29542)); double m3_25436 = ({ Value t46401 = get(K_25420, NM(202), SITE(29543)); (num(t46401) / num(add(z_25422, get(K_25420, NM(314), SITE(29544))))); }); Value sun_25437 = ({ const Value t46402[] = {K_25420}; call(G.sunSide2_2517, undefined, t46402, uint32_t(1)); }); Value l_25438 = Value(array());
{ Box* i_25439 = box(Value((std::floor(((num(i0_25423) * num(dx_25426)) / num(G17_25431))) - 1.0)));
for (bool t46403 = false;; t46403 = true) { if (t46403) { i_25439 = box(i_25439->v); (i_25439->v = Value((num(i_25439->v) + 1.0)));
 } if (!({ Value t46404 = i_25439->v; less(t46404, Value((std::ceil(((num(add(i0_25423, N8_25424)) * num(dx_25426)) / num(G17_25431))) + 1.0)), 2); })) break;
{
Value r_25440 = Value(function(w2868, "r", 1, {sd_25435, n3_25421, Value(reinterpret_cast<uint64_t>(i_25439), 0)}, 2)); double X_25441 = (num(({ Value t46405 = add(i_25439->v, Value(0.1)); add(t46405, Value((0.8 * num(f2868(Value(1.0), sd_25435, n3_25421, i_25439))))); })) * num(G17_25431)); Value a2_25442 = ({ const Value t46406 = get(K_25420, NM(150), SITE(29545)); ({ const Value t46407[] = {Value(X_25441), Value(function(w2869, "", 1, {stacks2_25430, Value(isles2_25429)}, 2))}; invoke(t46406, NM(329), SITE(29546), t46407, uint32_t(2)); }); });
if (((less(f2868(Value(0.0), sd_25435, n3_25421, i_25439), p_25432, 1) || less(a2_25442, Value((truthy(stacks2_25430) ? 0.5 : 0.2)), 0)) || (truthy(stacks2_25430) ? less(({ const Value t46408[] = {sd_25435, Value(1911.0), add(Value((X_25441 / 2100.0)), z_25422)}; call(G.noise_261, undefined, t46408, uint32_t(3)); }), Value((-0.34)), 0) : !truthy(({ const Value t46409[] = {sd_25435, Value(X_25441), (isles2_25429 ? Value(0.62) : a2_25442)}; call(G.towering_2549, undefined, t46409, uint32_t(3)); }))))) {
continue;
}
double h4_25443 = ((num(({ const Value t46410[] = {lo_25433, hi_25434, Value(Jpow(num(f2868(Value(3.0), sd_25435, n3_25421, i_25439)), 1.5))}; call(G.mix3_257, undefined, t46410, uint32_t(3)); })) * m3_25436) * (isles2_25429 ? 0.8 : 1.0)); Value x_25444 = ({ const Value t46411 = K_25420; ({ const Value t46412[] = {Value(X_25441), z_25422}; invoke(t46411, NM(323), SITE(29547), t46412, uint32_t(2)); }); }); Value y_25445 = (isles2_25429 ? add(({ const Value t46413 = K_25420; ({ const Value t46414[] = {Value(0.0), z_25422}; invoke(t46413, NM(324), SITE(29548), t46414, uint32_t(2)); }); }), Value(0.5)) : add(element(Y_25428, ({ const Value t46415[] = {Value(Jround(((num(x_25444) - num(x02_25425)) / num(SP_25427)))), Value(0.0), Value((num(N8_25424) - 1.0))}; call(G.clamp4_256, undefined, t46415, uint32_t(3)); })), Value(1.6)));
if ((less(x_25444, Value((num(get(get(K_25420, NM(113), SITE(29549)), NM(7), SITE(29550))) - (h4_25443 * 1.5))), 0) || less(x_25444, add(get(K_25420, NM(327), SITE(29551)), Value((h4_25443 * 1.5))), 1))) {
continue;
}
(void)({ const Value t46416 = l_25438; ({ const Value t46417[] = {listed({x_25444, y_25445, Value(h4_25443), i_25439->v, r_25440})}; invoke(t46416, NM(2), SITE(29552), t46417, uint32_t(1)); }); });
if (less(f2868(Value(6.0), sd_25435, n3_25421, i_25439), Value(0.5), 0)) {
(void)({ const Value t46418 = l_25438; ({ const Value t46419[] = {listed({add(x_25444, Value(({ double t46420 = (h4_25443 * (less(f2868(Value(7.0), sd_25435, n3_25421, i_25439), Value(0.5), 0) ? (-1.0) : 1.0)); (t46420 * (0.5 + (0.3 * num(f2868(Value(8.0), sd_25435, n3_25421, i_25439))))); }))), y_25445, Value((h4_25443 * (0.42 + (0.3 * num(f2868(Value(9.0), sd_25435, n3_25421, i_25439)))))), add(i_25439->v, Value(5000.0)), r_25440})}; invoke(t46418, NM(2), SITE(29553), t46419, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t46421 = l_25438; ({ const Value t46422[] = {Value(function(w2870, "", 2, {}, 2))}; invoke(t46421, NM(68), SITE(29554), t46422, uint32_t(1)); }); });
for (Walk t46423(l_25438); t46423.next();) { const Value t46424 = listOf(t46423.now()); Value x_25450 = element(t46424, 0.0); Value y_25451 = element(t46424, 1.0); Value h4_25452 = element(t46424, 2.0); Value i_25453 = element(t46424, 3.0); Value r_25454 = element(t46424, 4.0);
{
(void)({ double t46427 = (num(h4_25452) * num(({ const Value t46425[] = {Value(0.55), Value(1.25), ({ const Value t46426[] = {i_25453, Value(4.0)}; call(G.hash_260, undefined, t46426, uint32_t(2)); })}; call(G.mix3_257, undefined, t46425, uint32_t(3)); }))); f2861(K_25420, x_25450, y_25451, t46427, h4_25452, made(SHAPE(471), {add(Value((num(i_25453) * 31.0)), n3_25421), z_25422, sun_25437, Value(isles2_25429)})); });
if (isles2_25429) {
{
(void)({ Value t46433 = get(K_25420, NM(160), SITE(29561)); ({ const Value t46432 = ({ const Value t46428 = K_25420; ({ const Value t46429[] = {({ const Value t46430 = K_25420; ({ const Value t46431[] = {get(get(K_25420, NM(192), SITE(29555)), NM(49), SITE(29556)), G.WHITE13_2503, Value((0.5 * num(get(get(K_25420, NM(192), SITE(29557)), NM(293), SITE(29558)))))}; invoke(t46430, NM(264), SITE(29559), t46431, uint32_t(3)); }); }), Value(0.35)}; invoke(t46428, NM(263), SITE(29560), t46429, uint32_t(2)); }); }); set(t46433, NM(27), t46432, SITE(29562)); t46432; }); });
(void)({ const Value t46434 = get(K_25420, NM(160), SITE(29563)); ({ const Value t46435[] = {Value((num(x_25450) - (num(h4_25452) * 0.5))), y_25451, h4_25452, Value(0.9)}; invoke(t46434, NM(46), SITE(29564), t46435, uint32_t(4)); }); });
}
}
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
// function 86467
Value w3063(const Call& c) { (void)c;   const Value c2_27288 = c.fn->held_()[0]; const Value P15_27280 = c.fn->held_()[1]; const Value a2_27281 = c.fn->held_()[2]; const Value h4_27282 = c.fn->held_()[3];  const Value t50324 = listOf(c[0]); Value x_27293 = element(t50324, 0.0); Value y_27294 = element(t50324, 1.0); Value i_27295 = c[1]; 
return ({ const Value t50325 = c2_27288; const Value t50326 = element(t50325, (truthy(i_27295) ? TX(116) : TX(117))); ({ const Value t50327[] = {({ const Value t50328 = P15_27280; ({ const Value t50329[] = {add(a2_27281, Value((num(x_27293) * num(h4_27282))))}; invoke(t50328, NM(114), SITE(31765), t50329, uint32_t(1)); }); }), ({ const Value t50330 = P15_27280; ({ const Value t50331[] = {Value((num(y_27294) * num(h4_27282)))}; invoke(t50330, NM(271), SITE(31766), t50331, uint32_t(1)); }); })}; call(t50326, t50325, t50327, uint32_t(2)); }); });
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
// function 88007
Value w3124(const Call& c) { (void)c;     Value v_27846 = c[0]; 
return Value(((num(v_27846) * 0.6) + 70.0));
}
// function 92608
Value w3188(const Call& c) { (void)c;     Value v2_28342 = c[0]; 
return Value((num(v2_28342) * 0.7));
}
// r 92692
Value f3191(double i_28352, Value Q6_28344, Value z_28345, double j_28346) { Globals& G = *now_; 
return ({ const Value t52840[] = {({ const Value t52841 = get(Q6_28344, NM(1638), SITE(33207)); !t52841.none() ? t52841 : get(Q6_28344, NM(137), SITE(33208)); }), Value((7100.0 + i_28352)), Value(double(i32(num(z_28345)) | i32(0.0))), Value(j_28346)}; call(G.hash_260, undefined, t52840, uint32_t(4)); });
}
// walkers2 92985
Value f3225(Value K_28618, Value Q6_28619, double z_28620, double v_28621, double G17_28622, double share9_28623, double key7_28624, Value o_28625) { Globals& G = *now_; if (missing(o_28625)) o_28625 = Value(object()); 
if (truthy(get(K_28618, NM(1632), SITE(33611)))) {
return undefined;
}
const Value t53405 = K_28618; needObject(t53405); Value time_28626 = get(t53405, NM(154), SITE(33612)); const Value t53407 = listOf(({ const Value t53406[] = {K_28618, Value(z_28620), Value(3.0)}; call(G.span3_3019, undefined, t53406, uint32_t(3)); })); Value x02_28627 = element(t53407, 0.0); Value x12_28628 = element(t53407, 1.0); double off3_28629 = (v_28621 * num(time_28626)); double dir_28630 = Jsign(v_28621);
{ Box* i_28631 = box(Value((std::floor(((num(x02_28627) - off3_28629) / G17_28622)) - 1.0)));
for (bool t53408 = false;; t53408 = true) { if (t53408) { i_28631 = box(i_28631->v); (i_28631->v = Value((num(i_28631->v) + 1.0)));
 } if (!({ Value t53409 = i_28631->v; less(t53409, Value((std::ceil(((num(x12_28628) - off3_28629) / G17_28622)) + 1.0)), 2); })) break;
{
Value r_28632 = Value(function(w3226, "r", 1, {Q6_28619, Value(key7_28624), Value(reinterpret_cast<uint64_t>(i_28631), 0)}, 2));
if (less(f3226(Value(0.0), Q6_28619, key7_28624, i_28631), Value(share9_28623), 1)) {
continue;
}
double X_28633 = ((num(({ Value t53410 = i_28631->v; add(t53410, Value((0.8 * num(f3226(Value(1.0), Q6_28619, key7_28624, i_28631))))); })) * G17_28622) + off3_28629); double end_28634 = ({ double t53415 = (X_28633 - num(({ const Value t53411 = Q6_28619; ({ const Value t53412[] = {Value(z_28620)}; invoke(t53411, NM(126), SITE(33613), t53412, uint32_t(1)); }); }))); Jmin(t53415, (num(({ const Value t53413 = Q6_28619; ({ const Value t53414[] = {Value(z_28620)}; invoke(t53413, NM(127), SITE(33614), t53414, uint32_t(1)); }); })) - X_28633)); }); Value a2_28635 = ({ const Value t53416[] = {Value(end_28634), Value(8.0), Value(18.0)}; call(G.ease_259, undefined, t53416, uint32_t(3)); });
if (less(a2_28635, Value(0.0), 2)) {
continue;
}
double id_28636 = std::floor((num(f3226(Value(2.0), Q6_28619, key7_28624, i_28631)) * 1000000.0)); Value L3_28637 = (truthy(get(o_28625, NM(122), SITE(33616))) ? ({ const Value t53417 = o_28625; ({ const Value t53418[] = {Value(id_28636), r_28632}; invoke(t53417, NM(122), SITE(33615), t53418, uint32_t(2)); }); }) : f3216(Value(id_28636))); double w_28638 = ({ double t53421 = ((({ double t53419 = (num(time_28626) * std::fabs(v_28621)); (t53419 + (40.0 * num(f3226(Value(3.0), Q6_28619, key7_28624, i_28631)))); }) / 0.72) * M_PI); (t53421 / num(({ const Value t53420 = get(L3_28637, NM(164), SITE(33617)); truthy(t53420) ? t53420 : Value(1.0); }))); }); Value was_28639 = get(get(K_28618, NM(160), SITE(33618)), NM(30), SITE(33619));
(void)({ Value t53423 = get(K_28618, NM(160), SITE(33620)); ({ const double t53422 = (num(was_28639) * num(a2_28635)); set(t53423, NM(30), Value(t53422), SITE(33621)); t53422; }); });
if (({ Value t53425 = f3226(Value(4.0), Q6_28619, key7_28624, i_28631); less(t53425, ({ const Value t53424 = get(o_28625, NM(1641), SITE(33622)); !t53424.none() ? t53424 : Value(0.3); }), 0); })) {
{
Value M7_28641 = (truthy(get(o_28625, NM(122), SITE(33624))) ? ({ const Value t53426 = o_28625; ({ const Value t53427[] = {Value((id_28636 + 7.0)), r_28632}; invoke(t53426, NM(122), SITE(33623), t53427, uint32_t(2)); }); }) : f3216(Value((id_28636 + 7.0))));
(void)({ double t53429 = (X_28633 - (dir_28630 * (0.8 + (0.3 * num(f3226(Value(5.0), Q6_28619, key7_28624, i_28631)))))); f3219(K_28618, Value(t53429), Value((z_28620 + 0.35)), ({ Obj* t53428 = object(4); copyInto(t53428, M7_28641); t53428->put(NM(142), Value(((w_28638 / 0.97) + 1.0))); t53428->put(NM(145), Value(dir_28630)); t53428->put(NM(50), Value(id_28636)); Value{t53428}; }), MISSING); });
}
}
(void)f3219(K_28618, Value(X_28633), Value(z_28620), ({ Obj* t53430 = object(5); copyInto(t53430, L3_28637); t53430->put(NM(142), Value(w_28638)); t53430->put(NM(145), Value(dir_28630)); t53430->put(NM(50), Value(id_28636)); t53430->put(NM(362), get(o_28625, NM(362), SITE(33625))); Value{t53430}; }), MISSING);
if (({ Value t53432 = f3226(Value(6.0), Q6_28619, key7_28624, i_28631); less(t53432, ({ const Value t53431 = get(o_28625, NM(1642), SITE(33626)); !t53431.none() ? t53431 : Value(0.12); }), 0); })) {
(void)f3221(K_28618, (X_28633 + (dir_28630 * 1.3)), (z_28620 - 0.1), dir_28630, w_28638, f3226(Value(7.0), Q6_28619, key7_28624, i_28631));
}
(void)({ const Value t53433 = was_28639; set(get(K_28618, NM(160), SITE(33627)), NM(30), t53433, SITE(33628)); t53433; });
}
} }
return undefined;
}
// function 93136
Value w3236(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_28679 = c.fn->held_()[0]; const Value z_28700 = c.fn->held_()[1]; Box* i_28705 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value n3_28706 = c[0]; 
return ({ const Value t53654[] = {get(Q6_28679, NM(137), SITE(33764)), ({ Value t53655 = add(Value(7400.0), n3_28706); add(t53655, Value((double(i32(num(z_28700)) | i32(0.0)) * 3.0))); }), i_28705->v}; call(G.hash_260, undefined, t53654, uint32_t(3)); });
}
// function 93154
Value w3240(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_28679 = c.fn->held_()[0]; const Value own9_28721 = c.fn->held_()[1]; const double sd_28720 = num(c.fn->held_()[2]); const Value i_28716 = c.fn->held_()[3];  Value B13_28723 = c[0]; 
return ({ const Value t53756 = G.FRONT_2999; const Value t53757 = element(t53756, get(Q6_28679, NM(1190), SITE(33810))); ({ const Value t53758[] = {B13_28723, Value(14.4), get(own9_28721, NM(203), SITE(33811)), Value(sd_28720), i_28716}; call(t53757, t53756, t53758, uint32_t(5)); }); });
}
// t 93754
Value f3316(Value q2_29113, Value K_29095, Value fog_29098, Value z_29097) { 
return ({ const Value t54686 = K_29095; ({ const Value t54687[] = {({ const Value t54688 = K_29095; ({ const Value t54689[] = {({ const Value t54690 = K_29095; ({ const Value t54691[] = {({ const Value t54692 = get(K_29095, NM(192), SITE(34297)); ({ const Value t54693[] = {q2_29113}; invoke(t54692, NM(297), SITE(34298), t54693, uint32_t(1)); }); }), get(get(K_29095, NM(192), SITE(34299)), NM(79), SITE(34300)), Value(0.1)}; invoke(t54690, NM(264), SITE(34301), t54691, uint32_t(3)); }); }), fog_29098, Value((num(z_29097) / 1100.0))}; invoke(t54688, NM(264), SITE(34302), t54689, uint32_t(3)); }); })}; invoke(t54686, NM(263), SITE(34303), t54687, uint32_t(1)); }); });
}
// paint 94306
Value w3380(const Call& c) { (void)c;     Value q2_29520 = c[0]; 
return q2_29520;
}
// put2 94410
Value f3396(Value E2_29585, Value key7_29586, Value x_29587, Value y_29588, double w_29589, double h4_29590, double a2_29591, Value draw4_29592) { 
if ((((((a2_29591 < 0.01) || ({ Value t55771 = add(x_29587, Value((w_29589 / 2.0))); less(t55771, get(get(E2_29585, NM(113), SITE(35044)), NM(7), SITE(35045)), 0); })) || ({ double t55772 = (num(x_29587) - (w_29589 / 2.0)); less(Value(t55772), get(E2_29585, NM(327), SITE(35046)), 1); })) || ({ double t55774 = (num(y_29588) - (h4_29590 / 2.0)); less(Value(t55774), ({ Value t55773 = get(get(E2_29585, NM(113), SITE(35047)), NM(8), SITE(35048)); add(t55773, get(get(E2_29585, NM(113), SITE(35049)), NM(203), SITE(35050))); }), 1); })) || ({ Value t55775 = add(y_29588, Value((h4_29590 / 2.0))); less(t55775, get(get(E2_29585, NM(113), SITE(35051)), NM(8), SITE(35052)), 0); }))) {
return undefined;
}
Value q2_29593 = f3395(E2_29585, key7_29586, w_29589, h4_29590, draw4_29592);
if (!truthy(q2_29593)) {
return undefined;
}
const Value t55776 = E2_29585; needObject(t55776); Value c2_29594 = get(t55776, NM(160), SITE(35053)); Value o_29595 = get(c2_29594, NM(30), SITE(35054));
(void)({ const double t55777 = (num(o_29595) * a2_29591); set(c2_29594, NM(30), Value(t55777), SITE(35055)); t55777; });
(void)({ const Value t55778 = c2_29594; ({ const Value t55779[] = {q2_29593, Value((num(x_29587) - (w_29589 / 2.0))), Value((num(y_29588) - (h4_29590 / 2.0))), Value(w_29589), Value(h4_29590)}; invoke(t55778, NM(47), SITE(35056), t55779, uint32_t(5)); }); });
(void)({ const Value t55780 = o_29595; set(c2_29594, NM(30), t55780, SITE(35057)); t55780; });
return undefined;
}
// function 95363
Value w3439(const Call& c) { (void)c;     Value v_30066 = c[0]; 
return Value((num(v_30066) * 0.7));
}
// function 98338
Value w3543(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_30815 = c.fn->held_()[0]; const Value o_30840 = c.fn->held_()[1]; const Value H22_30806 = c.fn->held_()[2]; const Value Y_30793 = c.fn->held_()[3]; const Value c2_30794 = c.fn->held_()[4]; const Value x02_30790 = c.fn->held_()[5]; const Value SP_30792 = c.fn->held_()[6]; const Value sd_30803 = c.fn->held_()[7]; const Value n3_30786 = c.fn->held_()[8]; const Value i0_30788 = c.fn->held_()[9]; const Value dx_30791 = c.fn->held_()[10]; const Value z_30787 = c.fn->held_()[11]; const Value here3_30808 = c.fn->held_()[12];  Value l_30843 = c[0]; 
{ double r_30844 = 1.0;
for (; less(Value(r_30844), G17_30815, 0); (r_30844 = (r_30844 + 1.0))) {
{
bool pen__30845 = false;
{ double e_30846 = 0.0;
for (; ({ double t58427 = e_30846; less(Value(t58427), lengthOf(l_30843, SITE(36643)), 0); }); (e_30846 = (e_30846 + 1.0))) {
{
Value i_30847 = element(l_30843, e_30846); double v_30848 = (num(({ Value t58428 = add(Value(r_30844), o_30840); add(t58428, Value(f3542(i_30847, sd_30803, n3_30786, i0_30788, dx_30791, z_30787))); })) / num(G17_30815)); double k_30849 = (((v_30848 * v_30848) * 0.45) + (v_30848 * 0.55)); double g_30850 = (({ Value t58429 = element(H22_30806, i_30847); (num(t58429) - num(element(Y_30793, i_30847))); }) / num(G17_30815));
if (((v_30848 < 0.0) || (v_30848 > 1.0))) {
{
(void)(pen__30845 = false);
continue;
}
}
if ((g_30850 < 1.3)) {
{
if (pen__30845) {
{
Value q2_30851 = ({ double t58430 = (num(i_30847) - 1.0); f3540(Value(t58430), i_30847, (1.3 * num(G17_30815)), here3_30808, H22_30806, Y_30793, x02_30790, SP_30792); });
if (truthy(q2_30851)) {
(void)({ const Value t58431 = c2_30794; ({ const Value t58432[] = {element(q2_30851, 0.0), ({ const Value t58433[] = {element(q2_30851, 1.0), element(q2_30851, 2.0), Value(k_30849)}; call(G.mix3_257, undefined, t58433, uint32_t(3)); })}; invoke(t58431, NM(186), SITE(36644), t58432, uint32_t(2)); }); });
}
}
}
(void)(pen__30845 = false);
continue;
}
}
if (truthy(({ const bool t58434 = !pen__30845; !t58434 ? Value(t58434) : Value(e_30846); }))) {
{
Value q2_30852 = ({ double t58435 = (num(i_30847) - 1.0); f3540(i_30847, Value(t58435), (1.3 * num(G17_30815)), here3_30808, H22_30806, Y_30793, x02_30790, SP_30792); });
if (truthy(q2_30852)) {
{
(void)({ const Value t58436 = c2_30794; ({ const Value t58437[] = {element(q2_30852, 0.0), ({ const Value t58438[] = {element(q2_30852, 1.0), element(q2_30852, 2.0), Value(k_30849)}; call(G.mix3_257, undefined, t58438, uint32_t(3)); })}; invoke(t58436, NM(187), SITE(36645), t58437, uint32_t(2)); }); });
(void)(pen__30845 = true);
}
}
}
}
(void)({ const Value t58439 = c2_30794; const Value t58440 = element(t58439, (pen__30845 ? TX(116) : TX(117))); ({ const Value t58441[] = {add(x02_30790, Value((num(i_30847) * num(SP_30792)))), ({ const Value t58442[] = {element(Y_30793, i_30847), element(H22_30806, i_30847), Value(k_30849)}; call(G.mix3_257, undefined, t58442, uint32_t(3)); })}; call(t58440, t58439, t58441, uint32_t(2)); }); });
(void)(pen__30845 = true);
}
} }
}
} }
return undefined;
}
// function 98715
Value w3575(const Call& c) { (void)c;   Box* i_31074 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double W9_31088 = num(c.fn->held_()[1]);  Value q2_31106 = c[0]; 
return Value((({ Value t58874 = get(q2_31106, NM(141), SITE(36925)); equal(t58874, i_31074->v); }) && less(get(q2_31106, NM(924), SITE(36926)), Value((W9_31088 - 0.01)), 3)));
}
// function 98944
Value w3594(const Call& c) { (void)c;   const Value a2_31275 = c.fn->held_()[0]; const double w_31276 = num(c.fn->held_()[1]);  Value __31292 = c[0]; Value e_31293 = c[1]; 
return listed({listed({({ Value t59487 = add(a2_31275, Value(0.3)); add(t59487, Value(((num(e_31293) * w_31276) * 0.1))); }), Value(0.9)}), listed({({ Value t59488 = add(a2_31275, Value(0.3)); add(t59488, Value(((num(e_31293) * w_31276) * 0.1))); }), Value(2.25)})});
}
// function 100698
Value w3756(const Call& c) { (void)c;   const Value a2_32471 = c.fn->held_()[0];  Value e_32474 = c[0]; 
return listed({listed({Value((num(a2_32471) - 15.0)), Value((0.7 + (truthy(double(i32(num(e_32474)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({Value((num(a2_32471) - 10.0)), Value((0.7 + (truthy(double(i32(num(e_32474)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// function 105735
Value w3966(const Call& c) { (void)c;   Box* I2_34009 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* far7_34012 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sc_33970 = c.fn->held_()[2];  Value e_34038 = c[0]; 
return f3959(e_34038, (({ Value t65503 = get(get(e_34038, NM(1130), SITE(40510)), NM(202), SITE(40511)); equal(t65503, I2_34009->v); }) ? far7_34012->v : get(e_34038, NM(1130), SITE(40509))), sc_33970);
}
// at15 106566
Value f4040(Value p_34537, Value o_34538, double h4_34539, Value out10_34516) { 
return listed({({ Value t66292 = get(p_34537, NM(7), SITE(41060)); add(t66292, Value((num(get(p_34537, NM(160), SITE(41061))) * num(o_34538)))); }), Value(({ Value t66293 = add(get(p_34537, NM(221), SITE(41062)), Value(h4_34539)); (num(t66293) - num(get(out10_34516, NM(8), SITE(41063)))); })), ({ Value t66294 = get(p_34537, NM(139), SITE(41064)); add(t66294, Value((num(get(p_34537, NM(146), SITE(41065))) * num(o_34538)))); })});
}
// Y 107438
double f4109(Value v_35085, double h4_35055, double high4_35056, double k_35061) { 
return ((h4_35055 + (high4_35056 * 0.2)) + (num(v_35085) * k_35061));
}
// pt 107483
Value f4110(Value f3_35113, Value o_35114, double i_35115, double r_35116, double E2_35111, double y_35109, Value out10_34770) { 
return f4076(f3_35113, add(o_35114, Value((r_35116 * std::cos((((i_35115 / E2_35111) * 2.0) * M_PI))))), Value((y_35109 + (r_35116 * std::sin((((i_35115 / E2_35111) * 2.0) * M_PI))))), out10_34770);
}
// line9 109769
Value f4146(Value p_35382, double w_35383, double f3_35384, double z_35385, Value out10_35325) { 
return ({ const Value t67657 = out10_35325; ({ const Value t67658[] = {made(SHAPE(614), {p_35382, Value(w_35383), listed({Value(f3_35384), Value(f3_35384), Value(f3_35384)}), Value(z_35385)})}; invoke(t67657, NM(2), SITE(41694), t67658, uint32_t(1)); }); });
}
// x 110562
double f4243(double q2_36172) { 
return ((-16.0) + (q2_36172 * 2.35));
}
// function 110634
Value w4249(const Call& c) { (void)c;   const Value top3_36248 = c.fn->held_()[0]; const Value o0_36245 = c.fn->held_()[1];  Value s2_36259 = c[0]; Value o_36260 = c[1]; 
return f4248(o_36260, top3_36248, o0_36245);
}
// function 112534
Value w4279(const Call& c) { (void)c;   const Value l_36407 = c.fn->held_()[0];  Value i_36422 = c[0]; 
return Value(equal(get(element(l_36407, i_36422), NM(57), SITE(42870)), TX(2491)));
}
// function 112752
Value w4292(const Call& c) { Globals& G = *now_; (void)c;     Value q2_36485 = c[0]; 
return Value(({ Value t69608 = get(q2_36485, NM(203), SITE(43092)); less(t69608, Value(({ double t69607 = G.SLIM_3810; (t69607 * num(get(q2_36485, NM(4), SITE(43093)))); })), 0); }));
}
// function 113045
Value w4371(const Call& c) { (void)c;   Box* B13_36536 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double o_36853 = num(c.fn->held_()[1]);   
return Value((num(B13_36536->v) - o_36853));
}
// at15 113421
Value f4420(Value x_37177, Value b_37178, Value X_37135, Value ex_37141, Value eb_37142, Value Z6_37136) { 
return listed({({ Value t70616 = add(X_37135, Value((num(element(ex_37141, 0.0)) * num(x_37177)))); add(t70616, Value((num(element(eb_37142, 0.0)) * num(b_37178)))); }), ({ Value t70617 = add(Z6_37136, Value((num(element(ex_37141, 1.0)) * num(x_37177)))); add(t70617, Value((num(element(eb_37142, 1.0)) * num(b_37178)))); })});
}
// w 114323
Value f4487(double a2_37608, double b_37609, double y02_37610, double y12_37611, Value c2_37612, double z_37613, Value K_37602, Value X_37603, Value e_37605) { if (missing(z_37613)) z_37613 = 0.0; 
return ({ const Value t71374 = K_37602; ({ const Value t71375[] = {add(X_37603, Value(a2_37608)), add(X_37603, Value(b_37609)), Value(y02_37610), Value(y12_37611), Value((num(e_37605) - z_37613)), c2_37612}; invoke(t71374, NM(367), SITE(44522), t71375, uint32_t(6)); }); });
}
// lines2 115269
Value f4592(Value sc_38231, Value L3_38232, Value at15_38233, Value out10_38234) { Globals& G = *now_; 
Value w_38235 = get(sc_38231, NM(4), SITE(45257)); Value land2_38236 = get(sc_38231, NM(79), SITE(45258)); Value V5_38237 = Value(array()); Value S03_38238 = get(out10_38234, NM(78), SITE(45259)); Value S110_38239 = add(S03_38238, get(out10_38234, NM(59), SITE(45260)));
if (truthy(({ const Value t72592 = get(land2_38236, NM(996), SITE(45261)); truthy(t72592) ? t72592 : get(get(w_38235, NM(79), SITE(45262)), NM(996), SITE(45263)); }))) {
return undefined;
}
for (Walk t72593(listed({Value(true), Value(false)})); t72593.next();) { Value pole2_38240 = t72593.now();
{
double gap3_38241 = (truthy(pole2_38240) ? 46.0 : 300.0); double z_38242 = (truthy(pole2_38240) ? 59.0 : 150.0);
{ double i_38251 = (std::floor((num(S03_38238) / gap3_38241)) - 1.0);
for (; less(Value((i_38251 * gap3_38241)), S110_38239, 0); (i_38251 = (i_38251 + 1.0))) {
{
Value a2_38252 = f4593(i_38251, w_38235, gap3_38241, pole2_38240, sc_38231, land2_38236, z_38242, out10_38234);
if (((!truthy(a2_38252) || less(get(a2_38252, NM(114), SITE(45264)), S03_38238, 0)) || less(get(a2_38252, NM(114), SITE(45265)), S110_38239, 3))) {
continue;
}
Value b_38253 = f4593((i_38251 + 1.0), w_38235, gap3_38241, pole2_38240, sc_38231, land2_38236, z_38242, out10_38234);
if ((!truthy(b_38253) && !truthy(f4593((i_38251 - 1.0), w_38235, gap3_38241, pole2_38240, sc_38231, land2_38236, z_38242, out10_38234)))) {
continue;
}
Value P15_38254 = ({ Obj* t72595 = object(2); copyInto(t72595, get(a2_38252, NM(254), SITE(45266))); t72595->put(NM(221), get(a2_38252, NM(203), SITE(45267))); Value{t72595}; });
if (truthy(pole2_38240)) {
{
Value col_38255 = ({ const Value t72596 = sc_38231; ({ const Value t72597[] = {G.WOOD5_3920, Value(0.3)}; invoke(t72596, NM(310), SITE(45268), t72597, uint32_t(2)); }); }); double T5_38256 = 8.5;
(void)({ const Value t72598 = sc_38231; ({ const Value t72599[] = {L3_38232, P15_38254, at15_38233, get(a2_38252, NM(143), SITE(45269)), Value(0.26), Value(T5_38256), Value(0.26), col_38255}; invoke(t72598, NM(1031), SITE(45270), t72599, uint32_t(8)); }); });
(void)({ const Value t72600 = sc_38231; ({ const Value t72601[] = {L3_38232, P15_38254, at15_38233, get(a2_38252, NM(143), SITE(45271)), Value(1.9), Value(0.12), Value(0.12), col_38255, Value((T5_38256 * 0.93))}; invoke(t72600, NM(1031), SITE(45272), t72601, uint32_t(9)); }); });
if (truthy(b_38253)) {
for (Walk t72602(listed({listed({Value((-0.85)), Value(0.945)}), listed({Value(0.85), Value(0.945)}), listed({Value(0.0), Value(0.88)})})); t72602.next();) { const Value t72603 = listOf(t72602.now()); Value v_38257 = element(t72603, 0.0); Value y_38258 = element(t72603, 1.0);
(void)({ Value t72608 = ({ const Value t72604[] = {sc_38231, out10_38234, get(a2_38252, NM(114), SITE(45273)), add(get(a2_38252, NM(143), SITE(45274)), v_38257), ({ Value t72605 = get(a2_38252, NM(203), SITE(45275)); add(t72605, Value((T5_38256 * num(y_38258)))); })}; call(G.place5_3927, undefined, t72604, uint32_t(5)); }); f4589(V5_38237, t72608, ({ const Value t72606[] = {sc_38231, out10_38234, get(b_38253, NM(114), SITE(45276)), add(get(b_38253, NM(143), SITE(45277)), v_38257), ({ Value t72607 = get(b_38253, NM(203), SITE(45278)); add(t72607, Value((T5_38256 * num(y_38258)))); })}; call(G.place5_3927, undefined, t72606, uint32_t(5)); }), Value(0.5), 5.0); });
}
}
}
} else {
{
double f3_38259 = (num(get(a2_38252, NM(203), SITE(45279))) - 1.0); Value e_38260 = listed({({ Value t72611 = get(P15_38254, NM(7), SITE(45280)); add(t72611, Value(({ Value t72610 = get(P15_38254, NM(160), SITE(45281)); (num(t72610) * num(({ const Value t72609[] = {get(a2_38252, NM(254), SITE(45282)), get(a2_38252, NM(143), SITE(45283))}; call(G.bow2_3475, undefined, t72609, uint32_t(2)); }))); }))); }), Value((f3_38259 - num(get(out10_38234, NM(8), SITE(45284))))), ({ Value t72614 = get(P15_38254, NM(139), SITE(45285)); add(t72614, Value(({ Value t72613 = get(P15_38254, NM(146), SITE(45286)); (num(t72613) * num(({ const Value t72612[] = {get(a2_38252, NM(254), SITE(45287)), get(a2_38252, NM(143), SITE(45288))}; call(G.bow2_3475, undefined, t72612, uint32_t(2)); }))); }))); })}); double T5_38261 = 46.0;
for (Walk t72615(listed({listed({get(P15_38254, NM(160), SITE(45289)), get(P15_38254, NM(146), SITE(45290))}), listed({get(P15_38254, NM(146), SITE(45291)), Value((-num(get(P15_38254, NM(160), SITE(45292)))))})})); t72615.next();) { const Value t72616 = listOf(t72615.now()); Value dx_38262 = element(t72616, 0.0); Value dz_38263 = element(t72616, 1.0);
{
double r_38264 = 8.6;
(void)({ const Value t72617[] = {V5_38237, f4594((-1.0), 0.0, e_38260, dx_38262, r_38264, dz_38263), f4594(1.0, 0.0, e_38260, dx_38262, r_38264, dz_38263), f4594(1.0, T5_38261, e_38260, dx_38262, r_38264, dz_38263), f4594((-1.0), T5_38261, e_38260, dx_38262, r_38264, dz_38263), element(G.PYLON_3924, 0.0), Value(0.0), element(G.PYLON_3924, 1.0), Value(1.0)}; call(G.quad_3926, undefined, t72617, uint32_t(9)); });
}
}
if (truthy(b_38253)) {
for (Walk t72618(listed({listed({Value((-6.0)), Value(27.0)}), listed({Value(6.0), Value(27.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value(8.0), Value(33.0)}), listed({Value((-5.0)), Value(39.0)}), listed({Value(5.0), Value(39.0)}), listed({Value(0.0), Value(44.0)})})); t72618.next();) { const Value t72619 = listOf(t72618.now()); Value v_38268 = element(t72619, 0.0); Value y_38269 = element(t72619, 1.0);
(void)({ Value t72622 = ({ const Value t72620[] = {sc_38231, out10_38234, get(a2_38252, NM(114), SITE(45293)), add(get(a2_38252, NM(143), SITE(45294)), v_38268), add(get(a2_38252, NM(203), SITE(45295)), y_38269)}; call(G.place5_3927, undefined, t72620, uint32_t(5)); }); f4589(V5_38237, t72622, ({ const Value t72621[] = {sc_38231, out10_38234, get(b_38253, NM(114), SITE(45296)), add(get(b_38253, NM(143), SITE(45297)), v_38268), add(get(b_38253, NM(203), SITE(45298)), y_38269)}; call(G.place5_3927, undefined, t72621, uint32_t(5)); }), Value(7.5), 10.0); });
}
}
}
}
}
} }
}
}
(void)({ const Value t72623[] = {sc_38231, out10_38234, V5_38237}; call(G.hang_3925, undefined, t72623, uint32_t(3)); });
return undefined;
}
// leaf4 115532
Value f4632(double i2_38516, Value sc_38449, Value l_38468, double z_38464, Value side7_38462, Value sd_38455) { 
return ({ const Value t72970 = ({ const Value t72966 = sc_38449; ({ const Value t72967[] = {({ const Value t72968 = sc_38449; ({ const Value t72969[] = {get(element(l_38468, i2_38516), NM(78), SITE(45512)), Value(z_38464), side7_38462}; invoke(t72968, NM(1450), SITE(45513), t72969, uint32_t(3)); }); }), Value(0.5)}; invoke(t72966, NM(310), SITE(45514), t72967, uint32_t(2)); }); }); ({ const Value t72971[] = {Value(function(w4633, "", 1, {sd_38455, l_38468, Value(i2_38516), Value(z_38464)}, 2))}; invoke(t72970, NM(16), SITE(45515), t72971, uint32_t(1)); }); });
}
// function 115616
Value w4639(const Call& c) { (void)c;   const double M7_38560 = num(c.fn->held_()[0]); const Value seed2_38559 = c.fn->held_()[1]; const double X_38554 = num(c.fn->held_()[2]); const double wide4_38557 = num(c.fn->held_()[3]); const double z_38555 = num(c.fn->held_()[4]); const double deep4_38561 = num(c.fn->held_()[5]); const Value side7_38556 = c.fn->held_()[6]; const Value c0_38563 = c.fn->held_()[7]; const double H6_38558 = num(c.fn->held_()[8]); const Value sc_38537 = c.fn->held_()[9]; const Value out10_38541 = c.fn->held_()[10];  const Value t73088 = listOf(c[0]); Value u_38566 = element(t73088, 0.0); Value k_38567 = element(t73088, 1.0); Value e_38568 = c[1]; 
return ({ const Value t73089 = global(NM(175), SITE(45565)); ({ const Value t73090[] = {made(SHAPE(12), {Value(M7_38560)}), Value(function(w4640, "", 2, {Value(M7_38560), k_38567, seed2_38559, Value(X_38554), Value(wide4_38557), Value(z_38555), Value(deep4_38561), side7_38556, c0_38563, u_38566, Value(H6_38558), e_38568, sc_38537, out10_38541}, 2))}; invoke(t73089, NM(131), SITE(45566), t73090, uint32_t(2)); }); });
}
// function 115573
Value w4651(const Call& c) { Globals& G = *now_; (void)c;   const Value far7_38598 = c.fn->held_()[0];  Value v_38612 = c[0]; Value e_38613 = c[1]; 
return ({ const Value t73114[] = {v_38612, element(far7_38598, e_38613), Value(0.7)}; call(G.mix3_257, undefined, t73114, uint32_t(3)); });
}
// at15 118672
Value f4690(Value z_38838, double d_38839, Value y02_38833, Value y12_38834, Value trim__38768, Value two8_38753, Value body__38767, Value D10_38762, Value A3_38746, Value high4_38745, Value S37_38744) { 
Value o_38841 = f4691(0.6, y02_38833, y12_38834, z_38838, d_38839, trim__38768, two8_38753, body__38767, D10_38762, A3_38746, high4_38745, S37_38744);
return f4685((({ Value t73458 = lengthOf(({ const Value t73456 = o_38841; ({ const Value t73457[] = {Value(function(w4693, "", 1, {}, 2))}; invoke(t73456, NM(53), SITE(45749), t73457, uint32_t(1)); }); }), SITE(45750)); less(t73458, Value((num(lengthOf(o_38841, SITE(45751))) * 0.3)), 1); }) ? o_38841 : f4691(0.16, y02_38833, y12_38834, z_38838, d_38839, trim__38768, two8_38753, body__38767, D10_38762, A3_38746, high4_38745, S37_38744)), 2.0);
}
// see3 119668
double f4887(double a3_39995, double m3_39990, double y02_39991, Box* hood_39099, Value len2_39081, Value Ol_39089) { 
double q2_39996 = 9.0;
{ double d_39997 = 0.15;
for (; (d_39997 < (m3_39990 - 0.02)); (void)(d_39997 = (d_39997 + 0.05))) {
(void)(q2_39996 = ({ double t75119 = q2_39996; Jmin(t75119, ({ double t75118 = ((y02_39991 + a3_39995) - f4886(Value(({ Value t75117 = get(hood_39099->v, NM(265), SITE(46657)); (num(t75117) - (d_39997 * 100.0)); })), len2_39081, Ol_39089)); (t75118 / d_39997); })); }));
} }
return q2_39996;
}
// lamps3 119716
Value f4890(Value l_40020, double dir_40021, Value V5_39120, Value len2_39081, Value E2_39069) { 
return ({ const Value t75137 = l_40020; ({ const Value t75138[] = {Value(function(w4891, "", 1, {Value(dir_40021), V5_39120, len2_39081, E2_39069}, 2))}; invoke(t75137, NM(16), SITE(46660), t75138, uint32_t(1)); }); });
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
// leg2 144467
Value f5066(Value c2_41210, Value a2_41211, double i_41212, Value tint4_41213) { Globals& G = *now_; 
Value cloth4_41214 = (({ Value t77794 = tint4_41213; equal(t77794, get(get(a2_41211, NM(122), SITE(48191)), NM(49), SITE(48192))); }) ? get(get(a2_41211, NM(122), SITE(48187)), NM(182), SITE(48188)) : get(get(a2_41211, NM(122), SITE(48189)), NM(363), SITE(48190)));
(void)(tint4_41213 = get(get(a2_41211, NM(122), SITE(48193)), NM(49), SITE(48194)));
Value s2_41215 = get(a2_41211, NM(78), SITE(48195)); double r_41216 = (truthy(i_41212) ? 1.0 : (-1.0)); double b_41217 = (3.0 + (i_41212 * 3.0)); Value f3_41218 = element(s2_41215, (b_41217 + 2.0)); double C1_41219 = std::cos(num(f3_41218)); double S110_41220 = std::sin(num(f3_41218)); double sp_41221 = (r_41216 * 0.1);
(void)({ Value t77795 = element(s2_41215, 0.0); Value t77796 = element(s2_41215, b_41217); Value t77797 = element(s2_41215, (b_41217 + 1.0)); double t77798 = G.TH_4660; f5063(Value(0.0), t77795, t77796, t77797, Value(t77798), Value(G.SH2_4661), Value(1.0)); });
(void)({ Value t77805 = ({ const Value t77799[] = {Value(0.0), Value((r_41216 * 0.08))}; call(G.fx_4695, undefined, t77799, uint32_t(2)); }); Value t77806 = ({ const Value t77800[] = {Value((num(element(s2_41215, 0.0)) - 0.02))}; call(G.fy_4696, undefined, t77800, uint32_t(1)); }); Value t77807 = ({ const Value t77801[] = {element(G.J3_4689, 0.0), Value(sp_41221)}; call(G.fx_4695, undefined, t77801, uint32_t(2)); }); Value t77808 = ({ const Value t77802[] = {element(G.J3_4689, 1.0)}; call(G.fy_4696, undefined, t77802, uint32_t(1)); }); Value t77809 = ({ const Value t77803[] = {element(G.J3_4689, 2.0), Value(sp_41221)}; call(G.fx_4695, undefined, t77803, uint32_t(2)); }); Value t77810 = ({ const Value t77804[] = {element(G.J3_4689, 3.0)}; call(G.fy_4696, undefined, t77804, uint32_t(1)); }); f5064(c2_41210, 0.125, t77805, t77806, t77807, t77808, t77809, t77810, tint4_41213, cloth4_41214); });
double q2_41222 = (G.AN_4662 * 0.55); Value bx3_41223 = add(({ Value t77811 = element(G.J3_4689, 2.0); add(t77811, Value((G.BALL_4671 * C1_41219))); }), Value((q2_41222 * S110_41220))); double by3_41224 = (num(({ Value t77812 = element(G.J3_4689, 3.0); add(t77812, Value((G.BALL_4671 * S110_41220))); })) - (q2_41222 * C1_41219)); Value bend3_41225 = ((less(f3_41218, Value((-0.05)), 0) && (by3_41224 < 0.07)) ? Value(0.0) : f3_41218);
(void)({ const Value t77813 = c2_41210; invoke(t77813, NM(180), SITE(48196), nullptr, uint32_t(0)); });
(void)({ const Value t77814 = c2_41210; ({ const Value t77815[] = {({ const Value t77816[] = {add(({ Value t77817 = element(G.J3_4689, 2.0); add(t77817, Value((G.HEEL_4667 * C1_41219))); }), Value((q2_41222 * S110_41220))), Value(sp_41221)}; call(G.fx_4695, undefined, t77816, uint32_t(2)); }), ({ const Value t77818[] = {Value((num(({ Value t77819 = element(G.J3_4689, 3.0); add(t77819, Value((G.HEEL_4667 * S110_41220))); })) - (q2_41222 * C1_41219)))}; call(G.fy_4696, undefined, t77818, uint32_t(1)); })}; invoke(t77814, NM(187), SITE(48197), t77815, uint32_t(2)); }); });
(void)({ const Value t77820 = c2_41210; ({ const Value t77821[] = {({ const Value t77822[] = {bx3_41223, Value((sp_41221 + (r_41216 * 0.02)))}; call(G.fx_4695, undefined, t77822, uint32_t(2)); }), ({ const Value t77823[] = {Value(by3_41224)}; call(G.fy_4696, undefined, t77823, uint32_t(1)); })}; invoke(t77820, NM(186), SITE(48198), t77821, uint32_t(2)); }); });
(void)({ const Value t77824 = c2_41210; ({ const Value t77825[] = {({ const Value t77826[] = {add(bx3_41223, Value((({ double t77827 = G.TOE_4668; (t77827 - G.BALL_4671); }) * std::cos(num(bend3_41225))))), Value((sp_41221 + (r_41216 * 0.03)))}; call(G.fx_4695, undefined, t77826, uint32_t(2)); }), ({ const Value t77828[] = {Value((by3_41224 + (({ double t77829 = G.TOE_4668; (t77829 - G.BALL_4671); }) * std::sin(num(bend3_41225)))))}; call(G.fy_4696, undefined, t77828, uint32_t(1)); })}; invoke(t77824, NM(186), SITE(48199), t77825, uint32_t(2)); }); });
(void)({ const double t77832 = ({ double t77831 = ({ double t77830 = (less(G.Fk_4692, Value(11.0), 0) ? 1.0 : 1.8); Jmax(t77830, (0.075 * num(G.Fk_4692))); }); (t77831 + (less(G.Fk_4692, Value(14.0), 0) ? 0.0 : 1.3)); }); set(c2_41210, NM(183), Value(t77832), SITE(48200)); t77832; });
(void)({ const Value t77833 = (less(G.Fk_4692, Value(14.0), 0) ? get(get(a2_41211, NM(122), SITE(48201)), NM(1805), SITE(48202)) : tint4_41213); set(c2_41210, NM(179), t77833, SITE(48203)); t77833; });
(void)({ const Value t77834 = c2_41210; invoke(t77834, NM(184), SITE(48204), nullptr, uint32_t(0)); });
if (less(G.Fk_4692, Value(14.0), 3)) {
{
(void)({ const double t77835 = (0.075 * num(G.Fk_4692)); set(c2_41210, NM(183), Value(t77835), SITE(48205)); t77835; });
(void)({ const Value t77836 = get(get(a2_41211, NM(122), SITE(48206)), NM(1805), SITE(48207)); set(c2_41210, NM(179), t77836, SITE(48208)); t77836; });
(void)({ const Value t77837 = c2_41210; invoke(t77837, NM(184), SITE(48209), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 158642
Value w5180(const Call& c) { (void)c;   const Value id_41907 = c.fn->held_()[0];  Value g_41914 = c[0]; 
return Value(!equal(get(g_41914, NM(1072), SITE(49199)), id_41907));
}
// open11 158366
bool f5219(Value s2_42034, Value k_42035) { Globals& G = *now_; 
return (!truthy(get(element(G.KITS_122, k_42035), NM(1678), SITE(49604))) || ({ Value t79533 = get(s2_42034, NM(65), SITE(49605)); less(t79533, Value((12.0 * num(get(element(G.KITS_122, k_42035), NM(2026), SITE(49606))))), 3); }));
}
// function 158492
Value w5246(const Call& c) { (void)c;   const Value eid_42098 = c.fn->held_()[0];  Value x_42102 = c[0]; 
return Value(({ Value t79722 = get(x_42102, NM(50), SITE(49768)); equal(t79722, Value(num(eid_42098))); }));
}
// step 158514
Value w5251(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_41816 = c.fn->held_()[0]; Box* own9_41791 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41787 = c.fn->held_()[2]; Box* stamp3_41790 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_41785 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_41784 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_41777 = c.fn->held_()[6]; Box* note2_41783 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value The2_41803 = c.fn->held_()[8]; const Value hit3_41793 = c.fn->held_()[9]; const Value did_41841 = c.fn->held_()[10]; Box* HANDS2_41779 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* show4_41819 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* clamp54_41812 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_41811 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* FAULTS2_41780 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* cap4_41808 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* the2_41802 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* canHave2_41818 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* bodily_41838 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* known5_41788 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* sponsorOffers2_41820 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* OWNED2_41837 = reinterpret_cast<Box*>(c.fn->held_()[22].b);  Value s2_42107 = c[0]; Value id_42108 = c[1]; Value step4_42109 = c[2]; Value who3_42110 = c[3]; 
(void)({ const Value t79723[] = {s2_42107}; call(free4_41816, undefined, t79723, uint32_t(1)); });
Value c2_42111 = ({ const Value t79724[] = {s2_42107, id_42108}; call(own9_41791->v, undefined, t79724, uint32_t(2)); }); Value x_42112 = ({ const Value t79728 = ({ Value t79726; t79726 = ({ const Value t79727 = c2_42111; if (t79727.none()) goto L79725; get(t79727, NM(478), SITE(49770)); }); L79725: t79726; }); !truthy(t79728) ? t79728 : f5216(c2_42111); });
(void)({ const Value t79729[] = {({ const Value t79736 = ({ const Value t79732 = x_42112; !truthy(t79732) ? t79732 : Value(({ Value t79731 = get(c2_42111, NM(581), SITE(49771)); less(t79731, ({ const Value t79730[] = {s2_42107}; call(stamp3_41790->v, undefined, t79730, uint32_t(1)); }), 2); })); }); !truthy(t79736) ? t79736 : Value(equal(({ Value t79734; t79734 = ({ const Value t79735 = get(c2_42111, NM(1995), SITE(49772)); if (t79735.none()) goto L79733; get(t79735, NM(116), SITE(49773)); }); L79733: t79734; }), TX(2814))); }), TX(2883)}; call(need3_41787, undefined, t79729, uint32_t(2)); });
(void)({ const Value t79737[] = {Value(!truthy(get(get(c2_42111, NM(1995), SITE(49774)), NM(12), SITE(49775)))), TX(2998)}; call(need3_41787, undefined, t79737, uint32_t(2)); });
(void)({ const Value t79738[] = {Value(equal(get(x_42112, NM(50), SITE(49776)), step4_42109)), TX(2999)}; call(need3_41787, undefined, t79738, uint32_t(2)); });
if (equal(who3_42110, TX(2940))) {
{
(void)({ const Value t79739[] = {get(x_42112, NM(673), SITE(49777)), TX(3000)}; call(need3_41787, undefined, t79739, uint32_t(2)); });
Value p2_42117 = ({ const Value t79740 = get(get(x_42112, NM(673), SITE(49778)), NM(508), SITE(49779)); truthy(t79740) ? t79740 : Value(0.0); }); Value n3_42118 = ({ const Value t79741 = get(get(x_42112, NM(673), SITE(49780)), NM(2036), SITE(49781)); truthy(t79741) ? t79741 : Value(0.0); });
if (truthy(n3_42118)) {
{
(void)({ const Value t79742[] = {Value(less(get(s2_42107, NM(2036), SITE(49782)), Value(0.0), 1)), TX(2997)}; call(need3_41787, undefined, t79742, uint32_t(2)); });
(void)({ const Value t79743[] = {s2_42107, p2_42117}; call(cash3_41785->v, undefined, t79743, uint32_t(2)); });
if (truthy(p2_42117)) {
(void)({ const Value t79744[] = {s2_42107, Value((-num(p2_42117))), TX(2991)}; call(pay2_41784->v, undefined, t79744, uint32_t(3)); });
}
(void)({ const bool t79745 = true; set(get(c2_42111, NM(478), SITE(49783)), NM(673), Value(t79745), SITE(49784)); t79745; });
(void)({ const Value t79746 = global(NM(51), SITE(49785)); ({ const Value t79747[] = {get(c2_42111, NM(1995), SITE(49786)), made(SHAPE(771), {step4_42109, n3_42118, f5228(s2_42107, c2_42111, ({ Obj* t79748 = object(2); copyInto(t79748, x_42112); t79748->put(NM(2036), n3_42118); Value{t79748}; }), TX(2952), clamp54_41812, HANDS2_41779)})}; invoke(t79746, NM(454), SITE(49787), t79747, uint32_t(2)); }); });
(void)({ const Value t79749 = get(K_41777, NM(2055), SITE(49788)); ({ const Value t79750[] = {s2_42107, id_42108}; invoke(t79749, NM(2056), SITE(49789), t79750, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const bool t79751 = true; set(get(c2_42111, NM(478), SITE(49790)), NM(673), Value(t79751), SITE(49791)); t79751; });
(void)({ const Value t79752 = get(get(c2_42111, NM(478), SITE(49792)), NM(1004), SITE(49793)); ({ const Value t79753[] = {get(x_42112, NM(50), SITE(49794))}; invoke(t79752, NM(2), SITE(49795), t79753, uint32_t(1)); }); });
(void)({ const Value t79754[] = {s2_42107, glue({({ const Value t79755[] = {get(c2_42111, NM(141), SITE(49796))}; call(The2_41803, undefined, t79755, uint32_t(1)); }), TX(3001)})}; call(note2_41783->v, undefined, t79754, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t79756[] = {({ const Value t79757 = f5231(x_42112); ({ const Value t79758[] = {who3_42110}; invoke(t79757, NM(306), SITE(49797), t79758, uint32_t(1)); }); }), TX(3002)}; call(need3_41787, undefined, t79756, uint32_t(2)); });
Value p_42113 = f5229(x_42112, who3_42110, round53_41811, HANDS2_41779); Value q2_42114 = f5228(s2_42107, c2_42111, x_42112, who3_42110, clamp54_41812, HANDS2_41779);
(void)({ const Value t79759[] = {s2_42107, p_42113}; call(cash3_41785->v, undefined, t79759, uint32_t(2)); });
if (equal(get(x_42112, NM(50), SITE(49798)), TX(60))) {
(void)({ const bool t79760 = false; set(get(c2_42111, NM(478), SITE(49799)), NM(673), Value(t79760), SITE(49800)); t79760; });
}
if (equal(who3_42110, TX(2952))) {
{
(void)({ const Value t79761[] = {Value(less(get(s2_42107, NM(2036), SITE(49801)), Value(0.0), 1)), TX(2997)}; call(need3_41787, undefined, t79761, uint32_t(2)); });
if (truthy(p_42113)) {
(void)({ const Value t79762[] = {s2_42107, Value((-num(p_42113))), TX(2991)}; call(pay2_41784->v, undefined, t79762, uint32_t(3)); });
}
(void)({ const Value t79763 = global(NM(51), SITE(49802)); ({ const Value t79764[] = {get(c2_42111, NM(1995), SITE(49803)), made(SHAPE(771), {step4_42109, get(x_42112, NM(2036), SITE(49804)), q2_42114})}; invoke(t79763, NM(454), SITE(49805), t79764, uint32_t(2)); }); });
(void)({ const Value t79765 = get(K_41777, NM(2055), SITE(49806)); ({ const Value t79766[] = {s2_42107, id_42108}; invoke(t79765, NM(2056), SITE(49807), t79766, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t79767[] = {s2_42107, Value((-num(p_42113))), TX(3003)}; call(pay2_41784->v, undefined, t79767, uint32_t(3)); });
Value bad_42115 = ({ const Value t79768[] = {s2_42107, q2_42114}; call(hit3_41793, undefined, t79768, uint32_t(2)); }); Value t_42116 = f5167(s2_42107, c2_42111, step4_42109, bad_42115, who3_42110, FAULTS2_41780, cap4_41808, the2_41802, canHave2_41818, bodily_41838, known5_41788, stamp3_41790, sponsorOffers2_41820, OWNED2_41837);
(void)({ const Value t79770 = add(({ const Value t79769[] = {s2_42107}; call(stamp3_41790->v, undefined, t79769, uint32_t(1)); }), Value(1.0)); set(c2_42111, NM(581), t79770, SITE(49808)); t79770; });
(void)({ const Value t79771 = listed({who3_42110, get(c2_42111, NM(581), SITE(49809))}); set(c2_42111, NM(54), t79771, SITE(49810)); t79771; });
(void)({ const Value t79772 = glue({get(element(HANDS2_41779->v, who3_42110), NM(65), SITE(49811)), TX(3004), t_42116}); set(c2_42111, NM(1958), t79772, SITE(49812)); t79772; });
(void)({ const Value t79773[] = {s2_42107, who3_42110, (truthy(get(c2_42111, NM(478), SITE(49817))) ? get(({ Value t79774 = G.KITS_122; element(t79774, get(get(c2_42111, NM(478), SITE(49813)), NM(164), SITE(49814))); }), NM(6), SITE(49815)) : get(c2_42111, NM(141), SITE(49816))), get(x_42112, NM(65), SITE(49818)), get(x_42112, NM(715), SITE(49819)), Value(({ Value t79775 = get(x_42112, NM(2036), SITE(49820)); (num(t79775) * G.HOURS3_5027); })), bad_42115}; call(show4_41819->v, undefined, t79773, uint32_t(7)); });
return undefined;
}
// n3 159763
double f5307(Value s2_42289, Value D10_42196) { 
return (truthy(get(s2_42289, NM(2062), SITE(50202))) ? (({ Value t80169 = ({ const Value t80167 = D10_42196; ({ const Value t80168[] = {s2_42289}; invoke(t80167, NM(1379), SITE(50199), t80168, uint32_t(1)); }); }); (num(t80169) - num(get(get(s2_42289, NM(2062), SITE(50200)), NM(54), SITE(50201)))); }) + 1.0) : 0.0);
}
Value w5307(const Call& c) { (void)c; const Value D10_42196 = c.fn->held_()[0]; return Value(f5307(c[0], D10_42196)); }
// function 160783
Value w5407(const Call& c) { Globals& G = *now_; (void)c;     Value k_42618 = c[0]; 
return ({ Value t81215; t81215 = ({ const Value t81216 = element(G.LAND2_5204, k_42618); if (t81216.none()) goto L81214; get(t81216, NM(1486), SITE(51089)); }); L81214: t81215; });
}
// offer 160807
Value f5408(Value s2_42619, Value id_42620, Value car3_42621) { Globals& G = *now_; 
Value r_42622 = element(G.RIVALS_5123, id_42620); Value m3_42623 = element(get(s2_42619, NM(2029), SITE(51090)), id_42620); double theirs_42624 = ({ Value t81218 = element(get(({ Value t81217 = G.T4_5075; element(t81217, get(r_42622, NM(141), SITE(51091))); }), NM(1938), SITE(51092)), 0.0); (num(t81218) * num(get(r_42622, NM(706), SITE(51093)))); }); Value thinks_42625 = ({ const Value t81222 = ({ const Value t81219[] = {s2_42619, get(car3_42621, NM(141), SITE(51094)), Value(0.0)}; call(G.shownPace_5233, undefined, t81219, uint32_t(3)); }); !t81222.none() ? t81222 : Value(({ double t81221 = f5343(car3_42621, Value(0.0), undefined); (t81221 * num(({ const Value t81220[] = {s2_42619, Value(0.975), Value(1.03)}; call(G.between5_5065, undefined, t81220, uint32_t(3)); }))); })); }); Value start3_42626 = ({ const Value t81223[] = {({ const Value t81224[] = {Value(({ double t81228 = ({ double t81226 = (num(thinks_42625) - theirs_42624); (t81226 - num(({ const Value t81225[] = {id_42620, m3_42623, s2_42619}; call(G.edgeOf4_5125, undefined, t81225, uint32_t(3)); }))); }); (t81228 + (0.05 * num(({ const Value t81227[] = {s2_42619}; call(G.bell4_5063, undefined, t81227, uint32_t(1)); })))); })), Value((-1.6)), Value(1.6)}; call(G.clamp31_5055, undefined, t81224, uint32_t(3)); })}; call(G.r2_5056, undefined, t81223, uint32_t(1)); }); Value says_42627 = ({ const Value t81229[] = {({ double t81230 = (theirs_42624 - num(get(r_42622, NM(217), SITE(51095)))); add(Value(t81230), get(r_42622, NM(2164), SITE(51096))); })}; call(G.r2_5056, undefined, t81229, uint32_t(1)); });
double stake2_42628 = Jmax(50.0, num(({ const Value t81231[] = {Value(({ Value t81235 = get(m3_42623, NM(2097), SITE(51097)); Jmin(num(t81235), ({ double t81234 = ({ Value t81233 = ({ const Value t81232[] = {s2_42619, listed({Value(50.0), Value(100.0), Value(200.0), Value(300.0), Value(500.0)})}; call(G.pick4_5064, undefined, t81232, uint32_t(2)); }); (num(t81233) * (1.0 + (num(get(s2_42619, NM(65), SITE(51098))) / 60.0))); }); (t81234 * (less(get(m3_42623, NM(2120), SITE(51099)), Value(2.0), 1) ? 1.6 : 1.0)); })); }))}; call(G.round52_5060, undefined, t81231, uint32_t(1)); }))); Value pink_42629 = ({ const Value t81243 = ({ const Value t81239 = ({ const bool t81238 = (((less(get(m3_42623, NM(2120), SITE(51100)), Value(4.0), 3) && less(get(m3_42623, NM(4), SITE(51101)), Value(2.0), 3)) && less(get(m3_42623, NM(204), SITE(51102)), Value(2.0), 3)) && !truthy(({ Value t81236 = get(s2_42619, NM(2006), SITE(51103)); element(t81236, add(TX(2142), get(s2_42619, NM(422), SITE(51104)))); }))); !t81238 ? Value(t81238) : ({ Value t81237 = G.CARS4_5070; element(t81237, get(r_42622, NM(141), SITE(51105))); }); }); !truthy(t81239) ? t81239 : Value(!truthy(get(car3_42621, NM(2165), SITE(51106)))); }); !truthy(t81243) ? t81243 : Value(({ double t81242 = std::fabs(({ double t81241 = f5342(car3_42621); (t81241 - num(get(({ Value t81240 = G.CARS4_5070; element(t81240, get(r_42622, NM(141), SITE(51107))); }), NM(2090), SITE(51108)))); })); (t81242 < (0.35 * f5342(car3_42621))); })); });
return made(SHAPE(822), {id_42620, get(car3_42621, NM(50), SITE(51109)), Value(stake2_42628), Value((Jround((num(start3_42626) * 20.0)) / 20.0)), says_42627, Value(0.0), pink_42629, Value(0.0), ({ const Value t81244[] = {Value((0.1 * num(({ const Value t81245[] = {s2_42619}; call(G.bell4_5063, undefined, t81245, uint32_t(1)); }))))}; call(G.r3_5057, undefined, t81244, uint32_t(1)); })});
}
// function 162068
Value w5453(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42775 = c.fn->held_()[0]; const bool low__42793 = truthy(c.fn->held_()[1]);  Value id_42797 = c[0]; 
return Value((({ Value t81892 = get(element(get(s2_42775, NM(2029), SITE(51717)), id_42797), NM(581), SITE(51718)); less(t81892, ({ const Value t81891[] = {s2_42775}; call(G.stamp2_5173, undefined, t81891, uint32_t(1)); }), 2); }) && !truthy(({ const bool t81895 = low__42793; !t81895 ? Value(t81895) : ({ const Value t81894 = ({ const Value t81893[] = {get(element(G.RIVALS_5123, id_42797), NM(141), SITE(51719))}; call(G.noRoof_5277, undefined, t81893, uint32_t(1)); }); truthy(t81894) ? t81894 : Value(equal(id_42797, TX(2528))); }); }))));
}
// function 162452
Value w5488(const Call& c) { (void)c;   const Value car3_42929 = c.fn->held_()[0];  Value x_42946 = c[0]; 
return Value(!equal(x_42946, car3_42929));
}
// endWeek 162684
Value f5509(Value s2_43034) { Globals& G = *now_; 
if ((!truthy(get(s2_43034, NM(2104), SITE(52874))) && (Jmod(num(get(s2_43034, NM(1981), SITE(52875))), 2.0) == 0.0))) {
for (Walk t82930(({ const Value t82931 = global(NM(51), SITE(52876)); ({ const Value t82932[] = {G.CLASSES_5106}; invoke(t82931, NM(469), SITE(52877), t82932, uint32_t(1)); }); })); t82930.next();) { Value c2_43035 = t82930.now();
{
Value w_43036 = f5357(s2_43034, c2_43035);
if (truthy(({ const Value t82936 = ({ const bool t82934 = equal(c2_43035, ({ const Value t82933[] = {s2_43034}; call(G.classFor_5235, undefined, t82933, uint32_t(1)); })); !t82934 ? Value(t82934) : lengthOf(get(s2_43034, NM(1431), SITE(52878)), SITE(52879)); }); !truthy(t82936) ? t82936 : ({ const Value t82935[] = {s2_43034, Value(0.4)}; call(G.hit_5066, undefined, t82935, uint32_t(2)); }); }))) {
(void)({ const Value t82937[] = {s2_43034, glue({TX(3635), ({ const Value t82938[] = {s2_43034, w_43036}; call(G.nameOf_5179, undefined, t82938, uint32_t(2)); }), TX(3636), get(element(G.CLASSES_5106, c2_43035), NM(65), SITE(52880)), TX(2873)})}; call(G.note_5136, undefined, t82937, uint32_t(2)); });
}
}
}
}
(void)({ Value t82942 = get(s2_43034, NM(2006), SITE(52883)); ({ const Value t82941 = ({ const Value t82939[] = {Value((num(({ const Value t82940 = get(get(s2_43034, NM(2006), SITE(52881)), NM(1582), SITE(52882)); truthy(t82940) ? t82940 : Value(0.0); })) * 0.88))}; call(G.r2_5056, undefined, t82939, uint32_t(1)); }); set(t82942, NM(1582), t82941, SITE(52884)); t82941; }); });
(void)({ const Value t82943 = null; set(s2_43034, NM(2105), t82943, SITE(52885)); t82943; });
if (truthy(get(s2_43034, NM(2038), SITE(52886)))) {
{
double v_43037 = ({ Value t82945 = get(get(s2_43034, NM(2038), SITE(52887)), NM(12), SITE(52888)); Jmin(num(t82945), num(({ const Value t82944[] = {get(s2_43034, NM(2038), SITE(52889))}; call(G.weekly_5261, undefined, t82944, uint32_t(1)); }))); });
(void)({ const Value t82946 = get(s2_43034, NM(2038), SITE(52890)); const Value t82948 = get(t82946, NM(12), SITE(52891)); const double t82949 = (num(t82948) - v_43037); set(t82946, NM(12), Value(t82949), SITE(52892)); t82949; });
(void)f5338(s2_43034, Value((-v_43037)), TX(3095));
if (less(get(get(s2_43034, NM(2038), SITE(52893)), NM(12), SITE(52894)), Value(0.0), 2)) {
{
(void)({ const Value t82950 = null; set(s2_43034, NM(2038), t82950, SITE(52895)); t82950; });
(void)({ const Value t82951[] = {s2_43034, TX(3637), TX(2858)}; call(G.note_5136, undefined, t82951, uint32_t(3)); });
}
}
}
}
{
Value n3_43038 = lengthOf(({ const Value t82952 = get(s2_43034, NM(1431), SITE(52896)); ({ const Value t82953[] = {Value(function(w5510, "", 1, {}, 2))}; invoke(t82952, NM(53), SITE(52897), t82953, uint32_t(1)); }); }), SITE(52898));
if (less(n3_43038, Value(1.0), 1)) {
(void)f5338(s2_43034, Value(((-20.0) * (num(n3_43038) - 1.0))), TX(3638));
}
}
(void)({ const Value t82954[] = {s2_43034, Value((less(get(s2_43034, NM(65), SITE(52899)), Value(30.0), 1) ? (-0.25) : 0.0))}; call(G.known3_5140, undefined, t82954, uint32_t(2)); });
for (Keys t82955(get(s2_43034, NM(2029), SITE(52900))); t82955.next();) { Value id_43040 = t82955.now();
{
Value m3_43041 = element(get(s2_43034, NM(2029), SITE(52901)), id_43040); Value r_43042 = element(G.RIVALS_5123, id_43040);
(void)({ const double t82958 = ({ Value t82957 = get(r_43042, NM(2097), SITE(52902)); Jmin(num(t82957), num(({ Value t82956 = get(m3_43041, NM(2097), SITE(52903)); add(t82956, Value((num(get(r_43042, NM(2097), SITE(52904))) * 0.08))); }))); }); set(m3_43041, NM(2097), Value(t82958), SITE(52905)); t82958; });
double p_43043 = (equal(id_43040, TX(2526)) ? 0.1 : ((equal(id_43040, TX(3639)) || equal(id_43040, TX(3240))) ? 0.05 : 0.018));
if (truthy(({ const Value t82965 = ({ const bool t82962 = ({ Value t82960 = get(m3_43041, NM(581), SITE(52906)); less(t82960, ({ const Value t82959[] = {s2_43034}; call(G.stamp2_5173, undefined, t82959, uint32_t(1)); }), 2); }); !t82962 ? Value(t82962) : ({ const Value t82961[] = {s2_43034, Value(p_43043)}; call(G.hit_5066, undefined, t82961, uint32_t(2)); }); }); !truthy(t82965) ? t82965 : Value(!truthy(({ const Value t82963 = G.TALE_5326; ({ const Value t82964[] = {s2_43034, id_43040}; invoke(t82963, NM(2068), SITE(52907), t82964, uint32_t(2)); }); }))); }))) {
{
(void)({ const Value t82968 = ({ Value t82967 = add(({ const Value t82966[] = {s2_43034}; call(G.stamp2_5173, undefined, t82966, uint32_t(1)); }), Value(1.0)); add(t82967, Value(std::floor((f5326(s2_43034) * 3.0)))); }); set(m3_43041, NM(581), t82968, SITE(52908)); t82968; });
if (truthy(({ const bool t82971 = less(({ Value t82969 = get(m3_43041, NM(4), SITE(52909)); add(t82969, get(m3_43041, NM(204), SITE(52910))); }), Value(0.0), 1); !t82971 ? Value(t82971) : ({ const Value t82970[] = {s2_43034, Value(0.5)}; call(G.hit_5066, undefined, t82970, uint32_t(2)); }); }))) {
(void)({ const Value t82972[] = {s2_43034, ({ const Value t82973[] = {s2_43034, TX(3640), listed({glue({get(r_43042, NM(146), SITE(52911)), TX(3152), ({ const Value t82974[] = {get(r_43042, NM(141), SITE(52912))}; call(G.carName_5076, undefined, t82974, uint32_t(1)); }), TX(3641)}), glue({TX(3642), get(r_43042, NM(146), SITE(52913)), TX(3643)}), glue({get(r_43042, NM(146), SITE(52914)), TX(3644), ({ const Value t82975[] = {get(r_43042, NM(141), SITE(52915))}; call(G.carName_5076, undefined, t82975, uint32_t(1)); }), TX(3645)})})}; call(G.say3_5068, undefined, t82973, uint32_t(3)); })}; call(G.note_5136, undefined, t82972, uint32_t(2)); });
}
}
}
}
}
for (Walk t82976(({ Arr* t82977 = array(1); spread(t82977, get(s2_43034, NM(1431), SITE(52916))); Value{t82977}; })); t82976.next();) { Value c2_43044 = t82976.now();
if (truthy(({ const Value t82980 = get(c2_43044, NM(2037), SITE(52917)); !truthy(t82980) ? t82980 : Value(({ Value t82979 = get(c2_43044, NM(2037), SITE(52918)); less(t82979, ({ const Value t82978[] = {s2_43034}; call(G.stamp2_5173, undefined, t82978, uint32_t(1)); }), 2); })); }))) {
{
Value v_43045 = ({ const Value t82981[] = {c2_43044, ({ Arr* t82982 = array(2); t82982->push(s2_43034); spread(t82982, ({ const Value t82983[] = {c2_43044}; call(G.advert_5198, undefined, t82983, uint32_t(1)); })); const Value t82982r = call(G.between5_5065, undefined, t82982->a, uint32_t(t82982->n)); keep(t82982); t82982r; })}; call(G.ofWorth_5199, undefined, t82981, uint32_t(2)); });
(void)f5338(s2_43034, v_43045, TX(3318));
(void)({ const Value t82986 = ({ const Value t82984 = get(s2_43034, NM(1431), SITE(52919)); ({ const Value t82985[] = {Value(function(w5511, "", 1, {c2_43044}, 2))}; invoke(t82984, NM(53), SITE(52920), t82985, uint32_t(1)); }); }); set(s2_43034, NM(1431), t82986, SITE(52921)); t82986; });
(void)({ const Value t82987[] = {s2_43034, ({ const Value t82988[] = {s2_43034, TX(3646), listed({glue({TX(3010), ({ const Value t82989[] = {get(c2_43044, NM(141), SITE(52922))}; call(G.the_5080, undefined, t82989, uint32_t(1)); }), TX(3193), ({ const Value t82990[] = {v_43045}; call(G.money_5059, undefined, t82990, uint32_t(1)); }), TX(3647)}), glue({({ const Value t82991[] = {get(c2_43044, NM(141), SITE(52923))}; call(G.The_5081, undefined, t82991, uint32_t(1)); }), TX(3648), ({ const Value t82992[] = {v_43045}; call(G.money_5059, undefined, t82992, uint32_t(1)); }), TX(3649)}), glue({({ const Value t82993[] = {v_43045}; call(G.money_5059, undefined, t82993, uint32_t(1)); }), TX(3193), ({ const Value t82994[] = {get(c2_43044, NM(141), SITE(52924))}; call(G.the_5080, undefined, t82994, uint32_t(1)); }), TX(3650)})})}; call(G.say3_5068, undefined, t82988, uint32_t(3)); })}; call(G.note_5136, undefined, t82987, uint32_t(2)); });
}
}
}
(void)f5417(s2_43034, TX(2964), undefined);
(void)({ const Value t82995 = G.W8_5325; ({ const Value t82996[] = {s2_43034}; invoke(t82995, NM(1678), SITE(52925), t82996, uint32_t(1)); }); });
(void)({ const Value t82997 = G.TALE_5326; ({ const Value t82998[] = {s2_43034}; invoke(t82997, NM(1678), SITE(52926), t82998, uint32_t(1)); }); });
(void)({ const Value t82999 = null; set(s2_43034, NM(594), t82999, SITE(52927)); t82999; });
if (({ Value t83000 = get(s2_43034, NM(1981), SITE(52928)); less(t83000, Value(G.WEEKS_5053), 3); })) {
{
(void)f5512(s2_43034);
return undefined;
}
}
({ const Value t83001 = s2_43034; const Value t83003 = get(t83001, NM(1981), SITE(52929)); const double t83004 = (num(t83003) + 1.0); set(t83001, NM(1981), Value(t83004), SITE(52930)); t83004; });
(void)f5397(s2_43034);
return undefined;
}
// function 162917
Value w5545(const Call& c) { (void)c;     Value x_43127 = c[0]; Value y_43128 = c[1]; 
return Value(({ Value t83428 = ({ const Value t83424 = regex(TX(3729), ""); ({ const Value t83425[] = {x_43127}; invoke(t83424, NM(231), SITE(53314), t83425, uint32_t(1)); }); }); (num(t83428) - num(({ const Value t83426 = regex(TX(3729), ""); ({ const Value t83427[] = {y_43128}; invoke(t83426, NM(231), SITE(53315), t83427, uint32_t(1)); }); }))); }));
}
// function 162935
Value w5562(const Call& c) { (void)c;   const Value s2_43095 = c.fn->held_()[0];  Value g_43150 = c[0]; 
return ({ Obj* t83448 = object(2); copyInto(t83448, g_43150); t83448->put(NM(2031), ({ const Value t83449 = get(g_43150, NM(2031), SITE(53346)); ({ const Value t83450[] = {Value(function(w5563, "", 1, {s2_43095}, 2))}; invoke(t83449, NM(16), SITE(53347), t83450, uint32_t(1)); }); })); Value{t83448}; });
}
// function 163768
Value w5588(const Call& c) { (void)c;   const Value d_43264 = c.fn->held_()[0];  Value q2_43273 = c[0]; 
return Value((num(q2_43273) * (0.2 + (0.8 * num(d_43264)))));
}
// function 163828
Value w5595(const Call& c) { (void)c;     Value p2_43309 = c[0]; 
return f1863(p2_43309, Value(22.0), made(SHAPE(878), {Value(0.0)}));
}
// function 163958
Value w5608(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43345 = c.fn->held_()[0];  Value p2_43386 = c[0]; 
return ({ const Value t84019[] = {p2_43386, made(SHAPE(882), {Value(equal(get(s2_43345, NM(2248), SITE(53729)), TX(984)))})}; call(G.pegboard_1799, undefined, t84019, uint32_t(2)); });
}
// function 165383
Value w5746(const Call& c) { (void)c;     Value p3_43842 = c[0]; 
(void)({ const Value t85032 = p3_43842; ({ const Value t85033[] = {Value((-0.012)), Value((-0.27)), Value(0.024), Value(0.29), TX(4115), Value(1.0), Value(0.008)}; invoke(t85032, NM(158), SITE(54338), t85033, uint32_t(7)); }); });
(void)({ const Value t85034 = p3_43842; ({ const Value t85035[] = {Value((-0.055)), Value((-0.005)), Value(0.11), Value(0.045), TX(1712), Value(1.0), Value(0.008)}; invoke(t85034, NM(158), SITE(54339), t85035, uint32_t(7)); }); });
(void)({ const Value t85036 = p3_43842; ({ const Value t85037[] = {Value(0.045), Value((-0.01)), Value(0.015), Value(0.055), TX(4114)}; invoke(t85036, NM(158), SITE(54340), t85037, uint32_t(5)); }); });
return undefined;
}
// function 165519
Value w5762(const Call& c) { (void)c;   const Value t_43856 = c.fn->held_()[0]; const Value d_43857 = c.fn->held_()[1];  Value p3_43877 = c[0]; 
double pk_43878 = ((Jmod(num(t_43856), 5.0) < 2.0) ? (std::fabs(std::sin((num(t_43856) * 6.0))) * 0.05) : 0.0);
(void)({ const Value t85147 = p3_43877; ({ const Value t85148[] = {TX(4137), f5754(listed({Value(172.0), Value(96.0), Value(52.0)}), d_43857), Value(0.0)}; invoke(t85147, NM(248), SITE(54382), t85148, uint32_t(3)); }); });
(void)({ const Value t85149 = p3_43877; ({ const Value t85150[] = {Value(0.065), Value((0.11 - pk_43878)), Value(0.024), f5754(listed({Value(172.0), Value(96.0), Value(52.0)}), d_43857), Value(0.0)}; invoke(t85149, NM(143), SITE(54383), t85150, uint32_t(5)); }); });
(void)({ const Value t85151 = p3_43877; ({ const Value t85152[] = {Value(0.07), Value((0.135 - pk_43878)), Value(0.01), f5754(listed({Value(200.0), Value(44.0), Value(36.0)}), d_43857), Value(0.0)}; invoke(t85151, NM(143), SITE(54384), t85152, uint32_t(5)); }); });
for (Walk t85153(listed({Value((-0.01)), Value(0.02)})); t85153.next();) { Value a2_43879 = t85153.now();
(void)({ const Value t85154 = p3_43877; ({ const Value t85155[] = {listed({listed({a2_43879, Value(0.03)}), listed({a2_43879, Value((-0.01))})}), f5754(listed({Value(200.0), Value(150.0), Value(60.0)}), d_43857), Value(0.006)}; invoke(t85154, NM(204), SITE(54385), t85155, uint32_t(3)); }); });
}
return undefined;
}
// function 165537
Value w5764(const Call& c) { (void)c;     Value p3_43883 = c[0]; 
(void)({ const Value t85166 = p3_43883; ({ const Value t85167[] = {Value(0.0), Value(0.08), Value(0.08), TX(4141), TX(4114), Value(0.005)}; invoke(t85166, NM(143), SITE(54391), t85167, uint32_t(6)); }); });
(void)({ const Value t85168 = p3_43883; ({ const Value t85169[] = {Value(0.0), Value(0.2), Value(0.055), TX(4141), TX(4114), Value(0.005)}; invoke(t85168, NM(143), SITE(54392), t85169, uint32_t(6)); }); });
(void)({ const Value t85170 = p3_43883; ({ const Value t85171[] = {Value((-0.045)), Value(0.24), Value(0.09), Value(0.02), TX(4055), Value(0.0)}; invoke(t85170, NM(158), SITE(54393), t85171, uint32_t(6)); }); });
(void)({ const Value t85172 = p3_43883; ({ const Value t85173[] = {Value(0.02), Value(0.2), Value(function(w5765, "", 1, {}, 2)), Value((-1.5))}; invoke(t85172, NM(458), SITE(54394), t85173, uint32_t(4)); }); });
return undefined;
}
// function 167034
Value w5871(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44260 = c[0]; 
(void)({ const Value t86353 = p2_44260; ({ const Value t86354[] = {TX(4341), TX(4330)}; invoke(t86353, NM(248), SITE(55029), t86354, uint32_t(2)); }); });
(void)({ const Value t86355 = p2_44260; ({ const Value t86356[] = {listed({listed({Value(0.15), Value(0.02)}), listed({Value(0.15), Value(0.0)})}), G.INK13_5493, Value(0.005)}; invoke(t86355, NM(204), SITE(55030), t86356, uint32_t(3)); }); });
(void)({ const Value t86357 = p2_44260; ({ const Value t86358[] = {TX(4342), Value(0.15), Value(0.003), Value(0.017), TX(4312)}; invoke(t86357, NM(153), SITE(55031), t86358, uint32_t(5)); }); });
return undefined;
}
// ribbonAt 168188
Value f5956(Value G17_44467) { 
return listed({Value((({ double t87005 = (num(get(G17_44467, NM(716), SITE(55341))) - 1.2); Jmin(t87005, ((num(({ Value t87004 = get(get(G17_44467, NM(387), SITE(55342)), NM(7), SITE(55343)); add(t87004, get(G17_44467, NM(160), SITE(55344))); })) / 2.0) + 0.42)); }) - 0.32)), Value(0.965)});
}
// function 168222
Value w5961(const Call& c) { (void)c;   const Value G17_44471 = c.fn->held_()[0]; const double dx_44486 = num(c.fn->held_()[1]);  Value m3_44489 = c[0]; Value n3_44490 = c[1]; 
(void)({ const double t87061 = (({ Value t87060 = get(G17_44471, NM(665), SITE(55386)); (num(t87060) - (truthy(n3_44490) ? 0.28 : 0.62)); }) + dx_44486); set(m3_44489, NM(7), Value(t87061), SITE(55387)); t87061; });
(void)({ const double t87062 = 1.0; set(m3_44489, NM(145), Value(t87062), SITE(55388)); t87062; });
(void)({ const double t87063 = (((dx_44486 / 0.42) * 1.0) + (num(n3_44490) * 1.3)); set(m3_44489, NM(142), Value(t87063), SITE(55389)); t87063; });
(void)({ const Value t87064 = made(SHAPE(934), {listed({Value(0.5), Value((-0.12))}), listed({Value(0.48), Value((-0.16))}), Value(0.5), Value(0.84)}); set(m3_44489, NM(794), t87064, SITE(55390)); t87064; });
(void)({ const double t87065 = 1.0; set(m3_44489, NM(673), Value(t87065), SITE(55391)); t87065; });
(void)({ const Value t87066 = TX(1478); set(m3_44489, NM(144), t87066, SITE(55392)); t87066; });
(void)({ const double t87067 = (truthy(n3_44490) ? 0.0 : 1.0); set(m3_44489, NM(139), Value(t87067), SITE(55393)); t87067; });
return undefined;
}
// function 168255
Value w5967(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44510 = c.fn->held_()[0]; const Value t0_44501 = c.fn->held_()[1]; const Value G17_44496 = c.fn->held_()[2]; const Value c3_44504 = c.fn->held_()[3]; const double hx7_44507 = num(c.fn->held_()[4]); const double hy2_44508 = num(c.fn->held_()[5]); const Value l_44506 = c.fn->held_()[6]; const Value c22_44503 = c.fn->held_()[7]; const Value d_44494 = c.fn->held_()[8];  Value p_44512 = c[0]; 
if (less(t_44510, add(t0_44501, Value(0.8)), 0)) {
(void)({ const Value t87099[] = {p_44512, G17_44496}; call(G.wiper_5562, undefined, t87099, uint32_t(2)); });
}
if (truthy(({ const Value t87100[] = {t_44510, add(t0_44501, Value(0.9)), c3_44504}; call(G.on6_5544, undefined, t87100, uint32_t(3)); }))) {
(void)({ const Value t87101 = p_44512; ({ const Value t87102[] = {Value(hx7_44507), Value(hy2_44508), Value(function(w5968, "", 1, {l_44506}, 2))}; invoke(t87101, NM(458), SITE(55425), t87102, uint32_t(3)); }); });
}
if (truthy(({ const Value t87104 = ({ const Value t87103[] = {t_44510, c22_44503, c3_44504}; call(G.on6_5544, undefined, t87103, uint32_t(3)); }); !truthy(t87104) ? t87104 : Value(!equal(get(d_44494, NM(164), SITE(55426)), TX(2655))); }))) {
if (equal(get(d_44494, NM(164), SITE(55427)), TX(1615))) { (void)({ const Value t87105[] = {p_44512, get(G17_44496, NM(160), SITE(55428)), Value(1.3)}; call(G.backseat_5573, undefined, t87105, uint32_t(3)); });
 } else { (void)({ const Value t87106[] = {p_44512, get(G17_44496, NM(160), SITE(55429)), Value(1.3), Value(equal(get(d_44494, NM(164), SITE(55430)), TX(4461)))}; call(G.onseat_5572, undefined, t87106, uint32_t(4)); });
 }
}
return undefined;
}
// at 168450
Value w6021(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44680 = c.fn->held_()[0]; const Value P15_44679 = c.fn->held_()[1]; const double t0_44682 = num(c.fn->held_()[2]); const Value d_44678 = c.fn->held_()[3]; const double x02_44683 = num(c.fn->held_()[4]);  Value t_44690 = c[0]; 
double dx_44691 = f6018(t_44690); Value m3_44692 = ({ Value t87323 = listed({listed({Value(0.0), get(G17_44680, NM(160), SITE(55584)), TX(70), made(SHAPE(947), {Value(1.0)})}), listed({Value(5.1), Value((num(get(G17_44680, NM(160), SITE(55585))) - 0.1)), TX(70), made(SHAPE(502), {Value(1.0)})}), listed({Value(7.0), Value((num(get(G17_44680, NM(665), SITE(55586))) - 0.3)), TX(1259), made(SHAPE(961), {Value(1.0), Value((-1.0))})}), listed({Value(9.0), Value((num(get(G17_44680, NM(665), SITE(55587))) - 0.3)), TX(1320), made(SHAPE(961), {Value(1.0), Value((-1.0))})})}); f5679(t_44690, TX(2952), t87323, Value(object())); }); Value h4_44693 = ({ Value t87324 = listed({listed({Value(0.0), add(get(P15_44679, NM(327), SITE(55588)), Value(0.5)), TX(70)}), listed({Value(4.6), add(get(P15_44679, NM(327), SITE(55589)), Value(0.5)), TX(70)}), listed({Value(7.6), add(get(G17_44680, NM(716), SITE(55590)), Value(0.5)), TX(1086)})}); f5679(t_44690, TX(4406), t87324, made(SHAPE(231), {Value((-1.0))})); });
return made(SHAPE(962), {made(SHAPE(963), {Value(dx_44691), Value(less(t_44690, Value(5.0), 0)), Value((dx_44691 / num(get(get(G17_44680, NM(387), SITE(55591)), NM(158), SITE(55592))))), Value((dx_44691 / num(get(get(G17_44680, NM(387), SITE(55593)), NM(158), SITE(55594))))), Value(0.0), Value(true), ({ const Value t87325[] = {Value(0.035), Value(G.UP_5567), ({ const Value t87326[] = {t_44690, Value(t0_44682), Value((t0_44682 + 0.25))}; call(G.S19_5543, undefined, t87326, uint32_t(3)); })}; call(G.mix25_5538, undefined, t87325, uint32_t(3)); }), Value((less(t_44690, Value(t0_44682), 0) ? (0.012 * std::sin((num(t_44690) * 40.0))) : 0.0))}), ({ const Value t87327 = listed({(truthy(get(m3_44692, NM(1070), SITE(55595))) ? null : m3_44692), h4_44693}); ({ const Value t87328[] = {global(NM(531), SITE(55596))}; invoke(t87327, NM(53), SITE(55597), t87328, uint32_t(1)); }); }), (less(t_44690, Value(t0_44682), 0) ? listed({({ const Value t87329[] = {d_44678, G17_44680, Value(0.035), Value(dx_44691), Value(0.0), made(SHAPE(959), {Value(1.0), t_44690})}; call(G.ghost_5568, undefined, t87329, uint32_t(6)); })}) : listed({({ const Value t87330[] = {d_44678, G17_44680, Value(G.UP_5567), Value(dx_44691), Value(0.0), made(SHAPE(947), {Value(1.0)})}; call(G.ghost_5568, undefined, t87330, uint32_t(6)); })})), (less(t_44690, Value(t0_44682), 0) ? Value(array()) : listed({Value(function(w6022, "", 1, {t_44690, Value(t0_44682), Value(x02_44683), G17_44680}, 2))})), Value(function(w6024, "fx", 2, {t_44690, Value(t0_44682), Value(x02_44683), G17_44680}, 2))});
}
// function 168486
Value w6032(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44710 = c.fn->held_()[0]; const double push_44722 = num(c.fn->held_()[1]);  Value p_44728 = c[0]; 
return ({ const Value t87409[] = {p_44728, add(get(P15_44710, NM(367), SITE(55664)), Value(0.72)), Value(6.0), Value((push_44722 * 0.25))}; call(G.tyres_5554, undefined, t87409, uint32_t(4)); });
}
// roll4 168561
Value f6063(Value n3_44806, Value a2_44807, Value t_44808, Value X_44803, Value P15_44801) { Globals& G = *now_; 
Value u_44809 = ({ const Value t87543[] = {Value(((num(t_44808) - num(a2_44807)) / 5.6))}; call(G.clamp40_5539, undefined, t87543, uint32_t(1)); });
return listed({({ const Value t87544[] = {add(X_44803, Value(4.6)), Value((num(get(P15_44801, NM(12), SITE(55759))) - 0.8)), u_44809}; call(G.mix25_5538, undefined, t87544, uint32_t(3)); }), u_44809});
}
// mostly 168592
Value f6073(Value c2_44834, Value d_44835) { 
const Value t87585 = c2_44834; needObject(t87585); Value P15_44836 = get(t87585, NM(794), SITE(55785)); Value G17_44837 = get(t87585, NM(452), SITE(55786)); bool v_44838 = !equal(get(d_44835, NM(164), SITE(55787)), TX(1615)); Value X_44839 = add(get(P15_44836, NM(158), SITE(55788)), Value(0.15)); double len2_44840 = 11.2;
return made(SHAPE(929), {Value(len2_44840), (v_44838 ? listed({Value(4.2), Value(7.6)}) : Value(array())), Value(function(w6074, "view", 1, {Value(v_44838), X_44839}, 2)), ({ Arr* t87586 = array(3); t87586->push(listed({Value(0.4), TX(2848), TX(4506)})); spread(t87586, (v_44838 ? listed({listed({Value(4.5), TX(2848), TX(4507)})}) : Value(array()))); t87586->push(listed({Value((v_44838 ? 8.0 : 5.0)), TX(2867), TX(4508)})); Value{t87586}; }), listed({listed({Value(3.6), TX(1283), Value(2.0), Value(0.6)}), listed({Value(9.0), TX(1283), Value(2.0), Value(0.6)})}), Value(function(w6075, "at", 1, {X_44839, Value(v_44838), d_44835, G17_44837}, 0))});
}
// function 168910
Value w6122(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45064 = c.fn->held_()[0]; const Value hx7_45050 = c.fn->held_()[1]; const Value hy2_45051 = c.fn->held_()[2]; const Value G17_45046 = c.fn->held_()[3]; const bool off3_45065 = truthy(c.fn->held_()[4]); const Value ox_45068 = c.fn->held_()[5]; const Value oy_45070 = c.fn->held_()[6]; const Value r_45052 = c.fn->held_()[7]; const Value n3_45047 = c.fn->held_()[8]; const Value c2_45045 = c.fn->held_()[9]; const Value nx_45072 = c.fn->held_()[10]; const Value ny_45073 = c.fn->held_()[11]; const double wait_45055 = num(c.fn->held_()[12]);  Value p_45081 = c[0]; 
if (less(t_45064, Value(0.95), 0)) {
(void)({ const Value t88068[] = {p_45081, hx7_45050, hy2_45051, t_45064, Value(0.054), Value(equal(get(G17_45046, NM(57), SITE(56093)), TX(1555)))}; call(G.nuts_5607, undefined, t88068, uint32_t(6)); });
}
if (off3_45065) {
{
if (less(ox_45068, add(hx7_45050, Value(5.0)), 0)) {
{
if (less(oy_45070, add(r_45052, Value(0.02)), 0)) {
(void)({ const Value t88069 = p_45081; ({ const Value t88070[] = {ox_45068, Value(0.0), Value(function(w6123, "", 1, {}, 2))}; invoke(t88069, NM(458), SITE(56094), t88070, uint32_t(3)); }); });
}
(void)({ const Value t88071 = p_45081; ({ const Value t88072[] = {ox_45068, oy_45070, Value(function(w6124, "", 1, {G17_45046, n3_45047, ox_45068, hx7_45050, r_45052, c2_45045}, 2))}; invoke(t88071, NM(458), SITE(56095), t88072, uint32_t(3)); }); });
}
}
}
}
if (less(t_45064, Value(2.98), 0)) {
{
(void)({ const Value t88073 = p_45081; ({ const Value t88074[] = {nx_45072, Value(0.0), Value(function(w6125, "", 1, {t_45064}, 2))}; invoke(t88073, NM(458), SITE(56096), t88074, uint32_t(3)); }); });
(void)({ const Value t88075 = p_45081; ({ const Value t88076[] = {nx_45072, ny_45073, Value(function(w6126, "", 1, {G17_45046, n3_45047, nx_45072, Value(wait_45055), r_45052, c2_45045}, 2))}; invoke(t88075, NM(458), SITE(56097), t88076, uint32_t(3)); }); });
}
}
return undefined;
}
// service 168963
Value f6138(Value c2_45123) { Globals& G = *now_; 
const Value t88167 = c2_45123; needObject(t88167); Value G17_45124 = get(t88167, NM(452), SITE(56147)); Value d_45125 = ({ const Value t88168[] = {G17_45124}; call(G.side6_5608, undefined, t88168, uint32_t(1)); }); Value mx_45126 = ({ const Value t88169[] = {G17_45124}; call(G.lean4_5609, undefined, t88169, uint32_t(1)); }); Value ex_45127 = ({ const Value t88170[] = {get(G17_45124, NM(1996), SITE(56148)), Value((num(get(G17_45124, NM(160), SITE(56149))) - 1.35)), add(get(G17_45124, NM(160), SITE(56150)), Value(1.35))}; call(G.clamp42_5598, undefined, t88170, uint32_t(3)); }); bool lift6_45128 = equal(get(c2_45123, NM(696), SITE(56151)), TX(2958)); double up6_45129 = (lift6_45128 ? 1.62 : 0.0); double F7_45130 = (lift6_45128 ? 0.0 : (-G.DEEP5_5349)); double cut3_45131 = 2.5; Value wx_45132 = add(ex_45127, Value((less(ex_45127, get(G17_45124, NM(160), SITE(56152)), 1) ? (-0.6) : 0.6))); double dir_45133 = Jsign((num(ex_45127) - num(wx_45132))); double y02_45134 = (up6_45129 + Jmax(0.1, (num(get(G17_45124, NM(713), SITE(56153))) - 0.04))); double mouth2_45135 = (F7_45130 + (lift6_45128 ? 1.12 : 0.1));
return made(SHAPE(895), {TX(4000), Value(function(w6139, "view", 1, {Value(cut3_45131), ex_45127, Value(lift6_45128), mx_45126, d_45125}, 2)), Value(4.8), listed({Value(1.3), Value(4.1)}), listed({Value(cut3_45131)}), listed({listed({Value(1.0), get(c2_45123, NM(696), SITE(56154)), TX(4000)})}), listed({listed({Value(0.02), TX(4002)}), listed({Value(0.78), TX(4571), Value(0.0), Value(0.5), Value(cut3_45131)}), listed({Value((cut3_45131 + 0.5)), TX(4572), Value(0.0), Value(0.5), Value((cut3_45131 + 1.79))}), listed({Value((cut3_45131 + 2.18)), TX(4573)})}), Value(function(w6140, "at", 1, {Value(cut3_45131), c2_45123, wx_45132, Value(dir_45133), Value(F7_45130), ex_45127, Value(y02_45134), Value(up6_45129), Value(lift6_45128), Value(mouth2_45135), mx_45126, d_45125, G17_45124}, 0))});
}
Value w6138(const Call& c) { (void)c;  return Value(f6138(c[0])); }
// function 169559
Value w6221(const Call& c) { (void)c;   const Value mem_45414 = c.fn->held_()[0];  Value a2_45424 = c[0]; Value b_45425 = c[1]; 
return Value(({ Value t88666 = ({ const Value t88664 = element(mem_45414, a2_45424); !t88664.none() ? t88664 : Value((-99.0)); }); (num(t88666) - num(({ const Value t88665 = element(mem_45414, b_45425); !t88665.none() ? t88665 : Value((-99.0)); }))); }));
}
// view 171876
Value w6293(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45749 = c.fn->held_()[0]; const Value a2_45751 = c.fn->held_()[1];  Value t_45758 = c[0]; 
return listed({Value((num(add(add(get(G17_45749, NM(665), SITE(56915)), a2_45751), Value(1.4))) / 2.0)), ({ const Value t89280[] = {Value(1.5), Value(1.2), ({ const Value t89281[] = {t_45758, Value(2.0), Value(5.0)}; call(G.S35_5713, undefined, t89281, uint32_t(3)); })}; call(G.mix31_5710, undefined, t89280, uint32_t(3)); }), Value(1.12)});
}
// called2 180439
Value f6394(Value et_46156, Value v_46157) { Globals& G = *now_; 
Value t_46158 = get(G.host3_6020, NM(577), SITE(57849)); Value rv_46159 = get(G.S36_6039, NM(2411), SITE(57850)); Value mine5_46160 = add(get(t_46158, NM(1508), SITE(57851)), et_46156); Value b_46161 = ({ const Value t90300[] = {get(G.S36_6039, NM(141), SITE(57852))}; call(G.best_6069, undefined, t90300, uint32_t(1)); }); bool foul_46162 = less(get(t_46158, NM(1818), SITE(57853)), Value(0.0), 1); Value won_46163 = (truthy(({ Value t90306; t90306 = get(({ const Value t90307 = get(G.S36_6039, NM(1847), SITE(57856)); if (t90307.none()) goto L90305; get(t90307, NM(362), SITE(57857)); }), NM(2061), SITE(57858)); L90305: t90306; })) ? ({ const Value t90301 = G.runs4_6338; ({ const Value t90302[] = {({ const Value t90303 = G.runs4_6338; ({ const Value t90304[] = {t_46158}; invoke(t90303, NM(2417), SITE(57854), t90304, uint32_t(1)); }); })}; invoke(t90301, NM(2086), SITE(57855), t90302, uint32_t(1)); }); }) : null); Value d_46164 = (truthy(won_46163) ? Value(({ double t90308 = (truthy(get(won_46163, NM(299), SITE(57859))) ? 1.0 : (-1.0)); (t90308 * num((equal(get(won_46163, NM(2133), SITE(57861)), TX(840)) ? get(won_46163, NM(2134), SITE(57860)) : Value(0.5)))); })) : (truthy(({ const Value t90309 = rv_46159; !truthy(t90309) ? t90309 : Value(!looseEqual(get(rv_46159, NM(496), SITE(57863)), null)); })) ? Value((num(get(rv_46159, NM(496), SITE(57862))) - num(mine5_46160))) : null)); bool rec_46165 = ((!foul_46162 && !truthy(get(get(G.S36_6039, NM(362), SITE(57864)), NM(520), SITE(57865)))) && (!truthy(b_46161) || less(et_46156, get(b_46161, NM(2130), SITE(57866)), 0))); Value out10_46166 = Value(array());
if (truthy(({ const Value t90311 = ({ const bool t90310 = !foul_46162; t90310 ? Value(t90310) : won_46163; }); !truthy(t90311) ? t90311 : Value(!looseEqual(d_46164, null)); }))) {
{
if (((std::fabs(num(d_46164)) < 0.06) && !foul_46162)) {
(void)({ const Value t90312 = out10_46166; ({ const Value t90313[] = {TX(946), Value(0.1)}; invoke(t90312, NM(2), SITE(57867), t90313, uint32_t(2)); }); });
}
(void)({ const Value t90314 = out10_46166; ({ const Value t90315[] = {add((less(d_46164, Value(0.0), 1) ? TX(341) : TX(4824)), ((std::fabs(num(d_46164)) < 0.06) ? TX(4825) : ((std::fabs(num(d_46164)) > 1.5) ? TX(3541) : TX(2)))), Value(0.12)}; invoke(t90314, NM(2), SITE(57868), t90315, uint32_t(2)); }); });
}
} else {
if ((foul_46162 && !looseEqual(d_46164, null))) {
(void)({ const Value t90316 = out10_46166; ({ const Value t90317[] = {TX(4824), Value(0.12)}; invoke(t90316, NM(2), SITE(57869), t90317, uint32_t(2)); }); });
} else {
if (!foul_46162) {
(void)({ const Value t90318 = out10_46166; ({ const Value t90319[] = {TX(4826), Value(0.15)}; invoke(t90318, NM(2), SITE(57870), t90319, uint32_t(2)); }); });
}
}
}
(void)({ const Value t90320 = out10_46166; ({ const Value t90321[] = {({ const Value t90322 = G.pa_6021; ({ const Value t90323[] = {et_46156, v_46157, Value((less(d_46164, Value(0.0), 1) || (rec_46165 && !!truthy(b_46161)))), Value((less(d_46164, Value(0.0), 0) && !truthy(({ const bool t90324 = rec_46165; !t90324 ? Value(t90324) : b_46161; }))))}; invoke(t90322, NM(2418), SITE(57871), t90323, uint32_t(4)); }); })}; invoke(t90320, NM(2), SITE(57872), t90321, uint32_t(1)); }); });
if (truthy(({ const bool t90325 = rec_46165; !t90325 ? Value(t90325) : b_46161; }))) {
(void)({ const Value t90326 = out10_46166; ({ const Value t90327[] = {Value(0.2), TX(3297)}; invoke(t90326, NM(2), SITE(57873), t90327, uint32_t(2)); }); });
}
(void)({ const Value t90328 = G.pa_6021; ({ const Value t90329[] = {Value(2.0), out10_46166}; invoke(t90328, NM(1108), SITE(57874), t90329, uint32_t(2)); }); });
if (((!foul_46162 && !truthy(get(get(G.S36_6039, NM(362), SITE(57875)), NM(520), SITE(57876)))) && less(et_46156, Value((num(get(({ Value t90331 = get(({ Value t90330 = G.cars5_6017; element(t90330, get(G.S36_6039, NM(141), SITE(57877))); }), NM(1374), SITE(57878)); element(t90331, get(G.S36_6039, NM(1374), SITE(57879))); }), NM(1938), SITE(57880))) * 1.35)), 1))) {
(void)({ const Value t90332 = G.pa_6021; ({ const Value t90333[] = {Value(0.0), Value(0.3), TX(4827)}; invoke(t90332, NM(1108), SITE(57881), t90333, uint32_t(3)); }); });
}
(void)({ const Value t90334 = G.stand7_6022; ({ const Value t90335[] = {TX(4828), made(SHAPE(1110), {et_46156, v_46157, (foul_46162 ? null : d_46164), Value((rec_46165 && !!truthy(b_46161))), ({ Value t90337; t90337 = ({ const Value t90338 = b_46161; if (t90338.none()) goto L90336; get(t90338, NM(2130), SITE(57882)); }); L90336: t90337; }), Value(foul_46162)})}; invoke(t90334, NM(132), SITE(57883), t90335, uint32_t(2)); }); });
(void)({ const Value t90339[] = {Value(23.0), Value((truthy(({ const bool t90340 = rec_46165; !t90340 ? Value(t90340) : b_46161; })) ? 1.1 : ((looseEqual(d_46164, null) || less(d_46164, Value(0.0), 1)) ? 0.95 : 0.6)))}; call(G.crowd3_6080, undefined, t90339, uint32_t(2)); });
return undefined;
}
// function 182752
Value w6438(const Call& c) { (void)c;   const Value base10_46299 = c.fn->held_()[0];  const Value t91057 = listOf(c[0]); Value a2_46301 = element(t91057, 0.0); Value q2_46302 = element(t91057, 1.0); 
return ({ const Value t91058 = q2_46302; !truthy(t91058) ? t91058 : Value(!equal(q2_46302, element(base10_46299, a2_46301))); });
}
// s 81
Value w6493(const Call& c) { (void)c; Value self = c.self;    Value kind3_46433 = c[0]; Value v_46434 = c[1]; Value t91981 = c[2]; if (t91981.undef()) t91981 = Value(0.0); Value d_46435 = t91981; 
return glue({({ const Value t91982 = self; ({ const Value t91983[] = {kind3_46433, v_46434, d_46435}; invoke(t91982, NM(2508), SITE(59702), t91983, uint32_t(3)); }); }), (equal(kind3_46433, TX(5037)) ? TX(2) : TX(231)), ({ const Value t91984 = self; ({ const Value t91985[] = {kind3_46433}; invoke(t91984, NM(65), SITE(59703), t91985, uint32_t(1)); }); })});
}
// clear 1202
Value w6643(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t93408(({ Arr* t93409 = array(4); spread(t93409, get(self, NM(469), SITE(61051))); t93409->push(TX(1541)); t93409->push(TX(290)); t93409->push(TX(5118)); Value{t93409}; })); t93408.next();) { Value k_47038 = t93408.now();
(void)({ Value t93412 = get(self, NM(2552), SITE(61054)); ({ const Value t93411 = ({ const Value t93410[] = {get(self, NM(146), SITE(61052))}; construct(global(NM(540), SITE(61053)), t93410, uint32_t(1)); }); put(t93412, k_47038, t93411); t93411; }); });
}
(void)({ const double t93413 = 0.0; set(self, NM(141), Value(t93413), SITE(61055)); t93413; });
return undefined;
}
// function 3508
Value w6860(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_48469 = c.fn->held_()[0]; const Value clk2_47192 = c.fn->held_()[1]; const Value clamp54_47194 = c.fn->held_()[2]; const Value N8_48474 = c.fn->held_()[3]; const Value hub2_48475 = c.fn->held_()[4];  Value f3_48476 = c[0]; Value i_48477 = c[1]; 
const Value t96855 = listOf(element(get(self, NM(1191), SITE(63160)), i_48477)); Value X_48478 = element(t96855, 0.0); Value y_48479 = element(t96855, 1.0); Value d_48480 = element(t96855, 2.0);
(void)({ const Value t96856 = p_48469; ({ const Value t96857[] = {X_48478, y_48479, ({ const Value t96858[] = {Value((num(d_48480) * (90.0 - (96.0 * num(({ const Value t96859[] = {f3_48476, Value((-0.02)), Value(1.02)}; call(clamp54_47194, undefined, t96859, uint32_t(3)); }))))))}; call(clk2_47192, undefined, t96858, uint32_t(1)); }), TX(5302), Value(26.0), Value(2.2), N8_48474, Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t96856, NM(681), SITE(63161), t96857, uint32_t(9)); }); });
(void)({ const Value t96860 = p_48469; ({ const Value t96861[] = {X_48478, y_48479, Value(7.0), hub2_48475}; invoke(t96860, NM(262), SITE(63162), t96861, uint32_t(4)); }); });
return undefined;
}
// heat 4208
Value w6875(const Call& c) { (void)c;     Value p_48526 = c[0]; Value x_48527 = c[1]; Value y_48528 = c[2]; Value h4_48529 = c[3]; Value c2_48530 = c[4]; Value w_48531 = c[5]; 
double q2_48532 = (num(h4_48529) / 2.0);
(void)({ const Value t96982 = p_48526; ({ const Value t96983[] = {c2_48530, w_48531, x_48527, Value((num(y_48528) - q2_48532)), x_48527, add(y_48528, Value((q2_48532 * 0.3)))}; invoke(t96982, NM(49), SITE(63232), t96983, uint32_t(6)); }); });
(void)({ const Value t96984 = p_48526; ({ const Value t96985[] = {c2_48530, w_48531, x_48527, Value((num(y_48528) - (q2_48532 * 0.8))), add(x_48527, Value((q2_48532 * 0.5))), Value((num(y_48528) - (q2_48532 * 0.8)))}; invoke(t96984, NM(49), SITE(63233), t96985, uint32_t(6)); }); });
(void)({ const Value t96986 = p_48526; ({ const Value t96987[] = {c2_48530, w_48531, x_48527, Value((num(y_48528) - (q2_48532 * 0.3))), add(x_48527, Value((q2_48532 * 0.5))), Value((num(y_48528) - (q2_48532 * 0.3)))}; invoke(t96986, NM(49), SITE(63234), t96987, uint32_t(6)); }); });
(void)({ const Value t96988 = p_48526; ({ const Value t96989[] = {x_48527, add(y_48528, Value((q2_48532 * 0.35))), Value((q2_48532 * 0.26)), c2_48530}; invoke(t96988, NM(262), SITE(63235), t96989, uint32_t(4)); }); });
for (Walk t96990(listed({Value((-1.0)), Value(1.0)})); t96990.next();) { Value m3_48533 = t96990.now();
(void)({ const Value t96991 = p_48526; ({ const Value t96992[] = {c2_48530, w_48531, add(x_48527, Value(((num(m3_48533) * q2_48532) * 0.45))), add(y_48528, Value((q2_48532 * 0.55))), add(x_48527, Value(((num(m3_48533) * q2_48532) * 0.75))), add(y_48528, Value((q2_48532 * 0.4))), add(x_48527, Value((num(m3_48533) * q2_48532))), add(y_48528, Value((q2_48532 * 0.55)))}; invoke(t96991, NM(49), SITE(63236), t96992, uint32_t(8)); }); });
}
(void)({ const Value t96993 = p_48526; ({ const Value t96994[] = {c2_48530, w_48531, Value((num(x_48527) - q2_48532)), add(y_48528, Value(q2_48532)), Value((num(x_48527) - (q2_48532 * 0.5))), add(y_48528, Value((q2_48532 * 0.82))), x_48527, add(y_48528, Value(q2_48532)), add(x_48527, Value((q2_48532 * 0.5))), add(y_48528, Value((q2_48532 * 0.82))), add(x_48527, Value(q2_48532)), add(y_48528, Value(q2_48532))}; invoke(t96993, NM(49), SITE(63237), t96994, uint32_t(12)); }); });
return undefined;
}
// weave 4604
Value w6919(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_48840 = c[0]; Value t_48841 = c[1]; Value w_48842 = c[2]; Value h4_48843 = c[3]; Value t97448 = c[4]; if (t97448.undef()) t97448 = Value(4.0); Value k_48844 = t97448; 
Value x_48845 = get(self, NM(7), SITE(63547));
(void)({ const Value t97449 = x_48845; invoke(t97449, NM(35), SITE(63548), nullptr, uint32_t(0)); });
(void)({ const Value t97450 = x_48845; invoke(t97450, NM(317), SITE(63549), nullptr, uint32_t(0)); });
(void)({ const Value t97451 = self; ({ const Value t97452[] = {l_48840, t_48841, w_48842, h4_48843, TX(565)}; invoke(t97451, NM(245), SITE(63550), t97452, uint32_t(5)); }); });
{ double j_48846 = 0.0;
for (; less(Value((j_48846 * num(k_48844))), h4_48843, 0); (j_48846 = (j_48846 + 1.0))) {
{ double i_48847 = double(i32(j_48846) & i32(1.0));
for (; less(Value((i_48847 * num(k_48844))), w_48842, 0); (void)(i_48847 = (i_48847 + 2.0))) {
(void)({ const Value t97455 = self; ({ const Value t97456[] = {add(l_48840, Value((i_48847 * num(k_48844)))), add(t_48841, Value((j_48846 * num(k_48844)))), k_48844, k_48844, (truthy(double(i32(j_48846) & i32(2.0))) ? TX(5834) : TX(5872))}; invoke(t97455, NM(245), SITE(63551), t97456, uint32_t(5)); }); });
} }
} }
(void)({ const Value t97457 = x_48845; invoke(t97457, NM(40), SITE(63552), nullptr, uint32_t(0)); });
return undefined;
}
// live 5129
Value w6988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49156 = c[0]; Value S37_49157 = c[1]; Value D10_49158 = c[2]; Value v_49159 = c[3]; 
{ double i_49160 = 0.0;
for (; (i_49160 < 9.0); (i_49160 = (i_49160 + 1.0))) {
{
Value c2_49161 = ((i_49160 < 3.0) ? TX(5972) : ((i_49160 < 6.0) ? TX(5973) : TX(5974))); Value on13_49162 = ({ const bool t98265 = ({ Value t98264 = get(v_49159, NM(182), SITE(64083)); less(t98264, Value(((i_49160 + 0.5) / 9.0)), 1); }); t98265 ? Value(t98265) : get(v_49159, NM(272), SITE(64084)); });
(void)({ const Value t98266 = p_49156; ({ const Value t98267[] = {Value(((-72.0) + (i_49160 * 18.0))), Value((-82.0)), Value(6.4), (truthy(on13_49162) ? c2_49161 : TX(5975))}; invoke(t98266, NM(262), SITE(64085), t98267, uint32_t(4)); }); });
if (truthy(on13_49162)) {
(void)({ const Value t98268 = p_49156; ({ const Value t98269[] = {Value(((-73.4) + (i_49160 * 18.0))), Value((-83.6)), Value(2.0), TX(657)}; invoke(t98268, NM(262), SITE(64086), t98269, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t98270 = TX(5976); set(get(p_49156, NM(7), SITE(64087)), NM(27), t98270, SITE(64088)); t98270; });
{ double i_49163 = 0.0;
for (; (i_49163 < 44.0); (i_49163 = (i_49163 + 1.0))) {
if (truthy(({ const Value t98272 = v_49159; ({ const Value t98273[] = {Value(({ double t98274 = ((i_49163 + 0.5) / 44.0); (t98274 * num(get(S37_49157, NM(251), SITE(64089)))); }))}; invoke(t98272, NM(225), SITE(64090), t98273, uint32_t(1)); }); }))) {
(void)({ const Value t98275 = get(p_49156, NM(7), SITE(64091)); ({ const Value t98276[] = {({ const Value t98277 = self; ({ const Value t98278[] = {Value((i_49163 / 44.0))}; invoke(t98277, NM(114), SITE(64092), t98278, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0)}; invoke(t98275, NM(46), SITE(64093), t98276, uint32_t(4)); }); });
}
} }
if (({ Value t98279 = get(p_49156, NM(164), SITE(64094)); less(t98279, Value(G.SMALL_176), 0); })) {
{
(void)({ const Value t98280 = p_49156; ({ const Value t98281[] = {get(v_49159, NM(38), SITE(64095)), Value(46.0), Value(7.0), Value(50.0), ({ const Value t98282 = v_49159; ({ const Value t98283[] = {TX(5976), TX(5977)}; invoke(t98282, NM(269), SITE(64096), t98283, uint32_t(2)); }); }), TX(5706), made(SHAPE(1166), {Value(44.0)})}; invoke(t98280, NM(2589), SITE(64097), t98281, uint32_t(7)); }); });
if (truthy(get(p_49156, NM(2181), SITE(64098)))) {
(void)({ const Value t98284 = p_49156; ({ const Value t98285[] = {get(v_49159, NM(2610), SITE(64099)), Value((truthy(get(p_49156, NM(1798), SITE(64100))) ? 0.0 : (-34.0))), Value(3.0), Value(30.0), TX(5976), TX(5706), made(SHAPE(1167), {Value(5.0), Value((truthy(get(p_49156, NM(1798), SITE(64101))) ? 130.0 : 84.0))})}; invoke(t98284, NM(2589), SITE(64102), t98285, uint32_t(7)); }); });
} else {
(void)({ const Value t98286 = p_49156; ({ const Value t98287[] = {get(v_49159, NM(1045), SITE(64103)), Value((-36.0)), Value(3.0), Value(36.0), TX(5976), TX(5706), made(SHAPE(1167), {Value(3.0), Value(78.0)})}; invoke(t98286, NM(2589), SITE(64104), t98287, uint32_t(7)); }); });
}
return undefined;
}
}
(void)({ const Value t98288 = p_49156; ({ const Value t98289[] = {get(v_49159, NM(38), SITE(64105)), Value(0.0), Value(9.0), Value(54.0), ({ const Value t98290 = v_49159; ({ const Value t98291[] = {TX(5976), TX(5977)}; invoke(t98290, NM(269), SITE(64106), t98291, uint32_t(2)); }); }), TX(5706), made(SHAPE(1166), {Value(44.0)})}; invoke(t98288, NM(2589), SITE(64107), t98289, uint32_t(7)); }); });
(void)({ const Value t98292 = p_49156; ({ const Value t98293[] = {get(v_49159, NM(1045), SITE(64108)), Value((-54.0)), Value(6.0), Value(30.0), TX(5976), TX(5706), made(SHAPE(1167), {Value(3.0), Value(54.0)})}; invoke(t98292, NM(2589), SITE(64109), t98293, uint32_t(7)); }); });
(void)({ const Value t98294 = p_49156; ({ const Value t98295[] = {get(v_49159, NM(2610), SITE(64110)), Value(54.0), Value(7.0), Value(21.0), TX(5976), TX(5706), made(SHAPE(1167), {Value(5.0), Value(54.0)})}; invoke(t98294, NM(2589), SITE(64111), t98295, uint32_t(7)); }); });
return undefined;
}
// back 5372
Value w7000(const Call& c) { Globals& G = *now_; (void)c;     Value p_49246 = c[0]; Value S37_49247 = c[1]; Value D10_49248 = c[2]; 
(void)({ const Value t98632 = p_49246; ({ const Value t98633[] = {row({-141.0, 99.0, -141.0, -38.0, -96.0, -99.0, 96.0, -99.0, 141.0, -38.0, 141.0, 99.0}), listed({Value(16.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(16.0)}), TX(5516), TX(5620), Value(1.4)}; invoke(t98632, NM(307), SITE(64313), t98633, uint32_t(5)); }); });
(void)({ const Value t98634 = p_49246; ({ const Value t98635[] = {row({-135.0, 93.0, -135.0, -36.0, -93.0, -93.0, 93.0, -93.0, 135.0, -36.0, 135.0, 93.0}), listed({Value(12.0), Value(30.0), Value(36.0), Value(36.0), Value(30.0), Value(12.0)}), TX(6055)}; invoke(t98634, NM(307), SITE(64314), t98635, uint32_t(3)); }); });
(void)({ const Value t98636 = p_49246; ({ const Value t98637[] = {Value(50.0), Value(3.0), Value(87.0), TX(6056)}; invoke(t98636, NM(262), SITE(64315), t98637, uint32_t(4)); }); });
(void)({ const Value t98638 = p_49246; ({ const Value t98639[] = {Value(50.0), Value(3.0), Value(85.6), TX(6057), TX(5316)}; invoke(t98638, NM(838), SITE(64316), t98639, uint32_t(5)); }); });
(void)({ const Value t98640 = p_49246; ({ const Value t98641[] = {S37_49247, Value(83.0), made(SHAPE(1162), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(6058), TX(6058), TX(6059)}), TX(5325)})}; invoke(t98640, NM(2583), SITE(64317), t98641, uint32_t(3)); }); });
(void)({ const Value t98642 = p_49246; ({ const Value t98643[] = {S37_49247, get(S37_49247, NM(24), SITE(64318)), get(S37_49247, NM(251), SITE(64319)), Value(84.2), Value(2.6), TX(5325)}; invoke(t98642, NM(1047), SITE(64320), t98643, uint32_t(6)); }); });
(void)({ const Value t98644 = p_49246; ({ const Value t98645[] = {S37_49247, Value(60.0), Value(13.5), TX(6058), made(SHAPE(1163), {made(SHAPE(1136), {Value(0.72), Value(0.13), Value(0.5)}), TX(6060)})}; invoke(t98644, NM(2584), SITE(64321), t98645, uint32_t(5)); }); });
(void)({ const Value t98646 = p_49246; ({ const Value t98647[] = {add(TX(5532), get(S37_49247, NM(2585), SITE(64322))), Value(50.0), Value(32.0), Value(8.0), TX(6061)}; invoke(t98646, NM(109), SITE(64323), t98647, uint32_t(5)); }); });
(void)({ const Value t98648 = p_49246; ({ const Value t98649[] = {Value(20.0), Value(47.0), Value(60.0), Value(28.0), Value(3.0), TX(6062), TX(6063)}; invoke(t98648, NM(299), SITE(64324), t98649, uint32_t(7)); }); });
for (Walk t98650(listed({listed({Value((-109.0)), Value((-25.0)), ({ const Value t98652[] = {D10_49248}; call(G.two_152, undefined, t98652, uint32_t(1)); })}), listed({Value((-61.0)), Value((-25.0)), TX(3907)}), listed({Value((-109.0)), Value(27.0), TX(5227)}), listed({Value((-61.0)), Value(27.0), TX(5226)})})); t98650.next();) { const Value t98651 = listOf(t98650.now()); Value px3_49249 = element(t98651, 0.0); Value py2_49250 = element(t98651, 1.0); Value n3_49251 = element(t98651, 2.0);
(void)({ const Value t98653 = p_49246; ({ const Value t98654[] = {px3_49249, py2_49250, Value(23.4), Value((-120.0)), Value(120.0), made(SHAPE(1218), {Value(4.0), n3_49251, TX(6058), TX(6056), Value(1.2), (equal(n3_49251, TX(5227)) ? TX(5325) : null), Value(8.4), Value(0.56)})}; invoke(t98653, NM(93), SITE(64325), t98654, uint32_t(6)); }); });
}
return undefined;
}
// top 5478
Value w7006(const Call& c) { (void)c;     Value f3_49279 = c[0]; 
return Value(((-46.0) + (46.0 * Jpow(Jmax(0.0, (1.0 - (num(f3_49279) * 1.9))), 1.7))));
}
// function 6105
Value w7061(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_49578 = c.fn->held_()[0]; const Value S37_49576 = c.fn->held_()[1]; const Value p_49575 = c.fn->held_()[2];  Value i_49580 = c[0]; Value f3_49581 = c[1]; 
if (truthy(({ const Value t99735 = v_49578; ({ const Value t99736[] = {Value((num(f3_49581) * num(get(S37_49576, NM(251), SITE(65019)))))}; invoke(t99735, NM(225), SITE(65020), t99736, uint32_t(1)); }); }))) {
(void)({ const Value t99737 = self; ({ const Value t99738[] = {p_49575, f3_49581, (({ double t99739 = (num(f3_49581) * num(get(S37_49576, NM(251), SITE(65021)))); less(Value(t99739), get(S37_49576, NM(24), SITE(65022)), 3); }) ? TX(5943) : TX(5999))}; invoke(t99737, NM(1639), SITE(65023), t99738, uint32_t(3)); }); });
}
return undefined;
}
// X 6275
Value w7075(const Call& c) { (void)c;     Value f3_49643 = c[0]; 
return Value(((-130.0) + (260.0 * num(f3_49643))));
}
// squat 6836
Value w7144(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const bool t100746 = less(get(get(self, NM(78), SITE(65700)), NM(203), SITE(65701)), Value(140.0), 0); t100746 ? Value(t100746) : ({ const Value t100745 = ({ const bool t100744 = !truthy(get(self, NM(34), SITE(65702))); !t100744 ? Value(t100744) : call(G.roomy_70, undefined, nullptr, uint32_t(0)); }); !truthy(t100745) ? t100745 : Value(!truthy(get(G.EYE_105, NM(1847), SITE(65703)))); }); });
}
// v 7360
Value w7198(const Call& c) { (void)c;     Value t_50227 = c[0]; 
return ({ const Value t101470 = get(t_50227, NM(0), SITE(66527)); truthy(t101470) ? t101470 : Value(0.0); });
}
// function 8490
Value w7332(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_50846 = c[0]; 
return ({ const Value t102868 = self; ({ const Value t102869[] = {TX(6534), ({ const Value t102873 = ({ Value t102871; t102871 = ({ const Value t102872 = get(e_50846, NM(2671), SITE(67854)); if (t102872.none()) goto L102870; get(t102872, NM(1529), SITE(67855)); }); L102870: t102871; }); truthy(t102873) ? t102873 : glue({get(e_50846, NM(2667), SITE(67856)), TX(231), get(e_50846, NM(2672), SITE(67857)), TX(129), get(e_50846, NM(2673), SITE(67858))}); })}; invoke(t102868, NM(2670), SITE(67859), t102869, uint32_t(2)); }); });
}
// start 8546
Value w7344(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_50861 = c[0]; 
if (!truthy(get(self, NM(132), SITE(67909)))) {
return undefined;
}
Value t_50862 = ({ const Value t102933 = ({ const Value t102932 = call(G.now_234, undefined, nullptr, uint32_t(0)); set(self, NM(2676), t102932, SITE(67910)); t102932; }); set(self, NM(1175), t102933, SITE(67911)); t102933; }); double gap3_50863 = (truthy(get(self, NM(1311), SITE(67913))) ? (num(ts_50861) - num(get(self, NM(1311), SITE(67912)))) : 0.0);
(void)({ const Value t102934 = ts_50861; set(self, NM(1311), t102934, SITE(67914)); t102934; });
(void)({ const Value t102935 = Value(object()); set(self, NM(254), t102935, SITE(67915)); t102935; });
if (truthy(get(self, NM(2677), SITE(67916)))) {
{
const Value t102936 = get(self, NM(2677), SITE(67917)); needObject(t102936); Value g_50864 = get(t102936, NM(266), SITE(67918)); Value s2_50865 = get(t102936, NM(78), SITE(67919));
{ try {
if (({ Value t102940 = ({ const Value t102938 = g_50864; ({ const Value t102939[] = {s2_50865, get(g_50864, NM(2678), SITE(67920))}; invoke(t102938, NM(2679), SITE(67921), t102939, uint32_t(2)); }); }); !equal(t102940, get(g_50864, NM(2680), SITE(67922))); })) {
({ const Value t102941 = self; const Value t102943 = get(t102941, NM(1422), SITE(67923)); const double t102944 = (num(t102943) + 1.0); set(t102941, NM(1422), Value(t102944), SITE(67924)); t102944; });
}
(void)({ const Value t102945 = g_50864; ({ const Value t102946[] = {s2_50865}; invoke(t102945, NM(2681), SITE(67925), t102946, uint32_t(1)); }); });
}
 catch (Thrown& t102937) { (void)t102937; 
} }
(void)({ const Value t102947 = null; set(self, NM(2677), t102947, SITE(67926)); t102947; });
}
}
if ((((gap3_50863 > 0.0) && (gap3_50863 < 60000.0)) && !truthy(get(global(NM(5), SITE(67927)), NM(1093), SITE(67928))))) {
{
(void)({ const Value t102948 = get(self, NM(1343), SITE(67929)); ({ const Value t102949[] = {Value(gap3_50863)}; invoke(t102948, NM(2), SITE(67930), t102949, uint32_t(1)); }); });
if ((gap3_50863 > 250.0)) {
(void)({ const Value t102950 = self; ({ const Value t102951[] = {TX(6540), made(SHAPE(1263), {Value(Jround(gap3_50863)), get(self, NM(1235), SITE(67931))})}; invoke(t102950, NM(2113), SITE(67932), t102951, uint32_t(2)); }); });
} else {
if (((gap3_50863 > 28.0) && less(lengthOf(get(self, NM(1089), SITE(67933)), SITE(67934)), Value(12.0), 0))) {
(void)({ const Value t102952 = get(self, NM(1089), SITE(67935)); ({ const Value t102953[] = {({ Arr* t102954 = array(2); t102954->push(Value(Jround(gap3_50863))); spread(t102954, ({ const Value t102955 = get(self, NM(1235), SITE(67936)); truthy(t102955) ? t102955 : Value(array()); })); Value{t102954}; })}; invoke(t102952, NM(2), SITE(67937), t102953, uint32_t(1)); }); });
}
}
}
}
(void)({ t_50862; undefined; });
return undefined;
}
// blend2 8926
Value w7397(const Call& c) { Globals& G = *now_; (void)c;     Value a2_51050 = c[0]; Value b_51051 = c[1]; Value t_51052 = c[2]; 
if ((equal(a2_51050, b_51051) || less(t_51052, Value(0.0), 2))) {
return a2_51050;
}
if (less(t_51052, Value(1.0), 3)) {
return b_51051;
}
Value o_51053 = made(SHAPE(1274), {(less(t_51052, Value(0.5), 0) ? get(a2_51050, NM(50), SITE(68333)) : get(b_51051, NM(50), SITE(68334))), get(a2_51050, NM(50), SITE(68335)), get(b_51051, NM(50), SITE(68336)), t_51052});
for (Walk t103438(G.FIELDS_269); t103438.next();) { Value k_51054 = t103438.now();
(void)({ const Value t103440 = ({ const Value t103439[] = {element(a2_51050, k_51054), element(b_51051, k_51054), t_51052}; call(G.mix3_257, undefined, t103439, uint32_t(3)); }); put(o_51053, k_51054, t103440); t103440; });
}
return o_51053;
}
// homeAt 9881
Value w7488(const Call& c) { (void)c;     Value K_51573 = c[0]; Value X_51574 = c[1]; Value t104372 = c[2]; if (t104372.undef()) t104372 = X_51574; Value X2_51575 = t104372; 
return ({ const Value t104373 = get(K_51573, NM(218), SITE(69075)); ({ const Value t104374[] = {Value(function(w7489, "", 1, {K_51573, X_51574, X2_51575}, 2))}; invoke(t104373, NM(381), SITE(69076), t104374, uint32_t(1)); }); });
}
// glowOf2 9924
Value w7495(const Call& c) { Globals& G = *now_; (void)c;     Value w_51596 = c[0]; Value s2_51597 = c[1]; 
Value c2_51598 = ({ const Value t104390 = w_51596; ({ const Value t104391[] = {s2_51597}; invoke(t104390, NM(118), SITE(69099), t104391, uint32_t(1)); }); });
return Value((!truthy(({ Value t104397; t104397 = ({ const Value t104398 = get(c2_51598, NM(121), SITE(69103)); if (t104398.none()) goto L104396; get(t104398, NM(130), SITE(69104)); }); L104396: t104397; })) ? 0.0 : (truthy(({ const Value t104394 = G.LATE3_382; ({ const Value t104395[] = {get(c2_51598, NM(120), SITE(69101))}; invoke(t104394, NM(58), SITE(69102), t104395, uint32_t(1)); }); })) ? 1.0 : (less(({ const Value t104393 = ({ Value t104392 = G.MANY2_381; element(t104392, get(c2_51598, NM(120), SITE(69100))); }); !t104393.none() ? t104393 : Value(2.8); }), Value(3.5), 1) ? 0.7 : 0.4))));
}
// n 10220
Value w7509(const Call& c) { (void)c;     Value r_51617 = c[0]; 
return Value((1.0 + double(i32((num(({ const Value t104445[] = {Value(4.0)}; call(r_51617, undefined, t104445, uint32_t(1)); })) * 2.0)) | i32(0.0))));
}
// make 10243
Value w7512(const Call& c) { Globals& G = *now_; (void)c;     Value r_51622 = c[0]; Value g_51623 = c[1]; Value b_51624 = c[2]; Value n3_51625 = c[3]; 
Value cv_51626 = ({ const Value t104448 = global(NM(5), SITE(69145)); ({ const Value t104449[] = {TX(19)}; invoke(t104448, NM(41), SITE(69146), t104449, uint32_t(1)); }); });
(void)({ const double t104451 = ({ const double t104450 = G.S3_405; set(cv_51626, NM(42), Value(t104450), SITE(69147)); t104450; }); set(cv_51626, NM(29), Value(t104451), SITE(69148)); t104451; });
Value c2_51627 = ({ const Value t104452 = cv_51626; ({ const Value t104453[] = {TX(20)}; invoke(t104452, NM(43), SITE(69149), t104453, uint32_t(1)); }); });
if (!truthy(({ Value t104455; t104455 = ({ const Value t104456 = c2_51627; if (t104456.none()) goto L104454; get(t104456, NM(44), SITE(69150)); }); L104454: t104455; }))) {
return null;
}
double turn6_51628 = (num(n3_51625) * 2.1); double q2_51629 = (1.0 + (0.12 * (num(n3_51625) - 1.0)));
for (Walk t104457(({ const Value t104460 = G.LOBES_406; invoke(t104460, NM(52), SITE(69151), nullptr, uint32_t(0)); })); t104457.next();) { const Value t104458 = listOf(t104457.now()); Value i_51630 = element(t104458, 0.0); const Value t104459 = listOf(element(t104458, 1.0)); Value x_51631 = element(t104459, 0.0); Value y_51632 = element(t104459, 1.0); Value w_51633 = element(t104459, 2.0);
{
double X_51634 = ({ double t104463 = (G.S3_405 / 2.0); (t104463 + ((({ double t104462 = ({ double t104461 = (num(x_51631) * std::cos(turn6_51628)); (t104461 - (num(y_51632) * std::sin(turn6_51628))); }); (t104462 * G.S3_405); }) / 2.0) * q2_51629)); }); double Y_51635 = ({ double t104466 = (G.S3_405 / 2.0); (t104466 + (({ double t104465 = ({ double t104464 = (num(x_51631) * std::sin(turn6_51628)); (t104464 + (num(y_51632) * std::cos(turn6_51628))); }); (t104465 * G.S3_405); }) / 2.0)); }); double R5_51636 = ({ double t104468 = ((num(w_51633) * G.S3_405) / 2.0); (t104468 * (1.0 + (0.1 * (Jmod(({ double t104467 = (num(i_51630) * 7.0); (t104467 + (num(n3_51625) * 3.0)); }), 3.0) - 1.0)))); }); Value t_51637 = ({ const Value t104469 = c2_51627; ({ const Value t104470[] = {Value(X_51634), Value(Y_51635), Value(0.0), Value(X_51634), Value(Y_51635), Value(R5_51636)}; invoke(t104469, NM(44), SITE(69152), t104470, uint32_t(6)); }); });
(void)({ const Value t104471 = t_51637; ({ const Value t104472[] = {Value(0.0), glue({TX(94), r_51622, TX(1), g_51623, TX(1), b_51624, TX(6560)})}; invoke(t104471, NM(45), SITE(69153), t104472, uint32_t(2)); }); });
(void)({ const Value t104473 = t_51637; ({ const Value t104474[] = {Value(0.55), glue({TX(94), r_51622, TX(1), g_51623, TX(1), b_51624, TX(298)})}; invoke(t104473, NM(45), SITE(69154), t104474, uint32_t(2)); }); });
(void)({ const Value t104475 = t_51637; ({ const Value t104476[] = {Value(1.0), glue({TX(94), r_51622, TX(1), g_51623, TX(1), b_51624, TX(1707)})}; invoke(t104475, NM(45), SITE(69155), t104476, uint32_t(2)); }); });
(void)({ const Value t104477 = t_51637; set(c2_51627, NM(27), t104477, SITE(69156)); t104477; });
(void)({ const Value t104478 = c2_51627; ({ const Value t104479[] = {Value(0.0), Value(0.0), Value(G.S3_405), Value(G.S3_405)}; invoke(t104478, NM(46), SITE(69157), t104479, uint32_t(4)); }); });
}
}
return cv_51626;
}
// draw 13000
Value w7673(const Call& c) { Globals& G = *now_; (void)c;     Value P15_52466 = c[0]; Value r_52467 = c[1]; Value s2_52468 = c[2]; 
(void)({ const Value t106120 = P15_52466; ({ const Value t106121[] = {Value(3.0), Value((-2.0)), Value(12.0), Value(27.0), ({ const Value t106122 = G.TUFF_546; ({ const Value t106123[] = {Value(function(w7674, "", 1, {}, 2))}; invoke(t106122, NM(16), SITE(70324), t106123, uint32_t(1)); }); })}; invoke(t106120, NM(113), SITE(70325), t106121, uint32_t(5)); }); });
(void)({ const Value t106124 = P15_52466; ({ const Value t106125[] = {Value(12.0), Value((-2.0)), Value(32.0), Value(21.0), G.TUFF_546}; invoke(t106124, NM(113), SITE(70326), t106125, uint32_t(5)); }); });
(void)({ const Value t106126 = P15_52466; ({ const Value t106127[] = {listed({listed({Value(12.0), Value(18.6)}), listed({Value(13.0), Value(26.4)}), listed({Value(43.0), Value(26.4)}), listed({Value(45.0), Value(18.6)})}), ({ const Value t106128 = P15_52466; ({ const Value t106129[] = {G.LEAD_551}; invoke(t106128, NM(279), SITE(70327), t106129, uint32_t(1)); }); })}; invoke(t106126, NM(275), SITE(70328), t106127, uint32_t(2)); }); });
(void)({ const Value t106130[] = {P15_52466, Value(17.0), Value(13.0), Value(6.0), Value(4.4), Value(1.5), Value(3.4), s2_52468}; call(G.win_557, undefined, t106130, uint32_t(8)); });
(void)({ const Value t106131[] = {P15_52466, Value(42.0), Value(12.0), Value(14.0), G.TUFF_546, G.LEAD_551, add(s2_52468, Value(1.0))}; call(G.apse_560, undefined, t106131, uint32_t(7)); });
(void)({ const Value t106132 = P15_52466; ({ const Value t106133[] = {Value(16.0), Value((-2.0)), Value(27.0), Value(10.4), G.TUFF_546}; invoke(t106132, NM(113), SITE(70329), t106133, uint32_t(5)); }); });
(void)({ const Value t106134 = P15_52466; ({ const Value t106135[] = {listed({listed({Value(15.6), Value(8.0)}), listed({Value(16.0), Value(12.4)}), listed({Value(43.0), Value(12.4)}), listed({Value(43.6), Value(8.0)})}), ({ const Value t106136 = P15_52466; ({ const Value t106137[] = {G.LEAD_551}; invoke(t106136, NM(279), SITE(70330), t106137, uint32_t(1)); }); })}; invoke(t106134, NM(275), SITE(70331), t106135, uint32_t(2)); }); });
(void)({ const Value t106138[] = {P15_52466, Value(18.6), Value(3.0), Value(5.0), Value(5.0), Value(1.5), Value(3.0), add(s2_52468, Value(2.0))}; call(G.win_557, undefined, t106138, uint32_t(8)); });
for (Walk t106139(listed({Value(0.0), Value(9.0)})); t106139.next();) { Value a2_52470 = t106139.now();
{
(void)({ const Value t106140 = P15_52466; ({ const Value t106141[] = {a2_52470, Value((-2.0)), Value(8.4), Value(41.0), G.TUFF_546}; invoke(t106140, NM(113), SITE(70332), t106141, uint32_t(5)); }); });
for (Walk t106142(listed({Value(10.0), Value(20.0), Value(30.0)})); t106142.next();) { Value b_52471 = t106142.now();
(void)({ const Value t106143 = P15_52466; ({ const Value t106144[] = {listed({listed({listed({a2_52470, b_52471}), listed({add(a2_52470, Value(8.4)), b_52471})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P15_52466, NM(265), SITE(70333))))))}; invoke(t106143, NM(276), SITE(70334), t106144, uint32_t(3)); }); });
}
(void)({ const Value t106145 = P15_52466; ({ const Value t106146[] = {add(a2_52470, Value(1.6)), Value(13.0), Value(2.0), Value(3.0), Value(3.2), Value(9.0), Value(1.7), Value(4.0), add(s2_52468, a2_52470), made(SHAPE(452), {Value(1.0), Value(0.2)})}; invoke(t106145, NM(284), SITE(70335), t106146, uint32_t(10)); }); });
(void)({ const Value t106147 = P15_52466; ({ const Value t106148[] = {listed({listed({Value((num(a2_52470) - 0.2)), Value(38.8)}), listed({add(a2_52470, Value(2.1)), Value(45.0)}), listed({add(a2_52470, Value(4.2)), Value(53.0)}), listed({add(a2_52470, Value(6.3)), Value(45.0)}), listed({add(a2_52470, Value(8.6)), Value(38.8)})}), ({ const Value t106149 = P15_52466; ({ const Value t106150[] = {G.LEAD_551}; invoke(t106149, NM(279), SITE(70336), t106150, uint32_t(1)); }); })}; invoke(t106147, NM(275), SITE(70337), t106148, uint32_t(2)); }); });
(void)({ const Value t106151[] = {P15_52466, add(a2_52470, Value(4.2)), Value(53.0)}; call(G.cross_558, undefined, t106151, uint32_t(3)); });
}
}
return undefined;
}
// bank 13250
Value w7696(const Call& c) { Globals& G = *now_; (void)c;     Value sd_52572 = c[0]; Value X_52573 = c[1]; 
return Value((206.0 + (12.0 * num(({ const Value t106467[] = {sd_52572, Value(1428.0), Value((num(X_52573) / 1900.0))}; call(G.noise_261, undefined, t106467, uint32_t(3)); })))));
}
// zu 13599
Value f7736(Value u_52759, double z0_52732, Value B13_52731) { Globals& G = *now_; 
return ({ const Value t106973[] = {Value(z0_52732), B13_52731, u_52759}; call(G.mix3_257, undefined, t106973, uint32_t(3)); });
}
// gondola 15043
Value w7903(const Call& c) { (void)c;     Value K_53557 = c[0]; Value i_53558 = c[1]; Value T5_53559 = c[2]; 
(void)f261(K_53557, i_53558, T5_53559, 0.0);
return undefined;
}
// veil4 15181
Value f7922(double a2_53658, double b0_53659, double b1_53660, double w0_53661, double w1_53662, Value c2_53610, Value X_53614, Value r_53616, Value m3_53613, Value y_53615) { Globals& G = *now_; 
(void)({ const Value t109317 = c2_53610; invoke(t109317, NM(180), SITE(72347), nullptr, uint32_t(0)); });
{ double e_53663 = 0.0;
for (; (e_53663 <= 6.0); (e_53663 = (e_53663 + 1.0))) {
{
double u_53664 = (e_53663 / 6.0);
(void)({ const Value t109319 = c2_53610; ({ const Value t109320[] = {add(X_53614, Value(((((a2_53658 - (w0_53661 / 2.0)) - (((w1_53662 - w0_53661) / 2.0) * u_53664)) - (0.5 * num(({ const Value t109321[] = {Value(50.0), Value(e_53663)}; call(r_53616, undefined, t109321, uint32_t(2)); })))) * num(m3_53613)))), Value((num(y_53615) - (num(({ const Value t109322[] = {Value(b0_53659), Value(b1_53660), Value(u_53664)}; call(G.mix3_257, undefined, t109322, uint32_t(3)); })) * num(m3_53613))))}; invoke(t109319, NM(186), SITE(72348), t109320, uint32_t(2)); }); });
}
} }
{ double e_53665 = 6.0;
for (; (e_53665 >= 0.0); (e_53665 = (e_53665 - 1.0))) {
{
double u_53666 = (e_53665 / 6.0);
(void)({ const Value t109324 = c2_53610; ({ const Value t109325[] = {add(X_53614, Value(((((a2_53658 + (w0_53661 / 2.0)) + (((w1_53662 - w0_53661) / 2.0) * u_53666)) + (0.5 * num(({ const Value t109326[] = {Value(51.0), Value(e_53665)}; call(r_53616, undefined, t109326, uint32_t(2)); })))) * num(m3_53613)))), Value((num(y_53615) - (num(({ const Value t109327[] = {Value(b0_53659), Value(b1_53660), Value(u_53666)}; call(G.mix3_257, undefined, t109327, uint32_t(3)); })) * num(m3_53613))))}; invoke(t109324, NM(186), SITE(72349), t109325, uint32_t(2)); }); });
}
} }
(void)({ const Value t109328 = c2_53610; invoke(t109328, NM(185), SITE(72350), nullptr, uint32_t(0)); });
(void)({ const Value t109329 = c2_53610; invoke(t109329, NM(182), SITE(72351), nullptr, uint32_t(0)); });
return undefined;
}
// chamois 15444
Value w7933(const Call& c) { (void)c;     Value K_53737 = c[0]; Value q2_53738 = c[1]; 
(void)({ const Value t109497 = K_53737; ({ const Value t109498[] = {q2_53738, TX(1905), made(SHAPE(1310), {Value(12.0), (less(get(K_53737, NM(358), SITE(72475)), Value(0.4), 1) ? listed({listed({TX(6654)})}) : listed({listed({TX(6655)})}))})}; invoke(t109497, NM(1485), SITE(72476), t109498, uint32_t(3)); }); });
return undefined;
}
// oldtimers 15855
Value w7953(const Call& c) { (void)c;     Value K_53918 = c[0]; Value q2_53919 = c[1]; Value T5_53920 = c[2]; 
Value P15_53921 = listed({TX(6668), TX(6669), TX(6670), TX(6671), TX(6672)});
(void)({ const Value t110186 = listed({TX(91), TX(239), TX(6673), TX(6674), TX(239)}); ({ const Value t110187[] = {Value(function(w7954, "", 2, {K_53918, q2_53919, P15_53921, T5_53920}, 2))}; invoke(t110186, NM(21), SITE(73010), t110187, uint32_t(1)); }); });
{ double j_53924 = 0.0;
for (; (j_53924 < 6.0); (j_53924 = (j_53924 + 1.0))) {
(void)({ const Value t110189 = K_53918; ({ const Value t110190[] = {Value(({ double t110191 = (num(get(q2_53919, NM(78), SITE(73011))) - 13.0); (t110191 + (j_53924 * 4.7)); })), Value((num(get(q2_53919, NM(139), SITE(73012))) - 0.9)), ({ Obj* t110192 = object(6); copyInto(t110192, ({ const Value t110193 = K_53918; ({ const Value t110194[] = {({ Value t110195 = get(q2_53919, NM(141), SITE(73013)); add(t110195, Value(j_53924)); })}; invoke(t110193, NM(379), SITE(73014), t110194, uint32_t(1)); }); })); t110192->put(NM(104), Value(Jmod(j_53924, 3.0))); t110192->put(NM(105), TX(6675)); t110192->put(NM(144), (truthy(Jmod(j_53924, 2.0)) ? TX(70) : TX(951))); t110192->put(NM(58), ((Jmod(j_53924, 3.0) == 1.0) ? TX(950) : ({ 0.0; undefined; }))); t110192->put(NM(145), Value((truthy(double(i32(j_53924) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t110192}; })}; invoke(t110189, NM(157), SITE(73015), t110190, uint32_t(3)); }); });
} }
return undefined;
}
// interchange 17483
Value w8043(const Call& c) { Globals& G = *now_; (void)c;     Value K_54711 = c[0]; Value i_54712 = c[1]; Value T5_54713 = c[2]; 
Value P15_54714 = f139(K_54711, T5_54713, undefined); double D10_54715 = 8.4; double W9_54716 = 230.0;
if (truthy(get(get(K_54711, NM(152), SITE(74640)), NM(1379), SITE(74641)))) {
(void)({ const Value t112695 = P15_54714; ({ const Value t112696[] = {listed({listed({Value(((-W9_54716) - 136.0)), Value((-0.9))}), listed({Value((W9_54716 + 136.0)), Value((-0.9))}), listed({Value((W9_54716 + 136.0)), Value((-50.0))}), listed({Value(((-W9_54716) - 136.0)), Value((-50.0))})}), get(T5_54713, NM(1327), SITE(74642)), Value(false)}; invoke(t112695, NM(275), SITE(74643), t112696, uint32_t(3)); }); });
}
(void)({ const Value t112697 = P15_54714; ({ const Value t112698[] = {listed({listed({Value(((-W9_54716) - 130.0)), Value((-1.0))}), listed({Value((-W9_54716)), Value((D10_54715 - 1.6))}), listed({Value(W9_54716), Value((D10_54715 - 1.6))}), listed({Value((W9_54716 + 130.0)), Value((-1.0))})}), get(T5_54713, NM(1327), SITE(74644)), Value(false)}; invoke(t112697, NM(275), SITE(74645), t112698, uint32_t(3)); }); });
(void)({ const Value t112699 = P15_54714; ({ const Value t112700[] = {listed({listed({Value(((-W9_54716) - 130.0)), Value((-0.6))}), listed({Value((-W9_54716)), Value(D10_54715)}), listed({Value(W9_54716), Value(D10_54715)}), listed({Value((W9_54716 + 130.0)), Value((-0.6))}), listed({Value((W9_54716 + 130.0)), Value((-2.0))}), listed({Value(W9_54716), Value((D10_54715 - 1.7))}), listed({Value((-W9_54716)), Value((D10_54715 - 1.7))}), listed({Value(((-W9_54716) - 130.0)), Value((-2.0))})}), listed({Value(162.0), Value(160.0), Value(152.0)})}; invoke(t112699, NM(275), SITE(74646), t112700, uint32_t(2)); }); });
(void)({ const Value t112701 = P15_54714; ({ const Value t112702[] = {listed({listed({Value((-60.0)), Value((D10_54715 - 1.6))}), listed({Value((-70.0)), Value((-3.0))}), listed({Value(70.0), Value((-3.0))}), listed({Value(60.0), Value((D10_54715 - 1.6))})}), ({ const Value t112703 = K_54711; ({ const Value t112704[] = {({ const Value t112705 = K_54711; ({ const Value t112706[] = {({ const Value t112707 = K_54711; ({ const Value t112708[] = {get(i_54712, NM(139), SITE(74647))}; invoke(t112707, NM(313), SITE(74648), t112708, uint32_t(1)); }); }), get(get(K_54711, NM(192), SITE(74649)), NM(79), SITE(74650)), Value(0.45)}; invoke(t112705, NM(264), SITE(74651), t112706, uint32_t(3)); }); })}; invoke(t112703, NM(263), SITE(74652), t112704, uint32_t(1)); }); }), Value(false)}; invoke(t112701, NM(275), SITE(74653), t112702, uint32_t(3)); }); });
for (Walk t112709(listed({Value((-34.0)), Value(0.0), Value(34.0)})); t112709.next();) { Value a2_54718 = t112709.now();
(void)({ const Value t112710 = P15_54714; ({ const Value t112711[] = {Value((num(a2_54718) - 1.0)), Value((-3.0)), Value(2.0), Value((D10_54715 + 1.4)), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t112710, NM(113), SITE(74654), t112711, uint32_t(5)); }); });
}
(void)({ const Value t112712 = P15_54714; ({ const Value t112713[] = {listed({listed({listed({Value((-W9_54716)), Value((D10_54715 + 1.0))}), listed({Value(W9_54716), Value((D10_54715 + 1.0))})})}), get(P15_54714, NM(269), SITE(74655)), Value(0.8)}; invoke(t112712, NM(276), SITE(74656), t112713, uint32_t(3)); }); });

{ double e_54720 = 0.0;
for (; (e_54720 < 13.0); (e_54720 = (e_54720 + 1.0))) {
{
double d_54721 = (truthy(double(i32(e_54720) & i32(1.0))) ? 1.0 : (-1.0)); Value x_54722 = ({ const Value t112715[] = {K_54711, Value(1300.0), Value(({ double t112717 = ((Jmod(e_54720, 4.0) == 1.0) ? 23.0 : 31.0); (t112717 + (2.0 * num(({ const Value t112716[] = {get(i_54712, NM(137), SITE(74657)), Value(e_54720)}; call(G.hash_260, undefined, t112716, uint32_t(2)); })))); })), ({ const Value t112718[] = {get(i_54712, NM(137), SITE(74658)), Value((e_54720 + 9.0))}; call(G.hash_260, undefined, t112718, uint32_t(2)); }), Value(d_54721)}; call(G.run_466, undefined, t112715, uint32_t(5)); });
if ((std::fabs(num(x_54722)) > (W9_54716 + 120.0))) {
continue;
}
bool lorry_54723 = (Jmod(e_54720, 4.0) == 1.0); double b_54724 = f8044(x_54722, D10_54715, W9_54716);
if (lorry_54723) {
{
(void)({ const Value t112719 = P15_54714; ({ const Value t112720[] = {Value((num(x_54722) - 6.0)), Value((b_54724 + 1.0)), Value(12.0), Value(2.9), ({ Value t112721 = listed({listed({Value(206.0), Value(204.0), Value(194.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t112721, Jmod(double(i32(e_54720) >> (u32(2.0) & 31)), 4.0)); })}; invoke(t112719, NM(113), SITE(74659), t112720, uint32_t(5)); }); });
(void)({ const Value t112722 = P15_54714; ({ const Value t112723[] = {((d_54721 > 0.0) ? add(x_54722, Value(6.4)) : Value((num(x_54722) - 8.6))), Value((b_54724 + 0.7)), Value(2.2), Value(2.6), listed({Value(150.0), Value(62.0), Value(52.0)})}; invoke(t112722, NM(113), SITE(74660), t112723, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t112724 = P15_54714; ({ const Value t112725[] = {listed({listed({Value((num(x_54722) - 2.2)), Value((b_54724 + 0.3))}), listed({Value((num(x_54722) - 2.1)), Value((b_54724 + 0.9))}), listed({Value((num(x_54722) - 1.2)), Value((b_54724 + 1.45))}), listed({add(x_54722, Value(0.8)), Value((b_54724 + 1.45))}), listed({add(x_54722, Value(1.6)), Value((b_54724 + 0.95))}), listed({add(x_54722, Value(2.2)), Value((b_54724 + 0.8))}), listed({add(x_54722, Value(2.2)), Value((b_54724 + 0.3))})}), ({ Value t112726 = listed({listed({Value(176.0), Value(180.0), Value(182.0)}), listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(210.0), Value(208.0), Value(200.0)})}); element(t112726, Jmod(e_54720, 4.0)); }), Value(less(get(T5_54713, NM(265), SITE(74661)), Value(1.4), 1))}; invoke(t112724, NM(275), SITE(74662), t112725, uint32_t(3)); }); });
}
}
(void)({ const Value t112727 = P15_54714; ({ const Value t112728[] = {add(x_54722, Value((d_54721 * (lorry_54723 ? 8.4 : 2.2)))), Value((b_54724 + 0.9)), Value(1.7), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(0.7)}; invoke(t112727, NM(287), SITE(74663), t112728, uint32_t(6)); }); });
(void)({ const Value t112729 = P15_54714; ({ const Value t112730[] = {Value((num(x_54722) - (d_54721 * (lorry_54723 ? 6.0 : 2.2)))), Value((b_54724 + 0.9)), Value(1.4), listed({Value(226.0), Value(50.0), Value(40.0)}), Value(0.9), Value(0.7)}; invoke(t112729, NM(287), SITE(74664), t112730, uint32_t(6)); }); });
}
} }
(void)({ const Value t112731 = P15_54714; ({ const Value t112732[] = {Value((-128.0)), Value(D10_54715), Value(0.8), Value(7.4), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t112731, NM(113), SITE(74665), t112732, uint32_t(5)); }); });
(void)({ const Value t112733 = P15_54714; ({ const Value t112734[] = {Value((-128.0)), Value((D10_54715 + 4.4)), Value(12.0), Value(3.0), listed({Value(38.0), Value(82.0), Value(146.0)})}; invoke(t112733, NM(113), SITE(74666), t112734, uint32_t(5)); }); });
if (less(get(T5_54713, NM(265), SITE(74667)), Value(1.0), 1)) {
(void)({ const Value t112735 = P15_54714; ({ const Value t112736[] = {listed({listed({listed({Value((-126.0)), Value((D10_54715 + 6.6))}), listed({Value((-119.0)), Value((D10_54715 + 6.6))})}), listed({listed({Value((-126.0)), Value((D10_54715 + 5.4))}), listed({Value((-121.0)), Value((D10_54715 + 5.4))})})}), listed({Value(232.0), Value(234.0), Value(232.0)}), Value(0.9)}; invoke(t112735, NM(276), SITE(74668), t112736, uint32_t(3)); }); });
}
return undefined;
}
// port 17778
Value w8074(const Call& c) { Globals& G = *now_; (void)c;     Value X_54892 = c[0]; Value z_54893 = c[1]; Value base10_54894 = c[2]; Value k_54895 = c[3]; Value sd_54896 = c[4]; Value w_54897 = c[5]; 
Value V5_54898 = get(G.LEVEL2_723, NM(417), SITE(74999)); Value B13_54899 = ({ const Value t113305[] = {w_54897, X_54892}; call(G.far2_543, undefined, t113305, uint32_t(2)); }); Value q2_54900 = ({ const Value t113306[] = {sd_54896, add(Value(1440.0), k_54895), Value((num(X_54892) / ((num(z_54893) * 0.22) + 90.0)))}; call(G.noise_261, undefined, t113306, uint32_t(3)); });
if (less(z_54893, Value(62.0), 0)) {
return Value((num(base10_54894) - 0.8));
}
if (less(z_54893, Value(80.0), 0)) {
return Value(({ Value t113307 = add(V5_54898, Value(2.6)); Jmax(num(t113307), (num(base10_54894) - 5.0)); }));
}
if (((less(z_54893, Value(262.0), 0) && less(z_54893, B13_54899, 0)) || (less(z_54893, Value(300.0), 0) && less(B13_54899, Value(262.0), 1)))) {
return Value((num(V5_54898) - 4.0));
}
if (less(z_54893, Value(1000.0), 0)) {
return ({ Value t113308 = add(V5_54898, Value(5.6)); add(t113308, Value((0.5 * num(q2_54900)))); });
}
return ({ Value t113312 = ({ Value t113311 = add(V5_54898, Value(8.0)); add(t113311, Value(({ double t113310 = (less(z_54893, Value(3000.0), 1) ? 26.0 : 9.0); (t113310 * num(add(Value(0.5), ({ const Value t113309[] = {sd_54896, add(Value(1441.0), k_54895), Value((num(X_54892) / ((num(z_54893) * 0.8) + 300.0)))}; call(G.noise_261, undefined, t113309, uint32_t(3)); })))); }))); }); add(t113312, Value((2.0 * num(q2_54900)))); });
}
// function 18500
Value w8135(const Call& c) { (void)c;   const double mid5_55280 = num(c.fn->held_()[0]);  Value e_55281 = c[0]; 
return add(Value(mid5_55280), e_55281);
}
// clock2 21028
Value w8278(const Call& c) { (void)c;     Value start3_55929 = c[0]; Value rate_55930 = c[1]; Value seconds_55931 = c[2]; 
return add(start3_55929, Value(((num(seconds_55931) * num(rate_55930)) / 3600.0)));
}
// straw 21069
Value w8286(const Call& c) { Globals& G = *now_; (void)c;     Value id_55955 = c[0]; Value c2_55956 = c[1]; Value doy_55957 = c[2]; Value up6_55958 = c[3]; 
if ((!truthy(element(G.LANDS_821, id_55955)) || less(up6_55958, Value(900.0), 0))) {
return c2_55956;
}
double D10_55959 = (100.0 + ((num(up6_55958) - 900.0) * 0.046)); double k_55960 = ({ Value t115712 = ({ const Value t115708[] = {up6_55958, Value(900.0), Value(1350.0)}; call(G.ease_259, undefined, t115708, uint32_t(3)); }); (num(t115712) * ({ double t115711 = (1.0 - num(({ const Value t115709[] = {doy_55957, Value((D10_55959 - 14.0)), Value((D10_55959 + 12.0))}; call(G.ease_259, undefined, t115709, uint32_t(3)); }))); Jmax(t115711, num(({ const Value t115710[] = {doy_55957, Value((292.0 - ((num(up6_55958) - 900.0) * 0.014))), Value(326.0)}; call(G.ease_259, undefined, t115710, uint32_t(3)); }))); })); });
if ((k_55960 <= 0.0)) {
return c2_55956;
}
double u_55961 = ((0.86 * k_55960) * num(({ const Value t115713[] = {Value(({ Value t115715 = element(c2_55956, 1.0); (num(t115715) - ({ Value t115714 = element(c2_55956, 0.0); Jmax(num(t115714), num(element(c2_55956, 2.0))); })); })), Value(1.0), Value(9.0)}; call(G.ease_259, undefined, t115713, uint32_t(3)); }))); double l_55962 = (num(({ Value t115717 = ({ Value t115716 = element(c2_55956, 0.0); add(t115716, element(c2_55956, 1.0)); }); add(t115717, element(c2_55956, 2.0)); })) / 280.0);
return ((u_55961 > 0.0) ? listed({({ const Value t115718[] = {element(c2_55956, 0.0), Value((152.0 * l_55962)), Value(u_55961)}; call(G.mix3_257, undefined, t115718, uint32_t(3)); }), ({ const Value t115719[] = {element(c2_55956, 1.0), Value((128.0 * l_55962)), Value(u_55961)}; call(G.mix3_257, undefined, t115719, uint32_t(3)); }), ({ const Value t115720[] = {element(c2_55956, 2.0), Value((82.0 * l_55962)), Value(u_55961)}; call(G.mix3_257, undefined, t115720, uint32_t(3)); })}) : c2_55956);
}
// soft 21678
Value w8343(const Call& c) { (void)c;     Value v_56166 = c[0]; 
(void)(v_56166 = (less(v_56166, Value(0.0), 0) ? Value(0.0) : (less(v_56166, Value(1.0), 1) ? Value(1.0) : v_56166)));
return Value(({ double t116020 = ({ Value t116019 = v_56166; (num(t116019) * num(v_56166)); }); (t116020 * (3.0 - (2.0 * num(v_56166)))); }));
}
// lamp2 22729
Value w8353(const Call& c) { Globals& G = *now_; (void)c;     Value f3_56203 = c[0]; Value dim15_56204 = c[1]; 
double up6_56205 = ({ double t116090 = std::sin(({ Value t116089 = ({ const Value t116088[] = {add(f3_56203, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp5_889, undefined, t116088, uint32_t(3)); }); (num(t116089) * G.RAD3_888); })); (t116090 / std::sin((48.0 * G.RAD3_888))); }); Value seen2_56206 = ({ const Value t116091[] = {Value((2.0 * num(f3_56203)))}; call(G.round2_894, undefined, t116091, uint32_t(1)); }); double coat3_56207 = ({ double t116094 = (0.05 + (0.15 * num(({ const Value t116092[] = {Value(5.0), Value(14.0), f3_56203}; call(G.soft2_890, undefined, t116092, uint32_t(3)); })))); (t116094 + (0.3 * Jpow(std::sin(({ double t116093 = Jmax(0.0, (num(f3_56203) - 3.0)); (t116093 * G.RAD3_888); })), 2.0))); });
return listed({({ const Value t116095[] = {Value(({ double t116097 = (coat3_56207 * num(seen2_56206)); (t116097 + (0.08 * num(({ const Value t116096[] = {Value(20.0), Value(70.0), f3_56203}; call(G.soft2_890, undefined, t116096, uint32_t(3)); })))); })), Value(0.0), Value(0.7)}; call(G.clamp5_889, undefined, t116095, uint32_t(3)); }), ({ const Value t116098[] = {Value(({ double t116102 = ((up6_56205 < 1.0) ? (((1.0 - up6_56205) * 0.82) * num(dim15_56204)) : 0.0); (t116102 + ({ double t116101 = (0.1 * (1.0 - num(({ const Value t116099[] = {Value(0.03), Value(0.3), seen2_56206}; call(G.soft2_890, undefined, t116099, uint32_t(3)); })))); (t116101 * num(({ const Value t116100[] = {Value((-24.0)), Value((-4.0)), f3_56203}; call(G.soft2_890, undefined, t116100, uint32_t(3)); }))); })); })), Value(0.0), Value(0.85)}; call(G.clamp5_889, undefined, t116098, uint32_t(3)); })});
}
// function 26320
Value w8429(const Call& c) { (void)c;     Value a2_56530 = c[0]; 
return element(a2_56530, 0.0);
}
// wait 29341
Value w8550(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_56863 = c[0]; 
return Value((3600.0 * num(({ Value t117519 = get(q2_56863, NM(1586), SITE(77584)); add(t117519, Value(({ double t117518 = ({ Value t117516 = get(q2_56863, NM(331), SITE(77585)); (num(t117516) - num(get(q2_56863, NM(1586), SITE(77586)))); }); (t117518 * (-std::log((1.0 - (0.985 * num(({ const Value t117517 = self; invoke(t117517, NM(1305), SITE(77587), nullptr, uint32_t(0)); }))))))); }))); }))));
}
// function 29563
Value w8572(const Call& c) { (void)c;   const Value s2_56978 = c.fn->held_()[0];  Value o_56996 = c[0]; 
return Value((less(get(o_56996, NM(78), SITE(78016)), s2_56978, 0) && ({ Value t117933 = get(o_56996, NM(78), SITE(78017)); less(t117933, Value((num(s2_56978) - 130.0)), 1); })));
}
// function 30334
Value w8649(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value me_57360 = c.fn->held_()[0]; const double u_57370 = num(c.fn->held_()[1]); const double far7_57372 = num(c.fn->held_()[2]); const Value o_57369 = c.fn->held_()[3]; const Value want_57358 = c.fn->held_()[4]; const Value T5_57359 = c.fn->held_()[5]; Box* when2_57363 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* need3_57362 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* who3_57364 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value b_57373 = c[0]; Value n3_57374 = c[1]; 
double t0_57375 = Jmax(0.0, (({ double t118883 = ({ double t118882 = ({ Value t118881 = get(b_57373, NM(78), SITE(79042)); (num(t118881) - num(get(b_57373, NM(203), SITE(79043)))); }); (t118882 - num(get(me_57360, NM(78), SITE(79044)))); }); (t118883 - num(get(me_57360, NM(203), SITE(79045)))); }) / u_57370)); double t1_57376 = (num(({ double t118886 = ({ Value t118885 = ({ Value t118884 = get(b_57373, NM(78), SITE(79046)); add(t118884, get(b_57373, NM(203), SITE(79047))); }); (num(t118885) - num(get(me_57360, NM(78), SITE(79048)))); }); add(Value(t118886), get(me_57360, NM(203), SITE(79049))); })) / u_57370);
if (((t0_57375 > far7_57372) || (t1_57376 < 0.0))) {
return undefined;
}
double near13_57377 = ((({ double t118888 = ({ Value t118887 = get(b_57373, NM(78), SITE(79050)); (num(t118887) - num(get(b_57373, NM(203), SITE(79051)))); }); (t118888 - num(get(me_57360, NM(78), SITE(79052)))); }) < 0.0) ? 0.02 : t0_57375); Value y2_57378 = ({ const Value t118889 = self; ({ const Value t118890[] = {o_57369, b_57373, n3_57374, Value(near13_57377), Value(less(get(o_57369, NM(145), SITE(79053)), Value(0.0), 1))}; invoke(t118889, NM(2089), SITE(79054), t118890, uint32_t(5)); }); }); double dy_57379 = (num(({ const Value t118891 = self; ({ const Value t118892[] = {Value(near13_57377)}; invoke(t118891, NM(136), SITE(79055), t118892, uint32_t(1)); }); })) - num(y2_57378)); double p_57380 = (num(({ Value t118894 = ({ Value t118893 = get(b_57373, NM(4), SITE(79056)); add(t118893, get(me_57360, NM(4), SITE(79057))); }); add(t118894, Value(G.AIR3_1129)); })) - std::fabs(dy_57379));
if (((p_57380 <= 0.0) || (p_57380 > 2.3))) {
return undefined;
}
double side7_57381 = (((std::fabs(dy_57379) < 0.9) && (std::fabs((num(want_57358) - num(get(T5_57359, NM(581), SITE(79061))))) > 0.3)) ? Jsign((num(get(T5_57359, NM(581), SITE(79058))) - num(want_57358))) : ((std::fabs(dy_57379) > 0.25) ? Jsign(dy_57379) : ({ const double t118896 = Jsign(({ Value t118895 = get(me_57360, NM(8), SITE(79059)); (num(t118895) - num(get(b_57373, NM(8), SITE(79060)))); })); truthy(t118896) ? t118896 : 1.0; })));
if (((t0_57375 < (num(when2_57363->v) - 0.05)) || ((std::fabs((t0_57375 - num(when2_57363->v))) <= 0.05) && (p_57380 > std::fabs(num(need3_57362->v)))))) {
{
(void)(when2_57363->v = Value(t0_57375));
(void)(need3_57362->v = Value((p_57380 * side7_57381)));
(void)(who3_57364->v = o_57369);
}
}
return undefined;
}
// m3 30645
Value w8686(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value r_57590 = c.fn->held_()[0]; const Value o_57580 = c.fn->held_()[1]; const Value h4_57592 = c.fn->held_()[2];  Value k_57599 = c[0]; 
return made(SHAPE(1420), {Value(({ double t119314 = (num(get(r_57590, NM(139), SITE(79415))) - num(k_57599)); Jmin(t119314, (num(({ const Value t119312 = self; ({ const Value t119313[] = {o_57580}; invoke(t119312, NM(139), SITE(79416), t119313, uint32_t(1)); }); })) - num(h4_57592))); })), Value(({ Value t119317 = add(get(r_57590, NM(139), SITE(79417)), k_57599); Jmax(num(t119317), num(add(({ const Value t119315 = self; ({ const Value t119316[] = {o_57580}; invoke(t119315, NM(139), SITE(79418), t119316, uint32_t(1)); }); }), h4_57592))); }))});
}
// function 31044
Value w8723(const Call& c) { (void)c;   const Value o_57782 = c.fn->held_()[0]; const Value a2_57787 = c.fn->held_()[1]; const Value z_57788 = c.fn->held_()[2]; const Value h4_57786 = c.fn->held_()[3];  Value e2_57795 = c[0]; 
return Value(((({ Value t119873 = get(get(e2_57795, NM(726), SITE(80005)), NM(145), SITE(80006)); !equal(t119873, get(o_57782, NM(145), SITE(80007))); }) && !(({ double t119874 = (Jmin(num(a2_57787), num(z_57788)) - num(h4_57786)); less(Value(t119874), add(get(e2_57795, NM(127), SITE(80008)), Value(0.05)), 1); }) || ({ Value t119875 = add(Value(Jmax(num(a2_57787), num(z_57788))), h4_57786); less(t119875, Value((num(get(e2_57795, NM(126), SITE(80009))) - 0.05)), 0); }))) && !(({ double t119876 = (num(a2_57787) - num(h4_57786)); less(Value(t119876), get(e2_57795, NM(127), SITE(80010)), 1); }) || ({ Value t119877 = add(a2_57787, h4_57786); less(t119877, get(e2_57795, NM(126), SITE(80011)), 0); }))));
}
// slow 31358
Value w8737(const Call& c) { (void)c;     Value q2_57930 = c[0]; 
return Value(equal(get(q2_57930, NM(164), SITE(80516)), TX(2048)));
}
// creep 33267
Value w8951(const Call& c) { Globals& G = *now_; (void)c;     Value t_58709 = c[0]; 
return made(SHAPE(1483), {Value(0.2), Value(((-num(G.PI3_1197)) / 2.0)), Value(1.0), listed({Value(0.3), Value((0.16 + (0.05 * num(({ const Value t122807[] = {Value((num(t_58709) * 5.0))}; call(G.sin2_1192, undefined, t122807, uint32_t(1)); })))))}), listed({Value(0.26), Value(0.04)}), listed({listed({Value(0.12), Value((-0.74))}), listed({Value((-0.02)), Value((-0.72))})}), Value((-0.1))});
}
// iguanaReady 36533
Value w8997(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.IG_1290, NM(1251), SITE(83252)))) {
return undefined;
}
(void)({ const double t123157 = 1.0; set(G.IG_1290, NM(1251), Value(t123157), SITE(83253)); t123157; });
(void)({ Value t123161 = G.IG_1290; ({ const Value t123160 = ({ const Value t123158[] = {({ const Value t123159[] = {get(G.IG_1290, NM(644), SITE(83254)), Value(0.5)}; call(G.smooth_1229, undefined, t123159, uint32_t(2)); })}; call(G.P6_1274, undefined, t123158, uint32_t(1)); }); set(t123161, NM(127), t123160, SITE(83255)); t123160; }); });
(void)({ Value t123165 = G.IG_1290; ({ const Value t123164 = ({ const Value t123162[] = {({ const Value t123163[] = {get(G.IG_1290, NM(667), SITE(83256)), Value(0.55)}; call(G.smooth_1229, undefined, t123163, uint32_t(2)); })}; call(G.P6_1274, undefined, t123162, uint32_t(1)); }); set(t123165, NM(203), t123164, SITE(83257)); t123164; }); });
(void)({ Value t123169 = G.IG_1290; ({ const Value t123168 = ({ const Value t123166[] = {({ const Value t123167[] = {Value(0.12), Value((-0.62)), Value(31.0), Value(function(w8998, "", 1, {}, 2)), Value(function(w8999, "", 1, {}, 2))}; call(G.spines_1289, undefined, t123167, uint32_t(5)); })}; call(G.P6_1274, undefined, t123166, uint32_t(1)); }); set(t123169, NM(961), t123168, SITE(83258)); t123168; }); });
Value s2_58921 = TX(2);
{ double i_58924 = 0.0;
for (; (i_58924 < 11.0); (i_58924 = (i_58924 + 1.0))) {
{
double X_58925 = ((-0.4) - (i_58924 * 0.076)); double w_58926 = (0.02 + (0.003 * Jmod(i_58924, 3.0)));
(void)(s2_58921 = ({ Value t123175 = s2_58921; add(t123175, glue({TX(260), Value((X_58925 + w_58926)), TX(231), add(({ const Value t123171[] = {G.TOP2_1286, Value((X_58925 + w_58926))}; call(G.at3_1288, undefined, t123171, uint32_t(2)); }), Value(0.004)), TX(1973), Value((X_58925 - (w_58926 * 0.7))), TX(231), add(({ const Value t123172[] = {G.TOP2_1286, Value((X_58925 - (w_58926 * 0.7)))}; call(G.at3_1288, undefined, t123172, uint32_t(2)); }), Value(0.004)), TX(1973), Value((X_58925 - (w_58926 * 1.3))), TX(231), Value((num(({ const Value t123173[] = {G.LOW3_1287, Value((X_58925 - (w_58926 * 1.3)))}; call(G.at3_1288, undefined, t123173, uint32_t(2)); })) - 0.004)), TX(1973), Value((X_58925 + (w_58926 * 0.4))), TX(231), Value((num(({ const Value t123174[] = {G.LOW3_1287, Value((X_58925 + (w_58926 * 0.4)))}; call(G.at3_1288, undefined, t123174, uint32_t(2)); })) - 0.004)), TX(3766)})); }));
}
} }
(void)({ Value t123178 = G.IG_1290; ({ const Value t123177 = ({ const Value t123176[] = {s2_58921}; call(G.P6_1274, undefined, t123176, uint32_t(1)); }); set(t123178, NM(986), t123177, SITE(83259)); t123177; }); });
(void)(s2_58921 = TX(2));
for (Walk t123179(listed({Value(0.1), Value(0.0), Value((-0.1)), Value((-0.2))})); t123179.next();) { Value X_58927 = t123179.now();
(void)(s2_58921 = ({ Value t123182 = s2_58921; add(t123182, glue({TX(260), add(X_58927, Value(0.022)), TX(231), ({ const Value t123180[] = {G.TOP2_1286, X_58927}; call(G.at3_1288, undefined, t123180, uint32_t(2)); }), TX(462), add(X_58927, Value(0.008)), TX(1772), add(X_58927, Value(0.012)), TX(6922), Value((num(X_58927) - 0.012)), TX(1772), Value((num(X_58927) - 0.02)), TX(231), ({ const Value t123181[] = {G.TOP2_1286, X_58927}; call(G.at3_1288, undefined, t123181, uint32_t(2)); }), TX(3766)})); }));
}
(void)({ Value t123185 = G.IG_1290; ({ const Value t123184 = ({ const Value t123183[] = {s2_58921}; call(G.P6_1274, undefined, t123183, uint32_t(1)); }); set(t123185, NM(987), t123184, SITE(83260)); t123184; }); });
return undefined;
}
// shut 37342
Value w9033(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_59036 = c[0]; Value side7_59037 = c[1]; Value t123338 = c[2]; if (t123338.undef()) t123338 = Value(0.0); Value r_59038 = t123338; 
Value w_59039 = get(self, NM(4), SITE(83385)); Value l_59040 = ({ const Value t123339 = w_59039; ({ const Value t123340[] = {Value((({ double t123341 = (num(X_59036) - num(r_59038)); (t123341 - num(get(G.STOP_813, NM(131), SITE(83386)))); }) - 60.0)), add(({ Value t123342 = add(X_59036, r_59038); add(t123342, get(G.STOP_813, NM(131), SITE(83387))); }), Value(60.0))}; invoke(t123339, NM(75), SITE(83388), t123340, uint32_t(2)); }); });
for (Walk t123343(l_59040); t123343.next();) { Value i_59042 = t123343.now();
{
Value k_59043 = get(i_59042, NM(57), SITE(83389));
if (((((equal(k_59043, TX(65)) || equal(k_59043, TX(48))) || equal(k_59043, TX(49))) || equal(k_59043, TX(649))) || equal(k_59043, TX(977)))) {
{
if ((({ Value t123344 = add(X_59036, r_59038); less(t123344, get(i_59042, NM(78), SITE(83390)), 1); }) && ({ double t123345 = (num(X_59036) - num(r_59038)); less(Value(t123345), get(i_59042, NM(76), SITE(83391)), 0); }))) {
return k_59043;
}
}
} else {
if (equal(k_59043, TX(61))) {
{
if ((({ Value t123346 = add(X_59036, r_59038); less(t123346, get(i_59042, NM(78), SITE(83392)), 1); }) && ({ double t123348 = (num(X_59036) - num(r_59038)); less(Value(t123348), ({ const Value t123347 = get(i_59042, NM(76), SITE(83393)); !t123347.none() ? t123347 : get(i_59042, NM(78), SITE(83394)); }), 0); }))) {
return k_59043;
}
}
} else {
if ((equal(k_59043, TX(41)) || equal(k_59043, TX(42)))) {
{
if (truthy((less(side7_59037, Value(0.0), 1) ? Value(({ double t123349 = std::fabs((num(X_59036) - num(get(i_59042, NM(78), SITE(83395))))); less(Value(t123349), add(add(get(G.STOP_813, NM(131), SITE(83396)), Value(45.0)), r_59038), 0); })) : ({ const Value t123351 = get(i_59042, NM(511), SITE(83397)); !truthy(t123351) ? t123351 : Value(({ double t123350 = std::fabs((num(X_59036) - num(get(i_59042, NM(78), SITE(83398))))); less(Value(t123350), add(Value(60.0), r_59038), 0); })); })))) {
return k_59043;
}
}
} else {
if (equal(k_59043, TX(230))) {
{
if (({ double t123352 = std::fabs((num(X_59036) - num(get(i_59042, NM(78), SITE(83399))))); less(Value(t123352), add(Value(30.0), r_59038), 0); })) {
return k_59043;
}
}
}
}
}
}
}
}
Value C6_59041 = get(w_59039, NM(1430), SITE(83400));
if (truthy(({ Value t123354; t123354 = ({ const Value t123355 = C6_59041; if (t123355.none()) goto L123353; get(t123355, NM(975), SITE(83401)); }); L123353: t123354; }))) {
{
double n3_59044 = std::floor((num(X_59036) / 6000.0));
{ double j_59045 = (n3_59044 - 1.0);
for (; (j_59045 <= (n3_59044 + 1.0)); (j_59045 = (j_59045 + 1.0))) {
{
Value q2_59046 = ({ const Value t123357 = C6_59041; ({ const Value t123358[] = {Value(j_59045)}; invoke(t123357, NM(975), SITE(83402), t123358, uint32_t(1)); }); });
if (truthy(({ const Value t123360 = q2_59046; !truthy(t123360) ? t123360 : Value(({ double t123359 = std::fabs((num(get(q2_59046, NM(78), SITE(83403))) - num(X_59036))); less(Value(t123359), add(Value(34.0), r_59038), 0); })); }))) {
return TX(6932);
}
}
} }
}
}
if (truthy(({ const Value t123361 = lengthOf(l_59040, SITE(83404)); !truthy(t123361) ? t123361 : Value(equal(r_59038, Value(0.0))); }))) {
{
for (Walk t123362(l_59040); t123362.next();) { Value i_59047 = t123362.now();
if ((((equal(get(i_59047, NM(57), SITE(83405)), TX(204)) && less(side7_59037, Value(0.0), 0)) && less(get(i_59047, NM(139), SITE(83406)), Value(130.0), 0)) && (std::fabs((num(get(i_59047, NM(78), SITE(83407))) - num(X_59036))) < 26.0))) {
return TX(204);
}
}
}
}
return TX(2);
}
// park 39320
Value w9210(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_59795 = get(self, NM(141), SITE(84825)); Value land2_59796 = get(get(get(self, NM(4), SITE(84826)), NM(79), SITE(84827)), NM(748), SITE(84828)); Value R5_59797 = ({ const Value t125578 = ({ Value t125577 = G.PARKED_1438; element(t125577, get(get(get(self, NM(4), SITE(84829)), NM(79), SITE(84830)), NM(50), SITE(84831))); }); truthy(t125578) ? t125578 : get(G.PARKED_1438, NM(717), SITE(84832)); }); Value c2_59798 = get(land2_59796, NM(297), SITE(84833));
(void)({ const Value t125580 = self; Value t125579 = get(t125580, NM(577), SITE(84834)); if (!truthy(t125579)) { t125579 = made(SHAPE(424), {Value(0.0)}); set(t125580, NM(577), t125579, SITE(84835)); } t125579; });
for (Walk t125581(listed({listed({element(R5_59797, 0.0), Value(23.0), Value(0.8)}), listed({element(R5_59797, 1.0), Value((-26.0)), Value(0.55)})})); t125581.next();) { const Value t125582 = listOf(t125581.now()); Value l_59799 = element(t125582, 0.0); Value at15_59800 = element(t125582, 1.0); Value odds_59801 = element(t125582, 2.0);
{
if (less(({ const Value t125583 = self; invoke(t125583, NM(158), SITE(84836), nullptr, uint32_t(0)); }), odds_59801, 1)) {
continue;
}
Value k_59802 = element(l_59799, double(i32(({ Value t125585 = ({ const Value t125584 = self; invoke(t125584, NM(158), SITE(84837), nullptr, uint32_t(0)); }); (num(t125585) * num(lengthOf(l_59799, SITE(84838)))); })) | i32(0.0))); Value rear2_59803 = (equal(k_59802, TX(141)) ? ({ Value t125588 = G.HAULS_1439; element(t125588, double(i32(({ Value t125587 = ({ const Value t125586 = self; invoke(t125586, NM(158), SITE(84839), nullptr, uint32_t(0)); }); (num(t125587) * num(lengthOf(G.HAULS_1439, SITE(84840)))); })) | i32(0.0))); }) : TX(2)); Value len2_59804 = get(f704(k_59802, rear2_59803), NM(59), SITE(84841)); Value g_59805 = made(SHAPE(1502), {TX(463), get(G.YARD_1348, NM(562), SITE(84842)), Value(0.0), Value((-2.0)), k_59802, rear2_59803, Value(1.0), len2_59804, ({ Value t125589 = add(get(i_59795, NM(78), SITE(84843)), at15_59800); add(t125589, Value((less(at15_59800, Value(0.0), 1) ? ((num(len2_59804) / 2.0) - 7.0) : 0.0))); }), Value(0.0), Value(99.0), element(c2_59798, double(i32(({ Value t125591 = ({ const Value t125590 = self; invoke(t125590, NM(158), SITE(84844), nullptr, uint32_t(0)); }); (num(t125591) * num(lengthOf(c2_59798, SITE(84845)))); })) | i32(0.0))), TX(2488), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t125592 = self; invoke(t125592, NM(158), SITE(84846), nullptr, uint32_t(0)); })) * 1000000.0))), Value(true), Value(1000000000.0), Value(true), Value(true)});
(void)({ const Value t125593 = get(g_59805, NM(1058), SITE(84847)); set(g_59805, NM(78), t125593, SITE(84848)); t125593; });
Value L3_59806 = (equal(Value(kindOf(get(land2_59796, NM(1475), SITE(84852)))), TX(125)) ? ({ const Value t125594 = land2_59796; ({ const Value t125595[] = {k_59802, get(self, NM(577), SITE(84849))}; invoke(t125594, NM(1475), SITE(84850), t125595, uint32_t(2)); }); }) : ({ Value t125597; t125597 = ({ const Value t125598 = get(land2_59796, NM(1475), SITE(84851)); if (t125598.none()) goto L125596; element(t125598, k_59802); }); L125596: t125597; }));
if (truthy(({ const Value t125601 = L3_59806; !truthy(t125601) ? t125601 : Value(({ Value t125600 = ({ const Value t125599 = self; invoke(t125599, NM(158), SITE(84853), nullptr, uint32_t(0)); }); less(t125600, element(L3_59806, 1.0), 0); })); }))) {
(void)({ const Value t125604 = element(({ const Value t125602[] = {element(L3_59806, 0.0), ({ const Value t125603 = self; invoke(t125603, NM(158), SITE(84854), nullptr, uint32_t(0)); })}; call(G.pick2_1049, undefined, t125602, uint32_t(2)); }), 0.0); set(g_59805, NM(738), t125604, SITE(84855)); t125604; });
}
(void)({ const Value t125605 = get(self, NM(204), SITE(84856)); ({ const Value t125606[] = {g_59805}; invoke(t125605, NM(2), SITE(84857), t125606, uint32_t(1)); }); });
}
}
return undefined;
}
// seats 42673
Value w9298(const Call& c) { Globals& G = *now_; (void)c;     Value T5_60125 = c[0]; 
return listed({listed({Value(({ Value t126856 = get(T5_60125, NM(7), SITE(85990)); (num(t126856) - G.SEAT2_1446); })), Value((G.TZ_1447 - 0.04)), Value(1.0)}), listed({({ Value t126857 = get(T5_60125, NM(7), SITE(85991)); add(t126857, Value(G.SEAT2_1446)); }), Value((G.TZ_1447 - 0.04)), Value((-1.0))}), listed({Value((({ Value t126858 = get(T5_60125, NM(7), SITE(85992)); (num(t126858) - G.SEAT2_1446); }) - 0.16)), Value((G.TZ_1447 + 0.42)), Value(1.0)}), listed({add(({ Value t126859 = get(T5_60125, NM(7), SITE(85993)); add(t126859, Value(G.SEAT2_1446)); }), Value(0.16)), Value((G.TZ_1447 + 0.42)), Value((-1.0))})});
}
// function 44519
static Sleeper g9350(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60273 = c[0]; 
Value a2_60274 = ({ const Value t127732 = S37_60273; ({ const Value t127733[] = {TX(1008)}; invoke(t127732, NM(1064), SITE(86642), t127733, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t127734 = a2_60274; ({ const Value t127735[] = {get(S37_60273, NM(7), SITE(86643)), get(S37_60273, NM(139), SITE(86644))}; invoke(t127734, NM(1062), SITE(86645), t127735, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127736 = a2_60274; ({ const Value t127737[] = {TX(1258), ({ const Value t127738 = S37_60273; ({ const Value t127739[] = {Value(5.0), Value(9.0)}; invoke(t127738, NM(146), SITE(86646), t127739, uint32_t(2)); }); }), made(SHAPE(140), {TX(1541)})}; invoke(t127736, NM(1066), SITE(86647), t127737, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t127740 = a2_60274; ({ const Value t127741[] = {TX(800), Value(1.6)}; invoke(t127740, NM(1066), SITE(86648), t127741, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127742 = a2_60274; ({ const Value t127743[] = {TX(800), Value(1.6), made(SHAPE(231), {Value((-num(get(a2_60274, NM(145), SITE(86649)))))})}; invoke(t127742, NM(1066), SITE(86650), t127743, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t127744 = a2_60274; ({ const Value t127745[] = {TX(1320), Value(2.5), made(SHAPE(140), {TX(1541)})}; invoke(t127744, NM(1066), SITE(86651), t127745, uint32_t(3)); }); })});
if (truthy(({ const Value t127746 = S37_60273; ({ const Value t127747[] = {Value(0.6)}; invoke(t127746, NM(254), SITE(86652), t127747, uint32_t(1)); }); }))) {
{
Value b_60275 = ({ const Value t127748 = S37_60273; ({ const Value t127749[] = {({ const Value t127750 = S37_60273; ({ const Value t127751[] = {TX(40), TX(996), TX(995), TX(1240)}; invoke(t127750, NM(1063), SITE(86653), t127751, uint32_t(4)); }); })}; invoke(t127748, NM(1064), SITE(86654), t127749, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t127752 = b_60275; ({ const Value t127753[] = {add(get(S37_60273, NM(7), SITE(86655)), Value(1.0)), get(S37_60273, NM(139), SITE(86656))}; invoke(t127752, NM(1062), SITE(86657), t127753, uint32_t(2)); }); })});
(void)({ const double t127754 = 1.0; set(a2_60274, NM(145), Value(t127754), SITE(86658)); t127754; });
(void)(co_await Each{({ const Value t127755 = b_60275; ({ const Value t127756[] = {TX(67), Value(3.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t127755, NM(1066), SITE(86659), t127756, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t127757 = S37_60273; ({ const Value t127758[] = {({ const Value t127759 = b_60275; ({ const Value t127760[] = {TX(800), Value(3.0), made(SHAPE(231), {({ const Value t127761 = S37_60273; ({ const Value t127762[] = {Value((-1.0)), Value(1.0)}; invoke(t127761, NM(1063), SITE(86660), t127762, uint32_t(2)); }); })})}; invoke(t127759, NM(1066), SITE(86661), t127760, uint32_t(3)); }); }), ({ const Value t127763 = a2_60274; ({ const Value t127764[] = {TX(1086), Value(3.0)}; invoke(t127763, NM(1066), SITE(86662), t127764, uint32_t(2)); }); })}; invoke(t127757, NM(300), SITE(86663), t127758, uint32_t(2)); }); })});
if (truthy(({ const Value t127765 = S37_60273; ({ const Value t127766[] = {Value(0.35)}; invoke(t127765, NM(254), SITE(86664), t127766, uint32_t(1)); }); }))) {
{
Value c2_60276 = ({ const Value t127767 = S37_60273; ({ const Value t127768[] = {TX(1008)}; invoke(t127767, NM(1064), SITE(86665), t127768, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t127769 = c2_60276; ({ const Value t127770[] = {add(get(S37_60273, NM(7), SITE(86666)), Value(2.0)), get(S37_60273, NM(139), SITE(86667))}; invoke(t127769, NM(1062), SITE(86668), t127770, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127771 = S37_60273; ({ const Value t127772[] = {({ const Value t127773 = c2_60276; ({ const Value t127774[] = {TX(800), Value(3.0), made(SHAPE(231), {Value((-num(get(b_60275, NM(145), SITE(86669)))))})}; invoke(t127773, NM(1066), SITE(86670), t127774, uint32_t(3)); }); }), ({ const Value t127775 = b_60275; ({ const Value t127776[] = {TX(1256), Value(3.0)}; invoke(t127775, NM(1066), SITE(86671), t127776, uint32_t(2)); }); })}; invoke(t127771, NM(300), SITE(86672), t127772, uint32_t(2)); }); })});
(void)({ const Value t127777 = S37_60273; ({ const Value t127778[] = {({ const Value t127779 = c2_60276; invoke(t127779, NM(581), SITE(86673), nullptr, uint32_t(0)); })}; invoke(t127777, NM(343), SITE(86674), t127778, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t127780 = S37_60273; ({ const Value t127781[] = {({ const Value t127782 = a2_60274; ({ const Value t127783[] = {TX(1442), Value(1.6)}; invoke(t127782, NM(1066), SITE(86675), t127783, uint32_t(2)); }); }), ({ const Value t127784 = b_60275; ({ const Value t127785[] = {TX(1442), Value(1.6)}; invoke(t127784, NM(1066), SITE(86676), t127785, uint32_t(2)); }); })}; invoke(t127780, NM(300), SITE(86677), t127781, uint32_t(2)); }); })});
(void)({ const Value t127786 = S37_60273; ({ const Value t127787[] = {({ const Value t127788 = b_60275; invoke(t127788, NM(581), SITE(86678), nullptr, uint32_t(0)); })}; invoke(t127786, NM(343), SITE(86679), t127787, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t127789 = a2_60274; invoke(t127789, NM(581), SITE(86680), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9350(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9350(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45160
Value w9417(const Call& c) { (void)c;   const Value S37_60452 = c.fn->held_()[0]; const Value who3_60453 = c.fn->held_()[1]; const Value from3_60455 = c.fn->held_()[2]; const Value gap3_60456 = c.fn->held_()[3];  Value __60457 = c[0]; Value i_60458 = c[1]; 
Value a2_60459 = ({ const Value t129092 = S37_60452; ({ const Value t129093[] = {(truthy(({ const Value t129096 = global(NM(175), SITE(87579)); ({ const Value t129097[] = {who3_60453}; invoke(t129096, NM(1504), SITE(87580), t129097, uint32_t(1)); }); })) ? ({ const Value t129094 = S37_60452; ({ const Value t129095[] = {who3_60453}; invoke(t129094, NM(1063), SITE(87578), t129095, uint32_t(1)); }); }) : who3_60453), from3_60455}; invoke(t129092, NM(1064), SITE(87581), t129093, uint32_t(2)); }); });
(void)({ const Value t129098 = a2_60459; const Value t129100 = get(t129098, NM(7), SITE(87582)); const double t129101 = (num(t129100) - ((num(get(a2_60459, NM(145), SITE(87583))) * num(i_60458)) * num(gap3_60456))); set(t129098, NM(7), Value(t129101), SITE(87584)); t129101; });
return a2_60459;
}
// bowl 47079
Value w9612(const Call& c) { Globals& G = *now_; (void)c;     Value K_61172 = c[0]; Value a2_61173 = c[1]; Value x_61174 = c[2]; Value y_61175 = c[3]; Value m3_61176 = c[4]; Value t_61177 = c[5]; Value line9_61178 = c[6]; 
Value P15_61179 = ({ const Value t131021[] = {K_61172, a2_61173, x_61174, y_61175, m3_61176, line9_61178}; call(G.pen2_1554, undefined, t131021, uint32_t(6)); });
(void)({ const Value t131022 = P15_61179; ({ const Value t131023[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.12), Value(0.08)}), listed({Value(0.15), Value(0.0)}), listed({Value((-0.15)), Value(0.0)})}), ({ const Value t131024[] = {({ const Value t131025 = get(a2_61173, NM(171), SITE(89263)); truthy(t131025) ? t131025 : TX(7041); })}; call(t_61177, undefined, t131024, uint32_t(1)); })}; invoke(t131022, NM(307), SITE(89264), t131023, uint32_t(2)); }); });
return undefined;
}
// television 49020
Value w9786(const Call& c) { Globals& G = *now_; (void)c;      
return G.television_1804;
}
// function 49157
Value w9816(const Call& c) { (void)c;   const double x_61929 = num(c.fn->held_()[0]);  Value t_61947 = c[0]; 
return Value((less(Value(x_61929), get(t_61947, NM(78), SITE(90493)), 1) && less(Value(x_61929), get(t_61947, NM(76), SITE(90494)), 0)));
}
// side7 53114
Value f10141(double d_63892, double k_63893, Value hs_63878, double m3_63865, Value K_63855, Value q2_63856, Value time_63862, Value z_63864, double slim4_63871, double H6_63867, double tip2_63870, Value G17_63866) { if (missing(k_63893)) k_63893 = 1.0; 
return ({ const Value t137320 = hs_63878; ({ const Value t137321[] = {Value(function(w10142, "", 1, {Value(d_63892), Value(k_63893), Value(m3_63865), K_63855, q2_63856, time_63862, z_63864, Value(slim4_63871), Value(H6_63867), Value(tip2_63870), G17_63866}, 2))}; invoke(t137320, NM(16), SITE(93505), t137321, uint32_t(1)); }); });
}
// hubclock 54855
Value w10291(const Call& c) { Globals& G = *now_; (void)c;     Value p_65132 = c[0]; Value d_65133 = c[1]; Value t139722 = c[2]; if (t139722.undef()) t139722 = Value(object()); Value s2_65134 = t139722; 
(void)({ const Value t139723 = p_65132; ({ const Value t139724[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t139725 = p_65132; ({ const Value t139726[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(7236)}), listed({Value(0.5), TX(1783)}), listed({Value(1.0), TX(1771)})}; invoke(t139725, NM(266), SITE(95336), t139726, uint32_t(7)); }); })}; invoke(t139723, NM(143), SITE(95337), t139724, uint32_t(4)); }); });
(void)({ const Value t139727 = p_65132; ({ const Value t139728[] = {Value(0.0), Value(0.0), Value(0.14), TX(2520)}; invoke(t139727, NM(143), SITE(95338), t139728, uint32_t(4)); }); });
double h4_65135 = ({ double t139731 = Jmod(num(({ const Value t139729 = d_65133; invoke(t139729, NM(1303), SITE(95339), nullptr, uint32_t(0)); })), 12.0); (t139731 + (num(({ const Value t139730 = d_65133; invoke(t139730, NM(1304), SITE(95340), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_65136 = ({ const Value t139732 = d_65133; invoke(t139732, NM(1304), SITE(95341), nullptr, uint32_t(0)); });
{ double n3_65142 = 0.0;
for (; (n3_65142 < 12.0); (n3_65142 = (n3_65142 + 1.0))) {
(void)({ const Value t139734 = p_65132; ({ const Value t139735[] = {listed({listed({Value((std::sin((({ double t139736 = n3_65142; (t139736 * G.TAU29_1756); }) / 12.0)) * 0.115)), Value((std::cos((({ double t139737 = n3_65142; (t139737 * G.TAU29_1756); }) / 12.0)) * 0.115))}), listed({Value((std::sin((({ double t139738 = n3_65142; (t139738 * G.TAU29_1756); }) / 12.0)) * 0.13)), Value((std::cos((({ double t139739 = n3_65142; (t139739 * G.TAU29_1756); }) / 12.0)) * 0.13))})}), G.INK4_1760, Value(0.008)}; invoke(t139734, NM(204), SITE(95342), t139735, uint32_t(3)); }); });
} }
(void)f10292((h4_65135 / 12.0), 0.07, 0.014, undefined, p_65132);
(void)f10292((num(m3_65136) / 60.0), 0.105, 0.01, undefined, p_65132);
(void)({ double t139740 = (num(get(s2_65134, NM(1854), SITE(95343))) / 60.0); f10292(t139740, 0.11, 0.005, G.RED7_1771, p_65132); });
return undefined;
}
// robot 54942
Value w10304(const Call& c) { (void)c;     Value p_65183 = c[0]; Value t139875 = c[1]; if (t139875.undef()) t139875 = Value(object()); Value s2_65184 = t139875; 
(void)({ const Value t139876 = p_65183; ({ const Value t139877[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t139876, NM(341), SITE(95425), t139877, uint32_t(3)); }); });
(void)({ const Value t139878 = p_65183; ({ const Value t139879[] = {TX(7282), TX(668)}; invoke(t139878, NM(248), SITE(95426), t139879, uint32_t(2)); }); });
(void)({ const Value t139880 = p_65183; ({ const Value t139881[] = {Value((-0.17)), Value(0.03), Value(0.34), Value(0.015), TX(1716), Value(0.0)}; invoke(t139880, NM(158), SITE(95427), t139881, uint32_t(6)); }); });
(void)({ const Value t139882 = p_65183; ({ const Value t139883[] = {Value((less(get(s2_65184, NM(145), SITE(95428)), Value(0.0), 1) ? 0.1 : (-0.1))), Value(0.078), Value(0.01), ((Jmod(num(get(s2_65184, NM(153), SITE(95429))), 1.2) < 0.6) ? TX(7283) : TX(7284)), Value(0.0)}; invoke(t139882, NM(143), SITE(95430), t139883, uint32_t(5)); }); });
if (truthy(get(s2_65184, NM(830), SITE(95431)))) {
(void)({ const Value t139884 = p_65183; ({ const Value t139885[] = {Value(0.0), Value(0.09), Value(function(w10305, "", 1, {}, 2))}; invoke(t139884, NM(458), SITE(95432), t139885, uint32_t(3)); }); });
}
return undefined;
}
// function 55168
Value w10337(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_65229 = c.fn->held_()[0];  Value p4_65241 = c[0]; 
double y_65242 = (-num(get(G17_65229, NM(158), SITE(95491))));
(void)({ const Value t140005 = p4_65241; ({ const Value t140006[] = {glue({TX(7297), Value((y_65242 + 0.93)), TX(7298), Value((y_65242 + 0.985)), TX(7299), Value((y_65242 + 1.03)), TX(7300), Value((y_65242 + 1.032)), TX(7301), Value((y_65242 + 1.012)), TX(7302), Value((y_65242 + 1.0)), TX(7303), Value((y_65242 + 0.94)), TX(7304), Value((y_65242 + 0.83)), TX(7305), Value((y_65242 + 0.9)), TX(3766)}), TX(7306), G.INK5_1829, Value(0.01)}; invoke(t140005, NM(248), SITE(95492), t140006, uint32_t(4)); }); });
(void)({ const Value t140007 = p4_65241; ({ const Value t140008[] = {glue({TX(7307), Value((y_65242 + 1.012)), TX(7308), Value((y_65242 + 1.022)), TX(7309), Value((y_65242 + 1.021)), TX(7301), Value((y_65242 + 1.001)), TX(7310), Value((y_65242 + 0.994)), TX(7311), Value((y_65242 + 0.97))}), Value(0.0), TX(7312), Value(0.009)}; invoke(t140007, NM(248), SITE(95493), t140008, uint32_t(4)); }); });
for (Walk t140009(listed({Value(1.96), Value(2.04), Value(2.12)})); t140009.next();) { Value x_65243 = t140009.now();
(void)({ const Value t140010 = p4_65241; ({ const Value t140011[] = {listed({listed({x_65243, Value((y_65242 + 0.975))}), listed({add(x_65243, Value(0.05)), Value((y_65242 + 0.97))})}), TX(5627), Value(0.012)}; invoke(t140010, NM(204), SITE(95494), t140011, uint32_t(3)); }); });
}
return undefined;
}
// street 57131
Value w10443(const Call& c) { Globals& G = *now_; (void)c;     Value L3_65728 = c[0]; Value r_65729 = c[1]; 
return ({ const Value t140888[] = {({ const Value t140889[] = {get(L3_65728, NM(378), SITE(96031)), r_65729, Value((-0.4)), Value((-3.2)), Value(0.34)}; call(G.lampAt_1932, undefined, t140889, uint32_t(5)); })}; call(G.stutter_1934, undefined, t140888, uint32_t(1)); });
}
// function 63258
Value w10574(const Call& c) { (void)c;   const Value x_66560 = c.fn->held_()[0];  Value q2_66562 = c[0]; 
return Value(equal(element(q2_66562, 0.0), x_66560));
}
// function 63367
Value w10583(const Call& c) { Globals& G = *now_; (void)c;   const Value at15_66637 = c.fn->held_()[0]; const Value l_66638 = c.fn->held_()[1]; const Value d_66636 = c.fn->held_()[2]; const Value i_66621 = c.fn->held_()[3];  const Value t143067 = listOf(c[0]); Value a2_66644 = element(t143067, 0.0); Value b_66645 = element(t143067, 1.0); Value e_66646 = c[1]; 
const Value t143069 = listOf(element(at15_66637, ({ double t143068 = (num(lengthOf(at15_66637, SITE(97354))) - 1.0); Jmin(t143068, num(add(e_66646, Value(1.0)))); }))); Value a22_66647 = element(t143069, 0.0); Value b2_66648 = element(t143069, 1.0);
{ double q2_66649 = 0.0;
for (; (q2_66649 < 4.0); (q2_66649 = (q2_66649 + 1.0))) {
{
double u_66650 = (q2_66649 / 4.0);
(void)({ const Value t143071 = l_66638; ({ const Value t143072[] = {listed({Value((num(d_66636) * num(({ Value t143076 = ({ const Value t143073[] = {a2_66644, a22_66647, Value(u_66650)}; call(G.mix3_257, undefined, t143073, uint32_t(3)); }); add(t143076, Value((9.0 * (num(({ const Value t143074[] = {get(i_66621, NM(137), SITE(97355)), Value(({ double t143075 = (num(e_66646) * 4.0); (t143075 + q2_66649); })), d_66636}; call(G.hash_260, undefined, t143074, uint32_t(3)); })) - 0.5)))); })))), ({ Value t143080 = ({ const Value t143077[] = {b_66645, b2_66648, Value(u_66650)}; call(G.mix3_257, undefined, t143077, uint32_t(3)); }); add(t143080, Value((less(b_66645, Value(0.0), 1) ? (26.0 * (num(({ const Value t143078[] = {get(i_66621, NM(137), SITE(97356)), Value(({ double t143079 = (num(e_66646) * 4.0); (t143079 + q2_66649); })), add(d_66636, Value(7.0))}; call(G.hash_260, undefined, t143078, uint32_t(3)); })) - 0.5)) : 0.0))); })})}; invoke(t143071, NM(2), SITE(97357), t143072, uint32_t(1)); }); });
}
} }
return undefined;
}
// passdogs 65170
Value w10785(const Call& c) { Globals& G = *now_; (void)c;     Value K_67623 = c[0]; Value q2_67624 = c[1]; Value T5_67625 = c[2]; 
if (!truthy(({ const Value t145267[] = {K_67623}; call(G.out4_2129, undefined, t145267, uint32_t(1)); }))) {
return undefined;
}
Value g_67626 = ({ const Value t145268[] = {K_67623, Value(24.0), Value(0.9), Value((num(({ const Value t145269 = T5_67625; ({ const Value t145270[] = {Value(1.0)}; invoke(t145269, NM(158), SITE(98740), t145270, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t145268, uint32_t(4)); });
(void)({ const Value t145271[] = {K_67623, q2_67624, get(g_67626, NM(7), SITE(98741)), made(SHAPE(1670), {Value((num(get(g_67626, NM(111), SITE(98742))) * 4.4)), get(g_67626, NM(145), SITE(98743)), Value(2.0), TX(1901), TX(2194), TX(2194)})}; call(G.one3_2132, undefined, t145271, uint32_t(4)); });
for (Walk t145272(listed({Value(1.6), Value(3.0)})); t145272.next();) { Value e_67627 = t145272.now();
{
(void)({ const Value t145273 = K_67623; ({ const Value t145274[] = {TX(841), ({ Value t145276 = ({ Value t145275 = get(q2_67624, NM(78), SITE(98744)); add(t145275, get(g_67626, NM(7), SITE(98745))); }); add(t145276, Value((num(get(g_67626, NM(145), SITE(98746))) * num(e_67627)))); }), get(q2_67624, NM(139), SITE(98747)), made(SHAPE(1366), {get(g_67626, NM(145), SITE(98748)), add(Value((num(get(g_67626, NM(111), SITE(98749))) * 3.0)), e_67627), (less(e_67627, Value(2.0), 1) ? TX(1175) : TX(7539)), Value(1.35), Value((num(get(K_67623, NM(154), SITE(98750))) * 4.0))})}; invoke(t145273, NM(1087), SITE(98751), t145274, uint32_t(4)); }); });
}
}
return undefined;
}
// species 65364
Value w10808(const Call& c) { (void)c;     Value r_67725 = c[0]; Value d_67726 = c[1]; Value H6_67727 = c[2]; 
return (less(r_67725, Value(0.45), 0) ? listed({TX(119), Value(12.0), Value(24.0)}) : (less(r_67725, Value(0.58), 0) ? listed({TX(1858), Value(12.0), Value(22.0)}) : (less(r_67725, Value(0.86), 0) ? listed({TX(91), Value(8.0), Value(15.0)}) : listed({TX(97), Value(1.2), Value(3.0)}))));
}
// function 65477
Value w10813(const Call& c) { Globals& G = *now_; (void)c;     Value e_67732 = c[0]; 
return ({ const Value t145492 = ({ const Value t145491[] = {e_67732}; call(G.day3_2142, undefined, t145491, uint32_t(1)); }); !truthy(t145492) ? t145492 : Value(less(get(get(e_67732, NM(151), SITE(98886)), NM(42), SITE(98887)), Value(1700.0), 1)); });
}
// tube3 65792
Value w10846(const Call& c) { Globals& G = *now_; (void)c;     Value K_67851 = c[0]; Value P15_67852 = c[1]; Value l_67853 = c[2]; Value col_67854 = c[3]; Value t145777 = c[4]; if (t145777.undef()) t145777 = Value(1.3); Value w_67855 = t145777; Value t145778 = c[5]; if (t145778.undef()) t145778 = Value(1.0); Value on13_67856 = t145778; 
for (Walk t145779(l_67853); t145779.next();) { Value q2_67859 = t145779.now();
(void)({ const Value t145780[] = {get(K_67851, NM(160), SITE(99063)), ({ const Value t145781 = q2_67859; ({ const Value t145782[] = {Value(function(w10847, "", 1, {P15_67852}, 2))}; invoke(t145781, NM(16), SITE(99064), t145782, uint32_t(1)); }); })}; call(G.strung_457, undefined, t145780, uint32_t(2)); });
}
double n3_67857 = (num(get(get(K_67851, NM(192), SITE(99065)), NM(224), SITE(99066))) * num(on13_67856)); Value b_67858 = ({ const Value t145783[] = {Value(n3_67857), Value(0.02), Value(0.4)}; call(G.ease_259, undefined, t145783, uint32_t(3)); });
if ((n3_67857 > 0.02)) {
(void)({ const Value t145784 = P15_67852; ({ const Value t145785[] = {l_67853, ({ const Value t145786 = K_67851; ({ const Value t145787[] = {col_67854, Value((0.26 * n3_67857))}; invoke(t145786, NM(263), SITE(99067), t145787, uint32_t(2)); }); }), Value((num(w_67855) * 3.4))}; invoke(t145784, NM(276), SITE(99068), t145785, uint32_t(3)); }); });
}
(void)({ const Value t145788 = P15_67852; ({ const Value t145789[] = {l_67853, ({ const Value t145790 = K_67851; ({ const Value t145791[] = {({ const Value t145792 = K_67851; ({ const Value t145793[] = {({ const Value t145794 = K_67851; ({ const Value t145795[] = {({ const Value t145796 = get(K_67851, NM(192), SITE(99069)); ({ const Value t145797[] = {col_67854}; invoke(t145796, NM(297), SITE(99070), t145797, uint32_t(1)); }); }), get(get(K_67851, NM(192), SITE(99071)), NM(79), SITE(99072)), Value(0.28)}; invoke(t145794, NM(264), SITE(99073), t145795, uint32_t(3)); }); }), ({ const Value t145798 = K_67851; ({ const Value t145799[] = {col_67854, G.WHITE10_2158, Value(0.35)}; invoke(t145798, NM(264), SITE(99074), t145799, uint32_t(3)); }); }), b_67858}; invoke(t145792, NM(264), SITE(99075), t145793, uint32_t(3)); }); }), Value((1.0 - ((num(b_67858) * 0.65) * (1.0 - n3_67857))))}; invoke(t145790, NM(263), SITE(99076), t145791, uint32_t(2)); }); }), w_67855}; invoke(t145788, NM(276), SITE(99077), t145789, uint32_t(3)); }); });
return undefined;
}
// longhorns 66999
Value w10942(const Call& c) { (void)c;     Value K_68426 = c[0]; Value q2_68427 = c[1]; Value T5_68428 = c[2]; 
(void)({ const Value t147561 = K_68426; ({ const Value t147562[] = {q2_68427, TX(1487), made(SHAPE(1289), {Value(double(i32((3.0 + (num(({ const Value t147563 = T5_68428; ({ const Value t147564[] = {Value(1.0)}; invoke(t147563, NM(158), SITE(100154), t147564, uint32_t(1)); }); })) * 6.0))) | i32(0.0))), Value(20.0), listed({listed({TX(7605), TX(7606)}), listed({TX(7607), TX(7608)}), listed({TX(7609), TX(7610)}), listed({TX(7611), TX(7612)})})})}; invoke(t147561, NM(1485), SITE(100155), t147562, uint32_t(3)); }); });
return undefined;
}
// shoetree 67194
Value w10972(const Call& c) { Globals& G = *now_; (void)c;     Value K_68590 = c[0]; Value q2_68591 = c[1]; Value T5_68592 = c[2]; 
Value P15_68593 = ({ const Value t148023[] = {K_68590, q2_68591, T5_68592}; call(G.straight_2202, undefined, t148023, uint32_t(3)); }); const Value t148024 = K_68590; needObject(t148024); Value c2_68594 = get(t148024, NM(160), SITE(100479)); Value wood4_68595 = ({ const Value t148025 = T5_68592; ({ const Value t148026[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t148025, NM(182), SITE(100480), t148026, uint32_t(1)); }); });
(void)({ const Value t148027 = T5_68592; ({ const Value t148028[] = {get(T5_68592, NM(7), SITE(100481)), get(T5_68592, NM(8), SITE(100482)), Value(3.4)}; invoke(t148027, NM(341), SITE(100483), t148028, uint32_t(3)); }); });
Value B13_68596 = listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(1.6)}), listed({Value((-0.1)), Value(2.8)}), listed({Value((-1.6)), Value(4.4)}), listed({Value((-2.6)), Value(4.8)})}), listed({listed({Value((-0.1)), Value(2.8)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.3), Value(6.2)})}), listed({listed({Value(0.05), Value(2.0)}), listed({Value(1.6), Value(3.6)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-1.6)), Value(4.4)}), listed({Value((-1.8)), Value(5.8)})}), listed({listed({Value(1.6), Value(3.6)}), listed({Value(1.9), Value(5.2)})}), listed({listed({Value(0.5), Value(4.4)}), listed({Value(1.2), Value(5.6)})}), listed({listed({Value((-0.8)), Value(3.6)}), listed({Value((-0.9)), Value(5.0)})})});
(void)({ const Value t148029 = TX(91); set(c2_68594, NM(178), t148029, SITE(100484)); t148029; });
(void)({ const Value t148030 = P15_68593; ({ const Value t148031[] = {listed({({ const Value t148032 = element(B13_68596, 0.0); ({ const Value t148033[] = {Value(0.0), Value(3.0)}; invoke(t148032, NM(232), SITE(100485), t148033, uint32_t(2)); }); })}), wood4_68595, Value(Jmax(3.0, (0.5 * num(get(T5_68592, NM(265), SITE(100486))))))}; invoke(t148030, NM(276), SITE(100487), t148031, uint32_t(3)); }); });
(void)({ const Value t148034 = P15_68593; ({ const Value t148035[] = {B13_68596, wood4_68595, Value(Jmax(1.5, (0.16 * num(get(T5_68592, NM(265), SITE(100488))))))}; invoke(t148034, NM(276), SITE(100489), t148035, uint32_t(3)); }); });
(void)({ const Value t148036 = TX(320); set(c2_68594, NM(178), t148036, SITE(100490)); t148036; });
{ double j_68597 = 0.0;
for (; (j_68597 < 34.0); (j_68597 = (j_68597 + 1.0))) {
{
Value b_68598 = element(B13_68596, Jmod(j_68597, 7.0)); double e_68599 = double(i32((1.0 + ({ Value t148040 = ({ const Value t148038 = T5_68592; ({ const Value t148039[] = {Value((10.0 + j_68597))}; invoke(t148038, NM(158), SITE(100491), t148039, uint32_t(1)); }); }); (num(t148040) * (num(lengthOf(b_68598, SITE(100492))) - 1.0)); }))) | i32(0.0)); Value u_68600 = ({ const Value t148041 = T5_68592; ({ const Value t148042[] = {Value((50.0 + j_68597))}; invoke(t148041, NM(158), SITE(100493), t148042, uint32_t(1)); }); }); Value a2_68601 = ({ const Value t148043[] = {element(element(b_68598, (e_68599 - 1.0)), 0.0), element(({ const Value t148044 = element(b_68598, e_68599); truthy(t148044) ? t148044 : element(b_68598, (e_68599 - 1.0)); }), 0.0), u_68600}; call(G.mix3_257, undefined, t148043, uint32_t(3)); }); Value h4_68602 = ({ const Value t148045[] = {element(element(b_68598, (e_68599 - 1.0)), 1.0), element(({ const Value t148046 = element(b_68598, e_68599); truthy(t148046) ? t148046 : element(b_68598, (e_68599 - 1.0)); }), 1.0), u_68600}; call(G.mix3_257, undefined, t148045, uint32_t(3)); }); double l_68603 = (0.25 + (0.5 * num(({ const Value t148047 = T5_68592; ({ const Value t148048[] = {Value((90.0 + j_68597))}; invoke(t148047, NM(158), SITE(100494), t148048, uint32_t(1)); }); }))));
if (less(h4_68602, Value(1.8), 0)) {
continue;
}
double sw_68604 = (0.06 * std::sin(({ double t148049 = (num(get(K_68590, NM(154), SITE(100495))) * 1.3); (t148049 + j_68597); })));
(void)({ const Value t148050 = P15_68593; ({ const Value t148051[] = {listed({listed({listed({a2_68601, h4_68602}), listed({add(a2_68601, Value(sw_68604)), Value((num(h4_68602) - l_68603))})})}), ({ const Value t148052 = K_68590; ({ const Value t148053[] = {G.BLACK8_2160, Value(0.4)}; invoke(t148052, NM(263), SITE(100496), t148053, uint32_t(2)); }); }), Value(0.6)}; invoke(t148050, NM(276), SITE(100497), t148051, uint32_t(3)); }); });
(void)({ const Value t148054 = P15_68593; ({ const Value t148055[] = {listed({listed({Value((num(add(a2_68601, Value(sw_68604))) - 0.07)), Value((num(h4_68602) - l_68603))}), listed({Value((num(add(a2_68601, Value(sw_68604))) - 0.07)), Value(((num(h4_68602) - l_68603) - 0.2))}), listed({add(add(a2_68601, Value(sw_68604)), Value(0.22)), Value(((num(h4_68602) - l_68603) - 0.2))}), listed({add(add(a2_68601, Value(sw_68604)), Value(0.2)), Value(((num(h4_68602) - l_68603) - 0.12))}), listed({add(add(a2_68601, Value(sw_68604)), Value(0.06)), Value((num(h4_68602) - l_68603))})}), ({ const Value t148056 = T5_68592; ({ const Value t148057[] = {({ Value t148060 = listed({listed({Value(210.0), Value(206.0), Value(196.0)}), listed({Value(176.0), Value(62.0), Value(52.0)}), listed({Value(62.0), Value(92.0), Value(132.0)}), listed({Value(52.0), Value(48.0), Value(46.0)}), listed({Value(206.0), Value(158.0), Value(70.0)})}); element(t148060, double(i32((num(({ const Value t148058 = T5_68592; ({ const Value t148059[] = {Value((130.0 + j_68597))}; invoke(t148058, NM(158), SITE(100498), t148059, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t148056, NM(182), SITE(100499), t148057, uint32_t(1)); }); }), Value(false)}; invoke(t148054, NM(275), SITE(100500), t148055, uint32_t(3)); }); });
}
} }
return undefined;
}
// aspen 67601
Value w11021(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68834 = c[0]; 
double lean5_68835 = ((num(({ const Value t148483[] = {s2_68834, Value(1.0)}; call(G.hash_260, undefined, t148483, uint32_t(2)); })) - 0.5) * 0.06); Value T5_68836 = ({ const Value t148484[] = {Value(0.0), Value(0.0), Value(lean5_68835), Value(0.9), Value(0.021), Value(0.008)}; call(G.stem_2234, undefined, t148484, uint32_t(6)); }); Value m3_68837 = listed({T5_68836});
{ double e_68839 = 0.0;
for (; (e_68839 < 6.0); (e_68839 = (e_68839 + 1.0))) {
{
double u_68840 = (e_68839 / 5.0); double w_68841 = (0.085 + (0.075 * std::sin((M_PI * (0.18 + (0.72 * u_68840))))));
(void)({ const Value t148486 = m3_68837; ({ const Value t148487[] = {({ const Value t148488[] = {Value(({ double t148489 = (num(s2_68834) * 7.0); (t148489 + e_68839); })), Value(((lean5_68835 * u_68840) + ((num(({ const Value t148490[] = {s2_68834, Value(e_68839), Value(2.0)}; call(G.hash_260, undefined, t148490, uint32_t(3)); })) - 0.5) * 0.07))), Value((0.4 + (0.52 * u_68840))), Value(w_68841), Value(0.105), Value(11.0), Value(0.8)}; call(G.blob_2233, undefined, t148488, uint32_t(7)); })}; invoke(t148486, NM(2), SITE(100731), t148487, uint32_t(1)); }); });
}
} }
Value g_68838 = ({ const Value t148491[] = {m3_68837}; call(G.group6_2235, undefined, t148491, uint32_t(1)); });
(void)({ const Value t148494 = listed({({ const Value t148492[] = {Value(0.0), Value(0.0), Value((lean5_68835 * 0.5)), Value(0.46), Value(0.022), Value(0.015)}; call(G.stem_2234, undefined, t148492, uint32_t(6)); }), ({ const Value t148493[] = {Value((lean5_68835 * 0.5)), Value(0.45), Value(lean5_68835), Value(0.82), Value(0.01), Value(0.005)}; call(G.stem_2234, undefined, t148493, uint32_t(6)); })}); set(g_68838, NM(785), t148494, SITE(100732)); t148494; });
return g_68838;
}
// utahjuniper 67650
Value w11028(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t148536[] = {Value(6.0), G.utah_2239}; call(G.set5_2232, undefined, t148536, uint32_t(2)); });
}
// function 69591
Value w11151(const Call& c) { (void)c;     Value p_69328 = c[0]; Value q2_69329 = c[1]; 
return Value(({ Value t149347 = element(p_69328, 1.0); (num(t149347) - num(element(q2_69329, 1.0))); }));
}
// needle 69875
Value w11180(const Call& c) { Globals& G = *now_; (void)c;     Value K_69520 = c[0]; Value i_69521 = c[1]; Value T5_69522 = c[2]; 
double g_69523 = Jmin(1.0, ((158.0 / num(get(T5_69522, NM(265), SITE(101508)))) / 260.0)); Value P15_69524 = ({ const Value t149856[] = {K_69520, T5_69522, made(SHAPE(850), {Value(g_69523)})}; call(G.kit3_2317, undefined, t149856, uint32_t(3)); }); Value q2_69525 = listed({Value(212.0), Value(208.0), Value(200.0)});
(void)({ const Value t149857 = P15_69524; ({ const Value t149858[] = {listed({listed({Value((-15.0)), Value((-30.0))}), listed({Value((-6.0)), Value(60.0)}), listed({Value((-5.0)), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))})}), q2_69525}; invoke(t149857, NM(275), SITE(101509), t149858, uint32_t(2)); }); });
(void)({ const Value t149859 = P15_69524; ({ const Value t149860[] = {listed({listed({Value(1.0), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))}), listed({Value(4.0), Value((-30.0))})}), Value(0.18)}; invoke(t149859, NM(280), SITE(101510), t149860, uint32_t(2)); }); });
(void)({ const Value t149861 = P15_69524; ({ const Value t149862[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(200.0)})})}), listed({Value(170.0), Value(166.0), Value(160.0)}), Value(0.9)}; invoke(t149861, NM(276), SITE(101511), t149862, uint32_t(3)); }); });
(void)({ const Value t149863 = P15_69524; ({ const Value t149864[] = {listed({listed({Value((-5.0)), Value(196.0)}), listed({Value((-20.0)), Value(210.0)}), listed({Value((-21.0)), Value(222.0)}), listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)}), listed({Value(21.0), Value(222.0)}), listed({Value(20.0), Value(210.0)}), listed({Value(5.0), Value(196.0)})}), listed({Value(190.0), Value(190.0), Value(190.0)})}; invoke(t149863, NM(275), SITE(101512), t149864, uint32_t(2)); }); });
(void)({ const Value t149865 = P15_69524; ({ const Value t149866[] = {Value((-19.0)), Value(212.0), Value(9.0), Value(2.0), Value(4.3), Value(5.0), Value(3.4), Value(3.0), get(i_69521, NM(137), SITE(101513)), made(SHAPE(452), {Value(1.0), Value(0.95)})}; invoke(t149865, NM(284), SITE(101514), t149866, uint32_t(10)); }); });
(void)({ const Value t149867 = P15_69524; ({ const Value t149868[] = {listed({listed({Value((-2.4)), Value(230.0)}), listed({Value((-0.8)), Value(262.0)}), listed({Value(0.8), Value(262.0)}), listed({Value(2.4), Value(230.0)})}), q2_69525}; invoke(t149867, NM(275), SITE(101515), t149868, uint32_t(2)); }); });
if (less(get(get(K_69520, NM(192), SITE(101516)), NM(224), SITE(101517)), Value(0.02), 1)) {
{
Value C6_69526 = ({ const Value t149869[] = {K_69520, Value(3.0), Value(18.0)}; call(G.hue2_2251, undefined, t149869, uint32_t(3)); });
(void)({ const Value t149870 = P15_69524; ({ const Value t149871[] = {listed({listed({listed({Value((-20.0)), Value(210.0)}), listed({Value(20.0), Value(210.0)})}), listed({listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)})})}), ({ const Value t149872 = K_69520; ({ const Value t149873[] = {C6_69526, Value((0.9 * num(get(get(K_69520, NM(192), SITE(101518)), NM(224), SITE(101519)))))}; invoke(t149872, NM(263), SITE(101520), t149873, uint32_t(2)); }); }), Value(2.0)}; invoke(t149870, NM(276), SITE(101521), t149871, uint32_t(3)); }); });
(void)({ const Value t149874 = P15_69524; ({ const Value t149875[] = {Value(0.0), Value(218.0), Value(46.0), C6_69526, Value(0.24)}; invoke(t149874, NM(289), SITE(101522), t149875, uint32_t(5)); }); });
}
}
(void)({ const Value t149876 = P15_69524; ({ const Value t149877[] = {Value(0.0), Value(262.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.95)}; invoke(t149876, NM(287), SITE(101523), t149877, uint32_t(5)); }); });
return undefined;
}
// tint 70918
Value w11280(const Call& c) { (void)c;   const Value K_70127 = c.fn->held_()[0]; const Value z_70128 = c.fn->held_()[1];  Value q2_70134 = c[0]; 
return (equal(element(q2_70134, 0.0), TX(533)) ? ({ const Value t151682 = K_70127; ({ const Value t151683[] = {({ const Value t151684 = K_70127; ({ const Value t151685[] = {({ const Value t151686 = K_70127; ({ const Value t151687[] = {z_70128, ({ const Value t151688 = get(K_70127, NM(192), SITE(102633)); ({ const Value t151689[] = {({ const Value t151690 = K_70127; ({ const Value t151691[] = {q2_70134}; invoke(t151690, NM(1511), SITE(102634), t151691, uint32_t(1)); }); })}; invoke(t151688, NM(297), SITE(102635), t151689, uint32_t(1)); }); })}; invoke(t151686, NM(313), SITE(102636), t151687, uint32_t(2)); }); }), get(get(K_70127, NM(192), SITE(102637)), NM(79), SITE(102638)), Value((0.3 * num(get(get(K_70127, NM(192), SITE(102639)), NM(224), SITE(102640)))))}; invoke(t151684, NM(264), SITE(102641), t151685, uint32_t(3)); }); })}; invoke(t151682, NM(263), SITE(102642), t151683, uint32_t(1)); }); }) : q2_70134);
}
// gasruin 72071
Value w11417(const Call& c) { (void)c;     Value K_70894 = c[0]; Value q2_70895 = c[1]; Value T5_70896 = c[2]; 
Value P15_70897 = f139(K_70894, T5_70896, made(SHAPE(231), {Value((less(({ const Value t153509 = T5_70896; ({ const Value t153510[] = {Value(1.0)}; invoke(t153509, NM(158), SITE(103793), t153510, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_70898 = listed({Value(204.0), Value(184.0), Value(154.0)});
(void)({ const Value t153511 = P15_70897; ({ const Value t153512[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.4)}), listed({Value((-4.6)), Value(3.6)}), listed({Value((-3.2)), Value(2.6)}), listed({Value((-0.6)), Value(3.0)}), listed({Value(0.4), Value(1.4)}), listed({Value(0.8), Value(0.0)})}), w_70898}; invoke(t153511, NM(275), SITE(103794), t153512, uint32_t(2)); }); });
(void)({ const Value t153513 = P15_70897; ({ const Value t153514[] = {listed({listed({Value((-5.8)), Value(0.0)}), listed({Value((-5.8)), Value(2.2)}), listed({Value((-4.6)), Value(2.2)}), listed({Value((-4.6)), Value(0.0)})}), ({ const Value t153515 = K_70894; ({ const Value t153516[] = {({ const Value t153517 = get(K_70894, NM(192), SITE(103795)); ({ const Value t153518[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t153517, NM(297), SITE(103796), t153518, uint32_t(1)); }); })}; invoke(t153515, NM(263), SITE(103797), t153516, uint32_t(1)); }); })}; invoke(t153513, NM(275), SITE(103798), t153514, uint32_t(2)); }); });
(void)({ const Value t153519 = P15_70897; ({ const Value t153520[] = {listed({listed({Value((-3.6)), Value(0.9)}), listed({Value((-3.6)), Value(2.0)}), listed({Value((-1.6)), Value(2.0)}), listed({Value((-1.6)), Value(0.9)})}), ({ const Value t153521 = K_70894; ({ const Value t153522[] = {({ const Value t153523 = get(K_70894, NM(192), SITE(103799)); ({ const Value t153524[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t153523, NM(297), SITE(103800), t153524, uint32_t(1)); }); })}; invoke(t153521, NM(263), SITE(103801), t153522, uint32_t(1)); }); })}; invoke(t153519, NM(275), SITE(103802), t153520, uint32_t(2)); }); });
(void)({ const Value t153525 = P15_70897; ({ const Value t153526[] = {TX(133), Value((-5.2)), Value(2.6), Value(0.5), listed({Value(150.0), Value(70.0), Value(56.0)}), TX(11), Value(0.6)}; invoke(t153525, NM(39), SITE(103803), t153526, uint32_t(7)); }); });
(void)({ const Value t153527 = P15_70897; ({ const Value t153528[] = {Value(3.0), Value(0.0), Value(3.6), Value(0.2), listed({Value(170.0), Value(160.0), Value(146.0)})}; invoke(t153527, NM(113), SITE(103804), t153528, uint32_t(5)); }); });
(void)({ const Value t153529 = P15_70897; ({ const Value t153530[] = {listed({listed({Value(4.2), Value(0.2)}), listed({Value(4.2), Value(1.7)}), listed({Value(4.9), Value(1.75)}), listed({Value(4.9), Value(0.2)})}), listed({Value(160.0), Value(70.0), Value(54.0)})}; invoke(t153529, NM(275), SITE(103805), t153530, uint32_t(2)); }); });
(void)({ const Value t153531 = P15_70897; ({ const Value t153532[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(5.0)})})}), get(P15_70897, NM(269), SITE(103806)), Value(1.6)}; invoke(t153531, NM(276), SITE(103807), t153532, uint32_t(3)); }); });
(void)({ const Value t153533 = P15_70897; ({ const Value t153534[] = {Value(7.4), Value(5.3), Value(0.8), listed({Value(176.0), Value(150.0), Value(120.0)})}; invoke(t153533, NM(262), SITE(103808), t153534, uint32_t(4)); }); });
{ double e_70899 = 0.0;
for (; (e_70899 < 5.0); (e_70899 = (e_70899 + 1.0))) {
(void)({ const Value t153536 = P15_70897; ({ const Value t153537[] = {listed({listed({Value((1.0 + (e_70899 * 0.5))), Value(0.0)}), listed({Value((1.2 + (e_70899 * 0.5))), Value(0.3)}), listed({Value((1.5 + (e_70899 * 0.5))), Value(0.0)})}), w_70898, Value(false)}; invoke(t153536, NM(275), SITE(103809), t153537, uint32_t(3)); }); });
} }
return undefined;
}
// function 73442
Value w11505(const Call& c) { (void)c;     Value p_71407 = c[0]; 
return add(({ const Value t154834 = Value((std::floor((num(p_71407) * 190.0)) / 100.0)); ({ const Value t154835[] = {Value(2.0)}; invoke(t154834, NM(195), SITE(104609), t154835, uint32_t(1)); }); }), TX(14));
}
// ripple 74628
Value w11696(const Call& c) { Globals& G = *now_; (void)c;     Value K_72291 = c[0]; Value x_72292 = c[1]; Value y_72293 = c[2]; Value w_72294 = c[3]; Value t156633 = c[4]; if (t156633.undef()) t156633 = Value(3.0); Value n3_72295 = t156633; 
const Value t156634 = K_72291; needObject(t156634); Value c2_72296 = get(t156634, NM(160), SITE(105592));
(void)({ const Value t156637 = ({ const Value t156635 = K_72291; ({ const Value t156636[] = {G.WHITE11_2424, Value((0.35 * (0.3 + (0.7 * num(get(get(K_72291, NM(192), SITE(105593)), NM(293), SITE(105594)))))))}; invoke(t156635, NM(263), SITE(105595), t156636, uint32_t(2)); }); }); set(c2_72296, NM(179), t156637, SITE(105596)); t156637; });
(void)({ const double t156638 = 0.8; set(c2_72296, NM(183), Value(t156638), SITE(105597)); t156638; });
(void)({ const Value t156639 = c2_72296; invoke(t156639, NM(180), SITE(105598), nullptr, uint32_t(0)); });
{ double e_72297 = 0.0;
for (; less(Value(e_72297), n3_72295, 0); (e_72297 = (e_72297 + 1.0))) {
{
Value u_72298 = ({ Value t156641 = get(K_72291, NM(154), SITE(105599)); f61(t156641, 0.3, e_72297, n3_72295, undefined); });
(void)({ const Value t156642 = c2_72296; ({ const Value t156643[] = {Value((num(x_72292) - (num(w_72294) * num(add(Value(0.6), u_72298))))), add(y_72293, Value((num(u_72298) * 3.0)))}; invoke(t156642, NM(187), SITE(105600), t156643, uint32_t(2)); }); });
(void)({ const Value t156644 = c2_72296; ({ const Value t156645[] = {add(x_72292, Value((num(w_72294) * num(add(Value(0.6), u_72298))))), add(y_72293, Value((num(u_72298) * 3.0)))}; invoke(t156644, NM(186), SITE(105601), t156645, uint32_t(2)); }); });
}
} }
(void)({ const Value t156646 = c2_72296; invoke(t156646, NM(184), SITE(105602), nullptr, uint32_t(0)); });
return undefined;
}
// function 75043
Value w11748(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72547 = c.fn->held_()[0]; const Value i_72548 = c.fn->held_()[1]; const Value T5_72549 = c.fn->held_()[2];   
double u_72559 = (num(get(K_72547, NM(154), SITE(106263))) * 0.12); double bx3_72560 = ((24.0 * num(({ const Value t157556[] = {get(i_72548, NM(137), SITE(106264)), Value(5.0), Value(u_72559)}; call(G.noise_261, undefined, t157556, uint32_t(3)); }))) * 1.5); double bz_72561 = (4.0 * num(({ const Value t157557[] = {get(i_72548, NM(137), SITE(106265)), Value(6.0), Value(u_72559)}; call(G.noise_261, undefined, t157557, uint32_t(3)); })));
{ double j_72562 = 0.0;
for (; (j_72562 < 13.0); (j_72562 = (j_72562 + 1.0))) {
{
bool keep4_72563 = (j_72562 < 2.0); double X_72564 = (keep4_72563 ? (truthy(j_72562) ? 30.0 : (-30.0)) : ({ double t157564 = ({ double t157561 = (bx3_72560 * (0.35 + (0.06 * j_72562))); (t157561 + ({ double t157560 = ((j_72562 - 7.0) * 4.0); (t157560 * (1.0 - (0.2 * std::fabs(num(({ const Value t157559[] = {Value(j_72562), Value(7.0), Value(u_72559)}; call(G.noise_261, undefined, t157559, uint32_t(3)); })))))); })); }); (t157564 + (3.0 * num(({ const Value t157562[] = {({ Value t157563 = get(i_72548, NM(137), SITE(106266)); add(t157563, Value(j_72562)); }), Value(8.0), Value((u_72559 * 2.4))}; call(G.noise_261, undefined, t157562, uint32_t(3)); })))); })); Value z_72565 = ({ Value t157565 = add(add(get(i_72548, NM(139), SITE(106267)), Value(3.0)), Value(bz_72561)); add(t157565, Value(((Jmod(j_72562, 5.0) - 2.0) * 2.0))); }); double d_72566 = ((X_72564 < bx3_72560) ? 1.0 : (-1.0));
if ((keep4_72563 || (std::fabs(X_72564) < 33.0))) {
(void)({ const Value t157566 = K_72547; ({ const Value t157567[] = {add(get(i_72548, NM(78), SITE(106268)), Value(X_72564)), z_72565, ({ Obj* t157568 = object(5); copyInto(t157568, ({ const Value t157569 = K_72547; ({ const Value t157570[] = {Value(Jmod(num(({ Value t157571 = get(i_72548, NM(137), SITE(106269)); add(t157571, Value(j_72562)); })), 53.0))}; invoke(t157569, NM(379), SITE(106270), t157570, uint32_t(1)); }); })); t157568->put(NM(92), (truthy(double(i32(j_72562) & i32(1.0))) ? TX(8146) : TX(8147))); t157568->put(NM(164), Value(0.86)); t157568->put(NM(145), Value(d_72566)); t157568->put(NM(142), (keep4_72563 ? ({ 0.0; undefined; }) : Value(({ double t157572 = (num(get(K_72547, NM(154), SITE(106271))) * 7.0); (t157572 + j_72562); })))); Value{t157568}; })}; invoke(t157566, NM(157), SITE(106272), t157567, uint32_t(3)); }); });
}
}
} }
{
Value P15_72567 = ({ const Value t157573[] = {K_72547, add(get(i_72548, NM(78), SITE(106273)), Value(bx3_72560)), add(add(get(i_72548, NM(139), SITE(106274)), Value(3.0)), Value(bz_72561)), get(T5_72549, NM(49), SITE(106275))}; call(G.spot_2430, undefined, t157573, uint32_t(4)); });
(void)({ const Value t157574 = P15_72567; ({ const Value t157575[] = {Value(0.0), Value((0.15 + (std::fabs(num(({ const Value t157576[] = {get(i_72548, NM(137), SITE(106276)), Value(9.0), Value((u_72559 * 5.0))}; call(G.noise_261, undefined, t157576, uint32_t(3)); }))) * 2.0))), Value(0.14), ({ const Value t157577 = T5_72549; ({ const Value t157578[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t157577, NM(270), SITE(106277), t157578, uint32_t(1)); }); }), Value(true)}; invoke(t157574, NM(262), SITE(106278), t157575, uint32_t(5)); }); });
}
{ double j_72568 = 0.0;
for (; (j_72568 < 9.0); (j_72568 = (j_72568 + 1.0))) {
(void)({ const Value t157580 = K_72547; ({ const Value t157581[] = {Value(({ double t157585 = ({ double t157582 = (num(get(i_72548, NM(78), SITE(106279))) - 26.0); (t157582 + (j_72568 * 6.2)); }); (t157585 + (num(({ const Value t157583 = T5_72549; ({ const Value t157584[] = {Value((j_72568 + 20.0))}; invoke(t157583, NM(158), SITE(106280), t157584, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_72548, NM(139), SITE(106281))) - 7.0)), ({ Obj* t157586 = object(2); copyInto(t157586, ({ const Value t157587 = K_72547; ({ const Value t157588[] = {Value(Jmod(num(({ Value t157589 = get(i_72548, NM(137), SITE(106282)); add(t157589, Value(j_72568)); })), 61.0))}; invoke(t157587, NM(379), SITE(106283), t157588, uint32_t(1)); }); })); t157586->put(NM(144), (truthy(Jmod(j_72568, 3.0)) ? TX(70) : TX(1197))); Value{t157586}; })}; invoke(t157580, NM(157), SITE(106284), t157581, uint32_t(3)); }); });
} }
return undefined;
}
// function 76835
Value w11931(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73398 = c.fn->held_()[0]; const double y02_73399 = num(c.fn->held_()[1]); const Value bark2_73401 = c.fn->held_()[2]; const Value m3_73402 = c.fn->held_()[3];  const Value t159790 = listOf(c[0]); Value a2_73404 = element(t159790, 0.0); Value b_73405 = element(t159790, 1.0); Value i_73406 = c[1]; 
Value x_73407 = add(a2_73404, Value((0.05 * (num(({ const Value t159791[] = {s2_73398, i_73406, Value(2.0)}; call(G.hash_260, undefined, t159791, uint32_t(3)); })) - 0.5)))); double y_73408 = Jmin(0.95, num(add(b_73405, Value((0.05 * (num(({ const Value t159792[] = {s2_73398, i_73406, Value(3.0)}; call(G.hash_260, undefined, t159792, uint32_t(3)); })) - 0.5)))))); double kx2_73409 = (num(x_73407) * 0.5); Value ky2_73410 = ({ const Value t159793[] = {Value(y02_73399), Value(y_73408), Value(0.55)}; call(G.mix3_257, undefined, t159793, uint32_t(3)); });
if ((!equal(i_73406, Value(4.0)) && !equal(i_73406, Value(5.0)))) {
(void)({ const Value t159794 = bark2_73401; ({ const Value t159795[] = {({ const Value t159796[] = {Value(0.0), Value(y02_73399), Value(kx2_73409), ky2_73410, Value(0.013), Value(0.009)}; call(G.stick3_2524, undefined, t159796, uint32_t(6)); }), ({ const Value t159797[] = {Value(kx2_73409), ky2_73410, x_73407, Value(y_73408), Value(0.009), Value(0.004)}; call(G.stick3_2524, undefined, t159797, uint32_t(6)); })}; invoke(t159794, NM(2), SITE(107560), t159795, uint32_t(2)); }); });
}
double r_73411 = (0.085 + (0.035 * num(({ const Value t159798[] = {s2_73398, i_73406, Value(4.0)}; call(G.hash_260, undefined, t159798, uint32_t(3)); }))));
(void)({ const Value t159799 = m3_73402; ({ const Value t159800[] = {({ const Value t159801[] = {add(Value((num(s2_73398) * 9.0)), i_73406), x_73407, Value(y_73408), Value(r_73411), Value((r_73411 * 0.62)), Value(11.0), Value(0.3)}; call(G.blob2_2527, undefined, t159801, uint32_t(7)); }), ({ const Value t159802[] = {add(Value((num(s2_73398) * 5.0)), i_73406), add(x_73407, Value((((less(({ const Value t159803[] = {s2_73398, i_73406, Value(5.0)}; call(G.hash_260, undefined, t159803, uint32_t(3)); }), Value(0.5), 0) ? (-1.0) : 1.0) * r_73411) * 0.9))), Value((y_73408 - 0.035)), Value((r_73411 * 0.62)), Value((r_73411 * 0.42)), Value(9.0), Value(0.3)}; call(G.blob2_2527, undefined, t159802, uint32_t(7)); })}; invoke(t159799, NM(2), SITE(107561), t159800, uint32_t(2)); }); });
return undefined;
}
// r 80279
Value f12138(double e_74975, Value i_74955, Box* j_74963) { Globals& G = *now_; 
return ({ const Value t164402[] = {get(i_74955, NM(137), SITE(110529)), Value(((num(j_74963->v) * 9.0) + e_74975))}; call(G.hash_260, undefined, t164402, uint32_t(2)); });
}
// function 80497
Value w12155(const Call& c) { (void)c;     Value __75120 = c[0]; Value e_75121 = c[1]; 
return listed({Value(((-22.0) + (num(e_75121) * 4.4))), Value(2.0)});
}
// horsemen 80577
Value w12165(const Call& c) { Globals& G = *now_; (void)c;     Value K_75181 = c[0]; Value q2_75182 = c[1]; Value T5_75183 = c[2]; 
double n3_75184 = (1.0 + double(i32((num(({ const Value t164998 = T5_75183; ({ const Value t164999[] = {Value(1.0)}; invoke(t164998, NM(158), SITE(110878), t164999, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_75185 = (less(({ const Value t165000 = T5_75183; ({ const Value t165001[] = {Value(2.0)}; invoke(t165000, NM(158), SITE(110879), t165001, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_75186 = less(({ const Value t165002 = T5_75183; ({ const Value t165003[] = {Value(3.0)}; invoke(t165002, NM(158), SITE(110880), t165003, uint32_t(1)); }); }), Value(0.45), 0); double u_75187 = (run9_75186 ? (Jmod((Jmod(({ double t165006 = (num(get(K_75181, NM(154), SITE(110881))) * 2.0); (t165006 + (num(({ const Value t165004 = T5_75183; ({ const Value t165005[] = {Value(4.0)}; invoke(t165004, NM(158), SITE(110882), t165005, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : 0.0);
{ double j_75188 = 0.0;
for (; (j_75188 < n3_75184); (j_75188 = (j_75188 + 1.0))) {
{
Value X_75189 = ({ Value t165008 = get(q2_75182, NM(78), SITE(110883)); add(t165008, Value((dir_75185 * (u_75187 - (j_75188 * 3.4))))); }); const Value t165010 = listOf(({ const Value t165009[] = {K_75181, X_75189, get(q2_75182, NM(139), SITE(110884))}; call(G.foot4_2560, undefined, t165009, uint32_t(3)); })); Value x_75190 = element(t165010, 0.0); Value y_75191 = element(t165010, 1.0); Value m3_75192 = element(t165010, 2.0); Value P15_75193 = ({ const Value t165011[] = {K_75181, x_75190, y_75191, m3_75192, get(T5_75183, NM(269), SITE(110885)), Value(dir_75185)}; call(G.pen5_2513, undefined, t165011, uint32_t(6)); }); Value f3_75194 = get(T5_75183, NM(182), SITE(110886)); Value a2_75195 = get(get(K_75181, NM(160), SITE(110887)), NM(30), SITE(110888));
if (run9_75186) {
(void)({ Value t165014 = get(K_75181, NM(160), SITE(110889)); ({ const double t165013 = (num(a2_75195) * num(({ const Value t165012[] = {Value(std::fabs(u_75187)), Value(36.0), Value(31.0)}; call(G.ease_259, undefined, t165012, uint32_t(3)); }))); set(t165014, NM(30), Value(t165013), SITE(110890)); t165013; }); });
}
(void)({ const Value t165015 = K_75181; ({ const Value t165016[] = {TX(1309), X_75189, get(q2_75182, NM(139), SITE(110891)), made(SHAPE(1852), {Value(dir_75185), (run9_75186 ? Value(((u_75187 * 1.5) + j_75188)) : ({ 0.0; undefined; })), Value((run9_75186 ? 0.0 : (truthy(j_75188) ? 0.8 : 0.1))), ({ Value t165018 = listed({TX(8239), TX(6740), TX(8240), TX(8241)}); element(t165018, Jmod(double(i32(num(({ Value t165017 = get(q2_75182, NM(141), SITE(110892)); add(t165017, Value(j_75188)); }))) & i32(255.0)), 4.0)); }), ({ Value t165019 = get(K_75181, NM(154), SITE(110893)); add(t165019, Value(j_75188)); }), Value(0.84)})}; invoke(t165015, NM(1087), SITE(110894), t165016, uint32_t(4)); }); });
double b_75196 = (run9_75186 ? (0.03 * std::sin((u_75187 * 3.0))) : 0.0);
(void)({ const Value t165020 = P15_75193; ({ const Value t165021[] = {listed({listed({Value((-0.34)), Value((1.3 + b_75196))}), listed({Value(0.0), Value((1.18 + b_75196)), Value(0.34), Value((1.3 + b_75196))}), listed({Value(0.3), Value((0.82 + b_75196))}), listed({Value((-0.3)), Value((0.82 + b_75196))})}), ({ const Value t165022[] = {({ Value t165023 = listed({listed({Value(196.0), Value(66.0), Value(58.0)}), listed({Value(72.0), Value(118.0), Value(160.0)}), listed({Value(214.0), Value(168.0), Value(70.0)})}); element(t165023, Jmod(j_75188, 3.0)); })}; call(f3_75194, undefined, t165022, uint32_t(1)); })}; invoke(t165020, NM(513), SITE(110895), t165021, uint32_t(2)); }); });
if ((run9_75186 || !truthy(j_75188))) {
{
(void)({ const Value t165024 = P15_75193; ({ const Value t165025[] = {listed({listed({listed({Value(0.0), Value((1.4 + b_75196))}), listed({Value(0.26), Value((1.08 + b_75196))}), listed({Value(0.16), Value((0.7 + b_75196))})})}), ({ const Value t165026[] = {listed({Value(48.0), Value(52.0), Value(62.0)})}; call(f3_75194, undefined, t165026, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_75192))))}; invoke(t165024, NM(276), SITE(110896), t165025, uint32_t(3)); }); });
(void)({ const Value t165027 = P15_75193; ({ const Value t165028[] = {listed({listed({Value((-0.2)), Value((1.3 + b_75196))}), listed({Value((-0.2)), Value((1.92 + b_75196))}), listed({Value(0.12), Value((1.94 + b_75196))}), listed({Value(0.18), Value((1.3 + b_75196))})}), ({ const Value t165029[] = {({ Value t165031 = listed({listed({Value(110.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(92.0), Value(84.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}); element(t165031, Jmod(double(i32(num(({ Value t165030 = get(q2_75182, NM(141), SITE(110897)); add(t165030, Value(j_75188)); }))) & i32(255.0)), 3.0)); })}; call(f3_75194, undefined, t165029, uint32_t(1)); })}; invoke(t165027, NM(275), SITE(110898), t165028, uint32_t(2)); }); });
(void)({ const Value t165032 = P15_75193; ({ const Value t165033[] = {Value(0.0), Value((2.1 + b_75196)), Value(0.13), ({ const Value t165034[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_75194, undefined, t165034, uint32_t(1)); })}; invoke(t165032, NM(262), SITE(110899), t165033, uint32_t(4)); }); });
(void)({ const Value t165035 = P15_75193; ({ const Value t165036[] = {listed({listed({Value((-0.15)), Value((2.08 + b_75196))}), listed({Value((-0.13)), Value((2.28 + b_75196))}), listed({Value(0.13), Value((2.28 + b_75196))}), listed({Value(0.15), Value((2.1 + b_75196))})}), ({ const Value t165037[] = {listed({Value(58.0), Value(54.0), Value(62.0)})}; call(f3_75194, undefined, t165037, uint32_t(1)); })}; invoke(t165035, NM(275), SITE(110900), t165036, uint32_t(2)); }); });
(void)({ const Value t165038 = P15_75193; ({ const Value t165039[] = {listed({listed({listed({Value(0.1), Value((1.74 + b_75196))}), listed({Value(0.5), Value((1.5 + b_75196))})})}), ({ const Value t165040[] = {listed({Value(110.0), Value(74.0), Value(60.0)})}; call(f3_75194, undefined, t165040, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_75192))))}; invoke(t165038, NM(276), SITE(110901), t165039, uint32_t(3)); }); });
}
}
(void)({ const Value t165041 = a2_75195; set(get(K_75181, NM(160), SITE(110902)), NM(30), t165041, SITE(110903)); t165041; });
}
} }
return undefined;
}
// function 81573
Value w12228(const Call& c) { (void)c;   const Value a2_75632 = c.fn->held_()[0]; const double d_75638 = num(c.fn->held_()[1]);  Value __75639 = c[0]; Value e_75640 = c[1]; 
return listed({add(a2_75632, Value((d_75638 * f12226(((num(e_75640) * 100.0) / 12.0))))), Value(((num(e_75640) * 100.0) / 12.0))});
}
// teeth 81990
Value f12269(double a2_75951, Value b_75952, Value y_75953, Value q2_75954, Value P15_75947) { 
{ double x_75955 = a2_75951;
for (; ({ double t167189 = x_75955; (t167189 < (num(b_75952) - 0.5)); }); (void)(x_75955 = (x_75955 + 1.6))) {
(void)({ const Value t167190 = P15_75947; ({ const Value t167191[] = {Value(x_75955), y_75953, Value(0.9), Value(1.0), q2_75954}; invoke(t167190, NM(113), SITE(112163), t167191, uint32_t(5)); }); });
} }
return undefined;
}
// capelight 85740
Value w12559(const Call& c) { Globals& G = *now_; (void)c;     Value K_77047 = c[0]; Value i_77048 = c[1]; Value T5_77049 = c[2]; 
const Value t169603 = T5_77049; needObject(t169603); Value r_77050 = get(t169603, NM(158), SITE(113540)); Value P15_77051 = ({ const Value t169604[] = {K_77047, i_77048, T5_77049}; call(G.begin_2758, undefined, t169604, uint32_t(3)); }); const Value t169605 = K_77047; needObject(t169605); Value c2_77052 = get(t169605, NM(160), SITE(113541)); Value L3_77053 = get(t169605, NM(192), SITE(113542)); Value time_77054 = get(t169605, NM(154), SITE(113543)); Value mat5_77055 = ({ const Value t169606[] = {K_77047}; call(G.near6_2510, undefined, t169606, uint32_t(1)); }); double H6_77056 = 34.0; double red_77058 = double(i32(num(get(i_77048, NM(137), SITE(113544)))) & i32(1.0)); Value dark5_77059 = ({ const Value t169607[] = {(truthy(red_77058) ? listed({Value(178.0), Value(66.0), Value(58.0)}) : listed({Value(44.0), Value(48.0), Value(54.0)}))}; call(mat5_77055, undefined, t169607, uint32_t(1)); }); Value l_77060 = Value(array());
(void)({ const Value t169608 = P15_77051; ({ const Value t169609[] = {listed({listed({Value((-num(f12560(0.0, H6_77056)))), Value(0.0)}), listed({Value((-num(f12560(H6_77056, H6_77056)))), Value(H6_77056)}), listed({f12560(H6_77056, H6_77056), Value(H6_77056)}), listed({f12560(0.0, H6_77056), Value(0.0)})}), ({ const Value t169610[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; call(mat5_77055, undefined, t169610, uint32_t(1)); })}; invoke(t169608, NM(275), SITE(113545), t169609, uint32_t(2)); }); });
{ double e_77062 = 0.0;
for (; (e_77062 < 5.0); (e_77062 = (e_77062 + 1.0))) {
{
double y_77063 = ((e_77062 * H6_77056) / 5.0); Value q2_77064 = Value(array());
{ double v_77065 = 0.0;
for (; (v_77065 <= 8.0); (v_77065 = (v_77065 + 1.0))) {
{
double u_77066 = (((v_77065 / 8.0) * 2.0) - 1.0); double y12_77067 = (y_77063 + ((((std::asin(u_77066) / M_PI) + 0.5) * H6_77056) / 5.0));
(void)({ const Value t169613 = q2_77064; ({ const Value t169614[] = {listed({Value((num(f12560(y12_77067, H6_77056)) * u_77066)), Value(y12_77067)})}; invoke(t169613, NM(2), SITE(113546), t169614, uint32_t(1)); }); });
}
} }
{ double v_77068 = 8.0;
for (; (v_77068 >= 0.0); (v_77068 = (v_77068 - 1.0))) {
{
double u_77069 = (((v_77068 / 8.0) * 2.0) - 1.0); double y12_77070 = Jmin(H6_77056, ((y_77063 + ((((std::asin(u_77069) / M_PI) + 0.5) * H6_77056) / 5.0)) + (H6_77056 / 10.0)));
(void)({ const Value t169616 = q2_77064; ({ const Value t169617[] = {listed({Value((num(f12560(y12_77070, H6_77056)) * u_77069)), Value(y12_77070)})}; invoke(t169616, NM(2), SITE(113547), t169617, uint32_t(1)); }); });
}
} }
(void)({ const Value t169618 = l_77060; ({ const Value t169619[] = {q2_77064}; invoke(t169618, NM(2), SITE(113548), t169619, uint32_t(1)); }); });
}
} }
for (Walk t169620(l_77060); t169620.next();) { Value q2_77071 = t169620.now();
(void)({ const Value t169621 = P15_77051; ({ const Value t169622[] = {q2_77071, dark5_77059, Value(false)}; invoke(t169621, NM(275), SITE(113549), t169622, uint32_t(3)); }); });
}
(void)({ const Value t169623 = P15_77051; ({ const Value t169624[] = {listed({listed({listed({Value((-num(f12560(0.0, H6_77056)))), Value(0.0)}), listed({Value((-num(f12560(H6_77056, H6_77056)))), Value(H6_77056)})}), listed({listed({f12560(0.0, H6_77056), Value(0.0)}), listed({f12560(H6_77056, H6_77056), Value(H6_77056)})})})}; invoke(t169623, NM(276), SITE(113550), t169624, uint32_t(1)); }); });
(void)({ const Value t169625 = P15_77051; ({ const Value t169626[] = {Value((-3.0)), Value(H6_77056), Value(6.0), Value(0.5), dark5_77059}; invoke(t169625, NM(113), SITE(113551), t169626, uint32_t(5)); }); });
(void)({ const Value t169627 = P15_77051; ({ const Value t169628[] = {({ Arr* t169629 = array(2); t169629->push(listed({listed({Value((-3.0)), Value((H6_77056 + 1.4))}), listed({Value(3.0), Value((H6_77056 + 1.4))})})); spread(t169629, ({ const Value t169630 = listed({Value((-3.0)), Value((-1.5)), Value(0.0), Value(1.5), Value(3.0)}); ({ const Value t169631[] = {Value(function(w12561, "", 1, {Value(H6_77056)}, 2))}; invoke(t169630, NM(16), SITE(113552), t169631, uint32_t(1)); }); })); Value{t169629}; })}; invoke(t169627, NM(276), SITE(113553), t169628, uint32_t(1)); }); });
(void)({ const Value t169632 = P15_77051; ({ const Value t169633[] = {Value((-1.5)), Value((H6_77056 + 0.5)), Value(3.0), Value(2.8), ({ const Value t169634 = K_77047; ({ const Value t169635[] = {({ const Value t169636 = K_77047; ({ const Value t169637[] = {({ const Value t169638 = L3_77053; ({ const Value t169639[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t169638, NM(297), SITE(113554), t169639, uint32_t(1)); }); }), listed({Value(255.0), Value(238.0), Value(190.0)}), Value((0.95 * num(get(L3_77053, NM(224), SITE(113555)))))}; invoke(t169636, NM(264), SITE(113556), t169637, uint32_t(3)); }); })}; invoke(t169634, NM(263), SITE(113557), t169635, uint32_t(1)); }); })}; invoke(t169632, NM(113), SITE(113558), t169633, uint32_t(5)); }); });
(void)({ const Value t169640 = P15_77051; ({ const Value t169641[] = {listed({listed({Value((-2.0)), Value((H6_77056 + 3.2))}), listed({Value(0.0), Value((H6_77056 + 5.2))}), listed({Value(2.0), Value((H6_77056 + 3.2))})}), dark5_77059}; invoke(t169640, NM(275), SITE(113559), t169641, uint32_t(2)); }); });
(void)({ const Value t169642 = P15_77051; ({ const Value t169643[] = {Value(5.0), Value(0.0), Value(11.0), Value(3.2), ({ const Value t169644[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; call(mat5_77055, undefined, t169644, uint32_t(1)); })}; invoke(t169642, NM(113), SITE(113560), t169643, uint32_t(5)); }); });
(void)({ const Value t169645 = P15_77051; ({ const Value t169646[] = {listed({listed({Value(4.0), Value(3.1)}), listed({Value(6.6), Value(6.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(17.0), Value(3.1)})}), ({ const Value t169647[] = {listed({Value(164.0), Value(80.0), Value(66.0)})}; call(mat5_77055, undefined, t169647, uint32_t(1)); })}; invoke(t169645, NM(275), SITE(113561), t169646, uint32_t(2)); }); });
(void)({ const Value t169648 = P15_77051; ({ const Value t169649[] = {Value(6.4), Value(1.0), Value(1.3), Value(1.4), ({ const Value t169650[] = {K_77047, ({ const Value t169651[] = {Value(1.0)}; call(r_77050, undefined, t169651, uint32_t(1)); })}; call(G.pane3_2512, undefined, t169650, uint32_t(2)); })}; invoke(t169648, NM(113), SITE(113562), t169649, uint32_t(5)); }); });
(void)({ const Value t169652 = P15_77051; ({ const Value t169653[] = {Value(12.0), Value(1.0), Value(1.3), Value(1.4), ({ const Value t169654[] = {K_77047, ({ const Value t169655[] = {Value(2.0)}; call(r_77050, undefined, t169655, uint32_t(1)); })}; call(G.pane3_2512, undefined, t169654, uint32_t(2)); })}; invoke(t169652, NM(113), SITE(113563), t169653, uint32_t(5)); }); });
(void)({ const Value t169656 = P15_77051; ({ const Value t169657[] = {Value(9.2), Value(0.0), Value(1.3), Value(2.2), ({ const Value t169658[] = {listed({Value(72.0), Value(116.0), Value(126.0)})}; call(mat5_77055, undefined, t169658, uint32_t(1)); })}; invoke(t169656, NM(113), SITE(113564), t169657, uint32_t(5)); }); });
for (Walk t169659(listed({listed({Value((-7.0)), Value(9.0)}), listed({Value(19.0), Value(7.5)}), listed({Value((-9.6)), Value(7.0)})})); t169659.next();) { const Value t169660 = listOf(t169659.now()); Value x_77073 = element(t169660, 0.0); Value h4_77074 = element(t169660, 1.0);
(void)({ double t169662 = double(i32(num(add(get(i_77048, NM(137), SITE(113565)), x_77073))) | i32(0.0)); f3061(K_77047, P15_77051, x_77073, h4_77074, Value(t169662), ({ const Value t169661[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_77055, undefined, t169661, uint32_t(1)); }), undefined); });
}
if (less(get(L3_77053, NM(224), SITE(113566)), Value(0.05), 1)) {
{
Value t_77075 = ({ double t169663 = (num(time_77054) * 0.52); add(Value(t169663), get(i_77048, NM(137), SITE(113567))); }); Value a2_77076 = get(L3_77053, NM(224), SITE(113568));
for (Walk t169664(listed({Value(0.0), Value(M_PI)})); t169664.next();) { Value d_77077 = t169664.now();
{
double u_77078 = std::cos(num(add(t_77075, d_77077))); double v_77079 = std::sin(num(add(t_77075, d_77077))); Value x_77080 = ({ const Value t169665 = P15_77051; ({ const Value t169666[] = {Value(0.0)}; invoke(t169665, NM(114), SITE(113569), t169666, uint32_t(1)); }); }); Value y_77081 = ({ const Value t169667 = P15_77051; ({ const Value t169668[] = {Value((H6_77056 + 1.9))}; invoke(t169667, NM(271), SITE(113570), t169668, uint32_t(1)); }); }); double L22_77082 = (260.0 * std::fabs(u_77078));
if (((v_77079 < (-0.05)) && (std::fabs(u_77078) < 0.4))) {
continue;
}
Value g_77083 = ({ const Value t169669 = c2_77052; ({ const Value t169670[] = {x_77080, y_77081, add(x_77080, Value((Jsign(u_77078) * L22_77082))), y_77081}; invoke(t169669, NM(295), SITE(113571), t169670, uint32_t(4)); }); });
(void)({ const Value t169671 = g_77083; ({ const Value t169672[] = {Value(0.0), ({ const Value t169673 = K_77047; ({ const Value t169674[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.34 * num(a2_77076)))}; invoke(t169673, NM(263), SITE(113572), t169674, uint32_t(2)); }); })}; invoke(t169671, NM(45), SITE(113573), t169672, uint32_t(2)); }); });
(void)({ const Value t169675 = g_77083; ({ const Value t169676[] = {Value(1.0), ({ const Value t169677 = K_77047; ({ const Value t169678[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t169677, NM(263), SITE(113574), t169678, uint32_t(2)); }); })}; invoke(t169675, NM(45), SITE(113575), t169676, uint32_t(2)); }); });
(void)({ const Value t169679 = g_77083; set(c2_77052, NM(27), t169679, SITE(113576)); t169679; });
(void)({ const Value t169680 = c2_77052; invoke(t169680, NM(180), SITE(113577), nullptr, uint32_t(0)); });
(void)({ const Value t169681 = c2_77052; ({ const Value t169682[] = {x_77080, y_77081}; invoke(t169681, NM(187), SITE(113578), t169682, uint32_t(2)); }); });
(void)({ const Value t169683 = c2_77052; ({ const Value t169684[] = {add(x_77080, Value((Jsign(u_77078) * L22_77082))), Value(((num(y_77081) - 5.0) - (12.0 * std::fabs(u_77078))))}; invoke(t169683, NM(186), SITE(113579), t169684, uint32_t(2)); }); });
(void)({ const Value t169685 = c2_77052; ({ const Value t169686[] = {add(x_77080, Value((Jsign(u_77078) * L22_77082))), add(add(y_77081, Value(5.0)), Value((12.0 * std::fabs(u_77078))))}; invoke(t169685, NM(186), SITE(113580), t169686, uint32_t(2)); }); });
(void)({ const Value t169687 = c2_77052; invoke(t169687, NM(185), SITE(113581), nullptr, uint32_t(0)); });
(void)({ const Value t169688 = c2_77052; invoke(t169688, NM(182), SITE(113582), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t169689[] = {K_77047, ({ const Value t169690 = P15_77051; ({ const Value t169691[] = {Value(0.0)}; invoke(t169690, NM(114), SITE(113583), t169691, uint32_t(1)); }); }), ({ const Value t169692 = P15_77051; ({ const Value t169693[] = {Value((H6_77056 + 1.9))}; invoke(t169692, NM(271), SITE(113584), t169693, uint32_t(1)); }); }), Value(((30.0 + (26.0 * Jpow(Jmax(0.0, std::sin(num(t_77075))), 8.0))) + (26.0 * Jpow(Jmax(0.0, std::sin(num(add(t_77075, Value(M_PI))))), 8.0)))), listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.8 * num(a2_77076)))}; call(G.glow3_2514, undefined, t169689, uint32_t(6)); });
}
}
return undefined;
}
// seaplane 86062
Value w12586(const Call& c) { Globals& G = *now_; (void)c;     Value K_77304 = c[0]; Value i_77305 = c[1]; Value T5_77306 = c[2]; 
const Value t170401 = K_77304; needObject(t170401); Value c2_77307 = get(t170401, NM(160), SITE(113996)); Value time_77308 = get(t170401, NM(154), SITE(113997)); double t_77309 = (Jmod(num(add(time_77308, Value(Jmod(num(get(i_77305, NM(137), SITE(113998))), 124.0)))), 124.0) - 34.0); double a2_77310 = ({ double t170406 = ({ double t170404 = (1.0 - num(({ const Value t170402[] = {get(get(K_77304, NM(192), SITE(113999)), NM(224), SITE(114000)), Value(0.3), Value(0.7)}; call(G.ease_259, undefined, t170402, uint32_t(3)); }))); (t170404 * num(({ const Value t170403[] = {Value(t_77309), Value((-34.0)), Value((-30.0))}; call(G.ease_259, undefined, t170403, uint32_t(3)); }))); }); (t170406 * (1.0 - num(({ const Value t170405[] = {Value(t_77309), Value(80.0), Value(84.0)}; call(G.ease_259, undefined, t170405, uint32_t(3)); })))); });
if ((a2_77310 < 0.02)) {
return undefined;
}
double X_77311 = ((t_77309 < 24.0) ? ((-620.0) + (26.0 * t_77309)) : ((4.0 + ((1.0 - std::exp(((-(t_77309 - 24.0)) / 7.0))) * 90.0)) + ((t_77309 > 48.0) ? (Jpow((t_77309 - 48.0), 2.0) * 1.5) : 0.0))); double h4_77312 = ((t_77309 < 20.0) ? (Jpow((20.0 - t_77309), 1.35) * 0.55) : ((t_77309 > 56.0) ? (Jpow((t_77309 - 56.0), 1.6) * 0.9) : 0.0)); Value z_77313 = get(i_77305, NM(139), SITE(114001)); double m3_77314 = ({ Value t170407 = get(K_77304, NM(202), SITE(114002)); (num(t170407) / num(add(z_77313, get(K_77304, NM(314), SITE(114003))))); }); Value P15_77315 = ({ const Value t170408[] = {K_77304, ({ const Value t170409 = K_77304; ({ const Value t170410[] = {add(get(i_77305, NM(78), SITE(114004)), Value(X_77311)), z_77313}; invoke(t170409, NM(323), SITE(114005), t170410, uint32_t(2)); }); }), ({ const Value t170411 = K_77304; ({ const Value t170412[] = {Value(h4_77312), z_77313}; invoke(t170411, NM(324), SITE(114006), t170412, uint32_t(2)); }); }), Value((m3_77314 * 1.3)), get(T5_77306, NM(49), SITE(114007))}; call(G.pen5_2513, undefined, t170408, uint32_t(5)); });
(void)({ const Value t170413 = c2_77307; invoke(t170413, NM(35), SITE(114008), nullptr, uint32_t(0)); });
(void)({ const double t170414 = a2_77310; set(c2_77307, NM(30), Value(t170414), SITE(114009)); t170414; });
(void)({ const double t170415 = 0.9; set(c2_77307, NM(183), Value(t170415), SITE(114010)); t170415; });
if (((h4_77312 < 0.3) && ((t_77309 < 34.0) || (t_77309 > 50.0)))) {
(void)({ const Value t170416 = P15_77315; ({ const Value t170417[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-5.0)), Value(1.6)}), listed({Value((-16.0)), Value(0.3)}), listed({Value((-16.0)), Value((-0.2))})}), ({ const Value t170418 = K_77304; ({ const Value t170419[] = {G.WHITE16_2747, Value(0.6)}; invoke(t170418, NM(263), SITE(114011), t170419, uint32_t(2)); }); }), Value(false)}; invoke(t170416, NM(275), SITE(114012), t170417, uint32_t(3)); }); });
}
(void)({ const Value t170420 = P15_77315; ({ const Value t170421[] = {listed({listed({Value((-4.6)), Value(0.5)}), listed({Value((-4.8)), Value(0.1)}), listed({Value(2.6), Value(0.0)}), listed({Value(3.6), Value(0.8)}), listed({Value(2.6), Value(0.7)})}), ({ const Value t170422 = T5_77306; ({ const Value t170423[] = {listed({Value(228.0), Value(222.0), Value(206.0)})}; invoke(t170422, NM(270), SITE(114013), t170423, uint32_t(1)); }); })}; invoke(t170420, NM(513), SITE(114014), t170421, uint32_t(2)); }); });
(void)({ const Value t170424 = P15_77315; ({ const Value t170425[] = {listed({listed({listed({Value((-2.0)), Value(0.6)}), listed({Value((-1.6)), Value(1.9)})}), listed({listed({Value(1.4), Value(0.7)}), listed({Value(1.0), Value(1.9)})})}), ({ const Value t170426 = K_77304; ({ const Value t170427[] = {get(K_77304, NM(49), SITE(114015)), Value(0.8)}; invoke(t170426, NM(263), SITE(114016), t170427, uint32_t(2)); }); })}; invoke(t170424, NM(276), SITE(114017), t170425, uint32_t(2)); }); });
(void)({ const Value t170428 = P15_77315; ({ const Value t170429[] = {listed({listed({Value((-5.4)), Value(2.5)}), listed({Value((-6.0)), Value(4.2)}), listed({Value((-5.2)), Value(4.2)}), listed({Value((-4.2)), Value(2.9)}), listed({Value((-1.4)), Value(3.3)}), listed({Value(1.6), Value(3.3)}), listed({Value(3.0), Value(2.7), Value(3.6), Value(2.2)}), listed({Value(1.0), Value(1.7), Value((-5.4)), Value(2.5)})}), ({ const Value t170430 = T5_77306; ({ const Value t170431[] = {listed({Value(220.0), Value(176.0), Value(76.0)})}; invoke(t170430, NM(270), SITE(114018), t170431, uint32_t(1)); }); })}; invoke(t170428, NM(513), SITE(114019), t170429, uint32_t(2)); }); });
(void)({ const Value t170432 = P15_77315; ({ const Value t170433[] = {listed({listed({Value((-1.6)), Value(3.3)}), listed({Value(1.8), Value(3.6)}), listed({Value(1.9), Value(3.35)}), listed({Value((-1.6)), Value(3.1)})}), ({ const Value t170434 = T5_77306; ({ const Value t170435[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t170434, NM(270), SITE(114020), t170435, uint32_t(1)); }); })}; invoke(t170432, NM(275), SITE(114021), t170433, uint32_t(2)); }); });
(void)({ const Value t170436 = P15_77315; ({ const Value t170437[] = {listed({listed({Value((-0.4)), Value(2.5)}), listed({Value((-0.3)), Value(3.1)}), listed({Value(1.4), Value(3.1)}), listed({Value(2.0), Value(2.5)})}), ({ const Value t170438 = K_77304; ({ const Value t170439[] = {({ const Value t170440 = K_77304; ({ const Value t170441[] = {({ const Value t170442 = get(K_77304, NM(192), SITE(114022)); ({ const Value t170443[] = {listed({Value(64.0), Value(88.0), Value(98.0)})}; invoke(t170442, NM(297), SITE(114023), t170443, uint32_t(1)); }); }), get(get(K_77304, NM(192), SITE(114024)), NM(79), SITE(114025)), Value(0.2)}; invoke(t170440, NM(264), SITE(114026), t170441, uint32_t(3)); }); })}; invoke(t170438, NM(263), SITE(114027), t170439, uint32_t(1)); }); }), Value(false)}; invoke(t170436, NM(275), SITE(114028), t170437, uint32_t(3)); }); });
(void)({ const Value t170444 = P15_77315; ({ const Value t170445[] = {listed({listed({listed({Value(3.7), Value(1.3)}), listed({Value(3.7), Value(3.3)})})}), ({ const Value t170446 = K_77304; ({ const Value t170447[] = {get(K_77304, NM(49), SITE(114029)), Value(0.5)}; invoke(t170446, NM(263), SITE(114030), t170447, uint32_t(2)); }); }), Value(1.0)}; invoke(t170444, NM(276), SITE(114031), t170445, uint32_t(3)); }); });
(void)({ const Value t170448 = c2_77307; invoke(t170448, NM(40), SITE(114032), nullptr, uint32_t(0)); });
return undefined;
}
// bonfire 86702
Value w12638(const Call& c) { Globals& G = *now_; (void)c;     Value K_77740 = c[0]; Value q2_77741 = c[1]; Value T5_77742 = c[2]; 
Value P15_77743 = ({ const Value t171848[] = {K_77740, T5_77742}; call(G.small6_2759, undefined, t171848, uint32_t(2)); }); Value t_77744 = get(K_77740, NM(154), SITE(114882)); double f3_77745 = (0.8 + ({ double t171849 = (0.2 * std::sin((num(t_77744) * 9.0))); (t171849 * std::sin((num(t_77744) * 5.3))); }));
(void)({ const Value t171850[] = {K_77740, ({ const Value t171851 = P15_77743; ({ const Value t171852[] = {Value(0.0)}; invoke(t171851, NM(114), SITE(114883), t171852, uint32_t(1)); }); }), ({ const Value t171853 = P15_77743; ({ const Value t171854[] = {Value(0.6)}; invoke(t171853, NM(271), SITE(114884), t171854, uint32_t(1)); }); }), Value((4.4 * num(get(T5_77742, NM(265), SITE(114885))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(((0.7 * f3_77745) * num(get(get(K_77740, NM(192), SITE(114886)), NM(224), SITE(114887)))))}; call(G.glow3_2514, undefined, t171850, uint32_t(6)); });
for (Walk t171855(listed({listed({Value((-0.2)), Value(1.2), listed({Value(255.0), Value(140.0), Value(60.0)})}), listed({Value(0.15), Value(0.95), listed({Value(255.0), Value(190.0), Value(90.0)})}), listed({Value(0.0), Value(0.7), listed({Value(255.0), Value(236.0), Value(170.0)})})})); t171855.next();) { const Value t171856 = listOf(t171855.now()); Value a2_77746 = element(t171856, 0.0); Value h4_77747 = element(t171856, 1.0); Value col_77748 = element(t171856, 2.0);
(void)({ const Value t171857 = P15_77743; ({ const Value t171858[] = {listed({listed({Value((num(a2_77746) - 0.4)), Value(0.05)}), listed({Value((num(a2_77746) - 0.35)), Value((0.5 * num(h4_77747))), add(a2_77746, Value((0.1 * std::sin(({ double t171859 = (num(t_77744) * 7.0); (t171859 + (num(a2_77746) * 9.0)); }))))), Value(((1.3 * num(h4_77747)) * f3_77745))}), listed({add(a2_77746, Value(0.4)), Value((0.5 * num(h4_77747))), add(a2_77746, Value(0.4)), Value(0.05)})}), ({ const Value t171860 = K_77740; ({ const Value t171861[] = {col_77748, Value(0.92)}; invoke(t171860, NM(263), SITE(114888), t171861, uint32_t(2)); }); }), Value(false)}; invoke(t171857, NM(513), SITE(114889), t171858, uint32_t(3)); }); });
}
(void)({ const Value t171862 = P15_77743; ({ const Value t171863[] = {listed({listed({listed({Value((-0.7)), Value(0.02)}), listed({Value(0.6), Value(0.22)})}), listed({listed({Value(0.7), Value(0.02)}), listed({Value((-0.6)), Value(0.22)})})}), ({ const Value t171864 = T5_77742; ({ const Value t171865[] = {listed({Value(90.0), Value(66.0), Value(50.0)})}; invoke(t171864, NM(182), SITE(114890), t171865, uint32_t(1)); }); }), Value(2.0)}; invoke(t171862, NM(276), SITE(114891), t171863, uint32_t(3)); }); });
for (Walk t171866(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))}), listed({Value(3.2), Value((-1.0))})})); t171866.next();) { const Value t171867 = listOf(t171866.now()); Value a2_77749 = element(t171867, 0.0); Value d_77750 = element(t171867, 1.0);
(void)({ const Value t171868 = K_77740; ({ const Value t171869[] = {add(get(q2_77741, NM(78), SITE(114892)), a2_77749), get(q2_77741, NM(139), SITE(114893)), ({ Obj* t171870 = object(4); copyInto(t171870, ({ const Value t171871 = K_77740; ({ const Value t171872[] = {Value(({ double t171873 = (double(i32((num(a2_77749) * 7.0)) | i32(0.0)) + 50.0); (t171873 + double(i32(num(get(q2_77741, NM(141), SITE(114894)))) & i32(7.0))); }))}; invoke(t171871, NM(379), SITE(114895), t171872, uint32_t(1)); }); })); t171870->put(NM(144), TX(1197)); t171870->put(NM(718), TX(2055)); t171870->put(NM(145), d_77750); Value{t171870}; })}; invoke(t171868, NM(157), SITE(114896), t171869, uint32_t(3)); }); });
}
return undefined;
}
// pelicanposts 86825
Value w12653(const Call& c) { Globals& G = *now_; (void)c;     Value K_77840 = c[0]; Value q2_77841 = c[1]; Value T5_77842 = c[2]; 
Value P15_77843 = ({ const Value t172141[] = {K_77840, get(T5_77842, NM(7), SITE(115091)), ({ const Value t172142 = K_77840; ({ const Value t172143[] = {Value(0.0), get(q2_77841, NM(139), SITE(115092))}; invoke(t172142, NM(324), SITE(115093), t172143, uint32_t(2)); }); }), get(T5_77842, NM(265), SITE(115094)), get(T5_77842, NM(269), SITE(115095))}; call(G.pen5_2513, undefined, t172141, uint32_t(5)); });
{ double j_77844 = 0.0;
for (; (j_77844 < 4.0); (j_77844 = (j_77844 + 1.0))) {
{
double a2_77845 = ((-3.6) + (j_77844 * 2.4)); double h4_77846 = (1.6 + (0.5 * num(({ const Value t172145 = T5_77842; ({ const Value t172146[] = {Value(j_77844)}; invoke(t172145, NM(158), SITE(115096), t172146, uint32_t(1)); }); }))));
(void)({ const Value t172147 = P15_77843; ({ const Value t172148[] = {Value((a2_77845 - 0.16)), Value((-0.6)), Value(0.32), Value((h4_77846 + 0.6)), ({ const Value t172149 = T5_77842; ({ const Value t172150[] = {listed({Value(146.0), Value(126.0), Value(100.0)})}; invoke(t172149, NM(182), SITE(115097), t172150, uint32_t(1)); }); })}; invoke(t172147, NM(113), SITE(115098), t172148, uint32_t(5)); }); });
if (less(({ const Value t172151 = T5_77842; ({ const Value t172152[] = {Value((10.0 + j_77844))}; invoke(t172151, NM(158), SITE(115099), t172152, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t172153 = K_77840; ({ const Value t172154[] = {TX(1124), add(get(q2_77841, NM(78), SITE(115100)), Value(a2_77845)), get(q2_77841, NM(139), SITE(115101)), made(SHAPE(1873), {({ const Value t172155 = P15_77843; ({ const Value t172156[] = {Value(h4_77846)}; invoke(t172155, NM(271), SITE(115102), t172156, uint32_t(1)); }); }), Value((less(({ const Value t172157 = T5_77842; ({ const Value t172158[] = {Value((20.0 + j_77844))}; invoke(t172157, NM(158), SITE(115103), t172158, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8482)})}; invoke(t172153, NM(1087), SITE(115104), t172154, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t172159 = P15_77843; ({ const Value t172160[] = {listed({listed({listed({Value((-3.6)), Value(1.2)}), listed({Value((-1.2)), Value(0.9)}), listed({Value(1.2), Value(1.2)}), listed({Value(3.6), Value(1.0)})})}), ({ const Value t172161 = T5_77842; ({ const Value t172162[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; invoke(t172161, NM(182), SITE(115105), t172162, uint32_t(1)); }); }), Value(1.2)}; invoke(t172159, NM(276), SITE(115106), t172160, uint32_t(3)); }); });
return undefined;
}
// function 86971
Value w12672(const Call& c) { (void)c;   const Value K_77953 = c.fn->held_()[0]; const Value q2_77954 = c.fn->held_()[1];  Value X_77961 = c[0]; 
return ({ const Value t172506 = get(K_77953, NM(79), SITE(115342)); ({ const Value t172507[] = {X_77961, get(q2_77954, NM(139), SITE(115343))}; invoke(t172506, NM(54), SITE(115344), t172507, uint32_t(2)); }); });
}
// edge5 88694
Value f12784(double k_78677, double e_78678, Value sd_78662, Value i_78652, double zn_78661, double zf_78660) { Globals& G = *now_; 
double g2_78679 = ((e_78678 / 48.0) * G.TAU44_2813); double q2_78680 = (k_78677 * (1.0 + (0.12 * num(({ const Value t174649[] = {sd_78662, Value((1780.0 + double(i32(num(get(i_78652, NM(137), SITE(116554)))) & i32(63.0)))), Value((((std::cos(g2_78679) * 1.6) + 5.0) + std::sin(g2_78679)))}; call(G.noise_261, undefined, t174649, uint32_t(3)); })))));
return listed({Value(((std::cos(g2_78679) * 46.0) * q2_78680)), ({ const Value t174650[] = {Value(zn_78661), Value(zf_78660), ({ const Value t174651[] = {Value((0.5 + ((0.5 * std::sin(g2_78679)) * q2_78680))), Value((-0.03)), Value(1.05)}; call(G.clamp4_256, undefined, t174651, uint32_t(3)); })}; call(G.mix3_257, undefined, t174650, uint32_t(3)); })});
}
// tubers 89314
Value w12850(const Call& c) { Globals& G = *now_; (void)c;     Value K_79118 = c[0]; Value q2_79119 = c[1]; Value T5_79120 = c[2]; 
Value f3_79121 = get(T5_79120, NM(182), SITE(117288)); const Value t176049 = listOf(({ const Value t176048[] = {K_79118, T5_79120, Value(0.5), Value(30.0)}; call(G.pace3_2865, undefined, t176048, uint32_t(4)); })); Value u_79122 = element(t176049, 0.0); Value a2_79123 = element(t176049, 1.0);
(void)({ const Value t176050[] = {K_79118, a2_79123, Value(function(w12851, "", 0, {q2_79119, u_79122, K_79118, T5_79120, f3_79121}, 2))}; call(G.faded2_2866, undefined, t176050, uint32_t(3)); });
return undefined;
}
// morningriders 89517
Value w12872(const Call& c) { Globals& G = *now_; (void)c;     Value K_79273 = c[0]; Value q2_79274 = c[1]; Value T5_79275 = c[2]; 
double dir_79276 = (less(({ const Value t176517 = T5_79275; ({ const Value t176518[] = {Value(1.0)}; invoke(t176517, NM(158), SITE(117553), t176518, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_79277 = (2.0 + double(i32((num(({ const Value t176519 = T5_79275; ({ const Value t176520[] = {Value(2.0)}; invoke(t176519, NM(158), SITE(117554), t176520, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); const Value t176522 = listOf(({ const Value t176521[] = {K_79273, T5_79275, Value(2.6), Value(36.0)}; call(G.pace3_2865, undefined, t176521, uint32_t(4)); })); Value u_79278 = element(t176522, 0.0); Value a2_79279 = element(t176522, 1.0);
(void)({ const Value t176523[] = {K_79273, a2_79279, Value(function(w12873, "", 0, {Value(n3_79277), K_79273, q2_79274, Value(dir_79276), u_79278, T5_79275}, 2))}; call(G.faded2_2866, undefined, t176523, uint32_t(3)); });
return undefined;
}
// function 90465
Value w12957(const Call& c) { (void)c;     Value e_79540 = c[0]; 
return Value(less(get(e_79540, NM(224), SITE(117886)), Value(0.3), 1));
}
// ends3 90954
Value w12991(const Call& c) { (void)c;     Value q2_79615 = c[0]; 
return (less(get(q2_79615, NM(115), SITE(117969)), Value(0.0), 1) ? listed({Value(0.0), Value(1.0)}) : (less(get(q2_79615, NM(115), SITE(117968)), Value(0.0), 0) ? listed({Value(1.0), Value(0.0)}) : listed({Value(1.0), Value(1.0)})));
}
// function 91196
Value w13002(const Call& c) { (void)c;     Value k_79646 = c[0]; 
return Value(!equal(k_79646, TX(188)));
}
// airAt 91257
Value w13015(const Call& c) { Globals& G = *now_; (void)c;     Value w_79693 = c[0]; Value s2_79694 = c[1]; 
return Value(!!truthy(({ const Value t177288[] = {w_79693, s2_79694}; call(G.roofOver_2947, undefined, t177288, uint32_t(2)); })));
}
// text 91442
Value w13040(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_79831 = c[0]; Value x_79832 = c[1]; Value y_79833 = c[2]; Value h4_79834 = c[3]; Value v_79835 = c[4]; Value t177516 = c[5]; if (t177516.undef()) t177516 = Value(700.0); Value w_79836 = t177516; Value t177517 = c[6]; if (t177517.undef()) t177517 = TX(11); Value al_79837 = t177517; 
const Value t177518 = self; needObject(t177518); Value c2_79838 = get(t177518, NM(160), SITE(118229));
(void)({ const Value t177519 = c2_79838; invoke(t177519, NM(35), SITE(118230), nullptr, uint32_t(0)); });
(void)({ const Value t177520 = c2_79838; ({ const Value t177521[] = {x_79832, y_79833}; invoke(t177520, NM(201), SITE(118231), t177521, uint32_t(2)); }); });
(void)({ const Value t177522 = c2_79838; ({ const Value t177523[] = {Value(1.0), Value((-1.0))}; invoke(t177522, NM(176), SITE(118232), t177523, uint32_t(2)); }); });
(void)({ const Value t177524 = glue({w_79836, TX(231), h4_79834, TX(5111)}); set(c2_79838, NM(26), t177524, SITE(118233)); t177524; });
(void)({ const Value t177525 = al_79837; set(c2_79838, NM(31), t177525, SITE(118234)); t177525; });
if (truthy(get(self, NM(146), SITE(118235)))) {
{
(void)({ const Value t177527 = ({ const Value t177526[] = {v_79835, Value(0.8)}; call(G.css3_2960, undefined, t177526, uint32_t(2)); }); set(c2_79838, NM(37), t177527, SITE(118236)); t177527; });
(void)({ const double t177528 = 5.0; set(c2_79838, NM(25), Value(t177528), SITE(118237)); t177528; });
}
}
(void)({ const Value t177531 = ({ const Value t177529 = self; ({ const Value t177530[] = {v_79835, Value(1.0), Value(0.8)}; invoke(t177529, NM(132), SITE(118238), t177530, uint32_t(3)); }); }); set(c2_79838, NM(27), t177531, SITE(118239)); t177531; });
(void)({ const Value t177532 = c2_79838; ({ const Value t177533[] = {t_79831, Value(0.0), Value(0.0)}; invoke(t177532, NM(33), SITE(118240), t177533, uint32_t(3)); }); });
(void)({ const Value t177534 = c2_79838; invoke(t177534, NM(40), SITE(118241), nullptr, uint32_t(0)); });
return undefined;
}
// b 92675
Value w13194(const Call& c) { (void)c;   const Value d_80532 = c.fn->held_()[0];  Value z_80536 = c[0]; 
return Value((num(({ Value t179049 = get(d_80532, NM(613), SITE(119024)); add(t179049, Value(f13192(z_80536, d_80532))); })) - 14.0));
}
// glass 96153
Value w13350(const Call& c) { Globals& G = *now_; (void)c;     Value K_81242 = c[0]; Value i_81243 = c[1]; Value B13_81244 = c[2]; Value T5_81245 = c[3]; Value P15_81246 = c[4]; Value mat5_81247 = c[5]; Value F7_81248 = c[6]; 
const Value t180981 = K_81242; needObject(t180981); Value c2_81249 = get(t180981, NM(160), SITE(120141)); Value L3_81250 = get(t180981, NM(192), SITE(120142)); Value H6_81251 = Value(function(w13351, "H6", 1, {}, 2)); double n3_81252 = 14.0;
for (Walk t180982(listed({Value((-11.9)), Value(11.9)})); t180982.next();) { Value a2_81256 = t180982.now();
{
double y_81257 = (f13351(Value((num(a2_81256) / 14.0))) - 0.1);
(void)({ const Value t180983 = P15_81246; ({ const Value t180984[] = {listed({listed({Value((num(a2_81256) - 0.2)), Value(0.0)}), listed({Value((num(a2_81256) - 0.16)), Value((y_81257 - 1.6))}), listed({Value((num(a2_81256) - 0.3)), Value((y_81257 - 0.5)), Value((num(a2_81256) - 1.9)), Value(y_81257)}), listed({add(a2_81256, Value(1.9)), Value(y_81257)}), listed({add(a2_81256, Value(0.3)), Value((y_81257 - 0.5)), add(a2_81256, Value(0.16)), Value((y_81257 - 1.6))}), listed({add(a2_81256, Value(0.2)), Value(0.0)})}), ({ const Value t180985[] = {listed({Value(186.0), Value(144.0), Value(96.0)})}; call(mat5_81247, undefined, t180985, uint32_t(1)); })}; invoke(t180983, NM(513), SITE(120143), t180984, uint32_t(2)); }); });
}
}
(void)({ const Value t180986 = c2_81249; invoke(t180986, NM(180), SITE(120144), nullptr, uint32_t(0)); });
{ double e_81258 = 0.0;
for (; (e_81258 <= n3_81252); (e_81258 = (e_81258 + 1.0))) {
(void)({ const Value t180988 = c2_81249; ({ const Value t180989[] = {({ const Value t180990 = B13_81244; ({ const Value t180991[] = {Value(((((e_81258 / n3_81252) * 2.0) - 1.0) * 14.0))}; invoke(t180990, NM(114), SITE(120145), t180991, uint32_t(1)); }); }), ({ const Value t180992 = B13_81244; ({ const Value t180993[] = {Value(f13351(Value((((e_81258 / n3_81252) * 2.0) - 1.0))))}; invoke(t180992, NM(271), SITE(120146), t180993, uint32_t(1)); }); })}; invoke(t180988, NM(186), SITE(120147), t180989, uint32_t(2)); }); });
} }
{ double e_81259 = n3_81252;
for (; (e_81259 >= 0.0); (e_81259 = (e_81259 - 1.0))) {
(void)({ const Value t180995 = c2_81249; ({ const Value t180996[] = {({ const Value t180997 = F7_81248; ({ const Value t180998[] = {Value(((((e_81259 / n3_81252) * 2.0) - 1.0) * 14.0))}; invoke(t180997, NM(114), SITE(120148), t180998, uint32_t(1)); }); }), ({ const Value t180999 = F7_81248; ({ const Value t181000[] = {Value(f13351(Value((((e_81259 / n3_81252) * 2.0) - 1.0))))}; invoke(t180999, NM(271), SITE(120149), t181000, uint32_t(1)); }); })}; invoke(t180995, NM(186), SITE(120150), t180996, uint32_t(2)); }); });
} }
(void)({ const Value t181001 = c2_81249; invoke(t181001, NM(185), SITE(120151), nullptr, uint32_t(0)); });
(void)({ const Value t181008 = ({ const Value t181002 = K_81242; ({ const Value t181003[] = {({ const Value t181004 = K_81242; ({ const Value t181005[] = {({ const Value t181006 = T5_81245; ({ const Value t181007[] = {listed({Value(176.0), Value(192.0), Value(186.0)})}; invoke(t181006, NM(794), SITE(120152), t181007, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.5 * num(get(L3_81250, NM(224), SITE(120153)))))}; invoke(t181004, NM(264), SITE(120154), t181005, uint32_t(3)); }); }), Value(0.62)}; invoke(t181002, NM(263), SITE(120155), t181003, uint32_t(2)); }); }); set(c2_81249, NM(27), t181008, SITE(120156)); t181008; });
(void)({ const Value t181009 = c2_81249; invoke(t181009, NM(182), SITE(120157), nullptr, uint32_t(0)); });
(void)({ const Value t181011 = ({ const Value t181010[] = {listed({Value(176.0), Value(134.0), Value(88.0)})}; call(mat5_81247, undefined, t181010, uint32_t(1)); }); set(c2_81249, NM(179), t181011, SITE(120158)); t181011; });
(void)({ const double t181012 = Jmax(1.0, (0.1 * num(get(P15_81246, NM(265), SITE(120159))))); set(c2_81249, NM(183), Value(t181012), SITE(120160)); t181012; });
(void)({ const Value t181013 = c2_81249; invoke(t181013, NM(180), SITE(120161), nullptr, uint32_t(0)); });
{ double e_81260 = 0.0;
for (; (e_81260 <= n3_81252); (e_81260 = (e_81260 + 1.0))) {
{
double u_81261 = (((e_81260 / n3_81252) * 2.0) - 1.0);
(void)({ const Value t181015 = c2_81249; ({ const Value t181016[] = {({ const Value t181017 = B13_81244; ({ const Value t181018[] = {Value((u_81261 * 14.0))}; invoke(t181017, NM(114), SITE(120162), t181018, uint32_t(1)); }); }), ({ const Value t181019 = B13_81244; ({ const Value t181020[] = {Value(f13351(Value(u_81261)))}; invoke(t181019, NM(271), SITE(120163), t181020, uint32_t(1)); }); })}; invoke(t181015, NM(187), SITE(120164), t181016, uint32_t(2)); }); });
(void)({ const Value t181021 = c2_81249; ({ const Value t181022[] = {({ const Value t181023 = F7_81248; ({ const Value t181024[] = {Value((u_81261 * 14.0))}; invoke(t181023, NM(114), SITE(120165), t181024, uint32_t(1)); }); }), ({ const Value t181025 = F7_81248; ({ const Value t181026[] = {Value(f13351(Value(u_81261)))}; invoke(t181025, NM(271), SITE(120166), t181026, uint32_t(1)); }); })}; invoke(t181021, NM(186), SITE(120167), t181022, uint32_t(2)); }); });
}
} }
(void)({ const Value t181027 = c2_81249; invoke(t181027, NM(184), SITE(120168), nullptr, uint32_t(0)); });
Value top3_81253 = Value(array()); Value low9_81254 = Value(array());
{ double e_81262 = 0.0;
for (; (e_81262 <= n3_81252); (e_81262 = (e_81262 + 1.0))) {
{
double u_81263 = (((e_81262 / n3_81252) * 2.0) - 1.0);
(void)({ const Value t181029 = top3_81253; ({ const Value t181030[] = {listed({Value((u_81263 * 14.4)), Value((f13351(Value(u_81263)) + 0.5))})}; invoke(t181029, NM(2), SITE(120169), t181030, uint32_t(1)); }); });
(void)({ const Value t181031 = low9_81254; ({ const Value t181032[] = {listed({Value((u_81263 * 14.4)), Value((f13351(Value(u_81263)) - 0.06))})}; invoke(t181031, NM(1116), SITE(120170), t181032, uint32_t(1)); }); });
}
} }
{ double e_81264 = 0.0;
for (; (e_81264 < n3_81252); (e_81264 = (e_81264 + 1.0))) {
{
double u_81265 = ((((e_81264 + 0.5) / n3_81252) * 2.0) - 1.0);
(void)({ const Value t181034[] = {K_81242, P15_81246, Value(((u_81265 * 14.4) - 1.0)), Value(((u_81265 * 14.4) + 1.0)), Value((f13351(Value(u_81265)) + 0.4)), Value(0.5), ({ double t181036 = e_81264; add(Value(t181036), ({ const Value t181035 = get(i_81243, NM(137), SITE(120171)); truthy(t181035) ? t181035 : Value(1.0); })); }), mat5_81247, Value(4.0)}; call(G.leaves2_3146, undefined, t181034, uint32_t(9)); });
}
} }
(void)({ const Value t181037 = P15_81246; ({ const Value t181038[] = {({ Arr* t181039 = array(2); spread(t181039, top3_81253); spread(t181039, low9_81254); Value{t181039}; }), ({ const Value t181040[] = {listed({Value(196.0), Value(154.0), Value(104.0)})}; call(mat5_81247, undefined, t181040, uint32_t(1)); })}; invoke(t181037, NM(275), SITE(120172), t181038, uint32_t(2)); }); });
(void)({ const Value t181041[] = {K_81242, B13_81244, H6_81251, Value(14.0), G.WARM21_3132}; call(G.lampsUnder_3150, undefined, t181041, uint32_t(5)); });
return undefined;
}
// rocks 97340
Value w13436(const Call& c) { (void)c;     Value q2_81748 = c[0]; 
return ({ const Value t182242 = global(NM(51), SITE(120958)); ({ const Value t182243[] = {({ const Value t182244[] = {Value(6.0), Value(function(w13437, "", 1, {}, 2))}; call(q2_81748, undefined, t182244, uint32_t(2)); }), made(SHAPE(904), {Value(true)})}; invoke(t182242, NM(454), SITE(120959), t182243, uint32_t(2)); }); });
}
// function 98565
Value w13556(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_82316 = c.fn->held_()[0];  Value K2_82324 = c[0]; 
return ({ const Value t183205[] = {K2_82324, ({ const Value t183206 = P15_82316; ({ const Value t183207[] = {Value(0.0)}; invoke(t183206, NM(114), SITE(121356), t183207, uint32_t(1)); }); }), ({ const Value t183208 = P15_82316; ({ const Value t183209[] = {Value(0.0)}; invoke(t183208, NM(271), SITE(121357), t183209, uint32_t(1)); }); }), get(P15_82316, NM(265), SITE(121358)), get(P15_82316, NM(269), SITE(121359))}; call(G.pen6_3233, undefined, t183205, uint32_t(5)); });
}
// face2 100138
Value w13625(const Call& c) { Globals& G = *now_; (void)c;     Value K_82681 = c[0]; Value P15_82682 = c[1]; Value a2_82683 = c[2]; Value b_82684 = c[3]; Value w_82685 = c[4]; Value h4_82686 = c[5]; Value k_82687 = c[6]; Value seed2_82688 = c[7]; 
const Value t183720 = K_82681; needObject(t183720); Value c2_82689 = get(t183720, NM(160), SITE(121598)); Value L3_82690 = get(t183720, NM(192), SITE(121599)); Value t_82691 = add(Value((num(get(K_82681, NM(154), SITE(121600))) * 0.35)), seed2_82688); double n3_82692 = std::floor(num(t_82691)); double u_82693 = (num(t_82691) - n3_82692); double on13_82694 = (0.4 + (0.6 * num(({ const Value t183721[] = {K_82681}; call(G.eve3_3242, undefined, t183721, uint32_t(1)); }))));
(void)({ const Value t183722 = P15_82682; ({ const Value t183723[] = {a2_82683, b_82684, w_82685, h4_82686, ({ const Value t183724 = K_82681; ({ const Value t183725[] = {({ const Value t183726 = K_82681; ({ const Value t183727[] = {({ const Value t183728 = L3_82690; ({ const Value t183729[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; invoke(t183728, NM(297), SITE(121601), t183729, uint32_t(1)); }); }), f13626(n3_82692, seed2_82688), Value(((0.55 * on13_82694) + 0.1))}; invoke(t183726, NM(264), SITE(121602), t183727, uint32_t(3)); }); })}; invoke(t183724, NM(263), SITE(121603), t183725, uint32_t(1)); }); })}; invoke(t183722, NM(113), SITE(121604), t183723, uint32_t(5)); }); });
(void)({ const Value t183730 = c2_82689; invoke(t183730, NM(35), SITE(121605), nullptr, uint32_t(0)); });
(void)({ const Value t183731 = c2_82689; invoke(t183731, NM(180), SITE(121606), nullptr, uint32_t(0)); });
(void)({ const Value t183732 = c2_82689; ({ const Value t183733[] = {({ const Value t183734 = P15_82682; ({ const Value t183735[] = {a2_82683}; invoke(t183734, NM(114), SITE(121607), t183735, uint32_t(1)); }); }), ({ const Value t183736 = P15_82682; ({ const Value t183737[] = {add(b_82684, h4_82686)}; invoke(t183736, NM(271), SITE(121608), t183737, uint32_t(1)); }); }), Value((num(w_82685) * num(get(P15_82682, NM(265), SITE(121609))))), Value((num(h4_82686) * num(get(P15_82682, NM(265), SITE(121610)))))}; invoke(t183732, NM(245), SITE(121611), t183733, uint32_t(4)); }); });
(void)({ const Value t183738 = c2_82689; invoke(t183738, NM(317), SITE(121612), nullptr, uint32_t(0)); });
Value A3_82696 = ({ const Value t183739[] = {add(add(Value(n3_82692), seed2_82688), k_82687), Value(4.0)}; call(G.mod2_3296, undefined, t183739, uint32_t(2)); }); Value B13_82697 = f13626((n3_82692 + 3.0), seed2_82688); Value col_82698 = ({ const Value t183740 = K_82681; ({ const Value t183741[] = {B13_82697, Value(0.9)}; invoke(t183740, NM(263), SITE(121613), t183741, uint32_t(2)); }); }); double up6_82699 = ({ Value t183744 = ({ const Value t183742[] = {Value(u_82693), Value(0.0), Value(0.16)}; call(G.ease_259, undefined, t183742, uint32_t(3)); }); (num(t183744) * (1.0 - num(({ const Value t183743[] = {Value(u_82693), Value(0.9), Value(1.0)}; call(G.ease_259, undefined, t183743, uint32_t(3)); })))); });
if (equal(A3_82696, Value(0.0))) {
{
(void)({ const Value t183745 = P15_82682; ({ const Value t183746[] = {add(a2_82683, Value((num(w_82685) * (0.3 + (0.4 * u_82693))))), add(b_82684, Value((num(h4_82686) * 0.5))), Value((num(h4_82686) * 0.34)), col_82698, Value(false)}; invoke(t183745, NM(262), SITE(121614), t183746, uint32_t(5)); }); });
(void)({ const Value t183747 = P15_82682; ({ const Value t183748[] = {({ Value t183750 = listed({TX(2321), TX(8748), TX(8749), TX(8750)}); element(t183750, ({ const Value t183749[] = {Value(n3_82692), Value(4.0)}; call(G.mod2_3296, undefined, t183749, uint32_t(2)); })); }), add(a2_82683, Value((num(w_82685) / 2.0))), add(b_82684, Value((num(h4_82686) * 0.38))), Value((num(h4_82686) * 0.26)), ({ const Value t183751 = K_82681; ({ const Value t183752[] = {G.WHITE24_3222, Value((0.96 * up6_82699))}; invoke(t183751, NM(263), SITE(121615), t183752, uint32_t(2)); }); })}; invoke(t183747, NM(39), SITE(121616), t183748, uint32_t(5)); }); });
}
} else {
if (equal(A3_82696, Value(1.0))) {
{
{ double e_82701 = 0.0;
for (; (e_82701 < 5.0); (e_82701 = (e_82701 + 1.0))) {
{
double x_82702 = ({ Value t183754 = add(a2_82683, Value(((Jmod(((e_82701 / 5.0) + (u_82693 * 0.3)), 1.0) * num(w_82685)) * 1.3))); (num(t183754) - (num(w_82685) * 0.15)); });
(void)({ const Value t183755 = P15_82682; ({ const Value t183756[] = {listed({listed({Value(x_82702), b_82684}), listed({Value((x_82702 + (num(w_82685) * 0.12))), b_82684}), listed({Value((x_82702 + (num(w_82685) * 0.26))), add(b_82684, h4_82686)}), listed({Value((x_82702 + (num(w_82685) * 0.14))), add(b_82684, h4_82686)})}), ({ const Value t183757 = K_82681; ({ const Value t183758[] = {f13626((n3_82692 + e_82701), seed2_82688), Value(0.6)}; invoke(t183757, NM(263), SITE(121617), t183758, uint32_t(2)); }); }), Value(false)}; invoke(t183755, NM(275), SITE(121618), t183756, uint32_t(3)); }); });
}
} }
(void)({ const Value t183759 = P15_82682; ({ const Value t183760[] = {({ Value t183762 = listed({TX(8751), TX(8752), TX(8753), TX(2305)}); element(t183762, ({ const Value t183761[] = {Value(n3_82692), Value(4.0)}; call(G.mod2_3296, undefined, t183761, uint32_t(2)); })); }), add(a2_82683, Value((num(w_82685) / 2.0))), add(b_82684, Value((num(h4_82686) * 0.34))), Value((num(h4_82686) * 0.36)), ({ const Value t183763 = K_82681; ({ const Value t183764[] = {G.WHITE24_3222, Value((0.96 * up6_82699))}; invoke(t183763, NM(263), SITE(121619), t183764, uint32_t(2)); }); })}; invoke(t183759, NM(39), SITE(121620), t183760, uint32_t(5)); }); });
}
} else {
if (equal(A3_82696, Value(2.0))) {
{
(void)({ const Value t183765 = P15_82682; ({ const Value t183766[] = {listed({listed({a2_82683, b_82684}), listed({add(a2_82683, Value((num(w_82685) * 0.3))), add(b_82684, Value((num(h4_82686) * 0.62)))}), listed({add(a2_82683, Value((num(w_82685) * 0.46))), add(b_82684, Value((num(h4_82686) * 0.4)))}), listed({add(a2_82683, Value((num(w_82685) * 0.7))), add(b_82684, Value((num(h4_82686) * 0.8)))}), listed({add(a2_82683, w_82685), add(b_82684, Value((num(h4_82686) * 0.3)))}), listed({add(a2_82683, w_82685), b_82684})}), col_82698, Value(false)}; invoke(t183765, NM(275), SITE(121621), t183766, uint32_t(3)); }); });
(void)({ const Value t183767 = P15_82682; ({ const Value t183768[] = {add(a2_82683, Value((num(w_82685) * 0.8))), add(b_82684, Value((num(h4_82686) * 0.74))), Value((num(h4_82686) * 0.1)), ({ const Value t183769 = K_82681; ({ const Value t183770[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.9)}; invoke(t183769, NM(263), SITE(121622), t183770, uint32_t(2)); }); }), Value(false)}; invoke(t183767, NM(262), SITE(121623), t183768, uint32_t(5)); }); });
(void)({ const Value t183771 = P15_82682; ({ const Value t183772[] = {TX(8754), add(a2_82683, Value((num(w_82685) * 0.4))), add(b_82684, Value((num(h4_82686) * 0.12))), Value((num(h4_82686) * 0.2)), ({ const Value t183773 = K_82681; ({ const Value t183774[] = {G.WHITE24_3222, Value((0.96 * up6_82699))}; invoke(t183773, NM(263), SITE(121624), t183774, uint32_t(2)); }); })}; invoke(t183771, NM(39), SITE(121625), t183772, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t183775 = P15_82682; ({ const Value t183776[] = {add(a2_82683, Value((num(w_82685) * 0.3))), add(b_82684, Value((num(h4_82686) * 0.46))), Value((num(h4_82686) * 0.22)), ({ const Value t183777 = K_82681; ({ const Value t183778[] = {listed({Value(236.0), Value(196.0), Value(160.0)}), Value(0.95)}; invoke(t183777, NM(263), SITE(121626), t183778, uint32_t(2)); }); }), Value(false)}; invoke(t183775, NM(262), SITE(121627), t183776, uint32_t(5)); }); });
(void)({ const Value t183779 = P15_82682; ({ const Value t183780[] = {listed({listed({add(a2_82683, Value((num(w_82685) * 0.16))), b_82684}), listed({add(a2_82683, Value((num(w_82685) * 0.18))), add(b_82684, Value((num(h4_82686) * 0.3))), add(a2_82683, Value((num(w_82685) * 0.3))), add(b_82684, Value((num(h4_82686) * 0.3)))}), listed({add(a2_82683, Value((num(w_82685) * 0.44))), add(b_82684, Value((num(h4_82686) * 0.3))), add(a2_82683, Value((num(w_82685) * 0.46))), b_82684})}), col_82698, Value(false)}; invoke(t183779, NM(513), SITE(121628), t183780, uint32_t(3)); }); });
{
Value x_82703 = add(a2_82683, Value((num(w_82685) * 0.3))); Value y_82704 = add(b_82684, Value((num(h4_82686) * 0.46))); double R5_82705 = (num(h4_82686) * 0.22); Value hair_82706 = ({ const Value t183781 = K_82681; ({ const Value t183782[] = {listed({Value(44.0), Value(36.0), Value(40.0)}), Value(0.95)}; invoke(t183781, NM(263), SITE(121629), t183782, uint32_t(2)); }); });
(void)({ const Value t183783 = P15_82682; ({ const Value t183784[] = {listed({listed({Value((num(x_82703) - (R5_82705 * 1.08))), Value((num(y_82704) - (R5_82705 * 0.5)))}), listed({Value((num(x_82703) - (R5_82705 * 1.3))), add(y_82704, Value((R5_82705 * 1.2))), x_82703, add(y_82704, Value((R5_82705 * 1.2)))}), listed({add(x_82703, Value((R5_82705 * 1.3))), add(y_82704, Value((R5_82705 * 1.2))), add(x_82703, Value((R5_82705 * 1.08))), Value((num(y_82704) - (R5_82705 * 0.5)))}), listed({add(x_82703, Value((R5_82705 * 0.9))), add(y_82704, Value((R5_82705 * 0.5))), Value((num(x_82703) - (R5_82705 * 0.1))), add(y_82704, Value((R5_82705 * 0.42)))}), listed({Value((num(x_82703) - (R5_82705 * 0.8))), add(y_82704, Value((R5_82705 * 0.46))), Value((num(x_82703) - (R5_82705 * 1.08))), Value((num(y_82704) - (R5_82705 * 0.5)))})}), hair_82706, Value(false)}; invoke(t183783, NM(513), SITE(121630), t183784, uint32_t(3)); }); });
for (Walk t183785(listed({Value((-1.0)), Value(1.0)})); t183785.next();) { Value d_82707 = t183785.now();
(void)({ const Value t183786 = P15_82682; ({ const Value t183787[] = {add(x_82703, Value(((num(d_82707) * R5_82705) * 0.42))), Value((num(y_82704) - (R5_82705 * 0.02))), Value((R5_82705 * 0.09)), hair_82706, Value(false)}; invoke(t183786, NM(262), SITE(121631), t183787, uint32_t(5)); }); });
}
(void)({ const Value t183788 = P15_82682; ({ const Value t183789[] = {listed({listed({listed({Value((num(x_82703) - (R5_82705 * 0.2))), Value((num(y_82704) - (R5_82705 * 0.5)))}), listed({x_82703, Value((num(y_82704) - (R5_82705 * 0.56)))}), listed({add(x_82703, Value((R5_82705 * 0.2))), Value((num(y_82704) - (R5_82705 * 0.5)))})})}), ({ const Value t183790 = K_82681; ({ const Value t183791[] = {listed({Value(176.0), Value(66.0), Value(66.0)}), Value(0.95)}; invoke(t183790, NM(263), SITE(121632), t183791, uint32_t(2)); }); }), Value(Jmax(1.0, ((0.08 * R5_82705) * num(get(P15_82682, NM(265), SITE(121633))))))}; invoke(t183788, NM(276), SITE(121634), t183789, uint32_t(3)); }); });
}
(void)({ const Value t183792[] = {K_82681, P15_82682, ({ Value t183794 = listed({TX(8755), TX(8756), TX(8757)}); element(t183794, ({ const Value t183793[] = {Value(n3_82692), Value(3.0)}; call(G.mod2_3296, undefined, t183793, uint32_t(2)); })); }), add(a2_82683, Value((num(w_82685) * 0.74))), add(b_82684, Value((num(h4_82686) * 0.94))), Value((num(h4_82686) * 0.26)), ({ const Value t183795 = K_82681; ({ const Value t183796[] = {G.WHITE24_3222, Value((0.96 * up6_82699))}; invoke(t183795, NM(263), SITE(121635), t183796, uint32_t(2)); }); })}; call(G.down2_3241, undefined, t183792, uint32_t(7)); });
}
}
}
}
(void)({ const Value t183797 = c2_82689; invoke(t183797, NM(40), SITE(121636), nullptr, uint32_t(0)); });
(void)({ const Value t183798[] = {K_82681, P15_82682, a2_82683, b_82684, w_82685, h4_82686, f13626(n3_82692, seed2_82688), Value(0.7)}; call(G.halo4_3247, undefined, t183798, uint32_t(8)); });
(void)({ const Value t183799 = P15_82682; ({ const Value t183800[] = {a2_82683, b_82684, w_82685, h4_82686, null}; invoke(t183799, NM(113), SITE(121637), t183800, uint32_t(5)); }); });
return undefined;
}
// line3 100768
Value w13629(const Call& c) { Globals& G = *now_; (void)c;     Value K_82717 = c[0]; Value i_82718 = c[1]; Value T5_82719 = c[2]; Value low9_82720 = c[3]; 
Value P15_82721 = ({ const Value t183818[] = {K_82717, T5_82719}; call(G.at7_3349, undefined, t183818, uint32_t(2)); }); Value m3_82722 = get(T5_82719, NM(265), SITE(121643)); const Value t183819 = K_82717; needObject(t183819); Value c2_82723 = get(t183819, NM(160), SITE(121644)); Value L3_82724 = get(t183819, NM(192), SITE(121645)); double H6_82725 = 9.5; double A3_82726 = 1500.0; Value f3_82727 = get(T5_82719, NM(270), SITE(121646)); double P05_82728 = Jmax((-A3_82726), (truthy(get(P15_82721, NM(3157), SITE(121650))) ? 0.0 : ((({ Value t183820 = get(get(K_82717, NM(113), SITE(121647)), NM(7), SITE(121648)); (num(t183820) - num(get(T5_82719, NM(114), SITE(121649)))); }) / num(m3_82722)) - 30.0))); double P1_82729 = Jmin(A3_82726, ((({ Value t183821 = get(K_82717, NM(327), SITE(121651)); (num(t183821) - num(get(T5_82719, NM(114), SITE(121652)))); }) / num(m3_82722)) + 30.0));
if ((P1_82729 > P05_82728)) {
{
(void)({ const Value t183822 = c2_82723; invoke(t183822, NM(180), SITE(121653), nullptr, uint32_t(0)); });
{ double e_82732 = std::floor((P05_82728 / 25.0));
for (; (e_82732 <= (P1_82729 / 25.0)); (e_82732 = (e_82732 + 1.0))) {
(void)({ const Value t183824 = c2_82723; ({ const Value t183825[] = {({ const Value t183826 = P15_82721; ({ const Value t183827[] = {Value(((e_82732 * 25.0) - 1.6))}; invoke(t183826, NM(114), SITE(121654), t183827, uint32_t(1)); }); }), ({ const Value t183828 = P15_82721; ({ const Value t183829[] = {Value((H6_82725 - 1.8))}; invoke(t183828, NM(271), SITE(121655), t183829, uint32_t(1)); }); }), Value((3.2 * num(m3_82722))), Value((((H6_82725 - 1.8) - num(({ const Value t183830[] = {Value((e_82732 * 25.0))}; call(low9_82720, undefined, t183830, uint32_t(1)); }))) * num(m3_82722)))}; invoke(t183824, NM(245), SITE(121656), t183825, uint32_t(4)); }); });
} }
(void)({ const Value t183832 = ({ const Value t183831[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(f3_82727, undefined, t183831, uint32_t(1)); }); set(c2_82723, NM(27), t183832, SITE(121657)); t183832; });
(void)({ const Value t183833 = c2_82723; invoke(t183833, NM(182), SITE(121658), nullptr, uint32_t(0)); });
(void)({ const Value t183834 = P15_82721; ({ const Value t183835[] = {Value(P05_82728), Value((H6_82725 - 1.9)), Value((P1_82729 - P05_82728)), Value(1.9), ({ const Value t183836[] = {listed({Value(184.0), Value(182.0), Value(174.0)})}; call(f3_82727, undefined, t183836, uint32_t(1)); }), Value(false)}; invoke(t183834, NM(113), SITE(121659), t183835, uint32_t(6)); }); });
(void)({ const Value t183837 = P15_82721; ({ const Value t183838[] = {Value(P05_82728), Value(H6_82725), Value((P1_82729 - P05_82728)), Value(1.1), ({ const Value t183839[] = {listed({Value(200.0), Value(198.0), Value(190.0)})}; call(f3_82727, undefined, t183839, uint32_t(1)); }), Value(false)}; invoke(t183837, NM(113), SITE(121660), t183838, uint32_t(6)); }); });
(void)({ const Value t183840 = P15_82721; ({ const Value t183841[] = {listed({listed({listed({Value(P05_82728), Value((H6_82725 + 1.1))}), listed({Value(P1_82729), Value((H6_82725 + 1.1))})}), listed({listed({Value(P05_82728), Value((H6_82725 - 1.9))}), listed({Value(P1_82729), Value((H6_82725 - 1.9))})})}), get(T5_82719, NM(49), SITE(121661)), Value(0.8)}; invoke(t183840, NM(276), SITE(121662), t183841, uint32_t(3)); }); });
Value po_82730 = Value(array());
{ double e_82733 = std::floor((P05_82728 / 50.0));
for (; (e_82733 <= (P1_82729 / 50.0)); (e_82733 = (e_82733 + 1.0))) {
(void)({ const Value t183843 = po_82730; ({ const Value t183844[] = {listed({listed({Value((e_82733 * 50.0)), Value((H6_82725 + 1.0))}), listed({Value((e_82733 * 50.0)), Value((H6_82725 + 7.6))}), listed({Value(((e_82733 * 50.0) + 3.0)), Value((H6_82725 + 7.4))})})}; invoke(t183843, NM(2), SITE(121663), t183844, uint32_t(1)); }); });
} }
(void)({ const Value t183845 = P15_82721; ({ const Value t183846[] = {po_82730, ({ const Value t183847[] = {listed({Value(140.0), Value(144.0), Value(146.0)})}; call(f3_82727, undefined, t183847, uint32_t(1)); }), Value(1.0)}; invoke(t183845, NM(276), SITE(121664), t183846, uint32_t(3)); }); });
(void)({ const Value t183848 = P15_82721; ({ const Value t183849[] = {listed({listed({listed({Value(P05_82728), Value((H6_82725 + 6.6))}), listed({Value(P1_82729), Value((H6_82725 + 6.6))})}), listed({listed({Value(P05_82728), Value((H6_82725 + 7.6))}), listed({Value(P1_82729), Value((H6_82725 + 7.6))})})}), get(T5_82719, NM(49), SITE(121665)), Value(0.5)}; invoke(t183848, NM(276), SITE(121666), t183849, uint32_t(3)); }); });
Value t_82731 = f66(i_82718, get(K_82717, NM(154), SITE(121667)));
if (truthy(t_82731)) {
{
Value d_82734 = get(t_82731, NM(145), SITE(121668)); double x_82735 = ({ Value t183850 = get(t_82731, NM(7), SITE(121669)); (num(t183850) - num(get(i_82718, NM(78), SITE(121670)))); }); Value L__82736 = get(t_82731, NM(59), SITE(121671)); double a2_82737 = (less(d_82734, Value(0.0), 1) ? (x_82735 - num(L__82736)) : x_82735); Value b_82738 = (less(d_82734, Value(0.0), 1) ? Value(x_82735) : add(Value(x_82735), L__82736)); double a1_82739 = Jmax(a2_82737, P05_82728); double b1_82740 = Jmin(num(b_82738), P1_82729);
if ((b1_82740 > a1_82739)) {
{
double N8_82741 = 13.0; Value w_82742 = ({ const Value t183851[] = {listed({Value(240.0), Value(242.0), Value(242.0)})}; call(f3_82727, undefined, t183851, uint32_t(1)); }); Value body3_82743 = listed({listed({Value((a2_82737 + (less(d_82734, Value(0.0), 1) ? 0.0 : N8_82741))), Value((H6_82725 + 4.4))}), listed({Value((num(b_82738) - (less(d_82734, Value(0.0), 1) ? N8_82741 : 0.0))), Value((H6_82725 + 4.4))})});
(void)({ const Value t183852 = c2_82723; invoke(t183852, NM(35), SITE(121672), nullptr, uint32_t(0)); });
(void)({ const Value t183853 = c2_82723; invoke(t183853, NM(180), SITE(121673), nullptr, uint32_t(0)); });
(void)({ const Value t183854 = c2_82723; ({ const Value t183855[] = {({ const Value t183856 = P15_82721; ({ const Value t183857[] = {Value(P05_82728)}; invoke(t183856, NM(114), SITE(121674), t183857, uint32_t(1)); }); }), Value(0.0), Value(((P1_82729 - P05_82728) * num(m3_82722))), Value(9999.0)}; invoke(t183854, NM(245), SITE(121675), t183855, uint32_t(4)); }); });
(void)({ const Value t183858 = c2_82723; invoke(t183858, NM(317), SITE(121676), nullptr, uint32_t(0)); });

(void)({ const Value t183859 = P15_82721; ({ const Value t183860[] = {element(element(body3_82743, 0.0), 0.0), Value((H6_82725 + 0.9)), Value(({ Value t183861 = element(element(body3_82743, 1.0), 0.0); (num(t183861) - num(element(element(body3_82743, 0.0), 0.0))); })), Value(3.5), w_82742, Value(false)}; invoke(t183859, NM(113), SITE(121677), t183860, uint32_t(6)); }); });
(void)f13630((num(b_82738) - N8_82741), 1.0, P15_82721, H6_82725, N8_82741, w_82742);
(void)f13630((a2_82737 + N8_82741), (-1.0), P15_82721, H6_82725, N8_82741, w_82742);
(void)({ const Value t183862 = P15_82721; ({ const Value t183863[] = {Value((a2_82737 + 3.0)), Value((H6_82725 + 1.5)), Value((num(L__82736) - 6.0)), Value(0.5), ({ const Value t183864[] = {listed({Value(32.0), Value(72.0), Value(160.0)})}; call(f3_82727, undefined, t183864, uint32_t(1)); }), Value(false)}; invoke(t183862, NM(113), SITE(121678), t183863, uint32_t(6)); }); });
(void)({ const Value t183865 = c2_82723; invoke(t183865, NM(180), SITE(121679), nullptr, uint32_t(0)); });
{ double q2_82748 = std::floor((a1_82739 / 1.3));
for (; (q2_82748 <= (b1_82740 / 1.3)); (q2_82748 = (q2_82748 + 1.0))) {
{
double X_82749 = (q2_82748 * 1.3);
if ((((X_82749 > (a2_82737 + (N8_82741 * 0.8))) && (X_82749 < (num(b_82738) - (N8_82741 * 0.8)))) && (std::fabs(Jmod((X_82749 - a2_82737), 25.0)) > 2.4))) {
(void)({ const Value t183867 = c2_82723; ({ const Value t183868[] = {({ const Value t183869 = P15_82721; ({ const Value t183870[] = {Value(X_82749)}; invoke(t183869, NM(114), SITE(121680), t183870, uint32_t(1)); }); }), ({ const Value t183871 = P15_82721; ({ const Value t183872[] = {Value((H6_82725 + 3.5))}; invoke(t183871, NM(271), SITE(121681), t183872, uint32_t(1)); }); }), Value((0.75 * num(m3_82722))), Value(Jmax(1.0, (0.75 * num(m3_82722))))}; invoke(t183867, NM(245), SITE(121682), t183868, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t183880 = ({ const Value t183873 = K_82717; ({ const Value t183874[] = {({ const Value t183875 = K_82717; ({ const Value t183876[] = {({ const Value t183877 = L3_82724; ({ const Value t183878[] = {listed({Value(62.0), Value(74.0), Value(88.0)})}; invoke(t183877, NM(297), SITE(121683), t183878, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(216.0)}), ({ const Value t183879[] = {K_82717}; call(G.eve3_3242, undefined, t183879, uint32_t(1)); })}; invoke(t183875, NM(264), SITE(121684), t183876, uint32_t(3)); }); })}; invoke(t183873, NM(263), SITE(121685), t183874, uint32_t(1)); }); }); set(c2_82723, NM(27), t183880, SITE(121686)); t183880; });
(void)({ const Value t183881 = c2_82723; invoke(t183881, NM(182), SITE(121687), nullptr, uint32_t(0)); });
double hx7_82745 = (less(d_82734, Value(0.0), 1) ? (num(b_82738) - 2.0) : (a2_82737 + 2.0));
if (less(({ const Value t183882[] = {K_82717}; call(G.eve3_3242, undefined, t183882, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t183883[] = {K_82717, ({ const Value t183884 = P15_82721; ({ const Value t183885[] = {Value(hx7_82745)}; invoke(t183884, NM(114), SITE(121688), t183885, uint32_t(1)); }); }), ({ const Value t183886 = P15_82721; ({ const Value t183887[] = {Value((H6_82725 + 1.7))}; invoke(t183886, NM(271), SITE(121689), t183887, uint32_t(1)); }); }), Value((9.0 * num(m3_82722))), listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.5 * num(({ const Value t183888[] = {K_82717}; call(G.eve3_3242, undefined, t183888, uint32_t(1)); }))))}; call(G.glow3_2514, undefined, t183883, uint32_t(6)); });
}
(void)({ const Value t183889 = c2_82723; invoke(t183889, NM(40), SITE(121690), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Walk t183890(listed({Value((-1.0)), Value(1.0)})); t183890.next();) { Value e_82750 = t183890.now();
if ((({ Value t183894 = ({ const Value t183891 = P15_82721; ({ const Value t183892[] = {Value((num(e_82750) * A3_82726))}; invoke(t183891, NM(114), SITE(121691), t183892, uint32_t(1)); }); }); less(t183894, Value(({ Value t183893 = get(get(K_82717, NM(113), SITE(121692)), NM(7), SITE(121693)); (num(t183893) - (90.0 * num(m3_82722))); })), 1); }) && ({ Value t183898 = ({ const Value t183895 = P15_82721; ({ const Value t183896[] = {Value((num(e_82750) * A3_82726))}; invoke(t183895, NM(114), SITE(121694), t183896, uint32_t(1)); }); }); less(t183898, ({ Value t183897 = get(K_82717, NM(327), SITE(121695)); add(t183897, Value((90.0 * num(m3_82722)))); }), 0); }))) {
{
double y02_82751 = ({ Value t183901 = ({ const Value t183899[] = {Value(((num(e_82750) * A3_82726) - 60.0))}; call(low9_82720, undefined, t183899, uint32_t(1)); }); Jmin(Jmin((-14.0), num(t183901)), num(({ const Value t183900[] = {Value(((num(e_82750) * A3_82726) + 60.0))}; call(low9_82720, undefined, t183900, uint32_t(1)); }))); });
(void)({ const Value t183902 = P15_82721; ({ const Value t183903[] = {listed({listed({Value(((num(e_82750) * A3_82726) - 60.0)), Value(y02_82751)}), listed({Value(((num(e_82750) * A3_82726) - 46.0)), Value(14.0), Value(((num(e_82750) * A3_82726) - 20.0)), Value(22.0)}), listed({Value((num(e_82750) * A3_82726)), Value(30.0), Value(((num(e_82750) * A3_82726) + 24.0)), Value(21.0)}), listed({Value(((num(e_82750) * A3_82726) + 50.0)), Value(14.0), Value(((num(e_82750) * A3_82726) + 62.0)), Value(y02_82751)})}), ({ const Value t183904[] = {listed({Value(73.0), Value(89.0), Value(57.0)})}; call(f3_82727, undefined, t183904, uint32_t(1)); })}; invoke(t183902, NM(513), SITE(121696), t183903, uint32_t(2)); }); });
(void)({ const Value t183905 = P15_82721; ({ const Value t183906[] = {listed({listed({Value((({ double t183907 = (num(e_82750) * A3_82726); (t183907 - (num(e_82750) * 34.0)); }) - 5.0)), Value((H6_82725 - 0.5))}), listed({Value((({ double t183908 = (num(e_82750) * A3_82726); (t183908 - (num(e_82750) * 34.0)); }) - 5.0)), Value((H6_82725 + 5.0))}), listed({Value(({ double t183909 = (num(e_82750) * A3_82726); (t183909 - (num(e_82750) * 34.0)); })), Value((H6_82725 + 7.4))}), listed({Value((({ double t183910 = (num(e_82750) * A3_82726); (t183910 - (num(e_82750) * 34.0)); }) + 5.0)), Value((H6_82725 + 5.0))}), listed({Value((({ double t183911 = (num(e_82750) * A3_82726); (t183911 - (num(e_82750) * 34.0)); }) + 5.0)), Value((H6_82725 - 0.5))})}), ({ const Value t183912[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(f3_82727, undefined, t183912, uint32_t(1)); })}; invoke(t183905, NM(275), SITE(121697), t183906, uint32_t(2)); }); });
{ double k_82752 = 0.0;
for (; (k_82752 < 16.0); (k_82752 = (k_82752 + 1.0))) {
(void)({ const Value t183914[] = {K_82717, P15_82721, Value(({ double t183915 = ((num(e_82750) * A3_82726) - 54.0); (t183915 + (k_82752 * 7.2)); })), Value((15.0 + (7.0 * num(({ const Value t183916 = T5_82719; ({ const Value t183917[] = {Value((50.0 + k_82752))}; invoke(t183916, NM(158), SITE(121698), t183917, uint32_t(1)); }); }))))), (truthy(Jmod(k_82752, 3.0)) ? TX(2401) : TX(8728)), ({ const Value t183918[] = {({ Value t183919 = get(i_82718, NM(137), SITE(121699)); add(t183919, Value(k_82752)); }), Value(6.0)}; call(G.mod2_3296, undefined, t183918, uint32_t(2)); }), null, Value((2.0 + (16.0 * std::sin((((k_82752 + 0.5) / 16.0) * M_PI)))))}; call(G.grow2_3283, undefined, t183914, uint32_t(8)); });
} }
}
}
}
return undefined;
}
// farmhouse 100817
Value w13631(const Call& c) { Globals& G = *now_; (void)c;     Value K_82753 = c[0]; Value i_82754 = c[1]; Value T5_82755 = c[2]; 
(void)({ Value t183923 = ({ const Value t183922[] = {K_82753, T5_82755}; call(G.at7_3349, undefined, t183922, uint32_t(2)); }); f3761(K_82753, t183923, 0.0, get(i_82754, NM(137), SITE(121701)), undefined); });
if (less(({ const Value t183924 = T5_82755; ({ const Value t183925[] = {Value(1.0)}; invoke(t183924, NM(158), SITE(121702), t183925, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t183926[] = {K_82753, Value((num(get(i_82754, NM(78), SITE(121703))) - 9.0)), Value((num(get(i_82754, NM(139), SITE(121704))) - 3.0)), (less(({ const Value t183927 = T5_82755; ({ const Value t183928[] = {Value(2.0)}; invoke(t183927, NM(158), SITE(121705), t183928, uint32_t(1)); }); }), Value(0.6), 0) ? TX(2417) : TX(2324)), Value(1.0), get(i_82754, NM(137), SITE(121706))}; call(G.park3_3352, undefined, t183926, uint32_t(6)); });
}
return undefined;
}
// walkers 102324
Value w13779(const Call& c) { Globals& G = *now_; (void)c;     Value K_83783 = c[0]; Value q2_83784 = c[1]; Value T5_83785 = c[2]; 
double n3_83786 = (2.0 + double(i32((num(({ const Value t186915 = T5_83785; ({ const Value t186916[] = {Value(3.0)}; invoke(t186915, NM(158), SITE(123311), t186916, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_83787 = 0.0;
for (; (j_83787 < n3_83786); (j_83787 = (j_83787 + 1.0))) {
{
double s2_83788 = ({ double t186918 = (num(get(q2_83784, NM(141), SITE(123312))) * 5.0); (t186918 + j_83787); }); double dir_83789 = (less(({ const Value t186919[] = {Value(s2_83788), Value(1.0)}; call(G.hash_260, undefined, t186919, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t186923 = listOf(({ const Value t186920[] = {get(K_83783, NM(154), SITE(123313)), Value((0.95 + (0.35 * num(({ const Value t186921[] = {Value(s2_83788), Value(2.0)}; call(G.hash_260, undefined, t186921, uint32_t(2)); }))))), Value(46.0), Value((num(({ const Value t186922[] = {Value(s2_83788), Value(3.0)}; call(G.hash_260, undefined, t186922, uint32_t(2)); })) * 46.0)), Value(4.0)}; call(G.way_3293, undefined, t186920, uint32_t(5)); })); Value u_83790 = element(t186923, 0.0); Value a2_83791 = element(t186923, 1.0); Value g_83792 = get(get(K_83783, NM(160), SITE(123314)), NM(30), SITE(123315));
if (less(a2_83791, Value(0.02), 0)) {
continue;
}
(void)({ Value t186925 = get(K_83783, NM(160), SITE(123316)); ({ const double t186924 = (num(g_83792) * num(a2_83791)); set(t186925, NM(30), Value(t186924), SITE(123317)); t186924; }); });
(void)({ const Value t186926 = K_83783; ({ const Value t186927[] = {({ Value t186928 = get(q2_83784, NM(78), SITE(123318)); add(t186928, Value((dir_83789 * num(u_83790)))); }), Value((num(({ Value t186930 = get(q2_83784, NM(139), SITE(123319)); add(t186930, Value((0.5 * num(({ const Value t186929[] = {Value(s2_83788), Value(4.0)}; call(G.hash_260, undefined, t186929, uint32_t(2)); }))))); })) - 0.2)), ({ Obj* t186931 = object(4); copyInto(t186931, ({ const Value t186932 = K_83783; ({ const Value t186933[] = {Value(s2_83788)}; invoke(t186932, NM(379), SITE(123320), t186933, uint32_t(1)); }); })); t186931->put(NM(145), Value(dir_83789)); t186931->put(NM(142), ({ const Value t186934[] = {u_83790}; call(G.step3_3393, undefined, t186934, uint32_t(1)); })); t186931->put(NM(58), element(listed({({ 0.0; undefined; }), TX(81), ({ 0.0; undefined; }), TX(949)}), double(i32(s2_83788) & i32(3.0)))); Value{t186931}; })}; invoke(t186926, NM(157), SITE(123321), t186927, uint32_t(3)); }); });
(void)({ const Value t186935 = g_83792; set(get(K_83783, NM(160), SITE(123322)), NM(30), t186935, SITE(123323)); t186935; });
}
} }
return undefined;
}
// one9 102555
Value f13807(Value X_83961, Value d_83962, Value u_83963, Value K_83957, Value q2_83958, Value T5_83959) { Globals& G = *now_; 
Value P15_83964 = ({ const Value t187469[] = {K_83957, ({ const Value t187470 = K_83957; ({ const Value t187471[] = {X_83961, get(q2_83958, NM(139), SITE(123646))}; invoke(t187470, NM(323), SITE(123647), t187471, uint32_t(2)); }); }), ({ const Value t187472 = K_83957; ({ const Value t187473[] = {({ const Value t187474 = get(K_83957, NM(150), SITE(123648)); ({ const Value t187475[] = {X_83961}; invoke(t187474, NM(42), SITE(123649), t187475, uint32_t(1)); }); }), get(q2_83958, NM(139), SITE(123650))}; invoke(t187472, NM(324), SITE(123651), t187473, uint32_t(2)); }); }), get(T5_83959, NM(265), SITE(123652)), get(T5_83959, NM(269), SITE(123653)), d_83962}; call(G.pen6_3233, undefined, t187469, uint32_t(6)); }); Value f3_83965 = ({ const Value t187476[] = {K_83957}; call(G.near6_2510, undefined, t187476, uint32_t(1)); }); const Value t187477 = K_83957; needObject(t187477); Value c2_83966 = get(t187477, NM(160), SITE(123654));
(void)({ const double t187478 = 0.9; set(c2_83966, NM(183), Value(t187478), SITE(123655)); t187478; });
(void)({ const Value t187479 = P15_83964; ({ const Value t187480[] = {listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.6)), Value(1.4), Value((-1.5)), Value(1.9)}), listed({Value((-1.0)), Value(2.5), Value((-0.4)), Value(2.2)}), listed({Value((-0.7)), Value(1.9), Value((-1.1)), Value(1.5)}), listed({Value((-1.0)), Value(1.1), Value((-0.3)), Value(0.9)}), listed({Value((-0.2)), Value(0.6)}), listed({Value((-1.4)), Value(0.6)})}), ({ const Value t187481[] = {listed({Value(40.0), Value(38.0), Value(42.0)})}; call(f3_83965, undefined, t187481, uint32_t(1)); })}; invoke(t187479, NM(513), SITE(123656), t187480, uint32_t(2)); }); });
(void)({ const Value t187482 = P15_83964; ({ const Value t187483[] = {Value((-1.1)), Value(0.95), Value(0.9), Value(0.22), ({ const Value t187484[] = {listed({Value(176.0), Value(44.0), Value(48.0)})}; call(f3_83965, undefined, t187484, uint32_t(1)); })}; invoke(t187482, NM(113), SITE(123657), t187483, uint32_t(5)); }); });
(void)({ const Value t187485 = get(K_83957, NM(160), SITE(123658)); invoke(t187485, NM(35), SITE(123659), nullptr, uint32_t(0)); });
(void)({ const Value t187486 = get(K_83957, NM(160), SITE(123660)); ({ const Value t187487[] = {Value(0.0), Value(((-0.5) * num(get(T5_83959, NM(265), SITE(123661)))))}; invoke(t187486, NM(201), SITE(123662), t187487, uint32_t(2)); }); });
(void)({ const Value t187488 = K_83957; ({ const Value t187489[] = {Value((num(X_83961) - (num(d_83962) * 0.62))), get(q2_83958, NM(139), SITE(123663)), ({ Obj* t187490 = object(5); copyInto(t187490, ({ const Value t187491 = K_83957; ({ const Value t187492[] = {get(q2_83958, NM(141), SITE(123664))}; invoke(t187491, NM(379), SITE(123665), t187492, uint32_t(1)); }); })); t187490->put(NM(92), ({ const Value t187493[] = {({ Value t187495 = G.SILK2_3390; element(t187495, ({ const Value t187494[] = {get(q2_83958, NM(141), SITE(123666)), Value(6.0)}; call(G.mod2_3296, undefined, t187494, uint32_t(2)); })); })}; call(G.hex5_3389, undefined, t187493, uint32_t(1)); })); t187490->put(NM(98), ({ const Value t187496[] = {({ Value t187498 = G.SILK2_3390; element(t187498, ({ const Value t187497[] = {get(q2_83958, NM(141), SITE(123667)), Value(6.0)}; call(G.mod2_3296, undefined, t187497, uint32_t(2)); })); })}; call(G.hex5_3389, undefined, t187496, uint32_t(1)); })); t187490->put(NM(144), TX(1197)); t187490->put(NM(145), d_83962); Value{t187490}; })}; invoke(t187488, NM(157), SITE(123668), t187489, uint32_t(3)); }); });
(void)({ const Value t187499 = get(K_83957, NM(160), SITE(123669)); invoke(t187499, NM(40), SITE(123670), nullptr, uint32_t(0)); });
(void)({ const Value t187501 = ({ const Value t187500[] = {listed({Value(50.0), Value(44.0), Value(42.0)})}; call(f3_83965, undefined, t187500, uint32_t(1)); }); set(c2_83966, NM(179), t187501, SITE(123671)); t187501; });
(void)({ const double t187502 = Jmax(1.2, (0.07 * num(get(P15_83964, NM(265), SITE(123672))))); set(c2_83966, NM(183), Value(t187502), SITE(123673)); t187502; });
(void)({ const Value t187503 = c2_83966; invoke(t187503, NM(180), SITE(123674), nullptr, uint32_t(0)); });
(void)({ const Value t187504 = c2_83966; ({ const Value t187505[] = {({ const Value t187506 = P15_83964; ({ const Value t187507[] = {Value((-0.85))}; invoke(t187506, NM(114), SITE(123675), t187507, uint32_t(1)); }); }), ({ const Value t187508 = P15_83964; ({ const Value t187509[] = {Value(0.55)}; invoke(t187508, NM(271), SITE(123676), t187509, uint32_t(1)); }); }), Value((0.55 * num(get(P15_83964, NM(265), SITE(123677))))), Value(0.0), Value(G.TAU53_3221)}; invoke(t187504, NM(196), SITE(123678), t187505, uint32_t(5)); }); });
{ double e_83967 = 0.0;
for (; (e_83967 < 4.0); (e_83967 = (e_83967 + 1.0))) {
{
double a2_83968 = ({ double t187511 = ((num(u_83963) / 0.55) * num(d_83962)); (t187511 + ((e_83967 * M_PI) / 4.0)); });
(void)({ const Value t187512 = c2_83966; ({ const Value t187513[] = {({ Value t187516 = ({ const Value t187514 = P15_83964; ({ const Value t187515[] = {Value((-0.85))}; invoke(t187514, NM(114), SITE(123679), t187515, uint32_t(1)); }); }); add(t187516, Value(((std::cos(a2_83968) * 0.55) * num(get(P15_83964, NM(265), SITE(123680)))))); }), ({ Value t187519 = ({ const Value t187517 = P15_83964; ({ const Value t187518[] = {Value(0.55)}; invoke(t187517, NM(271), SITE(123681), t187518, uint32_t(1)); }); }); add(t187519, Value(((std::sin(a2_83968) * 0.55) * num(get(P15_83964, NM(265), SITE(123682)))))); })}; invoke(t187512, NM(187), SITE(123683), t187513, uint32_t(2)); }); });
(void)({ const Value t187520 = c2_83966; ({ const Value t187521[] = {Value(({ Value t187524 = ({ const Value t187522 = P15_83964; ({ const Value t187523[] = {Value((-0.85))}; invoke(t187522, NM(114), SITE(123684), t187523, uint32_t(1)); }); }); (num(t187524) - ((std::cos(a2_83968) * 0.55) * num(get(P15_83964, NM(265), SITE(123685))))); })), Value(({ Value t187527 = ({ const Value t187525 = P15_83964; ({ const Value t187526[] = {Value(0.55)}; invoke(t187525, NM(271), SITE(123686), t187526, uint32_t(1)); }); }); (num(t187527) - ((std::sin(a2_83968) * 0.55) * num(get(P15_83964, NM(265), SITE(123687))))); }))}; invoke(t187520, NM(186), SITE(123688), t187521, uint32_t(2)); }); });
}
} }
(void)({ const Value t187528 = c2_83966; invoke(t187528, NM(184), SITE(123689), nullptr, uint32_t(0)); });
(void)({ const Value t187529 = P15_83964; ({ const Value t187530[] = {listed({listed({listed({Value((-0.6)), Value(0.7)}), listed({Value(1.2), Value(0.95)})})}), ({ const Value t187531[] = {listed({Value(90.0), Value(60.0), Value(44.0)})}; call(f3_83965, undefined, t187531, uint32_t(1)); }), Value(1.8)}; invoke(t187529, NM(276), SITE(123690), t187530, uint32_t(3)); }); });
(void)({ const Value t187532 = K_83957; ({ const Value t187533[] = {add(X_83961, Value((num(d_83962) * 1.2))), get(q2_83958, NM(139), SITE(123691)), ({ Obj* t187534 = object(8); copyInto(t187534, ({ const Value t187535 = K_83957; ({ const Value t187536[] = {add(get(q2_83958, NM(141), SITE(123692)), Value(1.0))}; invoke(t187535, NM(379), SITE(123693), t187536, uint32_t(1)); }); })); t187534->put(NM(92), TX(8860)); t187534->put(NM(98), TX(7955)); t187534->put(NM(104), Value(2.0)); t187534->put(NM(105), TX(8861)); t187534->put(NM(145), d_83962); t187534->put(NM(142), Value(((num(u_83963) / 0.9) * M_PI))); t187534->put(NM(362), Value(1.0)); Value{t187534}; })}; invoke(t187532, NM(157), SITE(123694), t187533, uint32_t(3)); }); });
return undefined;
}
Value w13807(const Call& c) { (void)c; const Value K_83957 = c.fn->held_()[0]; const Value q2_83958 = c.fn->held_()[1]; const Value T5_83959 = c.fn->held_()[2]; return Value(f13807(c[0], c[1], c[2], K_83957, q2_83958, T5_83959)); }
// photographers 102826
Value w13837(const Call& c) { Globals& G = *now_; (void)c;     Value K_84159 = c[0]; Value q2_84160 = c[1]; Value T5_84161 = c[2]; 
double n3_84162 = (1.0 + double(i32((num(({ const Value t188041 = T5_84161; ({ const Value t188042[] = {Value(1.0)}; invoke(t188041, NM(158), SITE(123950), t188042, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P15_84163 = ({ const Value t188043[] = {K_84159, T5_84161}; call(G.at8_3388, undefined, t188043, uint32_t(2)); }); Value f3_84164 = ({ const Value t188044[] = {K_84159}; call(G.near6_2510, undefined, t188044, uint32_t(1)); });
{ double j_84165 = 0.0;
for (; (j_84165 < n3_84162); (j_84165 = (j_84165 + 1.0))) {
{
double a2_84166 = (j_84165 * 1.7);
(void)({ const Value t188046 = P15_84163; ({ const Value t188047[] = {listed({listed({listed({Value((a2_84166 + 0.4)), Value(0.0)}), listed({Value((a2_84166 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_84166 + 0.8)), Value(0.0)}), listed({Value((a2_84166 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_84166 + 0.6)), Value(0.0)}), listed({Value((a2_84166 + 0.6)), Value(1.3)})})}), ({ const Value t188048[] = {listed({Value(50.0), Value(52.0), Value(56.0)})}; call(f3_84164, undefined, t188048, uint32_t(1)); }), Value(1.0)}; invoke(t188046, NM(276), SITE(123951), t188047, uint32_t(3)); }); });
(void)({ const Value t188049 = P15_84163; ({ const Value t188050[] = {Value((a2_84166 + 0.45)), Value(1.3), Value(0.3), Value(0.2), ({ const Value t188051[] = {listed({Value(36.0), Value(38.0), Value(42.0)})}; call(f3_84164, undefined, t188051, uint32_t(1)); })}; invoke(t188049, NM(113), SITE(123952), t188050, uint32_t(5)); }); });
(void)({ const Value t188052 = P15_84163; ({ const Value t188053[] = {Value((a2_84166 + 0.7)), Value(1.34), Value(0.24), Value(0.12), ({ const Value t188054[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_84164, undefined, t188054, uint32_t(1)); })}; invoke(t188052, NM(113), SITE(123953), t188053, uint32_t(5)); }); });
(void)({ const Value t188055 = K_84159; ({ const Value t188056[] = {add(get(q2_84160, NM(78), SITE(123954)), Value(a2_84166)), get(q2_84160, NM(139), SITE(123955)), ({ Obj* t188057 = object(6); copyInto(t188057, ({ const Value t188058 = K_84159; ({ const Value t188059[] = {({ Value t188060 = get(q2_84160, NM(141), SITE(123956)); add(t188060, Value(j_84165)); })}; invoke(t188058, NM(379), SITE(123957), t188059, uint32_t(1)); }); })); t188057->put(NM(144), TX(107)); t188057->put(NM(145), Value(1.0)); t188057->put(NM(58), TX(81)); t188057->put(NM(104), Value(1.0)); t188057->put(NM(105), TX(8880)); Value{t188057}; })}; invoke(t188055, NM(157), SITE(123958), t188056, uint32_t(3)); }); });
}
} }
return undefined;
}
// mat5 103138
Value f13866(Value q2_84337, Value K_84328, Value T5_84331) { 
return ({ const Value t188527 = K_84328; ({ const Value t188528[] = {({ const Value t188529 = T5_84331; ({ const Value t188530[] = {q2_84337}; invoke(t188529, NM(794), SITE(124223), t188530, uint32_t(1)); }); })}; invoke(t188527, NM(263), SITE(124224), t188528, uint32_t(1)); }); });
}
// S13 103177
Value w13872(const Call& c) { (void)c;     Value w_84355 = c[0]; Value d_84356 = c[1]; Value h4_84357 = c[2]; Value at15_84358 = c[3]; Value m3_84359 = restArgs(c, 4); 
return made(SHAPE(1850), {listed({w_84355, d_84356, h4_84357}), at15_84358, m3_84359});
}
// eve4 103358
Value w13880(const Call& c) { (void)c;     Value e_84366 = c[0]; 
return Value(less(get(e_84366, NM(224), SITE(124244)), Value(0.3), 1));
}
// snow 103461
Value w13906(const Call& c) { Globals& G = *now_; (void)c;     Value d_84483 = c[0]; 
Value l_84484 = listed({listed({Value(0.0), Value(320.0)}), listed({Value(70.0), Value(330.0)}), listed({Value(105.0), Value(1300.0)}), listed({Value(150.0), Value(3000.0)}), listed({Value(200.0), Value(3900.0)}), listed({Value(268.0), Value(3700.0)}), listed({Value(290.0), Value(2700.0)}), listed({Value(320.0), Value(1700.0)}), listed({Value(345.0), Value(700.0)}), listed({Value(366.0), Value(320.0)})});
{ double i_84485 = 1.0;
for (; ({ double t188670 = i_84485; less(Value(t188670), lengthOf(l_84484, SITE(124261)), 0); }); (i_84485 = (i_84485 + 1.0))) {
if (less(d_84483, element(element(l_84484, i_84485), 0.0), 2)) {
return ({ const Value t188671[] = {element(element(l_84484, (i_84485 - 1.0)), 1.0), element(element(l_84484, i_84485), 1.0), Value(({ double t188673 = (num(d_84483) - num(element(element(l_84484, (i_84485 - 1.0)), 0.0))); (t188673 / ({ Value t188672 = element(element(l_84484, i_84485), 0.0); (num(t188672) - num(element(element(l_84484, (i_84485 - 1.0)), 0.0))); })); }))}; call(G.mix3_257, undefined, t188671, uint32_t(3)); });
}
} }
return Value(320.0);
}
// function 104311
Value w13947(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_84619 = c[0]; 
if (less(get(self, NM(995), SITE(124472)), Value(0.02), 1)) {
(void)({ const double t188968 = ({ Value t188967 = ({ const Value t188966 = get(o_84619, NM(995), SITE(124473)); truthy(t188966) ? t188966 : Value(0.0); }); Jmax(num(t188967), num(get(self, NM(995), SITE(124474)))); }); set(o_84619, NM(995), Value(t188968), SITE(124475)); t188968; });
}
return undefined;
}
// paint_ 104348
Value w13953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_84633 = c[0]; Box* draw4_84634 = box(c[1]); 
Box* run__84648 = box();
Value c2_84635 = get(self, NM(122), SITE(124492)); double W9_84636 = 512.0; double H6_84637 = 384.0;
Box* m3_84638 = box(get(at15_84633, NM(265), SITE(124493))); Value box10_84639 = null; double up6_84640 = 0.82;
Box* notes_84641 = box(null); Box* tone3_84642 = box(null); Box* hue3_84643 = box(null); Box* leaf4_84644 = box(null); Box* plumes_84645 = box(null);
Value draw__84646 = draw4_84634->v;
(void)(draw4_84634->v = Value(function(w13954, "draw4", 1, {at15_84633, draw__84646, self}, 2)));
Value run9_84647 = Value(function(w13956, "run9", 0, {at15_84633, Value(reinterpret_cast<uint64_t>(run__84648), 0), Value(reinterpret_cast<uint64_t>(plumes_84645), 0)}, 2)); run__84648->v = Value(function(w13959, "run_", 7, {at15_84633, Value(reinterpret_cast<uint64_t>(leaf4_84644), 0), Value(reinterpret_cast<uint64_t>(hue3_84643), 0), Value(reinterpret_cast<uint64_t>(tone3_84642), 0), Value(reinterpret_cast<uint64_t>(draw4_84634), 0), Value(reinterpret_cast<uint64_t>(notes_84641), 0), self}, 2));
if (truthy(get(at15_84633, NM(113), SITE(124494)))) {
{
(void)(box10_84639 = get(get(at15_84633, NM(113), SITE(124495)), NM(127), SITE(124496)));
(void)(m3_84638->v = get(get(at15_84633, NM(113), SITE(124497)), NM(265), SITE(124498)));
}
} else {
if (truthy(get(at15_84633, NM(198), SITE(124499)))) {
{
const Value t188991 = listOf(get(at15_84633, NM(198), SITE(124500))); Value a2_84712 = element(t188991, 0.0); Value b_84713 = element(t188991, 1.0); Value q2_84714 = element(t188991, 2.0);
(void)(m3_84638->v = q2_84714);
(void)(box10_84639 = ({ const Value t188994 = listed({Value(((W9_84636 / 2.0) - ({ double t188992 = (num(a2_84712) / 2.0); (t188992 * num(m3_84638->v)); }))), Value(((H6_84637 * up6_84640) - (num(b_84713) * num(m3_84638->v)))), Value(((W9_84636 / 2.0) + ({ double t188993 = (num(a2_84712) / 2.0); (t188993 * num(m3_84638->v)); }))), Value(((H6_84637 * up6_84640) + (5.0 * num(m3_84638->v))))}); ({ const Value t188995[] = {get(global(NM(14), SITE(124501)), NM(15), SITE(124502))}; invoke(t188994, NM(16), SITE(124503), t188995, uint32_t(1)); }); }));
}
} else {
{ double i_84715 = 0.0;
for (; (i_84715 < 4.0); (i_84715 = (i_84715 + 1.0))) {
{
(void)({ const Value t188997 = self; ({ const Value t188998[] = {Value(true)}; invoke(t188997, NM(317), SITE(124504), t188998, uint32_t(1)); }); });
{ Finally fin_188999([&] {
(void)({ const Value t189000 = self; ({ const Value t189001[] = {Value(false)}; invoke(t189000, NM(317), SITE(124505), t189001, uint32_t(1)); }); });
});
{
(void)({ const Value t189002[] = {c2_84635, Value(W9_84636), Value(H6_84637), m3_84638->v, Value((W9_84636 / 2.0)), Value((H6_84637 * up6_84640)), Value(1.0)}; call(run9_84647, undefined, t189002, uint32_t(7)); });
}
}
(void)(box10_84639 = f3793(c2_84635, W9_84636, H6_84637, (truthy(get(self, NM(352), SITE(124506))) ? 4.0 : 24.0)));
if (!truthy(box10_84639)) {
return null;
}
if (truthy(get(at15_84633, NM(371), SITE(124507)))) {
{
(void)({ Value t189005 = box10_84639; ({ const double t189004 = Jround(((W9_84636 / 2.0) - ({ Value t189003 = get(at15_84633, NM(371), SITE(124508)); (num(t189003) * num(m3_84638->v)); }))); put(t189005, Value(0.0), Value(t189004)); t189004; }); });
(void)({ Value t189008 = box10_84639; ({ const double t189007 = Jround(((W9_84636 / 2.0) + ({ Value t189006 = get(at15_84633, NM(371), SITE(124509)); (num(t189006) * num(m3_84638->v)); }))); put(t189008, Value(2.0), Value(t189007)); t189007; }); });
break;
}
}
bool edge5_84716 = ((less(element(box10_84639, 0.0), Value(1.0), 2) || less(element(box10_84639, 2.0), Value((W9_84636 - 2.0)), 3)) || less(element(box10_84639, 1.0), Value(1.0), 2));
if ((!edge5_84716 || ({ Value t189009 = m3_84638->v; less(t189009, Value((num(get(at15_84633, NM(265), SITE(124510))) * 0.13)), 0); }))) {
break;
}
(void)(m3_84638->v = Value((num(m3_84638->v) * 0.55)));
}
} }
}
}
if (truthy(get(at15_84633, NM(159), SITE(124511)))) {
(void)({ Value t189013 = box10_84639; ({ const double t189012 = ({ Value t189011 = element(box10_84639, 3.0); Jmin(num(t189011), Jround(((H6_84637 * up6_84640) + ({ Value t189010 = get(at15_84633, NM(159), SITE(124512)); (num(t189010) * num(m3_84638->v)); })))); }); put(t189013, Value(3.0), Value(t189012)); t189012; }); });
}
double w_84649 = (({ Value t189014 = element(box10_84639, 2.0); (num(t189014) - num(element(box10_84639, 0.0))); }) + 3.0); double h4_84650 = (({ Value t189015 = element(box10_84639, 3.0); (num(t189015) - num(element(box10_84639, 1.0))); }) + 3.0); double broad2_84651 = (truthy(({ const Value t189017 = get(at15_84633, NM(1582), SITE(124514)); !truthy(t189017) ? t189017 : Value(((w_84649 / num(m3_84638->v)) > 90.0)); })) ? ({ Value t189016 = get(at15_84633, NM(1582), SITE(124513)); (num(t189016) / num(m3_84638->v)); }) : 0.0); Value long4_84652 = ({ const Value t189019 = ({ const double t189018 = broad2_84651; !truthy(t189018) ? Value(t189018) : Value(((w_84649 / num(m3_84638->v)) > 500.0)); }); !truthy(t189019) ? t189019 : Value(((h4_84650 / num(m3_84638->v)) < 40.0)); }); Value most2_84653 = (truthy(broad2_84651) ? Value((truthy(long4_84652) ? 4096.0 : (((w_84649 / num(m3_84638->v)) > 220.0) ? 2048.0 : 1024.0))) : ({ const Value t189020 = get(at15_84633, NM(3), SITE(124515)); truthy(t189020) ? t189020 : Value(512.0); })); Value tall2_84654 = ({ const Value t189021 = get(at15_84633, NM(580), SITE(124516)); truthy(t189021) ? t189021 : (truthy(broad2_84651) ? Value(Jmin(1024.0, (num(most2_84653) / 2.0))) : most2_84653); }); Value k_84655 = ({ const Value t189022 = get(at15_84633, NM(164), SITE(124517)); truthy(t189022) ? t189022 : Value(3.0); }); double TW_84657 = Jround(Jmin(num(most2_84653), num(f13965(std::ceil((w_84649 * Jmax((num(k_84655) * 0.8), broad2_84651))), most2_84653)))); double TH2_84658 = Jround(Jmin(num(tall2_84654), num(f13965(std::ceil((h4_84650 * Jmax((num(k_84655) * 0.8), broad2_84651))), most2_84653)))); double kx2_84659 = Jmin((TW_84657 / w_84649), Jmax((num(k_84655) * 1.5), broad2_84651)); double ky2_84660 = Jmin((TH2_84658 / h4_84650), Jmax((num(k_84655) * 1.5), broad2_84651)); Value keep4_84661 = made(SHAPE(1992), {box10_84639, m3_84638->v}); Value out10_84662 = ({ const Value t189023 = self; ({ const Value t189024[] = {Value(TW_84657), Value(TH2_84658)}; invoke(t189023, NM(3166), SITE(124518), t189024, uint32_t(2)); }); }); double ox_84663 = (((W9_84636 / 2.0) - num(element(box10_84639, 0.0))) + 1.5); double oy_84664 = (((H6_84637 * up6_84640) - num(element(box10_84639, 1.0))) + 1.5);
Value j_84665 = (!truthy(broad2_84651) ? Value(1.0) : ({ const Value t189025[] = {Value(({ Value t189026 = get(at15_84633, NM(265), SITE(124519)); (num(t189026) / num(m3_84638->v)); })), Value(1.0), Value(Jmax(1.0, Jmin(kx2_84659, ky2_84660)))}; call(G.clamp4_256, undefined, t189025, uint32_t(3)); }));
Box* text2_84666 = box(Value(false));
Value go4_84667 = Value(function(w13967, "go4", 1, {out10_84662, at15_84633, Value(reinterpret_cast<uint64_t>(text2_84666), 0), run9_84647, Value(w_84649), j_84665, Value(h4_84650), Value(reinterpret_cast<uint64_t>(m3_84638), 0), Value(ox_84663), Value(oy_84664), Value(kx2_84659), Value(ky2_84660), self}, 2));
Box* form2_84668 = box(null);
Value noon2_84669 = Value(function(w13970, "noon2", 0, {go4_84667, at15_84633, Value(reinterpret_cast<uint64_t>(notes_84641), 0), out10_84662, Value(reinterpret_cast<uint64_t>(m3_84638), 0), Value(ox_84663), Value(TW_84657), Value(kx2_84659), Value(oy_84664), Value(TH2_84658), Value(ky2_84660), Value(reinterpret_cast<uint64_t>(form2_84668), 0), self}, 2)); Value fresh4_84670 = ({ const Value t189027 = get(at15_84633, NM(3167), SITE(124520)); !truthy(t189027) ? t189027 : get(at15_84633, NM(1313), SITE(124521)); }); Value first3_84671 = ({ const Value t189028 = fresh4_84670; !truthy(t189028) ? t189028 : get(self, NM(280), SITE(124522)); });
if (truthy(first3_84671)) {
(void)call(noon2_84669, undefined, nullptr, uint32_t(0));
}
(void)call(go4_84667, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t189029 = fresh4_84670; !truthy(t189029) ? t189029 : leaf4_84644->v; }))) {
{
(void)({ const Value t189032 = ({ const Value t189030 = self; ({ const Value t189031[] = {leaf4_84644->v}; invoke(t189030, NM(3168), SITE(124523), t189031, uint32_t(1)); }); }); set(self, NM(280), t189032, SITE(124524)); t189032; });
if (truthy(({ const Value t189033 = get(self, NM(280), SITE(124525)); !truthy(t189033) ? t189033 : Value(!truthy(first3_84671)); }))) {
{
(void)call(noon2_84669, undefined, nullptr, uint32_t(0));
(void)call(go4_84667, undefined, nullptr, uint32_t(0));
}
}
}
}
if (truthy(({ const Value t189034 = get(at15_84633, NM(198), SITE(124526)); !truthy(t189034) ? t189034 : Value(!truthy(f3793(out10_84662, TW_84657, TH2_84658, MISSING))); }))) {
return null;
}
Value t_84672 = ({ const Value t189035 = get(self, NM(339), SITE(124527)); ({ const Value t189036[] = {Value(TW_84657), Value(TH2_84658)}; invoke(t189035, NM(1358), SITE(124528), t189036, uint32_t(2)); }); });
(void)({ const Value t189037 = get(self, NM(339), SITE(124529)); ({ const Value t189038[] = {t_84672, get(out10_84662, NM(1535), SITE(124530))}; invoke(t189037, NM(182), SITE(124531), t189038, uint32_t(2)); }); });
double X02_84673 = ((-ox_84663) / num(m3_84638->v)); double Y12_84674 = (oy_84664 / num(m3_84638->v)); double sx_84675 = (kx2_84659 * num(m3_84638->v)); double sy_84676 = (ky2_84660 * num(m3_84638->v));
return made(SHAPE(1993), {t_84672, text2_84666->v, notes_84641->v, plumes_84645->v, tone3_84642->v, hue3_84643->v, form2_84668->v, Value(!!truthy(broad2_84651)), m3_84638->v, out10_84662, Value(function(w13971, "pick", 2, {out10_84662, Value(TW_84657), Value(TH2_84658), Value(X02_84673), Value(sx_84675), Value(Y12_84674), Value(sy_84676), Value(reinterpret_cast<uint64_t>(tone3_84642), 0), self}, 2)), keep4_84661, Value(((-ox_84663) / num(m3_84638->v))), Value((((TW_84657 / kx2_84659) - ox_84663) / num(m3_84638->v))), Value((oy_84664 / num(m3_84638->v))), Value(((oy_84664 - (TH2_84658 / ky2_84660)) / num(m3_84638->v))), (truthy(get(at15_84633, NM(367), SITE(124532))) ? f3794(out10_84662, TW_84657, TH2_84658, kx2_84659, ky2_84660, m3_84638->v, ox_84663, oy_84664) : null), Value(function(w13972, "again", 1, {go4_84667, t_84672, out10_84662, self}, 2)), Value(function(w13973, "free", 0, {t_84672, self}, 2))});
}
// function 104725
Value w13997(const Call& c) { (void)c;   const Value a2_84835 = c.fn->held_()[0]; const Value b_84836 = c.fn->held_()[1]; const Value out10_84837 = c.fn->held_()[2];  Value K_84838 = c[0]; 
for (Walk t189334(get(K_84838, NM(93), SITE(124806))); t189334.next();) { Value q2_84839 = t189334.now();
if ((less(get(q2_84839, NM(78), SITE(124807)), a2_84835, 3) && less(get(q2_84839, NM(78), SITE(124808)), b_84836, 0))) {
(void)({ const Value t189335 = out10_84837; ({ const Value t189336[] = {q2_84839}; invoke(t189335, NM(2), SITE(124809), t189336, uint32_t(1)); }); });
}
}
return Value(1.0);
}
// rowOf2 104746
Value w14002(const Call& c) { Globals& G = *now_; (void)c;     Value z_84849 = c[0]; 
double n3_84850 = 0.0;
while ((({ double t189346 = n3_84850; (t189346 < (num(lengthOf(G.Z4_3484, SITE(124815))) - 1.0)); }) && less(({ Value t189347 = G.Z4_3484; element(t189347, (n3_84850 + 1.0)); }), z_84849, 3))) {
(n3_84850 = (n3_84850 + 1.0));
}
return Value(n3_84850);
}
// function 106051
Value w14072(const Call& c) { (void)c;   const Value S37_85205 = c.fn->held_()[0];  Value x2_85230 = c[0]; Value o2_85231 = c[1]; 
return ({ const Value t189918 = S37_85205; ({ const Value t189919[] = {x2_85230, o2_85231}; invoke(t189918, NM(203), SITE(125146), t189919, uint32_t(2)); }); });
}
// function 106064
Value w14075(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_85242 = c.fn->held_()[0]; const double u_85243 = num(c.fn->held_()[1]);  Value v_85244 = c[0]; Value n3_85245 = c[1]; 
return ({ const Value t189933[] = {v_85244, element(q2_85242, n3_85245), Value(u_85243)}; call(G.mix3_257, undefined, t189933, uint32_t(3)); });
}
// dim7 107174
Value w14171(const Call& c) { (void)c;     Value c2_85802 = c[0]; Value k_85803 = c[1]; 
return listed({Value((num(element(c2_85802, 0.0)) * num(k_85803))), Value((num(element(c2_85802, 1.0)) * num(k_85803))), Value((num(element(c2_85802, 2.0)) * num(k_85803)))});
}
// bars 108584
Value w14262(const Call& c) { Globals& G = *now_; (void)c;     Value K_86435 = c[0]; Value a2_86436 = c[1]; Value b_86437 = c[2]; Value t191893 = c[3]; if (t191893.undef()) t191893 = Value(0.1); Value d_86438 = t191893; 
{ double X_86439 = (std::ceil((num(a2_86436) / 2.5)) * 2.5);
for (; less(Value(X_86439), b_86437, 0); (void)(X_86439 = (X_86439 + 2.5))) {
{
(void)({ const Value t191895 = K_86435; ({ const Value t191896[] = {Value((X_86439 + 0.04)), Value((X_86439 + 2.46)), Value(1.06), Value(1.11), d_86438, get(G.C2_3670, NM(1758), SITE(126186))}; invoke(t191895, NM(367), SITE(126187), t191896, uint32_t(6)); }); });
(void)({ const Value t191897 = K_86435; ({ const Value t191898[] = {Value((X_86439 + 0.04)), Value((X_86439 + 2.46)), Value(0.2), Value(0.24), d_86438, get(G.C2_3670, NM(1758), SITE(126188))}; invoke(t191897, NM(367), SITE(126189), t191898, uint32_t(6)); }); });
{ double i_86440 = 0.0;
for (; (i_86440 <= 8.0); (i_86440 = (i_86440 + 1.0))) {
(void)({ const Value t191900 = K_86435; ({ const Value t191901[] = {Value(({ double t191902 = (X_86439 + 0.04); (t191902 + (i_86440 * 0.3)); })), Value(({ double t191903 = (X_86439 + 0.07); (t191903 + (i_86440 * 0.3)); })), Value(0.2), Value(1.1), d_86438, ({ const Value t191904[] = {get(G.C2_3670, NM(1758), SITE(126190)), Value(0.92)}; call(G.dim8_3669, undefined, t191904, uint32_t(2)); })}; invoke(t191900, NM(367), SITE(126191), t191901, uint32_t(6)); }); });
} }
(void)({ const Value t191905 = K_86435; ({ const Value t191906[] = {Value((X_86439 + 0.3)), Value((X_86439 + 0.34)), Value(0.0), Value(0.2), d_86438, get(G.C2_3670, NM(1758), SITE(126192))}; invoke(t191905, NM(367), SITE(126193), t191906, uint32_t(6)); }); });
(void)({ const Value t191907 = K_86435; ({ const Value t191908[] = {Value((X_86439 + 2.16)), Value((X_86439 + 2.2)), Value(0.0), Value(0.2), d_86438, get(G.C2_3670, NM(1758), SITE(126194))}; invoke(t191907, NM(367), SITE(126195), t191908, uint32_t(6)); }); });
(void)({ const Value t191909 = K_86435; ({ const Value t191910[] = {Value((X_86439 + 0.08)), Value((X_86439 + 2.42)), Value(0.3), Value(1.0), Value((num(d_86438) - 0.02)), ({ const Value t191911[] = {({ Value t191913 = G.TENTS_3671; element(t191913, double(i32((num(({ const Value t191912[] = {Value(83.0), Value(std::floor((X_86439 / 7.5))), add(get(K_86435, NM(78), SITE(126196)), Value(2.0))}; call(G.hash_260, undefined, t191912, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.84)}; call(G.dim8_3669, undefined, t191911, uint32_t(2)); })}; invoke(t191909, NM(367), SITE(126197), t191910, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 109256
Value w14317(const Call& c) { (void)c;   const Value K_86744 = c.fn->held_()[0]; const Value SHEET4_86752 = c.fn->held_()[1];  Value q2_86788 = c[0]; 
return ({ const Value t193059 = K_86744; ({ const Value t193060[] = {q2_86788, Value(3.2), element(SHEET4_86752, 2.0)}; invoke(t193059, NM(1591), SITE(126752), t193060, uint32_t(3)); }); });
}
// veil 111195
Value w14459(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_87418 = c[0]; Value b_87419 = c[1]; Value c2_87420 = c[2]; Value d_87421 = c[3]; Value col_87422 = c[4]; Value ka_87423 = c[5]; Value t194289 = c[6]; if (t194289.undef()) t194289 = ka_87423; Value kb_87424 = t194289; Value t194290 = c[7]; if (t194290.undef()) t194290 = kb_87424; Value kc_87425 = t194290; Value t194291 = c[8]; if (t194291.undef()) t194291 = ka_87423; Value kd_87426 = t194291; 
Value q2_87427 = Value(function(w14460, "q2", 2, {col_87422, self}, 2));
(void)({ const Value t194292[] = {a2_87418, ka_87423}; call(q2_87427, undefined, t194292, uint32_t(2)); });
(void)({ const Value t194293[] = {b_87419, kb_87424}; call(q2_87427, undefined, t194293, uint32_t(2)); });
(void)({ const Value t194294[] = {c2_87420, kc_87425}; call(q2_87427, undefined, t194294, uint32_t(2)); });
(void)({ const Value t194295[] = {a2_87418, ka_87423}; call(q2_87427, undefined, t194295, uint32_t(2)); });
(void)({ const Value t194296[] = {c2_87420, kc_87425}; call(q2_87427, undefined, t194296, uint32_t(2)); });
(void)({ const Value t194297[] = {d_87421, kd_87426}; call(q2_87427, undefined, t194297, uint32_t(2)); });
return undefined;
}
// ground 111638
Value w14565(const Call& c) { (void)c;   const Value g_88025 = c.fn->held_()[0];   
return Value((num(g_88025) - 0.6));
}
// function 111662
Value w14575(const Call& c) { (void)c;   const Value o_88044 = c.fn->held_()[0];  Value f3_88059 = c[0]; 
return Value((num(({ const Value t195246[] = {f3_88059}; call(o_88044, undefined, t195246, uint32_t(1)); })) - 2.2));
}
// step 111924
Value w14653(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t195640 = !truthy(get(self, NM(1006), SITE(128451))); !t195640 ? Value(t195640) : get(self, NM(3227), SITE(128452)); }))) {
{
(void)({ const Value t195641 = self; invoke(t195641, NM(122), SITE(128453), nullptr, uint32_t(0)); });
(void)({ const Value t195643 = ({ const Value t195642 = self; invoke(t195642, NM(3227), SITE(128454), nullptr, uint32_t(0)); }); set(self, NM(1006), t195643, SITE(128455)); t195643; });
(void)({ const Value t195646 = ({ Arr* t195644 = array(1); spread(t195644, ({ const Value t195645 = get(self, NM(1006), SITE(128456)); invoke(t195645, NM(1333), SITE(128457), nullptr, uint32_t(0)); })); Value{t195644}; }); set(self, NM(75), t195646, SITE(128458)); t195646; });
(void)({ const double t195647 = 0.0; set(self, NM(54), Value(t195647), SITE(128459)); t195647; });
return undefined;
}
}
if (!truthy(get(self, NM(1006), SITE(128460)))) {
{
(void)({ const Value t195648 = self; invoke(t195648, NM(122), SITE(128461), nullptr, uint32_t(0)); });
(void)({ const Value t195649 = get(self, NM(146), SITE(128462)); set(self, NM(3228), t195649, SITE(128463)); t195649; });
Value D10_88387 = ({ const Value t195650 = construct(global(NM(423), SITE(128464)), nullptr, uint32_t(0)); set(self, NM(1006), t195650, SITE(128465)); t195650; }); Value w_88388 = get(get(self, NM(1338), SITE(128466)), NM(4), SITE(128467)); Value q2_88389 = get(self, NM(726), SITE(128468)); Value a2_88390 = ({ const Value t195652 = get(q2_88389, NM(126), SITE(128469)); !t195652.none() ? t195652 : Value(({ Value t195651 = get(q2_88389, NM(613), SITE(128470)); (num(t195651) - num(get(q2_88389, NM(121), SITE(128471)))); })); }); Value b_88391 = ({ const Value t195654 = get(q2_88389, NM(127), SITE(128472)); !t195654.none() ? t195654 : ({ Value t195653 = get(q2_88389, NM(613), SITE(128473)); add(t195653, get(q2_88389, NM(121), SITE(128474))); }); });
(void)({ const Value t195655 = construct(global(NM(423), SITE(128475)), nullptr, uint32_t(0)); set(self, NM(696), t195655, SITE(128476)); t195655; });
for (Walk t195656(listed({Value((-1.0)), Value(1.0)})); t195656.next();) { Value side7_88392 = t195656.now();
{
Value Q6_88393 = ({ const Value t195657[] = {w_88388, q2_88389, side7_88392}; call(G.place32_3061, undefined, t195657, uint32_t(3)); });
(void)f3374(w_88388, Q6_88393, a2_88390, b_88391, Value(function(w14654, "", 2, {Q6_88393, D10_88387, side7_88392, self}, 2)), undefined);
}
}
if (!equal(get(q2_88389, NM(57), SITE(128477)), TX(1868))) {
(void)({ const Value t195658 = self; ({ const Value t195659[] = {a2_88390, b_88391}; invoke(t195658, NM(1748), SITE(128478), t195659, uint32_t(2)); }); });
}
(void)({ const Value t195662 = ({ Arr* t195660 = array(1); spread(t195660, ({ const Value t195661 = D10_88387; invoke(t195661, NM(1333), SITE(128479), nullptr, uint32_t(0)); })); Value{t195660}; }); set(self, NM(75), t195662, SITE(128480)); t195662; });
(void)({ const double t195663 = 0.0; set(self, NM(54), Value(t195663), SITE(128481)); t195663; });
return undefined;
}
}
if (({ Value t195664 = get(self, NM(54), SITE(128482)); less(t195664, lengthOf(get(self, NM(75), SITE(128483)), SITE(128484)), 0); })) {
{
(void)({ const Value t195665 = self; ({ const Value t195666[] = {({ Value t195671 = get(self, NM(75), SITE(128485)); element(t195671, ({ const Value t195667 = self; const double t195669 = num(get(t195667, NM(54), SITE(128486))); const double t195670 = (t195669 + 1.0); set(t195667, NM(54), Value(t195670), SITE(128487)); t195669; })); })}; invoke(t195665, NM(3229), SITE(128488), t195666, uint32_t(1)); }); });
return undefined;
}
}
if (!truthy(get(self, NM(153), SITE(128489)))) {
{
(void)({ const Value t195674 = ({ const Value t195672 = get(self, NM(75), SITE(128490)); ({ const Value t195673[] = {Value(function(w14655, "", 1, {}, 2))}; invoke(t195672, NM(53), SITE(128491), t195673, uint32_t(1)); }); }); set(self, NM(75), t195674, SITE(128492)); t195674; });
(void)({ const Value t195675 = self; invoke(t195675, NM(169), SITE(128493), nullptr, uint32_t(0)); });
(void)({ const Value t195678 = ({ const Value t195676 = get(get(self, NM(1338), SITE(128494)), NM(339), SITE(128495)); ({ const Value t195677[] = {get(self, NM(3225), SITE(128496)), get(self, NM(3226), SITE(128497))}; invoke(t195676, NM(1358), SITE(128498), t195677, uint32_t(2)); }); }); set(self, NM(153), t195678, SITE(128499)); t195678; });
(void)({ const Value t195680 = ({ const Value t195679 = get(self, NM(75), SITE(128500)); invoke(t195679, NM(232), SITE(128501), nullptr, uint32_t(0)); }); set(self, NM(3230), t195680, SITE(128502)); t195680; });
return undefined;
}
}
if (truthy(lengthOf(get(self, NM(3230), SITE(128503)), SITE(128504)))) {
{
(void)({ const Value t195681 = self; ({ const Value t195682[] = {({ const Value t195683 = get(self, NM(3230), SITE(128505)); invoke(t195683, NM(223), SITE(128506), nullptr, uint32_t(0)); })}; invoke(t195681, NM(477), SITE(128507), t195682, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t195684 = get(get(self, NM(1338), SITE(128508)), NM(339), SITE(128509)); ({ const Value t195685[] = {get(self, NM(153), SITE(128510))}; invoke(t195684, NM(3172), SITE(128511), t195685, uint32_t(1)); }); });
(void)({ const bool t195686 = true; set(self, NM(1958), Value(t195686), SITE(128512)); t195686; });
return undefined;
}
// doors 113647
Value w14757(const Call& c) { Globals& G = *now_; (void)c;      
return G.doors2_7229;
}
// japan 115468
Value w14832(const Call& c) { (void)c;     Value c2_89085 = c[0]; 
double mid5_89086 = (num(({ Value t196998 = get(c2_89085, NM(129), SITE(129508)); add(t196998, get(c2_89085, NM(76), SITE(129509))); })) / 2.0); Value l_89087 = Value(array());
if (truthy(get(get(c2_89085, NM(121), SITE(129510)), NM(1673), SITE(129511)))) {
(void)({ const Value t196999 = l_89087; ({ const Value t197000[] = {listed({Value(mid5_89086), Value(800.0), listed({Value(150.0), Value(350.0), Value(1.4)}), Value(function(w14833, "", 1, {Value(mid5_89086)}, 2))})}; invoke(t196999, NM(2), SITE(129512), t197000, uint32_t(1)); }); });
}
if (truthy(get(get(c2_89085, NM(121), SITE(129513)), NM(1683), SITE(129514)))) {
(void)({ const Value t197001 = l_89087; ({ const Value t197002[] = {listed({Value(mid5_89086), Value(1700.0), listed({Value(120.0), Value(660.0), Value(0.8)}), Value(function(w14834, "", 1, {Value(mid5_89086)}, 2))})}; invoke(t197001, NM(2), SITE(129515), t197002, uint32_t(1)); }); });
}
if (truthy(get(get(c2_89085, NM(121), SITE(129516)), NM(1684), SITE(129517)))) {
{
Value X_89090 = ({ Value t197004 = get(c2_89085, NM(129), SITE(129518)); add(t197004, Value((({ Value t197003 = get(c2_89085, NM(76), SITE(129519)); (num(t197003) - num(get(c2_89085, NM(129), SITE(129520)))); }) * 0.46))); });
(void)({ const Value t197005 = l_89087; ({ const Value t197006[] = {listed({X_89090, Value(880.0), listed({Value(1540.0), Value(140.0), Value(0.75)}), Value(function(w14835, "", 1, {X_89090}, 2)), Value(0.0)})}; invoke(t197005, NM(2), SITE(129521), t197006, uint32_t(1)); }); });
}
}
return l_89087;
}
// calm 115989
Value w14887(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89282 = c[0]; Value side7_89283 = c[1]; Value o_89284 = c[2]; Value z_89285 = c[3]; 
return ({ const Value t197517 = self; ({ const Value t197518[] = {p_89282, side7_89283, o_89284, z_89285}; invoke(t197517, NM(1443), SITE(129921), t197518, uint32_t(4)); }); });
}
// function 116621
Value w14983(const Call& c) { (void)c;     Value v_89904 = c[0]; Value i2_89905 = c[1]; 
return add(v_89904, Value((num(i2_89905) * 7.0)));
}
// function 116708
Value w15007(const Call& c) { (void)c;   const Value p_89967 = c.fn->held_()[0];  Value q2_89972 = c[0]; 
return Value((std::fabs(({ Value t198880 = get(q2_89972, NM(78), SITE(131146)); (num(t198880) - num(get(p_89967, NM(78), SITE(131147)))); })) < 45.0));
}
// f 118430
Value w15234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_91382 = c[0]; Value t201986 = c[1]; if (t201986.undef()) t201986 = TX(387); Value col_91383 = t201986; Value t201987 = c[2]; if (t201987.undef()) t201987 = Value(1.0); Value a2_91384 = t201987; 
if (truthy(({ const Value t201988 = get(self, NM(1203), SITE(134327)); !truthy(t201988) ? t201988 : Value(equal(col_91383, TX(387))); }))) {
(void)({ const Value t201990 = element(({ const Value t201989[] = {d_91382}; call(G.path3_4003, undefined, t201989, uint32_t(1)); }), 0.0); set(self, NM(90), t201990, SITE(134328)); t201990; });
}
(void)({ const Value t201991 = self; ({ const Value t201992[] = {element(({ const Value t201993[] = {d_91382}; call(G.path3_4003, undefined, t201993, uint32_t(1)); }), 0.0), col_91383, a2_91384}; invoke(t201991, NM(3335), SITE(134329), t201992, uint32_t(3)); }); });
return undefined;
}
// back 120787
Value w15362(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91796 = c[0]; 
(void)({ const Value t203181[] = {P15_91796, ({ const Value t203182[] = {Value((-52.0)), Value(178.0), Value(52.0), Value(226.0), Value(9.0)}; call(G.bx2_4025, undefined, t203182, uint32_t(5)); }), Value(178.0), Value(226.0), Value(3.0)}; call(G.one6_4068, undefined, t203181, uint32_t(5)); });
(void)({ const Value t203183 = P15_91796; ({ const Value t203184[] = {({ const Value t203185[] = {Value((-52.0)), Value(211.0), Value(52.0), Value(226.0), Value(7.0)}; call(G.bx2_4025, undefined, t203185, uint32_t(5)); }), listed({Value(190.0), Value(184.0), Value(168.0)}), Value(0.22)}; invoke(t203183, NM(202), SITE(134762), t203184, uint32_t(3)); }); });
(void)({ const Value t203186 = P15_91796; ({ const Value t203187[] = {({ const Value t203188[] = {Value((-104.0)), Value(74.0), Value(104.0), Value(266.0), Value(8.0)}; call(G.bx2_4025, undefined, t203188, uint32_t(5)); }), Value(0.6), TX(2603), Value(0.4)}; invoke(t203186, NM(204), SITE(134763), t203187, uint32_t(4)); }); });
(void)({ const Value t203189 = P15_91796; ({ const Value t203190[] = {({ const Value t203191[] = {Value((-10.0)), Value(160.0), Value(10.0), Value(164.0), Value(1.4)}; call(G.bx2_4025, undefined, t203191, uint32_t(5)); }), TX(2581), Value(0.7)}; invoke(t203189, NM(202), SITE(134764), t203190, uint32_t(3)); }); });
Value L3_91797 = listed({listed({Value(96.0), Value(78.0)}), listed({Value(112.0), Value(78.0)}), listed({Value(112.0), Value(128.0)}), listed({Value(100.0), Value(134.0)})});
(void)({ const Value t203192[] = {P15_91796, L3_91797, TX(9066), Value(true), Value(4.0), TX(2581)}; call(G.lam_7252, undefined, t203192, uint32_t(6)); });
(void)({ const Value t203193[] = {P15_91796, Value(46.0), Value(74.0), TX(263), Value(114.0), Value(102.0), Value(1.0)}; call(G.bump2_7255, undefined, t203193, uint32_t(7)); });
(void)({ const Value t203194[] = {P15_91796, Value(61.0), TX(2597)}; call(G.plate5_7256, undefined, t203194, uint32_t(3)); });
(void)({ const Value t203195 = P15_91796; ({ const Value t203196[] = {({ const Value t203197[] = {Value(66.0), Value(52.0), Value(84.0), Value(56.0), Value(1.0)}; call(G.bx2_4025, undefined, t203197, uint32_t(5)); }), TX(8997)}; invoke(t203195, NM(127), SITE(134765), t203196, uint32_t(2)); }); });
(void)({ const Value t203198 = P15_91796; ({ const Value t203199[] = {TX(362), ({ const Value t203200[] = {Value((-14.0)), Value(262.0), Value(14.0), Value(265.0), Value(1.0)}; call(G.bx2_4025, undefined, t203200, uint32_t(5)); })}; invoke(t203198, NM(287), SITE(134766), t203199, uint32_t(2)); }); });
(void)({ const Value t203201[] = {P15_91796, Value((-64.0)), Value(45.0), Value(3.0)}; call(G.pipe2_4040, undefined, t203201, uint32_t(4)); });
return undefined;
}
// back 122037
Value w15456(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92007 = c[0]; 
Value e_92008 = ({ const Value t204588[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov2_4026, undefined, t204588, uint32_t(4)); });
(void)({ const Value t204589 = P15_92007; ({ const Value t204590[] = {e_92008, Value(0.9), TX(2576), Value(0.6)}; invoke(t204589, NM(204), SITE(135147), t204590, uint32_t(4)); }); });
(void)({ const Value t204591 = P15_92007; ({ const Value t204592[] = {e_92008, Value(146.0), Value(334.0), listed({listed({Value(0.0), TX(242), Value(0.28)}), listed({Value(0.4), TX(242), Value(0.0)}), listed({Value(0.75), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t204591, NM(266), SITE(135148), t204592, uint32_t(4)); }); });
(void)({ const Value t204593 = P15_92007; ({ const Value t204594[] = {({ const Value t204595[] = {Value((-116.0)), Value(224.0), Value(116.0), Value(240.0)}; call(G.bx2_4025, undefined, t204595, uint32_t(4)); }), Value((-116.0)), Value(116.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(0.4), TX(263), Value(0.14)}), listed({Value(1.0), TX(263), Value(0.0)})})}; invoke(t204593, NM(1868), SITE(135149), t204594, uint32_t(4)); }); });
(void)({ const Value t204596[] = {P15_92007, Value(44.0), Value(70.0), Value(112.0), Value(356.0), Value(9.0)}; call(G.rungs_4069, undefined, t204596, uint32_t(6)); });
(void)({ const Value t204597 = P15_92007; ({ const Value t204598[] = {({ const Value t204599[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx2_4025, undefined, t204599, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t204597, NM(202), SITE(135150), t204598, uint32_t(2)); }); });
(void)({ const Value t204600 = P15_92007; ({ const Value t204601[] = {({ const Value t204602[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx2_4025, undefined, t204602, uint32_t(5)); }), Value(1.6), TX(242), Value(0.9)}; invoke(t204600, NM(204), SITE(135151), t204601, uint32_t(4)); }); });
(void)({ const Value t204603 = P15_92007; ({ const Value t204604[] = {TX(9149), Value(1.6), TX(242), Value(0.9)}; invoke(t204603, NM(204), SITE(135152), t204604, uint32_t(4)); }); });
(void)({ const Value t204605 = P15_92007; ({ const Value t204606[] = {({ const Value t204607[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_4024, undefined, t204607, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t204605, NM(202), SITE(135153), t204606, uint32_t(2)); }); });
(void)({ const Value t204608 = P15_92007; ({ const Value t204609[] = {({ const Value t204610[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_4024, undefined, t204610, uint32_t(4)); }), Value(0.8), TX(263), Value(0.7)}; invoke(t204608, NM(204), SITE(135154), t204609, uint32_t(4)); }); });
(void)({ const Value t204611 = P15_92007; ({ const Value t204612[] = {({ const Value t204613[] = {Value(100.0), Value(128.0), Value(8.0)}; call(G.ov2_4026, undefined, t204613, uint32_t(3)); }), TX(2603)}; invoke(t204611, NM(127), SITE(135155), t204612, uint32_t(2)); }); });
(void)({ const Value t204614 = P15_92007; ({ const Value t204615[] = {({ const Value t204616[] = {Value(100.0), Value(128.0), Value(6.0)}; call(G.ov2_4026, undefined, t204616, uint32_t(3)); }), TX(242)}; invoke(t204614, NM(127), SITE(135156), t204615, uint32_t(2)); }); });
(void)({ const Value t204617 = P15_92007; ({ const Value t204618[] = {({ const Value t204619[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx2_4025, undefined, t204619, uint32_t(5)); }), TX(2602)}; invoke(t204617, NM(202), SITE(135157), t204618, uint32_t(2)); }); });
(void)({ const Value t204620 = P15_92007; ({ const Value t204621[] = {({ const Value t204622[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx2_4025, undefined, t204622, uint32_t(5)); }), Value(124.0), Value(158.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.15)})})}; invoke(t204620, NM(266), SITE(135158), t204621, uint32_t(4)); }); });
(void)({ const Value t204623 = P15_92007; ({ const Value t204624[] = {TX(9150), Value(0.7), TX(242), Value(0.7)}; invoke(t204623, NM(204), SITE(135159), t204624, uint32_t(4)); }); });
(void)({ const Value t204625 = P15_92007; ({ const Value t204626[] = {({ const Value t204627[] = {Value((-28.0)), Value(141.0), Value(6.0)}; call(G.ov2_4026, undefined, t204627, uint32_t(3)); }), TX(2603)}; invoke(t204625, NM(202), SITE(135160), t204626, uint32_t(2)); }); });
(void)({ const Value t204628 = P15_92007; ({ const Value t204629[] = {({ const Value t204630[] = {Value(8.0), Value(141.0), Value(6.0)}; call(G.ov2_4026, undefined, t204630, uint32_t(3)); }), TX(2603)}; invoke(t204628, NM(202), SITE(135161), t204629, uint32_t(2)); }); });
(void)f4933(P15_92007, 118.0, undefined);
return undefined;
}
// nose 124041
Value w15592(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92396 = c[0]; 
(void)({ const Value t206893 = P15_92396; ({ const Value t206894[] = {({ const Value t206895[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx2_4025, undefined, t206895, uint32_t(5)); }), TX(2632), Value(0.8)}; invoke(t206893, NM(202), SITE(135962), t206894, uint32_t(3)); }); });
(void)f4911(P15_92396, TX(212), Value(54.0), 74.0, 11.0, TX(2619), undefined);
(void)f4911(P15_92396, TX(1937), Value(54.0), 54.0, 4.6, TX(2581), undefined);
(void)({ const Value t206896 = P15_92396; ({ const Value t206897[] = {({ const Value t206898[] = {Value(46.0), Value(32.0), Value(90.0), Value(36.0), Value(8.0)}; call(G.pan2_4027, undefined, t206898, uint32_t(5)); }), Value(0.7), TX(2576), Value(0.7)}; invoke(t206896, NM(204), SITE(135963), t206897, uint32_t(4)); }); });
(void)({ const Value t206899 = P15_92396; ({ const Value t206900[] = {({ const Value t206901[] = {Value((-20.0)), Value(66.0), Value(20.0), Value(70.0), Value(2.0)}; call(G.bx2_4025, undefined, t206901, uint32_t(5)); }), TX(2581)}; invoke(t206899, NM(202), SITE(135964), t206900, uint32_t(2)); }); });
(void)({ const Value t206902[] = {P15_92396, Value(29.0), Value(42.0), TX(2603), Value(73.0), Value(66.0)}; call(G.bump2_7255, undefined, t206902, uint32_t(6)); });
return undefined;
}
// first 124408
Value w15625(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92468 = c[0]; 
(void)({ const Value t207254[] = {P15_92468, Value(0.0), Value(217.0)}; call(G.beacon2_4148, undefined, t207254, uint32_t(3)); });
return undefined;
}
// bonnet 131161
Value w15948(const Call& c) { (void)c;     Value P15_94181 = c[0]; 
Value d_94182 = TX(11770);
(void)({ const Value t219946 = P15_94181; ({ const Value t219947[] = {d_94182, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.7), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t219946, NM(266), SITE(140541), t219947, uint32_t(4)); }); });
(void)({ const Value t219948 = P15_94181; ({ const Value t219949[] = {TX(11771), Value(0.4), TX(2576), Value(0.4)}; invoke(t219948, NM(204), SITE(140542), t219949, uint32_t(4)); }); });
(void)({ const Value t219950 = P15_94181; ({ const Value t219951[] = {TX(11772), Value(0.4), TX(2576), Value(0.4)}; invoke(t219950, NM(204), SITE(140543), t219951, uint32_t(4)); }); });
(void)({ const Value t219952 = P15_94181; ({ const Value t219953[] = {TX(11773), Value(0.7), TX(242), Value(0.9)}; invoke(t219952, NM(204), SITE(140544), t219953, uint32_t(4)); }); });
(void)({ const Value t219954 = P15_94181; ({ const Value t219955[] = {TX(11774), Value(0.7), TX(242), Value(0.9)}; invoke(t219954, NM(204), SITE(140545), t219955, uint32_t(4)); }); });
return undefined;
}
// dash 131169
Value w15949(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94183 = c[0]; 
(void)({ const Value t219956[] = {P15_94183, TX(11775), Value((-28.0)), Value((-15.4))}; call(G.lid3_4278, undefined, t219956, uint32_t(4)); });
(void)({ const Value t219957 = P15_94183; ({ const Value t219958[] = {TX(11776), TX(242)}; invoke(t219957, NM(202), SITE(140546), t219958, uint32_t(2)); }); });
(void)({ const Value t219959 = P15_94183; ({ const Value t219960[] = {TX(11777), Value((-39.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(22.0), Value(24.0), Value(26.0)})})})}; invoke(t219959, NM(266), SITE(140547), t219960, uint32_t(4)); }); });
(void)({ const Value t219961 = P15_94183; ({ const Value t219962[] = {TX(11778), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t219961, NM(202), SITE(140548), t219962, uint32_t(2)); }); });
(void)({ const Value t219963 = P15_94183; ({ const Value t219964[] = {({ const Value t219965[] = {Value(28.4), Value((-29.4)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_4266, undefined, t219965, uint32_t(5)); }), listed({Value(128.0), Value(24.0), Value(22.0)})}; invoke(t219963, NM(202), SITE(140549), t219964, uint32_t(2)); }); });
(void)({ const Value t219966 = P15_94183; ({ const Value t219967[] = {({ const Value t219968[] = {Value(28.4), Value((-33.0)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_4266, undefined, t219968, uint32_t(5)); }), TX(242)}; invoke(t219966, NM(202), SITE(140550), t219967, uint32_t(2)); }); });
(void)({ const Value t219969 = P15_94183; ({ const Value t219970[] = {({ const Value t219971[] = {Value(34.0), Value((-28.6)), Value(7.4), Value(2.0), Value(0.3)}; call(G.rr_4266, undefined, t219971, uint32_t(5)); }), listed({Value(66.0), Value(18.0), Value(18.0)})}; invoke(t219969, NM(202), SITE(140551), t219970, uint32_t(2)); }); });
{ double i_94184 = 0.0;
for (; (i_94184 < 9.0); (i_94184 = (i_94184 + 1.0))) {
(void)({ const Value t219973 = P15_94183; ({ const Value t219974[] = {({ const Value t219975[] = {Value((34.0 + (Jmod(i_94184, 3.0) * 2.6))), Value(((-31.2) - (double(i32((i_94184 / 3.0)) | i32(0.0)) * 1.9))), Value(2.0), Value(1.3), Value(0.2)}; call(G.rr_4266, undefined, t219975, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t219973, NM(202), SITE(140552), t219974, uint32_t(2)); }); });
} }
(void)({ const Value t219976[] = {P15_94183, Value(44.4), Value((-35.4)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent5_4275, undefined, t219976, uint32_t(7)); });
(void)({ const Value t219977[] = {P15_94183, Value(57.0), Value((-35.6)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent5_4275, undefined, t219977, uint32_t(7)); });
(void)({ const Value t219978 = P15_94183; ({ const Value t219979[] = {TX(11779), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t219978, NM(202), SITE(140553), t219979, uint32_t(2)); }); });
(void)({ const Value t219980 = P15_94183; ({ const Value t219981[] = {TX(11780), Value(0.5), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)}; invoke(t219980, NM(204), SITE(140554), t219981, uint32_t(4)); }); });
(void)({ const Value t219982 = P15_94183; ({ const Value t219983[] = {({ const Value t219984[] = {Value(36.0), Value((-50.0)), Value(22.0), Value(6.4), Value(0.6)}; call(G.rr_4266, undefined, t219984, uint32_t(5)); }), TX(242)}; invoke(t219982, NM(202), SITE(140555), t219983, uint32_t(2)); }); });
for (Walk t219985(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0)})); t219985.next();) { Value x_94185 = t219985.now();
(void)({ const Value t219986 = P15_94183; ({ const Value t219987[] = {({ const Value t219988[] = {x_94185, Value((-45.6)), Value(2.2), Value(0.9), Value(0.2)}; call(G.rr_4266, undefined, t219988, uint32_t(5)); }), listed({Value(120.0), Value(92.0), Value(40.0)})}; invoke(t219986, NM(202), SITE(140556), t219987, uint32_t(2)); }); });
}
(void)({ const Value t219989[] = {P15_94183, Value((-52.0)), Value((-35.0)), Value(16.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_4275, undefined, t219989, uint32_t(7)); });
(void)({ const Value t219990 = P15_94183; ({ const Value t219991[] = {TX(11781), Value(0.5), TX(242), Value(0.8)}; invoke(t219990, NM(204), SITE(140557), t219991, uint32_t(4)); }); });
(void)({ const Value t219992[] = {P15_94183, Value((-46.0)), Value((-43.6)), Value(2.6)}; call(G.knob_4276, undefined, t219992, uint32_t(4)); });
(void)({ const Value t219993 = P15_94183; ({ const Value t219994[] = {TX(11782), Value(0.5), TX(242), Value(0.8)}; invoke(t219993, NM(204), SITE(140558), t219994, uint32_t(4)); }); });
(void)({ const Value t219995[] = {P15_94183, Value(71.4), Value((-39.4)), Value(8.6), Value(5.6), Value(4.0), Value(1.0)}; call(G.vent5_4275, undefined, t219995, uint32_t(7)); });
(void)({ const Value t219996 = P15_94183; ({ const Value t219997[] = {TX(11783), Value(0.5), TX(242), Value(0.7)}; invoke(t219996, NM(204), SITE(140559), t219997, uint32_t(4)); }); });
(void)({ const Value t219998[] = {P15_94183, Value(36.0), Value(17.6), Value(26.0), Value(6.8)}; call(G.mirror8_4279, undefined, t219998, uint32_t(5)); });
return undefined;
}
// slits 136230
Value w16145(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95499 = c[0]; Value x_95500 = c[1]; Value y02_95501 = c[2]; Value y12_95502 = c[3]; Value w_95503 = c[4]; Value n3_95504 = c[5]; Value t229040 = c[6]; if (t229040.undef()) t229040 = Value(true); Value both_95505 = t229040; Value t229041 = c[7]; if (t229041.undef()) t229041 = Value(0.0); Value slant_95506 = t229041; 
double k_95507 = (((num(y12_95502) - num(y02_95501)) / num(n3_95504)) * 0.52);
{ double i_95508 = 0.0;
for (; less(Value(i_95508), n3_95504, 0); (i_95508 = (i_95508 + 1.0))) {
{
Value y_95509 = add(y02_95501, Value(({ double t229044 = ({ double t229043 = (num(y12_95502) - num(y02_95501)); (t229043 * i_95508); }); (t229044 / Jmax(1.0, (num(n3_95504) - 1.0))); })));
(void)({ const Value t229045[] = {P15_95499, listed({listed({Value((num(x_95500) - num(w_95503))), y_95509}), listed({add(x_95500, w_95503), add(y_95509, slant_95506)}), listed({Value((num(add(x_95500, w_95503)) - 0.8)), add(add(y_95509, slant_95506), Value(k_95507))}), listed({Value(((num(x_95500) - num(w_95503)) + 0.8)), add(y_95509, Value(k_95507))})}), made(SHAPE(2151), {Value(!truthy(both_95505)), Value(Jmin(1.5, (k_95507 * 0.8))), Value(0.5)})}; call(G.hole3_4359, undefined, t229045, uint32_t(3)); });
if (truthy(get(get(P15_95499, NM(143), SITE(143952)), NM(409), SITE(143953)))) {
(void)({ const Value t229046 = P15_95499; const Value t229047 = element(t229046, (truthy(both_95505) ? TX(9002) : TX(2450))); ({ const Value t229048[] = {glue({TX(260), ({ const Value t229049[] = {Value(((num(x_95500) - num(w_95503)) + 0.8))}; call(G.N5_4351, undefined, t229049, uint32_t(1)); }), TX(1), ({ const Value t229050[] = {add(add(y_95509, Value(k_95507)), Value(0.5))}; call(G.N5_4351, undefined, t229050, uint32_t(1)); }), TX(241), ({ const Value t229051[] = {Value((num(add(x_95500, w_95503)) - 0.8))}; call(G.N5_4351, undefined, t229051, uint32_t(1)); }), TX(1), ({ const Value t229052[] = {add(add(add(y_95509, slant_95506), Value(k_95507)), Value(0.5))}; call(G.N5_4351, undefined, t229052, uint32_t(1)); })}), Value(Jmin(1.0, (k_95507 * 0.4))), TX(289), Value(0.8)}; call(t229047, t229046, t229048, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// draw 136453
Value w16177(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95673 = c[0]; Value L3_95674 = c[1]; Value X_95675 = c[2]; 
const Value t229428 = listOf(({ const Value t229427[] = {P15_95673, L3_95674, X_95675, made(SHAPE(2154), {Value(0.5), Value(0.44), Value(18.0), Value(16.0), Value(7.0)})}; call(G.gap2_4355, undefined, t229427, uint32_t(4)); })); Value x_95676 = element(t229428, 0.0); Value y_95677 = element(t229428, 1.0);
(void)({ const Value t229429[] = {P15_95673, ({ const Value t229430[] = {Value((num(x_95676) * 0.8)), Value(0.0), Value((num(x_95676) * 0.3)), y_95677, Value(3.0)}; call(G.between4_4366, undefined, t229430, uint32_t(5)); }), Value(0.0), y_95677, Value(0.1)}; call(G.raise_4358, undefined, t229429, uint32_t(5)); });
(void)({ const Value t229431[] = {P15_95673, ({ const Value t229432[] = {Value((num(x_95676) * 0.8)), Value(0.0), Value((num(x_95676) * 0.3)), y_95677, Value(3.0)}; call(G.two7_4364, undefined, t229432, uint32_t(5)); }), Value(0.5), Value(1.4)}; call(G.fold_4357, undefined, t229431, uint32_t(4)); });
(void)({ const Value t229433[] = {P15_95673, ({ const Value t229434[] = {Value((num(x_95676) * 1.55)), Value(0.0), Value((num(x_95676) * 1.62)), y_95677, Value(4.0)}; call(G.two7_4364, undefined, t229434, uint32_t(5)); }), Value(0.36), Value(1.8)}; call(G.fold_4357, undefined, t229433, uint32_t(4)); });
(void)({ const Value t229435[] = {P15_95673, Value((num(x_95676) * 1.62)), Value((num(x_95676) * 1.7)), Value(0.0), add(L3_95674, Value(20.0)), Value(6.0), Value(28.0), made(SHAPE(2150), {Value(4.0)})}; call(G.wing2_4353, undefined, t229435, uint32_t(8)); });
(void)({ const Value t229436 = P15_95673; ({ const Value t229437[] = {glue({TX(260), ({ const Value t229438[] = {Value((num(x_95676) * 0.3))}; call(G.N5_4351, undefined, t229438, uint32_t(1)); }), TX(1), ({ const Value t229439[] = {add(y_95677, Value(10.0))}; call(G.N5_4351, undefined, t229439, uint32_t(1)); }), TX(241), ({ const Value t229440[] = {Value((num(x_95676) * 0.95))}; call(G.N5_4351, undefined, t229440, uint32_t(1)); }), TX(1), ({ const Value t229441[] = {add(y_95677, Value(4.0))}; call(G.N5_4351, undefined, t229441, uint32_t(1)); }), TX(241), ({ const Value t229442[] = {Value((num(x_95676) * 0.88))}; call(G.N5_4351, undefined, t229442, uint32_t(1)); }), TX(1), ({ const Value t229443[] = {add(y_95677, Value(8.0))}; call(G.N5_4351, undefined, t229443, uint32_t(1)); }), TX(241), ({ const Value t229444[] = {Value((num(x_95676) * 0.34))}; call(G.N5_4351, undefined, t229444, uint32_t(1)); }), TX(1), ({ const Value t229445[] = {add(y_95677, Value(13.0))}; call(G.N5_4351, undefined, t229445, uint32_t(1)); }), TX(262)}), TX(242), Value(0.85)}; invoke(t229436, NM(127), SITE(144002), t229437, uint32_t(3)); }); });
return undefined;
}
// hump 136866
Value w16250(const Call& c) { (void)c;     Value s2_95984 = c[0]; const Value t230043 = c[1]; needObject(t230043); Value top3_95985 = get(t230043, NM(13), SITE(144175)); Value tail3_95986 = c[2]; 
Value Z6_95987 = ({ const Value t230044 = listed({Value(1.84), Value(1.9), Value(1.98), Value(2.17), Value(2.25), Value(2.33)}); ({ const Value t230045[] = {Value(function(w16251, "", 1, {tail3_95986}, 2))}; invoke(t230044, NM(16), SITE(144176), t230045, uint32_t(1)); }); }); Value H6_95988 = listed({Value(1.0), Value(8.5), Value(9.6), Value(10.4), Value(9.6), Value(1.0)}); Value W9_95989 = listed({Value(31.0), Value(30.5), Value(30.0), Value(28.5), Value(27.5), Value(27.0)});
(void)({ const Value t230046 = s2_95984; ({ const Value t230047[] = {({ const Value t230048 = Z6_95987; ({ const Value t230049[] = {Value(function(w16252, "", 2, {W9_95989, top3_95985, H6_95988}, 2))}; invoke(t230048, NM(16), SITE(144177), t230049, uint32_t(1)); }); }), TX(13500)}; invoke(t230046, NM(3346), SITE(144178), t230047, uint32_t(2)); }); });
for (Walk t230050(listed({Value((-15.0)), Value(0.0), Value(15.0)})); t230050.next();) { Value x_95993 = t230050.now();
(void)({ const Value t230051 = s2_95984; ({ const Value t230052[] = {Value((num(x_95993) - 5.0)), add(x_95993, Value(5.0)), add(({ const Value t230053[] = {element(Z6_95987, 3.0)}; call(top3_95985, undefined, t230053, uint32_t(1)); }), Value(9.0)), add(({ const Value t230054[] = {element(Z6_95987, 3.0)}; call(top3_95985, undefined, t230054, uint32_t(1)); }), Value(11.2)), add(element(Z6_95987, 2.0), Value(2.0)), Value((num(element(Z6_95987, 3.0)) - 1.0)), TX(242)}; invoke(t230051, NM(113), SITE(144179), t230052, uint32_t(7)); }); });
}
return undefined;
}
// function 137994
Value w16393(const Call& c) { (void)c;     Value a2_96566 = c[0]; Value b_96567 = c[1]; 
return Value(({ Value t231411 = get(b_96567, NM(78), SITE(145425)); (num(t231411) - num(get(a2_96566, NM(78), SITE(145426)))); }));
}
// of3 140226
Value f16540(Value R5_97529, Value K_97522) { 
Value g_97530 = ({ Value t233921; t233921 = ({ const Value t233922 = R5_97529; if (t233922.none()) goto L233920; get(t233922, NM(392), SITE(147571)); }); L233920: t233921; });
return ({ const Value t233924 = (equal(Value(kindOf(g_97530)), TX(125)) ? ({ const Value t233923[] = {get(K_97522, NM(359), SITE(147572))}; call(g_97530, undefined, t233923, uint32_t(1)); }) : g_97530); truthy(t233924) ? t233924 : listed({Value(120.0), Value(124.0), Value(108.0)}); });
}
// shine 140259
Value w16551(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_97570 = c[0]; Value r_97571 = c[1]; Value c2_97572 = c[2]; Value a2_97573 = c[3]; 
Value e_97574 = get(self, NM(954), SITE(147620)); double x_97575 = ({ Value t233988 = element(p_97570, 0.0); (num(t233988) - num(element(e_97574, 0.0))); }); double y_97576 = ({ Value t233989 = element(p_97570, 1.0); (num(t233989) - num(element(e_97574, 1.0))); }); double z_97577 = ({ Value t233990 = element(p_97570, 2.0); (num(t233990) - num(element(e_97574, 2.0))); }); double k_97578 = (1.0 - Jmin(0.12, (0.9 / ({ const double t233991 = Jhypot({x_97575, y_97576, z_97577}); truthy(t233991) ? t233991 : 1.0; }))));
(void)({ const Value t233992 = self; ({ const Value t233993[] = {listed({add(element(e_97574, 0.0), Value((x_97575 * k_97578))), add(element(e_97574, 1.0), Value((y_97576 * k_97578))), add(element(e_97574, 2.0), Value((z_97577 * k_97578)))}), Value((num(r_97571) * k_97578)), c2_97572, a2_97573}; invoke(t233992, NM(975), SITE(147621), t233993, uint32_t(4)); }); });
return undefined;
}
// function 140666
Value w16591(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st4_97648 = c.fn->held_()[0]; const Value K_97683 = c.fn->held_()[1]; const Value L3_97684 = c.fn->held_()[2];   
return f4556(self, st4_97648, K_97683, L3_97684);
}
// curve4 141233
Value w16645(const Call& c) { Globals& G = *now_; (void)c;     Value a2_98209 = c[0]; Value shut3_98210 = c[1]; 
Value n3_98211 = lengthOf(a2_98209, SITE(149283));

Value d_98215 = glue({TX(260), ({ const Value t235895[] = {element(element(a2_98209, 0.0), 0.0)}; call(G.R4_4564, undefined, t235895, uint32_t(1)); }), TX(1), ({ const Value t235896[] = {element(element(a2_98209, 0.0), 1.0)}; call(G.R4_4564, undefined, t235896, uint32_t(1)); })});
{ double i_98224 = 0.0;
for (; ({ double t235898 = i_98224; less(Value(t235898), (truthy(shut3_98210) ? n3_98211 : Value((num(n3_98211) - 1.0))), 0); }); (i_98224 = (i_98224 + 1.0))) {
{
Value p_98225 = f16646(i_98224, shut3_98210, a2_98209, n3_98211); Value q2_98226 = f16646((i_98224 + 1.0), shut3_98210, a2_98209, n3_98211); double l_98227 = (f16647(p_98225, q2_98226) / 3.0); Value s2_98228 = f16648(i_98224, shut3_98210, n3_98211, a2_98209); Value t_98229 = f16648((truthy(shut3_98210) ? Jmod((i_98224 + 1.0), num(n3_98211)) : (i_98224 + 1.0)), shut3_98210, n3_98211, a2_98209);
if ((!truthy(s2_98228) && !truthy(t_98229))) {
{
(void)(d_98215 = ({ Value t235901 = d_98215; add(t235901, glue({TX(241), ({ const Value t235899[] = {element(q2_98226, 0.0)}; call(G.R4_4564, undefined, t235899, uint32_t(1)); }), TX(1), ({ const Value t235900[] = {element(q2_98226, 1.0)}; call(G.R4_4564, undefined, t235900, uint32_t(1)); })})); }));
continue;
}
}
Value c2_98230 = (truthy(s2_98228) ? listed({({ Value t235902 = element(p_98225, 0.0); add(t235902, Value((num(element(s2_98228, 0.0)) * l_98227))); }), ({ Value t235903 = element(p_98225, 1.0); add(t235903, Value((num(element(s2_98228, 1.0)) * l_98227))); })}) : listed({({ const Value t235904[] = {element(p_98225, 0.0), element(q2_98226, 0.0), Value((1.0 / 3.0))}; call(G.mix11_4566, undefined, t235904, uint32_t(3)); }), ({ const Value t235905[] = {element(p_98225, 1.0), element(q2_98226, 1.0), Value((1.0 / 3.0))}; call(G.mix11_4566, undefined, t235905, uint32_t(3)); })})); Value e_98231 = (truthy(t_98229) ? listed({Value(({ Value t235906 = element(q2_98226, 0.0); (num(t235906) - (num(element(t_98229, 0.0)) * l_98227)); })), Value(({ Value t235907 = element(q2_98226, 1.0); (num(t235907) - (num(element(t_98229, 1.0)) * l_98227)); }))}) : listed({({ const Value t235908[] = {element(q2_98226, 0.0), element(p_98225, 0.0), Value((1.0 / 3.0))}; call(G.mix11_4566, undefined, t235908, uint32_t(3)); }), ({ const Value t235909[] = {element(q2_98226, 1.0), element(p_98225, 1.0), Value((1.0 / 3.0))}; call(G.mix11_4566, undefined, t235909, uint32_t(3)); })}));
(void)(d_98215 = ({ Value t235916 = d_98215; add(t235916, glue({TX(2599), ({ const Value t235910[] = {element(c2_98230, 0.0)}; call(G.R4_4564, undefined, t235910, uint32_t(1)); }), TX(1), ({ const Value t235911[] = {element(c2_98230, 1.0)}; call(G.R4_4564, undefined, t235911, uint32_t(1)); }), TX(231), ({ const Value t235912[] = {element(e_98231, 0.0)}; call(G.R4_4564, undefined, t235912, uint32_t(1)); }), TX(1), ({ const Value t235913[] = {element(e_98231, 1.0)}; call(G.R4_4564, undefined, t235913, uint32_t(1)); }), TX(231), ({ const Value t235914[] = {element(q2_98226, 0.0)}; call(G.R4_4564, undefined, t235914, uint32_t(1)); }), TX(1), ({ const Value t235915[] = {element(q2_98226, 1.0)}; call(G.R4_4564, undefined, t235915, uint32_t(1)); })})); }));
}
} }
return ({ Value t235917 = d_98215; add(t235917, (truthy(shut3_98210) ? TX(262) : TX(2))); });
}
// before 141643
Value w16703(const Call& c) { (void)c;     Value D10_98494 = c[0]; Value P15_98495 = c[1]; Value far7_98496 = c[2]; 
if (truthy(far7_98496)) {
return undefined;
}
for (Walk t236569(listed({Value(8.4), Value((-11.4))})); t236569.next();) { Value v_98497 = t236569.now();
{
(void)({ const Value t236570 = P15_98495; ({ const Value t236571[] = {({ const Value t236572 = D10_98494; ({ const Value t236573[] = {listed({listed({Value(58.0), Value((num(v_98497) - 1.0))}), listed({Value(78.0), v_98497})}), Value(false)}; invoke(t236572, NM(254), SITE(149638), t236573, uint32_t(2)); }); }), Value(1.6), TX(242), Value(0.8)}; invoke(t236570, NM(204), SITE(149639), t236571, uint32_t(4)); }); });
(void)({ const Value t236574 = P15_98495; ({ const Value t236575[] = {({ const Value t236576 = D10_98494; ({ const Value t236577[] = {listed({listed({Value(58.0), Value((num(v_98497) - 1.0))}), listed({Value(78.0), v_98497})}), Value(false)}; invoke(t236576, NM(254), SITE(149640), t236577, uint32_t(2)); }); }), Value(1.0), TX(363), Value(1.0)}; invoke(t236574, NM(204), SITE(149641), t236575, uint32_t(4)); }); });
}
}
return undefined;
}
// also 142003
Value w16724(const Call& c) { (void)c;     Value P15_98561 = c[0]; Value near13_98562 = c[1]; Value far7_98563 = c[2]; 
(void)({ const Value t237005 = P15_98561; ({ const Value t237006[] = {({ const Value t237007 = far7_98563; ({ const Value t237008[] = {TX(13677)}; invoke(t237007, NM(254), SITE(149839), t237008, uint32_t(1)); }); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t237005, NM(202), SITE(149840), t237006, uint32_t(2)); }); });
(void)({ const Value t237009 = P15_98561; ({ const Value t237010[] = {({ const Value t237011 = far7_98563; ({ const Value t237012[] = {TX(13678)}; invoke(t237011, NM(254), SITE(149841), t237012, uint32_t(1)); }); }), TX(242)}; invoke(t237009, NM(202), SITE(149842), t237010, uint32_t(2)); }); });
{ double y_98564 = (-26.4);
for (; (y_98564 > (-33.0)); (void)(y_98564 = (y_98564 - 1.8))) {
(void)({ const Value t237014 = P15_98561; ({ const Value t237015[] = {({ const Value t237016 = far7_98563; ({ const Value t237017[] = {listed({listed({Value(69.0), Value(y_98564)}), listed({Value(76.2), Value((y_98564 - 0.4))})}), Value(false)}; invoke(t237016, NM(254), SITE(149843), t237017, uint32_t(2)); }); }), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t237014, NM(204), SITE(149844), t237015, uint32_t(4)); }); });
} }
return undefined;
}
// door 142075
Value w16728(const Call& c) { (void)c;     Value D10_98569 = c[0]; 
Value T5_98570 = TX(13698);
(void)({ const Value t237083 = D10_98569; ({ const Value t237084[] = {T5_98570, listed({Value(168.0), Value(108.0), Value(66.0)})}; invoke(t237083, NM(202), SITE(149877), t237084, uint32_t(2)); }); });
(void)({ const Value t237085 = D10_98569; ({ const Value t237086[] = {T5_98570, listed({listed({Value(0.0), TX(242), Value(0.8)}), listed({Value(0.55), TX(242), Value(0.42)}), listed({Value(1.0), TX(242), Value(0.06)})})}; invoke(t237085, NM(266), SITE(149878), t237086, uint32_t(2)); }); });
(void)({ const Value t237087 = D10_98569; ({ const Value t237088[] = {TX(13699), Value(0.45), TX(242), Value(0.8)}; invoke(t237087, NM(204), SITE(149879), t237088, uint32_t(4)); }); });
(void)({ const Value t237089 = D10_98569; ({ const Value t237090[] = {TX(13679), Value(0.3), listed({Value(160.0), Value(104.0), Value(66.0)}), Value(0.8)}; invoke(t237089, NM(204), SITE(149880), t237090, uint32_t(4)); }); });
(void)({ const Value t237091 = D10_98569; ({ const Value t237092[] = {({ const Value t237093 = D10_98569; ({ const Value t237094[] = {Value(9.0), Value(8.8), Value(20.0), Value(13.4), Value(2.0)}; invoke(t237093, NM(113), SITE(149881), t237094, uint32_t(5)); }); }), TX(242)}; invoke(t237091, NM(202), SITE(149882), t237092, uint32_t(2)); }); });
(void)({ const Value t237095 = D10_98569; ({ const Value t237096[] = {TX(13700), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t237095, NM(266), SITE(149883), t237096, uint32_t(3)); }); });
(void)({ const Value t237097 = D10_98569; ({ const Value t237098[] = {TX(13701), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(4.0)}; invoke(t237097, NM(202), SITE(149884), t237098, uint32_t(4)); }); });
(void)({ const Value t237099 = D10_98569; ({ const Value t237100[] = {TX(13702), Value(0.6), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6), Value(4.0)}; invoke(t237099, NM(204), SITE(149885), t237100, uint32_t(5)); }); });
return undefined;
}
// SOFT6 143754
Value w16858(const Call& c) { (void)c;     Value v_99073 = c[0]; 
return Value((less(v_99073, Value(0.35), 0) ? ((num(v_99073) / 0.35) * 0.9) : (less(v_99073, Value(0.9), 0) ? (0.9 + (((num(v_99073) - 0.35) / 0.55) * 0.1)) : ((1.0 - num(v_99073)) * 10.0))));
}
// pose2 144030
Value w16879(const Call& c) { Globals& G = *now_; (void)c;     Value o_99206 = c[0]; Value hip_99207 = c[1]; Value lean5_99208 = c[2]; Value nod_99209 = c[3]; Value l_99210 = c[4]; Value r_99211 = c[5]; 
(void)({ const Value t239208 = hip_99207; put(o_99206, Value(0.0), t239208); t239208; });
(void)({ const double t239209 = (num(lean5_99208) * G.D6_4643); put(o_99206, Value(1.0), Value(t239209)); t239209; });
(void)({ const double t239210 = (num(nod_99209) * G.D6_4643); put(o_99206, Value(2.0), Value(t239210)); t239210; });
(void)({ const double t239211 = 0.0; put(o_99206, Value(3.0), Value(t239211)); t239211; });
(void)({ const double t239212 = G.AN_4662; put(o_99206, Value(4.0), Value(t239212)); t239212; });
(void)({ const double t239213 = 0.0; put(o_99206, Value(5.0), Value(t239213)); t239213; });
(void)({ const double t239214 = 0.0; put(o_99206, Value(6.0), Value(t239214)); t239214; });
(void)({ const double t239215 = G.AN_4662; put(o_99206, Value(7.0), Value(t239215)); t239215; });
(void)({ const double t239216 = 0.0; put(o_99206, Value(8.0), Value(t239216)); t239216; });
(void)({ const Value t239217[] = {o_99206, Value(0.0), l_99210}; call(G.hand_4683, undefined, t239217, uint32_t(3)); });
(void)({ const Value t239218[] = {o_99206, Value(1.0), r_99211}; call(G.hand_4683, undefined, t239218, uint32_t(3)); });
return undefined;
}
// pickup 144169
Value w16903(const Call& c) { Globals& G = *now_; (void)c;     Value o_99275 = c[0]; Value u_99276 = c[1]; Value d_99277 = c[2]; 
double s2_99278 = std::sin((num(({ const Value t239375[] = {Value((num(u_99276) / num(d_99277)))}; call(G.clamp19_4647, undefined, t239375, uint32_t(1)); })) * M_PI));
(void)({ const Value t239376[] = {o_99275, Value((G.STAND2_4666 - (0.36 * s2_99278))), Value((52.0 * s2_99278)), Value((20.0 * s2_99278)), TX(2186), TX(2186)}; call(G.pose2_4682, undefined, t239376, uint32_t(6)); });
(void)({ const Value t239378 = ({ const Value t239377[] = {Value(0.05), Value(0.3), Value(s2_99278)}; call(G.mix13_4648, undefined, t239377, uint32_t(3)); }); put(o_99275, Value(9.0), t239378); t239378; });
(void)({ const Value t239380 = ({ const Value t239379[] = {Value(0.03), Value(0.36), Value(s2_99278)}; call(G.mix13_4648, undefined, t239379, uint32_t(3)); }); put(o_99275, Value(11.0), t239380); t239380; });
return undefined;
}
// sit 144213
Value w16909(const Call& c) { Globals& G = *now_; (void)c;     Value o_99295 = c[0]; Value u_99296 = c[1]; 
(void)({ const Value t239438[] = {o_99295, Value(0.16), Value((-14.0)), Value((8.0 + ({ double t239439 = (9.0 * std::sin((num(u_99296) * 3.4))); (t239439 * ((less(u_99296, Value(0.5), 1) && less(u_99296, Value(1.8), 0)) ? 1.0 : 0.0)); }))), TX(13850), TX(13850)}; call(G.pose2_4682, undefined, t239438, uint32_t(6)); });
(void)({ const double t239440 = 0.62; put(o_99295, Value(3.0), Value(t239440)); t239440; });
(void)({ const double t239441 = G.AN_4662; put(o_99295, Value(4.0), Value(t239441)); t239441; });
(void)({ const double t239442 = (34.0 * G.D6_4643); put(o_99295, Value(5.0), Value(t239442)); t239442; });
(void)({ const double t239443 = 0.44; put(o_99295, Value(6.0), Value(t239443)); t239443; });
(void)({ const double t239444 = G.AN_4662; put(o_99295, Value(7.0), Value(t239444)); t239444; });
(void)({ const double t239445 = (6.0 * G.D6_4643); put(o_99295, Value(8.0), Value(t239445)); t239445; });
return undefined;
}
// lid 146162
Value w17018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100095 = c[0]; Value ox_100096 = c[1]; Value y_100097 = c[2]; Value k_100098 = c[3]; 
Value q2_100099 = get(self, NM(999), SITE(153718)); bool back5_100100 = ({ Value t242110 = get(get(self, NM(160), SITE(153719)), NM(1996), SITE(153720)); less(t242110, Value((num(get(self, NM(701), SITE(153721))) * 0.45)), 0); }); Value L3_100101 = (back5_100100 ? get(q2_100099, NM(677), SITE(153722)) : get(q2_100099, NM(1318), SITE(153723)));
if ((!truthy(L3_100101) || less(lengthOf(L3_100101, SITE(153724)), Value(3.0), 0))) {
return undefined;
}
Value nose2_100102 = (back5_100100 ? get(q2_100099, NM(665), SITE(153725)) : get(q2_100099, NM(716), SITE(153726))); Value P15_100103 = (truthy(nose2_100102) ? ({ const Value t242112 = ({ Arr* t242111 = array(1); spread(t242111, L3_100101); Value{t242111}; }); invoke(t242112, NM(222), SITE(153727), nullptr, uint32_t(0)); }) : L3_100101); double dir_100104 = Jsign(({ Value t242115 = element(({ const Value t242113 = P15_100103; ({ const Value t242114[] = {Value((-1.0))}; invoke(t242113, NM(54), SITE(153728), t242114, uint32_t(1)); }); }), 0.0); (num(t242115) - num(element(element(P15_100103, 0.0), 0.0))); })); double a2_100105 = (({ double t242117 = ({ double t242116 = (-num(get(self, NM(1318), SITE(153729)))); (t242116 * (truthy(nose2_100102) ? 42.0 : 47.0)); }); (t242117 * G.D6_4643); }) * dir_100104); double C1_100106 = std::cos(a2_100105); double S110_100107 = std::sin(a2_100105); Value hx7_100108 = add(ox_100096, Value((num(element(element(P15_100103, 0.0), 0.0)) * num(k_100098)))); double hy2_100109 = (num(y_100097) - (num(element(element(P15_100103, 0.0), 1.0)) * num(k_100098))); Value n3_100111 = lengthOf(P15_100103, SITE(153730));
(void)({ const Value t242118 = x_100095; invoke(t242118, NM(35), SITE(153731), nullptr, uint32_t(0)); });
(void)({ const Value t242120 = ({ const Value t242119 = TX(91); set(x_100095, NM(178), t242119, SITE(153732)); t242119; }); set(x_100095, NM(177), t242120, SITE(153733)); t242120; });
{
Value f3_100118 = element(P15_100103, Jround(((num(n3_100111) - 1.0) * 0.72))); Value b_100119 = listed({add(ox_100096, Value((num(({ const Value t242121[] = {element(element(P15_100103, 0.0), 0.0), element(({ const Value t242122 = P15_100103; ({ const Value t242123[] = {Value((-1.0))}; invoke(t242122, NM(54), SITE(153734), t242123, uint32_t(1)); }); }), 0.0), Value(0.62)}; call(G.mix13_4648, undefined, t242121, uint32_t(3)); })) * num(k_100098)))), Value((num(y_100097) - ((num(element(f3_100118, 1.0)) - 0.06) * num(k_100098))))}); Value t_100120 = f17019(f3_100118, 0.05, P15_100103, k_100098, hx7_100108, C1_100106, S110_100107, hy2_100109);
(void)({ const Value t242124 = TX(4081); set(x_100095, NM(179), t242124, SITE(153735)); t242124; });
(void)({ const double t242125 = Jmax(1.0, (0.022 * num(k_100098))); set(x_100095, NM(183), Value(t242125), SITE(153736)); t242125; });
(void)({ const Value t242126 = x_100095; invoke(t242126, NM(180), SITE(153737), nullptr, uint32_t(0)); });
(void)({ const Value t242127 = x_100095; ({ Arr* t242128 = array(1); spread(t242128, b_100119); const Value t242128r = invoke(t242127, NM(187), SITE(153738), t242128->a, uint32_t(t242128->n)); keep(t242128); t242128r; }); });
(void)({ const Value t242129 = x_100095; ({ Arr* t242130 = array(1); spread(t242130, t_100120); const Value t242130r = invoke(t242129, NM(186), SITE(153739), t242130->a, uint32_t(t242130->n)); keep(t242130); t242130r; }); });
(void)({ const Value t242131 = x_100095; invoke(t242131, NM(184), SITE(153740), nullptr, uint32_t(0)); });
}
(void)({ const Value t242132 = x_100095; invoke(t242132, NM(180), SITE(153741), nullptr, uint32_t(0)); });
(void)({ const Value t242133 = P15_100103; ({ const Value t242134[] = {Value(function(w17021, "", 2, {x_100095, P15_100103, k_100098, hx7_100108, Value(C1_100106), Value(S110_100107), Value(hy2_100109)}, 2))}; invoke(t242133, NM(21), SITE(153742), t242134, uint32_t(1)); }); });
{ Value i_100123 = n3_100111;
for (; truthy(({ const double t242136 = num(i_100123); i_100123 = Value((t242136 - 1.0)); t242136; })); ) {
(void)({ const Value t242137 = x_100095; ({ Arr* t242138 = array(1); spread(t242138, ({ Value t242139 = element(P15_100103, i_100123); f17019(t242139, f17020(i_100123, n3_100111), P15_100103, k_100098, hx7_100108, C1_100106, S110_100107, hy2_100109); })); const Value t242138r = invoke(t242137, NM(186), SITE(153743), t242138->a, uint32_t(t242138->n)); keep(t242138); t242138r; }); });
} }
(void)({ const Value t242140 = x_100095; invoke(t242140, NM(185), SITE(153744), nullptr, uint32_t(0)); });
(void)({ const Value t242142 = ({ const Value t242141 = get(self, NM(1160), SITE(153745)); truthy(t242141) ? t242141 : G.FILL2_4645; }); set(x_100095, NM(27), t242142, SITE(153746)); t242142; });
(void)({ const Value t242143 = x_100095; invoke(t242143, NM(182), SITE(153747), nullptr, uint32_t(0)); });
(void)({ const Value t242144 = TX(13883); set(x_100095, NM(27), t242144, SITE(153748)); t242144; });
(void)({ const Value t242145 = x_100095; invoke(t242145, NM(182), SITE(153749), nullptr, uint32_t(0)); });
(void)({ const Value t242147 = ({ const Value t242146 = self; invoke(t242146, NM(516), SITE(153750), nullptr, uint32_t(0)); }); set(x_100095, NM(179), t242147, SITE(153751)); t242147; });
(void)({ const double t242148 = 1.1; set(x_100095, NM(183), Value(t242148), SITE(153752)); t242148; });
(void)({ const Value t242149 = x_100095; invoke(t242149, NM(184), SITE(153753), nullptr, uint32_t(0)); });
(void)({ const Value t242150 = TX(1735); set(x_100095, NM(179), t242150, SITE(153754)); t242150; });
(void)({ const double t242151 = 0.8; set(x_100095, NM(183), Value(t242151), SITE(153755)); t242151; });
(void)({ const Value t242152 = x_100095; invoke(t242152, NM(180), SITE(153756), nullptr, uint32_t(0)); });
(void)({ const Value t242155 = ({ const Value t242153 = P15_100103; ({ const Value t242154[] = {Value(1.0), Value((-1.0))}; invoke(t242153, NM(232), SITE(153757), t242154, uint32_t(2)); }); }); ({ const Value t242156[] = {Value(function(w17022, "", 1, {x_100095, P15_100103, k_100098, hx7_100108, Value(C1_100106), Value(S110_100107), Value(hy2_100109)}, 2))}; invoke(t242155, NM(21), SITE(153758), t242156, uint32_t(1)); }); });
(void)({ const Value t242157 = x_100095; invoke(t242157, NM(184), SITE(153759), nullptr, uint32_t(0)); });
(void)({ const Value t242158 = TX(13877); set(x_100095, NM(179), t242158, SITE(153760)); t242158; });
(void)({ const double t242159 = Jmax(1.5, (0.035 * num(k_100098))); set(x_100095, NM(183), Value(t242159), SITE(153761)); t242159; });
(void)({ const Value t242160 = x_100095; invoke(t242160, NM(180), SITE(153762), nullptr, uint32_t(0)); });
(void)({ const Value t242161 = P15_100103; ({ const Value t242162[] = {Value(function(w17023, "", 2, {n3_100111, x_100095, ox_100096, k_100098, y_100097}, 2))}; invoke(t242161, NM(21), SITE(153763), t242162, uint32_t(1)); }); });
(void)({ const Value t242163 = x_100095; invoke(t242163, NM(184), SITE(153764), nullptr, uint32_t(0)); });
(void)({ const Value t242164 = x_100095; invoke(t242164, NM(40), SITE(153765), nullptr, uint32_t(0)); });
return undefined;
}
// arms 146208
Value w17025(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_100134 = get(self, NM(141), SITE(153776)); Value k_100135 = get(self, NM(57), SITE(153777));
return ((equal(k_100135, TX(1555)) || equal(k_100135, TX(3958))) ? TX(285) : (truthy(({ const Value t242185 = ({ Value t242180; t242180 = ({ const Value t242181 = element(G.ART_971, i_100134); if (t242181.none()) goto L242179; get(t242181, NM(399), SITE(153778)); }); L242179: t242180; }); truthy(t242185) ? t242185 : ({ Value t242183; t242183 = ({ const Value t242184 = element(G.ART_971, i_100134); if (t242184.none()) goto L242182; get(t242184, NM(657), SITE(153779)); }); L242182: t242183; }); })) ? TX(1660) : TX(2)));
}
// look 146873
Value w17073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye4_100466 = c[0]; Value e_100467 = c[1]; Value t243174 = c[2]; if (t243174.undef()) t243174 = Value(object()); Value q2_100468 = t243174; 
Value p_100469 = get(self, NM(254), SITE(154640)); Value C6_100470 = get(self, NM(160), SITE(154641)); double u_100471 = Jmax(0.0, num(get(self, NM(153), SITE(154642)))); Value o_100472 = ({ const Value t243176 = self; Value t243175 = get(t243176, NM(382), SITE(154643)); if (!truthy(t243175)) { t243175 = Value(object()); set(t243176, NM(382), t243175, SITE(154644)); } t243175; });
(void)({ const Value t243177 = global(NM(51), SITE(154645)); ({ const Value t243178[] = {o_100472, made(SHAPE(2289), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null})}; invoke(t243177, NM(454), SITE(154646), t243178, uint32_t(2)); }); });
if ((less(get(self, NM(153), SITE(154647)), Value(0.0), 0) && !truthy(get(p_100469, NM(190), SITE(154648))))) {
return null;
}
Value crash2_100473 = ({ const bool t243182 = equal(get(self, NM(57), SITE(154649)), TX(2706)); t243182 ? Value(t243182) : ({ const Value t243181 = get(self, NM(125), SITE(154650)); !truthy(t243181) ? t243181 : ({ const Value t243179 = listed({TX(5059), TX(1409), TX(13898)}); ({ const Value t243180[] = {get(self, NM(57), SITE(154651))}; invoke(t243179, NM(306), SITE(154652), t243180, uint32_t(1)); }); }); }); });
if (equal(eye4_100466, TX(638))) {
{
if (!truthy(crash2_100473)) {
return null;
}
bool k_100491 = equal(get(self, NM(57), SITE(154653)), TX(2706)); Value s2_100492 = ({ const Value t243183[] = {Value(((u_100471 - (k_100491 ? 0.04 : 0.25)) / (k_100491 ? 1.05 : 2.2)))}; call(G.ease10_4722, undefined, t243183, uint32_t(1)); }); Value free4_100493 = ({ const Value t243184 = get(q2_100468, NM(499), SITE(154654)); truthy(t243184) ? t243184 : Value((-1.0)); }); Value deep4_100494 = (k_100491 ? ({ const Value t243185[] = {Value(((num(get(p_100469, NM(394), SITE(154655))) - 0.9) / 2.0))}; call(G.clamp20_4720, undefined, t243185, uint32_t(1)); }) : Value(0.0)); double al_100495 = (({ double t243186 = (num(s2_100492) * (k_100491 ? (64.0 - (26.0 * num(deep4_100494))) : 34.0)); (t243186 * G.D7_4724); }) * num(free4_100493)); Value far7_100496 = ({ const Value t243187[] = {Value((-num(element(e_100467, 2.0)))), Value((k_100491 ? (2.9 + (num(get(C6_100470, NM(59), SITE(154656))) * 0.5)) : (6.2 + (num(get(C6_100470, NM(59), SITE(154657))) * 0.25)))), s2_100492}; call(G.mix14_4721, undefined, t243187, uint32_t(3)); }); Value high4_100497 = ({ const Value t243188[] = {element(e_100467, 1.0), Value((k_100491 ? ({ double t243189 = (1.2 + (num(get(C6_100470, NM(203), SITE(154658))) * 0.55)); (t243189 + (1.0 * num(deep4_100494))); }) : 2.5)), s2_100492}; call(G.mix14_4721, undefined, t243188, uint32_t(3)); }); Value tz_100498 = ({ const Value t243190[] = {Value(0.0), Value((k_100491 ? (num(get(C6_100470, NM(59), SITE(154659))) * 0.2) : 0.0)), s2_100492}; call(G.mix14_4721, undefined, t243190, uint32_t(3)); });
(void)({ const double t243192 = ({ double t243191 = (num(tz_100498) - (std::cos(al_100495) * num(far7_100496))); (t243191 - num(element(e_100467, 2.0))); }); set(o_100472, NM(202), Value(t243192), SITE(154660)); t243192; });
(void)({ const double t243194 = ({ double t243193 = (std::sin(al_100495) * num(far7_100496)); (t243193 + (num(get(p_100469, NM(115), SITE(154661))) * (k_100491 ? 0.5 : 1.0))); }); set(o_100472, NM(158), Value(t243194), SITE(154662)); t243194; });
(void)({ const double t243195 = (num(high4_100497) - num(element(e_100467, 1.0))); set(o_100472, NM(569), Value(t243195), SITE(154663)); t243195; });
double df_100499 = (num(tz_100498) - num(({ Value t243196 = element(e_100467, 2.0); add(t243196, get(o_100472, NM(202), SITE(154664))); }))); double dr_100500 = ({ Value t243197 = get(p_100469, NM(115), SITE(154665)); (num(t243197) - num(get(o_100472, NM(158), SITE(154666)))); });
(void)({ const double t243198 = (num(s2_100492) * std::atan2(dr_100500, Jmax(0.5, df_100499))); set(o_100472, NM(767), Value(t243198), SITE(154667)); t243198; });
(void)({ const double t243200 = (({ double t243199 = (-num(s2_100492)); (t243199 * std::atan2((num(high4_100497) - (num(get(C6_100470, NM(203), SITE(154668))) * 0.45)), Jhypot(df_100499, dr_100500))); }) * 0.62); set(o_100472, NM(190), Value(t243200), SITE(154669)); t243200; });
return o_100472;
}
}
Value a2_100474 = get(p_100469, NM(767), SITE(154670)); double ca_100475 = std::cos(num(a2_100474)); double sa_100476 = std::sin(num(a2_100474)); double cp_100477 = std::cos(num(get(p_100469, NM(190), SITE(154671)))); double sp_100478 = std::sin(num(get(p_100469, NM(190), SITE(154672)))); double cr_100479 = std::cos(num(get(p_100469, NM(565), SITE(154673)))); double sr_100480 = std::sin(num(get(p_100469, NM(565), SITE(154674))));
const Value t243201 = listOf(e_100467); Value x_100481 = element(t243201, 0.0); Value y_100482 = element(t243201, 1.0); Value z_100483 = element(t243201, 2.0); double head6_100484 = 0.0; double hp_100485 = 0.0; double hy2_100486 = 0.0;
if (truthy(({ const Value t243202 = crash2_100473; !truthy(t243202) ? t243202 : Value(equal(eye4_100466, TX(13563))); }))) {
{
double T5_100501 = (truthy(get(self, NM(640), SITE(154677))) ? Jmax(0.09, (num(get(get(self, NM(640), SITE(154675)), NM(562), SITE(154676))) * 1.15)) : 0.12); double h4_100502 = Jmin(1.0, num(get(self, NM(1344), SITE(154678)))); double w_100503 = (u_100471 - T5_100501);
(void)(head6_100484 = ((u_100471 < T5_100501) ? std::sin((((u_100471 / T5_100501) * M_PI) / 2.0)) : (std::exp(((-w_100503) * 5.5)) * std::cos((w_100503 * 7.5)))));
if (!truthy(get(self, NM(640), SITE(154679)))) {
(void)(head6_100484 = (head6_100484 * 0.25));
}
(void)(hp_100485 = (((-head6_100484) * 0.3) * h4_100502));
(void)(hy2_100486 = ((({ double t243203 = head6_100484; (t243203 * num(element(get(self, NM(137), SITE(154680)), 2.0))); }) * 0.1) * h4_100502));
(void)(head6_100484 = (head6_100484 * (0.24 * std::sqrt(h4_100502))));
(void)(z_100483 = ({ Value t243204 = z_100483; add(t243204, Value(head6_100484)); }));
(void)(y_100482 = Value(({ Value t243205 = y_100482; (num(t243205) - (std::fabs(head6_100484) * 0.25)); })));
}
}
double X_100487 = ({ double t243206 = (num(x_100481) * cr_100479); (t243206 - (num(y_100482) * sr_100480)); }); double Y_100488 = ({ double t243207 = (num(x_100481) * sr_100480); (t243207 + (num(y_100482) * cr_100479)); }); double F7_100489 = ((num(z_100483) * cp_100477) - (Y_100488 * sp_100478)); double U2_100490 = ((num(z_100483) * sp_100478) + (Y_100488 * cp_100477));
(void)({ const double t243208 = (((F7_100489 * ca_100475) - (X_100487 * sa_100476)) - num(element(e_100467, 2.0))); set(o_100472, NM(202), Value(t243208), SITE(154681)); t243208; });
(void)({ const double t243210 = ({ Value t243209 = add(Value(((F7_100489 * sa_100476) + (X_100487 * ca_100475))), get(p_100469, NM(115), SITE(154682))); (num(t243209) - num(element(e_100467, 0.0))); }); set(o_100472, NM(158), Value(t243210), SITE(154683)); t243210; });
(void)({ const double t243212 = ({ Value t243211 = add(Value(U2_100490), get(p_100469, NM(664), SITE(154684))); (num(t243211) - num(element(e_100467, 1.0))); }); set(o_100472, NM(569), Value(t243212), SITE(154685)); t243212; });
(void)({ const Value t243213 = add(a2_100474, Value(hy2_100486)); set(o_100472, NM(767), t243213, SITE(154686)); t243213; });
(void)({ const Value t243216 = ({ const Value t243214[] = {({ Value t243215 = get(p_100469, NM(190), SITE(154687)); add(t243215, Value(hp_100485)); }), Value((-1.15)), Value(1.15)}; call(G.clamp20_4720, undefined, t243214, uint32_t(3)); }); set(o_100472, NM(190), t243216, SITE(154688)); t243216; });
(void)({ const Value t243218 = ({ const Value t243217[] = {get(p_100469, NM(565), SITE(154689)), Value((-0.5)), Value(0.5)}; call(G.clamp20_4720, undefined, t243217, uint32_t(3)); }); set(o_100472, NM(565), t243218, SITE(154690)); t243218; });
if ((equal(eye4_100466, TX(2468)) && equal(get(self, NM(57), SITE(154691)), TX(2706)))) {
{
(void)({ const Value t243219 = o_100472; const Value t243221 = get(t243219, NM(569), SITE(154692)); const Value t243222 = add(t243221, Value((0.15 * num(get(p_100469, NM(1906), SITE(154693)))))); set(t243219, NM(569), t243222, SITE(154694)); t243222; });
(void)({ const Value t243223 = o_100472; const Value t243225 = get(t243223, NM(190), SITE(154695)); const double t243226 = (num(t243225) - (0.03 * num(get(p_100469, NM(1906), SITE(154696))))); set(t243223, NM(190), Value(t243226), SITE(154697)); t243226; });
}
}
(void)({ const Value t243228 = made(SHAPE(2290), {Value((-hy2_100486)), Value((-hp_100485)), Value(head6_100484), Value((truthy(crash2_100473) ? ((({ double t243227 = (num(element(get(self, NM(137), SITE(154698)), 3.0)) * 1.5); (t243227 * Jmin(1.0, num(get(self, NM(1344), SITE(154699))))); }) * (1.0 - std::exp(((-u_100471) * 16.0)))) * (0.55 + (0.45 * std::exp(((-u_100471) * 3.0))))) : 0.0))}); set(o_100472, NM(1489), t243228, SITE(154700)); t243228; });
return o_100472;
}
// thrown 146916
Value w17074(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_100504 = c[0]; Value e_100505 = c[1]; Value X_100506 = c[2]; 
Value a2_100507 = ({ Value t243230; t243230 = ({ const Value t243231 = get(self, NM(539), SITE(154701)); if (t243231.none()) goto L243229; get(t243231, NM(1692), SITE(154702)); }); L243229: t243230; }); Value s2_100508 = ({ Value t243233; t243233 = ({ const Value t243234 = a2_100507; if (t243234.none()) goto L243232; get(t243234, NM(78), SITE(154703)); }); L243232: t243233; });
if ((!truthy(s2_100508) || !equal(get(self, NM(57), SITE(154704)), TX(2706)))) {
return o_100504;
}
Value n3_100509 = ({ const Value t243235[] = {Value((num(get(self, NM(153), SITE(154705))) / 0.08))}; call(G.clamp20_4720, undefined, t243235, uint32_t(1)); }); Value lean5_100510 = element(s2_100508, 1.0); Value y_100511 = add(({ Value t243237 = element(s2_100508, 0.0); add(t243237, ({ const Value t243236 = get(a2_100507, NM(8), SITE(154706)); truthy(t243236) ? t243236 : Value(0.0); })); }), Value((std::cos(num(lean5_100510)) * 0.62))); double x_100512 = ((({ Value t243239 = get(a2_100507, NM(7), SITE(154707)); Jmin(num(t243239), num(({ const Value t243238 = self; invoke(t243238, NM(1085), SITE(154708), nullptr, uint32_t(0)); }))); }) - num(X_100506)) + (std::sin(num(lean5_100510)) * 0.3));
(void)({ const Value t243241 = ({ const Value t243240[] = {get(o_100504, NM(202), SITE(154709)), Value((x_100512 - num(element(e_100505, 2.0)))), n3_100509}; call(G.mix14_4721, undefined, t243240, uint32_t(3)); }); set(o_100504, NM(202), t243241, SITE(154710)); t243241; });
(void)({ const Value t243243 = ({ const Value t243242[] = {get(o_100504, NM(569), SITE(154711)), Value((Jmax(0.35, num(y_100511)) - num(element(e_100505, 1.0)))), n3_100509}; call(G.mix14_4721, undefined, t243242, uint32_t(3)); }); set(o_100504, NM(569), t243243, SITE(154712)); t243243; });
(void)({ const Value t243244 = o_100504; const Value t243246 = get(t243244, NM(158), SITE(154713)); const double t243247 = (num(t243246) * (1.0 - num(n3_100509))); set(t243244, NM(158), Value(t243247), SITE(154714)); t243247; });
(void)({ const double t243250 = (num(({ const Value t243248[] = {Value(({ double t243249 = ((-(num(lean5_100510) - 0.2)) * 0.6); (t243249 - (Jmax(0.0, num(element(s2_100508, 2.0))) * 0.3)); })), Value((-1.0)), Value(0.5)}; call(G.clamp20_4720, undefined, t243248, uint32_t(3)); })) * num(n3_100509)); set(o_100504, NM(190), Value(t243250), SITE(154715)); t243250; });
(void)({ const double t243253 = ({ double t243252 = (num(element(get(self, NM(137), SITE(154716)), 2.0)) * 0.22); (t243252 * num(({ const Value t243251[] = {Value((num(get(self, NM(153), SITE(154717))) / 0.5))}; call(G.ease10_4722, undefined, t243251, uint32_t(1)); }))); }); set(o_100504, NM(565), Value(t243253), SITE(154718)); t243253; });
(void)({ const double t243256 = ({ double t243255 = (num(element(get(self, NM(137), SITE(154719)), 1.0)) * 0.18); (t243255 * num(({ const Value t243254[] = {Value((num(get(self, NM(153), SITE(154720))) / 0.6))}; call(G.ease10_4722, undefined, t243254, uint32_t(1)); }))); }); set(o_100504, NM(767), Value(t243256), SITE(154721)); t243256; });
(void)({ const Value t243257 = n3_100509; set(o_100504, NM(1070), t243257, SITE(154722)); t243257; });
return o_100504;
}
// under 147439
Value w17121(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_100809 = c[0]; Value t_100810 = c[1]; Value r_100811 = c[2]; Value b_100812 = c[3]; 
return ({ const Value t243856 = get(self, NM(2472), SITE(155254)); !truthy(t243856) ? t243856 : ({ const Value t243854 = ({ Arr* t243851 = array(2); spread(t243851, ({ const Value t243852 = get(get(self, NM(1489), SITE(155255)), NM(951), SITE(155256)); truthy(t243852) ? t243852 : Value(array()); })); spread(t243851, ({ const Value t243853 = get(get(self, NM(1489), SITE(155257)), NM(3508), SITE(155258)); truthy(t243853) ? t243853 : Value(array()); })); Value{t243851}; }); ({ const Value t243855[] = {Value(function(w17122, "", 1, {l_100809, r_100811, t_100810, b_100812}, 2))}; invoke(t243854, NM(56), SITE(155259), t243855, uint32_t(1)); }); }); });
}
// constructor 147581
Value w17141(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_100903 = c[0]; 
(void)({ const Value t244149 = ({ const Value t244148[] = {el2_100903}; construct(G.Surface_48, t244148, uint32_t(1)); }); set(self, NM(78), t244149, SITE(155587)); t244149; });
(void)({ const bool t244150 = true; set(get(self, NM(78), SITE(155588)), NM(159), Value(t244150), SITE(155589)); t244150; });
(void)({ Value t244153 = get(self, NM(78), SITE(155590)); ({ const Value t244152 = ({ const Value t244151[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_38, t244151, uint32_t(3)); }); set(t244153, NM(512), t244152, SITE(155591)); t244152; }); });
(void)({ const Value t244154 = construct(G.Scene3_4719, nullptr, uint32_t(0)); set(self, NM(2067), t244154, SITE(155592)); t244154; });
(void)({ const Value t244155 = construct(G.Motion_317, nullptr, uint32_t(0)); set(self, NM(1376), t244155, SITE(155593)); t244155; });
(void)({ const double t244156 = 0.0; set(self, NM(2291), Value(t244156), SITE(155594)); t244156; });
(void)({ const double t244157 = 0.0; set(self, NM(719), Value(t244157), SITE(155595)); t244157; });
(void)({ const Value t244158 = construct(G.Helper_3842, nullptr, uint32_t(0)); set(self, NM(1831), t244158, SITE(155596)); t244158; });
(void)({ const Value t244159 = made(SHAPE(2304), {Value(function(w17142, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(348), t244159, SITE(155597)); t244159; });
(void)({ const double t244160 = 0.0; set(self, NM(954), Value(t244160), SITE(155598)); t244160; });
return self;
}
// function 147656
Value w17153(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_100911 = c.fn->held_()[0];  Value o_100921 = c[0]; 
Value h4_100922 = get(ve_100911, NM(151), SITE(155691));
if (truthy(h4_100922)) {
{
for (Keys t244230(h4_100922); t244230.next();) { Value k_100923 = t244230.now();
if (!truthy(({ const Value t244231 = G.PLACE2_4748; ({ const Value t244232[] = {k_100923}; invoke(t244231, NM(58), SITE(155692), t244232, uint32_t(1)); }); }))) {
(void)({ const Value t244233 = element(h4_100922, k_100923); put(o_100921, k_100923, t244233); t244233; });
}
}
}
}
return o_100921;
}
// th 148327
Value w17186(const Call& c) { (void)c;     Value n3_101217 = c[0]; 
return (!equal(Value(kindOf(n3_101217)), TX(1839)) ? n3_101217 : (less(n3_101217, Value(1000.0), 3) ? ({ const Value t245318 = Value(toStr(n3_101217)); ({ const Value t245319[] = {regex(TX(13949), "g"), TX(13950)}; invoke(t245318, NM(1573), SITE(156777), t245319, uint32_t(2)); }); }) : Value(toStr(n3_101217))));
}
// function 148429
Value w17226(const Call& c) { (void)c;   const Value id_101265 = c.fn->held_()[0];  Value p_101267 = c[0]; 
return Value(!equal(get(p_101267, NM(50), SITE(156879)), id_101265));
}
// save 148843
Value w17280(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(get(get(self, NM(3636), SITE(157410)), NM(3660), SITE(157411)), NM(2396), SITE(157412)), NM(2195), SITE(157413)))) {
(void)({ const Value t245961 = get(get(self, NM(3636), SITE(157414)), NM(1555), SITE(157415)); ({ const Value t245962[] = {add(TX(14078), get(self, NM(141), SITE(157416))), (truthy(get(get(get(get(self, NM(3636), SITE(157425)), NM(3660), SITE(157426)), NM(2396), SITE(157427)), NM(468), SITE(157428))) ? get(self, NM(153), SITE(157417)) : ({ Obj* t245963 = object(2); copyInto(t245963, get(self, NM(153), SITE(157418))); t245963->put(NM(468), ({ const Value t245966 = get(({ const Value t245964 = get(self, NM(3636), SITE(157419)); ({ const Value t245965[] = {get(self, NM(141), SITE(157420))}; invoke(t245964, NM(3683), SITE(157421), t245965, uint32_t(1)); }); }), NM(468), SITE(157422)); !t245966.none() ? t245966 : get(get(self, NM(153), SITE(157423)), NM(468), SITE(157424)); })); Value{t245963}; }))}; invoke(t245961, NM(200), SITE(157429), t245962, uint32_t(2)); }); });
} else {
(void)({ const Value t245967 = get(get(self, NM(3636), SITE(157430)), NM(1555), SITE(157431)); ({ const Value t245968[] = {add(TX(14078), get(self, NM(141), SITE(157432))), ({ Obj* t245969 = object(2); copyInto(t245969, ({ const Value t245970 = get(self, NM(3636), SITE(157433)); ({ const Value t245971[] = {get(self, NM(141), SITE(157434))}; invoke(t245970, NM(3683), SITE(157435), t245971, uint32_t(1)); }); })); t245969->put(NM(468), get(get(self, NM(153), SITE(157436)), NM(468), SITE(157437))); Value{t245969}; })}; invoke(t245967, NM(200), SITE(157438), t245968, uint32_t(2)); }); });
}
(void)({ const Value t245972 = get(self, NM(3636), SITE(157439)); invoke(t245972, NM(3662), SITE(157440), nullptr, uint32_t(0)); });
(void)({ const Value t245973 = self; invoke(t245973, NM(3661), SITE(157441), nullptr, uint32_t(0)); });
(void)({ const Value t245974[] = {get(self, NM(3684), SITE(157443))}; call(global(NM(1250), SITE(157442)), undefined, t245974, uint32_t(1)); });
(void)({ const Value t245976 = ({ const Value t245975[] = {Value(function(w17281, "", 0, {self}, 2)), Value(220.0)}; call(global(NM(579), SITE(157444)), undefined, t245975, uint32_t(2)); }); set(self, NM(3684), t245976, SITE(157445)); t245976; });
return undefined;
}
// often 149775
Value w17351(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_101621 = c[0]; 
(void)({ const Value t246960 = ({ const Value t246958 = get(self, NM(3691), SITE(158333)); ({ const Value t246959[] = {Value(function(w17352, "", 1, {self}, 2))}; invoke(t246958, NM(53), SITE(158334), t246959, uint32_t(1)); }); }); set(self, NM(3691), t246960, SITE(158335)); t246960; });
return ({ const Value t246966 = ({ const Value t246961 = G.FEW3_4817; ({ const Value t246962[] = {Value(function(w17353, "", 1, {self}, 2))}; invoke(t246961, NM(56), SITE(158336), t246962, uint32_t(1)); }); }); truthy(t246966) ? t246966 : Value((({ Value t246965 = get(self, NM(153), SITE(158337)); (num(t246965) - num(({ const Value t246964 = ({ Value t246963 = get(self, NM(2117), SITE(158338)); element(t246963, get(c2_101621, NM(1108), SITE(158339))); }); !t246964.none() ? t246964 : Value((-99.0)); }))); }) < 30.0)); });
}
// function 149777
Value w17353(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t246967 = listOf(c[0]); Value s2_101623 = element(t246967, 0.0); Value n3_101624 = element(t246967, 1.0); 
return Value(less(lengthOf(({ const Value t246968 = get(self, NM(3691), SITE(158341)); ({ const Value t246969[] = {Value(function(w17354, "", 1, {s2_101623, self}, 2))}; invoke(t246968, NM(53), SITE(158342), t246969, uint32_t(1)); }); }), SITE(158343)), n3_101624, 3));
}
// function 150219
Value w17466(const Call& c) { Globals& G = *now_; (void)c;     Value e_101864 = c[0]; 
return Value(({ double t248063 = ({ double t248062 = ({ double t248059 = ({ Value t248057 = ({ const Value t248054 = e_101864; ({ const Value t248055[] = {TX(61), TX(2122)}; invoke(t248054, NM(54), SITE(159239), t248055, uint32_t(2)); }); }); (num(t248057) * (truthy(({ const Value t248056[] = {e_101864, TX(2130), TX(63), TX(14153)}; call(G.at13_4830, undefined, t248056, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t248059 * num(({ Value t248058 = get(e_101864, NM(352), SITE(159240)); add(t248058, Value((0.5 * num(get(e_101864, NM(3774), SITE(159241)))))); }))); }); (t248062 * num(({ const Value t248060 = e_101864; ({ const Value t248061[] = {Value(60.0), Value(270.0)}; invoke(t248060, NM(422), SITE(159242), t248061, uint32_t(2)); }); }))); }); (t248063 * (truthy(get(e_101864, NM(1365), SITE(159243))) ? 1.5 : 0.5)); }));
}
// function 150282
Value w17525(const Call& c) { Globals& G = *now_; (void)c;     Value e_101923 = c[0]; 
return Value(({ double t248427 = ({ double t248425 = ({ Value t248422 = ({ const Value t248419 = e_101923; ({ const Value t248420[] = {Value(232.0), Value(300.0), Value(8.0)}; invoke(t248419, NM(422), SITE(159415), t248420, uint32_t(3)); }); }); (num(t248422) * num(({ Value t248421 = get(e_101923, NM(352), SITE(159416)); add(t248421, Value((0.5 * num(get(e_101923, NM(3774), SITE(159417)))))); }))); }); (t248425 * num(({ const Value t248423 = e_101923; ({ const Value t248424[] = {TX(3405), TX(233), TX(214)}; invoke(t248423, NM(54), SITE(159418), t248424, uint32_t(3)); }); }))); }); (t248427 * num(({ const Value t248426[] = {get(e_101923, NM(135), SITE(159419)), Value(11.0), Value(16.0)}; call(G.up3_4828, undefined, t248426, uint32_t(3)); }))); }));
}
// function 150341
Value w17580(const Call& c) { Globals& G = *now_; (void)c;     Value e_101978 = c[0]; 
return Value((({ double t248899 = (truthy(({ const Value t248890 = ({ const Value t248886 = e_101978; ({ const Value t248887[] = {Value(2500.0)}; invoke(t248886, NM(218), SITE(159611), t248887, uint32_t(1)); }); }); truthy(t248890) ? t248890 : ({ const Value t248888 = e_101978; ({ const Value t248889[] = {TX(61)}; invoke(t248888, NM(54), SITE(159612), t248889, uint32_t(1)); }); }); })) ? 1.0 : 0.0); (t248899 * num(((equal(get(e_101978, NM(79), SITE(159621)), TX(36)) || equal(get(e_101978, NM(79), SITE(159622)), TX(43))) ? (equal(get(e_101978, NM(359), SITE(159616)), Value(365.0)) ? ({ const Value t248891[] = {get(e_101978, NM(133), SITE(159613)), Value(23.7), Value(23.95)}; call(G.up3_4828, undefined, t248891, uint32_t(3)); }) : Value((equal(get(e_101978, NM(359), SITE(159615)), Value(1.0)) ? (1.0 - num(({ const Value t248892[] = {get(e_101978, NM(133), SITE(159614)), Value(0.8), Value(1.3)}; call(G.up3_4828, undefined, t248892, uint32_t(3)); }))) : 0.0))) : (equal(get(e_101978, NM(79), SITE(159620)), TX(146)) ? Value(({ double t248897 = ({ double t248895 = (equal(get(e_101978, NM(1981), SITE(159617)), Value(6.0)) ? 1.0 : 0.0); (t248895 * num(({ const Value t248893 = e_101978; ({ const Value t248894[] = {Value(203.0), Value(242.0), Value(1.0)}; invoke(t248893, NM(422), SITE(159618), t248894, uint32_t(3)); }); }))); }); (t248897 * num(({ const Value t248896[] = {e_101978, Value(19.5), Value(20.6), Value(0.1)}; call(G.hours_4831, undefined, t248896, uint32_t(4)); }))); })) : (equal(get(e_101978, NM(359), SITE(159619)), Value(185.0)) ? ({ const Value t248898[] = {e_101978, Value(20.8), Value(22.3), Value(0.1)}; call(G.hours_4831, undefined, t248898, uint32_t(4)); }) : Value(0.0)))))); }) * 3.0));
}
// function 150345
Value w17583(const Call& c) { (void)c;     Value e_101981 = c[0]; 
return Value((((equal(get(e_101981, NM(446), SITE(159627)), TX(188)) || equal(get(e_101981, NM(446), SITE(159628)), TX(349))) || equal(get(e_101981, NM(446), SITE(159629)), TX(1868))) ? 0.8 : 0.0));
}
// function 150460
Value w17640(const Call& c) { (void)c;     Value e_102046 = c[0]; 
return Value(({ double t249116 = ({ Value t249113 = ({ const Value t249107 = e_102046; ({ const Value t249108[] = {TX(1934), TX(1882), TX(61), TX(14139)}; invoke(t249107, NM(54), SITE(159720), t249108, uint32_t(4)); }); }); (num(t249113) * ({ double t249112 = ({ double t249110 = ({ double t249109 = (num(get(e_102046, NM(3774), SITE(159721))) * 2.6); (t249109 + (num(get(e_102046, NM(3773), SITE(159722))) * 2.2)); }); (t249110 + (0.25 * num(get(e_102046, NM(293), SITE(159723))))); }); (t249112 + ({ double t249111 = (truthy(get(e_102046, NM(1365), SITE(159724))) ? 0.9 : 0.0); (t249111 * num(get(e_102046, NM(293), SITE(159725)))); })); })); }); (t249116 * num(({ const Value t249114 = e_102046; ({ const Value t249115[] = {Value(60.0), Value(200.0)}; invoke(t249114, NM(422), SITE(159726), t249115, uint32_t(2)); }); }))); }));
}
// function 150487
Value w17667(const Call& c) { (void)c;     Value e_102073 = c[0]; 
return Value(({ double t249332 = ({ double t249331 = ({ Value t249328 = ({ const Value t249324 = e_102073; ({ const Value t249325[] = {TX(239), TX(1882), TX(14139)}; invoke(t249324, NM(54), SITE(159832), t249325, uint32_t(3)); }); }); (num(t249328) * num(({ const Value t249326 = e_102073; ({ const Value t249327[] = {Value(3.0), Value(8.0)}; invoke(t249326, NM(405), SITE(159833), t249327, uint32_t(2)); }); }))); }); (t249331 * num(({ const Value t249329 = e_102073; ({ const Value t249330[] = {Value(65.0), Value(310.0)}; invoke(t249329, NM(422), SITE(159834), t249330, uint32_t(2)); }); }))); }); (t249332 * (truthy(get(e_102073, NM(3776), SITE(159835))) ? 0.05 : 0.4)); }));
}
// function 150496
Value w17675(const Call& c) { (void)c;     Value e_102081 = c[0]; 
return Value((({ double t249392 = ({ bool t249389 = equal(get(e_102081, NM(404), SITE(159869)), TX(6947)); (double(t249389) * num(({ const Value t249387 = e_102081; ({ const Value t249388[] = {Value((-3.0)), Value(2.0)}; invoke(t249387, NM(405), SITE(159870), t249388, uint32_t(2)); }); }))); }); (t249392 * num(({ const Value t249390 = e_102081; ({ const Value t249391[] = {Value(105.0), Value(245.0)}; invoke(t249390, NM(422), SITE(159871), t249391, uint32_t(2)); }); }))); }) * 1.2));
}
// function 150567
Value w17740(const Call& c) { (void)c;     Value e_102146 = c[0]; 
return Value((({ Value t249814 = ({ const Value t249810 = e_102146; ({ const Value t249811[] = {TX(233)}; invoke(t249810, NM(54), SITE(160110), t249811, uint32_t(1)); }); }); (num(t249814) * num(({ const Value t249812 = e_102146; ({ const Value t249813[] = {Value((-3.0)), Value(1.0)}; invoke(t249812, NM(405), SITE(160111), t249813, uint32_t(2)); }); }))); }) * 1.6));
}
// function 150584
Value w17761(const Call& c) { Globals& G = *now_; (void)c;     Value e_102167 = c[0]; 
return Value(({ double t249980 = ({ double t249977 = ({ Value t249975 = ({ const Value t249972 = e_102167; ({ const Value t249973[] = {Value(140.0), Value(300.0)}; invoke(t249972, NM(422), SITE(160193), t249973, uint32_t(2)); }); }); (num(t249975) * num(({ Value t249974 = get(e_102167, NM(352), SITE(160194)); add(t249974, Value((0.7 * num(get(e_102167, NM(3774), SITE(160195)))))); }))); }); (t249977 * num(({ const Value t249976[] = {get(e_102167, NM(135), SITE(160196)), Value(12.0), Value(18.0)}; call(G.up4_4850, undefined, t249976, uint32_t(3)); }))); }); (t249980 * num(({ const Value t249978 = e_102167; ({ const Value t249979[] = {TX(14145), TX(61), TX(222), TX(1912)}; invoke(t249978, NM(54), SITE(160197), t249979, uint32_t(4)); }); }))); }));
}
// sun_ 150683
Value w17788(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_102204 = c.fn->held_()[0];  Value a3_102214 = c[0]; Value b_102215 = c[1]; 
return ({ const Value t250267[] = {sun_102204, a3_102214, b_102215}; call(G.up4_4850, undefined, t250267, uint32_t(3)); });
}
// scene 151368
Value w17877(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t251423 = c[0]; if (t251423.undef()) t251423 = Value(object()); const Value t251424 = t251423; needObject(t251424); Value land2_102542 = get(t251424, NM(79), SITE(161523)); Value t251425 = get(t251424, NM(218), SITE(161524)); if (t251425.undef()) t251425 = Value(0.0); Value near13_102543 = t251425; Value t251426 = get(t251424, NM(550), SITE(161525)); if (t251426.undef()) t251426 = TX(237); Value state4_102544 = t251426; Value t251427 = get(t251424, NM(3822), SITE(161526)); if (t251427.undef()) t251427 = Value(false); Value filling_102545 = t251427; Value t251428 = get(t251424, NM(551), SITE(161527)); if (t251428.undef()) t251428 = Value(0.0); Value litres2_102546 = t251428; Value t251429 = get(t251424, NM(1907), SITE(161528)); if (t251429.undef()) t251429 = Value(0.0); Value kmh_102547 = t251429; Value t251430 = get(t251424, NM(134), SITE(161529)); if (t251430.undef()) t251430 = null; Value rain2_102548 = t251430; Value t251431 = get(t251424, NM(224), SITE(161530)); if (t251431.undef()) t251431 = Value(0.0); Value dark5_102549 = t251431; Value t251432 = get(t251424, NM(135), SITE(161531)); if (t251432.undef()) t251432 = Value(15.0); Value temp_102550 = t251432; Value t251433 = get(t251424, NM(488), SITE(161532)); if (t251433.undef()) t251433 = Value(false); Value sea_102551 = t251433; Value t251434 = get(t251424, NM(1439), SITE(161533)); if (t251434.undef()) t251434 = null; Value guests2_102552 = t251434; Value t251435 = get(t251424, NM(482), SITE(161534)); if (t251435.undef()) t251435 = Value(false); Value tunnel_102553 = t251435; Value t251436 = get(t251424, NM(706), SITE(161535)); if (t251436.undef()) t251436 = Value(false); Value off3_102554 = t251436; Value t251437 = get(t251424, NM(150), SITE(161536)); if (t251437.undef()) t251437 = null; Value world_102555 = t251437; Value t251438 = get(t251424, NM(1819), SITE(161537)); if (t251438.undef()) t251438 = null; Value pos_102556 = t251438; Value t251439 = get(t251424, NM(133), SITE(161538)); if (t251439.undef()) t251439 = null; Value hour_102557 = t251439; Value t251440 = get(t251424, NM(293), SITE(161539)); if (t251440.undef()) t251440 = null; Value day17_102558 = t251440; Value t251441 = get(t251424, NM(522), SITE(161540)); if (t251441.undef()) t251441 = null; Value air_102559 = t251441; Value t251442 = get(t251424, NM(154), SITE(161541)); if (t251442.undef()) t251442 = null; Value time_102560 = t251442; Value t251443 = get(t251424, NM(939), SITE(161542)); if (t251443.undef()) t251443 = Value(false); Value horn3_102561 = t251443; Value t251444 = get(t251424, NM(2475), SITE(161543)); if (t251444.undef()) t251444 = null; Value vehicles_102562 = t251444; Value t251445 = c[1]; if (t251445.undef()) t251445 = null; Value dt_102563 = t251445; 
if (truthy(off3_102554)) {
{
if (!truthy(get(self, NM(706), SITE(161544)))) {
{
(void)({ const Value t251446 = self; invoke(t251446, NM(2446), SITE(161545), nullptr, uint32_t(0)); });
(void)({ const double t251447 = 0.0; set(self, NM(218), Value(t251447), SITE(161546)); t251447; });
}
}
(void)({ const bool t251448 = true; set(self, NM(706), Value(t251448), SITE(161547)); t251448; });
return undefined;
}
}
(void)({ const bool t251449 = false; set(self, NM(706), Value(t251449), SITE(161548)); t251449; });
double wall5_102564 = (!equal(Value(kindOf(globalOr(NM(576)))), TX(0)) ? (num(({ const Value t251450 = global(NM(576), SITE(161549)); invoke(t251450, NM(577), SITE(161550), nullptr, uint32_t(0)); })) / 1000.0) : 0.0);
if (equal(dt_102563, null)) {
{
(void)(dt_102563 = Value((equal(get(self, NM(1311), SITE(161552)), null) ? 0.0 : (wall5_102564 - num(get(self, NM(1311), SITE(161551)))))));
(void)({ const double t251451 = wall5_102564; set(self, NM(1311), Value(t251451), SITE(161553)); t251451; });
}
}
if (less(dt_102563, Value(1.5), 1)) {
(void)({ const Value t251452 = self; invoke(t251452, NM(2446), SITE(161554), nullptr, uint32_t(0)); });
}
(void)(dt_102563 = ({ const Value t251453[] = {dt_102563, Value(0.0), Value(0.25)}; call(G.lim5_4862, undefined, t251453, uint32_t(3)); }));
(void)({ const Value t251454 = self; const Value t251456 = get(t251454, NM(153), SITE(161555)); const Value t251457 = add(t251456, dt_102563); set(t251454, NM(153), t251457, SITE(161556)); t251457; });
if (((!truthy(get(self, NM(79), SITE(161557))) || (!looseEqual(land2_102542, null) && ({ Value t251459 = ({ const Value t251458[] = {land2_102542}; call(G.landOf2_4869, undefined, t251458, uint32_t(1)); }); !equal(t251459, get(self, NM(79), SITE(161558))); }))) || (!truthy(get(self, NM(1958), SITE(161559))) && !truthy(get(self, NM(2042), SITE(161560)))))) {
(void)({ const Value t251460 = self; ({ const Value t251461[] = {({ const Value t251462 = land2_102542; !t251462.none() ? t251462 : get(self, NM(79), SITE(161561)); })}; invoke(t251460, NM(738), SITE(161562), t251461, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(1958), SITE(161563)))) {
return undefined;
}
(void)({ const double t251464 = std::fabs(num(({ const Value t251463 = kmh_102547; truthy(t251463) ? t251463 : Value(0.0); }))); set(self, NM(1907), Value(t251464), SITE(161564)); t251464; });
(void)({ const Value t251467 = ({ const Value t251465[] = {Value(({ const double t251466 = num(near13_102543); truthy(t251466) ? t251466 : 0.0; }))}; call(G.lim5_4862, undefined, t251465, uint32_t(1)); }); set(self, NM(218), t251467, SITE(161565)); t251467; });
if (!looseEqual(rain2_102548, null)) {
{
(void)({ const Value t251469 = ({ const Value t251468[] = {Value(num(rain2_102548))}; call(G.lim5_4862, undefined, t251468, uint32_t(1)); }); set(self, NM(134), t251469, SITE(161566)); t251469; });
(void)({ const Value t251470 = get(self, NM(153), SITE(161567)); set(self, NM(3016), t251470, SITE(161568)); t251470; });
}
} else {
if ((({ Value t251471 = get(self, NM(153), SITE(161569)); (num(t251471) - num(get(self, NM(3016), SITE(161570)))); }) > 2.0)) {
(void)({ const double t251472 = 0.0; set(self, NM(134), Value(t251472), SITE(161571)); t251472; });
}
}
(void)({ const bool t251477 = !!truthy(({ Value t251474; t251474 = ({ const Value t251476 = ({ const Value t251475 = world_102555; if (t251475.none()) goto L251473; get(t251475, NM(437), SITE(161572)); }); if (t251476.none()) goto L251473; get(t251476, NM(2978), SITE(161573)); }); L251473: t251474; })); set(self, NM(1800), Value(t251477), SITE(161574)); t251477; });
{ Value i_102569 = lengthOf(get(self, NM(1396), SITE(161575)), SITE(161576));
for (; truthy(({ const double t251479 = num(i_102569); i_102569 = Value((t251479 - 1.0)); t251479; })); ) {
if (({ Value t251481 = get(({ Value t251480 = get(self, NM(1396), SITE(161577)); element(t251480, i_102569); }), NM(534), SITE(161578)); less(t251481, get(self, NM(153), SITE(161579)), 2); })) {
(void)({ const Value t251482 = get(self, NM(1396), SITE(161580)); ({ const Value t251483[] = {i_102569, Value(1.0)}; invoke(t251482, NM(344), SITE(161581), t251483, uint32_t(2)); }); });
}
} }
Value room8_102565 = (equal(get(self, NM(79), SITE(161584)), TX(518)) ? ({ const Value t251491 = ({ Value t251485; t251485 = ({ const Value t251487 = ({ const Value t251486 = world_102555; if (t251486.none()) goto L251484; get(t251486, NM(79), SITE(161582)); }); if (t251487.none()) goto L251484; const Value t251488 = get(t251487, NM(1944), SITE(161583)); if (t251488.none()) goto L251484; ({ const Value t251489[] = {world_102555, ({ const Value t251490 = pos_102556; !t251490.none() ? t251490 : Value(0.0); })}; call(t251488, t251487, t251489, uint32_t(2)); }); }); L251484: t251485; }); truthy(t251491) ? t251491 : TX(2); }) : null);
(void)({ const bool t251492 = equal(room8_102565, TX(2)); set(self, NM(1061), Value(t251492), SITE(161585)); t251492; });
(void)({ const Value t251497 = (equal(room8_102565, TX(2)) ? Value(0.0) : (equal(room8_102565, TX(977)) ? ({ const Value t251493[] = {({ const Value t251494 = get(world_102555, NM(79), SITE(161586)); ({ const Value t251495[] = {world_102555, ({ const Value t251496 = pos_102556; !t251496.none() ? t251496 : Value(0.0); })}; invoke(t251494, NM(1946), SITE(161587), t251495, uint32_t(2)); }); })}; call(G.lim5_4862, undefined, t251493, uint32_t(1)); }) : Value(1.0))); set(self, NM(370), t251497, SITE(161588)); t251497; });
if (equal(room8_102565, TX(977))) {
for (Walk t251498(({ const Value t251499 = get(world_102555, NM(79), SITE(161589)); ({ const Value t251500[] = {world_102555, ({ const Value t251501 = pos_102556; !t251501.none() ? t251501 : Value(0.0); })}; invoke(t251499, NM(3823), SITE(161590), t251500, uint32_t(2)); }); })); t251498.next();) { Value l_102570 = t251498.now();
{
Value all6_102571 = ({ const Value t251502 = self; ({ const Value t251503[] = {get(l_102570, NM(164), SITE(161591))}; invoke(t251502, NM(1050), SITE(161592), t251503, uint32_t(1)); }); });
if (truthy(lengthOf(all6_102571, SITE(161593)))) {
(void)({ const Value t251504 = self; ({ const Value t251505[] = {element(all6_102571, double(i32(({ Value t251507 = ({ const Value t251506 = self; invoke(t251506, NM(1305), SITE(161594), nullptr, uint32_t(0)); }); (num(t251507) * num(lengthOf(all6_102571, SITE(161595)))); })) | i32(0.0))), ({ const Value t251508 = get(l_102570, NM(1001), SITE(161596)); truthy(t251508) ? t251508 : Value(0.0); }), get(l_102570, NM(1049), SITE(161597)), made(SHAPE(2394), {get(l_102570, NM(896), SITE(161598)), get(l_102570, NM(1627), SITE(161599)), Value(0.2), Value(2.0)})}; invoke(t251504, NM(3732), SITE(161600), t251505, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t251509 = room8_102565; !truthy(t251509) ? t251509 : Value(!equal(room8_102565, TX(977))); }))) {
(void)(tunnel_102553 = Value(false));
}
(void)({ const Value t251510 = self; ({ const Value t251511[] = {state4_102544, filling_102545, Value(({ const double t251512 = num(litres2_102546); truthy(t251512) ? t251512 : 0.0; }))}; invoke(t251510, NM(1027), SITE(161601), t251511, uint32_t(3)); }); });
(void)({ const Value t251513 = self; ({ const Value t251514[] = {guests2_102552, state4_102544}; invoke(t251513, NM(1439), SITE(161602), t251514, uint32_t(2)); }); });
(void)({ const Value t251515 = self; ({ const Value t251516[] = {state4_102544}; invoke(t251515, NM(2195), SITE(161603), t251516, uint32_t(1)); }); });
Value q2_102566 = ({ const Value t251520 = ({ Value t251518; t251518 = ({ const Value t251519 = get(self, NM(203), SITE(161604)); if (t251519.none()) goto L251517; get(t251519, NM(577), SITE(161605)); }); L251517: t251518; }); truthy(t251520) ? t251520 : Value(object()); }); bool run9_102567 = (less(get(q2_102566, NM(2391), SITE(161606)), Value(0.0), 1) || equal(get(q2_102566, NM(2391), SITE(161607)), Value(true))); double loud_102568 = (run9_102567 ? ({ Value t251527 = ({ const Value t251521[] = {Value(((({ Value t251524 = ({ const Value t251522 = get(q2_102566, NM(0), SITE(161608)); truthy(t251522) ? t251522 : Value(0.0); }); (num(t251524) / num(({ const Value t251523 = get(q2_102566, NM(1922), SITE(161609)); truthy(t251523) ? t251523 : Value(7000.0); }))); }) * 1.15) - 0.1))}; call(G.lim5_4862, undefined, t251521, uint32_t(1)); }); (num(t251527) * (0.35 + (0.65 * num(({ const Value t251525[] = {({ const Value t251526 = get(q2_102566, NM(2714), SITE(161610)); truthy(t251526) ? t251526 : Value(0.0); })}; call(G.lim5_4862, undefined, t251525, uint32_t(1)); }))))); }) : 0.0);
(void)({ const double t251533 = ({ double t251532 = ({ double t251529 = Jpow(num(({ const Value t251528[] = {Value((1.0 - (num(get(self, NM(1907), SITE(161611))) / 62.0)))}; call(G.lim5_4862, undefined, t251528, uint32_t(1)); })), 1.25); (t251529 * (truthy(tunnel_102553) ? 0.0 : 1.0)); }); (t251532 * (1.0 - ({ double t251531 = (0.55 * num(({ const Value t251530[] = {Value((num(get(self, NM(218), SITE(161612))) * 1.2))}; call(G.lim5_4862, undefined, t251530, uint32_t(1)); }))); (t251531 * (truthy(get(self, NM(577), SITE(161613))) ? 1.0 : 0.3)); }))); }); set(self, NM(995), Value(t251533), SITE(161614)); t251533; });
(void)({ const Value t251534 = get(self, NM(3820), SITE(161615)); ({ const Value t251535[] = {made(SHAPE(2395), {get(self, NM(79), SITE(161616)), world_102555, ({ const Value t251536 = pos_102556; !t251536.none() ? t251536 : ({ 0.0; undefined; }); }), ({ const Value t251537 = hour_102557; !t251537.none() ? t251537 : Value((less(dark5_102549, Value(0.55), 1) ? 23.2 : 10.7)); }), ({ const Value t251542 = ({ const Value t251541 = day17_102558; !t251541.none() ? t251541 : ({ Value t251539; t251539 = ({ const Value t251540 = world_102555; if (t251540.none()) goto L251538; get(t251540, NM(377), SITE(161617)); }); L251538: t251539; }); }); !t251542.none() ? t251542 : Value(150.0); }), ({ Value t251544; t251544 = ({ const Value t251545 = world_102555; if (t251545.none()) goto L251543; get(t251545, NM(422), SITE(161618)); }); L251543: t251544; }), dark5_102549, temp_102550, get(self, NM(134), SITE(161619)), ({ const Value t251547 = air_102559; truthy(t251547) ? t251547 : made(SHAPE(2396), {temp_102550, get(self, NM(134), SITE(161620)), tunnel_102553, (truthy(sea_102551) ? ({ Value t251546 = made(SHAPE(2397), {TX(187), TX(2099), TX(187), TX(187), TX(187)}); element(t251546, get(self, NM(79), SITE(161621))); }) : ({ 0.0; undefined; }))}); }), time_102560, get(self, NM(1907), SITE(161622)), Value(loud_102568), Value(run9_102567), horn3_102561, get(self, NM(218), SITE(161623)), Value(!!truthy(({ Value t251549; t251549 = ({ const Value t251550 = vehicles_102562; if (t251550.none()) goto L251548; ({ const Value t251551[] = {Value(function(w17878, "", 1, {}, 2))}; invoke(t251550, NM(56), SITE(161624), t251551, uint32_t(1)); }); }); L251548: t251549; })))}), dt_102563}; invoke(t251534, NM(424), SITE(161625), t251535, uint32_t(2)); }); });
{ Value i_102573 = lengthOf(get(self, NM(474), SITE(161626)), SITE(161627));
for (; truthy(({ const double t251553 = num(i_102573); i_102573 = Value((t251553 - 1.0)); t251553; })); ) {
if (({ Value t251555 = get(({ Value t251554 = get(self, NM(474), SITE(161628)); element(t251554, i_102573); }), NM(2785), SITE(161629)); less(t251555, get(self, NM(153), SITE(161630)), 2); })) {
(void)({ const Value t251556 = self; ({ const Value t251557[] = {element(({ const Value t251558 = get(self, NM(474), SITE(161631)); ({ const Value t251559[] = {i_102573, Value(1.0)}; invoke(t251558, NM(344), SITE(161632), t251559, uint32_t(2)); }); }), 0.0)}; invoke(t251556, NM(1074), SITE(161633), t251557, uint32_t(1)); }); });
}
} }
(void)({ const Value t251560 = self; ({ const Value t251561[] = {dt_102563}; invoke(t251560, NM(750), SITE(161634), t251561, uint32_t(1)); }); });
return undefined;
}
// G17 151867
Value f17936(Value v_102754, Value c2_102747) { 
Value g_102755 = ({ const Value t252332 = c2_102747; invoke(t252332, NM(3753), SITE(162409), nullptr, uint32_t(0)); });
(void)({ const Value t252333 = v_102754; set(get(g_102755, NM(790), SITE(162410)), NM(527), t252333, SITE(162411)); t252333; });
return g_102755;
}
// function 152801
Value w18047(const Call& c) { (void)c;     Value a2_103209 = c[0]; Value b_103210 = c[1]; 
return Value(({ Value t253687 = element(b_103210, 1.0); (num(t253687) - num(element(a2_103209, 1.0))); }));
}
// duo 152947
Value w18092(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value moment2_103318 = c[0]; Value t254007 = c[1]; if (t254007.undef()) t254007 = Value(1.0); Value chance_103319 = t254007; 
if ((less(lengthOf(({ const Value t254008 = global(NM(51), SITE(163851)); ({ const Value t254009[] = {get(self, NM(577), SITE(163852))}; invoke(t254008, NM(469), SITE(163853), t254009, uint32_t(1)); }); }), SITE(163854)), Value(2.0), 0) || less(({ const Value t254010 = self; invoke(t254010, NM(1305), SITE(163855), nullptr, uint32_t(0)); }), chance_103319, 1))) {
return Value(false);
}
Value o_103320 = get(self, NM(2239), SITE(163856)); Value H6_103321 = get(self, NM(1976), SITE(163857)); Value day17_103322 = ({ const Value t254011 = global(NM(541), SITE(163858)); invoke(t254011, NM(577), SITE(163859), nullptr, uint32_t(0)); }); Value n3_103323 = ({ const Value t254013 = ({ const Value t254012 = element(G.DUO_4897, moment2_103318); truthy(t254012) ? t254012 : Value(array()); }); ({ const Value t254014[] = {Value(function(w18093, "", 1, {o_103320, day17_103322, H6_103321, self}, 2))}; invoke(t254013, NM(53), SITE(163860), t254014, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_103323, SITE(163861)))) {
return Value(false);
}
Value k_103324 = element(n3_103323, std::floor(({ Value t254016 = ({ const Value t254015 = self; invoke(t254015, NM(1305), SITE(163862), nullptr, uint32_t(0)); }); (num(t254016) * num(lengthOf(n3_103323, SITE(163863)))); }))); Value seq_103325 = ({ const Value t254024 = ({ Arr* t254017 = array(2); spread(t254017, ({ const Value t254019 = ({ Value t254018 = get(get(self, NM(188), SITE(163864)), NM(159), SITE(163865)); element(t254018, add(TX(14262), k_103324)); }); ({ const Value t254020[] = {Value(function(w18094, "", 1, {}, 2))}; invoke(t254019, NM(16), SITE(163866), t254020, uint32_t(1)); }); })); spread(t254017, ({ const Value t254022 = ({ Value t254021 = element(get(self, NM(188), SITE(163867)), o_103320); element(t254021, add(TX(14262), k_103324)); }); ({ const Value t254023[] = {Value(function(w18095, "", 1, {o_103320}, 2))}; invoke(t254022, NM(16), SITE(163868), t254023, uint32_t(1)); }); })); Value{t254017}; }); ({ const Value t254025[] = {Value(function(w18096, "", 2, {}, 2))}; invoke(t254024, NM(68), SITE(163869), t254025, uint32_t(1)); }); });
if (truthy(({ const Value t254026 = seq_103325; ({ const Value t254027[] = {Value(function(w18097, "", 1, {self}, 2))}; invoke(t254026, NM(56), SITE(163870), t254027, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t254028 = day17_103322; put(H6_103321, add(TX(14262), k_103324), t254028); t254028; });
(void)({ const Value t254029 = self; invoke(t254029, NM(673), SITE(163871), nullptr, uint32_t(0)); });
for (Walk t254030(seq_103325); t254030.next();) { const Value t254031 = listOf(t254030.now()); Value w_103333 = element(t254031, 0.0); Value c2_103334 = element(t254031, 1.0);
(void)({ const Value t254032 = self; ({ const Value t254033[] = {listed({Value(0.22), c2_103334}), Value(false), w_103333}; invoke(t254032, NM(1037), SITE(163872), t254033, uint32_t(3)); }); });
}
return Value(true);
}
// blind 154380
Value w18210(const Call& c) { (void)c;      
return Value(false);
}
// list 154380
Value w18212(const Call& c) { (void)c;   const Value w_103906 = c.fn->held_()[0];  Value p_103913 = c[0]; Value q2_103914 = c[1]; Value kind3_103915 = c[2]; 
return (truthy(({ const Value t255944 = kind3_103915; !truthy(t255944) ? t255944 : Value(!equal(kind3_103915, TX(204))); })) ? Value(array()) : ({ const Value t255942 = w_103906; ({ const Value t255943[] = {p_103913, q2_103914, TX(204)}; invoke(t255942, NM(75), SITE(165488), t255943, uint32_t(3)); }); }));
}
// dry 154410
Value w18216(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_103931 = get(self, NM(151), SITE(165524));
return ({ const Value t255986 = ({ const Value t255985 = get(self, NM(1198), SITE(165525)); truthy(t255985) ? t255985 : Value(!truthy(h4_103931)); }); truthy(t255986) ? t255986 : Value(!((((((less(get(h4_103931, NM(134), SITE(165526)), Value(0.02), 1) || less(get(h4_103931, NM(520), SITE(165527)), Value(0.13), 1)) || less(get(h4_103931, NM(1307), SITE(165528)), Value(0.02), 1)) || less(get(h4_103931, NM(2959), SITE(165529)), Value(0.02), 1)) || less(get(h4_103931, NM(1291), SITE(165530)), Value(0.02), 1)) || less(get(h4_103931, NM(1217), SITE(165531)), Value(0.1), 1)) || less(get(h4_103931, NM(302), SITE(165532)), Value((-4.0)), 0))); });
}
// marks 154955
Value w18289(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value finish2_104422 = c[0]; Value k_104423 = c[1]; 
Value K_104424 = get(self, NM(1130), SITE(166413));
if ((!truthy(({ Value t257012; t257012 = ({ const Value t257013 = K_104424; if (t257013.none()) goto L257011; get(t257013, NM(450), SITE(166414)); }); L257011: t257012; })) || less(get(get(K_104424, NM(151), SITE(166415)), NM(1307), SITE(166416)), Value(0.5), 1))) {
return undefined;
}
const Value t257014 = K_104424; needObject(t257014); Value c2_104425 = get(t257014, NM(160), SITE(166417)); Value box10_104426 = get(t257014, NM(113), SITE(166418)); Value right_104427 = get(t257014, NM(327), SITE(166419)); Value s2_104428 = get(t257014, NM(78), SITE(166420)); Value L3_104429 = get(t257014, NM(192), SITE(166421)); Value S37_104430 = get(t257014, NM(1810), SITE(166422)); double y02_104431 = (num(element(get(K_104424, NM(450), SITE(166423)), 0.0)) - 3.0); Value y12_104432 = element(get(K_104424, NM(450), SITE(166424)), 1.0); Value near13_104434 = ({ const Value t257015 = get(self, NM(218), SITE(166425)); !t257015.none() ? t257015 : Value((y02_104431 + 60.0)); }); Value far7_104435 = ({ const Value t257016 = get(self, NM(363), SITE(166426)); !t257016.none() ? t257016 : Value((y02_104431 + 14.0)); }); double edge5_104436 = Jmin(num(y12_104432), num(add(near13_104434, Value(((3.25 * (num(near13_104434) - num(far7_104435))) / 3.7))))); Value pale2_104437 = (equal(get(S37_104430, NM(67), SITE(166427)), Value(1.0)) ? listed({Value(226.0), Value(224.0), Value(216.0)}) : listed({Value(224.0), Value(226.0), Value(224.0)})); Value ink2_104438 = Value(function(w18291, "ink2", 1, {L3_104429, K_104424}, 2)); Value flat11_104439 = Value(function(w18292, "flat11", 1, {self}, 2));
(void)({ const Value t257017 = c2_104425; invoke(t257017, NM(35), SITE(166428), nullptr, uint32_t(0)); });
(void)({ const Value t257018 = c2_104425; const Value t257020 = get(t257018, NM(30), SITE(166429)); const double t257021 = (num(t257020) * 0.86); set(t257018, NM(30), Value(t257021), SITE(166430)); t257021; });
if ((!equal(get(S37_104430, NM(515), SITE(166431)), TX(788)) && !equal(get(S37_104430, NM(515), SITE(166432)), TX(2482)))) {
{
if (f18293(Value((-0.4)), Value(0.1), box10_104426, right_104427, K_104424, s2_104428, k_104423)) {
{
(void)({ const Value t257023 = ({ const Value t257022[] = {pale2_104437}; call(flat11_104439, undefined, t257022, uint32_t(1)); }); set(c2_104425, NM(27), t257023, SITE(166433)); t257023; });
(void)({ const Value t257024 = c2_104425; ({ const Value t257025[] = {f18290(Value((-0.09)), box10_104426, K_104424, s2_104428, k_104423), Value(y02_104431), Value(Jmax(2.0, (0.18 * num(k_104423)))), Value((edge5_104436 - y02_104431))}; invoke(t257024, NM(46), SITE(166434), t257025, uint32_t(4)); }); });
(void)({ const Value t257026 = c2_104425; const Value t257028 = get(t257026, NM(30), SITE(166435)); const double t257029 = (num(t257028) * 0.8); set(t257026, NM(30), Value(t257029), SITE(166436)); t257029; });
(void)({ const Value t257030 = c2_104425; ({ const Value t257031[] = {f18290(Value((-0.33)), box10_104426, K_104424, s2_104428, k_104423), Value(y02_104431), Value(Jmax(1.0, (0.06 * num(k_104423)))), Value((edge5_104436 - y02_104431))}; invoke(t257030, NM(46), SITE(166437), t257031, uint32_t(4)); }); });
(void)({ const Value t257032 = c2_104425; const Value t257034 = get(t257032, NM(30), SITE(166438)); const double t257035 = (num(t257034) / 0.8); set(t257032, NM(30), Value(t257035), SITE(166439)); t257035; });
}
}
if (f18293(finish2_104422, add(finish2_104422, Value(1.7)), box10_104426, right_104427, K_104424, s2_104428, k_104423)) {
{ double i_104450 = 0.0;
for (; (i_104450 < 16.0); (i_104450 = (i_104450 + 1.0))) {
for (Walk t257037(listed({Value(0.0), Value(1.0)})); t257037.next();) { Value j_104451 = t257037.now();
{
double a2_104452 = (y02_104431 + (((edge5_104436 - y02_104431) * i_104450) / 16.0));
(void)({ const Value t257039 = ({ const Value t257038[] = {(truthy(double(i32(num(add(Value(i_104450), j_104451))) & i32(1.0))) ? pale2_104437 : listed({Value(30.0), Value(32.0), Value(34.0)}))}; call(flat11_104439, undefined, t257038, uint32_t(1)); }); set(c2_104425, NM(27), t257039, SITE(166440)); t257039; });
(void)({ const Value t257040 = c2_104425; ({ const Value t257041[] = {f18290(add(finish2_104422, Value((num(j_104451) * 0.8))), box10_104426, K_104424, s2_104428, k_104423), Value(a2_104452), Value(((0.8 * num(k_104423)) + 0.5)), Value((((edge5_104436 - y02_104431) / 16.0) + 0.5))}; invoke(t257040, NM(46), SITE(166441), t257041, uint32_t(4)); }); });
}
}
} }
}
}
}
(void)({ const Value t257042 = c2_104425; invoke(t257042, NM(40), SITE(166442), nullptr, uint32_t(0)); });
if (less(get(c2_104425, NM(30), SITE(166443)), Value(0.98), 1)) {
{
double m4_104454 = (num(k_104423) * 0.62);
for (Walk t257043(({ const Value t257044 = get(self, NM(132), SITE(166444)); truthy(t257044) ? t257044 : Value(array()); })); t257043.next();) { Value f3_104456 = t257043.now();
{
if (!({ double t257045 = (num(element(element(get(f3_104456, NM(254), SITE(166445)), 0.0), 0.0)) - 1.0); f18293(Value(t257045), add(element(element(get(f3_104456, NM(254), SITE(166446)), 2.0), 0.0), Value(1.0)), box10_104426, right_104427, K_104424, s2_104428, k_104423); })) {
continue;
}
Value base10_104457 = ({ const Value t257046[] = {f18294(((-7.15) - num(element(get(f3_104456, NM(266), SITE(166447)), 1.0))), far7_104435, y02_104431, near13_104434), Value(y02_104431), y12_104432}; call(G.clamp4_256, undefined, t257046, uint32_t(3)); });
(void)({ const Value t257049 = ({ const Value t257047 = self; ({ const Value t257048[] = {get(f3_104456, NM(160), SITE(166448)), get(f3_104456, NM(164), SITE(166449)), get(f3_104456, NM(153), SITE(166450))}; invoke(t257047, NM(313), SITE(166451), t257048, uint32_t(3)); }); }); set(c2_104425, NM(27), t257049, SITE(166452)); t257049; });
(void)({ const Value t257050 = c2_104425; invoke(t257050, NM(180), SITE(166453), nullptr, uint32_t(0)); });
if (truthy(get(f3_104456, NM(143), SITE(166454)))) {
{
double r_104458 = (({ Value t257051 = element(element(get(f3_104456, NM(254), SITE(166455)), 1.0), 0.0); (num(t257051) - num(element(element(get(f3_104456, NM(254), SITE(166456)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t257052 = c2_104425; ({ const Value t257053[] = {f18290(add(element(element(get(f3_104456, NM(254), SITE(166457)), 0.0), 0.0), Value(r_104458)), box10_104426, K_104424, s2_104428, k_104423), Value(({ double t257055 = (num(base10_104457) - (num(add(element(element(get(f3_104456, NM(254), SITE(166458)), 0.0), 1.0), Value(r_104458))) * m4_104454)); (t257055 + ((({ Value t257054 = element(get(f3_104456, NM(266), SITE(166459)), 1.0); (num(t257054) - num(get(f3_104456, NM(248), SITE(166460)))); }) * m4_104454) * 0.25)); })), Value(Jmax(0.3, (r_104458 * m4_104454))), Value(0.0), Value(G.TAU66_4919)}; invoke(t257052, NM(196), SITE(166461), t257053, uint32_t(5)); }); });
(void)({ const Value t257056 = c2_104425; invoke(t257056, NM(182), SITE(166462), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t257057 = get(f3_104456, NM(254), SITE(166463)); ({ const Value t257058[] = {Value(function(w18295, "", 2, {base10_104457, Value(m4_104454), f3_104456, c2_104425, box10_104426, K_104424, s2_104428, k_104423}, 2))}; invoke(t257057, NM(21), SITE(166464), t257058, uint32_t(1)); }); });
(void)({ const Value t257059 = c2_104425; invoke(t257059, NM(182), SITE(166465), nullptr, uint32_t(0)); });
}
}
if (({ double t257060 = (G.TREE4_4929 - 1.0); f18293(Value(t257060), Value((G.TREE4_4929 + 1.0)), box10_104426, right_104427, K_104424, s2_104428, k_104423); })) {
(void)({ const Value t257061 = self; ({ const Value t257062[] = {f18290(Value(G.TREE4_4929), box10_104426, K_104424, s2_104428, k_104423), f18294((-1.85), far7_104435, y02_104431, near13_104434), Value((num(k_104423) * 0.8)), ink2_104438, S37_104430}; invoke(t257061, NM(3895), SITE(166466), t257062, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t257064 = get(S37_104430, NM(279), SITE(166467)); truthy(t257064) ? t257064 : Value(!({ double t257063 = (num(finish2_104422) - 6.0); f18293(Value(t257063), add(finish2_104422, Value(6.0)), box10_104426, right_104427, K_104424, s2_104428, k_104423); })); }))) {
return undefined;
}
double foot8_104441 = y02_104431; double m3_104442 = (num(k_104423) * 0.6);
if (truthy(get(S37_104430, NM(681), SITE(166468)))) {
{
Value bam_104472 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold2_104473 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
for (Walk t257065(listed({Value(0.0), Value(0.13)})); t257065.next();) { Value e_104474 = t257065.now();
(void)({ Value t257067 = listed({listed({Value((num(e_104474) - 0.05)), Value(0.0)}), listed({add(e_104474, Value(0.05)), Value(0.0)}), listed({add(e_104474, Value(0.09)), Value(5.3)}), listed({e_104474, Value(5.3)})}); f18297(t257067, ({ const Value t257066[] = {bam_104472, Value((truthy(e_104474) ? 0.84 : 1.0))}; call(G.dim14_4928, undefined, t257066, uint32_t(2)); }), ink2_104438, c2_104425, L3_104429, K_104424, finish2_104422, m3_104442, foot8_104441, box10_104426, s2_104428, k_104423); });
}
(void)({ Value t257068 = listed({listed({Value((-0.1)), Value(4.3)}), listed({Value((-0.02)), Value(4.25)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f18297(t257068, listed({Value(218.0), Value(212.0), Value(196.0)}), ink2_104438, c2_104425, L3_104429, K_104424, finish2_104422, m3_104442, foot8_104441, box10_104426, s2_104428, k_104423); });
(void)({ Value t257069 = listed({listed({Value((-0.1)), Value(4.72)}), listed({Value((-0.02)), Value(4.7)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f18297(t257069, listed({Value(44.0), Value(46.0), Value(48.0)}), ink2_104438, c2_104425, L3_104429, K_104424, finish2_104422, m3_104442, foot8_104441, box10_104426, s2_104428, k_104423); });
{ double i_104475 = 0.0;
for (; (i_104475 < 26.0); (i_104475 = (i_104475 + 1.0))) {
{
const Value t257072 = listOf(({ double t257071 = (0.06 + (0.1 * std::sin((i_104475 * 1.1)))); f18296(Value(t257071), Value((0.5 + (i_104475 * 0.16))), finish2_104422, m3_104442, foot8_104441, box10_104426, K_104424, s2_104428, k_104423); })); Value x_104476 = element(t257072, 0.0); Value y_104477 = element(t257072, 1.0);
(void)({ const Value t257073 = f18291(element(gold2_104473, (truthy(Jmod(i_104475, 4.0)) ? 0.0 : 1.0)), L3_104429, K_104424); set(c2_104425, NM(27), t257073, SITE(166469)); t257073; });
(void)({ const Value t257074 = c2_104425; invoke(t257074, NM(180), SITE(166470), nullptr, uint32_t(0)); });
(void)({ const Value t257075 = c2_104425; ({ const Value t257076[] = {x_104476, y_104477, Value(Jmax(1.0, (0.1 * m3_104442))), Value(0.0), Value(G.TAU66_4919)}; invoke(t257075, NM(196), SITE(166471), t257076, uint32_t(5)); }); });
(void)({ const Value t257077 = c2_104425; invoke(t257077, NM(182), SITE(166472), nullptr, uint32_t(0)); });
}
} }
}
} else {
{
Value steel_104478 = listed({Value(128.0), Value(133.0), Value(137.0)});
(void)f18297(listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value((-0.3)), Value(7.5)})}), steel_104478, ink2_104438, c2_104425, L3_104429, K_104424, finish2_104422, m3_104442, foot8_104441, box10_104426, s2_104428, k_104423);
(void)({ Value t257079 = listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value(0.12), Value(7.5)})}); f18297(t257079, ({ const Value t257078[] = {steel_104478, Value(0.8)}; call(G.dim14_4928, undefined, t257078, uint32_t(2)); }), ink2_104438, c2_104425, L3_104429, K_104424, finish2_104422, m3_104442, foot8_104441, box10_104426, s2_104428, k_104423); });
(void)({ Value t257080 = listed({listed({Value((-0.34)), Value(5.9)}), listed({Value(0.34), Value(5.9)}), listed({Value(0.34), Value(7.2)}), listed({Value((-0.34)), Value(7.2)})}); f18297(t257080, listed({Value(30.0), Value(33.0), Value(36.0)}), ink2_104438, c2_104425, L3_104429, K_104424, finish2_104422, m3_104442, foot8_104441, box10_104426, s2_104428, k_104423); });
{ double j_104479 = 0.0;
for (; (j_104479 < 3.0); (j_104479 = (j_104479 + 1.0))) {
(void)({ Value t257082 = listed({listed({Value(((-0.34) + (double(i32(j_104479) & i32(1.0)) * 0.34))), Value((5.9 + (j_104479 * 0.43)))}), listed({Value((double(i32(j_104479) & i32(1.0)) * 0.34)), Value((5.9 + (j_104479 * 0.43)))}), listed({Value((double(i32(j_104479) & i32(1.0)) * 0.34)), Value((6.33 + (j_104479 * 0.43)))}), listed({Value(((-0.34) + (double(i32(j_104479) & i32(1.0)) * 0.34))), Value((6.33 + (j_104479 * 0.43)))})}); f18297(t257082, listed({Value(228.0), Value(230.0), Value(228.0)}), ink2_104438, c2_104425, L3_104429, K_104424, finish2_104422, m3_104442, foot8_104441, box10_104426, s2_104428, k_104423); });
} }
}
}
return undefined;
}
// clamp25 155373
Value w18329(const Call& c) { (void)c;     Value x_104641 = c[0]; Value t257502 = c[1]; if (t257502.undef()) t257502 = Value(0.0); Value a2_104642 = t257502; Value t257503 = c[2]; if (t257503.undef()) t257503 = Value(1.0); Value b_104643 = t257503; 
return (less(x_104641, a2_104642, 0) ? a2_104642 : (less(x_104641, b_104643, 1) ? b_104643 : x_104641));
}
// end 155977
Value w18376(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* at15_104829 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* tap_104830 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_104833 = c[0]; 
if (truthy(({ const Value t258305 = at15_104829->v; !truthy(t258305) ? t258305 : Value(({ Value t258304 = get(e_104833, NM(2425), SITE(167762)); equal(t258304, get(at15_104829->v, NM(50), SITE(167763))); })); }))) {
{
if ((!truthy(get(at15_104829->v, NM(1785), SITE(167764))) && (({ Value t258307 = ({ const Value t258306[] = {e_104833}; call(G.fingerTime_46, undefined, t258306, uint32_t(1)); }); (num(t258307) - num(get(at15_104829->v, NM(153), SITE(167765)))); }) < 300.0))) {
{
Value n3_104834 = ({ const Value t258308 = global(NM(576), SITE(167766)); invoke(t258308, NM(577), SITE(167767), nullptr, uint32_t(0)); });
if (((num(n3_104834) - num(tap_104830->v)) < 350.0)) {
{
(void)({ const double t258309 = Jmod(num(add(get(self, NM(668), SITE(167768)), Value(1.0))), 3.0); set(self, NM(668), Value(t258309), SITE(167769)); t258309; });
(void)(tap_104830->v = Value(0.0));
}
} else {
(void)(tap_104830->v = n3_104834);
}
}
}
(void)(at15_104829->v = null);
}
}
return undefined;
}
// settle 156123
Value w18399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_104863 = c[0]; Value dt_104864 = c[1]; 
(void)({ const bool t258421 = ((!!truthy(({ Value t258419; t258419 = ({ const Value t258420 = get(self, NM(1032), SITE(167909)); if (t258420.none()) goto L258418; get(t258420, NM(458), SITE(167910)); }); L258418: t258419; })) && (std::fabs(num(v_104863)) < 0.3)) && less(get(get(self, NM(1032), SITE(167911)), NM(706), SITE(167912)), Value(9.0), 1)); set(self, NM(2905), Value(t258421), SITE(167913)); t258421; });
if (!truthy(get(self, NM(2905), SITE(167914)))) {
{
(void)({ const double t258422 = 0.0; set(self, NM(3908), Value(t258422), SITE(167915)); t258422; });
(void)({ const double t258423 = 0.0; set(self, NM(668), Value(t258423), SITE(167916)); t258423; });
}
}
{
Value o_104866 = get(self, NM(581), SITE(167917)); Value a2_104867 = ({ Value t258425; t258425 = ({ const Value t258426 = o_104866; if (t258426.none()) goto L258424; get(t258426, NM(126), SITE(167918)); }); L258424: t258425; }); Value V5_104868 = ({ Value t258428; t258428 = ({ const Value t258429 = get(self, NM(1015), SITE(167919)); if (t258429.none()) goto L258427; get(t258429, NM(348), SITE(167920)); }); L258427: t258428; });
if (truthy(({ const Value t258433 = ({ const Value t258430 = a2_104867; !truthy(t258430) ? t258430 : V5_104868; }); !truthy(t258433) ? t258433 : ({ const bool t258432 = ({ Value t258431 = get(a2_104867, NM(142), SITE(167921)); !equal(t258431, ({ 0.0; undefined; })); }); t258432 ? Value(t258432) : get(a2_104867, NM(1093), SITE(167922)); }); }))) {
{
Value lo_104869 = add(element(V5_104868, 0.0), Value(4.5)); double hi_104870 = (num(element(V5_104868, 1.0)) - 4.5); double d_104871 = (less(get(a2_104867, NM(7), SITE(167926)), lo_104869, 0) ? (num(get(a2_104867, NM(7), SITE(167923))) - num(lo_104869)) : (less(get(a2_104867, NM(7), SITE(167925)), Value(hi_104870), 1) ? (num(get(a2_104867, NM(7), SITE(167924))) - hi_104870) : 0.0));
(void)({ const Value t258437 = ({ const Value t258434[] = {({ Value t258436 = get(self, NM(3908), SITE(167927)); add(t258436, Value(((num(({ const Value t258435[] = {Value(d_104871), Value((-3.0)), Value(3.0)}; call(G.clamp27_4975, undefined, t258435, uint32_t(3)); })) * num(dt_104864)) * 1.4))); }), Value((-34.0)), Value(34.0)}; call(G.clamp27_4975, undefined, t258434, uint32_t(3)); }); set(self, NM(3908), t258437, SITE(167928)); t258437; });
(void)({ const bool t258438 = true; set(self, NM(3912), Value(t258438), SITE(167929)); t258438; });
}
} else {
if (truthy(({ const bool t258439 = !truthy(o_104866); !t258439 ? Value(t258439) : get(self, NM(3912), SITE(167930)); }))) {
{
(void)({ const bool t258440 = false; set(self, NM(3912), Value(t258440), SITE(167931)); t258440; });
(void)({ const double t258441 = 0.0; set(self, NM(3908), Value(t258441), SITE(167932)); t258441; });
}
}
}
}

(void)({ const Value t258443 = (truthy(get(self, NM(2905), SITE(167934))) ? add(({ const Value t258442 = get(self, NM(553), SITE(167933)); truthy(t258442) ? t258442 : Value(0.0); }), dt_104864) : Value(0.0)); set(self, NM(553), t258443, SITE(167935)); t258443; });
(void)({ const Value t258451 = ({ Value t258449 = get(self, NM(981), SITE(167936)); double t258450 = (less(get(self, NM(553), SITE(167941)), Value(0.8), 1) ? (truthy(({ const Value t258448 = ({ const Value t258447 = ({ Value t258445; t258445 = ({ const Value t258446 = get(self, NM(1015), SITE(167937)); if (t258446.none()) goto L258444; get(t258446, NM(326), SITE(167938)); }); L258444: t258445; }); !truthy(t258447) ? t258447 : Value(!truthy(get(self, NM(668), SITE(167939)))); }); !truthy(t258448) ? t258448 : Value((std::fabs(num(get(self, NM(122), SITE(167940)))) < 4.0)); })) ? 0.12 : 1.0) : 0.0); f18400(t258449, Value(t258450), (truthy(get(self, NM(2905), SITE(167942))) ? 1.3 : 0.9), dt_104864); }); set(self, NM(981), t258451, SITE(167943)); t258451; });
(void)({ const Value t258454 = ({ Value t258452 = get(self, NM(122), SITE(167944)); Value t258453 = get(self, NM(3908), SITE(167945)); f18400(t258452, t258453, (truthy(get(self, NM(2905), SITE(167946))) ? 0.12 : 0.6), dt_104864); }); set(self, NM(122), t258454, SITE(167947)); t258454; });
return undefined;
}
// laid 156551
Value w18431(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value i_105041 = c.fn->held_()[0];  Value c2_105116 = c[0]; Value at15_105117 = c[1]; Value tone3_105118 = c[2]; Value w2_105119 = c[3]; 
double h5_105120 = (num(lengthOf(element(G.ART_971, i_105041), SITE(169612))) / 2.0);
(void)({ const Value t259724 = get(self, NM(2067), SITE(169613)); ({ const Value t259725[] = {c2_105116, Value(function(w18432, "", 2, {at15_105117, Value(h5_105120)}, 2)), tone3_105118, w2_105119}; invoke(t259724, NM(1443), SITE(169614), t259725, uint32_t(4)); }); });
return undefined;
}
// log 158944
Value w18656(const Call& c) { (void)c;     Value x_105882 = c[0]; Value k_105883 = c[1]; 
return (equal(k_105883, TX(1558)) ? TX(14686) : TX(14687));
}
// act 159042
Value w18687(const Call& c) { (void)c;     Value x_105908 = c[0]; Value k_105909 = c[1]; 
(void)({ const double t261433 = 1.0; set(get(x_105908, NM(202), SITE(171093)), NM(2071), Value(t261433), SITE(171094)); t261433; });
if (equal(k_105909, TX(8130))) {
(void)({ const double t261434 = 1.0; set(get(x_105908, NM(202), SITE(171095)), NM(719), Value(t261434), SITE(171096)); t261434; });
}
return undefined;
}
// none 159122
Value w18711(const Call& c) { (void)c;      
return TX(14897);
}
// tease 159302
Value w18773(const Call& c) { (void)c;      
return TX(15105);
}
// ask 159545
Value w18831(const Call& c) { (void)c;     Value x_106045 = c[0]; 
return (truthy(get(get(x_106045, NM(202), SITE(171266)), NM(1806), SITE(171267))) ? listed({TX(15382), listed({listed({TX(15383), TX(15384), TX(15385)}), listed({TX(2940), TX(15386), TX(14821)})})}) : null);
}
// set 159610
Value w18848(const Call& c) { (void)c;     Value x_106068 = c[0]; 
return (truthy(({ const Value t261563 = listed({TX(3035), TX(2470)}); ({ const Value t261564[] = {get(get(get(x_106068, NM(78), SITE(171314)), NM(2062), SITE(171315)), NM(76), SITE(171316))}; invoke(t261563, NM(306), SITE(171317), t261564, uint32_t(1)); }); })) ? TX(15458) : TX(13850));
}
// tease 159612
Value w18850(const Call& c) { (void)c;     Value x_106070 = c[0]; 
return (equal(get(get(get(x_106070, NM(78), SITE(171327)), NM(2062), SITE(171328)), NM(76), SITE(171329)), TX(3036)) ? TX(15462) : (equal(get(get(get(x_106070, NM(78), SITE(171324)), NM(2062), SITE(171325)), NM(76), SITE(171326)), TX(3037)) ? TX(15463) : TX(15464)));
}
// lines 159645
Value w18864(const Call& c) { (void)c;      
return listed({listed({TX(2958), TX(15511), TX(14610)}), listed({TX(2), TX(15512), TX(15513)}), listed({TX(2958), TX(15514), TX(14610)}), listed({TX(327), TX(15515)}), listed({TX(2848), TX(15516), TX(14813)}), listed({TX(2958), TX(15517), TX(14610)}), listed({TX(2), TX(15518)}), listed({TX(2848), TX(15519), TX(15520)}), listed({TX(2958), TX(15521), TX(14610)})});
}
// grown3 160128
Value w18943(const Call& c) { (void)c;     Value x_106194 = c[0]; 
return Value((0.15 + (0.85 * num(({ const Value t261692 = get(x_106194, NM(266), SITE(171453)); !t261692.none() ? t261692 : Value(1.0); })))));
}
// runin 161407
Value w19224(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106683 = c[0]; Value id_106684 = c[1]; 
(void)({ const Value t262920[] = {s2_106683}; call(G.free2_5247, undefined, t262920, uint32_t(1)); });
Value c2_106685 = ({ const Value t262921[] = {s2_106683, id_106684}; call(G.own8_5174, undefined, t262921, uint32_t(2)); });
(void)({ const Value t262922[] = {Value(!truthy(({ Value t262924; t262924 = ({ const Value t262925 = c2_106685; if (t262925.none()) goto L262923; get(t262925, NM(2009), SITE(172341)); }); L262923: t262924; }))), TX(15734)}; call(G.need2_5246, undefined, t262922, uint32_t(2)); });
(void)({ const Value t262926[] = {({ const Value t262929 = ({ const Value t262928 = c2_106685; !truthy(t262928) ? t262928 : ({ const Value t262927[] = {s2_106683, c2_106685}; call(G.ready6_5171, undefined, t262927, uint32_t(2)); }); }); !truthy(t262929) ? t262929 : Value(less(get(c2_106685, NM(1538), SITE(172342)), Value(800.0), 0)); }), TX(15734)}; call(G.need2_5246, undefined, t262926, uint32_t(2)); });
(void)({ const Value t262930[] = {s2_106683, Value(G.RUNIN_5122)}; call(G.cash_5249, undefined, t262930, uint32_t(2)); });
(void)({ const Value t262931[] = {s2_106683}; call(G.evening_5248, undefined, t262931, uint32_t(1)); });
(void)({ const Value t262932 = c2_106685; const Value t262934 = get(t262932, NM(1538), SITE(172343)); const Value t262935 = add(t262934, Value(270.0)); set(t262932, NM(1538), t262935, SITE(172344)); t262935; });
if (truthy(get(c2_106685, NM(2012), SITE(172345)))) {
(void)({ const Value t262936 = c2_106685; const Value t262938 = get(t262936, NM(2012), SITE(172346)); const Value t262939 = add(t262938, Value(270.0)); set(t262936, NM(2012), t262939, SITE(172347)); t262939; });
}
(void)({ const Value t262940[] = {c2_106685, Value(0.05)}; call(G.learn_5192, undefined, t262940, uint32_t(2)); });
(void)f5338(s2_106683, Value((-G.RUNIN_5122)), TX(41));
if (less(get(c2_106685, NM(1538), SITE(172348)), Value(800.0), 3)) {
{
(void)({ const double t262941 = 9999.0; set(c2_106685, NM(1538), Value(t262941), SITE(172349)); t262941; });
(void)({ const Value t262942[] = {s2_106683, glue({({ const Value t262943[] = {get(c2_106685, NM(141), SITE(172350))}; call(G.The_5081, undefined, t262943, uint32_t(1)); }), TX(15735), ({ const Value t262944[] = {s2_106683, TX(4530), listed({TX(15736), TX(15737), TX(15738)})}; call(G.say3_5068, undefined, t262944, uint32_t(3)); })}), TX(2858)}; call(G.note_5136, undefined, t262942, uint32_t(3)); });
}
}
return undefined;
}
// fits 161839
Value w19271(const Call& c) { Globals& G = *now_; (void)c;     Value i_106798 = c[0]; 
return Value((less(get(element(G.CARS4_5070, i_106798), NM(1998), SITE(172800)), Value(0.0), 1) || equal(i_106798, Value(1.0))));
}
// function 163054
Value w19381(const Call& c) { Globals& G = *now_; (void)c;     Value q2_107040 = c[0]; 
return ({ const Value t264274[] = {q2_107040}; call(G.sec5_5061, undefined, t264274, uint32_t(1)); });
}
// function 163073
Value w19393(const Call& c) { (void)c;   const Value k_107064 = c.fn->held_()[0];  Value d_107065 = c[0]; 
return Value(equal(element(d_107065, 0.0), k_107064));
}
// set8 163469
Value f19543(double k_107361, Value v_107362, Value host4_107358) { 
return ({ const Value t265551 = host4_107358; ({ const Value t265552[] = {TX(2804), made(SHAPE(1096), {Value(k_107361), v_107362})}; invoke(t265551, NM(2387), SITE(175002), t265552, uint32_t(2)); }); });
}
// function 164174
Value w19606(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107487 = c.fn->held_()[0];  Value p2_107489 = c[0]; 
return ({ const Value t265853[] = {p2_107489, made(SHAPE(2647), {get(c2_107487, NM(153), SITE(175374)), ({ const Value t265854[] = {get(c2_107487, NM(153), SITE(175375)), get(c2_107487, NM(78), SITE(175376))}; call(G.pumping_5356, undefined, t265854, uint32_t(2)); }), ({ const Value t265855 = get(get(c2_107487, NM(78), SITE(175377)), NM(741), SITE(175378)); !t265855.none() ? t265855 : Value((0.35 + (0.5 * (Jmod(num(get(c2_107487, NM(153), SITE(175379))), 53.0) / 53.0)))); })})}; call(G.compressor_1793, undefined, t265853, uint32_t(2)); });
}
// lifting 164228
Value w19623(const Call& c) { Globals& G = *now_; (void)c;      
return G.lifting_5371;
}
// DIM 164804
Value w19699(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM_5411;
}
// RARE 164810
Value w19705(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE3_5465;
}
// board8 164847
Value w19732(const Call& c) { (void)c;     Value x_107764 = c[0]; Value t266510 = c[1]; if (t266510.undef()) t266510 = Value(1.0); Value d_107765 = t266510; 
return Value(function(w19733, "", 1, {x_107764, d_107765}, 2));
}
// function 167827
Value w20145(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108719 = c[0]; 
return ({ const Value t269263[] = {p3_108719, Value(1.0)}; call(G.lying_1773, undefined, t269263, uint32_t(2)); });
}
// standBack 169247
Value w20262(const Call& c) { (void)c;     Value t_109073 = c[0]; Value c2_109074 = c[1]; Value far7_109075 = c[2]; Value d_109076 = c[3]; 
Value from3_109077 = add(far7_109075, Value((num(d_109076) * 0.55))); Value to2_109078 = add(far7_109075, Value((num(d_109076) * 1.35)));
return ({ Value t269965 = get(c2_109074, NM(696), SITE(178386)); Value t269966 = listed({listed({Value(8.7), from3_109077, TX(4152)}), listed({Value(9.0), from3_109077, TX(348), made(SHAPE(914), {Value(1.0)})}), listed({Value(9.7), to2_109078, TX(348)}), listed({Value(10.7), to2_109078, TX(348)}), listed({Value(11.4), to2_109078, (equal(get(c2_109074, NM(696), SITE(178387)), TX(2956)) ? TX(1113) : TX(1273))})}); f5679(t_109073, t269965, t269966, made(SHAPE(231), {Value((-num(d_109076)))})); });
}
// function 169255
Value w20271(const Call& c) { Globals& G = *now_; (void)c;     Value q2_109091 = c[0]; 
return Value(({ Value t269992 = ({ const Value t269991 = element(q2_109091, 4.0); !t269991.none() ? t269991 : element(q2_109091, 0.0); }); less(t269992, Value((G.HALF8_5616 + 0.2)), 1); }));
}
// function 169604
Value w20293(const Call& c) { Globals& G = *now_; (void)c;   const Value t_109125 = c.fn->held_()[0]; const bool run9_109128 = truthy(c.fn->held_()[1]);  Value p2_109131 = c[0]; 
(void)({ const Value t270027 = p2_109131; ({ const Value t270028[] = {Value(0.0), Value(0.06), Value(0.4)}; invoke(t270027, NM(341), SITE(178424), t270028, uint32_t(3)); }); });
(void)({ const Value t270029[] = {p2_109131, made(SHAPE(2703), {t_109125, Value(run9_109128), Value(less(t_109125, Value(6.9), 1))})}; call(G.mouse_1816, undefined, t270029, uint32_t(2)); });
return undefined;
}
// skip 170793
Value w20503(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_109698 = get(self, NM(362), SITE(179931));
if (!truthy(r_109698)) {
return Value(false);
}
(void)({ const Value t271717 = null; set(self, NM(2117), t271717, SITE(179932)); t271717; });
(void)({ Value t271719; t271719 = ({ const Value t271720 = get(self, NM(2267), SITE(179933)); const Value t271721 = get(t271720, NM(2181), SITE(179934)); if (t271721.none()) goto L271718; call(t271721, t271720, nullptr, uint32_t(0)); }); L271718: t271719; });
(void)({ const double t271722 = 1.0; set(r_109698, NM(4096), Value(t271722), SITE(179935)); t271722; });
(void)({ const Value t271723 = self; ({ const Value t271724[] = {Value(true)}; invoke(t271723, NM(533), SITE(179936), t271724, uint32_t(1)); }); });
(void)({ Value t271726; t271726 = ({ const Value t271727 = get(self, NM(2267), SITE(179937)); const Value t271728 = get(t271727, NM(2478), SITE(179938)); if (t271728.none()) goto L271725; ({ const Value t271729[] = {Value(array())}; call(t271728, t271727, t271729, uint32_t(1)); }); }); L271725: t271726; });
return Value(true);
}
// function 172008
Value w20715(const Call& c) { Globals& G = *now_; (void)c;   const Value play_110283 = c.fn->held_()[0]; const Value d_110282 = c.fn->held_()[1];  Value c2_110284 = c[0]; 
Value a2_110285 = ({ const Value t273469[] = {c2_110284, d_110282}; call(play_110283, undefined, t273469, uint32_t(2)); }); Value b_110286 = ({ const Value t273470[] = {get(d_110282, NM(141), SITE(181588))}; call(G.bodyOf_119, undefined, t273470, uint32_t(1)); }); Value q2_110287 = ({ const Value t273471[] = {b_110286, get(({ const Value t273472[] = {get(d_110282, NM(141), SITE(181589)), get(d_110282, NM(1160), SITE(181590))}; call(G.paintOf_919, undefined, t273472, uint32_t(2)); }), NM(160), SITE(181591))}; call(G.dress_989, undefined, t273471, uint32_t(2)); }); Value own9_110288 = ({ Obj* t273473 = object(5); t273473->put(NM(92), get(q2_110287, NM(182), SITE(181592))); t273473->put(NM(98), get(q2_110287, NM(182), SITE(181593))); t273473->put(NM(163), TX(3849)); copyInto(t273473, (truthy(get(q2_110287, NM(49), SITE(181595))) ? made(SHAPE(2023), {get(q2_110287, NM(49), SITE(181594))}) : Value(0.0))); t273473->put(NM(826), ({ const Value t273474 = get(q2_110287, NM(104), SITE(181596)); truthy(t273474) ? t273474 : (truthy(get(element(G.ART_971, b_110286), NM(399), SITE(181597))) ? TX(388) : TX(504)); })); Value{t273473}; }); Value was_110289 = get(a2_110285, NM(54), SITE(181598));
return ({ Obj* t273475 = object(2); copyInto(t273475, a2_110285); t273475->put(NM(54), Value(function(w20716, "at", 1, {was_110289, own9_110288}, 2))); Value{t273475}; });
}
// function 172236
Value w20755(const Call& c) { (void)c;   const Value id_110357 = c.fn->held_()[0];  Value l2_110359 = c[0]; 
return Value(({ Value t273789 = get(l2_110359, NM(50), SITE(181875)); equal(t273789, Value(num(id_110357))); }));
}
// posts 172711
Value w20820(const Call& c) { (void)c;     Value l_110692 = c[0]; 
return ({ const Value t274461 = l_110692; ({ const Value t274462[] = {Value(function(w20821, "", 1, {}, 2))}; invoke(t274461, NM(16), SITE(182195), t274462, uint32_t(1)); }); });
}
// function 172734
Value w20830(const Call& c) { (void)c;   const Value a2_110717 = c.fn->held_()[0];  Value p2_110721 = c[0]; 
for (Walk t274548(listed({Value((-0.6)), Value(0.6)})); t274548.next();) { Value s2_110722 = t274548.now();
(void)({ const Value t274549 = p2_110721; ({ const Value t274550[] = {add(a2_110717, s2_110722), Value((-0.75)), Value(0.14), listed({Value(255.0), Value(240.0), Value(208.0)}), Value(0.8), Value(0.62)}; invoke(t274549, NM(240), SITE(182248), t274550, uint32_t(6)); }); });
}
return undefined;
}
// show 173124
Value w20880(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_110875 = c[0]; 
Value s2_110876 = get(self, NM(709), SITE(182608));
if (equal(get(s2_110876, NM(1071), SITE(182609)), p_110875)) {
return undefined;
}
(void)({ const Value t275054 = (less(get(s2_110876, NM(750), SITE(182612)), Value(0.5), 1) ? get(s2_110876, NM(1071), SITE(182610)) : get(s2_110876, NM(87), SITE(182611))); set(s2_110876, NM(87), t275054, SITE(182613)); t275054; });
(void)({ const Value t275055 = get(self, NM(4125), SITE(182614)); set(s2_110876, NM(4126), t275055, SITE(182615)); t275055; });
(void)({ const Value t275056 = p_110875; set(s2_110876, NM(1071), t275056, SITE(182616)); t275056; });
(void)({ const double t275057 = (truthy(get(self, NM(553), SITE(182617))) ? 1.0 : 0.0); set(s2_110876, NM(750), Value(t275057), SITE(182618)); t275057; });
(void)({ const Value t275058 = null; set(self, NM(4125), t275058, SITE(182619)); t275058; });
return undefined;
}
// step 173210
Value w20888(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_110885 = c[0]; 
if ((!looseEqual(get(self, NM(1350), SITE(182739)), null) && ({ Value t275174 = ({ const Value t275170 = self; const Value t275172 = get(t275170, NM(1350), SITE(182740)); const Value t275173 = add(t275172, dt_110885); set(t275170, NM(1350), t275173, SITE(182741)); t275173; }); less(t275174, Value(G.SIGNED_5807), 1); }))) {
return ({ const Value t275175 = self; ({ const Value t275176[] = {TX(3085)}; invoke(t275175, NM(2879), SITE(182742), t275176, uint32_t(1)); }); });
}
(void)({ const Value t275177 = self; const Value t275179 = get(t275177, NM(562), SITE(182743)); const Value t275180 = add(t275179, dt_110885); set(t275177, NM(562), t275180, SITE(182744)); t275180; });
Value id_110886 = get(self, NM(132), SITE(182745)); Value was_110887 = get(self, NM(153), SITE(182746));
if (truthy(id_110886)) {
{
Value t_110891 = add(get(self, NM(153), SITE(182747)), dt_110885);
if (equal(id_110886, TX(3086))) {
{
(void)({ const Value t275181 = self; invoke(t275181, NM(1917), SITE(182748), nullptr, uint32_t(0)); });
Value live3_110893 = ({ const Value t275183 = get(self, NM(1996), SITE(182749)); !truthy(t275183) ? t275183 : ({ const Value t275182 = get(get(self, NM(3636), SITE(182750)), NM(1074), SITE(182751)); invoke(t275182, NM(2179), SITE(182752), nullptr, uint32_t(0)); }); });
if (truthy(get(self, NM(362), SITE(182753)))) {
(void)({ const Value t275184 = self; const Value t275186 = get(t275184, NM(2214), SITE(182754)); const Value t275187 = add(t275186, dt_110885); set(t275184, NM(2214), t275187, SITE(182755)); t275187; });
} else {
if (truthy((truthy(live3_110893) ? ({ const Value t275188 = get(get(self, NM(3636), SITE(182756)), NM(1074), SITE(182757)); invoke(t275188, NM(1488), SITE(182758), nullptr, uint32_t(0)); }) : Value(({ Value t275189 = t_110891; less(t275189, Value((G.START4_5767 + 0.45)), 1); }))))) {
{
(void)({ const bool t275190 = true; set(self, NM(362), Value(t275190), SITE(182759)); t275190; });
(void)({ const double t275191 = 0.0; set(self, NM(2214), Value(t275191), SITE(182760)); t275191; });
(void)({ const double t275193 = ({ Value t275192 = t_110891; Jmax(num(t275192), G.START4_5767); }); set(self, NM(4123), Value(t275193), SITE(182761)); t275193; });
(void)({ const Value t275195 = (t_110891 = Value(({ Value t275194 = t_110891; Jmax(num(t275194), G.START4_5767); }))); set(self, NM(153), t275195, SITE(182762)); t275195; });
}
} else {
if (truthy(({ const Value t275198 = ({ const Value t275197 = live3_110893; !truthy(t275197) ? t275197 : Value(({ Value t275196 = t_110891; less(t275196, Value((G.START4_5767 + 0.42)), 1); })); }); !truthy(t275198) ? t275198 : Value(less(get(self, NM(1482), SITE(182763)), Value(3.0), 0)); }))) {
{
(void)({ const Value t275199 = self; const Value t275201 = get(t275199, NM(1482), SITE(182764)); const Value t275202 = add(t275201, dt_110885); set(t275199, NM(1482), t275202, SITE(182765)); t275202; });
(void)(t_110891 = Value((G.START4_5767 + 0.42)));
}
}
}
}
}
}
(void)({ const Value t275203 = t_110891; set(self, NM(153), t275203, SITE(182766)); t275203; });
Value snd_110892 = get(get(self, NM(3636), SITE(182767)), NM(1048), SITE(182768));
while ((({ Value t275204 = get(self, NM(3732), SITE(182769)); less(t275204, lengthOf(element(G.CUES_5810, id_110886), SITE(182770)), 0); }) && ({ Value t275207 = element(({ Value t275205 = element(G.CUES_5810, id_110886); element(t275205, get(self, NM(3732), SITE(182771))); }), 0.0); less(t275207, ({ Value t275206 = t_110891; add(t275206, Value(G.AHEAD2_5656)); }), 2); }))) {
{
const Value t275213 = listOf(({ Value t275212 = element(G.CUES_5810, id_110886); element(t275212, ({ const Value t275208 = self; const double t275210 = num(get(t275208, NM(3732), SITE(182772))); const double t275211 = (t275210 + 1.0); set(t275208, NM(3732), Value(t275211), SITE(182773)); t275210; })); })); Value at15_110894 = element(t275213, 0.0); Value k_110895 = element(t275213, 1.0); Value dB_110896 = element(t275213, 2.0); Value side7_110897 = element(t275213, 3.0); Value behind6_110898 = element(t275213, 4.0);
if (truthy(snd_110892)) {
{
(void)({ const Value t275214 = (truthy(behind6_110898) ? TX(2920) : TX(4156)); set(snd_110892, NM(446), t275214, SITE(182774)); t275214; });
(void)({ const Value t275215 = snd_110892; ({ const Value t275216[] = {k_110895, dB_110896, side7_110897, Value(function(w20889, "", 0, {at15_110894, self}, 2)), null, made(SHAPE(2790), {behind6_110898})}; invoke(t275215, NM(1037), SITE(182775), t275216, uint32_t(6)); }); });
}
}
}
}
if (({ bool t275218 = less(was_110887, element(G.END_5805, id_110886), 0); !(t275218 == ({ Value t275217 = t_110891; less(t275217, element(G.END_5805, id_110886), 0); })); })) {
(void)({ const Value t275219 = self; invoke(t275219, NM(2032), SITE(182776), nullptr, uint32_t(0)); });
}
}
}
for (Walk t275220(listed({TX(3086), TX(3084), TX(3085)})); t275220.next();) { Value k_110899 = t275220.now();
{
Value a2_110900 = ({ const Value t275221 = element(get(self, NM(3702), SITE(182777)), k_110899); truthy(t275221) ? t275221 : Value(0.0); }); double to2_110901 = (equal(k_110899, id_110886) ? 1.0 : 0.0);
(void)({ Value t275224 = get(self, NM(3702), SITE(182778)); ({ const Value t275223 = ((std::fabs((to2_110901 - num(a2_110900))) < 0.004) ? Value(to2_110901) : add(a2_110900, Value(({ double t275222 = (to2_110901 - num(a2_110900)); (t275222 * (1.0 - std::exp(((-num(dt_110885)) * 7.0)))); })))); put(t275224, k_110899, t275223); t275223; }); });
}
}
Value c2_110888 = get(self, NM(1380), SITE(182779)); Value g_110889 = ({ const Value t275225 = self; invoke(t275225, NM(564), SITE(182780), nullptr, uint32_t(0)); }); double q2_110890 = (1.0 - std::exp(((-num(dt_110885)) * 3.4)));
for (Keys t275226(g_110889); t275226.next();) { Value k_110902 = t275226.now();
(void)({ const Value t275230 = ((std::fabs(({ Value t275229 = element(g_110889, k_110902); (num(t275229) - num(element(c2_110888, k_110902))); })) < 0.0008) ? element(g_110889, k_110902) : ({ Value t275228 = element(c2_110888, k_110902); add(t275228, Value((({ Value t275227 = element(g_110889, k_110902); (num(t275227) - num(element(c2_110888, k_110902))); }) * q2_110890))); })); put(c2_110888, k_110902, t275230); t275230; });
}
(void)({ Value t275233 = get(self, NM(709), SITE(182783)); ({ const double t275232 = Jmin(1.0, num(({ Value t275231 = get(get(self, NM(709), SITE(182781)), NM(750), SITE(182782)); add(t275231, Value((num(dt_110885) / 0.45))); }))); set(t275233, NM(750), Value(t275232), SITE(182784)); t275232; }); });
(void)({ const Value t275234 = self; invoke(t275234, NM(4129), SITE(182785), nullptr, uint32_t(0)); });
return undefined;
}
// notes 173802
Value w20944(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on13_111256 = equal(get(self, NM(132), SITE(183628)), TX(3084)); Value t_111257 = (on13_111256 ? get(self, NM(153), SITE(183629)) : Value(0.0)); double FLY2_111260 = 0.36; Value L3_111261 = get(self, NM(192), SITE(183630));
double out10_111262 = 0.0; double down5_111263 = 0.0;
if (on13_111256) {
{ double i_111278 = 0.0;
for (; (i_111278 < 50.0); (i_111278 = (i_111278 + 1.0))) {
{
if (less(t_111257, Value((num(f20946(i_111278)) - FLY2_111260)), 1)) {
(out10_111262 = (out10_111262 + 1.0));
}
if (less(t_111257, f20946(i_111278), 1)) {
(down5_111263 = (down5_111263 + 1.0));
}
}
} }
}
double full_111264 = (1.0 - ((out10_111262 / 50.0) * 0.86));
Value heap5_111266 = Value(function(w20948, "heap5", 2, {L3_111261, self}, 2));
{ double s2_111290 = 0.0;
for (; (s2_111290 < 5.0); (s2_111290 = (s2_111290 + 1.0))) {
{
Value m3_111291 = ({ const Value t276135[] = {Value(({ double t276136 = down5_111263; (t276136 - (s2_111290 * 10.0)); })), Value(0.0), Value(10.0)}; call(G.clamp49_5796, undefined, t276135, uint32_t(3)); });
if (truthy(m3_111291)) {
(void)({ const Value t276137[] = {Value(s2_111290), m3_111291}; call(heap5_111266, undefined, t276137, uint32_t(2)); });
}
}
} }
double th2_111267 = (0.003 + (0.021 * full_111264)); double w_111268 = 0.162; double h4_111269 = 0.108; double rot_111270 = 0.05;
(void)({ const Value t276138 = self; ({ const Value t276139[] = {Value(1.0), Value(0.0), Value((-0.004)), Value(0.105), Value(0.08), Value(0.62)}; invoke(t276138, NM(4133), SITE(183631), t276139, uint32_t(6)); }); });
Value face5_111271 = Value(function(w20951, "face5", 2, {Value(w_111268), Value(h4_111269), Value(rot_111270), self}, 2));
{ double z_111297 = 0.0;
for (; (z_111297 < th2_111267); (void)(z_111297 = (z_111297 + 0.0022))) {
(void)({ const Value t276141[] = {Value(z_111297), ((z_111297 < 0.001) ? TX(17344) : TX(17345)), ((z_111297 < 0.001) ? Value(1.0) : TX(17346))}; call(face5_111271, undefined, t276141, uint32_t(3)); });
} }
double mouth2_111272 = (num(({ const Value t276142[] = {t_111257, Value(0.25), Value(0.5)}; call(G.st2_5799, undefined, t276142, uint32_t(3)); })) * (on13_111256 ? 1.0 : 0.0));
if (((mouth2_111272 > 0.01) && (out10_111262 < 50.0))) {
(void)({ const Value t276143 = self; ({ const Value t276144[] = {Value(1.0), Value((th2_111267 * 0.6)), Value(function(w20954, "", 1, {Value(h4_111269), Value(mouth2_111272), Value(rot_111270), self}, 2))}; invoke(t276143, NM(1229), SITE(183632), t276144, uint32_t(3)); }); });
}
(void)({ const Value t276145[] = {Value(th2_111267), TX(17347)}; call(face5_111271, undefined, t276145, uint32_t(2)); });
(void)({ const Value t276146 = self; ({ const Value t276147[] = {Value(1.0), Value(th2_111267), Value(function(w20957, "", 1, {Value(w_111268), Value(h4_111269), Value(mouth2_111272), Value(rot_111270)}, 2))}; invoke(t276146, NM(1229), SITE(183633), t276147, uint32_t(3)); }); });
Value b_111273 = (on13_111256 ? ({ const Value t276148[] = {t_111257, Value(0.06), Value(0.3)}; call(G.st2_5799, undefined, t276148, uint32_t(3)); }) : Value(0.0));
if (less(b_111273, Value(1.0), 0)) {
{ Box* z_111303 = box(Value(0.0));
for (bool t276149 = false;; t276149 = true) { if (t276149) { z_111303 = box(z_111303->v); (void)(z_111303->v = add(z_111303->v, Value(0.004)));
 } if (!less(z_111303->v, Value((th2_111267 + 0.001)), 2)) break;
(void)({ const Value t276150 = self; ({ const Value t276151[] = {Value(1.0), z_111303->v, Value(function(w20959, "", 1, {b_111273, Value(h4_111269), Value(reinterpret_cast<uint64_t>(z_111303), 0), Value(th2_111267), Value(rot_111270)}, 2))}; invoke(t276150, NM(1229), SITE(183634), t276151, uint32_t(3)); }); });
} }
} else {
(void)({ const Value t276152 = self; ({ const Value t276153[] = {Value(1.0), Value(0.001), Value(function(w20961, "", 1, {Value(w_111268)}, 2))}; invoke(t276152, NM(1229), SITE(183635), t276153, uint32_t(3)); }); });
}
if (on13_111256) {
{ Box* i_111308 = box(Value(0.0));
for (bool t276154 = false;; t276154 = true) { if (t276154) { i_111308 = box(i_111308->v); (i_111308->v = Value((num(i_111308->v) + 1.0)));
 } if (!less(i_111308->v, Value(50.0), 0)) break;
{
double u_111309 = (((num(t_111257) - num(f20946(num(i_111308->v)))) + FLY2_111260) / FLY2_111260);
if (((u_111309 <= 0.0) || (u_111309 >= 1.0))) {
continue;
}
double s2_111310 = double(i32((num(i_111308->v) / 10.0)) | i32(0.0)); const Value t276157 = listOf(({ const Value t276155 = self; ({ const Value t276156[] = {Value(s2_111310)}; invoke(t276155, NM(1702), SITE(183636), t276156, uint32_t(1)); }); })); Value X_111311 = element(t276157, 0.0); Value Y_111312 = element(t276157, 1.0); const Value t276158 = listOf(f20947(num(i_111308->v))); Value r_111313 = element(t276158, 0.0); Value uu_111314 = element(t276158, 1.0); Value vv_111315 = element(t276158, 2.0); const Value t276161 = listOf(({ const Value t276159 = self; ({ const Value t276160[] = {Value(1.0), Value(0.0), Value(((h4_111269 / 2.0) + 0.02)), Value(0.0)}; invoke(t276159, NM(975), SITE(183637), t276160, uint32_t(4)); }); })); Value X02_111316 = element(t276161, 0.0); Value Y02_111317 = element(t276161, 1.0); Value e_111318 = ({ const Value t276162[] = {Value(u_111309)}; call(G.ease24_5798, undefined, t276162, uint32_t(1)); }); double z_111319 = (((0.02 * (1.0 - u_111309)) + ((0.3 * u_111309) * (1.0 - u_111309))) + (Jmod(num(i_111308->v), 10.0) * 0.0011));
(void)({ const Value t276163 = self; ({ const Value t276164[] = {listed({({ const Value t276165[] = {X02_111316, X_111311, e_111318}; call(G.mix35_5797, undefined, t276165, uint32_t(3)); }), ({ const Value t276166[] = {Y02_111317, Y_111312, e_111318}; call(G.mix35_5797, undefined, t276166, uint32_t(3)); })}), Value(z_111319), Value(function(w20962, "", 1, {uu_111314, Value(u_111309), vv_111315, r_111313, Value(reinterpret_cast<uint64_t>(i_111308), 0), self}, 2))}; invoke(t276163, NM(1229), SITE(183638), t276164, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 174285
Value w21021(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value n3_111503 = c.fn->held_()[0]; const double gap3_111504 = num(c.fn->held_()[1]); const Value p_111501 = c.fn->held_()[2]; const Value size2_111505 = c.fn->held_()[3];  const Value t276728 = listOf(c[0]); Value at15_111506 = element(t276728, 0.0); Value what_111507 = element(t276728, 1.0); Value v_111508 = element(t276728, 2.0); Value i_111509 = c[1]; 
double u_111510 = (num(get(self, NM(153), SITE(184062))) - num(at15_111506));
if ((u_111510 <= 0.0)) {
return undefined;
}
double a2_111511 = ({ double t276730 = ({ double t276729 = (G.WIDE14_5827 / 2.0); (t276729 + ((num(i_111509) - ((num(n3_111503) - 1.0) / 2.0)) * gap3_111504)); }); (t276730 - (less(n3_111503, Value(4.0), 0) ? 0.12 : 0.0)); }); Value y_111512 = ({ Value t276734 = ({ const Value t276731 = self; ({ const Value t276732[] = {Value(a2_111511)}; invoke(t276731, NM(49), SITE(184063), t276732, uint32_t(1)); }); }); add(t276734, Value((0.14 * (1.0 - num(({ const Value t276733[] = {Value(u_111510), Value(0.0), Value(0.24)}; call(G.st3_5825, undefined, t276733, uint32_t(3)); })))))); }); double sway2_111513 = (truthy(get(self, NM(553), SITE(184064))) ? 0.0 : (((0.34 * std::exp(((-3.4) * u_111510))) * std::cos((u_111510 * 8.5))) * (truthy(Jmod(num(i_111509), 2.0)) ? 1.0 : (-1.0)))); const Value t276735 = listOf(G.SLIP_5834); Value w_111514 = element(t276735, 0.0); Value h4_111515 = element(t276735, 1.0); double lean5_111516 = ((num(({ const Value t276736[] = {Value(8.0), i_111509}; call(G.hash_260, undefined, t276736, uint32_t(2)); })) - 0.5) * 0.06);
(void)({ const Value t276737 = p_111501; ({ const Value t276738[] = {Value((a2_111511 + 0.004)), Value((num(y_111512) - 0.004)), Value(function(w21022, "", 1, {w_111514, h4_111515}, 2)), Value((sway2_111513 + lean5_111516))}; invoke(t276737, NM(458), SITE(184065), t276738, uint32_t(4)); }); });
(void)({ const Value t276739 = p_111501; ({ const Value t276740[] = {Value(a2_111511), y_111512, Value(function(w21023, "", 1, {w_111514, h4_111515, i_111509, what_111507, size2_111505, v_111508, self}, 2)), Value((sway2_111513 + lean5_111516))}; invoke(t276739, NM(458), SITE(184066), t276740, uint32_t(4)); }); });
return undefined;
}
// moth 174391
Value w21042(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111576 = c[0]; 
double u_111577 = ({ Value t276922 = get(self, NM(153), SITE(184191)); (num(t276922) - num(get(get(self, NM(794), SITE(184192)), NM(2355), SITE(184193)))); });
if (((u_111577 < 0.0) || (u_111577 > 2.7))) {
return undefined;
}
double a2_111578 = ((((G.TIN6_5830 + 0.2) + (0.06 * std::sin((u_111577 * 3.1)))) - (0.13 * u_111577)) + (0.012 * std::sin((u_111577 * 11.0)))); double b_111579 = ((0.07 + (0.15 * u_111577)) + (0.022 * std::sin((u_111577 * 7.3)))); double f3_111580 = std::fabs(std::sin((u_111577 * 19.0)));
(void)({ const Value t276923 = p_111576; ({ const Value t276924[] = {Value(a2_111578), Value(b_111579), Value(function(w21043, "", 1, {Value(f3_111580)}, 2)), Value((0.3 * std::sin((u_111577 * 5.0))))}; invoke(t276923, NM(458), SITE(184194), t276924, uint32_t(4)); }); });
return undefined;
}
// calendar 174516
Value w21051(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111605 = c[0]; 
const Value t277025 = listOf(G.CAL_5854); Value a2_111606 = element(t277025, 0.0); Value y_111607 = element(t277025, 1.0); Value w_111608 = element(t277025, 2.0); Value raced3_111609 = ({ const Value t277026[] = {get(get(self, NM(248), SITE(184261)), NM(2348), SITE(184262))}; construct(global(NM(483), SITE(184263)), t277026, uint32_t(1)); });
(void)({ const Value t277027 = p_111605; ({ const Value t277028[] = {add(a2_111606, Value(0.005)), Value((num(y_111607) - 0.006)), w_111608, Value((1.42 * num(w_111608))), TX(17302), Value(0.0)}; invoke(t277027, NM(158), SITE(184264), t277028, uint32_t(6)); }); });
(void)({ const Value t277029 = p_111605; ({ const Value t277030[] = {a2_111606, y_111607, Value(function(w21052, "", 1, {raced3_111609, self}, 2)), Value(0.0), w_111608}; invoke(t277029, NM(458), SITE(184265), t277030, uint32_t(5)); }); });
{ double n3_111616 = 0.0;
for (; ({ double t277033 = n3_111616; (t277033 < ({ double t277032 = G.WEEKS2_5858; (t277032 - G.LEFT3_5859); })); }); (n3_111616 = (n3_111616 + 1.0))) {
(void)({ const Value t277034 = self; ({ const Value t277035[] = {p_111605, Value(n3_111616), Value(1.0)}; invoke(t277034, NM(496), SITE(184266), t277035, uint32_t(3)); }); });
} }
return undefined;
}
// function 174616
Value w21068(const Call& c) { (void)c;   const Value on13_111695 = c.fn->held_()[0];  Value p2_111721 = c[0]; 
(void)({ const Value t277283 = p2_111721; ({ const Value t277284[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(17097), Value(0.0)}; invoke(t277283, NM(158), SITE(184401), t277284, uint32_t(6)); }); });
if (less(on13_111695, Value(0.02), 1)) {
(void)({ const Value t277285 = p2_111721; ({ const Value t277286[] = {on13_111695, Value(function(w21069, "", 1, {}, 2))}; invoke(t277285, NM(1126), SITE(184402), t277286, uint32_t(2)); }); });
}
return undefined;
}
// steam3 174816
Value w21094(const Call& c) { Globals& G = *now_; (void)c;     Value p_111853 = c[0]; Value t_111854 = c[1]; Value a2_111855 = c[2]; Value y_111856 = c[3]; Value t277485 = c[4]; if (t277485.undef()) t277485 = Value(3.0); Value n3_111857 = t277485; 
return ({ const Value t277486[] = {p_111853, t_111854, a2_111855, y_111856, n3_111857, Value(0.4), Value(0.05), listed({Value(226.0), Value(230.0), Value(230.0)}), Value(0.32), Value(0.03), Value(0.22), Value(9.0)}; call(G.smoke5_5885, undefined, t277486, uint32_t(12)); });
}
// function 175288
Value w21166(const Call& c) { Globals& G = *now_; (void)c;   const Value t_112091 = c.fn->held_()[0]; const double r_112095 = num(c.fn->held_()[1]); const double l_112094 = num(c.fn->held_()[2]);  Value p2_112098 = c[0]; 
return ({ const Value t278128[] = {p2_112098, t_112091, TX(4642), listed({listed({Value(2.7), Value(r_112095)}), listed({Value(4.9), Value(l_112094)}), listed({Value(9.0), Value(l_112094)})}), Value(object())}; call(G.walk4_5879, undefined, t278128, uint32_t(5)); });
}
// function 176056
Value w21294(const Call& c) { Globals& G = *now_; (void)c;   const double W9_112409 = num(c.fn->held_()[0]); const double H6_112410 = num(c.fn->held_()[1]);  Value p3_112427 = c[0]; 
(void)({ const Value t279125 = p3_112427; ({ const Value t279126[] = {TX(17725), Value((W9_112409 / 2.0)), Value((H6_112410 - 0.064)), Value(0.044), TX(17707)}; invoke(t279125, NM(153), SITE(185158), t279126, uint32_t(5)); }); });
(void)({ const Value t279127 = p3_112427; ({ const Value t279128[] = {Value(0.02), Value((H6_112410 - 0.078)), Value((W9_112409 - 0.04)), Value(0.002), TX(17519), Value(0.0)}; invoke(t279127, NM(158), SITE(185159), t279128, uint32_t(6)); }); });
(void)({ const Value t279129 = p3_112427; ({ const Value t279130[] = {Value(0.02), Value(0.13), Value(0.29), Value(0.155), TX(17726), TX(17519), Value(0.0), Value(0.002)}; invoke(t279129, NM(158), SITE(185160), t279130, uint32_t(8)); }); });
(void)({ const Value t279131 = p3_112427; ({ const Value t279132[] = {listed({listed({Value(0.02), Value(0.13)}), listed({Value(0.31), Value(0.13)}), listed({Value(0.31), Value(0.18)}), listed({Value(0.2), Value(0.2)}), listed({Value(0.02), Value(0.165)})}), TX(17727), Value(0.0)}; invoke(t279131, NM(254), SITE(185161), t279132, uint32_t(3)); }); });
(void)({ const Value t279133 = p3_112427; ({ const Value t279134[] = {Value(0.1), Value(0.165), Value(0.045), Value(0.06), TX(17728), G.INK21_5868, Value(0.0), Value(0.002)}; invoke(t279133, NM(158), SITE(185162), t279134, uint32_t(8)); }); });
(void)({ const Value t279135 = p3_112427; ({ const Value t279136[] = {listed({listed({Value(0.093), Value(0.225)}), listed({Value(0.152), Value(0.225)}), listed({Value(0.122), Value(0.25)})}), TX(17490), G.INK21_5868, Value(0.002)}; invoke(t279135, NM(254), SITE(185163), t279136, uint32_t(4)); }); });
(void)({ const Value t279137 = p3_112427; ({ const Value t279138[] = {TX(17729), Value(0.165), Value(0.1), Value(0.026), TX(17707)}; invoke(t279137, NM(153), SITE(185164), t279138, uint32_t(5)); }); });
(void)({ const Value t279139[] = {p3_112427, Value(0.02), Value(0.085), Value(0.29), Value(6.0)}; call(G.lines4_5902, undefined, t279139, uint32_t(5)); });
(void)({ const Value t279140[] = {p3_112427, Value(0.335), Value((H6_112410 - 0.1)), Value(0.165), Value(25.0)}; call(G.lines4_5902, undefined, t279140, uint32_t(5)); });
return undefined;
}
// stars 176492
Value w21329(const Call& c) { Globals& G = *now_; (void)c;     Value p_112569 = c[0]; Value w_112570 = c[1]; Value h4_112571 = c[2]; Value y_112572 = c[3]; Value t279365 = c[4]; if (t279365.undef()) t279365 = Value(40.0); Value n3_112573 = t279365; 
{ double i_112574 = 0.0;
for (; less(Value(i_112574), n3_112573, 0); (i_112574 = (i_112574 + 1.0))) {
(void)({ const Value t279367 = p_112569; ({ const Value t279368[] = {Value((num(({ const Value t279369[] = {Value(7.0), Value(i_112574)}; call(G.hash_260, undefined, t279369, uint32_t(2)); })) * num(w_112570))), ({ const Value t279370[] = {y_112572, h4_112571, ({ const Value t279371[] = {Value(8.0), Value(i_112574)}; call(G.hash_260, undefined, t279371, uint32_t(2)); })}; call(G.mix39_5925, undefined, t279370, uint32_t(3)); }), Value(0.018), Value(0.018), glue({TX(17766), Value((0.3 + (0.5 * num(({ const Value t279372[] = {Value(9.0), Value(i_112574)}; call(G.hash_260, undefined, t279372, uint32_t(2)); }))))), TX(22)}), Value(0.0)}; invoke(t279367, NM(158), SITE(185356), t279368, uint32_t(6)); }); });
} }
return undefined;
}
// FLAT3 176850
Value w21391(const Call& c) { (void)c;     Value w_112796 = c[0]; Value low9_112797 = c[1]; Value back5_112798 = c[2]; Value t279918 = c[3]; if (t279918.undef()) t279918 = Value(object()); Value o_112799 = t279918; 
return made(SHAPE(2856), {w_112796, low9_112797, Value(1.0), ({ const Value t279919 = get(o_112799, NM(1181), SITE(185631)); truthy(t279919) ? t279919 : listed({Value(236.0), Value(226.0), Value(206.0)}); }), get(o_112799, NM(288), SITE(185632)), get(o_112799, NM(2194), SITE(185633)), back5_112798, ({ const Value t279920 = get(o_112799, NM(942), SITE(185634)); truthy(t279920) ? t279920 : Value(function(w21392, "", 0, {}, 2)); }), get(o_112799, NM(511), SITE(185635))});
}
// function 177108
Value w21443(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112905 = c[0]; 
(void)({ const Value t280306 = p2_112905; ({ const Value t280307[] = {Value((-0.3)), Value(0.0), Value(0.72), Value(1.0), TX(1723), G.INK22_5923, Value(0.03)}; invoke(t280306, NM(158), SITE(185797), t280307, uint32_t(7)); }); });
(void)({ const Value t280308 = p2_112905; ({ const Value t280309[] = {Value((-0.24)), Value(1.0), Value(0.6), Value(0.42), TX(4547), G.INK22_5923, Value(0.03)}; invoke(t280308, NM(158), SITE(185798), t280309, uint32_t(7)); }); });
(void)({ const Value t280310 = p2_112905; ({ const Value t280311[] = {Value((-0.19)), Value(1.05), Value(0.5), Value(0.32), TX(17847), G.INK22_5923, Value(0.01)}; invoke(t280310, NM(158), SITE(185799), t280311, uint32_t(7)); }); });
(void)({ const Value t280312 = p2_112905; ({ const Value t280313[] = {TX(17928), Value(0.06), Value(1.13), Value(0.16), TX(17566), TX(11), Value(600.0)}; invoke(t280312, NM(153), SITE(185800), t280313, uint32_t(7)); }); });
{ double i_112906 = 0.0;
for (; (i_112906 < 4.0); (i_112906 = (i_112906 + 1.0))) {
(void)({ const Value t280315 = p2_112905; ({ const Value t280316[] = {Value(((-0.18) + (i_112906 * 0.14))), Value(0.82), Value(0.035), ({ Value t280317 = listed({TX(17070), TX(4303), TX(17783), TX(1747)}); element(t280317, i_112906); }), G.INK22_5923, Value(0.006)}; invoke(t280315, NM(143), SITE(185801), t280316, uint32_t(6)); }); });
} }
return undefined;
}
// function 177850
Value w21568(const Call& c) { Globals& G = *now_; (void)c;     Value p_113243 = c[0]; Value w_113244 = c[1]; Value h4_113245 = c[2]; 
(void)({ const Value t281260[] = {p_113243, w_113244, h4_113245, made(SHAPE(2911), {Value(0.42), listed({TX(18078), TX(18079)}), listed({TX(18080), TX(18081)}), TX(18082), TX(18083)})}; call(G.FAR13_5974, undefined, t281260, uint32_t(4)); });
return undefined;
}
// function 177907
Value w21582(const Call& c) { Globals& G = *now_; (void)c;     Value p_113284 = c[0]; Value w_113285 = c[1]; Value h4_113286 = c[2]; 
(void)({ const Value t281358[] = {p_113284, w_113285, h4_113286, TX(18109)}; call(G.boards10_5978, undefined, t281358, uint32_t(4)); });
(void)({ const Value t281359 = p_113284; ({ const Value t281360[] = {Value(0.23), Value((num(h4_113286) / 2.0)), Value(function(w21583, "", 1, {}, 2)), Value((-0.03))}; invoke(t281359, NM(458), SITE(186260), t281360, uint32_t(4)); }); });
return undefined;
}
// function 178122
Value w21625(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113433 = c[0]; 
(void)({ const Value t281746 = p2_113433; ({ const Value t281747[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.1), TX(18168), G.INK22_5923, Value(0.0), Value(0.003)}; invoke(t281746, NM(158), SITE(186429), t281747, uint32_t(8)); }); });
(void)({ const Value t281748 = p2_113433; ({ const Value t281749[] = {Value(0.1), Value(0.05), Value(0.05), Value(0.02), TX(18172), Value(0.0)}; invoke(t281748, NM(247), SITE(186430), t281749, uint32_t(6)); }); });
return undefined;
}
// function 178192
Value w21641(const Call& c) { Globals& G = *now_; (void)c;     Value p_113477 = c[0]; Value w_113478 = c[1]; Value h4_113479 = c[2]; 
(void)({ const Value t281848[] = {p_113477, Value((-0.1)), add(w_113478, Value(0.2)), add(h4_113479, Value(0.2)), TX(17841), Value(0.16)}; call(G.planks3_5899, undefined, t281848, uint32_t(6)); });
(void)({ const Value t281849 = p_113477; ({ const Value t281850[] = {Value(1.02), Value((num(h4_113479) * 0.4)), Value(0.9), Value((num(h4_113479) * 0.5)), ({ const Value t281851 = p_113477; ({ const Value t281852[] = {Value(0.0), Value((num(h4_113479) * 0.4)), Value(0.0), Value((num(h4_113479) * 0.9)), listed({Value(0.0), TX(17842)}), listed({Value(1.0), TX(17971)})}; invoke(t281851, NM(266), SITE(186491), t281852, uint32_t(6)); }); }), TX(17793), Value(0.0), Value(0.05)}; invoke(t281849, NM(158), SITE(186492), t281850, uint32_t(8)); }); });
{ double i_113480 = 0.0;
for (; (i_113480 < 6.0); (i_113480 = (i_113480 + 1.0))) {
(void)({ const Value t281854 = p_113477; ({ const Value t281855[] = {Value((1.1 + (i_113480 * 0.13))), Value(({ double t281857 = (num(h4_113479) * 0.56); (t281857 + (0.015 * num(({ const Value t281856[] = {Value(i_113480)}; call(G.sin11_5926, undefined, t281856, uint32_t(1)); })))); })), Value(0.011), TX(4187), Value(0.0)}; invoke(t281854, NM(143), SITE(186493), t281855, uint32_t(5)); }); });
} }
(void)({ const Value t281858 = p_113477; ({ const Value t281859[] = {Value((-0.1)), Value((-0.1)), add(w_113478, Value(0.2)), Value(((num(h4_113479) * 0.22) + 0.1)), ({ const Value t281860 = p_113477; ({ const Value t281861[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_113479) * 0.22)), listed({Value(0.0), TX(17379)}), listed({Value(1.0), TX(18188)})}; invoke(t281860, NM(266), SITE(186494), t281861, uint32_t(6)); }); }), G.INK22_5923, Value(0.0), Value(0.004)}; invoke(t281858, NM(158), SITE(186495), t281859, uint32_t(8)); }); });
return undefined;
}
// live 178487
Value w21704(const Call& c) { Globals& G = *now_; (void)c;     Value p_113667 = c[0]; Value t_113668 = c[1]; Value q3_113669 = c[2]; 
Value s2_113670 = ({ const Value t282307 = ({ Value t282304; t282304 = ({ const Value t282306 = ({ const Value t282305 = get(q3_113669, NM(329), SITE(186699)); if (t282305.none()) goto L282303; get(t282305, NM(78), SITE(186700)); }); if (t282306.none()) goto L282303; get(t282306, NM(2062), SITE(186701)); }); L282303: t282304; }); truthy(t282307) ? t282307 : Value(object()); }); double all6_113671 = (truthy(({ const Value t282308 = get(s2_113670, NM(76), SITE(186702)); !truthy(t282308) ? t282308 : Value(!equal(get(s2_113670, NM(76), SITE(186703)), TX(3037))); })) ? 402.34 : 400.0); Value u_113672 = ({ const Value t282309[] = {q3_113669, t_113668, Value(0.1), Value(3.6)}; call(G.since_5971, undefined, t282309, uint32_t(4)); }); double v_113673 = (all6_113671 - ((1.0 - num(u_113672)) * 9.6)); double y_113674 = (num(get(q3_113669, NM(221), SITE(186704))) / 2.0);
(void)({ const Value t282310 = p_113667; ({ const Value t282311[] = {Value(0.36), Value((y_113674 - 0.3)), Value(0.24), Value(0.0), TX(18019), Value(0.028)}; invoke(t282310, NM(143), SITE(186705), t282311, uint32_t(6)); }); });
(void)({ const Value t282312 = p_113667; ({ const Value t282313[] = {Value(0.36), Value((y_113674 - 0.3)), Value(0.24), Value(0.0), TX(18263), Value(0.003)}; invoke(t282312, NM(143), SITE(186706), t282313, uint32_t(6)); }); });
{ double i_113677 = 0.0;
for (; (i_113677 < 6.0); (i_113677 = (i_113677 + 1.0))) {
{
double a3_113678 = (((-v_113673) * 4.0) + ((i_113677 * M_PI) / 3.0));
(void)({ const Value t282315 = p_113667; ({ const Value t282316[] = {listed({listed({Value(0.36), Value((y_113674 - 0.3))}), listed({Value((0.36 + (0.225 * num(({ const Value t282317[] = {Value(a3_113678)}; call(G.cos10_5927, undefined, t282317, uint32_t(1)); }))))), Value(((y_113674 - 0.3) + (0.225 * num(({ const Value t282318[] = {Value(a3_113678)}; call(G.sin11_5926, undefined, t282318, uint32_t(1)); })))))})}), TX(4232), Value(0.008)}; invoke(t282315, NM(204), SITE(186707), t282316, uint32_t(3)); }); });
}
} }
(void)({ const Value t282319 = p_113667; ({ const Value t282320[] = {listed({listed({Value(0.36), Value((y_113674 - 0.3))}), listed({Value(0.4), Value((y_113674 + 0.5))})}), TX(1723), Value(0.03)}; invoke(t282319, NM(285), SITE(186708), t282320, uint32_t(3)); }); });
(void)({ const Value t282321 = p_113667; ({ const Value t282322[] = {Value(0.2), Value((y_113674 - 0.035)), Value(0.34), Value(0.13), TX(4547), G.INK22_5923, Value(0.016), Value(0.003)}; invoke(t282321, NM(158), SITE(186709), t282322, uint32_t(8)); }); });
Value T5_113675 = ({ const Value t282325 = ({ const Value t282323 = Value(v_113673); ({ const Value t282324[] = {Value(2.0)}; invoke(t282323, NM(195), SITE(186710), t282324, uint32_t(1)); }); }); ({ const Value t282326[] = {Value(6.0), TX(10)}; invoke(t282325, NM(1129), SITE(186711), t282326, uint32_t(2)); }); });
double a2_113676 = 0.222;
for (Walk t282327(T5_113675); t282327.next();) { Value c2_113679 = t282327.now();
{
if (equal(c2_113679, TX(2873))) {
{
(void)({ const Value t282328 = p_113667; ({ const Value t282329[] = {Value((a2_113676 + 0.004)), Value((y_113674 - 0.004)), Value(0.005), TX(17804), Value(0.0)}; invoke(t282328, NM(143), SITE(186712), t282329, uint32_t(5)); }); });
(void)(a2_113676 = (a2_113676 + 0.014));
continue;
}
}
(void)({ const Value t282330 = p_113667; ({ const Value t282331[] = {Value(a2_113676), Value((y_113674 - 0.015)), Value(0.05), Value(0.09), ({ const Value t282332 = p_113667; ({ const Value t282333[] = {Value(0.0), Value((y_113674 - 0.015)), Value(0.0), Value((y_113674 + 0.075)), listed({Value(0.0), TX(16414)}), listed({Value(0.5), TX(16529)}), listed({Value(1.0), TX(16414)})}; invoke(t282332, NM(266), SITE(186713), t282333, uint32_t(7)); }); }), G.INK22_5923, Value(0.003), Value(0.002)}; invoke(t282330, NM(158), SITE(186714), t282331, uint32_t(8)); }); });
(void)({ const Value t282334 = p_113667; ({ const Value t282335[] = {c2_113679, Value((a2_113676 + 0.025)), Value((y_113674 + 0.004)), Value(0.076), ((a2_113676 > 0.4) ? TX(17864) : TX(5436))}; invoke(t282334, NM(153), SITE(186715), t282335, uint32_t(5)); }); });
(void)(a2_113676 = (a2_113676 + 0.055));
}
}
(void)f6350(p_113667, TX(4747), Value(0.64), Value((y_113674 + 0.19)), Value(0.3), 0.95, ({ Obj* t282336 = object(2); copyInto(t282336, get(G.CUFF_5975, NM(4145), SITE(186716))); t282336->put(NM(145), Value((-1.0))); Value{t282336}; }));
return undefined;
}
// bertdusk 178523
Value w21709(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113690 = c[0]; 
return ({ const Value t282350[] = {Value(1.8), Value(0.0), Value(function(w21710, "", 3, {}, 2)), made(SHAPE(2915), {listed({Value(150.0), Value(132.0), Value(150.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.6)})}), listed({listed({Value(1.0), TX(4660), Value((-16.0)), Value(0.6), Value(0.8)})}), Value(function(w21712, "live", 3, {}, 2)), Value(function(w21714, "over", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t282350, uint32_t(4)); });
}
// tell 179133
Value w21813(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value was_113915 = c[0]; 
Value g_113916 = f5476(was_113915, get(self, NM(78), SITE(187543)));
if (truthy(g_113916)) {
(void)({ Value t283198; t283198 = ({ const Value t283199 = get(self, NM(3636), SITE(187544)); const Value t283200 = get(t283199, NM(2190), SITE(187545)); if (t283200.none()) goto L283197; ({ const Value t283201[] = {g_113916}; call(t283200, t283199, t283201, uint32_t(1)); }); }); L283197: t283198; });
}
return undefined;
}
// seen 179214
Value w21822(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_113931 = c[0]; Value was_113932 = c[1]; Value next3_113933 = c[2]; Value show4_113934 = c[3]; 
Value l_113935 = f6328(a2_113931, was_113932, next3_113933, show4_113934);
for (Walk t283317(l_113935); t283317.next();) { Value f3_113936 = t283317.now();
(void)f6334(get(get(self, NM(3636), SITE(187664)), NM(1555), SITE(187665)), next3_113933, f3_113936);
}
if (truthy(lengthOf(l_113935, SITE(187666)))) {
(void)({ const Value t283318 = l_113935; set(self, NM(526), t283318, SITE(187667)); t283318; });
}
return l_113935;
}
// function 179454
Value w21857(const Call& c) { (void)c;     Value c2_114009 = c[0]; 
return Value(!truthy(get(c2_114009, NM(2009), SITE(188173))));
}
// evening 179506
Value w21876(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t283824 = std::floor((chance() * 1000000000.0)); set(self, NM(137), Value(t283824), SITE(188255)); t283824; });
Value u_114051 = ({ const Value t283825 = self; ({ const Value t283826[] = {TX(3086)}; invoke(t283825, NM(3727), SITE(188256), t283826, uint32_t(1)); }); }); Value l_114052 = get(({ const Value t283827 = self; ({ const Value t283828[] = {TX(3084)}; invoke(t283827, NM(3727), SITE(188257), t283828, uint32_t(1)); }); }), NM(1793), SITE(188258)); Value signed2_114053 = get(({ const Value t283829 = self; ({ const Value t283830[] = {TX(3085)}; invoke(t283829, NM(3727), SITE(188259), t283830, uint32_t(1)); }); }), NM(1793), SITE(188260)); Value own9_114055 = element(get(u_114051, NM(1431), SITE(188261)), 0.0); Value quick2_114056 = ({ Value t283832; t283832 = ({ const Value t283835 = ({ const Value t283833 = signed2_114053; ({ const Value t283834[] = {Value(function(w21878, "", 1, {}, 2))}; invoke(t283833, NM(381), SITE(188262), t283834, uint32_t(1)); }); }); if (t283835.none()) goto L283831; get(t283835, NM(1072), SITE(188263)); }); L283831: t283832; }); Value all6_114057 = ({ const Value t283836 = get(get(self, NM(3636), SITE(188264)), NM(300), SITE(188265)); truthy(t283836) ? t283836 : get(get(self, NM(3636), SITE(188266)), NM(1431), SITE(188267)); });
(void)({ const Value t283837 = get(self, NM(4150), SITE(188268)); ({ const Value t283838[] = {made(SHAPE(2961), {G.STARTS_5135, ({ Obj* t283839 = object(2); copyInto(t283839, f21877(own9_114055)); t283839->put(NM(2353), f5471(u_114051, own9_114055)); Value{t283839}; }), ({ const Value t283840 = l_114052; ({ const Value t283841[] = {Value(function(w21879, "", 1, {}, 2))}; invoke(t283840, NM(16), SITE(188269), t283841, uint32_t(1)); }); }), (truthy(quick2_114056) ? f21877(quick2_114056) : made(SHAPE(1087), {Value(9.0), Value(0.0)})), Value(function(w21880, "info", 1, {all6_114057}, 2))})}; invoke(t283837, NM(477), SITE(188270), t283838, uint32_t(1)); }); });
return undefined;
}
// function 179643
Value w21946(const Call& c) { (void)c;     Value p_114219 = c[0]; Value k_114220 = c[1]; 
return (truthy(p_114219) ? listed({Value(((2.0 * num(k_114220)) + 2.0))}) : Value(array()));
}
// function 179681
Value w21975(const Call& c) { (void)c;     Value g_114273 = c[0]; 
return get(g_114273, NM(2031), SITE(189025));
}
// function 179764
Value w21994(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value me_114304 = c.fn->held_()[0]; const Value l_114306 = c.fn->held_()[1]; const Value q2_114302 = c.fn->held_()[2]; const Value room8_114305 = c.fn->held_()[3]; const Value again4_114303 = c.fn->held_()[4];  Value ok2_114309 = c[0]; 
Box* on13_114311 = box();
if (((!truthy(ok2_114309) || !equal(me_114304, get(self, NM(391), SITE(189123)))) || !truthy(({ const Value t284703 = l_114306; ({ const Value t284704[] = {Value(function(w21995, "", 1, {q2_114302, self}, 2))}; invoke(t284703, NM(331), SITE(189124), t284704, uint32_t(1)); }); })))) {
return undefined;
}
Box* k_114310 = box(Value(0.0));
(void)({ const Value t284705 = get(q2_114302, NM(50), SITE(189125)); set(self, NM(1976), t284705, SITE(189126)); t284705; });
on13_114311->v = Value(function(w21996, "on13", 0, {me_114304, Value(reinterpret_cast<uint64_t>(k_114310), 0), l_114306, q2_114302, room8_114305, Value(reinterpret_cast<uint64_t>(on13_114311), 0), self}, 2));
(void)({ const Value t284707 = ({ const Value t284706[] = {on13_114311->v, Value((truthy(again4_114303) ? 0.0 : 900.0))}; call(global(NM(579), SITE(189127)), undefined, t284706, uint32_t(2)); }); set(self, NM(526), t284707, SITE(189128)); t284707; });
return undefined;
}
// function 180058
Value w22028(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t284867 = G.fresh3_6058; invoke(t284867, NM(547), SITE(189303), nullptr, uint32_t(0)); });
}
// helped 180582
Value w22061(const Call& c) { Globals& G = *now_; (void)c;     Value a2_114411 = c[0]; 
if ((!truthy(a2_114411) && !truthy(G.aided_6084))) {
return undefined;
}
Value was_114412 = G.aided_6084;
(void)(G.aided_6084 = (truthy(({ Value t285242; t285242 = ({ const Value t285243 = a2_114411; if (t285243.none()) goto L285241; get(t285243, NM(128), SITE(189629)); }); L285241: t285242; })) ? a2_114411 : null));
if (truthy(({ const Value t285244 = G.aided_6084; truthy(t285244) ? t285244 : was_114412; }))) {
(void)call(G.pedals_6087, undefined, nullptr, uint32_t(0));
}
for (Walk t285245(({ const Value t285249 = ({ Value t285247; t285247 = ({ const Value t285248 = a2_114411; if (t285248.none()) goto L285246; get(t285248, NM(2055), SITE(189630)); }); L285246: t285247; }); truthy(t285249) ? t285249 : Value(array()); })); t285245.next();) { Value k_114413 = t285245.now();
if (equal(k_114413, TX(8557))) { if (!truthy(G.handOn_6131)) { (void)(G.handSelf_6134 = true);
(void)({ const Value t285250[] = {Value(true)}; call(G.hand6_6135, undefined, t285250, uint32_t(1)); });
 }
 } else { if (((equal(k_114413, TX(2940)) || equal(k_114413, TX(4966))) || equal(k_114413, TX(4804)))) { (void)({ const Value t285251 = G.host3_6020; ({ const Value t285252[] = {TX(4966), made(SHAPE(67), {(equal(k_114413, TX(2940)) ? Value(Jmax(50.0, num(get(get(G.host3_6020, NM(577), SITE(189631)), NM(1907), SITE(189632))))) : ({ const Value t285253 = get(a2_114411, NM(1907), SITE(189633)); truthy(t285253) ? t285253 : Value(0.0); }))})}; invoke(t285251, NM(2387), SITE(189634), t285252, uint32_t(2)); }); });
 } else { (void)({ const Value t285254 = G.host3_6020; ({ const Value t285255[] = {TX(4961), made(SHAPE(67), {Value((equal(k_114413, TX(2797)) ? (-1.0) : 0.0))})}; invoke(t285254, NM(2387), SITE(189635), t285255, uint32_t(2)); }); });
 }
 }
}
return undefined;
}
// function 180760
Value w22083(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_114448 = c.fn->held_()[0];  Value e_114449 = c[0]; 
if (G.passing_6103) {
return undefined;
}
if (truthy(({ const Value t285364 = G.eaten_6106; ({ const Value t285365[] = {get(e_114449, NM(2425), SITE(189741))}; invoke(t285364, NM(58), SITE(189742), t285365, uint32_t(1)); }); }))) {
(void)(G.upAt_6112 = ({ const Value t285366 = global(NM(576), SITE(189743)); invoke(t285366, NM(577), SITE(189744), nullptr, uint32_t(0)); }));
}
Value l_114450 = G.late2_6108;
(void)(G.late2_6108 = null);
if (truthy(({ const Value t285374 = ({ const Value t285370 = ({ const Value t285368 = ({ const Value t285367 = l_114450; !truthy(t285367) ? t285367 : Value(!truthy(G.maybe_6107)); }); !truthy(t285368) ? t285368 : Value(equal(n3_114448, TX(4878))); }); !truthy(t285370) ? t285370 : Value(({ Value t285369 = get(e_114449, NM(2425), SITE(189745)); equal(t285369, get(get(l_114450, NM(247), SITE(189746)), NM(2425), SITE(189747))); })); }); !truthy(t285374) ? t285374 : Value(({ double t285373 = ({ Value t285372 = ({ const Value t285371[] = {e_114449}; call(G.fingerTime_46, undefined, t285371, uint32_t(1)); }); (num(t285372) - num(get(l_114450, NM(54), SITE(189748)))); }); (t285373 <= G.HELD2_6105); })); }))) {
{
(void)({ const Value t285375 = G.eaten_6106; ({ const Value t285376[] = {get(e_114449, NM(2425), SITE(189749))}; invoke(t285375, NM(528), SITE(189750), t285376, uint32_t(1)); }); });
(void)(G.passing_6103 = true);
(void)({ const Value t285377 = get(l_114450, NM(534), SITE(189751)); ({ const Value t285378[] = {({ const Value t285379[] = {TX(4878), made(SHAPE(2979), {get(e_114449, NM(2425), SITE(189752))})}; construct(global(NM(2524), SITE(189753)), t285379, uint32_t(2)); })}; invoke(t285377, NM(2526), SITE(189754), t285378, uint32_t(1)); }); });
(void)(G.passing_6103 = false);
(void)(G.upAt_6112 = Value((-9000000000.0)));
if (equal(get(get(l_114450, NM(127), SITE(189755)), NM(50), SITE(189756)), TX(107))) {
{
(void)({ const Value t285380[] = {get(l_114450, NM(127), SITE(189757)), get(l_114450, NM(247), SITE(189758))}; call(G.handTo_6104, undefined, t285380, uint32_t(2)); });
(void)(G.passing_6103 = true);
(void)({ const Value t285381 = get(l_114450, NM(127), SITE(189759)); ({ const Value t285382[] = {({ const Value t285383[] = {TX(4878), made(SHAPE(2979), {get(e_114449, NM(2425), SITE(189760))})}; construct(global(NM(2524), SITE(189761)), t285383, uint32_t(2)); })}; invoke(t285381, NM(2526), SITE(189762), t285382, uint32_t(1)); }); });
(void)(G.passing_6103 = false);
}
} else {
(void)({ const Value t285384[] = {get(l_114450, NM(127), SITE(189763))}; call(G.owe_6113, undefined, t285384, uint32_t(1)); });
}
return undefined;
}
}
Value m3_114451 = G.maybe_6107;
if ((!truthy(m3_114451) || ({ Value t285385 = get(e_114449, NM(2425), SITE(189764)); !equal(t285385, get(get(m3_114451, NM(247), SITE(189765)), NM(2425), SITE(189766))); }))) {
return undefined;
}
(void)(G.maybe_6107 = null);
(void)({ const Value t285386[] = {get(m3_114451, NM(153), SITE(189768))}; call(global(NM(1250), SITE(189767)), undefined, t285386, uint32_t(1)); });
(void)({ const Value t285387 = get(get(m3_114451, NM(127), SITE(189769)), NM(18), SITE(189770)); ({ const Value t285388[] = {TX(3030)}; invoke(t285387, NM(2444), SITE(189771), t285388, uint32_t(1)); }); });
if (equal(n3_114448, TX(4879))) {
return undefined;
}
if (({ double t285391 = ({ Value t285390 = ({ const Value t285389[] = {e_114449}; call(G.fingerTime_46, undefined, t285389, uint32_t(1)); }); (num(t285390) - num(get(m3_114451, NM(54), SITE(189772)))); }); (t285391 > G.HELD2_6105); })) {
{
(void)({ const Value t285392 = G.eaten_6106; ({ const Value t285393[] = {get(e_114449, NM(2425), SITE(189773))}; invoke(t285392, NM(241), SITE(189774), t285393, uint32_t(1)); }); });
(void)(G.upAt_6112 = ({ const Value t285394 = global(NM(576), SITE(189775)); invoke(t285394, NM(577), SITE(189776), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (equal(get(get(m3_114451, NM(127), SITE(189777)), NM(50), SITE(189778)), TX(107))) {
{
(void)({ const Value t285395[] = {get(m3_114451, NM(127), SITE(189779)), get(m3_114451, NM(247), SITE(189780))}; call(G.handTo_6104, undefined, t285395, uint32_t(2)); });
(void)(G.passing_6103 = true);
(void)({ const Value t285396 = get(m3_114451, NM(127), SITE(189781)); ({ const Value t285397[] = {({ const Value t285398[] = {TX(4878), made(SHAPE(2979), {get(e_114449, NM(2425), SITE(189782))})}; construct(global(NM(2524), SITE(189783)), t285398, uint32_t(2)); })}; invoke(t285396, NM(2526), SITE(189784), t285397, uint32_t(1)); }); });
(void)(G.passing_6103 = false);
}
} else {
(void)({ const Value t285399[] = {get(m3_114451, NM(127), SITE(189785))}; call(G.owe_6113, undefined, t285399, uint32_t(1)); });
}
return undefined;
}
// pro 180829
Value w22088(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_6115, undefined, nullptr, uint32_t(0)), Value(2.0)) && !truthy(get(get(G.S36_6039, NM(1072), SITE(189837)), NM(684), SITE(189838)))));
}
// isHand 181110
Value w22131(const Call& c) { Globals& G = *now_; (void)c;     Value t_114490 = c[0]; 
return ({ const bool t285627 = (less(get(t_114490, NM(1907), SITE(190008)), Value(4.0), 1) || (equal(get(G.S36_6039, NM(1158), SITE(190009)), TX(2859)) && (({ Value t285626 = ({ const Value t285625 = global(NM(576), SITE(190010)); invoke(t285625, NM(577), SITE(190011), nullptr, uint32_t(0)); }); (num(t285626) - num(G.handAt_6132)); }) < 2500.0))); t285627 ? Value(t285627) : ((equal(get(G.S36_6039, NM(1158), SITE(190012)), TX(2859)) && equal(get(t_114490, NM(38), SITE(190013)), Value(0.0))) ? Value((!truthy(G.handOn_6131) || G.pulled_6136)) : G.handOn_6131); });
}
// function 181679
Value w22266(const Call& c) { Globals& G = *now_; (void)c;     Value l_114652 = c[0]; Value n3_114653 = c[1]; 
return glue({TX(18847), n3_114653, TX(14039), (equal(n3_114653, get(G.S36_6039, NM(449), SITE(190556))) ? TX(2490) : TX(2)), TX(18284), get(l_114652, NM(65), SITE(190557)), (truthy(({ const bool t286213 = equal(n3_114653, get(G.S36_6039, NM(449), SITE(190558))); !t286213 ? Value(t286213) : lengthOf(({ const Value t286212[] = {n3_114653, call(G.ruled2_6116, undefined, nullptr, uint32_t(0))}; call(G.changed_4412, undefined, t286212, uint32_t(2)); }), SITE(190559)); })) ? TX(18848) : TX(2)), TX(14484), get(l_114652, NM(49), SITE(190560)), TX(18417)});
}
// function 181726
Value w22296(const Call& c) { (void)c;     Value q2_114704 = c[0]; 
return (truthy(({ const Value t286418 = q2_114704; ({ const Value t286419[] = {TX(4959)}; invoke(t286418, NM(380), SITE(190732), t286419, uint32_t(1)); }); })) ? TX(19016) : element(({ const Value t286416 = q2_114704; ({ const Value t286417[] = {regex(TX(19017), "")}; invoke(t286416, NM(20), SITE(190731), t286417, uint32_t(1)); }); }), 0.0));
}
// function 182563
Value w22464(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t287309 = equal(get(G.S36_6039, NM(1158), SITE(191449)), TX(2859)); !t287309 ? Value(t287309) : call(G.togDemo_6228, undefined, nullptr, uint32_t(0)); });
}
// function 182576
Value w22479(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycBox_6224, undefined, nullptr, uint32_t(0));
}
// function 183222
Value w22517(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t287490 = G.sheet9_6243; !truthy(t287490) ? t287490 : Value(({ Value t287489 = G.laid2_6244; !equal(t287489, call(G.flatWay_6257, undefined, nullptr, uint32_t(0))); })); }))) {
{
(void)(G.openK_6248 = TX(2));
(void)f6419(G.sheet9_6243, Value(true));
}
}
return undefined;
}
void endOf53() {}
extern const Place PLACES53[] = {{(const void*)f41, "townfolk.js:37 put7"},
{(const void*)w59, "townfolk.js:76 function"},
{(const void*)w373, "road.js:155 function"},
{(const void*)f439, "road.js:179 blend4"}, {(const void*)w439, "road.js:179 blend4"},
{(const void*)f644, "carart.js:1381 coat_"},
{(const void*)f677, "carart.js:1444 wheel6"}, {(const void*)w677, "carart.js:1444 wheel6"},
{(const void*)f692, "roadfine.js:19 disc"},
{(const void*)w718, "roadcars.js:115 carried2"},
{(const void*)w770, "figure.js:156 function"},
{(const void*)w843, "figure.js:211 bigball"},
{(const void*)w867, "figure.js:213 flute"},
{(const void*)w959, "wildkin.js:55 function"},
{(const void*)f985, "nature.js:19 tameLeaves"},
{(const void*)w1046, "stationkinds.js:142 function"},
{(const void*)f1102, "restplace.js:23 trace3"},
{(const void*)w1143, "restplace.js:76 function"},
{(const void*)w1290, "stationlocal.js:128 function"},
{(const void*)w1398, "stationwild.js:30 function"},
{(const void*)w1470, "stationwild.js:59 function"},
{(const void*)w1521, "stationrest.js:51 function"},
{(const void*)g1607, "stationmoonrest.js:35 function"}, {(const void*)w1607, "stationmoonrest.js:35 function"},
{(const void*)g1645, "stationplays.js:46 bought"}, {(const void*)w1645, "stationplays.js:46 bought"},
{(const void*)w1744, "stationway.js:58 function"},
{(const void*)w1876, "shopwrecks.js:41 function"},
{(const void*)w1879, "shopwrecks.js:42 function"},
{(const void*)f1933, "roadpaint.js:15 surface"},
{(const void*)w1966, "roadpaint.js:50 function"},
{(const void*)f1969, "roadpaint.js:58 marks"},
{(const void*)w2005, "roadpaint.js:78 function"},
{(const void*)f2254, "roadview.js:601 dust2"}, {(const void*)w2254, "roadview.js:601 dust2"},
{(const void*)f2323, "roadview.js:748 slew"},
{(const void*)f2356, "roadview.js:822 rope3"},
{(const void*)w2480, "roadview.js:845 function"},
{(const void*)f2561, "nevadaview.js:103 footAt2"},
{(const void*)w2601, "nevadaview.js:326 function"},
{(const void*)f2626, "nevadaland.js:67 groves"},
{(const void*)f2641, "nevadaland.js:90 area5"},
{(const void*)w2821, "stalls.js:37 sunshade"},
{(const void*)w2859, "asiaview.js:94 function"},
{(const void*)f2867, "asiaview.js:116 karst"},
{(const void*)f3058, "floridaview.js:115 groves3"},
{(const void*)w3063, "floridaview.js:217 function"},
{(const void*)f3119, "floridaplaces.js:102 spanishhouse"}, {(const void*)w3119, "floridaplaces.js:102 spanishhouse"},
{(const void*)w3124, "floridaplaces.js:116 function"},
{(const void*)w3188, "moontown.js:149 function"},
{(const void*)f3191, "mooncity.js:26 r"},
{(const void*)f3225, "mooncity.js:70 walkers2"},
{(const void*)w3236, "mooncity.js:95 function"},
{(const void*)w3240, "mooncity.js:97 function"},
{(const void*)f3316, "mooncity.js:177 t"},
{(const void*)w3380, "mooncity.js:247 paint"},
{(const void*)f3396, "moonsky.js:33 put2"},
{(const void*)w3439, "moonlockview.js:101 function"},
{(const void*)w3543, "japankit.js:158 function"},
{(const void*)w3575, "japantokyo.js:53 function"},
{(const void*)w3594, "japantokyo.js:97 function"},
{(const void*)w3756, "japansights.js:90 function"},
{(const void*)w3966, "earth.js:83 function"},
{(const void*)f4040, "gallery.js:15 at15"},
{(const void*)f4109, "borewall.js:57 Y"},
{(const void*)f4110, "borewall.js:68 pt"},
{(const void*)f4146, "sites.js:317 line9"},
{(const void*)f4243, "stop.js:55 x"},
{(const void*)w4249, "stop.js:73 function"},
{(const void*)w4279, "form3.js:69 function"},
{(const void*)w4292, "form3.js:102 function"},
{(const void*)w4371, "form3.js:138 function"},
{(const void*)f4420, "houses.js:21 at15"},
{(const void*)f4487, "storypeople.js:29 w"},
{(const void*)f4592, "lines.js:20 lines2"},
{(const void*)f4632, "cliffs.js:17 leaf4"},
{(const void*)w4639, "wetland.js:24 function"},
{(const void*)w4651, "wetland.js:14 function"},
{(const void*)f4690, "skin.js:26 at15"},
{(const void*)f4887, "solid.js:144 see3"},
{(const void*)f4890, "solid.js:150 lamps3"},
{(const void*)f4945, "traffic.js:381 cabface"},
{(const void*)f5066, "scene.js:208 leg2"},
{(const void*)w5180, "builder.js:66 function"},
{(const void*)f5219, "builder.js:14 open11"},
{(const void*)w5246, "builder.js:45 function"},
{(const void*)w5251, "builder.js:47 step"},
{(const void*)f5307, "story.js:530 n3"}, {(const void*)w5307, "story.js:530 n3"},
{(const void*)w5407, "career.js:426 function"},
{(const void*)f5408, "career.js:433 offer"},
{(const void*)w5453, "career.js:717 function"},
{(const void*)w5488, "career.js:800 function"},
{(const void*)f5509, "career.js:863 endWeek"},
{(const void*)w5545, "career.js:923 function"},
{(const void*)w5562, "career.js:931 function"},
{(const void*)w5588, "shopyard.js:7 function"},
{(const void*)w5595, "shopyard.js:26 function"},
{(const void*)w5608, "shoprudy.js:31 function"},
{(const void*)w5746, "shopollie.js:70 function"},
{(const void*)w5762, "shopollie.js:93 function"},
{(const void*)w5764, "shopollie.js:94 function"},
{(const void*)w5871, "shophome.js:63 function"},
{(const void*)f5956, "shopshed.js:151 ribbonAt"},
{(const void*)w5961, "shopshed.js:165 function"},
{(const void*)w5967, "shopshed.js:173 function"},
{(const void*)w6021, "shopshed.js:238 at"},
{(const void*)w6032, "shopshed.js:254 function"},
{(const void*)f6063, "shopshed.js:276 roll4"},
{(const void*)f6073, "shopshed.js:283 mostly"},
{(const void*)w6122, "shopacts.js:23 function"},
{(const void*)f6138, "shopacts.js:44 service"}, {(const void*)w6138, "shopacts.js:44 service"},
{(const void*)w6221, "shoplines.js:39 function"},
{(const void*)w6293, "shopbig.js:24 view"},
{(const void*)f6394, "main.js:162 called2"},
{(const void*)w6438, "main.js:570 function"},
{(const void*)w6493, "units.js:23 s"},
{(const void*)w6643, "draw.js:308 clear"},
{(const void*)w6860, "dials2.js:438 function"},
{(const void*)w6875, "dials.js:25 heat"},
{(const void*)w6919, "dials.js:96 weave"},
{(const void*)w6988, "dials.js:212 live"},
{(const void*)w7000, "dials.js:256 back"},
{(const void*)w7006, "dials.js:276 top"},
{(const void*)w7061, "dials.js:383 function"},
{(const void*)w7075, "dials.js:407 X"},
{(const void*)w7144, "dials.js:500 squat"},
{(const void*)w7198, "clocks.js:23 v"},
{(const void*)w7332, "report.js:17 function"},
{(const void*)w7344, "report.js:27 start"},
{(const void*)w7397, "roadshape.js:16 blend2"},
{(const void*)w7488, "built.js:21 homeAt"},
{(const void*)w7495, "townfolk.js:14 glowOf2"},
{(const void*)w7509, "trains.js:8 n"},
{(const void*)w7512, "puff.js:3 make"},
{(const void*)w7673, "germanchurches.js:17 draw"},
{(const void*)w7696, "germanydom.js:7 bank"},
{(const void*)f7736, "germanydom.js:67 zu"},
{(const void*)w7903, "alpsview.js:77 gondola"},
{(const void*)f7922, "alpsview.js:92 veil4"},
{(const void*)w7933, "alpsview.js:131 chamois"},
{(const void*)w7953, "alpsview.js:150 oldtimers"},
{(const void*)w8043, "germanysights.js:131 interchange"},
{(const void*)w8074, "germanyland.js:15 port"},
{(const void*)w8135, "germanyland.js:145 function"},
{(const void*)w8278, "road.js:244 clock2"},
{(const void*)w8286, "meadow.js:15 straw"},
{(const void*)w8343, "carlines.js:74 soft"},
{(const void*)w8353, "bodylight.js:59 lamp2"},
{(const void*)w8429, "carart.js:1320 function"},
{(const void*)w8550, "roadfast.js:13 wait"},
{(const void*)w8572, "roadfast.js:60 function"},
{(const void*)w8649, "roadsolid.js:52 function"},
{(const void*)w8686, "roadroom.js:67 m3"},
{(const void*)w8723, "roadhand.js:84 function"},
{(const void*)w8737, "roadround.js:5 slow"},
{(const void*)w8951, "figure.js:130 creep"},
{(const void*)w8997, "wildkin.js:92 iguanaReady"},
{(const void*)w9033, "roadside.js:33 shut"},
{(const void*)w9210, "roadstop.js:125 park"},
{(const void*)w9298, "stationrest.js:25 seats"},
{(const void*)g9350, "stationplays.js:94 function"}, {(const void*)w9350, "stationplays.js:94 function"},
{(const void*)w9417, "stationmoon.js:7 function"},
{(const void*)w9612, "stationlife.js:260 bowl"},
{(const void*)w9786, "shopthings.js:1 television"},
{(const void*)w9816, "roadage.js:59 function"},
{(const void*)f10141, "wild.js:146 side7"},
{(const void*)w10291, "shopthings.js:120 hubclock"},
{(const void*)w10304, "shopthings.js:133 robot"},
{(const void*)w10337, "shopwrecks.js:67 function"},
{(const void*)w10443, "light.js:151 street"},
{(const void*)w10574, "alpssights.js:46 function"},
{(const void*)w10583, "alpssights.js:65 function"},
{(const void*)w10785, "alpslittles.js:64 passdogs"},
{(const void*)w10808, "alps.js:29 species"},
{(const void*)w10813, "alps.js:45 function"},
{(const void*)w10846, "nevadaview.js:20 tube3"},
{(const void*)w10942, "nevadaview.js:266 longhorns"},
{(const void*)w10972, "nevadaview.js:295 shoetree"},
{(const void*)w11021, "nevadaland.js:27 aspen"},
{(const void*)w11028, "nevadaland.js:31 utahjuniper"},
{(const void*)w11151, "nevadasights.js:36 function"},
{(const void*)w11180, "nevadasights.js:64 needle"},
{(const void*)w11280, "nevadalittles.js:14 tint"},
{(const void*)w11417, "nevadalittles.js:184 gasruin"},
{(const void*)w11505, "nevada.js:92 function"},
{(const void*)w11696, "africaview.js:14 ripple"},
{(const void*)w11748, "africaview.js:60 function"},
{(const void*)w11931, "asiaview.js:57 function"},
{(const void*)f12138, "asiaplaces.js:197 r"},
{(const void*)w12155, "asiaplaces.js:212 function"},
{(const void*)w12165, "asiaplaces.js:225 horsemen"},
{(const void*)w12228, "africaplaces.js:134 function"},
{(const void*)f12269, "africaplaces.js:180 teeth"},
{(const void*)w12559, "floridaview.js:147 capelight"},
{(const void*)w12586, "floridaview.js:181 seaplane"},
{(const void*)w12638, "floridaview.js:243 bonfire"},
{(const void*)w12653, "floridaview.js:258 pelicanposts"},
{(const void*)w12672, "floridaview.js:279 function"},
{(const void*)f12784, "floridaplaces.js:197 edge5"},
{(const void*)w12850, "floridaplaces.js:258 tubers"},
{(const void*)w12872, "floridaplaces.js:284 morningriders"},
{(const void*)w12957, "florida.js:76 function"},
{(const void*)w12991, "moonlock.js:24 ends3"},
{(const void*)w13002, "moonplace.js:11 function"},
{(const void*)w13015, "moonplace.js:31 airAt"},
{(const void*)w13040, "moonstamp.js:30 text"},
{(const void*)w13194, "mooncity.js:16 b"},
{(const void*)w13350, "moonstation.js:66 glass"},
{(const void*)w13436, "dreamview.js:188 rocks"},
{(const void*)w13556, "japantokyo.js:18 function"},
{(const void*)w13625, "japansights.js:26 face2"},
{(const void*)w13629, "japanplaces.js:12 line3"},
{(const void*)w13631, "japanplaces.js:17 farmhouse"},
{(const void*)w13779, "japanlittles.js:83 walkers"},
{(const void*)f13807, "japanlittles.js:109 one9"}, {(const void*)w13807, "japanlittles.js:109 one9"},
{(const void*)w13837, "japanlittles.js:140 photographers"},
{(const void*)f13866, "japancars.js:44 mat5"},
{(const void*)w13872, "japanview.js:23 S13"},
{(const void*)w13880, "japan.js:4 eve4"},
{(const void*)w13906, "japan.js:43 snow"},
{(const void*)w13947, "stamps.js:11 function"},
{(const void*)w13953, "stamps.js:20 paint_"},
{(const void*)w13997, "stamps.js:76 function"},
{(const void*)w14002, "coarse.js:8 rowOf2"},
{(const void*)w14072, "roofs.js:59 function"},
{(const void*)w14075, "roofs.js:62 function"},
{(const void*)w14171, "borewall.js:4 dim7"},
{(const void*)w14262, "sites.js:133 bars"},
{(const void*)w14317, "sites.js:225 function"},
{(const void*)w14459, "moon.js:62 veil"},
{(const void*)w14565, "moon.js:150 ground"},
{(const void*)w14575, "moon.js:152 function"},
{(const void*)w14653, "moon.js:192 step"},
{(const void*)w14757, "meet.js:1 doors"},
{(const void*)w14832, "skyline.js:10 japan"},
{(const void*)w14887, "scene.js:83 calm"},
{(const void*)w14983, "scene.js:206 function"},
{(const void*)w15007, "scene.js:225 function"},
{(const void*)w15234, "pen.js:25 f"},
{(const void*)w15362, "traffic.js:190 back"},
{(const void*)w15456, "traffic.js:359 back"},
{(const void*)w15592, "traffic.js:607 nose"},
{(const void*)w15625, "traffic.js:654 first"},
{(const void*)w15948, "icons.js:157 bonnet"},
{(const void*)w15949, "icons.js:158 dash"},
{(const void*)w16145, "hoods.js:22 slits"},
{(const void*)w16177, "hoods.js:73 draw"},
{(const void*)w16250, "out.js:40 hump"},
{(const void*)w16393, "moonview.js:61 function"},
{(const void*)f16540, "view.js:11 of3"},
{(const void*)w16551, "view.js:24 shine"},
{(const void*)w16591, "view.js:78 function"},
{(const void*)w16645, "room.js:11 curve4"},
{(const void*)w16703, "young.js:45 before"},
{(const void*)w16724, "eight.js:19 also"},
{(const void*)w16728, "eight.js:48 door"},
{(const void*)w16858, "heat.js:5 SOFT6"},
{(const void*)w16879, "scene.js:121 pose2"},
{(const void*)w16903, "scene.js:147 pickup"},
{(const void*)w16909, "scene.js:153 sit"},
{(const void*)w17018, "scene.js:608 lid"},
{(const void*)w17025, "scene.js:616 arms"},
{(const void*)w17073, "crash.js:68 look"},
{(const void*)w17074, "crash.js:78 thrown"},
{(const void*)w17121, "ride.js:49 under"},
{(const void*)w17141, "strip.js:13 constructor"},
{(const void*)w17153, "strip.js:24 function"},
{(const void*)w17186, "carbook.js:13 th"},
{(const void*)w17226, "profile.js:17 function"},
{(const void*)w17280, "garage.js:81 save"},
{(const void*)w17351, "crowd.js:227 often"},
{(const void*)w17353, "crowd.js:227 function"},
{(const void*)w17466, "surroundlife.js:66 function"},
{(const void*)w17525, "surroundlife.js:128 function"},
{(const void*)w17580, "surroundlife.js:186 function"},
{(const void*)w17583, "surroundlife.js:190 function"},
{(const void*)w17640, "surround.js:39 function"},
{(const void*)w17667, "surround.js:66 function"},
{(const void*)w17675, "surround.js:75 function"},
{(const void*)w17740, "surround.js:144 function"},
{(const void*)w17761, "surround.js:162 function"},
{(const void*)w17788, "surround.js:186 sun_"},
{(const void*)w17877, "station.js:53 scene"},
{(const void*)f17936, "station.js:162 G17"},
{(const void*)w18047, "announcer.js:70 function"},
{(const void*)w18092, "announcer.js:111 duo"},
{(const void*)w18210, "venue.js:54 blind"},
{(const void*)w18212, "venue.js:54 list"},
{(const void*)w18216, "venue.js:64 dry"},
{(const void*)w18289, "venue.js:163 marks"},
{(const void*)w18329, "roadaid.js:8 clamp25"},
{(const void*)w18376, "tour.js:55 end"},
{(const void*)w18399, "tour.js:87 settle"},
{(const void*)w18431, "tour.js:189 laid"},
{(const void*)w18656, "story.js:81 log"},
{(const void*)w18687, "story.js:134 act"},
{(const void*)w18711, "story.js:180 none"},
{(const void*)w18773, "story.js:285 tease"},
{(const void*)w18831, "story.js:383 ask"},
{(const void*)w18848, "story.js:418 set"},
{(const void*)w18850, "story.js:418 tease"},
{(const void*)w18864, "story.js:436 lines"},
{(const void*)w18943, "career.js:113 grown3"},
{(const void*)w19224, "career.js:584 runin"},
{(const void*)w19271, "career.js:638 fits"},
{(const void*)w19381, "career.js:993 function"},
{(const void*)w19393, "career.js:1001 function"},
{(const void*)f19543, "careerrun.js:85 set8"},
{(const void*)w19606, "shoprudy.js:70 function"},
{(const void*)w19623, "shopmarta.js:1 lifting"},
{(const void*)w19699, "shopollie.js:1 DIM"},
{(const void*)w19705, "shopollie.js:1 RARE"},
{(const void*)w19732, "shopunder.js:8 board8"},
{(const void*)w20145, "shopshed.js:54 function"},
{(const void*)w20262, "shopacts.js:166 standBack"},
{(const void*)w20271, "shopacts.js:169 function"},
{(const void*)w20293, "shoplife.js:20 function"},
{(const void*)w20503, "shop.js:32 skip"},
{(const void*)w20715, "shopbig.js:60 function"},
{(const void*)w20755, "shopfilm.js:55 function"},
{(const void*)w20820, "firstplaces.js:117 posts"},
{(const void*)w20830, "firstplaces.js:121 function"},
{(const void*)w20880, "firstevening.js:51 show"},
{(const void*)w20888, "firstevening.js:66 step"},
{(const void*)w20944, "firstevening.js:174 notes"},
{(const void*)w21021, "tin.js:97 function"},
{(const void*)w21042, "tin.js:118 moth"},
{(const void*)w21051, "lastweek.js:40 calendar"},
{(const void*)w21068, "lastweek.js:68 function"},
{(const void*)w21094, "weekcard.js:31 steam3"},
{(const void*)w21166, "weekcard.js:111 function"},
{(const void*)w21294, "weekcard.js:192 function"},
{(const void*)w21329, "storyart.js:24 stars"},
{(const void*)w21391, "storyart.js:84 FLAT3"},
{(const void*)w21443, "storyart.js:108 function"},
{(const void*)w21568, "storyart.js:177 function"},
{(const void*)w21582, "storyart.js:183 function"},
{(const void*)w21625, "storyart.js:196 function"},
{(const void*)w21641, "storyart.js:204 function"},
{(const void*)w21704, "storyart.js:225 live"},
{(const void*)w21709, "storyart.js:228 bertdusk"},
{(const void*)w21813, "careerview.js:79 tell"},
{(const void*)w21822, "careerview.js:100 seen"},
{(const void*)w21857, "careerview.js:146 function"},
{(const void*)w21876, "careerview.js:169 evening"},
{(const void*)w21946, "careerview.js:247 function"},
{(const void*)w21975, "careerview.js:263 function"},
{(const void*)w21994, "storyvoice.js:24 function"},
{(const void*)w22028, "main.js:85 function"},
{(const void*)w22061, "main.js:203 helped"},
{(const void*)w22083, "main.js:235 function"},
{(const void*)w22088, "main.js:250 pro"},
{(const void*)w22131, "main.js:287 isHand"},
{(const void*)w22266, "main.js:401 function"},
{(const void*)w22296, "main.js:415 function"},
{(const void*)w22464, "main.js:552 function"},
{(const void*)w22479, "main.js:552 function"},
{(const void*)w22517, "main.js:679 function"},
{(const void*)endOf53, nullptr}};
extern const size_t PLACED53 = sizeof PLACES53 / sizeof(Place);
