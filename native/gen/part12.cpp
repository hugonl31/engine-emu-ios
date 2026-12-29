#include "game.hpp"
// function 557
Value w8(const Call& c) { (void)c;   const Value seed2_6229 = c.fn->held_()[0]; const Value id_6230 = c.fn->held_()[1]; const Value top2_6225 = c.fn->held_()[2]; const Value L2_6231 = c.fn->held_()[3]; const Value out7_6233 = c.fn->held_()[4]; const Value land_6226 = c.fn->held_()[5];  Value q2_6236 = c[0]; Value i_6237 = c[1]; 
Value end_6239 = ({ const Value t78 = ({ Value t76; t76 = ({ const Value t77 = element(top2_6225, add(i_6237, Value(1.0))); if (t77.none()) goto L75; get(t77, NM(0), SITE(35)); }); L75: t76; }); !t78.none() ? t78 : L2_6231; });
if (((!equal(get(q2_6236, NM(18), SITE(36)), TX(6)) && !equal(get(q2_6236, NM(18), SITE(37)), TX(7))) && !equal(get(q2_6236, NM(18), SITE(38)), TX(8)))) {
{
(void)({ const Value t79 = out7_6233; ({ const Value t80[] = {q2_6236}; invoke(t79, NM(5), SITE(39), t80, uint32_t(1)); }); });
return undefined;
}
}
Value all6_6240 = (equal(get(q2_6236, NM(18), SITE(45)), TX(7)) ? listed({listed({TX(9), ({ const Value t81 = get(land_6226, NM(22), SITE(40)); !t81.none() ? t81 : Value((equal(get(land_6226, NM(1), SITE(43)), TX(12)) ? 0.6 : (equal(get(land_6226, NM(1), SITE(42)), TX(11)) ? 0.5 : (equal(get(land_6226, NM(1), SITE(41)), TX(10)) ? 0.4 : 0.15)))); })})}) : (equal(get(q2_6236, NM(18), SITE(44)), TX(6)) ? listed({listed({TX(13), Value(0.3)})}) : listed({listed({TX(14), Value(0.4)}), listed({TX(15), Value(0.3)}), listed({TX(16), Value(0.3)})})));
Value u_6241 = f9(0.0, seed2_6229, id_6230, i_6237); Value made4_6242 = (equal(get(q2_6236, NM(18), SITE(46)), TX(7)) ? TX(7) : TX(6));
for (Walk t82(all6_6240); t82.next();) { const Value t83 = listOf(t82.now()); Value k_6244 = element(t83, 0.0); Value p_6245 = element(t83, 1.0);
if (less((u_6241 = Value((num(u_6241) - num(p_6245)))), Value(0.0), 0)) {
{
(void)(made4_6242 = k_6244);
break;
}
}
}
(void)({ const Value t84 = out7_6233; ({ const Value t85[] = {({ Obj* t86 = object(3); copyInto(t86, q2_6236); t86->put(NM(20), made4_6242); t86->put(NM(19), ({ Value t87 = get(q2_6236, NM(19), SITE(47)); add(t87, Value((equal(made4_6242, TX(9)) ? 0.15 : (equal(made4_6242, TX(13)) ? (-0.08) : 0.0)))); })); Value{t86}; })}; invoke(t84, NM(5), SITE(48), t85, uint32_t(1)); }); });
if (equal(get(q2_6236, NM(18), SITE(49)), TX(6))) {
{ Value x_6246 = ({ Value t89 = add(get(q2_6236, NM(0), SITE(50)), Value(1200.0)); add(t89, Value((2500.0 * num(f9(1.0, seed2_6229, id_6230, i_6237))))); }); double k_6247 = 0.0;
for (; ({ Value t90 = x_6246; less(t90, Value((num(end_6239) - 900.0)), 0); }); (k_6247 = (k_6247 + 1.0))) {
{
double len_6248 = (180.0 + (700.0 * num(f9((10.0 + (2.0 * k_6247)), seed2_6229, id_6230, i_6237))));
if (less(f9((11.0 + (2.0 * k_6247)), seed2_6229, id_6230, i_6237), Value(0.45), 0)) {
(void)({ const Value t91 = out7_6233; ({ const Value t92[] = {made(SHAPE(1), {x_6246, TX(6), Value(0.14), TX(13)}), ({ Obj* t93 = object(5); t93->put(NM(0), add(x_6246, Value(len_6248))); copyInto(t93, q2_6236); t93->put(NM(0), add(x_6246, Value(len_6248))); t93->put(NM(20), made4_6242); t93->put(NM(19), get(q2_6236, NM(19), SITE(51))); Value{t93}; })}; invoke(t91, NM(5), SITE(52), t92, uint32_t(2)); }); });
}
(void)(x_6246 = ({ Value t94 = x_6246; add(t94, Value(((len_6248 + 1800.0) + (3500.0 * num(f9((12.0 + (2.0 * k_6247)), seed2_6229, id_6230, i_6237)))))); }));
}
} }
}
return undefined;
}
// function 7493
Value w44(const Call& c) { (void)c;   const Value c2_6425 = c.fn->held_()[0];  const Value t405 = listOf(c[0]); Value x_6487 = element(t405, 0.0); Value y_6488 = element(t405, 1.0); Value i_6489 = c[1]; 
return (truthy(i_6489) ? ({ const Value t406 = c2_6425; ({ const Value t407[] = {x_6487, y_6488}; invoke(t406, NM(138), SITE(338), t407, uint32_t(2)); }); }) : ({ const Value t408 = c2_6425; ({ const Value t409[] = {x_6487, y_6488}; invoke(t408, NM(139), SITE(339), t409, uint32_t(2)); }); }));
}
// profile 7769
Value f58(Value sh2_6573) { Globals& G = *now_; 
if (truthy(get(sh2_6573, NM(164), SITE(410)))) {
return get(sh2_6573, NM(164), SITE(411));
}
Value o_6574 = ({ const Value t514 = G.LEVELS_241; ({ const Value t515[] = {Value(function(w59, "", 1, {sh2_6573}, 2))}; invoke(t514, NM(41), SITE(412), t515, uint32_t(1)); }); });
{ try {
(void)({ const Value t517 = o_6574; set(sh2_6573, NM(164), t517, SITE(413)); t517; });
}
 catch (Thrown& t516) { (void)t516; 
} }
return o_6574;
}
// function 8067
Value w85(const Call& c) { (void)c;     Value p_6803 = c[0]; Value i_6804 = c[1]; 
return listed({element(p_6803, 0.0), add(element(p_6803, 1.0), Value(0.004))});
}
// done 8874
Value f132() { Globals& G = *now_; 
if (!truthy(G.c_276)) {
return Value(0.0);
}
if (equal(get(G.c_276, NM(278), SITE(1007)), Value(true))) {
{
(void)(G.n_283 = ({ const Value t1538 = global(NM(282), SITE(1008)); ({ const Value t1539[] = {G.c_276}; invoke(t1538, NM(82), SITE(1009), t1539, uint32_t(1)); }); }));
(void)(G.c_276 = null);
return G.n_283;
}
}
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
for (Walk t1540(G.NAMES_275); t1540.next();) { Value k_7209 = t1540.now();
(void)eraseAt(G.c_276, k_7209);
}
(void)(G.c_276 = null);
return G.n_283;
}
// r 14577
Value w231(const Call& c) { Globals& G = *now_; (void)c;   const Value o_8096 = c.fn->held_()[0];  Value n3_8128 = c[0]; 
return ({ const Value t3607[] = {get(o_8096, NM(72), SITE(2334)), n3_8128}; call(G.hash_29, undefined, t3607, uint32_t(2)); });
}
// function 14760
Value w246(const Call& c) { Globals& G = *now_; (void)c;   const double here3_8234 = num(c.fn->held_()[0]); const double w_8230 = num(c.fn->held_()[1]);  Value q2_8238 = c[0]; 
return ({ const Value t3735 = ({ const bool t3732 = equal(get(q2_8238, NM(9), SITE(2408)), TX(159)); !t3732 ? Value(t3732) : ({ Value t3731 = G.ROOM4_406; element(t3731, get(q2_8238, NM(140), SITE(2409))); }); }); !truthy(t3735) ? t3735 : Value(({ double t3734 = std::fabs(((here3_8234 + (w_8230 / 2.0)) - num(get(q2_8238, NM(81), SITE(2410))))); less(Value(t3734), add(({ Value t3733 = G.ROOM4_406; element(t3733, get(q2_8238, NM(140), SITE(2411))); }), Value((w_8230 / 2.0))), 0); })); });
}
// hold4 16686
Value f264(double q2_8410, double m3_8338, double lim9_8326, Value X_8336, Value H5_8342) { Globals& G = *now_; 
{ double i_8411 = 2.0;
for (; (i_8411 < (m3_8338 - 1.0)); (i_8411 = (i_8411 + 1.0))) {
{
double d_8412 = ((lim9_8326 * q2_8410) * ({ Value t4260 = element(X_8336, i_8411); (num(t4260) - num(element(X_8336, (i_8411 - 1.0)))); }));
(void)({ double t4263 = i_8411; ({ const Value t4262 = ({ const Value t4261[] = {element(H5_8342, i_8411), Value((num(element(H5_8342, (i_8411 - 1.0))) - d_8412)), add(element(H5_8342, (i_8411 - 1.0)), Value(d_8412))}; call(G.clamp_25, undefined, t4261, uint32_t(3)); }); put(H5_8342, Value(t4263), t4262); t4262; }); });
}
} }
{ double i_8413 = (m3_8338 - 2.0);
for (; (i_8413 > 1.0); (i_8413 = (i_8413 - 1.0))) {
{
double d_8414 = ((lim9_8326 * q2_8410) * ({ Value t4265 = element(X_8336, (i_8413 + 1.0)); (num(t4265) - num(element(X_8336, i_8413))); }));
(void)({ double t4268 = i_8413; ({ const Value t4267 = ({ const Value t4266[] = {element(H5_8342, i_8413), Value((num(element(H5_8342, (i_8413 + 1.0))) - d_8414)), add(element(H5_8342, (i_8413 + 1.0)), Value(d_8414))}; call(G.clamp_25, undefined, t4266, uint32_t(3)); }); put(H5_8342, Value(t4268), t4267); t4267; }); });
}
} }
return undefined;
}
// glasses 17404
Value f406(Value c2_9001, Value q2_9002, Value T4_9003, Value o_9004) { Globals& G = *now_; 
if (!truthy(({ const Value t4968[] = {q2_9002}; call(G.glazed_552, undefined, t4968, uint32_t(1)); }))) {
return undefined;
}
const Value t4970 = listOf(({ const Value t4969 = get(q2_9002, NM(217), SITE(3252)); truthy(t4969) ? t4969 : listed({Value(0.0), Value(0.0)}); })); Value x_9005 = element(t4970, 0.0); Value y_9006 = element(t4970, 1.0); const Value t4972 = listOf(({ const Value t4971 = get(q2_9002, NM(509), SITE(3253)); truthy(t4971) ? t4971 : listed({Value(0.0), Value(0.0)}); })); Value a2_9007 = element(t4972, 0.0); Value b_9008 = element(t4972, 1.0); bool old2_9009 = less(get(q2_9002, NM(401), SITE(3254)), Value(2.2), 1); Value e_9010 = ({ const Value t4973[] = {Value(0.3), Value(((num(get(q2_9002, NM(507), SITE(3255))) - num(x_9005)) + 0.01))}; call(G.min_535, undefined, t4973, uint32_t(2)); });
(void)({ const Value t4974 = c2_9001; invoke(t4974, NM(54), SITE(3256), nullptr, uint32_t(0)); });
(void)({ const Value t4975 = c2_9001; ({ const Value t4976[] = {get(q2_9002, NM(169), SITE(3257))}; invoke(t4975, NM(254), SITE(3258), t4976, uint32_t(1)); }); });
if (truthy(get(q2_9002, NM(217), SITE(3259)))) {
{
(void)({ const Value t4978 = ({ const Value t4977[] = {TX(213)}; call(T4_9003, undefined, t4977, uint32_t(1)); }); set(c2_9001, NM(49), t4978, SITE(3260)); t4978; });
(void)({ const Value t4979 = c2_9001; invoke(t4979, NM(132), SITE(3261), nullptr, uint32_t(0)); });
(void)({ const Value t4980 = c2_9001; ({ const Value t4981[] = {add(x_9005, e_9010), add(y_9006, Value(0.1))}; invoke(t4980, NM(139), SITE(3262), t4981, uint32_t(2)); }); });
(void)({ const Value t4982 = c2_9001; ({ const Value t4983[] = {Value((num(x_9005) - (old2_9009 ? 0.1 : 0.27))), add(y_9006, Value(0.085))}; invoke(t4982, NM(138), SITE(3263), t4983, uint32_t(2)); }); });
(void)({ const Value t4984 = c2_9001; ({ const Value t4985[] = {Value((num(x_9005) - (old2_9009 ? 0.1 : 0.16))), Value((num(y_9006) - 0.09))}; invoke(t4984, NM(138), SITE(3264), t4985, uint32_t(2)); }); });
(void)({ const Value t4986 = c2_9001; ({ const Value t4987[] = {add(x_9005, e_9010), Value((num(y_9006) - 0.1))}; invoke(t4986, NM(138), SITE(3265), t4987, uint32_t(2)); }); });
(void)({ const Value t4988 = c2_9001; invoke(t4988, NM(134), SITE(3266), nullptr, uint32_t(0)); });
(void)({ const Value t4990 = (truthy(get(o_9004, NM(206), SITE(3267))) ? TX(214) : ({ const Value t4989[] = {TX(215)}; call(T4_9003, undefined, t4989, uint32_t(1)); })); set(c2_9001, NM(49), t4990, SITE(3268)); t4990; });
(void)({ const Value t4991 = c2_9001; invoke(t4991, NM(132), SITE(3269), nullptr, uint32_t(0)); });
(void)({ const Value t4992 = c2_9001; ({ const Value t4993[] = {add(x_9005, e_9010), add(y_9006, Value(0.075))}; invoke(t4992, NM(139), SITE(3270), t4993, uint32_t(2)); }); });
(void)({ const Value t4994 = c2_9001; ({ const Value t4995[] = {Value((num(x_9005) - (old2_9009 ? 0.07 : 0.2))), add(y_9006, Value(0.06))}; invoke(t4994, NM(138), SITE(3271), t4995, uint32_t(2)); }); });
(void)({ const Value t4996 = c2_9001; ({ const Value t4997[] = {Value((num(x_9005) - (old2_9009 ? 0.07 : 0.13))), Value((num(y_9006) - 0.062))}; invoke(t4996, NM(138), SITE(3272), t4997, uint32_t(2)); }); });
(void)({ const Value t4998 = c2_9001; ({ const Value t4999[] = {add(x_9005, e_9010), Value((num(y_9006) - 0.075))}; invoke(t4998, NM(138), SITE(3273), t4999, uint32_t(2)); }); });
(void)({ const Value t5000 = c2_9001; invoke(t5000, NM(134), SITE(3274), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_9002, NM(509), SITE(3275)))) {
{
(void)({ const Value t5002 = ({ const Value t5001[] = {(truthy(get(o_9004, NM(510), SITE(3276))) ? TX(216) : TX(217))}; call(T4_9003, undefined, t5001, uint32_t(1)); }); set(c2_9001, NM(49), t5002, SITE(3277)); t5002; });
(void)({ const Value t5003 = c2_9001; ({ const Value t5004[] = {Value((num(a2_9007) - 0.1)), Value((num(b_9008) - 0.14)), Value((0.1 + (old2_9009 ? 0.07 : 0.15))), Value(0.28)}; invoke(t5003, NM(235), SITE(3278), t5004, uint32_t(4)); }); });
(void)({ const Value t5006 = ({ const Value t5005[] = {TX(218)}; call(T4_9003, undefined, t5005, uint32_t(1)); }); set(c2_9001, NM(49), t5006, SITE(3279)); t5006; });
(void)({ const Value t5007 = c2_9001; ({ const Value t5008[] = {Value((num(a2_9007) - 0.1)), add(b_9008, Value(0.06)), Value((0.1 + (old2_9009 ? 0.07 : 0.15))), Value(0.06)}; invoke(t5007, NM(235), SITE(3280), t5008, uint32_t(4)); }); });
}
}
(void)({ const Value t5009 = c2_9001; invoke(t5009, NM(61), SITE(3281), nullptr, uint32_t(0)); });
return undefined;
}
// pan 22567
Value w572(const Call& c) { (void)c;   const Value tint4_9742 = c.fn->held_()[0]; const Value area5_9745 = c.fn->held_()[1]; const Value line8_9743 = c.fn->held_()[2]; const Value c2_9739 = c.fn->held_()[3]; const Value w_9740 = c.fn->held_()[4];   
(void)({ Value t7304 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f495(t7304, 0.025, ({ const Value t7303[] = {TX(69)}; call(tint4_9742, undefined, t7303, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ Value t7306 = listed({listed({Value(0.5), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f495(t7306, 0.025, ({ const Value t7305[] = {TX(69)}; call(tint4_9742, undefined, t7305, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ const Value t7307[] = {listed({listed({Value(0.1), Value(0.68)}), listed({Value(0.6), Value(0.68)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.18), Value(0.55)})}), ({ const Value t7308[] = {TX(405)}; call(tint4_9742, undefined, t7308, uint32_t(1)); })}; call(area5_9745, undefined, t7307, uint32_t(2)); });
return undefined;
}
// eyeAt 23634
Value w626(const Call& c) { Globals& G = *now_; (void)c;   const bool near11_9840 = truthy(c.fn->held_()[0]); const double px3_9834 = num(c.fn->held_()[1]); const bool blink2_9857 = truthy(c.fn->held_()[2]); Box* c2_9824 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value ink_9851 = c.fn->held_()[4]; const Value hcol_9850 = c.fn->held_()[5]; const Value iris_10137 = c.fn->held_()[6]; const Value q2_9830 = c.fn->held_()[7];  Value X_10141 = c[0]; Value Y_10142 = c[1]; Value r_10143 = c[2]; 
if ((!near11_9840 && (px3_9834 < 20.0))) {
return undefined;
}
if (blink2_9857) {
{
(void)({ const Value t8763 = c2_9824->v; invoke(t8763, NM(132), SITE(5737), nullptr, uint32_t(0)); });
(void)({ const Value t8764 = c2_9824->v; ({ const Value t8765[] = {Value((num(X_10141) - num(r_10143))), Y_10142}; invoke(t8764, NM(139), SITE(5738), t8765, uint32_t(2)); }); });
(void)({ const Value t8766 = c2_9824->v; ({ const Value t8767[] = {add(X_10141, r_10143), Value((num(Y_10142) - (num(r_10143) * 0.2)))}; invoke(t8766, NM(138), SITE(5739), t8767, uint32_t(2)); }); });
(void)({ const Value t8768 = ink_9851; set(c2_9824->v, NM(131), t8768, SITE(5740)); t8768; });
(void)({ Value t8770 = c2_9824->v; ({ const double t8769 = (num(r_10143) * 0.5); set(t8770, NM(135), Value(t8769), SITE(5741)); t8769; }); });
(void)({ const Value t8771 = c2_9824->v; invoke(t8771, NM(136), SITE(5742), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t8772 = c2_9824->v; invoke(t8772, NM(132), SITE(5743), nullptr, uint32_t(0)); });
(void)({ const Value t8773 = c2_9824->v; ({ const Value t8774[] = {X_10141, Y_10142, Value((num(r_10143) * 1.18)), Value(0.0), Value(G.TAU15_687)}; invoke(t8773, NM(146), SITE(5744), t8774, uint32_t(5)); }); });
(void)({ Value t8777 = c2_9824->v; ({ const Value t8776 = ({ const Value t8775[] = {hcol_9850, TX(453), Value(0.5)}; call(G.blend2_702, undefined, t8775, uint32_t(3)); }); set(t8777, NM(49), t8776, SITE(5745)); t8776; }); });
(void)({ const Value t8778 = c2_9824->v; invoke(t8778, NM(134), SITE(5746), nullptr, uint32_t(0)); });
(void)({ const Value t8779 = c2_9824->v; invoke(t8779, NM(132), SITE(5747), nullptr, uint32_t(0)); });
(void)({ const Value t8780 = c2_9824->v; ({ const Value t8781[] = {X_10141, Y_10142, r_10143, Value(0.0), Value(G.TAU15_687)}; invoke(t8780, NM(146), SITE(5748), t8781, uint32_t(5)); }); });
(void)({ const Value t8782 = iris_10137; set(c2_9824->v, NM(49), t8782, SITE(5749)); t8782; });
(void)({ const Value t8783 = c2_9824->v; invoke(t8783, NM(134), SITE(5750), nullptr, uint32_t(0)); });
(void)({ const Value t8784 = c2_9824->v; invoke(t8784, NM(132), SITE(5751), nullptr, uint32_t(0)); });
if (truthy(({ const Value t8786 = ({ const Value t8785 = get(q2_9830, NM(111), SITE(5752)); !truthy(t8785) ? t8785 : Value(!truthy(get(q2_9830, NM(754), SITE(5753)))); }); truthy(t8786) ? t8786 : get(q2_9830, NM(771), SITE(5754)); }))) {
(void)({ const Value t8787 = c2_9824->v; ({ const Value t8788[] = {X_10141, Y_10142, Value((truthy(get(q2_9830, NM(771), SITE(5755))) ? (num(r_10143) * 0.34) : (num(r_10143) * 0.75))), Value((truthy(get(q2_9830, NM(771), SITE(5756))) ? (num(r_10143) * 0.85) : (num(r_10143) * 0.34))), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t8787, NM(133), SITE(5757), t8788, uint32_t(7)); }); });
} else {
(void)({ const Value t8789 = c2_9824->v; ({ const Value t8790[] = {X_10141, Y_10142, Value((num(r_10143) * 0.74)), Value(0.0), Value(G.TAU15_687)}; invoke(t8789, NM(146), SITE(5758), t8790, uint32_t(5)); }); });
}
(void)({ const Value t8791 = TX(453); set(c2_9824->v, NM(49), t8791, SITE(5759)); t8791; });
(void)({ const Value t8792 = c2_9824->v; invoke(t8792, NM(134), SITE(5760), nullptr, uint32_t(0)); });
if ((px3_9834 > 34.0)) {
{
(void)({ const Value t8793 = c2_9824->v; invoke(t8793, NM(132), SITE(5761), nullptr, uint32_t(0)); });
(void)({ const Value t8794 = c2_9824->v; ({ const Value t8795[] = {add(X_10141, Value((num(r_10143) * 0.3))), add(Y_10142, Value((num(r_10143) * 0.4))), Value((num(r_10143) * 0.28)), Value(0.0), Value(G.TAU15_687)}; invoke(t8794, NM(146), SITE(5762), t8795, uint32_t(5)); }); });
(void)({ const Value t8796 = TX(510); set(c2_9824->v, NM(49), t8796, SITE(5763)); t8796; });
(void)({ const Value t8797 = c2_9824->v; invoke(t8797, NM(134), SITE(5764), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 25439
Value w674(const Call& c) { (void)c;     Value l_10661 = c[0]; 
return element(l_10661, 1.0);
}
// function 26819
Value w745(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_11127 = c.fn->held_()[0];  const Value t11975 = listOf(c[0]); Value x_11164 = element(t11975, 0.0); Value y_11165 = element(t11975, 1.0); Value q2_11166 = c[1]; 
return ({ const Value t11976 = c2_11127; const Value t11977 = element(t11976, (truthy(q2_11166) ? TX(87) : TX(88))); ({ const Value t11978[] = {({ const Value t11979 = self; ({ const Value t11980[] = {x_11164}; invoke(t11979, NM(76), SITE(7680), t11980, uint32_t(1)); }); }), ({ const Value t11981 = self; ({ const Value t11982[] = {y_11165}; invoke(t11981, NM(198), SITE(7681), t11982, uint32_t(1)); }); })}; call(t11977, t11976, t11978, uint32_t(2)); }); });
}
// function 28112
Value w834(const Call& c) { (void)c;     Value a2_11583 = c[0]; 
return ({ const Value t13273 = TX(915); set(a2_11583, NM(10), t13273, SITE(8428)); t13273; });
}
// function 28230
Value w857(const Call& c) { (void)c;   const Value d_11632 = c.fn->held_()[0]; const Value S37_11630 = c.fn->held_()[1];  Value a2_11634 = c[0]; Value i_11635 = c[1]; 
return ({ const Value t13545 = a2_11634; ({ const Value t13546[] = {({ Value t13547 = add(get(d_11632, NM(0), SITE(8612)), Value(0.8)); add(t13547, Value((num(i_11635) * 0.6))); }), get(S37_11630, NM(74), SITE(8613)), made(SHAPE(179), {Value(true)})}; invoke(t13545, NM(886), SITE(8614), t13546, uint32_t(3)); }); });
}
// n 28947
Value w982(const Call& c) { (void)c;     Value S37_11883 = c[0]; 
return ({ const Value t15067 = S37_11883; ({ const Value t15068[] = {Value(3.0), Value(4.0)}; invoke(t15067, NM(887), SITE(9681), t15068, uint32_t(2)); }); });
}
// function 28955
Value w987(const Call& c) { (void)c;     Value a2_11890 = c[0]; 
return ({ const Value t15110 = a2_11890; ({ const Value t15111[] = {TX(655), Value(5.0), made(SHAPE(92), {TX(795)})}; invoke(t15110, NM(890), SITE(9705), t15111, uint32_t(3)); }); });
}
// function 29643
Value w1081(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_12103 = c.fn->held_()[0];  Value a2_12114 = c[0]; Value i_12115 = c[1]; 
return ({ const Value t16816 = a2_12114; ({ const Value t16817[] = {Value(({ double t16818 = (num(D9_12103) - 2.4); (t16818 - (num(i_12115) * 0.7)); })), get(G.Z_938, NM(79), SITE(10808))}; invoke(t16816, NM(886), SITE(10809), t16817, uint32_t(2)); }); });
}
// function 30345
static Sleeper g1154(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_12260 = c.fn->held_()[0]; const Value S37_12259 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18100 = b_12260; ({ const Value t18101[] = {add(element(get(S37_12259, NM(288), SITE(11745)), 1.0), Value(4.0)), get(S37_12259, NM(74), SITE(11746)), made(SHAPE(169), {Value(1.1)})}; invoke(t18100, NM(886), SITE(11747), t18101, uint32_t(3)); }); })});
(void)({ const bool t18102 = true; set(b_12260, NM(896), Value(t18102), SITE(11748)); t18102; });
co_return undefined;
}
Value w1154(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1154(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31173
static Sleeper g1254(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12552 = c[0]; 
Value from3_12553 = ({ const Value t19760 = S37_12552; ({ const Value t19761[] = {TX(35), TX(32)}; invoke(t19760, NM(887), SITE(12784), t19761, uint32_t(2)); }); }); Value o_12554 = ({ const Value t19762 = S37_12552; ({ const Value t19763[] = {({ const Value t19764 = S37_12552; ({ const Value t19765[] = {TX(867), TX(653), TX(699), TX(652), TX(16)}; invoke(t19764, NM(887), SITE(12785), t19765, uint32_t(5)); }); }), from3_12553}; invoke(t19762, NM(888), SITE(12786), t19763, uint32_t(2)); }); }); Value d_12555 = ({ const Value t19766 = S37_12552; ({ const Value t19767[] = {({ const Value t19768 = S37_12552; ({ const Value t19769[] = {G.DOGS_933}; invoke(t19768, NM(887), SITE(12787), t19769, uint32_t(1)); }); }), o_12554}; invoke(t19766, NM(889), SITE(12788), t19767, uint32_t(2)); }); });
(void)({ const Value t19770 = ({ 0.0; undefined; }); set(o_12554, NM(10), t19770, SITE(12789)); t19770; });
(void)(co_await Each{({ const Value t19771 = o_12554; ({ const Value t19772[] = {get(S37_12552, NM(0), SITE(12790)), get(S37_12552, NM(74), SITE(12791)), G.slow_932}; invoke(t19771, NM(886), SITE(12792), t19772, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19773 = S37_12552; ({ const Value t19774[] = {({ const Value t19775[] = {S37_12552, d_12555, ({ const Value t19776 = S37_12552; ({ const Value t19777[] = {Value(2.0), Value(3.0)}; invoke(t19776, NM(887), SITE(12793), t19777, uint32_t(2)); }); })}; call(G.sniff_5342, undefined, t19775, uint32_t(3)); }), ({ const Value t19778 = o_12554; ({ const Value t19779[] = {({ const Value t19780 = S37_12552; ({ const Value t19781[] = {TX(46), TX(743), TX(47)}; invoke(t19780, NM(887), SITE(12794), t19781, uint32_t(3)); }); }), Value(6.0), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t19778, NM(890), SITE(12795), t19779, uint32_t(3)); }); })}; invoke(t19773, NM(232), SITE(12796), t19774, uint32_t(2)); }); })});
if (truthy(({ const Value t19782 = S37_12552; ({ const Value t19783[] = {Value(0.5)}; invoke(t19782, NM(571), SITE(12797), t19783, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t19784 = o_12554; ({ const Value t19785[] = {({ Value t19786 = get(S37_12552, NM(0), SITE(12798)); add(t19786, Value((num(get(o_12554, NM(85), SITE(12799))) * 1.6))); }), get(S37_12552, NM(74), SITE(12800)), G.slow_932}; invoke(t19784, NM(886), SITE(12801), t19785, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19787 = S37_12552; ({ const Value t19788[] = {({ const Value t19789[] = {S37_12552, d_12555, Value(2.0)}; call(G.sniff_5342, undefined, t19789, uint32_t(3)); }), ({ const Value t19790 = o_12554; ({ const Value t19791[] = {TX(663), Value(5.0)}; invoke(t19790, NM(890), SITE(12802), t19791, uint32_t(2)); }); })}; invoke(t19787, NM(232), SITE(12803), t19788, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t19792 = S37_12552; ({ const Value t19793[] = {Value(0.4)}; invoke(t19792, NM(571), SITE(12804), t19793, uint32_t(1)); }); }))) {
{
(void)({ const bool t19794 = true; set(d_12555, NM(891), Value(t19794), SITE(12805)); t19794; });
(void)(co_await Each{({ const Value t19795 = o_12554; ({ const Value t19796[] = {TX(770), Value(3.0)}; invoke(t19795, NM(890), SITE(12806), t19796, uint32_t(2)); }); })});
(void)({ const bool t19797 = false; set(d_12555, NM(891), Value(t19797), SITE(12807)); t19797; });
}
}
(void)(co_await Each{({ const Value t19798 = o_12554; ({ const Value t19799[] = {Value((equal(from3_12553, TX(35)) ? 1.0 : (-1.0))), G.slow_932}; invoke(t19798, NM(892), SITE(12808), t19799, uint32_t(2)); }); })});
co_return undefined;
}
Value w1254(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1254(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// of2 41206
Value f1551(Value k_14239, Value F6_14237) { 
return ({ const Value t24986 = ({ const Value t24984 = F6_14237; ({ const Value t24985[] = {Value(function(w1552, "", 1, {k_14239}, 2))}; invoke(t24984, NM(4), SITE(16385), t24985, uint32_t(1)); }); }); ({ const Value t24987[] = {Value(function(w1553, "", 1, {}, 2))}; invoke(t24986, NM(41), SITE(16386), t24987, uint32_t(1)); }); });
}
// through 41964
Value f1594(Value sp_14516, double r_14517, Value blur3_14518, double turn4_14519, Value ctx_14255, Value tone3_14273, double u_14281, Value base9_14283, Value lv_14268, double fin2_14270, Value P14_14272) { Globals& G = *now_; 
Value m3_14520 = get(sp_14516, NM(1041), SITE(17291)); Value line8_14524 = TX(1504); bool fine_14525 = ((r_14517 * u_14281) > 9.0);

if (truthy(blur3_14518)) {
{
(void)({ const Value t26080 = ctx_14255; invoke(t26080, NM(132), SITE(17292), nullptr, uint32_t(0)); });
(void)({ const Value t26081 = ctx_14255; ({ const Value t26082[] = {Value(0.0), Value(0.0), Value((r_14517 - num(get(m3_14520, NM(182), SITE(17293))))), Value(0.0), Value(G.TAU21_1091)}; invoke(t26081, NM(146), SITE(17294), t26082, uint32_t(5)); }); });
(void)({ const Value t26084 = ({ const Value t26083[] = {(truthy(get(m3_14520, NM(1042), SITE(17295))) ? TX(1523) : f1606(P14_14272))}; call(tone3_14273, undefined, t26083, uint32_t(1)); }); set(ctx_14255, NM(49), t26084, SITE(17296)); t26084; });
(void)({ const double t26085 = ((num(base9_14283) * (truthy(get(m3_14520, NM(1042), SITE(17297))) ? 0.16 : 0.42)) * num(blur3_14518)); set(ctx_14255, NM(151), Value(t26085), SITE(17298)); t26085; });
(void)({ const Value t26086 = ctx_14255; invoke(t26086, NM(134), SITE(17299), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t26087 = get(m3_14520, NM(207), SITE(17300)); !truthy(t26087) ? t26087 : Value(!truthy(element(get(m3_14520, NM(207), SITE(17301)), 2.0))); }))) {
(void)f1599(m3_14520, fine_14525, base9_14283, ctx_14255, line8_14524, lv_14268, tone3_14273, fin2_14270, blur3_14518, turn4_14519, u_14281);
}
if (truthy(get(m3_14520, NM(1042), SITE(17302)))) {
{
(void)({ const Value t26088 = ctx_14255; invoke(t26088, NM(54), SITE(17303), nullptr, uint32_t(0)); });
(void)({ const Value t26089 = ctx_14255; ({ const Value t26090[] = {Value(r_14517), Value(r_14517)}; invoke(t26089, NM(128), SITE(17304), t26090, uint32_t(2)); }); });
(void)({ const Value t26092 = ({ const Value t26091[] = {TX(1524)}; call(tone3_14273, undefined, t26091, uint32_t(1)); }); set(ctx_14255, NM(131), t26092, SITE(17305)); t26092; });
(void)({ const double t26094 = ({ double t26093 = (num(base9_14283) * (fine_14525 ? 0.95 : 0.7)); (t26093 * (1.0 - (num(blur3_14518) * 0.9))); }); set(ctx_14255, NM(151), Value(t26094), SITE(17306)); t26094; });
if (equal(lv_14268, Value(2.0))) {
{
(void)({ const Value t26096 = ({ const Value t26095[] = {TX(1525)}; call(tone3_14273, undefined, t26095, uint32_t(1)); }); set(ctx_14255, NM(131), t26096, SITE(17307)); t26096; });
(void)({ const double t26097 = (Jmax(0.62, (1.1 / u_14281)) / r_14517); set(ctx_14255, NM(135), Value(t26097), SITE(17308)); t26097; });
(void)({ const Value t26098 = ctx_14255; ({ const Value t26099[] = {element(sp_14516, 0.0)}; invoke(t26098, NM(136), SITE(17309), t26099, uint32_t(1)); }); });
(void)({ const Value t26101 = ({ const Value t26100[] = {TX(1524)}; call(tone3_14273, undefined, t26100, uint32_t(1)); }); set(ctx_14255, NM(131), t26101, SITE(17310)); t26101; });
}
}
(void)({ const double t26102 = (Jmax(0.3, (0.55 / u_14281)) / r_14517); set(ctx_14255, NM(135), Value(t26102), SITE(17311)); t26102; });
(void)({ const Value t26103 = ctx_14255; ({ const Value t26104[] = {element(sp_14516, (fine_14525 ? 0.0 : 1.0))}; invoke(t26103, NM(136), SITE(17312), t26104, uint32_t(1)); }); });
(void)({ const Value t26105 = ctx_14255; invoke(t26105, NM(61), SITE(17313), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t26106 = ctx_14255; invoke(t26106, NM(54), SITE(17314), nullptr, uint32_t(0)); });
(void)({ const Value t26107 = ctx_14255; ({ const Value t26108[] = {Value(r_14517), Value(r_14517)}; invoke(t26107, NM(128), SITE(17315), t26108, uint32_t(2)); }); });
(void)({ const Value t26111 = f1597(listed({({ const Value t26109[] = {f1606(P14_14272), TX(252), Value(0.3)}; call(G.mix4_1122, undefined, t26109, uint32_t(3)); }), f1606(P14_14272), ({ const Value t26110[] = {f1606(P14_14272), TX(1476), Value(0.35)}; call(G.mix4_1122, undefined, t26110, uint32_t(3)); })}), Value(1.0), ctx_14255, tone3_14273); set(ctx_14255, NM(49), t26111, SITE(17316)); t26111; });
(void)({ const double t26112 = (num(base9_14283) * (1.0 - (num(blur3_14518) * 0.85))); set(ctx_14255, NM(151), Value(t26112), SITE(17317)); t26112; });
(void)({ const Value t26113 = ctx_14255; ({ const Value t26114[] = {get(m3_14520, NM(542), SITE(17318)), TX(194)}; invoke(t26113, NM(134), SITE(17319), t26114, uint32_t(2)); }); });
(void)({ const Value t26117 = (less(({ const Value t26116[] = {f1606(P14_14272)}; call(G.lumOf_1130, undefined, t26116, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t26115[] = {TX(1526)}; call(tone3_14273, undefined, t26115, uint32_t(1)); }) : line8_14524); set(ctx_14255, NM(131), t26117, SITE(17320)); t26117; });
(void)({ const double t26118 = ((equal(lv_14268, Value(2.0)) ? 0.8 : 0.6) / (u_14281 * r_14517)); set(ctx_14255, NM(135), Value(t26118), SITE(17321)); t26118; });
(void)({ const double t26120 = ({ double t26119 = (num(base9_14283) * 0.8); (t26119 * (1.0 - num(blur3_14518))); }); set(ctx_14255, NM(151), Value(t26120), SITE(17322)); t26120; });
(void)({ const Value t26121 = ctx_14255; ({ const Value t26122[] = {get(m3_14520, NM(542), SITE(17323))}; invoke(t26121, NM(136), SITE(17324), t26122, uint32_t(1)); }); });
(void)({ const Value t26123 = ctx_14255; invoke(t26123, NM(61), SITE(17325), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t26124 = get(m3_14520, NM(207), SITE(17326)); !truthy(t26124) ? t26124 : element(get(m3_14520, NM(207), SITE(17327)), 2.0); }))) {
(void)f1599(m3_14520, fine_14525, base9_14283, ctx_14255, line8_14524, lv_14268, tone3_14273, fin2_14270, blur3_14518, turn4_14519, u_14281);
}
(void)f1595(Value(function(w1601, "", 0, {m3_14520, Value(r_14517), base9_14283, ctx_14255, lv_14268, tone3_14273, line8_14524, Value(fine_14525), P14_14272, Value(u_14281)}, 2)), ctx_14255, turn4_14519);
return undefined;
}
// rag 42135
double f1608(double m3_14585) { 
double z_14586 = (std::sin(((m3_14585 * 127.1) + 3.7)) * 43758.5);
return (z_14586 - std::floor(z_14586));
}
// function 43805
Value w1697(const Call& c) { (void)c;   const Value z_15231 = c.fn->held_()[0]; const Value noise3_15199 = c.fn->held_()[1]; const Value sd_15203 = c.fn->held_()[2];  Value X_15232 = c[0]; 
return Value(({ double t27552 = (num(z_15231) - 0.2); (t27552 - (0.1 * num(({ const Value t27551[] = {sd_15203, Value((1754.0 + double(i32(num(z_15231)) | i32(0.0)))), Value((num(X_15232) / 5.0))}; call(noise3_15199, undefined, t27551, uint32_t(3)); })))); }));
}
// function 45753
Value w1794(const Call& c) { (void)c;   const Value a2_16203 = c.fn->held_()[0];  Value q2_16242 = c[0]; 
return Value((equal(get(q2_16242, NM(9), SITE(19079)), TX(1587)) && less(get(a2_16203, NM(1181), SITE(19080)), Value(0.015), 1)));
}
// w 48855
Value f1856(double x_16856, double n3_16857) { 
double i_16858 = Jmin((n3_16857 - 2.0), std::floor(x_16856)); double t_16859 = (x_16856 - i_16858); double u_16860 = (1.0 - t_16859);
return listed({Value(i_16858), Value(((((-0.5) * t_16859) * u_16860) * u_16860)), Value((1.0 + ((t_16859 * t_16859) * ((1.5 * t_16859) - 2.5)))), Value((1.0 + ((u_16860 * u_16860) * ((1.5 * u_16860) - 2.5)))), Value(((((-0.5) * u_16860) * t_16859) * t_16859))});
}
// top2 50161
Value f1877(double up6_17382, double sh2_17383, Box* c2_17093, Value P15_17366, double Y2_17361, double nn_17365, double q2_17363, Value world_17095, Box* i_17357) { 
(void)({ const Value t32064 = c2_17093->v; ({ const Value t32065[] = {add(element(P15_17366, 0.0), Value(sh2_17383)), Value(Y2_17361)}; invoke(t32064, NM(139), SITE(20859), t32065, uint32_t(2)); }); });
double y02_17384 = Y2_17361;
{ double j_17385 = 1.0;
for (; (j_17385 <= nn_17365); (j_17385 = (j_17385 + 1.0))) {
{
double u_17386 = ((j_17385 - 0.5) / nn_17365); double env_17387 = Jpow(std::sin((M_PI * u_17386)), 0.7); double hj_17388 = (((q2_17363 * env_17387) * (0.5 + (1.15 * num(f1876((30.0 + j_17385), world_17095, i_17357))))) * up6_17382); double y12_17389 = ((j_17385 == nn_17365) ? Y2_17361 : (Y2_17361 - ({ double t32067 = ((q2_17363 * up6_17382) * Jpow(std::sin(((M_PI * j_17385) / nn_17365)), 0.8)); (t32067 * (0.28 + (0.4 * num(f1876((50.0 + j_17385), world_17095, i_17357))))); }))); Value a3_17390 = add(element(P15_17366, (j_17385 - 1.0)), Value(sh2_17383)); Value b1_17391 = add(element(P15_17366, j_17385), Value(sh2_17383)); double yt_17392 = (Jmin(y02_17384, y12_17389) - (hj_17388 * 0.62));
(void)({ const Value t32068 = c2_17093->v; ({ const Value t32069[] = {Value((num(a3_17390) - ((num(b1_17391) - num(a3_17390)) * 0.06))), Value(yt_17392), add(b1_17391, Value(((num(b1_17391) - num(a3_17390)) * 0.06))), Value(yt_17392), b1_17391, Value(y12_17389)}; invoke(t32068, NM(334), SITE(20860), t32069, uint32_t(6)); }); });
(void)(y02_17384 = y12_17389);
}
} }
return undefined;
}
// flyer 50222
Value f1881(Value turn5_17423, double clear_17424, Box* time_17108, Value world_17095, Box* view10_17127, Box* here3_17117, Value box10_17094, Box* w_17098, Box* f3_17114, Value st4_17096, Box* yh_17122, Box* L2_17146, Box* c2_17093, Value h4_17099) { Globals& G = *now_; 
double P15_17425 = 260.0; double n3_17426 = std::floor((num(time_17108->v) / P15_17425)); double u_17427 = ((((num(time_17108->v) / P15_17425) - n3_17426) * 1.9) - 0.1); Value r_17428 = (truthy(get(get(world_17095, NM(62), SITE(20889)), NM(1308), SITE(20890))) ? Value(1.0) : ({ const Value t32131[] = {get(world_17095, NM(72), SITE(20888)), Value(850.0), Value(n3_17426)}; call(G.hash_29, undefined, t32131, uint32_t(3)); })); Value jet_17429 = (equal(({ Value t32134; t32134 = ({ const Value t32135 = get(world_17095, NM(1377), SITE(20893)); if (t32135.none()) goto L32133; get(t32135, NM(86), SITE(20894)); }); L32133: t32134; }), Value(n3_17426)) ? get(world_17095, NM(1377), SITE(20891)) : ({ const Value t32132 = made(SHAPE(365), {Value(n3_17426), view10_17127->v}); set(world_17095, NM(1377), t32132, SITE(20892)); t32132; }));
if (((((u_17427 > 0.0) && (u_17427 < 1.0)) && less(r_17428, Value(0.75), 0)) && less(get(here3_17117->v, NM(159), SITE(20895)), Value(0.7), 0))) {
{
double dir_17432 = (less(r_17428, Value(0.37), 0) ? 1.0 : (-1.0)); Value way2_17433 = add(({ const Value t32136 = Value(function(w1882, "", 1, {}, 2)); ({ const Value t32137[] = {Value((num(get(jet_17429, NM(288), SITE(20896))) - num(view10_17127->v)))}; call(t32136, undefined, t32137, uint32_t(1)); }); }), Value(((dir_17432 * (u_17427 - 0.5)) * 1.7))); Value X_17434 = ({ Value t32140 = ({ Value t32138 = get(box10_17094, NM(0), SITE(20897)); add(t32138, Value((num(w_17098->v) / 2.0))); }); add(t32140, Value((num(f3_17114->v) * num((truthy(get(st4_17096, NM(40), SITE(20898))) ? way2_17433 : Value(std::tan(num(({ const Value t32139[] = {way2_17433, Value((-1.3)), Value(1.3)}; call(G.clamp_25, undefined, t32139, uint32_t(3)); }))))))))); }); double Y2_17435 = (num(yh_17122->v) - ({ double t32143 = (num(f3_17114->v) * std::tan((0.19 + (0.15 * num(({ const Value t32141[] = {get(world_17095, NM(72), SITE(20899)), Value(851.0), Value(n3_17426)}; call(G.hash_29, undefined, t32141, uint32_t(3)); })))))); (t32143 / (truthy(get(st4_17096, NM(40), SITE(20900))) ? 1.0 : std::cos(num(({ const Value t32142[] = {way2_17433, Value((-1.3)), Value(1.3)}; call(G.clamp_25, undefined, t32142, uint32_t(3)); }))))); }));
if (less(get(L2_17146->v, NM(179), SITE(20901)), Value(0.98), 0)) {
{
double len2_17437 = ({ double t32145 = (num(f3_17114->v) * 0.135); (t32145 * num(add(Value(0.4), ({ const Value t32144[] = {get(world_17095, NM(72), SITE(20902)), Value(852.0), Value(n3_17426)}; call(G.hash_29, undefined, t32144, uint32_t(3)); })))); }); Value g_17438 = ({ const Value t32146 = c2_17093->v; ({ const Value t32147[] = {X_17434, Value(0.0), Value((num(X_17434) - (dir_17432 * len2_17437))), Value(0.0)}; invoke(t32146, NM(225), SITE(20903), t32147, uint32_t(4)); }); });
Value tint4_17439 = element(({ const Value t32148 = L2_17146->v; ({ const Value t32149[] = {Value((({ double t32150 = (num(X_17434) - num(get(box10_17094, NM(0), SITE(20904)))); (t32150 - (num(w_17098->v) / 2.0)); }) / num(f3_17114->v))), Value(({ double t32151 = std::atan(((num(yh_17122->v) - Y2_17435) / num(f3_17114->v))); (t32151 / G.RAD7_1376); })), Value(1.0)}; invoke(t32148, NM(159), SITE(20905), t32149, uint32_t(3)); }); }), 1.0);
(void)({ const Value t32152 = g_17438; ({ const Value t32153[] = {Value(0.0), ({ const Value t32154[] = {tint4_17439, Value((0.8 * (1.0 - num(get(L2_17146->v, NM(179), SITE(20906))))))}; call(G.css_1312, undefined, t32154, uint32_t(2)); })}; invoke(t32152, NM(226), SITE(20907), t32153, uint32_t(2)); }); });
(void)({ const Value t32155 = g_17438; ({ const Value t32156[] = {Value(1.0), ({ const Value t32157[] = {tint4_17439, Value(0.0)}; call(G.css_1312, undefined, t32157, uint32_t(2)); })}; invoke(t32155, NM(226), SITE(20908), t32156, uint32_t(2)); }); });
(void)({ const Value t32158 = g_17438; set(c2_17093->v, NM(131), t32158, SITE(20909)); t32158; });
(void)({ const double t32159 = 1.0; set(c2_17093->v, NM(135), Value(t32159), SITE(20910)); t32159; });
(void)({ const Value t32160 = c2_17093->v; invoke(t32160, NM(132), SITE(20911), nullptr, uint32_t(0)); });
(void)({ const Value t32161 = c2_17093->v; ({ const Value t32162[] = {Value((num(X_17434) - (dir_17432 * 3.0))), Value(Y2_17435)}; invoke(t32161, NM(139), SITE(20912), t32162, uint32_t(2)); }); });
(void)({ const Value t32163 = c2_17093->v; ({ const Value t32164[] = {Value((num(X_17434) - (dir_17432 * len2_17437))), Value((Y2_17435 + (len2_17437 * 0.03)))}; invoke(t32163, NM(138), SITE(20913), t32164, uint32_t(2)); }); });
(void)({ const Value t32165 = c2_17093->v; invoke(t32165, NM(136), SITE(20914), nullptr, uint32_t(0)); });
(void)({ Value t32168 = c2_17093->v; ({ const Value t32167 = ({ const Value t32166[] = {G.WHITE8_1386, Value((0.6 * (1.0 - num(get(L2_17146->v, NM(179), SITE(20915))))))}; call(G.css_1312, undefined, t32166, uint32_t(2)); }); set(t32168, NM(49), t32167, SITE(20916)); t32167; }); });
(void)({ const Value t32169 = c2_17093->v; ({ const Value t32170[] = {Value((num(X_17434) - 1.0)), Value((Y2_17435 - 0.5)), Value(2.2), Value(1.0)}; invoke(t32169, NM(235), SITE(20917), t32170, uint32_t(4)); }); });
}
}
if (less(get(L2_17146->v, NM(179), SITE(20918)), Value(0.05), 1)) {
{
double b_17440 = Jmod(num(time_17108->v), 1.2);
(void)({ Value t32174 = c2_17093->v; ({ const Value t32173 = ({ const Value t32171[] = {((b_17440 < 0.09) ? G.WHITE8_1386 : G.RED4_1387), Value((num(({ const Value t32172[] = {get(L2_17146->v, NM(179), SITE(20919)), Value(0.05), Value(0.9)}; call(G.ease_28, undefined, t32172, uint32_t(3)); })) * ((b_17440 < 0.09) ? 0.95 : 0.55)))}; call(G.css_1312, undefined, t32171, uint32_t(2)); }); set(t32174, NM(49), t32173, SITE(20920)); t32173; }); });
(void)({ const Value t32175 = c2_17093->v; ({ const Value t32176[] = {Value((num(X_17434) - 0.8)), Value((Y2_17435 - 0.8)), Value(1.6), Value(1.6)}; invoke(t32175, NM(235), SITE(20921), t32176, uint32_t(4)); }); });
}
}
}
}
double m3_17430 = std::floor((num(time_17108->v) / 700.0)); double q2_17431 = (({ double t32178 = ((num(time_17108->v) - (m3_17430 * 700.0)) - 80.0); (t32178 - (500.0 * num(({ const Value t32177[] = {get(world_17095, NM(72), SITE(20922)), Value(853.0), Value(m3_17430)}; call(G.hash_29, undefined, t32177, uint32_t(3)); })))); }) / 0.7);
if (((((q2_17431 > 0.0) && (q2_17431 < 1.0)) && (clear_17424 > 0.05)) && !truthy(get(get(world_17095, NM(62), SITE(20923)), NM(1308), SITE(20924))))) {
{
Value X_17441 = add(({ Value t32180 = get(box10_17094, NM(0), SITE(20925)); add(t32180, Value((num(w_17098->v) * (0.2 + (0.6 * num(({ const Value t32179[] = {get(world_17095, NM(72), SITE(20926)), Value(854.0), Value(m3_17430)}; call(G.hash_29, undefined, t32179, uint32_t(3)); }))))))); }), Value((q2_17431 * 70.0))); Value Y2_17442 = add(({ Value t32181 = get(box10_17094, NM(33), SITE(20927)); add(t32181, Value((num(h4_17099) * 0.12))); }), Value((q2_17431 * 26.0)));
(void)({ Value t32185 = c2_17093->v; ({ const Value t32184 = ({ const Value t32182[] = {G.WHITE8_1386, Value(((0.7 * std::sin((q2_17431 * M_PI))) * num(({ const Value t32183[] = {Value((clear_17424 * 1.4))}; call(G.clamp_25, undefined, t32183, uint32_t(1)); }))))}; call(G.css_1312, undefined, t32182, uint32_t(2)); }); set(t32185, NM(131), t32184, SITE(20928)); t32184; }); });
(void)({ const double t32186 = 1.0; set(c2_17093->v, NM(135), Value(t32186), SITE(20929)); t32186; });
(void)({ const Value t32187 = c2_17093->v; invoke(t32187, NM(132), SITE(20930), nullptr, uint32_t(0)); });
(void)({ const Value t32188 = c2_17093->v; ({ const Value t32189[] = {X_17441, Y2_17442}; invoke(t32188, NM(139), SITE(20931), t32189, uint32_t(2)); }); });
(void)({ const Value t32190 = c2_17093->v; ({ const Value t32191[] = {Value((num(X_17441) - 26.0)), Value((num(Y2_17442) - 9.6))}; invoke(t32190, NM(138), SITE(20932), t32191, uint32_t(2)); }); });
(void)({ const Value t32192 = c2_17093->v; invoke(t32192, NM(136), SITE(20933), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 51326
Value w1946(const Call& c) { (void)c;   const Value l_17919 = c.fn->held_()[0];  Value a2_17945 = c[0]; Value __17946 = c[1]; Value i_17947 = c[2]; 
return ((Jmod(num(i_17947), 5.0) == 3.0) ? Value(Jmax(num(a2_17945), num(element(l_17919, i_17947)))) : a2_17945);
}
// lum2 52920
Value f2054(Value X_18721, Box* L2_17146, Value hot4_18710) { Globals& G = *now_; 
return ({ const Value t35887[] = {Value(({ double t35889 = (0.55 + (0.45 * (1.0 - num(get(L2_17146->v, NM(292), SITE(23047)))))); (t35889 + (0.45 * num(({ const Value t35888[] = {X_18721}; call(hot4_18710, undefined, t35888, uint32_t(1)); })))); }))}; call(G.clamp_25, undefined, t35887, uint32_t(1)); });
}
// span6 53317
Value f2088(double z2_18934, Box* s2_17116, Box* carX_17120, Value box10_17094, Box* dz_17106, Box* f3_17114, Box* right_17124) { 
return listed({Value(((num(s2_17116->v) - (({ double t36662 = (num(carX_17120->v) - num(get(box10_17094, NM(0), SITE(23503)))); (t36662 * num(add(Value(z2_18934), dz_17106->v))); }) / num(f3_17114->v))) - 1.0)), add(add(s2_17116->v, Value((({ double t36663 = (num(right_17124->v) - num(carX_17120->v)); (t36663 * num(add(Value(z2_18934), dz_17106->v))); }) / num(f3_17114->v)))), Value(1.0))});
}
// get 49922
Value w2125(const Call& c) { (void)c;   const Value q2_19127 = c.fn->held_()[0]; const Value v2_19128 = c.fn->held_()[1];   
Value w2_19129 = ({ const Value t36754 = ({ const Value t36752 = ({ const Value t36750 = ({ const Value t36748 = get(construct(global(NM(1457), SITE(23542)), nullptr, uint32_t(0)), NM(1458), SITE(23543)); ({ const Value t36749[] = {TX(1718)}; invoke(t36748, NM(45), SITE(23544), t36749, uint32_t(1)); }); }); ({ const Value t36751[] = {Value(2.0), Value(4.0)}; invoke(t36750, NM(187), SITE(23545), t36751, uint32_t(2)); }); }); ({ const Value t36753[] = {Value(function(w2126, "", 1, {}, 2))}; invoke(t36752, NM(41), SITE(23546), t36753, uint32_t(1)); }); }); ({ const Value t36755[] = {TX(1719)}; invoke(t36754, NM(42), SITE(23547), t36755, uint32_t(1)); }); });
(void)({ Value t36759 = global(NM(1455), SITE(23549)); Value t36760 = add(add(q2_19127, TX(183)), w2_19129); ({ const Value t36758 = add(({ const Value t36757 = ({ Value t36756 = global(NM(1455), SITE(23548)); element(t36756, add(add(q2_19127, TX(183)), w2_19129)); }); truthy(t36757) ? t36757 : Value(0.0); }), Value(1.0)); put(t36759, t36760, t36758); t36758; }); });
return v2_19128;
}
// function 50384
Value w2141(const Call& c) { (void)c;   Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_19234 = c[0]; 
return Value(((equal(get(i_19234, NM(9), SITE(23653)), TX(42)) && less(Value((num(get(i_19234, NM(81), SITE(23654))) - 260.0)), X12_17222->v, 0)) && less(add(get(i_19234, NM(82), SITE(23655)), Value(260.0)), X02_17221->v, 1)));
}
// tint4 56817
Value f2257(Value q2_19853, Value mixc12_19830, Value L2_19828, Value glowK_19837, Value K_19821, Value z_19833) { 
return f2256(({ const Value t38034[] = {({ const Value t38035[] = {({ const Value t38036 = L2_19828; ({ const Value t38037[] = {q2_19853}; invoke(t38036, NM(229), SITE(24469), t38037, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.46 * num(glowK_19837)))}; call(mixc12_19830, undefined, t38035, uint32_t(3)); }), get(L2_19828, NM(62), SITE(24470)), Value((0.24 * (1.0 - num(get(L2_19828, NM(223), SITE(24471))))))}; call(mixc12_19830, undefined, t38034, uint32_t(3)); }), mixc12_19830, L2_19828, K_19821, z_19833);
}
// function 57033
Value w2275(const Call& c) { (void)c;     Value q2_20009 = c[0]; 
return Value((truthy(get(q2_20009, NM(1037), SITE(24638))) ? 1.0 : 0.0));
}
// function 67717
Value w2568(const Call& c) { (void)c;   const Value stacks2_22050 = c.fn->held_()[0]; const bool isles2_22049 = truthy(c.fn->held_()[1]);  Value q2_22067 = c[0]; 
return ({ const Value t42566 = (truthy(stacks2_22050) ? get(q2_22067, NM(1514), SITE(27257)) : (isles2_22049 ? get(q2_22067, NM(1110), SITE(27258)) : get(q2_22067, NM(1515), SITE(27259)))); truthy(t42566) ? t42566 : Value(0.0); });
}
// ranks 70011
Value f2642(Value K_22721, Value z_22722, Value i0_22723, Value N8_22724, Value x02_22725, Value dx_22726, Value SP_22727, Value Y_22728) { Globals& G = *now_; 
const Value t43978 = K_22721; needObject(t43978); Value c2_22729 = get(t43978, NM(99), SITE(28097)); Value L2_22730 = get(t43978, NM(190), SITE(28098)); Value css11_22731 = get(t43978, NM(188), SITE(28099)); Value mixc12_22732 = get(t43978, NM(189), SITE(28100)); Value tone3_22733 = get(t43978, NM(248), SITE(28101)); Value world_22734 = get(t43978, NM(90), SITE(28102)); Value PX_22735 = get(t43978, NM(260), SITE(28103)); Value PY_22736 = get(t43978, NM(261), SITE(28104)); Value sd_22737 = get(world_22734, NM(72), SITE(28105)); Value sets2_22738 = element(made(SHAPE(426), {listed({Value(140.0), Value(128.0), Value(117.0), Value(107.0)}), listed({Value(97.0), Value(88.6), Value(81.0)}), listed({Value(74.0), Value(67.6), Value(61.8)})}), z_22722);

for (Walk t43979(sets2_22738); t43979.next();) { Value zz_22749 = t43979.now();
{
double m3_22750 = ({ Value t43980 = get(K_22721, NM(154), SITE(28106)); (num(t43980) / num(add(zz_22749, get(K_22721, NM(249), SITE(28107))))); }); double G14_22751 = 6.6; double a2_22752 = (std::floor((num(({ Value t43983 = get(K_22721, NM(81), SITE(28108)); add(t43983, Value((({ Value t43982 = get(get(K_22721, NM(204), SITE(28109)), NM(0), SITE(28110)); (num(t43982) - num(({ const Value t43981[] = {get(K_22721, NM(81), SITE(28111)), zz_22749}; call(PX_22735, undefined, t43981, uint32_t(2)); }))); }) / m3_22750))); })) / G14_22751)) - 1.0); double b_22753 = (std::ceil((num(({ Value t43986 = get(K_22721, NM(81), SITE(28112)); add(t43986, Value((({ Value t43985 = get(K_22721, NM(264), SITE(28113)); (num(t43985) - num(({ const Value t43984[] = {get(K_22721, NM(81), SITE(28114)), zz_22749}; call(PX_22735, undefined, t43984, uint32_t(2)); }))); }) / m3_22750))); })) / G14_22751)) + 1.0); Value crowns_22754 = Value(array()); Value palms2_22755 = Value(array()); Value bark2_22756 = Value(array()); Value cups2_22757 = Value(array());
{ double i_22762 = a2_22752;
for (; (i_22762 <= b_22753); (i_22762 = (i_22762 + 1.0))) {
{
double X_22763 = ({ double t43988 = (i_22762 * G14_22751); (t43988 + Jmod((num(zz_22749) * 1.7), G14_22751)); });
if (!truthy(f2645(X_22763, world_22734, sd_22737, K_22721, z_22722))) {
continue;
}
Value x_22764 = ({ const Value t43989[] = {Value(X_22763), zz_22749}; call(PX_22735, undefined, t43989, uint32_t(2)); }); Value y_22765 = (equal(zz_22749, z_22722) ? f2643(X_22763, dx_22726, i0_22723, N8_22724, Y_22728) : ({ Value t43997 = f2643(X_22763, dx_22726, i0_22723, N8_22724, Y_22728); add(t43997, Value(({ Value t43996 = ({ const Value t43990[] = {({ const Value t43991 = get(K_22721, NM(90), SITE(28115)); ({ const Value t43992[] = {Value(X_22763)}; invoke(t43991, NM(338), SITE(28116), t43992, uint32_t(1)); }); }), zz_22749}; call(PY_22736, undefined, t43990, uint32_t(2)); }); (num(t43996) - num(({ const Value t43993[] = {({ const Value t43994 = get(K_22721, NM(90), SITE(28117)); ({ const Value t43995[] = {Value(X_22763)}; invoke(t43994, NM(338), SITE(28118), t43995, uint32_t(1)); }); }), z_22722}; call(PY_22736, undefined, t43993, uint32_t(2)); }))); }))); })); double k_22766 = f2644(X_22763, sd_22737); double t_22767 = (0.92 + (0.16 * num(({ const Value t43998[] = {sd_22737, Value(2322.0), Value(i_22762), Value(double(i32(num(zz_22749)) | i32(0.0)))}; call(G.hash_29, undefined, t43998, uint32_t(4)); }))));
(void)({ const Value t43999 = ((k_22766 == 1.0) ? crowns_22754 : palms2_22755); ({ const Value t44000[] = {listed({x_22764, y_22765, Value(t_22767), Value(i_22762)})}; invoke(t43999, NM(5), SITE(28119), t44000, uint32_t(1)); }); });
if ((k_22766 == 1.0)) {
{
(void)({ const Value t44001 = bark2_22756; ({ const Value t44002[] = {listed({x_22764, y_22765, Value(t_22767)})}; invoke(t44001, NM(5), SITE(28120), t44002, uint32_t(1)); }); });
if (less(({ const Value t44003[] = {sd_22737, Value(2323.0), Value(i_22762)}; call(G.hash_29, undefined, t44003, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t44004 = cups2_22757; ({ const Value t44005[] = {listed({x_22764, y_22765})}; invoke(t44004, NM(5), SITE(28121), t44005, uint32_t(1)); }); });
}
}
}
}
} }
double deep4_22758 = ({ double t44006 = (equal(z_22722, Value(150.0)) ? 0.5 : (equal(z_22722, Value(95.0)) ? 0.3 : 0.12)); (t44006 + (0.3 * (1.0 - num(get(L2_22730, NM(223), SITE(28122)))))); }); Value leaf4_22759 = ({ const Value t44007[] = {({ const Value t44008[] = {({ const Value t44009[] = {z_22722, ({ const Value t44010 = L2_22730; ({ const Value t44011[] = {listed({Value(72.0), Value(104.0), Value(52.0)})}; invoke(t44010, NM(229), SITE(28123), t44011, uint32_t(1)); }); })}; call(tone3_22733, undefined, t44009, uint32_t(2)); }), get(L2_22730, NM(62), SITE(28124)), Value(deep4_22758)}; call(mixc12_22732, undefined, t44008, uint32_t(3)); })}; call(css11_22731, undefined, t44007, uint32_t(1)); }); Value stem2_22760 = ({ const Value t44012[] = {({ const Value t44013[] = {({ const Value t44014[] = {z_22722, ({ const Value t44015 = L2_22730; ({ const Value t44016[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t44015, NM(229), SITE(28125), t44016, uint32_t(1)); }); })}; call(tone3_22733, undefined, t44014, uint32_t(2)); }), get(L2_22730, NM(62), SITE(28126)), Value(deep4_22758)}; call(mixc12_22732, undefined, t44013, uint32_t(3)); })}; call(css11_22731, undefined, t44012, uint32_t(1)); }); Value frondy_22761 = ({ const Value t44017[] = {({ const Value t44018[] = {({ const Value t44019[] = {z_22722, ({ const Value t44020 = L2_22730; ({ const Value t44021[] = {listed({Value(84.0), Value(118.0), Value(56.0)})}; invoke(t44020, NM(229), SITE(28127), t44021, uint32_t(1)); }); })}; call(tone3_22733, undefined, t44019, uint32_t(2)); }), get(L2_22730, NM(62), SITE(28128)), Value(deep4_22758)}; call(mixc12_22732, undefined, t44018, uint32_t(3)); })}; call(css11_22731, undefined, t44017, uint32_t(1)); });
if (truthy(lengthOf(crowns_22754, SITE(28129)))) {
{
(void)({ const Value t44022 = c2_22729; invoke(t44022, NM(132), SITE(28130), nullptr, uint32_t(0)); });
for (Walk t44023(bark2_22756); t44023.next();) { const Value t44024 = listOf(t44023.now()); Value x_22768 = element(t44024, 0.0); Value y_22769 = element(t44024, 1.0); Value t_22770 = element(t44024, 2.0);
{
(void)({ const Value t44025 = c2_22729; ({ const Value t44026[] = {Value((num(x_22768) - (0.17 * m3_22750))), add(y_22769, Value(1.0))}; invoke(t44025, NM(139), SITE(28131), t44026, uint32_t(2)); }); });
(void)({ const Value t44027 = c2_22729; ({ const Value t44028[] = {Value((num(x_22768) - (0.1 * m3_22750))), Value((num(y_22769) - ((9.0 * m3_22750) * num(t_22770))))}; invoke(t44027, NM(138), SITE(28132), t44028, uint32_t(2)); }); });
(void)({ const Value t44029 = c2_22729; ({ const Value t44030[] = {add(x_22768, Value((0.1 * m3_22750))), Value((num(y_22769) - ((9.0 * m3_22750) * num(t_22770))))}; invoke(t44029, NM(138), SITE(28133), t44030, uint32_t(2)); }); });
(void)({ const Value t44031 = c2_22729; ({ const Value t44032[] = {add(x_22768, Value((0.19 * m3_22750))), add(y_22769, Value(1.0))}; invoke(t44031, NM(138), SITE(28134), t44032, uint32_t(2)); }); });
(void)({ const Value t44033 = c2_22729; ({ const Value t44034[] = {x_22768, Value((num(y_22769) - (6.4 * m3_22750)))}; invoke(t44033, NM(139), SITE(28135), t44034, uint32_t(2)); }); });
(void)({ const Value t44035 = c2_22729; ({ const Value t44036[] = {Value((num(x_22768) - (1.7 * m3_22750))), Value((num(y_22769) - (9.6 * m3_22750)))}; invoke(t44035, NM(138), SITE(28136), t44036, uint32_t(2)); }); });
(void)({ const Value t44037 = c2_22729; ({ const Value t44038[] = {Value((num(x_22768) - (1.5 * m3_22750))), Value((num(y_22769) - (9.7 * m3_22750)))}; invoke(t44037, NM(138), SITE(28137), t44038, uint32_t(2)); }); });
(void)({ const Value t44039 = c2_22729; ({ const Value t44040[] = {add(x_22768, Value((0.1 * m3_22750))), Value((num(y_22769) - (6.8 * m3_22750)))}; invoke(t44039, NM(138), SITE(28138), t44040, uint32_t(2)); }); });
(void)({ const Value t44041 = c2_22729; ({ const Value t44042[] = {x_22768, Value((num(y_22769) - (6.9 * m3_22750)))}; invoke(t44041, NM(139), SITE(28139), t44042, uint32_t(2)); }); });
(void)({ const Value t44043 = c2_22729; ({ const Value t44044[] = {add(x_22768, Value((1.6 * m3_22750))), Value((num(y_22769) - (10.0 * m3_22750)))}; invoke(t44043, NM(138), SITE(28140), t44044, uint32_t(2)); }); });
(void)({ const Value t44045 = c2_22729; ({ const Value t44046[] = {add(x_22768, Value((1.8 * m3_22750))), Value((num(y_22769) - (9.9 * m3_22750)))}; invoke(t44045, NM(138), SITE(28141), t44046, uint32_t(2)); }); });
(void)({ const Value t44047 = c2_22729; ({ const Value t44048[] = {add(x_22768, Value((0.1 * m3_22750))), Value((num(y_22769) - (6.3 * m3_22750)))}; invoke(t44047, NM(138), SITE(28142), t44048, uint32_t(2)); }); });
}
}
(void)({ const Value t44049 = stem2_22760; set(c2_22729, NM(49), t44049, SITE(28143)); t44049; });
(void)({ const Value t44050 = c2_22729; invoke(t44050, NM(134), SITE(28144), nullptr, uint32_t(0)); });
(void)({ const Value t44051 = c2_22729; invoke(t44051, NM(132), SITE(28145), nullptr, uint32_t(0)); });
for (Walk t44052(crowns_22754); t44052.next();) { const Value t44053 = listOf(t44052.now()); Value x_22771 = element(t44053, 0.0); Value y_22772 = element(t44053, 1.0); Value t_22773 = element(t44053, 2.0); Value i_22774 = element(t44053, 3.0);
{ double e_22775 = 0.0;
for (; (e_22775 < 5.0); (e_22775 = (e_22775 + 1.0))) {
{
Value px3_22776 = ({ Value t44056 = add(x_22771, Value((((e_22775 - 2.0) * 1.7) * m3_22750))); add(t44056, Value(((0.8 * m3_22750) * (num(({ const Value t44055[] = {sd_22737, i_22774, Value(e_22775)}; call(G.hash_29, undefined, t44055, uint32_t(3)); })) - 0.5)))); }); double py2_22777 = (num(y_22772) - ((({ double t44058 = (10.6 + (1.5 * (1.0 - (std::fabs((e_22775 - 2.0)) / 2.0)))); (t44058 + (0.8 * num(({ const Value t44057[] = {sd_22737, i_22774, Value(e_22775), Value(3.0)}; call(G.hash_29, undefined, t44057, uint32_t(4)); })))); }) * m3_22750) * num(t_22773))); double w_22778 = ((1.7 + (0.5 * num(({ const Value t44059[] = {sd_22737, i_22774, Value(e_22775), Value(5.0)}; call(G.hash_29, undefined, t44059, uint32_t(4)); })))) * m3_22750);
(void)({ const Value t44060 = c2_22729; ({ const Value t44061[] = {add(px3_22776, Value(w_22778)), Value(py2_22777)}; invoke(t44060, NM(139), SITE(28146), t44061, uint32_t(2)); }); });
(void)({ const Value t44062 = c2_22729; ({ const Value t44063[] = {px3_22776, Value(py2_22777), Value(w_22778), Value((1.45 * m3_22750)), Value(0.0), Value(0.0), Value(G.TAU37_1981)}; invoke(t44062, NM(133), SITE(28147), t44063, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t44064 = leaf4_22759; set(c2_22729, NM(49), t44064, SITE(28148)); t44064; });
(void)({ const Value t44065 = c2_22729; invoke(t44065, NM(134), SITE(28149), nullptr, uint32_t(0)); });
if (less(z_22722, Value(150.0), 0)) {
{
(void)({ const Value t44066 = c2_22729; invoke(t44066, NM(132), SITE(28150), nullptr, uint32_t(0)); });
for (Walk t44067(crowns_22754); t44067.next();) { const Value t44068 = listOf(t44067.now()); Value x_22779 = element(t44068, 0.0); Value y_22780 = element(t44068, 1.0); Value t_22781 = element(t44068, 2.0); Value i_22782 = element(t44068, 3.0);
{ double e_22783 = 0.0;
for (; (e_22783 < 5.0); (e_22783 = (e_22783 + 1.0))) {
{
Value px3_22784 = ({ Value t44071 = add(x_22779, Value((((e_22783 - 2.0) * 1.7) * m3_22750))); add(t44071, Value(((0.8 * m3_22750) * (num(({ const Value t44070[] = {sd_22737, i_22782, Value(e_22783)}; call(G.hash_29, undefined, t44070, uint32_t(3)); })) - 0.5)))); }); double py2_22785 = (num(y_22780) - ((({ double t44073 = (10.6 + (1.5 * (1.0 - (std::fabs((e_22783 - 2.0)) / 2.0)))); (t44073 + (0.8 * num(({ const Value t44072[] = {sd_22737, i_22782, Value(e_22783), Value(3.0)}; call(G.hash_29, undefined, t44072, uint32_t(4)); })))); }) * m3_22750) * num(t_22781))); double w_22786 = ((1.7 + (0.5 * num(({ const Value t44074[] = {sd_22737, i_22782, Value(e_22783), Value(5.0)}; call(G.hash_29, undefined, t44074, uint32_t(4)); })))) * m3_22750);
(void)({ const Value t44075 = c2_22729; ({ const Value t44076[] = {Value((num(px3_22784) - (w_22786 * 0.7))), Value((py2_22785 - (1.03 * m3_22750)))}; invoke(t44075, NM(139), SITE(28151), t44076, uint32_t(2)); }); });
(void)({ const Value t44077 = c2_22729; ({ const Value t44078[] = {px3_22784, Value(py2_22785), Value(w_22786), Value((1.45 * m3_22750)), Value(0.0), Value((M_PI * 1.25)), Value((M_PI * 1.75))}; invoke(t44077, NM(133), SITE(28152), t44078, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t44080 = ({ const Value t44079[] = {get(K_22721, NM(195), SITE(28153)), Value(0.3)}; call(css11_22731, undefined, t44079, uint32_t(2)); }); set(c2_22729, NM(131), t44080, SITE(28154)); t44080; });
(void)({ const double t44081 = 0.7; set(c2_22729, NM(135), Value(t44081), SITE(28155)); t44081; });
(void)({ const Value t44082 = c2_22729; invoke(t44082, NM(136), SITE(28156), nullptr, uint32_t(0)); });
}
}
if (equal(z_22722, Value(68.0))) {
{
(void)({ const Value t44083 = c2_22729; invoke(t44083, NM(132), SITE(28157), nullptr, uint32_t(0)); });
for (Walk t44084(cups2_22757); t44084.next();) { const Value t44085 = listOf(t44084.now()); Value x_22787 = element(t44085, 0.0); Value y_22788 = element(t44085, 1.0);
(void)({ const Value t44086 = c2_22729; ({ const Value t44087[] = {add(x_22787, Value((0.1 * m3_22750))), Value((num(y_22788) - (1.35 * m3_22750))), Value((0.26 * m3_22750)), Value((0.2 * m3_22750))}; invoke(t44086, NM(227), SITE(28158), t44087, uint32_t(4)); }); });
}
(void)({ const Value t44091 = ({ const Value t44088[] = {({ const Value t44089 = L2_22730; ({ const Value t44090[] = {listed({Value(214.0), Value(208.0), Value(192.0)})}; invoke(t44089, NM(229), SITE(28159), t44090, uint32_t(1)); }); }), Value(0.9)}; call(css11_22731, undefined, t44088, uint32_t(2)); }); set(c2_22729, NM(49), t44091, SITE(28160)); t44091; });
(void)({ const Value t44092 = c2_22729; invoke(t44092, NM(134), SITE(28161), nullptr, uint32_t(0)); });
(void)({ const Value t44093 = c2_22729; invoke(t44093, NM(132), SITE(28162), nullptr, uint32_t(0)); });
for (Walk t44094(cups2_22757); t44094.next();) { const Value t44095 = listOf(t44094.now()); Value x_22789 = element(t44095, 0.0); Value y_22790 = element(t44095, 1.0);
{
(void)({ const Value t44096 = c2_22729; ({ const Value t44097[] = {Value((num(x_22789) - (0.14 * m3_22750))), Value((num(y_22790) - (1.9 * m3_22750)))}; invoke(t44096, NM(139), SITE(28163), t44097, uint32_t(2)); }); });
(void)({ const Value t44098 = c2_22729; ({ const Value t44099[] = {add(x_22789, Value((0.14 * m3_22750))), Value((num(y_22790) - (1.4 * m3_22750)))}; invoke(t44098, NM(138), SITE(28164), t44099, uint32_t(2)); }); });
}
}
(void)({ const Value t44103 = ({ const Value t44100[] = {({ const Value t44101 = L2_22730; ({ const Value t44102[] = {listed({Value(232.0), Value(224.0), Value(204.0)})}; invoke(t44101, NM(229), SITE(28165), t44102, uint32_t(1)); }); }), Value(0.8)}; call(css11_22731, undefined, t44100, uint32_t(2)); }); set(c2_22729, NM(131), t44103, SITE(28166)); t44103; });
(void)({ const double t44104 = 0.9; set(c2_22729, NM(135), Value(t44104), SITE(28167)); t44104; });
(void)({ const Value t44105 = c2_22729; invoke(t44105, NM(136), SITE(28168), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(lengthOf(palms2_22755, SITE(28169)))) {
{
Value SH3_22791 = get(get(K_22721, NM(239), SITE(28170)), NM(1529), SITE(28171));
for (Walk t44106(palms2_22755); t44106.next();) { const Value t44107 = listOf(t44106.now()); Value x_22792 = element(t44107, 0.0); Value y_22793 = element(t44107, 1.0); Value t_22794 = element(t44107, 2.0); Value i_22795 = element(t44107, 3.0);
if (truthy(({ const double t44108 = Jmod(num(i_22795), 9.0); !truthy(t44108) ? Value(t44108) : Value((Jmod(num(add(i_22795, Value(double(i32(num(zz_22749)) | i32(0.0))))), 2.0) == 0.0)); }))) {
{
Value g_22796 = element(SH3_22791, Jmod((Jmod(num(i_22795), 6.0) + 6.0), 6.0)); Value q2_22797 = (truthy(({ const bool t44109 = less(z_22722, Value(68.0), 1); !t44109 ? Value(t44109) : get(g_22796, NM(523), SITE(28173)); })) ? get(g_22796, NM(523), SITE(28172)) : g_22796); double H5_22798 = ((10.4 * m3_22750) * num(t_22794));
(void)({ const Value t44110 = c2_22729; invoke(t44110, NM(132), SITE(28174), nullptr, uint32_t(0)); });
(void)({ const Value t44111 = K_22721; ({ const Value t44112[] = {c2_22729, q2_22797, x_22792, add(y_22793, Value(1.0)), Value(H5_22798)}; invoke(t44111, NM(242), SITE(28175), t44112, uint32_t(5)); }); });
(void)({ const Value t44113 = frondy_22761; set(c2_22729, NM(49), t44113, SITE(28176)); t44113; });
(void)({ const Value t44114 = c2_22729; invoke(t44114, NM(134), SITE(28177), nullptr, uint32_t(0)); });
(void)({ const Value t44116 = ({ const Value t44115[] = {get(K_22721, NM(195), SITE(28178)), Value((equal(z_22722, Value(68.0)) ? 0.34 : 0.16))}; call(css11_22731, undefined, t44115, uint32_t(2)); }); set(c2_22729, NM(131), t44116, SITE(28179)); t44116; });
(void)({ const double t44117 = 0.6; set(c2_22729, NM(135), Value(t44117), SITE(28180)); t44117; });
(void)({ const Value t44118 = c2_22729; invoke(t44118, NM(136), SITE(28181), nullptr, uint32_t(0)); });
if (truthy(get(g_22796, NM(185), SITE(28182)))) {
{
(void)({ const Value t44119 = c2_22729; invoke(t44119, NM(132), SITE(28183), nullptr, uint32_t(0)); });
(void)({ const Value t44120 = K_22721; ({ const Value t44121[] = {c2_22729, get(g_22796, NM(185), SITE(28184)), x_22792, add(y_22793, Value(1.0)), Value(H5_22798)}; invoke(t44120, NM(242), SITE(28185), t44121, uint32_t(5)); }); });
(void)({ const Value t44127 = ({ const Value t44122[] = {({ const Value t44123[] = {({ const Value t44124[] = {z_22722, ({ const Value t44125 = L2_22730; ({ const Value t44126[] = {listed({Value(128.0), Value(114.0), Value(92.0)})}; invoke(t44125, NM(229), SITE(28186), t44126, uint32_t(1)); }); })}; call(tone3_22733, undefined, t44124, uint32_t(2)); }), get(L2_22730, NM(62), SITE(28187)), Value((deep4_22758 * 0.6))}; call(mixc12_22732, undefined, t44123, uint32_t(3)); })}; call(css11_22731, undefined, t44122, uint32_t(1)); }); set(c2_22729, NM(49), t44127, SITE(28188)); t44127; });
if (equal(z_22722, Value(68.0))) {
(void)({ const Value t44128 = c2_22729; invoke(t44128, NM(134), SITE(28189), nullptr, uint32_t(0)); });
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
// function 70016
Value w2647(const Call& c) { (void)c;   const double X_22746 = num(c.fn->held_()[0]);  Value q2_22748 = c[0]; 
return Value((equal(get(q2_22748, NM(140), SITE(28199)), TX(1855)) && (std::fabs((num(get(q2_22748, NM(81), SITE(28200))) - X_22746)) < 78.0)));
}
// pick7 71927
double f2710(Value u_23376, Value i_23362) { 
return ({ double t45372 = (double(i32((num(u_23376) * 2.0)) | i32(0.0)) * 2.0); (t45372 + double(i32(num(i_23362)) & i32(1.0))); });
}
// function 71961
Value w2713(const Call& c) { (void)c;   const Value X_23391 = c.fn->held_()[0];  Value q2_23400 = c[0]; 
return Value(((equal(get(q2_23400, NM(9), SITE(28893)), TX(97)) && less(X_23391, get(q2_23400, NM(81), SITE(28894)), 1)) && less(X_23391, get(q2_23400, NM(82), SITE(28895)), 0)));
}
// function 71996
Value w2717(const Call& c) { (void)c;   const double w_23397 = num(c.fn->held_()[0]); const double h4_23425 = num(c.fn->held_()[1]);  Value __23427 = c[0]; Value e_23428 = c[1]; 
return listed({listed({Value((1.0 + (((w_23397 - 2.0) * num(add(e_23428, Value(1.0)))) / 6.0))), Value(5.0)}), listed({Value((1.0 + (((w_23397 - 2.0) * num(add(e_23428, Value(1.0)))) / 6.0))), Value(h4_23425)})});
}
// function 78560
Value w2822(const Call& c) { (void)c;   const double x_24417 = num(c.fn->held_()[0]);  Value __24418 = c[0]; Value e_24419 = c[1]; 
return listed({listed({Value(((x_24417 - 0.7) + (num(e_24419) * 0.35))), Value(0.1)}), listed({Value(((x_24417 - 0.7) + (num(e_24419) * 0.35))), Value(2.7)})});
}
// col 83157
Value f2878(Value q2_24887, Value K_24872) { 
double n3_24888 = (0.5 * num(get(get(K_24872, NM(190), SITE(30800)), NM(179), SITE(30801))));
return ({ const Value t48755 = K_24872; ({ const Value t48756[] = {({ const Value t48757 = K_24872; ({ const Value t48758[] = {({ const Value t48759 = get(K_24872, NM(190), SITE(30802)); ({ const Value t48760[] = {q2_24887}; invoke(t48759, NM(229), SITE(30803), t48760, uint32_t(1)); }); }), ({ const Value t48761 = q2_24887; ({ const Value t48762[] = {Value(function(w2879, "", 1, {}, 2))}; invoke(t48761, NM(41), SITE(30804), t48762, uint32_t(1)); }); }), Value(n3_24888)}; invoke(t48757, NM(189), SITE(30805), t48758, uint32_t(3)); }); })}; invoke(t48755, NM(188), SITE(30806), t48756, uint32_t(1)); }); });
}
Value w2878(const Call& c) { (void)c; const Value K_24872 = c.fn->held_()[0]; return Value(f2878(c[0], K_24872)); }
// function 83759
Value w2938(const Call& c) { (void)c;   const Value draw4_25330 = c.fn->held_()[0]; const Value w_25327 = c.fn->held_()[1]; const Value h4_25328 = c.fn->held_()[2]; const Value sd_25329 = c.fn->held_()[3];  Value B8_25331 = c[0]; 
return ({ const Value t49759[] = {B8_25331, w_25327, h4_25328, sd_25329}; call(draw4_25330, undefined, t49759, uint32_t(4)); });
}
// G14 85916
Value f3136(double X_26645, Value K_26632) { 
return ({ const Value t52813 = get(K_26632, NM(90), SITE(33297)); ({ const Value t52814[] = {Value(X_26645)}; invoke(t52813, NM(338), SITE(33298), t52814, uint32_t(1)); }); });
}
// function 87016
Value w3171(const Call& c) { (void)c;   Box* q2_26886 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __26887 = c[0]; Value e_26888 = c[1]; 
return listed({Value(((-24.6) + (num(e_26888) * 0.54))), Value(({ double t53411 = (0.02 + (num(q2_26886->v) * 0.035)); (t53411 + (0.012 * std::sin(num(({ double t53410 = (num(e_26888) * 0.9); add(Value(t53410), q2_26886->v); }))))); }))});
}
// rim4 88770
double f3228(Value r_27302, Value far6_27275) { Globals& G = *now_; 
return ({ double t54222 = ({ Value t54220 = ({ Value t54218 = ({ const Value t54217[] = {r_27302}; call(G.high2_2682, undefined, t54217, uint32_t(1)); }); add(t54218, Value(((less(r_27302, Value((-0.4)), 1) && less(r_27302, Value(0.4), 0)) ? ((70.0 * std::sin((num(r_27302) * 21.0))) - 60.0) : 0.0))); }); (num(t54220) - ({ double t54219 = ((less(r_27302, Value(1.9), 1) && less(r_27302, Value(3.2), 0)) ? (210.0 * std::sin((((num(r_27302) - 1.9) / 1.3) * M_PI))) : 0.0); (t54219 * (truthy(far6_27275) ? 0.0 : 1.0)); })); }); (t54222 + ((std::fabs(num(r_27302)) > 0.5) ? (26.0 * num(({ const Value t54221[] = {Value(5.0), Value(3.0), Value((num(r_27302) * 3.1))}; call(G.noise_30, undefined, t54221, uint32_t(3)); }))) : 0.0)); });
}
// function 89312
Value w3275(const Call& c) { (void)c;   const Value key7_27644 = c.fn->held_()[0];  Value q2_27699 = c[0]; 
return ({ const Value t54962 = element(q2_27699, key7_27644); truthy(t54962) ? t54962 : Value(0.0); });
}
// function 89541
Value w3291(const Call& c) { (void)c;   const Value a2_27866 = c.fn->held_()[0]; const double w_27867 = num(c.fn->held_()[1]);  Value __27881 = c[0]; Value e_27882 = c[1]; 
return listed({listed({a2_27866, Value((0.3 + (num(e_27882) * 0.34)))}), listed({add(a2_27866, Value(w_27867)), Value((0.3 + (num(e_27882) * 0.34)))})});
}
// wetlight 90285
Value f3370(Value K_28416) { Globals& G = *now_; 
Value l_28417 = get(K_28416, NM(1608), SITE(35588)); const Value t56878 = K_28416; needObject(t56878); Value c2_28418 = get(t56878, NM(99), SITE(35589)); Value L2_28419 = get(t56878, NM(190), SITE(35590)); Value PX_28420 = get(t56878, NM(260), SITE(35591)); Value PY_28421 = get(t56878, NM(261), SITE(35592)); Value world_28422 = get(t56878, NM(90), SITE(35593)); Value f3_28423 = get(t56878, NM(154), SITE(35594)); Value dz_28424 = get(t56878, NM(249), SITE(35595));
if ((!truthy(l_28417) || less(({ const Value t56879[] = {K_28416}; call(G.eve3_2639, undefined, t56879, uint32_t(1)); }), Value(0.04), 0))) {
return undefined;
}
Value wet6_28425 = ({ const Value t56880[] = {Value((num(get(get(K_28416, NM(91), SITE(35596)), NM(463), SITE(35597))) * 1.3))}; call(G.clamp_25, undefined, t56880, uint32_t(1)); }); Value sm_28426 = ({ const Value t56881[] = {get(K_28416, NM(343), SITE(35598)), Value(0.0), Value(3.0)}; call(G.clamp_25, undefined, t56881, uint32_t(3)); });
(void)({ const Value t56882 = c2_28418; invoke(t56882, NM(54), SITE(35599), nullptr, uint32_t(0)); });
(void)({ const Value t56883 = TX(283); set(c2_28418, NM(273), t56883, SITE(35600)); t56883; });
Value seen2_28428 = ({ const Value t56886 = ({ const Value t56884 = l_28417; ({ const Value t56885[] = {Value(function(w3372, "", 1, {PX_28420, K_28416}, 2))}; invoke(t56884, NM(4), SITE(35601), t56885, uint32_t(1)); }); }); ({ const Value t56887[] = {Value(0.0), Value(26.0)}; invoke(t56886, NM(187), SITE(35602), t56887, uint32_t(2)); }); });
for (Walk t56888(seen2_28428); t56888.next();) { const Value t56889 = listOf(t56888.now()); Value X_28432 = element(t56889, 0.0); Value q2_28433 = element(t56889, 1.0); Value k_28434 = element(t56889, 2.0);
{
double z_28435 = 40.5; double m3_28436 = (num(f3_28423) / num(add(Value(z_28435), dz_28424))); Value x_28437 = ({ const Value t56890[] = {X_28432, Value(z_28435)}; call(PX_28420, undefined, t56890, uint32_t(2)); }); Value y_28438 = ({ const Value t56891[] = {f3371(X_28432, world_28422), Value(z_28435)}; call(PY_28421, undefined, t56891, uint32_t(2)); }); double R3_28439 = (5.4 * m3_28436);
(void)({ const Value t56892 = c2_28418; invoke(t56892, NM(54), SITE(35603), nullptr, uint32_t(0)); });
(void)({ const Value t56893 = c2_28418; ({ const Value t56894[] = {x_28437, y_28438}; invoke(t56893, NM(153), SITE(35604), t56894, uint32_t(2)); }); });
(void)({ const Value t56895 = c2_28418; ({ const Value t56896[] = {Value((1.0 + (0.5 * num(sm_28426)))), Value(0.2)}; invoke(t56895, NM(128), SITE(35605), t56896, uint32_t(2)); }); });
(void)({ const Value t56897[] = {K_28416, Value(0.0), Value(0.0), Value(R3_28439), q2_28433, Value(({ double t56899 = (0.3 * num(k_28434)); (t56899 * num(({ const Value t56898[] = {K_28416}; call(G.eve3_2639, undefined, t56898, uint32_t(1)); }))); }))}; call(G.glow2_1917, undefined, t56897, uint32_t(6)); });
(void)({ const Value t56900 = c2_28418; invoke(t56900, NM(61), SITE(35606), nullptr, uint32_t(0)); });
if (less(wet6_28425, Value(0.08), 1)) {
{
Value y02_28440 = ({ const Value t56901[] = {f3371(X_28432, world_28422), Value(45.0)}; call(PY_28421, undefined, t56901, uint32_t(2)); }); Value y12_28441 = ({ const Value t56902[] = {f3371(X_28432, world_28422), Value(27.6)}; call(PY_28421, undefined, t56902, uint32_t(2)); }); double w_28442 = ({ double t56903 = ((1.5 * m3_28436) * (1.0 + (0.4 * num(sm_28426)))); (t56903 * (1.0 + (0.3 * std::sin(num(add(Value((num(get(K_28416, NM(94), SITE(35607))) * 1.3)), X_28432)))))); }); Value xx_28443 = ({ const Value t56904[] = {X_28432, Value(34.0)}; call(PX_28420, undefined, t56904, uint32_t(2)); }); Value g_28444 = ({ const Value t56905 = c2_28418; ({ const Value t56906[] = {Value(0.0), y02_28440, Value(0.0), y12_28441}; invoke(t56905, NM(225), SITE(35608), t56906, uint32_t(4)); }); }); double a2_28445 = ({ double t56908 = ((0.5 * num(k_28434)) * num(wet6_28425)); (t56908 * num(({ const Value t56907[] = {K_28416}; call(G.eve3_2639, undefined, t56907, uint32_t(1)); }))); });
(void)({ const Value t56909 = g_28444; ({ const Value t56910[] = {Value(0.0), ({ const Value t56911 = K_28416; ({ const Value t56912[] = {q2_28433, Value(a2_28445)}; invoke(t56911, NM(188), SITE(35609), t56912, uint32_t(2)); }); })}; invoke(t56909, NM(226), SITE(35610), t56910, uint32_t(2)); }); });
(void)({ const Value t56913 = g_28444; ({ const Value t56914[] = {Value(0.5), ({ const Value t56915 = K_28416; ({ const Value t56916[] = {q2_28433, Value((a2_28445 * 0.55))}; invoke(t56915, NM(188), SITE(35611), t56916, uint32_t(2)); }); })}; invoke(t56913, NM(226), SITE(35612), t56914, uint32_t(2)); }); });
(void)({ const Value t56917 = g_28444; ({ const Value t56918[] = {Value(1.0), ({ const Value t56919 = K_28416; ({ const Value t56920[] = {q2_28433, Value(0.0)}; invoke(t56919, NM(188), SITE(35613), t56920, uint32_t(2)); }); })}; invoke(t56917, NM(226), SITE(35614), t56918, uint32_t(2)); }); });
(void)({ const Value t56921 = g_28444; set(c2_28418, NM(49), t56921, SITE(35615)); t56921; });
(void)({ const Value t56922 = c2_28418; invoke(t56922, NM(132), SITE(35616), nullptr, uint32_t(0)); });
(void)({ const Value t56923 = c2_28418; ({ const Value t56924[] = {Value((num(xx_28443) - (w_28442 * 0.5))), y02_28440}; invoke(t56923, NM(139), SITE(35617), t56924, uint32_t(2)); }); });
double n3_28446 = 7.0;
{ double e_28447 = 1.0;
for (; (e_28447 <= n3_28446); (e_28447 = (e_28447 + 1.0))) {
(void)({ const Value t56926 = c2_28418; ({ const Value t56927[] = {add(xx_28443, Value((w_28442 * (0.5 + (0.22 * std::sin(num(({ Value t56928 = add(Value((e_28447 * 2.3)), X_28432); add(t56928, Value((num(get(K_28416, NM(94), SITE(35618))) * 0.9))); })))))))), ({ const Value t56929[] = {y02_28440, y12_28441, Value((e_28447 / n3_28446))}; call(G.mix_26, undefined, t56929, uint32_t(3)); })}; invoke(t56926, NM(138), SITE(35619), t56927, uint32_t(2)); }); });
} }
{ double e_28448 = n3_28446;
for (; (e_28448 >= 0.0); (e_28448 = (e_28448 - 1.0))) {
(void)({ const Value t56931 = c2_28418; ({ const Value t56932[] = {Value((num(xx_28443) - (w_28442 * (0.5 + (0.22 * std::sin(({ double t56934 = ({ double t56933 = (e_28448 * 1.9); (t56933 + (num(X_28432) * 2.0)); }); (t56934 + (num(get(K_28416, NM(94), SITE(35620))) * 0.8)); }))))))), ({ const Value t56935[] = {y02_28440, y12_28441, Value((e_28448 / n3_28446))}; call(G.mix_26, undefined, t56935, uint32_t(3)); })}; invoke(t56931, NM(138), SITE(35621), t56932, uint32_t(2)); }); });
} }
(void)({ const Value t56936 = c2_28418; invoke(t56936, NM(137), SITE(35622), nullptr, uint32_t(0)); });
(void)({ const Value t56937 = c2_28418; invoke(t56937, NM(134), SITE(35623), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t56938 = c2_28418; invoke(t56938, NM(61), SITE(35624), nullptr, uint32_t(0)); });
return undefined;
}
// tunnelmouth 90907
Value f3420(Value K_28750, Value i_28751, Value T4_28752) { Globals& G = *now_; 
Value P14_28753 = ({ const Value t57850[] = {K_28750, T4_28752}; call(G.at6_2743, undefined, t57850, uint32_t(2)); }); Value f3_28754 = ({ const Value t57851[] = {K_28750}; call(G.near6_1913, undefined, t57851, uint32_t(1)); }); const Value t57852 = K_28750; needObject(t57852); Value L2_28755 = get(t57852, NM(190), SITE(36039)); Value n3_28756 = ({ const Value t57853[] = {K_28750}; call(G.eve3_2639, undefined, t57853, uint32_t(1)); });
(void)({ const Value t57854 = P14_28753; ({ const Value t57855[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.4), ({ const Value t57856 = K_28750; ({ const Value t57857[] = {({ const Value t57858 = K_28750; ({ const Value t57859[] = {({ const Value t57860 = K_28750; ({ const Value t57861[] = {({ const Value t57862 = L2_28755; ({ const Value t57863[] = {listed({Value(150.0), Value(168.0), Value(176.0)})}; invoke(t57862, NM(229), SITE(36040), t57863, uint32_t(1)); }); }), get(L2_28755, NM(238), SITE(36041)), Value(0.3)}; invoke(t57860, NM(189), SITE(36042), t57861, uint32_t(3)); }); }), listed({Value(250.0), Value(250.0), Value(240.0)}), Value((0.5 * num(n3_28756)))}; invoke(t57858, NM(189), SITE(36043), t57859, uint32_t(3)); }); }), Value(0.9)}; invoke(t57856, NM(188), SITE(36044), t57857, uint32_t(2)); }); })}; invoke(t57854, NM(204), SITE(36045), t57855, uint32_t(5)); }); });
(void)({ const Value t57864 = P14_28753; ({ const Value t57865[] = {Value((-3.6)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t57866 = K_28750; ({ const Value t57867[] = {({ const Value t57868 = K_28750; ({ const Value t57869[] = {({ const Value t57870 = L2_28755; ({ const Value t57871[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t57870, NM(229), SITE(36046), t57871, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 + (0.5 * num(n3_28756))))}; invoke(t57868, NM(189), SITE(36047), t57869, uint32_t(3)); }); })}; invoke(t57866, NM(188), SITE(36048), t57867, uint32_t(1)); }); })}; invoke(t57864, NM(204), SITE(36049), t57865, uint32_t(5)); }); });
(void)({ const Value t57872 = P14_28753; ({ const Value t57873[] = {({ const Value t57874 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.4)}); ({ const Value t57875[] = {Value(function(w3421, "", 1, {}, 2))}; invoke(t57874, NM(41), SITE(36050), t57875, uint32_t(1)); }); }), ({ const Value t57876[] = {listed({Value(130.0), Value(130.0), Value(128.0)})}; call(f3_28754, undefined, t57876, uint32_t(1)); }), Value(1.0)}; invoke(t57872, NM(205), SITE(36051), t57873, uint32_t(3)); }); });
(void)({ const Value t57877 = P14_28753; ({ const Value t57878[] = {Value((-4.3)), Value(3.3), Value(8.6), Value(0.3), ({ const Value t57879[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(f3_28754, undefined, t57879, uint32_t(1)); })}; invoke(t57877, NM(204), SITE(36052), t57878, uint32_t(5)); }); });
(void)({ const Value t57880[] = {K_28750, P14_28753, Value(0.2), Value(2.3), Value(3.6), Value(0.9), TX(2161), listed({Value(30.0), Value(92.0), Value(178.0)}), Value(object())}; call(G.plate2_2645, undefined, t57880, uint32_t(9)); });
(void)({ const Value t57881[] = {K_28750, P14_28753, Value(5.2), Value(3.0), Value(1.3), Value(1.3), TX(2162), listed({Value(30.0), Value(92.0), Value(178.0)})}; call(G.pole_2749, undefined, t57881, uint32_t(8)); });
Value t_28757 = ({ const Value t57882[] = {K_28750}; call(G.hourOf_2628, undefined, t57882, uint32_t(1)); });
if ((less(t_28757, Value(5.5), 1) || less(t_28757, Value(0.5), 0))) {
{ double e_28759 = 0.0;
for (; (e_28759 < 3.0); (e_28759 = (e_28759 + 1.0))) {
(void)({ const Value t57884[] = {K_28750, add(get(i_28751, NM(81), SITE(36053)), Value(3.0)), Value((num(get(i_28751, NM(74), SITE(36054))) - 0.5)), Value(({ double t57885 = (num(get(i_28751, NM(72), SITE(36055))) * 5.0); (t57885 + e_28759); })), Value(26.0), Value(1.2)}; call(G.goes_2747, undefined, t57884, uint32_t(6)); });
} }
}
(void)({ const Value t57886[] = {K_28750, P14_28753, Value((-8.0)), Value(6.5), TX(2103), ({ const Value t57887[] = {get(i_28751, NM(72), SITE(36056)), Value(6.0)}; call(G.mod2_2693, undefined, t57887, uint32_t(2)); })}; call(G.grow2_2680, undefined, t57886, uint32_t(6)); });
return undefined;
}
Value w3420(const Call& c) { (void)c;  return Value(f3420(c[0], c[1], c[2])); }
// stationfront 90919
Value f3422(Value K_28760, Value i_28761, Value T4_28762) { Globals& G = *now_; 
Value P14_28763 = ({ const Value t57888[] = {K_28760, T4_28762}; call(G.at6_2743, undefined, t57888, uint32_t(2)); }); Value f3_28764 = ({ const Value t57889[] = {K_28760}; call(G.near6_1913, undefined, t57889, uint32_t(1)); }); const Value t57890 = K_28760; needObject(t57890); Value L2_28765 = get(t57890, NM(190), SITE(36057)); Value s2_28766 = get(i_28761, NM(72), SITE(36058)); Value wall4_28767 = ({ const Value t57891[] = {listed({Value(164.0), Value(84.0), Value(66.0)})}; call(f3_28764, undefined, t57891, uint32_t(1)); }); Value band5_28768 = ({ const Value t57892[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_28764, undefined, t57892, uint32_t(1)); }); Value slate_28769 = ({ const Value t57893[] = {listed({Value(84.0), Value(92.0), Value(100.0)})}; call(f3_28764, undefined, t57893, uint32_t(1)); });
(void)({ const Value t57894 = P14_28763; ({ const Value t57895[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(12.0), wall4_28767}; invoke(t57894, NM(204), SITE(36059), t57895, uint32_t(5)); }); });
for (Walk t57896(listed({Value(0.6), Value(4.0), Value(7.6), Value(11.4)})); t57896.next();) { Value y_28771 = t57896.now();
(void)({ const Value t57897 = P14_28763; ({ const Value t57898[] = {Value((-26.0)), y_28771, Value(52.0), Value(0.4), band5_28768, Value(false)}; invoke(t57897, NM(204), SITE(36060), t57898, uint32_t(6)); }); });
}
(void)({ const Value t57899[] = {K_28760, P14_28763, Value((-25.0)), Value(4.6), Value(50.0), Value(7.0), Value(18.0), Value(2.0), s2_28766, made(SHAPE(515), {Value(0.4), Value(0.7)})}; call(G.panes4_2646, undefined, t57899, uint32_t(10)); });
(void)({ const Value t57900 = P14_28763; ({ const Value t57901[] = {listed({listed({Value((-26.4)), Value(12.0)}), listed({Value((-24.6)), Value(15.0)}), listed({Value(24.6), Value(15.0)}), listed({Value(26.4), Value(12.0)})}), slate_28769}; invoke(t57900, NM(203), SITE(36061), t57901, uint32_t(2)); }); });
for (Walk t57902(listed({Value((-19.0)), Value(19.0)})); t57902.next();) { Value x_28772 = t57902.now();
{
(void)({ const Value t57903 = P14_28763; ({ const Value t57904[] = {Value((num(x_28772) - 5.4)), Value(0.0), Value(10.8), Value(15.0), wall4_28767}; invoke(t57903, NM(204), SITE(36062), t57904, uint32_t(5)); }); });
for (Walk t57905(listed({Value(4.0), Value(7.6), Value(11.4), Value(14.6)})); t57905.next();) { Value y_28773 = t57905.now();
(void)({ const Value t57906 = P14_28763; ({ const Value t57907[] = {Value((num(x_28772) - 5.6)), y_28773, Value(11.2), Value(0.4), band5_28768, Value(false)}; invoke(t57906, NM(204), SITE(36063), t57907, uint32_t(6)); }); });
}
(void)({ const Value t57908[] = {K_28760, P14_28763, Value((num(x_28772) - 4.6)), Value(4.6), Value(9.2), Value(10.0), Value(3.0), Value(3.0), add(s2_28766, x_28772), made(SHAPE(515), {Value(0.5), Value(0.66)})}; call(G.panes4_2646, undefined, t57908, uint32_t(10)); });
(void)({ const Value t57909 = P14_28763; ({ const Value t57910[] = {listed({listed({Value((num(x_28772) - 5.8)), Value(15.0)}), listed({Value((num(x_28772) - 5.4)), Value(19.0), Value((num(x_28772) - 1.6)), Value(20.6)}), listed({add(x_28772, Value(1.6)), Value(20.6)}), listed({add(x_28772, Value(5.4)), Value(19.0), add(x_28772, Value(5.8)), Value(15.0)})}), slate_28769}; invoke(t57909, NM(456), SITE(36064), t57910, uint32_t(2)); }); });
(void)({ const Value t57911 = P14_28763; ({ const Value t57912[] = {Value((num(x_28772) - 1.2)), Value(20.6), Value(2.4), Value(1.5), band5_28768}; invoke(t57911, NM(204), SITE(36065), t57912, uint32_t(5)); }); });
(void)({ const Value t57913 = P14_28763; ({ const Value t57914[] = {listed({listed({Value((num(x_28772) - 1.6)), Value(22.0)}), listed({x_28772, Value(24.4)}), listed({add(x_28772, Value(1.6)), Value(22.0)})}), slate_28769}; invoke(t57913, NM(203), SITE(36066), t57914, uint32_t(2)); }); });
}
}
(void)({ const Value t57915 = P14_28763; ({ const Value t57916[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(13.0), wall4_28767}; invoke(t57915, NM(204), SITE(36067), t57916, uint32_t(5)); }); });
(void)({ const Value t57917 = P14_28763; ({ const Value t57918[] = {listed({listed({Value((-6.6)), Value(13.0)}), listed({Value(0.0), Value(16.4)}), listed({Value(6.6), Value(13.0)})}), slate_28769}; invoke(t57917, NM(203), SITE(36068), t57918, uint32_t(2)); }); });
(void)({ const Value t57919 = P14_28763; ({ const Value t57920[] = {Value(0.0), Value(11.0), Value(1.2), ({ const Value t57921 = K_28760; ({ const Value t57922[] = {({ const Value t57923 = K_28760; ({ const Value t57924[] = {({ const Value t57925 = L2_28765; ({ const Value t57926[] = {listed({Value(240.0), Value(238.0), Value(226.0)})}; invoke(t57925, NM(229), SITE(36069), t57926, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(220.0)}), ({ const Value t57927[] = {K_28760}; call(G.eve3_2639, undefined, t57927, uint32_t(1)); })}; invoke(t57923, NM(189), SITE(36070), t57924, uint32_t(3)); }); })}; invoke(t57921, NM(188), SITE(36071), t57922, uint32_t(1)); }); })}; invoke(t57919, NM(207), SITE(36072), t57920, uint32_t(4)); }); });
Value h4_28770 = ({ const Value t57928[] = {K_28760}; call(G.hourOf_2628, undefined, t57928, uint32_t(1)); });
(void)({ const Value t57929 = P14_28763; ({ const Value t57930[] = {listed({listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t57931 = (num(h4_28770) / 12.0); (t57931 * G.TAU50_2618); })) * 0.6)), Value((11.0 + (std::cos(({ double t57932 = (num(h4_28770) / 12.0); (t57932 * G.TAU50_2618); })) * 0.6)))})}), listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t57933 = Jmod(num(h4_28770), 1.0); (t57933 * G.TAU50_2618); })) * 0.95)), Value((11.0 + (std::cos(({ double t57934 = Jmod(num(h4_28770), 1.0); (t57934 * G.TAU50_2618); })) * 0.95)))})})}), ({ const Value t57935[] = {listed({Value(30.0), Value(32.0), Value(36.0)})}; call(f3_28764, undefined, t57935, uint32_t(1)); }), Value(1.4)}; invoke(t57929, NM(205), SITE(36073), t57930, uint32_t(3)); }); });
(void)({ const Value t57936 = P14_28763; ({ const Value t57937[] = {Value((-8.0)), Value(3.4), Value(16.0), Value(0.5), ({ const Value t57938[] = {listed({Value(90.0), Value(100.0), Value(106.0)})}; call(f3_28764, undefined, t57938, uint32_t(1)); })}; invoke(t57936, NM(204), SITE(36074), t57937, uint32_t(5)); }); });
(void)({ const Value t57939 = P14_28763; ({ const Value t57940[] = {Value((-5.0)), Value(0.1), Value(10.0), Value(3.2), ({ const Value t57941 = K_28760; ({ const Value t57942[] = {({ const Value t57943 = K_28760; ({ const Value t57944[] = {({ const Value t57945 = L2_28765; ({ const Value t57946[] = {listed({Value(110.0), Value(100.0), Value(90.0)})}; invoke(t57945, NM(229), SITE(36075), t57946, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 + (0.6 * num(({ const Value t57947[] = {K_28760}; call(G.eve3_2639, undefined, t57947, uint32_t(1)); })))))}; invoke(t57943, NM(189), SITE(36076), t57944, uint32_t(3)); }); })}; invoke(t57941, NM(188), SITE(36077), t57942, uint32_t(1)); }); })}; invoke(t57939, NM(204), SITE(36078), t57940, uint32_t(5)); }); });
(void)({ const Value t57948[] = {K_28760, P14_28763, Value((-3.4)), Value(4.1), Value(6.8), Value(1.2), ({ Value t57950 = listed({TX(2163), TX(2164), TX(2165)}); element(t57950, ({ const Value t57949[] = {s2_28766, Value(3.0)}; call(G.mod2_2693, undefined, t57949, uint32_t(2)); })); }), listed({Value(40.0), Value(60.0), Value(110.0)}), made(SHAPE(509), {Value(0.9)})}; call(G.plate2_2645, undefined, t57948, uint32_t(9)); });
if (less(({ const Value t57951[] = {K_28760}; call(G.eve3_2639, undefined, t57951, uint32_t(1)); }), Value(0.03), 1)) {
for (Walk t57952(listed({Value((-22.0)), Value((-12.0)), Value(12.0), Value(22.0)})); t57952.next();) { Value x_28774 = t57952.now();
(void)({ const Value t57953[] = {K_28760, P14_28763, Value((num(x_28774) - 3.0)), Value(0.0), Value(6.0), Value(12.0), listed({Value(255.0), Value(196.0), Value(120.0)}), Value(0.32)}; call(G.halo4_2644, undefined, t57953, uint32_t(8)); });
}
}
{ double e_28775 = 0.0;
for (; (e_28775 < 3.0); (e_28775 = (e_28775 + 1.0))) {
(void)({ const Value t57955[] = {K_28760, Value(({ double t57956 = (num(get(i_28761, NM(81), SITE(36079))) - 14.0); (t57956 - (e_28775 * 5.4)); })), Value((num(get(i_28761, NM(74), SITE(36080))) - 3.4)), TX(2166), Value(1.0), add(s2_28766, Value(e_28775))}; call(G.park3_2746, undefined, t57955, uint32_t(6)); });
} }
if ((less(h4_28770, Value(5.0), 1) || less(h4_28770, Value(1.0), 0))) {
{ double e_28776 = 0.0;
for (; (e_28776 < 5.0); (e_28776 = (e_28776 + 1.0))) {
(void)({ const Value t57958[] = {K_28760, add(get(i_28761, NM(81), SITE(36081)), Value(6.0)), Value((num(get(i_28761, NM(74), SITE(36082))) - 0.8)), Value(({ double t57959 = (num(s2_28766) * 7.0); (t57959 + e_28776); })), Value(40.0), Value((1.1 + (0.08 * e_28776))), made(SHAPE(92), {(truthy(double(i32(e_28776) & i32(1.0))) ? TX(60) : ({ 0.0; undefined; }))})}; call(G.goes_2747, undefined, t57958, uint32_t(7)); });
} }
}
return undefined;
}
Value w3422(const Call& c) { (void)c;  return Value(f3422(c[0], c[1], c[2])); }
// function 97786
Value w3569(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_29962 = c.fn->held_()[0]; const double mid6_29964 = num(c.fn->held_()[1]);  Value s2_29970 = c[0]; 
return ({ const bool t60709 = (((({ Value t60701 = get(q2_29962, NM(297), SITE(37623)); less(t60701, Value((num(get(s2_29970, NM(297), SITE(37624))) - 0.35)), 1); }) && ({ Value t60702 = get(q2_29962, NM(597), SITE(37625)); less(t60702, add(get(s2_29970, NM(597), SITE(37626)), Value(0.35)), 0); })) && ({ Value t60703 = get(q2_29962, NM(598), SITE(37627)); less(t60703, Value((num(get(s2_29970, NM(598), SITE(37628))) - 0.5)), 1); })) && ({ Value t60704 = get(q2_29962, NM(599), SITE(37629)); less(t60704, add(get(s2_29970, NM(599), SITE(37630)), Value(0.25)), 0); })); !t60709 ? Value(t60709) : ({ const Value t60705[] = {get(s2_29970, NM(571), SITE(37631)), ({ const Value t60706[] = {Value(mid6_29964), add(get(s2_29970, NM(297), SITE(37632)), Value(0.02)), Value((num(get(s2_29970, NM(597), SITE(37633))) - 0.02))}; call(G.clamp_25, undefined, t60706, uint32_t(3)); }), Value(({ double t60708 = (num(({ Value t60707 = get(q2_29962, NM(598), SITE(37634)); add(t60707, get(q2_29962, NM(599), SITE(37635))); })) / 2.0); Jmin(t60708, (num(get(s2_29970, NM(599), SITE(37636))) - 0.05)); }))}; call(G.inside6_2982, undefined, t60705, uint32_t(3)); }); });
}
// b1 98433
Value f3672(Value q2_30454) { 
return (truthy(get(q2_30454, NM(191), SITE(38474))) ? get(get(q2_30454, NM(191), SITE(38468)), NM(169), SITE(38469)) : ({ Value t61605 = get(get(q2_30454, NM(81), SITE(38470)), NM(169), SITE(38471)); add(t61605, get(get(q2_30454, NM(81), SITE(38472)), NM(827), SITE(38473))); }));
}
// up6 98791
Value f3718(Value s2_30762, Value lots_30741, Value drawn_30733, Value ground4_30732, Value off3_30731, Value sg_30735, Value M6_30736, Value cols_30737, Value sc_30727, Value out7_30729) { 
Value u_30763 = s2_30762;
while (truthy(get(u_30763, NM(1108), SITE(38809)))) {
(void)(u_30763 = get(u_30763, NM(1108), SITE(38810)));
}
return f3717(Value((num(({ Value t61992 = get(u_30763, NM(297), SITE(38811)); add(t61992, get(u_30763, NM(597), SITE(38812))); })) / 2.0)), lots_30741, drawn_30733, ground4_30732, off3_30731, sg_30735, M6_30736, cols_30737, sc_30727, out7_30729);
}
// wideH 102170
double f3903(Value y_31844, double zH_31785, Value E2_31755, Value w_31764, Value len_31766, Value Ol_31774) { Globals& G = *now_; 
Value z_31845 = add(Value(zH_31785), y_31844); Value t_31846 = f3902(z_31845, Ol_31774, len_31766); Value s2_31847 = get(E2_31755, NM(1695), SITE(40051));
Value q2_31848 = Value(0.0);
{ double i_31849 = 1.0;
for (; ({ double t64160 = i_31849; less(Value(t64160), lengthOf(s2_31847, SITE(40052)), 0); }); (i_31849 = (i_31849 + 1.0))) {
if (({ double t64161 = (num(t_31846) - 3.0); less(Value(t64161), element(element(s2_31847, i_31849), 1.0), 2); })) {
{
(void)(q2_31848 = ({ const Value t64162[] = {element(element(s2_31847, (i_31849 - 1.0)), 0.0), element(element(s2_31847, i_31849), 0.0), ({ const Value t64163[] = {Value(({ double t64166 = ({ double t64164 = (num(t_31846) - 3.0); (t64164 - num(element(element(s2_31847, (i_31849 - 1.0)), 1.0))); }); (t64166 / Jmax(0.01, ({ Value t64165 = element(element(s2_31847, i_31849), 1.0); (num(t64165) - num(element(element(s2_31847, (i_31849 - 1.0)), 1.0))); }))); }))}; call(G.clamp_25, undefined, t64163, uint32_t(1)); })}; call(G.mix_26, undefined, t64162, uint32_t(3)); }));
break;
}
}
} }
return ({ Value t64169 = ({ const Value t64167 = q2_31848; truthy(t64167) ? t64167 : Value((num(w_31764) / 2.0)); }); (num(t64169) * num(({ const Value t64168[] = {get(E2_31755, NM(418), SITE(40053)), Value((num(z_31845) / num(len_31766)))}; call(G.line4_3155, undefined, t64168, uint32_t(2)); }))); });
}
Value w3903(const Call& c) { (void)c; const double zH_31785 = num(c.fn->held_()[0]); const Value E2_31755 = c.fn->held_()[1]; const Value w_31764 = c.fn->held_()[2]; const Value len_31766 = c.fn->held_()[3]; const Value Ol_31774 = c.fn->held_()[4]; return Value(f3903(c[0], zH_31785, E2_31755, w_31764, len_31766, Ol_31774)); }
// fore2 102388
bool f3946(double i2_32109, Value skin2_31993, Value kind3_31994, Value nor_31984, Value m3_31983, Value ring5_31981, Value E2_31755) { Globals& G = *now_; 
if (truthy(skin2_31993)) {
return equal(element(kind3_31994, i2_32109), Value(2.0));
}
Value a2_32110 = ({ Value t64383 = element(nor_31984, i2_32109); element(t64383, (num(m3_31983) - 1.0)); }); Value b_32111 = ({ Value t64384 = element(nor_31984, (i2_32109 + 1.0)); element(t64384, (num(m3_31983) - 1.0)); }); Value N8_32112 = ({ const Value t64385[] = {listed({Value(0.0), ({ Value t64386 = element(a2_32110, 1.0); add(t64386, element(b_32111, 1.0)); }), ({ Value t64387 = element(a2_32110, 2.0); add(t64387, element(b_32111, 2.0)); })})}; call(G.norm_3156, undefined, t64385, uint32_t(1)); }); bool over18_32113 = ({ double t64392 = (num(({ Value t64390 = element(({ Value t64388 = element(ring5_31981, i2_32109); element(t64388, (num(m3_31983) - 1.0)); }), 1.0); add(t64390, element(({ Value t64389 = element(ring5_31981, (i2_32109 + 1.0)); element(t64389, (num(m3_31983) - 1.0)); }), 1.0)); })) / 2.0); less(Value(t64392), add(({ const Value t64391 = get(E2_31755, NM(625), SITE(40141)); truthy(t64391) ? t64391 : Value(90.0); }), Value(3.0)), 1); });
return (less(element(N8_32112, 2.0), Value((over18_32113 ? 0.16 : 0.5)), 1) && (({ Value t64393 = element(N8_32112, 2.0); less(t64393, Value((num(element(N8_32112, 1.0)) * 0.9)), 1); }) || over18_32113));
}
// function 102515
Value w3984(const Call& c) { (void)c;   const double tw_31770 = num(c.fn->held_()[0]); const double kE_31772 = num(c.fn->held_()[1]); const double S37_31760 = num(c.fn->held_()[2]); const double sideY_31769 = num(c.fn->held_()[3]); const double th_31771 = num(c.fn->held_()[4]); const double TT_31762 = num(c.fn->held_()[5]);  Value v_32271 = c[0]; 
return ({ double t64517 = (-num(element(v_32271, 0.0))); f3916(Value(t64517), element(v_32271, 1.0), Value(1.0), tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762); });
}
// stern 105273
Value f4073(Value P14_32736, double top2_32737, Value o_32738) { Globals& G = *now_; if (missing(o_32738)) o_32738 = Value(object()); 
Value w_32739 = ({ const Value t65348 = get(o_32738, NM(32), SITE(40566)); !t65348.none() ? t65348 : Value(118.0); }); Value y_32740 = ({ const Value t65349 = get(o_32738, NM(33), SITE(40567)); !t65349.none() ? t65349 : Value((top2_32737 - 20.0)); }); Value t_32741 = ({ const Value t65350 = get(o_32738, NM(67), SITE(40568)); truthy(t65350) ? t65350 : TX(1685); });
(void)({ const Value t65351 = P14_32736; ({ const Value t65352[] = {({ const Value t65353[] = {Value((num(w_32739) - 54.0)), Value(20.0), Value((num(w_32739) - 4.0)), Value((top2_32737 - 6.0)), Value(1.0)}; call(G.bx_3162, undefined, t65353, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t65351, NM(169), SITE(40569), t65352, uint32_t(2)); }); });
(void)({ const Value t65354 = P14_32736; ({ const Value t65355[] = {({ const Value t65356[] = {Value(34.0), Value(46.0), Value(42.0), Value(top2_32737)}; call(G.bx_3162, undefined, t65356, uint32_t(4)); }), TX(2304)}; invoke(t65354, NM(169), SITE(40570), t65355, uint32_t(2)); }); });
(void)({ const Value t65357[] = {P14_32736, Value((top2_32737 - 12.0)), w_32739}; call(G.deck2_3246, undefined, t65357, uint32_t(3)); });
(void)({ const Value t65358 = P14_32736; ({ const Value t65359[] = {({ const Value t65360[] = {Value((num(w_32739) - 44.0)), Value((num(y_32740) - 14.0)), w_32739, add(y_32740, Value(2.0)), Value(2.0)}; call(G.bx_3162, undefined, t65360, uint32_t(5)); }), TX(2304)}; invoke(t65358, NM(169), SITE(40571), t65359, uint32_t(2)); }); });
(void)({ const Value t65361[] = {P14_32736, listed({listed({Value((num(w_32739) - 42.0)), Value((num(y_32740) - 12.0))}), listed({Value((num(w_32739) - 2.0)), Value((num(y_32740) - 12.0))}), listed({Value((num(w_32739) - 2.0)), y_32740}), listed({Value((num(w_32739) - 42.0)), y_32740})}), TX(2319), Value(false), Value(1.0), TX(2304)}; call(G.lam_5878, undefined, t65361, uint32_t(6)); });
if (!equal(get(o_32738, NM(545), SITE(40572)), Value(0.0))) {
{
Value d_32742 = ({ const Value t65362[] = {Value(((-num(w_32739)) + 8.0)), Value(42.0), Value((num(w_32739) - 8.0)), Value(53.0), Value(2.0)}; call(G.bx_3162, undefined, t65362, uint32_t(5)); });
(void)({ const Value t65363 = P14_32736; ({ const Value t65364[] = {d_32742, TX(2318)}; invoke(t65363, NM(154), SITE(40573), t65364, uint32_t(2)); }); });
(void)({ const Value t65365 = P14_32736; ({ const Value t65366[] = {d_32742, Value(42.0), Value(53.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t65365, NM(192), SITE(40574), t65366, uint32_t(4)); }); });
}
}
(void)({ const Value t65367[] = {P14_32736, Value((num(y_32740) - 6.0)), t_32741, ({ const Value t65368 = get(o_32738, NM(1723), SITE(40575)); !t65368.none() ? t65368 : Value(((-num(w_32739)) * 0.28)); }), get(o_32738, NM(255), SITE(40576))}; call(G.plate3_5882, undefined, t65367, uint32_t(5)); });
return undefined;
}
// function 127058
Value w4154(const Call& c) { Globals& G = *now_; (void)c;     Value p2_33242 = c[0]; 
return ({ const Value t66538[] = {p2_33242, Value(0.3)}; call(G.leaf3_3783, undefined, t66538, uint32_t(2)); });
}
// function 137534
Value w4239(const Call& c) { (void)c;   const Value s2_33786 = c.fn->held_()[0];  Value h5_33791 = c[0]; 
return Value((less(s2_33786, get(h5_33791, NM(100), SITE(41882)), 3) && less(s2_33786, get(h5_33791, NM(169), SITE(41883)), 2)));
}
// on13 139118
Value f4252(Value f3_33939, Box* canHave2_33864, Value place6_33929) { 
return ({ const Value t67868 = ({ const Value t67867[] = {place6_33929}; call(canHave2_33864->v, undefined, t67867, uint32_t(1)); }); ({ const Value t67869[] = {f3_33939}; invoke(t67868, NM(241), SITE(42082), t67869, uint32_t(1)); }); });
}
// function 140257
Value w4438(const Call& c) { Globals& G = *now_; (void)c;     Value x_34489 = c[0]; Value y_34490 = c[1]; 
return Value(({ Value t69614 = get(element(G.CARS3_4143, x_34489), NM(1878), SITE(43679)); (num(t69614) - num(get(element(G.CARS3_4143, y_34490), NM(1878), SITE(43680)))); }));
}
// function 140260
Value w4441(const Call& c) { Globals& G = *now_; (void)c;     Value k_34494 = c[0]; 
return ({ Value t69618; t69618 = ({ const Value t69619 = element(G.LAND_4256, k_34494); if (t69619.none()) goto L69617; get(t69619, NM(1420), SITE(43684)); }); L69617: t69618; });
}
// function 141508
Value w4491(const Call& c) { (void)c;     Value __34670 = c[0]; Value k3_34671 = c[1]; 
return k3_34671;
}
// othersRun 141522
Value f4495(Value s2_34676, Value e_34677, Value mine4_34678) { Globals& G = *now_; 
Value l_34679 = get(e_34677, NM(1969), SITE(44314)); Value next3_34680 = Value(array());
{ double k_34681 = 0.0;
for (; ({ double t70298 = k_34681; less(Value(t70298), lengthOf(l_34679, SITE(44315)), 0); }); (void)(k_34681 = (k_34681 + 2.0))) {
{
Value x_34682 = element(l_34679, k_34681); Value y_34683 = element(l_34679, (k_34681 + 1.0));
if ((equal(x_34682, TX(2701)) || equal(y_34683, TX(2701)))) {
{
(void)({ const Value t70299 = next3_34680; ({ const Value t70300[] = {mine4_34678}; invoke(t70299, NM(5), SITE(44316), t70300, uint32_t(1)); }); });
continue;
}
}
Value w_34684 = (truthy(y_34683) ? f4497(s2_34676, e_34677, x_34682, y_34683) : x_34682);
if (equal(get(e_34677, NM(9), SITE(44317)), TX(511))) {
(void)({ const Value t70301[] = {s2_34676, e_34677, w_34684, Value(10.0)}; call(G.gain_4315, undefined, t70301, uint32_t(4)); });
}
(void)({ const Value t70302 = next3_34680; ({ const Value t70303[] = {w_34684}; invoke(t70302, NM(5), SITE(44318), t70303, uint32_t(1)); }); });
}
} }
return next3_34680;
}
// endWeek 142043
Value f4536(Value s2_34871) { Globals& G = *now_; 
if ((!truthy(get(s2_34871, NM(1889), SITE(45276))) && (Jmod(num(get(s2_34871, NM(1789), SITE(45277))), 2.0) == 0.0))) {
for (Walk t71140(({ const Value t71141 = global(NM(2), SITE(45278)); ({ const Value t71142[] = {G.CLASSES_4169}; invoke(t71141, NM(415), SITE(45279), t71142, uint32_t(1)); }); })); t71140.next();) { Value c2_34872 = t71140.now();
{
Value w_34873 = f4398(s2_34871, c2_34872);
if (truthy(({ const Value t71146 = ({ const bool t71144 = equal(c2_34872, ({ const Value t71143[] = {s2_34871}; call(G.classFor_4278, undefined, t71143, uint32_t(1)); })); !t71144 ? Value(t71144) : lengthOf(get(s2_34871, NM(1363), SITE(45280)), SITE(45281)); }); !truthy(t71146) ? t71146 : ({ const Value t71145[] = {s2_34871, Value(0.4)}; call(G.hit_4139, undefined, t71145, uint32_t(2)); }); }))) {
(void)({ const Value t71147[] = {s2_34871, glue({TX(3280), ({ const Value t71148[] = {s2_34871, w_34873}; call(G.nameOf_4231, undefined, t71148, uint32_t(2)); }), TX(3281), get(element(G.CLASSES_4169, c2_34872), NM(18), SITE(45282)), TX(2621)})}; call(G.note_4199, undefined, t71147, uint32_t(2)); });
}
}
}
}
(void)({ Value t71152 = get(s2_34871, NM(1815), SITE(45285)); ({ const Value t71151 = ({ const Value t71149[] = {Value((num(({ const Value t71150 = get(get(s2_34871, NM(1815), SITE(45283)), NM(1507), SITE(45284)); truthy(t71150) ? t71150 : Value(0.0); })) * 0.88))}; call(G.r2_4129, undefined, t71149, uint32_t(1)); }); set(t71152, NM(1507), t71151, SITE(45286)); t71151; }); });
(void)({ const Value t71153 = null; set(s2_34871, NM(1890), t71153, SITE(45287)); t71153; });
if (truthy(get(s2_34871, NM(1851), SITE(45288)))) {
{
double v_34874 = ({ Value t71155 = get(get(s2_34871, NM(1851), SITE(45289)), NM(37), SITE(45290)); Jmin(num(t71155), num(({ const Value t71154[] = {get(s2_34871, NM(1851), SITE(45291))}; call(G.weekly_4301, undefined, t71154, uint32_t(1)); }))); });
(void)({ const Value t71156 = get(s2_34871, NM(1851), SITE(45292)); const Value t71158 = get(t71156, NM(37), SITE(45293)); const double t71159 = (num(t71158) - v_34874); set(t71156, NM(37), Value(t71159), SITE(45294)); t71159; });
(void)f4379(s2_34871, Value((-v_34874)), TX(2793));
if (less(get(get(s2_34871, NM(1851), SITE(45295)), NM(37), SITE(45296)), Value(0.0), 2)) {
{
(void)({ const Value t71160 = null; set(s2_34871, NM(1851), t71160, SITE(45297)); t71160; });
(void)({ const Value t71161[] = {s2_34871, TX(3282), TX(2606)}; call(G.note_4199, undefined, t71161, uint32_t(3)); });
}
}
}
}
if (less(lengthOf(get(s2_34871, NM(1363), SITE(45298)), SITE(45299)), Value(1.0), 1)) {
(void)f4379(s2_34871, Value(((-20.0) * (num(lengthOf(get(s2_34871, NM(1363), SITE(45300)), SITE(45301))) - 1.0))), TX(3283));
}
(void)({ const Value t71162[] = {s2_34871, Value((less(get(s2_34871, NM(18), SITE(45302)), Value(30.0), 1) ? (-0.25) : 0.0))}; call(G.known2_4203, undefined, t71162, uint32_t(2)); });
for (Keys t71163(get(s2_34871, NM(1841), SITE(45303))); t71163.next();) { Value id_34875 = t71163.now();
{
Value m3_34876 = element(get(s2_34871, NM(1841), SITE(45304)), id_34875); Value r_34877 = element(G.RIVALS_4186, id_34875);
(void)({ const double t71166 = ({ Value t71165 = get(r_34877, NM(1882), SITE(45305)); Jmin(num(t71165), num(({ Value t71164 = get(m3_34876, NM(1882), SITE(45306)); add(t71164, Value((num(get(r_34877, NM(1882), SITE(45307))) * 0.08))); }))); }); set(m3_34876, NM(1882), Value(t71166), SITE(45308)); t71166; });
double p_34878 = (equal(id_34875, TX(2928)) ? 0.1 : ((equal(id_34875, TX(3284)) || equal(id_34875, TX(2930))) ? 0.05 : 0.018));
if (truthy(({ const bool t71170 = ({ Value t71168 = get(m3_34876, NM(892), SITE(45309)); less(t71168, ({ const Value t71167[] = {s2_34871}; call(G.stamp2_4225, undefined, t71167, uint32_t(1)); }), 2); }); !t71170 ? Value(t71170) : ({ const Value t71169[] = {s2_34871, Value(p_34878)}; call(G.hit_4139, undefined, t71169, uint32_t(2)); }); }))) {
{
(void)({ const Value t71173 = ({ Value t71172 = add(({ const Value t71171[] = {s2_34871}; call(G.stamp2_4225, undefined, t71171, uint32_t(1)); }), Value(1.0)); add(t71172, Value(std::floor((f4367(s2_34871) * 3.0)))); }); set(m3_34876, NM(892), t71173, SITE(45310)); t71173; });
if (truthy(({ const bool t71176 = less(({ Value t71174 = get(m3_34876, NM(32), SITE(45311)); add(t71174, get(m3_34876, NM(156), SITE(45312))); }), Value(0.0), 1); !t71176 ? Value(t71176) : ({ const Value t71175[] = {s2_34871, Value(0.5)}; call(G.hit_4139, undefined, t71175, uint32_t(2)); }); }))) {
(void)({ const Value t71177[] = {s2_34871, ({ const Value t71178[] = {s2_34871, TX(3285), listed({glue({get(r_34877, NM(86), SITE(45313)), TX(3232), ({ const Value t71179[] = {get(r_34877, NM(78), SITE(45314))}; call(G.carName_4149, undefined, t71179, uint32_t(1)); }), TX(3286)}), glue({TX(3287), get(r_34877, NM(86), SITE(45315)), TX(3288)}), glue({get(r_34877, NM(86), SITE(45316)), TX(3289), ({ const Value t71180[] = {get(r_34877, NM(78), SITE(45317))}; call(G.carName_4149, undefined, t71180, uint32_t(1)); }), TX(3290)})})}; call(G.say2_4141, undefined, t71178, uint32_t(3)); })}; call(G.note_4199, undefined, t71177, uint32_t(2)); });
}
}
}
}
}
for (Walk t71181(({ Arr* t71182 = array(1); spread(t71182, get(s2_34871, NM(1363), SITE(45318))); Value{t71182}; })); t71181.next();) { Value c2_34879 = t71181.now();
if (truthy(({ const Value t71185 = get(c2_34879, NM(1850), SITE(45319)); !truthy(t71185) ? t71185 : Value(({ Value t71184 = get(c2_34879, NM(1850), SITE(45320)); less(t71184, ({ const Value t71183[] = {s2_34871}; call(G.stamp2_4225, undefined, t71183, uint32_t(1)); }), 2); })); }))) {
{
Value v_34880 = ({ const Value t71186[] = {c2_34879, ({ Arr* t71187 = array(2); t71187->push(s2_34871); spread(t71187, ({ const Value t71188[] = {c2_34879}; call(G.advert_4250, undefined, t71188, uint32_t(1)); })); const Value t71187r = call(G.between5_4138, undefined, t71187->a, uint32_t(t71187->n)); keep(t71187); t71187r; })}; call(G.ofWorth_4251, undefined, t71186, uint32_t(2)); });
(void)f4379(s2_34871, v_34880, TX(3132));
(void)({ const Value t71191 = ({ const Value t71189 = get(s2_34871, NM(1363), SITE(45321)); ({ const Value t71190[] = {Value(function(w4537, "", 1, {c2_34879}, 2))}; invoke(t71189, NM(4), SITE(45322), t71190, uint32_t(1)); }); }); set(s2_34871, NM(1363), t71191, SITE(45323)); t71191; });
(void)({ const Value t71192[] = {s2_34871, ({ const Value t71193[] = {s2_34871, TX(3291), listed({glue({TX(2762), ({ const Value t71194[] = {get(c2_34879, NM(78), SITE(45324))}; call(G.the_4153, undefined, t71194, uint32_t(1)); }), TX(2889), ({ const Value t71195[] = {v_34880}; call(G.money_4132, undefined, t71195, uint32_t(1)); }), TX(3292)}), glue({({ const Value t71196[] = {get(c2_34879, NM(78), SITE(45325))}; call(G.The_4154, undefined, t71196, uint32_t(1)); }), TX(3293), ({ const Value t71197[] = {v_34880}; call(G.money_4132, undefined, t71197, uint32_t(1)); }), TX(3294)}), glue({({ const Value t71198[] = {v_34880}; call(G.money_4132, undefined, t71198, uint32_t(1)); }), TX(2889), ({ const Value t71199[] = {get(c2_34879, NM(78), SITE(45326))}; call(G.the_4153, undefined, t71199, uint32_t(1)); }), TX(3295)})})}; call(G.say2_4141, undefined, t71193, uint32_t(3)); })}; call(G.note_4199, undefined, t71192, uint32_t(2)); });
}
}
}
(void)f4451(s2_34871, TX(2713), undefined);
(void)({ const Value t71200 = G.W5_4348; ({ const Value t71201[] = {s2_34871}; invoke(t71200, NM(1607), SITE(45327), t71201, uint32_t(1)); }); });
(void)({ const Value t71202 = null; set(s2_34871, NM(735), t71202, SITE(45328)); t71202; });
if (({ Value t71203 = get(s2_34871, NM(1789), SITE(45329)); less(t71203, Value(G.WEEKS_4126), 3); })) {
{
(void)f4538(s2_34871);
return undefined;
}
}
({ const Value t71204 = s2_34871; const Value t71206 = get(t71204, NM(1789), SITE(45330)); const double t71207 = (num(t71206) + 1.0); set(t71204, NM(1789), Value(t71207), SITE(45331)); t71207; });
(void)f4431(s2_34871);
return undefined;
}
// function 142129
Value w4546(const Call& c) { Globals& G = *now_; (void)c;     Value c3_34900 = c[0]; 
return ({ const Value t71337[] = {c3_34900}; call(G.winterCar_4329, undefined, t71337, uint32_t(1)); });
}
// function 142257
Value w4572(const Call& c) { (void)c;     Value x_34959 = c[0]; Value y_34960 = c[1]; 
return Value(({ Value t71586 = ({ const Value t71582 = regex(TX(3368), ""); ({ const Value t71583[] = {x_34959}; invoke(t71582, NM(186), SITE(45681), t71583, uint32_t(1)); }); }); (num(t71586) - num(({ const Value t71584 = regex(TX(3368), ""); ({ const Value t71585[] = {y_34960}; invoke(t71584, NM(186), SITE(45682), t71585, uint32_t(1)); }); }))); }));
}
// put5 143083
Value f4617(Value id_35147, double x_35148, double y_35149, Value on13_35150, Value more7_35151, Value W6_35145) { Globals& G = *now_; 
const Value t72013 = listOf(({ const Value t72012 = ({ const Value t72011 = ({ Value t72004; t72004 = ({ const Value t72005 = more7_35151; if (t72005.none()) goto L72003; get(t72005, NM(148), SITE(45967)); }); L72003: t72004; }); truthy(t72011) ? t72011 : ({ Value t72010 = G.SIZE3_4369; element(t72010, ({ const Value t72009 = ({ Value t72007; t72007 = ({ const Value t72008 = more7_35151; if (t72008.none()) goto L72006; get(t72008, NM(2026), SITE(45968)); }); L72006: t72007; }); truthy(t72009) ? t72009 : id_35147; })); }); }); truthy(t72012) ? t72012 : listed({Value(0.3), Value(0.3)}); })); Value w_35152 = element(t72013, 0.0); Value h5_35153 = element(t72013, 1.0);
(void)({ const Value t72014 = W6_35145; ({ const Value t72015[] = {({ Obj* t72016 = object(7); t72016->put(NM(1), id_35147); t72016->put(NM(0), Value(x_35148)); t72016->put(NM(33), Value(y_35149)); t72016->put(NM(32), w_35152); t72016->put(NM(155), h5_35153); t72016->put(NM(171), on13_35150); copyInto(t72016, more7_35151); Value{t72016}; })}; invoke(t72014, NM(5), SITE(45969), t72015, uint32_t(1)); }); });
return undefined;
}
// function 143295
Value w4666(const Call& c) { (void)c;     Value p2_35268 = c[0]; 
(void)({ const Value t72288 = p2_35268; ({ const Value t72289[] = {Value(0.0), Value(0.12), Value(0.05), Value(0.0), TX(3531), Value(0.02)}; invoke(t72288, NM(80), SITE(46126), t72289, uint32_t(6)); }); });
(void)({ const Value t72290 = p2_35268; ({ const Value t72291[] = {listed({listed({Value((-0.018)), Value(0.08)}), listed({Value(0.018), Value(0.08)}), listed({Value(0.03), Value((-0.1))}), listed({Value((-0.03)), Value((-0.1))})}), TX(3531)}; invoke(t72290, NM(571), SITE(46127), t72291, uint32_t(2)); }); });
(void)({ const Value t72292 = p2_35268; ({ const Value t72293[] = {Value(0.0), Value((-0.14)), Value(0.06), Value(0.0), TX(3531), Value(0.026)}; invoke(t72292, NM(80), SITE(46128), t72293, uint32_t(6)); }); });
return undefined;
}
// at11 144181
Value f4726(Value t_35518, double T1_35516, Value y02_35511, double y12_35512, bool swap3_35507, Value X_35510, double end_35513, Value c2_35501, double mx_35514, Value up6_35509, Value i1_35505, Value i2_35506) { Globals& G = *now_; 
bool old2_35519 = less(t_35518, Value(T1_35516), 0); Value y_35520 = (old2_35519 ? ({ const Value t72758[] = {y02_35511, Value(y12_35512), ({ const Value t72759[] = {t_35518, Value(0.9), Value(2.1)}; call(G.S16_4411, undefined, t72759, uint32_t(3)); })}; call(G.mix20_4408, undefined, t72758, uint32_t(3)); }) : ({ const Value t72760[] = {Value(y12_35512), y02_35511, Value((num(({ Value t72765 = ({ Value t72763 = ({ const Value t72761[] = {t_35518, Value(5.14), Value(5.5)}; call(G.S16_4411, undefined, t72761, uint32_t(3)); }); add(t72763, ({ const Value t72762[] = {t_35518, Value(5.6), Value(5.96)}; call(G.S16_4411, undefined, t72762, uint32_t(3)); })); }); add(t72765, ({ const Value t72764[] = {t_35518, Value(6.06), Value(6.42)}; call(G.S16_4411, undefined, t72764, uint32_t(3)); })); })) / 3.0))}; call(G.mix20_4408, undefined, t72760, uint32_t(3)); })); Value u_35521 = (old2_35519 ? ({ const Value t72766[] = {t_35518, Value(2.3), Value((swap3_35507 ? 3.6 : 4.5))}; call(G.S16_4411, undefined, t72766, uint32_t(3)); }) : Value((1.0 - num(({ const Value t72767[] = {t_35518, Value(3.8), Value(5.0)}; call(G.S16_4411, undefined, t72767, uint32_t(3)); }))))); Value x_35522 = ({ const Value t72768[] = {X_35510, Value(end_35513), u_35521}; call(G.mix20_4408, undefined, t72768, uint32_t(3)); }); bool bolts2_35523 = (old2_35519 ? less(t_35518, Value(0.85), 0) : less(t_35518, Value(6.7), 1)); Value m3_35524 = (bolts2_35523 ? ({ const Value t72769[] = {t_35518, get(c2_35501, NM(877), SITE(46461)), Value(((num(X_35510) - 0.1) + 0.72)), Value(1.0), made(SHAPE(92), {TX(3642)})}; call(G.lies2_4418, undefined, t72769, uint32_t(5)); }) : made(SHAPE(765), {get(c2_35501, NM(877), SITE(46462)), Value((mx_35514 - 0.02)), Value(1.0), t_35518, TX(3644)}));
if (bolts2_35523) {
(void)({ const Value t72770[] = {m3_35524, add(X_35510, Value(0.1)), Value(({ double t72772 = Jmin(num(add(y02_35511, Value(0.03))), 0.69); (t72772 + (0.03 * num(({ const Value t72771[] = {(old2_35519 ? t_35518 : Value(Jmin(num(t_35518), 7.9))), Value((old2_35519 ? 0.02 : 6.72))}; call(G.swing2_4399, undefined, t72771, uint32_t(2)); })))); }))}; call(G.reach4_4414, undefined, t72770, uint32_t(3)); });
} else {
(void)({ double t72773 = Jmin((num(x_35522) - 0.5), (mx_35514 + 0.62)); f4698(m3_35524, Value(t72773), Value(0.36), made(SHAPE(766), {Value(1.0)})); });
}
double j_35525 = ((bolts2_35523 || (!old2_35519 && less(y_35520, Value((num(y02_35511) - 0.02)), 1))) ? 0.0 : 1.0);
return ({ Obj* t72774 = object(5); t72774->put(NM(898), made(SHAPE(235), {up6_35509})); t72774->put(NM(2050), listed({m3_35524})); t72774->put(NM(423), (bolts2_35523 ? listed({({ const Value t72775[] = {add(X_35510, Value(0.62)), Value(1.0)}; call(G.board7_4415, undefined, t72775, uint32_t(2)); })}) : Value(array()))); { const Name k_ = nameOf((less(u_35521, Value(0.02), 1) ? TX(645) : TX(477))); t72774->put(k_, listed({Value(function(w4727, "", 1, {x_35522, y_35520, Value(old2_35519), i1_35505, i2_35506}, 2))})); } t72774->put(NM(2060), Value(j_35525)); Value{t72774}; });
}
Value w4726(const Call& c) { (void)c; const double T1_35516 = num(c.fn->held_()[0]); const Value y02_35511 = c.fn->held_()[1]; const double y12_35512 = num(c.fn->held_()[2]); const bool swap3_35507 = truthy(c.fn->held_()[3]); const Value X_35510 = c.fn->held_()[4]; const double end_35513 = num(c.fn->held_()[5]); const Value c2_35501 = c.fn->held_()[6]; const double mx_35514 = num(c.fn->held_()[7]); const Value up6_35509 = c.fn->held_()[8]; const Value i1_35505 = c.fn->held_()[9]; const Value i2_35506 = c.fn->held_()[10]; return Value(f4726(c[0], T1_35516, y02_35511, y12_35512, swap3_35507, X_35510, end_35513, c2_35501, mx_35514, up6_35509, i1_35505, i2_35506)); }
// function 145384
Value w4818(const Call& c) { (void)c;     Value q2_35871 = c[0]; 
return Value((num(q2_35871) * 0.8));
}
// function 146203
Value w4872(const Call& c) { (void)c;     Value p2_36049 = c[0]; 
(void)({ const Value t74364 = p2_36049; ({ const Value t74365[] = {Value((-0.06)), Value((-0.09)), Value(1.04), Value(0.07), TX(3950)}; invoke(t74364, NM(97), SITE(47289), t74365, uint32_t(5)); }); });
(void)({ const Value t74366 = p2_36049; ({ const Value t74367[] = {Value((-0.04)), Value((-0.04)), Value(1.0), Value(0.8), TX(3951)}; invoke(t74366, NM(97), SITE(47290), t74367, uint32_t(5)); }); });
return undefined;
}
// landed 147740
Value f5055(Value c2_36552) { 
const Value t75543 = c2_36552; needObject(t75543); Value P14_36553 = get(t75543, NM(601), SITE(47989)); Value G14_36554 = get(t75543, NM(398), SITE(47990)); Value X_36555 = add(get(P14_36553, NM(99), SITE(47991)), Value(1.0)); double hit2_36556 = 2.6; double half__36557 = 7.4; double len_36558 = 14.4;
return made(SHAPE(795), {Value(len_36558), listed({Value(half__36557)}), Value(function(w5057, "view", 1, {Value(half__36557), P14_36553}, 2)), Value(array()), listed({listed({Value(0.0), TX(4128), Value(0.0), Value(0.6), Value(hit2_36556)}), listed({Value(hit2_36556), TX(4129), Value(3.0), Value(0.15)}), listed({Value(4.9), TX(946), Value(3.0)}), listed({Value((half__36557 + 0.3)), TX(4133), Value(0.0), Value(0.5), Value(len_36558)}), listed({Value((half__36557 + 2.28)), TX(4134), Value(0.0), Value(0.7), Value((half__36557 + 4.2))})}), Value(function(w5058, "at", 1, {Value(half__36557), P14_36553, X_36555, Value(hit2_36556)}, 0))});
}
Value w5055(const Call& c) { (void)c;  return Value(f5055(c[0])); }
// function 147887
Value w5105(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36686 = c[0]; 
return ({ const Value t75793 = p2_36686; ({ const Value t75794[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.06), Value((-0.01))}), listed({Value((-0.03)), Value(0.07)})}), TX(4167), G.INK14_4563, Value(0.005)}; invoke(t75793, NM(571), SITE(48156), t75794, uint32_t(4)); }); });
}
// filmOf 147895
Value f5107(Value a2_36689, Value s2_36690, Value n3_36691, Value coat3_36692) { Globals& G = *now_; 
Value d0_36693 = ({ Value t75797; t75797 = ({ const Value t75798 = get(s2_36690, NM(1815), SITE(48157)); if (t75798.none()) goto L75796; get(t75798, NM(1818), SITE(48158)); }); L75796: t75797; }); Value d1_36694 = ({ Value t75800; t75800 = ({ const Value t75801 = get(n3_36691, NM(1815), SITE(48159)); if (t75801.none()) goto L75799; get(t75801, NM(1818), SITE(48160)); }); L75799: t75800; }); Value k_36695 = ({ const Value t75808 = ({ Value t75803; t75803 = ({ const Value t75804 = d1_36694; if (t75804.none()) goto L75802; get(t75804, NM(107), SITE(48161)); }); L75802: t75803; }); truthy(t75808) ? t75808 : ({ Value t75806; t75806 = ({ const Value t75807 = d0_36693; if (t75807.none()) goto L75805; get(t75807, NM(107), SITE(48162)); }); L75805: t75806; }); }); Value c2_36696 = ({ const Value t75813 = ({ const Value t75809 = get(n3_36691, NM(1363), SITE(48163)); ({ const Value t75810[] = {Value(function(w5108, "", 1, {d1_36694, d0_36693}, 2))}; invoke(t75809, NM(326), SITE(48164), t75810, uint32_t(1)); }); }); truthy(t75813) ? t75813 : ({ const Value t75811 = get(s2_36690, NM(1363), SITE(48165)); ({ const Value t75812[] = {Value(function(w5109, "", 1, {d1_36694, d0_36693}, 2))}; invoke(t75811, NM(326), SITE(48166), t75812, uint32_t(1)); }); }); }); Value was_36697 = ({ const Value t75814 = get(s2_36690, NM(1363), SITE(48167)); ({ const Value t75815[] = {Value(function(w5110, "", 1, {c2_36696}, 2))}; invoke(t75814, NM(326), SITE(48168), t75815, uint32_t(1)); }); }); Value base9_36698 = ({ const Value t75818 = c2_36696; !truthy(t75818) ? t75818 : made(SHAPE(847), {k_36695, get(c2_36696, NM(78), SITE(48169)), ({ const Value t75816[] = {c2_36696}; call(coat3_36692, undefined, t75816, uint32_t(1)); }), get(n3_36691, NM(1789), SITE(48170)), ({ double t75817 = ((num(get(n3_36691, NM(368), SITE(48171))) - 1.0) * 20.0); add(Value(t75817), get(n3_36691, NM(1789), SITE(48172))); })}); });
if (!truthy(k_36695)) {
return null;
}
if ((equal(({ Value t75820; t75820 = ({ const Value t75821 = get(n3_36691, NM(735), SITE(48173)); if (t75821.none()) goto L75819; get(t75821, NM(107), SITE(48174)); }); L75819: t75820; }), TX(2587)) && !equal(({ Value t75823; t75823 = ({ const Value t75824 = get(s2_36690, NM(735), SITE(48175)); if (t75824.none()) goto L75822; get(t75824, NM(107), SITE(48176)); }); L75822: t75823; }), TX(2587)))) {
return made(SHAPE(848), {TX(3644), base9_36698});
}
if ((equal(({ Value t75826; t75826 = ({ const Value t75827 = get(s2_36690, NM(735), SITE(48177)); if (t75827.none()) goto L75825; get(t75827, NM(107), SITE(48178)); }); L75825: t75826; }), TX(2587)) && equal(({ Value t75829; t75829 = ({ const Value t75830 = d1_36694; if (t75830.none()) goto L75828; get(t75830, NM(1459), SITE(48179)); }); L75828: t75829; }), TX(2603)))) {
return (truthy(({ const Value t75831[] = {made(SHAPE(137), {k_36695})}; call(G.kin2_4568, undefined, t75831, uint32_t(1)); })) ? made(SHAPE(848), {TX(2603), base9_36698}) : null);
}
if ((equal(({ Value t75833; t75833 = ({ const Value t75834 = get(n3_36691, NM(735), SITE(48180)); if (t75834.none()) goto L75832; get(t75834, NM(107), SITE(48181)); }); L75832: t75833; }), TX(2589)) && !equal(({ Value t75836; t75836 = ({ const Value t75837 = get(s2_36690, NM(735), SITE(48182)); if (t75837.none()) goto L75835; get(t75837, NM(107), SITE(48183)); }); L75835: t75836; }), TX(2589)))) {
return made(SHAPE(848), {TX(4168), base9_36698});
}
if (truthy(({ const Value t75846 = ({ const Value t75845 = ({ const Value t75844 = ({ Value t75839; t75839 = ({ const Value t75840 = c2_36696; if (t75840.none()) goto L75838; get(t75840, NM(1818), SITE(48184)); }); L75838: t75839; }); !truthy(t75844) ? t75844 : ({ Value t75842; t75842 = ({ const Value t75843 = was_36697; if (t75843.none()) goto L75841; get(t75843, NM(1818), SITE(48185)); }); L75841: t75842; }); }); !truthy(t75845) ? t75845 : get(was_36697, NM(892), SITE(48186)); }); !truthy(t75846) ? t75846 : Value(!truthy(get(c2_36696, NM(892), SITE(48187)))); }))) {
return made(SHAPE(848), {TX(4169), base9_36698});
}
if ((equal(({ Value t75848; t75848 = ({ const Value t75849 = d0_36693; if (t75849.none()) goto L75847; get(t75849, NM(1459), SITE(48188)); }); L75847: t75848; }), TX(643)) && equal(({ Value t75851; t75851 = ({ const Value t75852 = d1_36694; if (t75852.none()) goto L75850; get(t75852, NM(1459), SITE(48189)); }); L75850: t75851; }), TX(2573)))) {
return made(SHAPE(848), {TX(2573), ({ Obj* t75853 = object(2); copyInto(t75853, base9_36698); t75853->put(NM(2105), (equal(a2_36689, TX(4170)) ? TX(2607) : (equal(a2_36689, TX(2553)) ? TX(2553) : (truthy(({ const Value t75854 = listed({TX(2727), TX(1278)}); ({ const Value t75855[] = {a2_36689}; invoke(t75854, NM(241), SITE(48190), t75855, uint32_t(1)); }); })) ? TX(2727) : (equal(a2_36689, TX(2795)) ? TX(15) : TX(2607)))))); Value{t75853}; })});
}
if ((equal(({ Value t75857; t75857 = ({ const Value t75858 = get(n3_36691, NM(735), SITE(48191)); if (t75858.none()) goto L75856; get(t75858, NM(107), SITE(48192)); }); L75856: t75857; }), TX(2602)) && !equal(({ Value t75860; t75860 = ({ const Value t75861 = get(s2_36690, NM(735), SITE(48193)); if (t75861.none()) goto L75859; get(t75861, NM(107), SITE(48194)); }); L75859: t75860; }), TX(2602)))) {
return made(SHAPE(848), {TX(4171), base9_36698});
}
if (truthy(({ const Value t75863 = ({ const Value t75862 = d0_36693; !truthy(t75862) ? t75862 : Value(!truthy(d1_36694)); }); !truthy(t75863) ? t75863 : Value(equal(get(d0_36693, NM(1459), SITE(48195)), TX(2573))); }))) {
return made(SHAPE(848), {TX(4172), base9_36698});
}
return null;
}
// function 148021
Value w5128(const Call& c) { (void)c;   const Value X_36803 = c.fn->held_()[0]; const double py2_36804 = num(c.fn->held_()[1]); const Value hot3_36802 = c.fn->held_()[2];  Value x_36810 = c[0]; Value V3_36811 = c[1]; Value X__36812 = c[2]; 
(void)({ const Value t75975 = x_36810; invoke(t75975, NM(54), SITE(48300), nullptr, uint32_t(0)); });
(void)({ const Value t75976 = TX(283); set(x_36810, NM(273), t75976, SITE(48301)); t75976; });
Value cx_36813 = ({ const Value t75977[] = {Value((num(X_36803) - 1.05))}; call(X__36812, undefined, t75977, uint32_t(1)); }); double y_36814 = ({ Value t75978 = get(V3_36811, NM(33), SITE(48302)); (num(t75978) - ((py2_36804 - 0.3) * num(get(V3_36811, NM(107), SITE(48303))))); });
(void)({ double t75979 = (0.85 * num(get(V3_36811, NM(107), SITE(48304)))); double t75980 = (0.5 * num(get(V3_36811, NM(107), SITE(48305)))); Value t75981 = listed({Value(255.0), Value(96.0), Value(30.0)}); f1825(x_36810, cx_36813, Value(y_36814), Value(t75979), Value(t75980), t75981, Value((0.4 * num(hot3_36802)))); });
(void)({ double t75983 = ({ Value t75982 = get(V3_36811, NM(33), SITE(48306)); (num(t75982) - ((py2_36804 - 0.06) * num(get(V3_36811, NM(107), SITE(48307))))); }); double t75984 = (0.55 * num(get(V3_36811, NM(107), SITE(48308)))); double t75985 = (0.12 * num(get(V3_36811, NM(107), SITE(48309)))); Value t75986 = listed({Value(255.0), Value(170.0), Value(90.0)}); f1825(x_36810, cx_36813, Value(t75983), Value(t75984), Value(t75985), t75986, Value((0.55 * num(hot3_36802)))); });
(void)({ const Value t75987 = x_36810; invoke(t75987, NM(61), SITE(48310), nullptr, uint32_t(0)); });
return undefined;
}
// function 148302
Value w5183(const Call& c) { (void)c;   const bool engine3_37023 = truthy(c.fn->held_()[0]); const Value G14_37019 = c.fn->held_()[1]; const double down5_37031 = num(c.fn->held_()[2]);  Value p2_37039 = c[0]; 
return (engine3_37023 ? ({ Value t76427 = get(G14_37019, NM(78), SITE(48540)); f4139(p2_37039, t76427, made(SHAPE(745), {Value(0.0)})); }) : ({ const Value t76428 = p2_37039; ({ const Value t76429[] = {Value(0.0), Value(0.0), Value(function(w5184, "", 1, {G14_37019, Value(down5_37031)}, 2)), Value(0.0), get(G14_37019, NM(2038), SITE(48541)), Value(1.0)}; invoke(t76428, NM(404), SITE(48542), t76429, uint32_t(6)); }); }));
}
// at 148340
Value w5198(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_37078 = c.fn->held_()[0]; const double sx_37079 = num(c.fn->held_()[1]); const Value y_37080 = c.fn->held_()[2]; const Value c2_37076 = c.fn->held_()[3];  Value t_37081 = c[0]; 
Value u_37082 = ({ const Value t76498[] = {t_37081, Value(0.7), Value(1.4)}; call(G.S21_4622, undefined, t76498, uint32_t(3)); }); Value hx7_37083 = ({ const Value t76499[] = {add(x02_37078, Value(0.42)), Value((sx_37079 + 0.04)), u_37082}; call(G.mix26_4618, undefined, t76499, uint32_t(3)); }); Value hy2_37084 = ({ const Value t76500[] = {Value(1.12), add(y_37080, Value(0.09)), u_37082}; call(G.mix26_4618, undefined, t76500, uint32_t(3)); }); Value m3_37085 = ({ Value t76501 = get(c2_37076, NM(877), SITE(48573)); Value t76502 = listed({listed({Value(0.0), x02_37078, TX(3792)}), listed({Value(1.55), x02_37078, TX(166), made(SHAPE(92), {TX(3642)})}), listed({Value(3.2), x02_37078, TX(3792)})}); f4697(t_37081, t76501, t76502, made(SHAPE(171), {Value(1.0)})); });
(void)({ const Value t76503 = made(SHAPE(889), {Value((less(t_37081, Value(1.55), 0) ? (0.5 * num(u_37082)) : (less(t_37081, Value(3.2), 0) ? 0.62 : 0.1)))}); set(m3_37085, NM(601), t76503, SITE(48574)); t76503; });
if (less(t_37081, Value(1.55), 0)) {
(void)f4698(m3_37085, hx7_37083, hy2_37084, made(SHAPE(766), {Value(1.0)}));
} else {
if (less(t_37081, Value(3.2), 0)) {
(void)f4698(m3_37085, Value(sx_37079), ({ Value t76505 = add(y_37080, Value(0.14)); add(t76505, Value((0.03 * num(({ const Value t76504[] = {t_37081, Value(1.62)}; call(G.swing2_4399, undefined, t76504, uint32_t(2)); }))))); }), undefined);
} else {
(void)f4698(m3_37085, add(x02_37078, Value(0.4)), Value(1.05), undefined);
}
}
return made(SHAPE(879), {made(SHAPE(890), {Value(({ Value t76508 = ({ const Value t76506[] = {t_37081, Value(0.06), Value(0.42)}; call(G.S21_4622, undefined, t76506, uint32_t(3)); }); (num(t76508) * (1.0 - num(({ const Value t76507[] = {t_37081, Value(3.45), Value(3.85)}; call(G.S21_4622, undefined, t76507, uint32_t(3)); })))); }))}), listed({m3_37085}), (less(t_37081, Value(3.6), 0) ? listed({Value(function(w5199, "", 1, {hx7_37083, hy2_37084, t_37081}, 2))}) : Value(array()))});
}
// function 149258
Value w5246(const Call& c) { (void)c;   const Value R3_37274 = c.fn->held_()[0];  Value v_37283 = c[0]; Value i_37284 = c[1]; 
return Value((num(v_37283) - num(element(get(R3_37274, NM(764), SITE(48790)), i_37284))));
}
// hud 158153
Value f5429(Value t_37959) { Globals& G = *now_; 
bool st4_37960 = equal(get(G.S36_4966, NM(988), SITE(50519)), TX(15)); Value ph_37961 = get(t_37959, NM(1681), SITE(50520)); Value tn_37962 = get(get(G.S36_4966, NM(898), SITE(50521)), NM(1983), SITE(50522)); Value moving_37963 = (st4_37960 ? ({ const bool t78675 = ((less(ph_37961, Value(1.0), 3) && less(ph_37961, Value(3.0), 2)) && !truthy(get(get(G.S36_4966, NM(304), SITE(50523)), NM(295), SITE(50524)))); t78675 ? Value(t78675) : ({ const Value t78674 = ({ const bool t78671 = (!truthy(ph_37961) && !truthy(G.sheet8_5089)); !t78671 ? Value(t78671) : ({ const Value t78669 = get(G.body2_4940, NM(43), SITE(50525)); ({ const Value t78670[] = {TX(4360)}; invoke(t78669, NM(2207), SITE(50526), t78670, uint32_t(1)); }); }); }); !truthy(t78674) ? t78674 : Value((({ Value t78673 = ({ const Value t78672 = global(NM(997), SITE(50527)); invoke(t78672, NM(907), SITE(50528), nullptr, uint32_t(0)); }); (num(t78673) - num(G.woke_5061)); }) > 5000.0)); }); }) : Value(((less(get(t_37959, NM(1739), SITE(50529)), Value(4.0), 1) || less(get(G.S36_4966, NM(1751), SITE(50530)), Value(0.1), 1)) || ((equal(get(G.S36_4966, NM(288), SITE(50531)), TX(2607)) && !truthy(G.sheet8_5089)) && (({ Value t78677 = ({ const Value t78676 = global(NM(997), SITE(50532)); invoke(t78676, NM(907), SITE(50533), nullptr, uint32_t(0)); }); (num(t78677) - num(G.woke_5061)); }) > 5000.0)))));
(void)({ const Value t78678 = get(G.body2_4940, NM(43), SITE(50534)); ({ const Value t78679[] = {TX(4427), ({ const bool t78680 = !truthy(call(G.away2_5128, undefined, nullptr, uint32_t(0))); !t78680 ? Value(t78680) : moving_37963; })}; invoke(t78678, NM(44), SITE(50535), t78679, uint32_t(2)); }); });
(void)({ const Value t78681 = get(G.body2_4940, NM(43), SITE(50536)); ({ const Value t78682[] = {TX(1650), Value(less(get(t_37959, NM(1739), SITE(50537)), Value(4.0), 1))}; invoke(t78681, NM(44), SITE(50538), t78682, uint32_t(2)); }); });
(void)f5399();
(void)({ const Value t78683 = get(G.body2_4940, NM(43), SITE(50539)); ({ const Value t78684[] = {TX(4525), Value((equal(get(get(G.S36_4966, NM(2184), SITE(50540)), NM(2185), SITE(50541)), Value(0.0)) || ((less(get(t_37959, NM(1780), SITE(50542)), Value(99.0), 1) && less(get(t_37959, NM(1800), SITE(50543)), Value(99.0), 1)) && less(get(t_37959, NM(1824), SITE(50544)), Value(99.0), 1))))}; invoke(t78683, NM(44), SITE(50545), t78684, uint32_t(2)); }); });
Value tips_37964 = get(get(G.S36_4966, NM(2184), SITE(50546)), NM(1017), SITE(50547)); Value light4_37965 = get(get(G.S36_4966, NM(2184), SITE(50548)), NM(233), SITE(50549));
if (truthy(({ const Value t78685 = G.cranking_5050; !truthy(t78685) ? t78685 : Value(less(get(t_37959, NM(2178), SITE(50550)), Value(0.0), 1)); }))) {
(void)({ const Value t78686[] = {Value(false)}; call(G.crank6_5051, undefined, t78686, uint32_t(1)); });
}
if (((((((((st4_37960 && equal(ph_37961, Value(0.0))) && less(get(t_37959, NM(2178), SITE(50551)), Value(0.0), 1)) && !equal(get(t_37959, NM(57), SITE(50552)), Value(1.0))) && less(get(t_37959, NM(57), SITE(50553)), Value(0.0), 3)) && !truthy(get(t_37959, NM(2248), SITE(50554)))) && less(get(G.S36_4966, NM(510), SITE(50555)), Value(0.4), 1)) && !truthy(call(G.pro_5011, undefined, nullptr, uint32_t(0)))) && ({ Value t78689 = ({ const Value t78687 = global(NM(997), SITE(50556)); invoke(t78687, NM(907), SITE(50557), nullptr, uint32_t(0)); }); less(t78689, ({ const Value t78688 = get(G.S36_4966, NM(431), SITE(50558)); truthy(t78688) ? t78688 : Value(0.0); }), 1); }))) {
{
(void)({ Value t78692 = G.S36_4966; ({ const Value t78691 = add(({ const Value t78690 = global(NM(997), SITE(50559)); invoke(t78690, NM(907), SITE(50560), nullptr, uint32_t(0)); }), Value(600.0)); set(t78692, NM(431), t78691, SITE(50561)); t78691; }); });
(void)({ const Value t78693 = G.host3_4947; ({ const Value t78694[] = {TX(4526), made(SHAPE(55), {Value((less(get(t_37959, NM(57), SITE(50562)), Value(1.0), 1) ? (-1.0) : 1.0))})}; invoke(t78693, NM(2174), SITE(50563), t78694, uint32_t(2)); }); });
}
}
bool dead2_37966 = less(get(t_37959, NM(1780), SITE(50564)), Value(0.0), 2); bool idle5_37967 = (!less(get(t_37959, NM(2178), SITE(50565)), Value(0.0), 1) && !dead2_37966);
(void)({ const Value t78695 = get(G.body2_4940, NM(43), SITE(50566)); ({ const Value t78696[] = {TX(4527), Value(dead2_37966)}; invoke(t78695, NM(44), SITE(50567), t78696, uint32_t(2)); }); });
(void)({ const Value t78697 = get(G.body2_4940, NM(43), SITE(50568)); ({ const Value t78698[] = {TX(4528), Value(!less(get(t_37959, NM(1366), SITE(50569)), Value(0.0), 1))}; invoke(t78697, NM(44), SITE(50570), t78698, uint32_t(2)); }); });
(void)({ const Value t78699 = get(G.body2_4940, NM(43), SITE(50571)); ({ const Value t78700[] = {TX(166), Value(((!st4_37960 && less(get(t_37959, NM(2249), SITE(50572)), Value(30.0), 0)) && less(get(t_37959, NM(1739), SITE(50573)), Value(3.0), 0)))}; invoke(t78699, NM(44), SITE(50574), t78700, uint32_t(2)); }); });
(void)({ const Value t78702 = get(({ const Value t78701[] = {TX(4529)}; call(G.__4939, undefined, t78701, uint32_t(1)); }), NM(43), SITE(50575)); ({ const Value t78703[] = {TX(2984), Value((idle5_37967 && !truthy(G.cranking_5050)))}; invoke(t78702, NM(44), SITE(50576), t78703, uint32_t(2)); }); });
if (less(get(t_37959, NM(474), SITE(50577)), Value(0.0), 1)) {
{
double m3_37974 = Jround((Jmin(0.97, num(get(t_37959, NM(474), SITE(50578)))) * 100.0));
if (!equal(Value(m3_37974), get(G.S36_4966, NM(723), SITE(50579)))) {
{
(void)({ const double t78704 = m3_37974; set(G.S36_4966, NM(723), Value(t78704), SITE(50580)); t78704; });
(void)({ Value t78707 = get(({ const Value t78705[] = {TX(4530)}; call(G.__4939, undefined, t78705, uint32_t(1)); }), NM(46), SITE(50581)); ({ const Value t78706 = add(Value(m3_37974), TX(4424)); set(t78707, NM(1756), t78706, SITE(50582)); t78706; }); });
}
}
}
}
if (idle5_37967) {
{
(void)({ const Value t78708[] = {G.slotA_5157, (less(get(t_37959, NM(1366), SITE(50583)), Value(0.0), 1) ? TX(4531) : TX(4532))}; call(G.text_5162, undefined, t78708, uint32_t(2)); });
(void)({ const bool t78709 = false; set(G.slotA_5157, NM(2250), Value(t78709), SITE(50584)); t78709; });
(void)({ const Value t78710 = get(G.slotA_5157, NM(43), SITE(50585)); ({ const Value t78711[] = {TX(4435), Value(!less(get(t_37959, NM(1366), SITE(50586)), Value(0.0), 1))}; invoke(t78710, NM(44), SITE(50587), t78711, uint32_t(2)); }); });
}
} else {
if ((st4_37960 && equal(ph_37961, Value(0.0)))) {
{
(void)({ const Value t78712[] = {G.slotA_5157, TX(4533)}; call(G.text_5162, undefined, t78712, uint32_t(2)); });
(void)({ Value t78714 = G.slotA_5157; ({ const bool t78713 = less(get(t_37959, NM(1780), SITE(50588)), Value(0.0), 2); set(t78714, NM(2250), Value(t78713), SITE(50589)); t78713; }); });
(void)({ const Value t78715 = get(G.slotA_5157, NM(43), SITE(50590)); ({ const Value t78716[] = {TX(4435), Value((!!truthy(tips_37964) && equal(({ const Value t78717[] = {t_37959}; call(G.warmth_4996, undefined, t78717, uint32_t(1)); }), Value(0.0))))}; invoke(t78715, NM(44), SITE(50591), t78716, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t78718[] = {G.slotA_5157, TX(4534)}; call(G.text_5162, undefined, t78718, uint32_t(2)); });
(void)({ const bool t78719 = st4_37960; set(G.slotA_5157, NM(2250), Value(t78719), SITE(50592)); t78719; });
(void)({ const Value t78720 = get(G.slotA_5157, NM(43), SITE(50593)); ({ const Value t78721[] = {TX(4435)}; invoke(t78720, NM(2240), SITE(50594), t78721, uint32_t(1)); }); });
}
}
}
if (((!idle5_37967 && !(st4_37960 && equal(ph_37961, Value(0.0)))) && less(get(t_37959, NM(1739), SITE(50595)), Value(4.0), 1))) {
{
(void)({ const Value t78722[] = {G.slotA_5157, call(G.handName_5016, undefined, nullptr, uint32_t(0))}; call(G.text_5162, undefined, t78722, uint32_t(2)); });
(void)({ const bool t78723 = false; set(G.slotA_5157, NM(2250), Value(t78723), SITE(50596)); t78723; });
}
}
(void)({ Value t78725 = G.slotA_5157; ({ const bool t78724 = ((((st4_37960 && less(ph_37961, Value(0.0), 1)) && !idle5_37967) || ((idle5_37967 && !truthy(get(G.S36_4966, NM(2213), SITE(50597)))) && !less(get(t_37959, NM(1366), SITE(50598)), Value(0.0), 1))) || (!!truthy(get(get(G.S36_4966, NM(898), SITE(50599)), NM(895), SITE(50600))) && less(get(t_37959, NM(1739), SITE(50601)), Value(4.0), 1))); set(t78725, NM(919), Value(t78724), SITE(50602)); t78724; }); });
Value am_37968 = call(G.auto2_5054, undefined, nullptr, uint32_t(0)); Value bot_37969 = ({ const bool t78726 = less(get(tn_37962, NM(1918), SITE(50603)), Value(0.0), 1); !t78726 ? Value(t78726) : call(G.nosNow_5004, undefined, nullptr, uint32_t(0)); });
(void)({ Value t78732 = G.up5_5159; ({ const Value t78731 = ({ const Value t78730 = ({ const bool t78729 = !!truthy(get(get(G.S36_4966, NM(898), SITE(50604)), NM(895), SITE(50605))); t78729 ? Value(t78729) : ({ const Value t78728 = ({ const Value t78727 = am_37968; !truthy(t78727) ? t78727 : Value(less(get(t_37959, NM(57), SITE(50606)), Value(0.0), 1)); }); !truthy(t78728) ? t78728 : Value(!truthy(call(G.live2_5015, undefined, nullptr, uint32_t(0)))); }); }); truthy(t78730) ? t78730 : Value(((idle5_37967 && !truthy(G.cranking_5050)) && !truthy(call(G.live2_5015, undefined, nullptr, uint32_t(0))))); }); set(t78732, NM(919), t78731, SITE(50607)); t78731; }); });
bool ch2_37970 = (st4_37960 && less(get(get(get(G.S36_4966, NM(898), SITE(50608)), NM(1405), SITE(50609)), NM(2251), SITE(50610)), Value(0.0), 1));
if (truthy(get(G.pad_5152, NM(171), SITE(50611)))) {
{
(void)({ const Value t78733[] = {G.slotA_5157, (truthy(call(G.live2_5015, undefined, nullptr, uint32_t(0))) ? ((st4_37960 && equal(ph_37961, Value(0.0))) ? TX(4501) : TX(2806)) : (idle5_37967 ? TX(4288) : ((st4_37960 && equal(ph_37961, Value(0.0))) ? TX(4501) : (st4_37960 ? TX(26) : TX(4288)))))}; call(G.hint2_5154, undefined, t78733, uint32_t(2)); });
(void)({ const Value t78734[] = {G.slotB_5158, (truthy(call(G.live2_5015, undefined, nullptr, uint32_t(0))) ? TX(2544) : (idle5_37967 ? TX(4288) : (truthy(bot_37969) ? TX(4501) : ((ch2_37970 && less(ph_37961, Value(2.0), 3)) ? TX(2806) : TX(2544)))))}; call(G.hint2_5154, undefined, t78734, uint32_t(2)); });
}
}
if (idle5_37967) {
{
(void)({ const Value t78735[] = {G.slotB_5158, (less(get(t_37959, NM(2252), SITE(50612)), Value(0.0), 1) ? TX(4535) : (truthy(call(G.easy_5053, undefined, nullptr, uint32_t(0))) ? TX(4536) : TX(4537)))}; call(G.text_5162, undefined, t78735, uint32_t(2)); });
(void)({ const bool t78736 = false; set(G.slotB_5158, NM(2250), Value(t78736), SITE(50613)); t78736; });
(void)({ const Value t78737 = get(G.slotB_5158, NM(43), SITE(50614)); ({ const Value t78738[] = {TX(1410)}; invoke(t78737, NM(432), SITE(50615), t78738, uint32_t(1)); }); });
}
} else {
if (truthy(bot_37969)) {
{
(void)({ const Value t78739[] = {G.slotB_5158, (less(get(t_37959, NM(643), SITE(50617)), Value(0.0), 1) ? (less(get(t_37959, NM(1918), SITE(50616)), Value(0.1), 1) ? TX(4538) : TX(4539)) : TX(4540))}; call(G.text_5162, undefined, t78739, uint32_t(2)); });
(void)({ const bool t78740 = false; set(G.slotB_5158, NM(2250), Value(t78740), SITE(50618)); t78740; });
(void)({ const Value t78741 = get(G.slotB_5158, NM(43), SITE(50619)); ({ const Value t78742[] = {TX(1410), Value(less(get(t_37959, NM(1918), SITE(50620)), Value(0.1), 1))}; invoke(t78741, NM(44), SITE(50621), t78742, uint32_t(2)); }); });
(void)({ Value t78744 = get(get(G.slotB_5158, NM(2226), SITE(50623)), NM(46), SITE(50624)); ({ const Value t78743 = add(get(t_37959, NM(643), SITE(50622)), TX(4424)); set(t78744, NM(51), t78743, SITE(50625)); t78743; }); });
}
} else {
{
if (truthy(get(G.slotB_5158, NM(2226), SITE(50626)))) { (void)({ const double t78745 = 0.0; set(get(get(G.slotB_5158, NM(2226), SITE(50627)), NM(46), SITE(50628)), NM(51), Value(t78745), SITE(50629)); t78745; });
 }
(void)({ const Value t78746[] = {G.slotB_5158, ((ch2_37970 && less(ph_37961, Value(2.0), 3)) ? (equal(get(t_37959, NM(1689), SITE(50631)), Value(1.0)) ? TX(4541) : (equal(get(t_37959, NM(1689), SITE(50630)), Value(2.0)) ? TX(4542) : TX(4543))) : ({ const Value t78747[] = {t_37959, am_37968}; call(G.lower_5166, undefined, t78747, uint32_t(2)); }))}; call(G.text_5162, undefined, t78746, uint32_t(2)); });
(void)({ const Value t78748 = get(G.slotB_5158, NM(43), SITE(50632)); ({ const Value t78749[] = {TX(1410), Value(((((!!truthy(tips_37964) && ch2_37970) && equal(ph_37961, Value(3.0))) && equal(get(t_37959, NM(1689), SITE(50633)), Value(0.0))) && ({ Value t78750 = get(t_37959, NM(1739), SITE(50634)); less(t78750, get(get(get(G.S36_4966, NM(898), SITE(50635)), NM(1405), SITE(50636)), NM(2251), SITE(50637)), 0); })))}; invoke(t78748, NM(44), SITE(50638), t78749, uint32_t(2)); }); });
(void)({ Value t78754 = G.slotB_5158; ({ const Value t78753 = ({ const bool t78752 = ((ch2_37970 && less(ph_37961, Value(2.0), 3)) && less(get(t_37959, NM(1689), SITE(50639)), Value(0.0), 1)); t78752 ? Value(t78752) : ({ const Value t78751 = am_37968; !truthy(t78751) ? t78751 : Value(less(get(t_37959, NM(57), SITE(50640)), Value(0.0), 0)); }); }); set(t78754, NM(2250), t78753, SITE(50641)); t78753; }); });
}
}
}
if (truthy(call(G.live2_5015, undefined, nullptr, uint32_t(0)))) {
{
Value k_37975 = ({ const Value t78755[] = {TX(4497)}; call(G.__4939, undefined, t78755, uint32_t(1)); }); bool pw_37976 = less(get(t_37959, NM(1366), SITE(50642)), Value(0.0), 1);
(void)({ const Value t78756[] = {k_37975, ((dead2_37966 && !truthy(get(G.S36_4966, NM(2158), SITE(50647)))) ? ((st4_37960 && less(get(get(G.S36_4966, NM(2184), SITE(50643)), NM(2185), SITE(50644)), Value(2.0), 0)) ? TX(4544) : TX(4545)) : (less(get(t_37959, NM(2252), SITE(50646)), Value(0.0), 1) ? TX(4535) : ((!pw_37976 && !truthy(call(G.easy_5053, undefined, nullptr, uint32_t(0)))) ? TX(4546) : (less(get(t_37959, NM(2178), SITE(50645)), Value(0.0), 1) ? TX(4534) : (truthy(call(G.easy_5053, undefined, nullptr, uint32_t(0))) ? TX(4536) : TX(4537))))))}; call(G.text_5162, undefined, t78756, uint32_t(2)); });
(void)({ const Value t78757 = get(k_37975, NM(43), SITE(50648)); ({ const Value t78758[] = {TX(4435), Value((!pw_37976 || !less(get(t_37959, NM(2178), SITE(50649)), Value(0.0), 1)))}; invoke(t78757, NM(44), SITE(50650), t78758, uint32_t(2)); }); });
(void)({ const Value t78759 = get(k_37975, NM(43), SITE(50651)); ({ const Value t78760[] = {TX(1410), Value(less(get(t_37959, NM(2252), SITE(50652)), Value(0.0), 1))}; invoke(t78759, NM(44), SITE(50653), t78760, uint32_t(2)); }); });
bool burn_37977 = ((st4_37960 && equal(ph_37961, Value(0.0))) && !truthy(call(G.weak_5048, undefined, nullptr, uint32_t(0))));
(void)({ Value t78762 = G.slotA_5157; ({ const bool t78761 = (!burn_37977 && !((ch2_37970 && less(ph_37961, Value(2.0), 3)) && less(ph_37961, Value(4.0), 0))); set(t78762, NM(919), Value(t78761), SITE(50654)); t78761; }); });
if (burn_37977) {
{
(void)({ const Value t78763[] = {G.slotA_5157, TX(4533)}; call(G.text_5162, undefined, t78763, uint32_t(2)); });
(void)({ Value t78765 = G.slotA_5157; ({ const bool t78764 = less(get(t_37959, NM(1780), SITE(50655)), Value(0.0), 2); set(t78765, NM(2250), Value(t78764), SITE(50656)); t78764; }); });
(void)({ const Value t78766 = get(G.slotA_5157, NM(43), SITE(50657)); ({ const Value t78767[] = {TX(4435), Value((!!truthy(tips_37964) && less(({ const Value t78768[] = {t_37959}; call(G.warmth_4996, undefined, t78768, uint32_t(1)); }), Value(0.0), 0)))}; invoke(t78766, NM(44), SITE(50658), t78767, uint32_t(2)); }); });
(void)({ const Value t78769 = get(G.slotA_5157, NM(43), SITE(50659)); ({ const Value t78770[] = {TX(2241), Value(less(get(t_37959, NM(220), SITE(50660)), Value(0.2), 1))}; invoke(t78769, NM(44), SITE(50661), t78770, uint32_t(2)); }); });
}
} else {
if (!truthy(get(G.slotA_5157, NM(919), SITE(50662)))) {
{
(void)({ const Value t78771[] = {G.slotA_5157, (equal(get(t_37959, NM(1689), SITE(50664)), Value(1.0)) ? TX(4541) : (equal(get(t_37959, NM(1689), SITE(50663)), Value(2.0)) ? TX(4542) : TX(4543)))}; call(G.text_5162, undefined, t78771, uint32_t(2)); });
(void)({ Value t78773 = G.slotA_5157; ({ const bool t78772 = less(get(t_37959, NM(1689), SITE(50665)), Value(0.0), 1); set(t78773, NM(2250), Value(t78772), SITE(50666)); t78772; }); });
(void)({ const Value t78774 = get(G.slotA_5157, NM(43), SITE(50667)); ({ const Value t78775[] = {TX(4435), Value((((!!truthy(tips_37964) && equal(ph_37961, Value(3.0))) && equal(get(t_37959, NM(1689), SITE(50668)), Value(0.0))) && ({ Value t78776 = get(t_37959, NM(1739), SITE(50669)); less(t78776, get(get(get(G.S36_4966, NM(898), SITE(50670)), NM(1405), SITE(50671)), NM(2251), SITE(50672)), 0); })))}; invoke(t78774, NM(44), SITE(50673), t78775, uint32_t(2)); }); });
}
}
}
(void)({ Value t78779 = ({ const Value t78777[] = {TX(4496)}; call(G.__4939, undefined, t78777, uint32_t(1)); }); ({ const bool t78778 = (!truthy(get(G.slotA_5157, NM(919), SITE(50674))) || !!truthy(get(get(G.S36_4966, NM(898), SITE(50675)), NM(895), SITE(50676)))); set(t78779, NM(919), Value(t78778), SITE(50677)); t78778; }); });
(void)({ Value t78781 = G.slotB_5158; ({ const bool t78780 = !!truthy(get(get(G.S36_4966, NM(898), SITE(50678)), NM(895), SITE(50679))); set(t78781, NM(919), Value(t78780), SITE(50680)); t78780; }); });
(void)({ const Value t78782[] = {G.slotB_5158, ({ const Value t78783[] = {t_37959, am_37968}; call(G.lower_5166, undefined, t78783, uint32_t(2)); })}; call(G.text_5162, undefined, t78782, uint32_t(2)); });
(void)({ Value t78786 = G.slotB_5158; ({ const Value t78785 = ({ const Value t78784 = am_37968; !truthy(t78784) ? t78784 : Value(less(get(t_37959, NM(57), SITE(50681)), Value(0.0), 0)); }); set(t78786, NM(2250), t78785, SITE(50682)); t78785; }); });
(void)({ const Value t78787 = get(G.slotB_5158, NM(43), SITE(50683)); ({ const Value t78788[] = {TX(1410)}; invoke(t78787, NM(2240), SITE(50684), t78788, uint32_t(1)); }); });
(void)({ const Value t78790 = get(({ const Value t78789[] = {TX(4529)}; call(G.__4939, undefined, t78789, uint32_t(1)); }), NM(43), SITE(50685)); ({ const Value t78791[] = {TX(2984)}; invoke(t78790, NM(2240), SITE(50686), t78791, uint32_t(1)); }); });
}
} else {
{
(void)({ const bool t78793 = true; set(({ const Value t78792[] = {TX(4496)}; call(G.__4939, undefined, t78792, uint32_t(1)); }), NM(919), Value(t78793), SITE(50687)); t78793; });
(void)({ const bool t78794 = false; set(G.slotB_5158, NM(919), Value(t78794), SITE(50688)); t78794; });
}
}
(void)({ Value t78797 = G.up5_5159; ({ const Value t78796 = ({ const Value t78795 = am_37968; !truthy(t78795) ? t78795 : Value(less(get(t_37959, NM(57), SITE(50689)), Value(0.0), 1)); }); set(t78797, NM(2250), t78796, SITE(50690)); t78796; }); });
(void)({ const Value t78798 = get(G.up5_5159, NM(43), SITE(50691)); ({ const Value t78799[] = {TX(4547), ({ const Value t78800 = am_37968; !truthy(t78800) ? t78800 : Value(less(get(t_37959, NM(57), SITE(50692)), Value(0.0), 1)); })}; invoke(t78798, NM(44), SITE(50693), t78799, uint32_t(2)); }); });
(void)({ Value t78803 = ({ const Value t78801[] = {TX(4497)}; call(G.__4939, undefined, t78801, uint32_t(1)); }); ({ const bool t78802 = !truthy(call(G.live2_5015, undefined, nullptr, uint32_t(0))); set(t78803, NM(919), Value(t78802), SITE(50694)); t78802; }); });
{
Value l_37978 = ({ const Value t78804[] = {TX(4548)}; call(G.__4939, undefined, t78804, uint32_t(1)); });
(void)({ const bool t78805 = ((!equal(get(G.S36_4966, NM(988), SITE(50695)), TX(2607)) || !!truthy(get(G.S36_4966, NM(2158), SITE(50696)))) || less(get(t_37959, NM(1739), SITE(50697)), Value(15.0), 1)); set(l_37978, NM(919), Value(t78805), SITE(50698)); t78805; });
if (({ Value t78807 = get(get(l_37978, NM(2224), SITE(50699)), NM(81), SITE(50700)); !equal(t78807, ({ Value t78806 = G.LANDS4_4090; element(t78806, get(get(G.tour_5129, NM(150), SITE(50701)), NM(62), SITE(50702))); })); })) {
{
(void)({ Value t78810 = get(l_37978, NM(2224), SITE(50705)); ({ const Value t78809 = ({ Value t78808 = G.LANDS4_4090; element(t78808, get(get(G.tour_5129, NM(150), SITE(50703)), NM(62), SITE(50704))); }); set(t78810, NM(81), t78809, SITE(50706)); t78809; }); });
(void)({ Value t78812 = get(l_37978, NM(2253), SITE(50709)); ({ const Value t78811 = get(get(l_37978, NM(2224), SITE(50707)), NM(81), SITE(50708)); set(t78812, NM(2172), t78811, SITE(50710)); t78811; }); });
}
}
}
(void)({ Value t78815 = ({ const Value t78813[] = {TX(4498)}; call(G.__4939, undefined, t78813, uint32_t(1)); }); ({ const bool t78814 = !!truthy(get(get(G.S36_4966, NM(898), SITE(50711)), NM(895), SITE(50712))); set(t78815, NM(919), Value(t78814), SITE(50713)); t78814; }); });
(void)({ const Value t78816[] = {({ const Value t78817[] = {TX(4496)}; call(G.__4939, undefined, t78817, uint32_t(1)); }), call(G.handName_5016, undefined, nullptr, uint32_t(0))}; call(G.text_5162, undefined, t78816, uint32_t(2)); });
(void)({ const Value t78819 = get(({ const Value t78818[] = {TX(4496)}; call(G.__4939, undefined, t78818, uint32_t(1)); }), NM(43), SITE(50714)); ({ const Value t78820[] = {TX(2241), G.handOn_5017}; invoke(t78819, NM(44), SITE(50715), t78820, uint32_t(2)); }); });
(void)({ const Value t78821 = get(G.slotA_5157, NM(43), SITE(50716)); ({ const Value t78822[] = {TX(2241), ({ const Value t78824 = ({ const bool t78823 = !truthy(call(G.live2_5015, undefined, nullptr, uint32_t(0))); !t78823 ? Value(t78823) : G.handOn_5017; }); !truthy(t78824) ? t78824 : Value(!idle5_37967); })}; invoke(t78821, NM(44), SITE(50717), t78822, uint32_t(2)); }); });
if (({ Value t78828 = get(get(G.up5_5159, NM(2224), SITE(50718)), NM(81), SITE(50719)); !equal(t78828, ({ Value t78827 = get(G.up5_5159, NM(2224), SITE(50720)); ({ const Value t78826 = ({ const Value t78825[] = {t_37959, am_37968}; call(G.higher_5167, undefined, t78825, uint32_t(2)); }); set(t78827, NM(81), t78826, SITE(50721)); t78826; }); })); })) {
(void)({ Value t78830 = get(G.up5_5159, NM(2253), SITE(50724)); ({ const Value t78829 = get(get(G.up5_5159, NM(2224), SITE(50722)), NM(81), SITE(50723)); set(t78830, NM(2172), t78829, SITE(50725)); t78829; }); });
}
(void)({ const Value t78832 = get(({ const Value t78831[] = {TX(4500)}; call(G.__4939, undefined, t78831, uint32_t(1)); }), NM(43), SITE(50726)); ({ const Value t78833[] = {TX(2241), Value(less(get(t_37959, NM(220), SITE(50727)), Value(0.2), 1))}; invoke(t78832, NM(44), SITE(50728), t78833, uint32_t(2)); }); });
if (less(get(tn_37962, NM(1918), SITE(50729)), Value(0.0), 1)) {
{
Value g_37979 = ({ const Value t78834[] = {TX(4549)}; call(G.__4939, undefined, t78834, uint32_t(1)); }); Value s2_37980 = (truthy(({ const Value t78835 = call(G.live2_5015, undefined, nullptr, uint32_t(0)); !truthy(t78835) ? t78835 : bot_37969; })) ? (less(get(t_37959, NM(643), SITE(50731)), Value(0.0), 1) ? (less(get(t_37959, NM(1918), SITE(50730)), Value(0.1), 1) ? TX(4538) : TX(4539)) : TX(4540)) : TX(4550));
if (!equal(get(g_37979, NM(2172), SITE(50732)), s2_37980)) {
(void)({ const Value t78836 = s2_37980; set(g_37979, NM(2172), t78836, SITE(50733)); t78836; });
}
}
}
(void)({ const Value t78837 = get(G.up5_5159, NM(43), SITE(50734)); ({ const Value t78838[] = {TX(4551), Value((((!!truthy(light4_37965) && less(get(t_37959, NM(2254), SITE(50735)), Value(0.0), 1)) && ({ Value t78840 = get(t_37959, NM(28), SITE(50736)); less(t78840, Value(({ Value t78839 = get(t_37959, NM(2254), SITE(50737)); (num(t78839) - (num(get(t_37959, NM(1749), SITE(50738))) * 0.02)); })), 1); })) && !truthy(get(t_37959, NM(2248), SITE(50739)))))}; invoke(t78837, NM(44), SITE(50740), t78838, uint32_t(2)); }); });
if (((!st4_37960 && equal(get(get(G.S36_4966, NM(2184), SITE(50741)), NM(2185), SITE(50742)), Value(0.0))) && ((dead2_37966 || less(get(t_37959, NM(1800), SITE(50743)), Value(0.0), 2)) || less(get(t_37959, NM(1939), SITE(50744)), Value(0.0), 1)))) {
{
if (!truthy(get(G.S36_4966, NM(2255), SITE(50745)))) {
(void)({ Value t78842 = G.S36_4966; ({ const Value t78841 = get(t_37959, NM(93), SITE(50746)); set(t78842, NM(2255), t78841, SITE(50747)); t78841; }); });
} else {
if ((({ double t78844 = ({ Value t78843 = get(t_37959, NM(93), SITE(50748)); (num(t78843) - num(get(G.S36_4966, NM(2255), SITE(50749)))); }); (t78844 > (truthy(get(get(G.S36_4966, NM(1003), SITE(50750)), NM(2230), SITE(50751))) ? 14.0 : 4.0)); }) || ({ Value t78845 = get(t_37959, NM(93), SITE(50752)); less(t78845, get(G.S36_4966, NM(2255), SITE(50753)), 0); }))) {
{
(void)({ const double t78846 = 0.0; set(G.S36_4966, NM(2255), Value(t78846), SITE(50754)); t78846; });
(void)f5372();
if (dead2_37966) {
(void)({ const Value t78847 = G.host3_4947; ({ const Value t78848[] = {TX(2939), made(SHAPE(947), {Value(false)})}; invoke(t78847, NM(2174), SITE(50755), t78848, uint32_t(2)); }); });
}
}
}
}
}
} else {
(void)({ const double t78849 = 0.0; set(G.S36_4966, NM(2255), Value(t78849), SITE(50756)); t78849; });
}
Value fixIt_37971 = (equal(get(get(G.S36_4966, NM(2184), SITE(50759)), NM(2185), SITE(50760)), Value(0.0)) ? TX(4552) : ((equal(get(get(G.S36_4966, NM(2184), SITE(50757)), NM(2185), SITE(50758)), Value(1.0)) && st4_37960) ? TX(4553) : TX(4554)));
if (st4_37960) {
{
if (less(get(t_37959, NM(1780), SITE(50761)), Value(0.0), 2)) {
(void)({ const Value t78850[] = {add(TX(4555), fixIt_37971), TX(2574)}; call(G.say3_6156, undefined, t78850, uint32_t(2)); });
} else {
if (less(get(t_37959, NM(1800), SITE(50762)), Value(0.0), 2)) {
(void)({ const Value t78851[] = {add(TX(4556), fixIt_37971), TX(2574)}; call(G.say3_6156, undefined, t78851, uint32_t(2)); });
} else {
if (truthy(({ const bool t78852 = (((equal(ph_37961, Value(0.0)) && !idle5_37967) && !equal(get(t_37959, NM(57), SITE(50763)), Value(1.0))) && !truthy(get(t_37959, NM(2248), SITE(50764)))); !t78852 ? Value(t78852) : call(G.pro_5011, undefined, nullptr, uint32_t(0)); }))) {
(void)({ const Value t78853[] = {TX(4557), TX(26)}; call(G.say3_6156, undefined, t78853, uint32_t(2)); });
} else {
if ((equal(ph_37961, Value(0.0)) && idle5_37967)) {
(void)({ const Value t78854[] = {({ const Value t78855[] = {t_37959}; call(G.wake4_5168, undefined, t78855, uint32_t(1)); }), (less(get(t_37959, NM(2252), SITE(50765)), Value(0.0), 1) ? TX(2606) : TX(26))}; call(G.say3_6156, undefined, t78854, uint32_t(2)); });
} else {
if ((idle5_37967 && less(ph_37961, Value(4.0), 0))) {
(void)({ const Value t78856[] = {(less(get(t_37959, NM(2243), SITE(50766)), Value(0.0), 2) ? TX(4558) : TX(4559)), TX(2574)}; call(G.say3_6156, undefined, t78856, uint32_t(2)); });
} else {
if (truthy(({ const bool t78858 = (equal(ph_37961, Value(0.0)) && less(get(t_37959, NM(220), SITE(50767)), Value(0.1), 0)); !t78858 ? Value(t78858) : ({ const Value t78857[] = {get(t_37959, NM(2256), SITE(50768)), get(get(G.S36_4966, NM(2184), SITE(50769)), NM(2186), SITE(50770))}; call(G.word2_3037, undefined, t78857, uint32_t(2)); }); }))) {
(void)({ Arr* t78859 = array(1); spread(t78859, ({ const Value t78860[] = {get(t_37959, NM(2256), SITE(50771)), get(get(G.S36_4966, NM(2184), SITE(50772)), NM(2186), SITE(50773))}; call(G.word2_3037, undefined, t78860, uint32_t(2)); })); const Value t78859r = call(G.say3_6156, undefined, t78859->a, uint32_t(t78859->n)); keep(t78859); t78859r; });
} else {
if (!truthy(tips_37964)) {
(void)({ const Value t78861[] = {(equal(ph_37961, Value(0.0)) ? glue({TX(4560), ({ const Value t78862 = G.U_107; ({ const Value t78863[] = {TX(4561), get(t_37959, NM(2257), SITE(50774))}; invoke(t78862, NM(81), SITE(50775), t78863, uint32_t(2)); }); })}) : ((equal(ph_37961, Value(3.0)) && less(get(t_37959, NM(952), SITE(50776)), Value(0.8), 0)) ? TX(4562) : TX(26))), (equal(ph_37961, Value(3.0)) ? TX(4563) : TX(26))}; call(G.say3_6156, undefined, t78861, uint32_t(2)); });
} else {
if (equal(ph_37961, Value(0.0))) {
{
Value w_37982 = ({ const Value t78864[] = {t_37959}; call(G.warmth_4996, undefined, t78864, uint32_t(1)); }); Value T4_37983 = glue({TX(4560), ({ const Value t78865 = G.U_107; ({ const Value t78866[] = {TX(4561), get(t_37959, NM(2257), SITE(50777))}; invoke(t78865, NM(81), SITE(50778), t78866, uint32_t(2)); }); })});
(void)({ const Value t78867[] = {(truthy(({ const bool t78871 = less(w_37982, Value(0.0), 0); !t78871 ? Value(t78871) : call(G.weak_5048, undefined, nullptr, uint32_t(0)); })) ? glue({T4_37983, TX(4564)}) : (less(w_37982, Value(0.0), 0) ? glue({T4_37983, TX(4565), ({ const Value t78868 = G.U_107; ({ const Value t78869[] = {TX(4561), Value(std::ceil(num(({ const Value t78870 = get(t_37959, NM(2258), SITE(50779)); !t78870.none() ? t78870 : Value(78.0); }))))}; invoke(t78868, NM(81), SITE(50780), t78869, uint32_t(2)); }); }), TX(4566)}) : (less(w_37982, Value(0.0), 1) ? glue({T4_37983, TX(4567)}) : glue({T4_37983, TX(4568)})))), (truthy(w_37982) ? TX(26) : TX(2606))}; call(G.say3_6156, undefined, t78867, uint32_t(2)); });
}
} else {
if (truthy(({ const bool t78874 = equal(ph_37961, Value(1.0)); !t78874 ? Value(t78874) : ({ const Value t78872 = G.runs3_5135; ({ const Value t78873[] = {t_37959}; invoke(t78872, NM(1476), SITE(50781), t78873, uint32_t(1)); }); }); }))) {
(void)({ const Value t78875[] = {({ const Value t78876 = G.runs3_5135; ({ const Value t78877[] = {t_37959}; invoke(t78876, NM(1476), SITE(50782), t78877, uint32_t(1)); }); }), TX(4563)}; call(G.say3_6156, undefined, t78875, uint32_t(2)); });
} else {
if (equal(ph_37961, Value(1.0))) {
(void)({ const Value t78878[] = {TX(4569)}; call(G.say3_6156, undefined, t78878, uint32_t(1)); });
} else {
if (equal(ph_37961, Value(2.0))) {
(void)({ const Value t78879[] = {((equal(get(t_37959, NM(57), SITE(50783)), Value(0.0)) && !truthy(get(t_37959, NM(2248), SITE(50784)))) ? TX(4570) : TX(26))}; call(G.say3_6156, undefined, t78879, uint32_t(1)); });
} else {
if (equal(ph_37961, Value(3.0))) {
(void)({ const Value t78880[] = {((ch2_37970 && equal(get(t_37959, NM(1689), SITE(50798)), Value(0.0))) ? (({ Value t78883 = get(t_37959, NM(1739), SITE(50790)); less(t78883, get(get(get(G.S36_4966, NM(898), SITE(50791)), NM(1405), SITE(50792)), NM(2251), SITE(50793)), 1); }) ? glue({TX(4571), ({ const Value t78881 = G.U_107; ({ const Value t78882[] = {get(get(get(G.S36_4966, NM(898), SITE(50785)), NM(1405), SITE(50786)), NM(2251), SITE(50787))}; invoke(t78881, NM(141), SITE(50788), t78882, uint32_t(1)); }); }), TX(183), get(G.U_107, NM(86), SITE(50789)), TX(4572)}) : TX(4573)) : (less(get(t_37959, NM(1939), SITE(50797)), Value(0.0), 1) ? TX(4574) : ((less(get(t_37959, NM(945), SITE(50795)), Value(0.4), 1) && !truthy(get(t_37959, NM(2259), SITE(50796)))) ? TX(4575) : (less(get(t_37959, NM(952), SITE(50794)), Value(0.8), 0) ? TX(4562) : TX(4576))))), ((less(get(t_37959, NM(945), SITE(50799)), Value(0.4), 1) || less(get(t_37959, NM(952), SITE(50800)), Value(0.8), 0)) ? TX(4563) : TX(26))}; call(G.say3_6156, undefined, t78880, uint32_t(2)); });
} else {
if (less(ph_37961, Value(4.0), 3)) {
(void)({ const Value t78884[] = {TX(26)}; call(G.say3_6156, undefined, t78884, uint32_t(1)); });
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
if ((equal(ph_37961, Value(0.0)) && !idle5_37967)) {
(void)({ const Value t78885 = G.pa_4948; ({ const Value t78886[] = {TX(47), TX(4577), TX(3796), (less(get(t_37959, NM(2179), SITE(50801)), Value(45.0), 0) ? TX(4578) : TX(4579))}; invoke(t78885, NM(1748), SITE(50802), t78886, uint32_t(4)); }); });
}
if ((((equal(ph_37961, Value(2.0)) && !truthy(get(get(G.S36_4966, NM(2201), SITE(50803)), NM(820), SITE(50804)))) && less(get(t_37959, NM(1680), SITE(50805)), Value(1.0), 1)) && less(get(t_37959, NM(1680), SITE(50806)), Value(25.0), 0))) {
{
if (less(get(t_37959, NM(1900), SITE(50807)), Value(0.6), 1)) {
{
(void)({ const double t78887 = 1.0; set(get(G.S36_4966, NM(2201), SITE(50808)), NM(820), Value(t78887), SITE(50809)); t78887; });
(void)({ const Value t78888 = G.pa_4948; ({ const Value t78889[] = {Value(0.0), TX(4580)}; invoke(t78888, NM(935), SITE(50810), t78889, uint32_t(2)); }); });
}
} else {
if ((({ Value t78890 = get(t_37959, NM(28), SITE(50811)); less(t78890, Value((num(get(get(G.S36_4966, NM(898), SITE(50812)), NM(1748), SITE(50813))) * 1.25)), 0); }) && less(get(t_37959, NM(517), SITE(50814)), Value(0.5), 1))) {
{
(void)({ const double t78891 = 1.0; set(get(G.S36_4966, NM(2201), SITE(50815)), NM(820), Value(t78891), SITE(50816)); t78891; });
(void)({ const Value t78892 = G.pa_4948; ({ const Value t78893[] = {Value(0.0), TX(4581)}; invoke(t78892, NM(935), SITE(50817), t78893, uint32_t(2)); }); });
}
}
}
}
}
if ((((((equal(ph_37961, Value(0.0)) && !idle5_37967) && !truthy(get(get(G.S36_4966, NM(2201), SITE(50818)), NM(1459), SITE(50819)))) && less(get(G.S36_4966, NM(510), SITE(50820)), Value(0.3), 1)) && less(get(t_37959, NM(1680), SITE(50821)), Value((-3.0)), 1)) && less(get(t_37959, NM(1739), SITE(50822)), Value(0.3), 1))) {
{
(void)({ const double t78894 = 1.0; set(get(G.S36_4966, NM(2201), SITE(50823)), NM(1459), Value(t78894), SITE(50824)); t78894; });
(void)({ const Value t78895 = G.pa_4948; ({ const Value t78896[] = {Value(0.0), TX(4582)}; invoke(t78895, NM(935), SITE(50825), t78896, uint32_t(2)); }); });
}
}
if (less(ph_37961, Value(1.0), 3)) {
(void)f5427(t_37959);
}
bool over18_37981 = (((less(ph_37961, Value(1.0), 3) && less(ph_37961, Value(4.0), 0)) && less(get(t_37959, NM(1739), SITE(50826)), Value(1.0), 0)) && ((dead2_37966 || less(get(t_37959, NM(1800), SITE(50827)), Value(0.0), 2)) || less(get(t_37959, NM(2243), SITE(50828)), Value(0.0), 2)));
if (((equal(ph_37961, Value(3.0)) && !truthy(get(get(G.S36_4966, NM(2201), SITE(50829)), NM(2260), SITE(50830)))) && !truthy(get(get(G.S36_4966, NM(304), SITE(50831)), NM(295), SITE(50832))))) {
{
double left_37984 = ({ Value t78898 = ({ Value t78897 = get(get(get(G.S36_4966, NM(898), SITE(50833)), NM(1405), SITE(50834)), NM(1668), SITE(50835)); add(t78897, get(get(get(G.S36_4966, NM(898), SITE(50836)), NM(1405), SITE(50837)), NM(2203), SITE(50838))); }); (num(t78898) - num(get(t_37959, NM(1680), SITE(50839)))); }); double v_37985 = (num(get(t_37959, NM(1739), SITE(50840))) / 3.6);
if ((((((v_37985 * v_37985) / 2.0) / Jmax(1.0, left_37984)) > ((less(get(get(get(G.S36_4966, NM(898), SITE(50841)), NM(1405), SITE(50842)), NM(2261), SITE(50843)), Value(1.0), 0) && !equal(get(t_37959, NM(1689), SITE(50844)), Value(1.0))) ? 9.0 : 7.2)) && less(get(t_37959, NM(1739), SITE(50845)), Value(60.0), 1))) {
{
(void)({ const double t78899 = 1.0; set(get(G.S36_4966, NM(2201), SITE(50846)), NM(2260), Value(t78899), SITE(50847)); t78899; });
(void)({ const Value t78900 = G.pa_4948; ({ const Value t78901[] = {Value(0.0), TX(3795)}; invoke(t78900, NM(935), SITE(50848), t78901, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t78903 = ({ const bool t78902 = equal(ph_37961, Value(2.0)); !t78902 ? Value(t78902) : get(G.S36_4966, NM(2204), SITE(50849)); }); !truthy(t78903) ? t78903 : Value(!looseEqual(get(get(G.S36_4966, NM(304), SITE(50850)), NM(267), SITE(50851)), null)); }))) {
{
double q2_37986 = ({ Value t78904 = get(t_37959, NM(1680), SITE(50852)); (num(t78904) / num(get(get(get(G.S36_4966, NM(898), SITE(50853)), NM(1405), SITE(50854)), NM(1668), SITE(50855)))); });
Value d0_37987 = get(get(G.S36_4966, NM(304), SITE(50856)), NM(267), SITE(50857)); double side7_37988 = ((std::fabs(num(d0_37987)) < 0.04) ? 0.0 : (less(d0_37987, Value(0.0), 0) ? 1.0 : (-1.0)));
if (truthy(({ const double t78905 = side7_37988; !truthy(t78905) ? Value(t78905) : Value(less(get(t_37959, NM(1680), SITE(50858)), Value(40.0), 1)); }))) {
{
if (truthy(({ const Value t78906 = get(get(G.S36_4966, NM(2201), SITE(50859)), NM(77), SITE(50860)); !truthy(t78906) ? t78906 : Value(!equal(get(get(G.S36_4966, NM(2201), SITE(50861)), NM(77), SITE(50862)), Value(side7_37988))); }))) {
(void)({ const Value t78907 = G.pa_4948; ({ const Value t78908[] = {Value(0.0), ((side7_37988 > 0.0) ? TX(4583) : TX(3085))}; invoke(t78907, NM(935), SITE(50863), t78908, uint32_t(2)); }); });
}
(void)({ const double t78909 = side7_37988; set(get(G.S36_4966, NM(2201), SITE(50864)), NM(77), Value(t78909), SITE(50865)); t78909; });
}
}
if (((q2_37986 > 0.8) && !truthy(get(get(G.S36_4966, NM(2201), SITE(50866)), NM(349), SITE(50867))))) {
{
(void)({ const double t78910 = 1.0; set(get(G.S36_4966, NM(2201), SITE(50868)), NM(349), Value(t78910), SITE(50869)); t78910; });
(void)({ const Value t78911 = G.pa_4948; ({ const Value t78912[] = {Value(0.0), TX(4584)}; invoke(t78911, NM(935), SITE(50870), t78912, uint32_t(2)); }); });
}
}
if (((q2_37986 > 0.5) && !truthy(get(get(G.S36_4966, NM(2201), SITE(50871)), NM(314), SITE(50872))))) {
{
(void)({ const double t78913 = 1.0; set(get(G.S36_4966, NM(2201), SITE(50873)), NM(314), Value(t78913), SITE(50874)); t78913; });
Value d_37989 = get(get(G.S36_4966, NM(304), SITE(50875)), NM(267), SITE(50876));
(void)({ const Value t78914 = G.pa_4948; ({ const Value t78915[] = {Value(0.0), ((std::fabs(num(d_37989)) < 0.08) ? TX(4585) : (less(d_37989, Value(0.0), 0) ? TX(4466) : TX(4521)))}; invoke(t78914, NM(935), SITE(50877), t78915, uint32_t(2)); }); });
}
}
}
}
if (((less(ph_37961, Value(4.0), 3) || over18_37981) && !truthy(get(get(G.S36_4966, NM(304), SITE(50878)), NM(295), SITE(50879))))) {
{
(void)({ const Value t78917 = get(G.S36_4966, NM(304), SITE(50882)); Value t78916 = get(t78917, NM(822), SITE(50880)); if (!truthy(t78916)) { t78916 = ({ const Value t78918 = global(NM(997), SITE(50883)); invoke(t78918, NM(907), SITE(50884), nullptr, uint32_t(0)); }); set(t78917, NM(822), t78916, SITE(50881)); } t78916; });
double w_37990 = ({ Value t78920 = ({ const Value t78919 = global(NM(997), SITE(50885)); invoke(t78919, NM(907), SITE(50886), nullptr, uint32_t(0)); }); (num(t78920) - num(get(get(G.S36_4966, NM(304), SITE(50887)), NM(822), SITE(50888)))); });
if (((w_37990 > (truthy(({ const Value t78921 = get(get(G.S36_4966, NM(304), SITE(50889)), NM(2003), SITE(50890)); truthy(t78921) ? t78921 : Value(over18_37981); })) ? 4300.0 : 850.0)) && !truthy(({ const Value t78925 = ({ const bool t78924 = ({ Value t78922 = global(NM(34), SITE(50891)); less(t78922, global(NM(35), SITE(50892)), 1); }); !t78924 ? Value(t78924) : ({ const Value t78923 = G.strip3_4958; invoke(t78923, NM(891), SITE(50893), nullptr, uint32_t(0)); }); }); !truthy(t78925) ? t78925 : Value((w_37990 < 11000.0)); })))) {
(void)f5386(t_37959);
}
}
}
}
} else {
(void)f5428(t_37959);
}
{
bool o_37991 = (equal(get(G.S36_4966, NM(988), SITE(50894)), TX(2607)) && !!truthy(get(G.tour_5129, NM(892), SITE(50895))));
if (!(o_37991 == G.shut2_4976)) {
{
(void)(G.shut2_4976 = o_37991);
(void)({ const Value t78926 = get(G.body2_4940, NM(43), SITE(50896)); ({ const Value t78927[] = {TX(49), Value(o_37991)}; invoke(t78926, NM(44), SITE(50897), t78927, uint32_t(2)); }); });
if (!o_37991) {
(void)call(G.pedals_5000, undefined, nullptr, uint32_t(0));
}
}
}
if (truthy(({ const Value t78930 = ({ const Value t78929 = ({ const bool t78928 = (!o_37991 && G.handSelf_5020); !t78928 ? Value(t78928) : G.handOn_5017; }); !truthy(t78929) ? t78929 : Value(less(get(G.S36_4966, NM(1751), SITE(50898)), Value(0.05), 1)); }); !truthy(t78930) ? t78930 : Value(!truthy(G.aided_4998)); }))) {
{
(void)(G.handSelf_5020 = false);
(void)({ const Value t78931[] = {Value(false)}; call(G.hand4_5021, undefined, t78931, uint32_t(1)); });
}
}
}
Value place6_37972 = ({ const bool t78933 = equal(get(G.S36_4966, NM(988), SITE(50899)), TX(2607)); !t78933 ? Value(t78933) : ({ const Value t78932 = get(G.tour_5129, NM(892), SITE(50900)); truthy(t78932) ? t78932 : get(G.tour_5129, NM(2245), SITE(50901)); }); }); Value tw_37973 = (truthy(({ const bool t78937 = equal(get(G.S36_4966, NM(988), SITE(50903)), TX(2607)); !t78937 ? Value(t78937) : ({ const Value t78936 = place6_37972; truthy(t78936) ? t78936 : Value(((!idle5_37967 && !dead2_37966) && less(get(t_37959, NM(1800), SITE(50904)), Value(0.0), 1))); }); })) ? ({ const Value t78934 = G.tour_5129; ({ const Value t78935[] = {t_37959}; invoke(t78934, NM(1476), SITE(50902), t78935, uint32_t(1)); }); }) : null);
if (equal(get(G.S36_4966, NM(988), SITE(50905)), TX(2607))) {
{
Value fs_37992 = get(get(G.tour_5129, NM(414), SITE(50906)), NM(494), SITE(50907)); bool rs_37993 = ((equal(({ Value t78939; t78939 = ({ const Value t78940 = get(get(G.tour_5129, NM(414), SITE(50908)), NM(496), SITE(50909)); if (t78940.none()) goto L78938; get(t78940, NM(9), SITE(50910)); }); L78938: t78939; }), TX(18)) && !equal(fs_37992, TX(189))) && less(get(t_37959, NM(2243), SITE(50911)), Value(0.0), 1)); Value w_37994 = (truthy(get(G.tour_5129, NM(892), SITE(50913))) ? TX(4586) : (truthy(get(G.tour_5129, NM(2245), SITE(50912))) ? TX(3359) : (rs_37993 ? TX(4587) : TX(4483)))); Value f3_37995 = ({ const Value t78941[] = {TX(4485)}; call(G.__4939, undefined, t78941, uint32_t(1)); });
if (!equal(get(f3_37995, NM(2172), SITE(50914)), w_37994)) {
(void)({ const Value t78942 = w_37994; set(f3_37995, NM(2172), t78942, SITE(50915)); t78942; });
}
bool on13_37996 = (!!truthy(({ Value t78944; t78944 = ({ const Value t78945 = get(G.tour_5129, NM(850), SITE(50916)); if (t78945.none()) goto L78943; get(t78945, NM(335), SITE(50917)); }); L78943: t78944; })) && !truthy(get(get(G.tour_5129, NM(850), SITE(50918)), NM(404), SITE(50919))));
if (!equal(({ const Value t78946 = get(f3_37995, NM(43), SITE(50920)); ({ const Value t78947[] = {TX(4588)}; invoke(t78946, NM(2207), SITE(50921), t78947, uint32_t(1)); }); }), Value(on13_37996))) {
{
(void)({ const Value t78948 = get(f3_37995, NM(43), SITE(50922)); ({ const Value t78949[] = {TX(4588), Value(on13_37996)}; invoke(t78948, NM(44), SITE(50923), t78949, uint32_t(2)); }); });
(void)({ const Value t78950 = f3_37995; ({ const Value t78951[] = {TX(4452), Value(on13_37996)}; invoke(t78950, NM(2217), SITE(50924), t78951, uint32_t(2)); }); });
}
}
(void)({ const Value t78952 = get(f3_37995, NM(43), SITE(50925)); ({ const Value t78953[] = {TX(4435), ({ const Value t78957 = ({ const Value t78956 = ({ const Value t78954 = listed({TX(191), TX(3), TX(190), TX(192), TX(2568), TX(637), TX(18)}); ({ const Value t78955[] = {fs_37992}; invoke(t78954, NM(241), SITE(50926), t78955, uint32_t(1)); }); }); truthy(t78956) ? t78956 : Value(!!truthy(get(G.tour_5129, NM(892), SITE(50927)))); }); truthy(t78957) ? t78957 : Value(less(get(t_37959, NM(2243), SITE(50928)), Value(0.0), 2)); })}; invoke(t78952, NM(44), SITE(50929), t78953, uint32_t(2)); }); });
}
}
if (truthy(tw_37973)) {
(void)({ const Value t78958[] = {element(tw_37973, 0.0), element(tw_37973, 1.0)}; call(G.say3_6156, undefined, t78958, uint32_t(2)); });
} else {
if (!st4_37960) {
(void)({ const Value t78959[] = {(equal(get(G.host3_4947, NM(1982), SITE(50945)), TX(4595)) ? TX(4589) : (less(get(t_37959, NM(1780), SITE(50944)), Value(0.0), 2) ? add(TX(4590), fixIt_37971) : (less(get(t_37959, NM(1800), SITE(50943)), Value(0.0), 2) ? add(TX(4591), fixIt_37971) : (truthy(get(get(G.S36_4966, NM(898), SITE(50941)), NM(895), SITE(50942))) ? TX(26) : (idle5_37967 ? ({ const Value t78960[] = {t_37959}; call(G.wake4_5168, undefined, t78960, uint32_t(1)); }) : (truthy(({ const Value t78972 = ({ const Value t78970 = tips_37964; !truthy(t78970) ? t78970 : Value(less(get(t_37959, NM(2179), SITE(50938)), Value(45.0), 0)); }); !truthy(t78972) ? t78972 : Value(({ Value t78971 = get(t_37959, NM(28), SITE(50939)); less(t78971, Value((num(get(t_37959, NM(1749), SITE(50940))) * 0.6)), 1); })); })) ? TX(4592) : (truthy(({ const Value t78969 = ({ const Value t78968 = ({ const Value t78967 = ({ const Value t78966 = tips_37964; !truthy(t78966) ? t78966 : Value(equal(get(t_37959, NM(57), SITE(50935)), Value(0.0))); }); !truthy(t78967) ? t78967 : get(t_37959, NM(2178), SITE(50936)); }); !truthy(t78968) ? t78968 : Value(!equal(call(G.boxNow_5009, undefined, nullptr, uint32_t(0)), Value(0.0))); }); !truthy(t78969) ? t78969 : Value(less(get(t_37959, NM(1739), SITE(50937)), Value(2.0), 0)); })) ? TX(4593) : (truthy(({ const Value t78965 = ({ const Value t78964 = ({ const Value t78963 = ({ const Value t78962 = ({ const Value t78961 = tips_37964; !truthy(t78961) ? t78961 : Value(equal(get(t_37959, NM(57), SITE(50930)), Value(0.0))); }); !truthy(t78962) ? t78962 : get(t_37959, NM(2178), SITE(50931)); }); !truthy(t78963) ? t78963 : Value(less(get(t_37959, NM(1739), SITE(50932)), Value(2.0), 0)); }); !truthy(t78964) ? t78964 : Value(equal(get(G.S36_4966, NM(988), SITE(50933)), TX(2058))); }); !truthy(t78965) ? t78965 : Value(!truthy(get(G.S36_4966, NM(2181), SITE(50934)))); })) ? TX(4594) : TX(26))))))))), ((less(get(t_37959, NM(1780), SITE(50946)), Value(0.0), 2) || less(get(t_37959, NM(1800), SITE(50947)), Value(0.0), 2)) ? TX(2574) : TX(26))}; call(G.say3_6156, undefined, t78959, uint32_t(2)); });
}
}
return undefined;
}
// function 246
Value w5486(const Call& c) { (void)c;   const Value b_38112 = c.fn->held_()[0]; const Value a2_38114 = c.fn->held_()[1]; const Value i_38113 = c.fn->held_()[2];  Value v_38115 = c[0]; 
return Value((less(v_38115, b_38112, 2) && less(v_38115, ({ const Value t79633 = element(a2_38114, (num(i_38113) - 1.0)); truthy(t79633) ? t79633 : Value(0.0); }), 1)));
}
// marksOf 490
Value w5526(const Call& c) { Globals& G = *now_; (void)c;     Value land_38220 = c[0]; 
return ({ const Value t79855 = land_38220; Value t79854 = get(t79855, NM(2355), SITE(51791)); if (!truthy(t79854)) { t79854 = ({ Obj* t79856 = object(2); copyInto(t79856, ({ Value t79859 = G.MARKS_48; element(t79859, ({ const Value t79858 = ({ Value t79857 = G.MARK_49; element(t79857, get(land_38220, NM(1), SITE(51793))); }); truthy(t79858) ? t79858 : TX(1685); })); })); copyInto(t79856, get(land_38220, NM(980), SITE(51794))); Value{t79856}; }); set(t79855, NM(2355), t79854, SITE(51792)); } t79854; });
}
// function 1715
Value w5645(const Call& c) { (void)c;   const double dot2_38869 = num(c.fn->held_()[0]); const double minus_38870 = num(c.fn->held_()[1]); const double n3_38868 = num(c.fn->held_()[2]);  Value a2_38878 = c[0]; Value c2_38879 = c[1]; 
return add(a2_38878, Value((equal(c2_38879, TX(2621)) ? dot2_38869 : (equal(c2_38879, TX(1356)) ? minus_38870 : n3_38868))));
}
// at11 2065
Value f5698(Value v_39155, double km_39156, Value clamp50_39112, Value U2_39121) { 
return ({ const Value t81806[] = {Value(({ double t81808 = ({ Value t81807 = get(v_39155, NM(1739), SITE(53507)); (num(t81807) / (f5696(U2_39121) ? 1.609 : 1.0)); }); (t81808 / num(f5697(Value(km_39156), U2_39121))); })), Value(0.0), Value(1.03)}; call(clamp50_39112, undefined, t81806, uint32_t(3)); });
}
// function 3933
Value w5855(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_40247 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2]; const Value O2_40252 = c.fn->held_()[3]; const Value hub2_40253 = c.fn->held_()[4];  Value f3_40254 = c[0]; Value i_40255 = c[1]; 
const Value t84658 = listOf(element(get(self, NM(1121), SITE(55154)), i_40255)); Value x_40256 = element(t84658, 0.0); Value y_40257 = element(t84658, 1.0);
(void)({ const Value t84659 = p_40247; ({ const Value t84660[] = {x_40256, add(y_40257, Value(9.0)), ({ const Value t84661[] = {Value(((-58.0) + (116.0 * num(({ const Value t84662[] = {f3_40254, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t84662, uint32_t(3)); })))))}; call(clk2_39110, undefined, t84661, uint32_t(1)); }), TX(4797), Value(21.0), Value(3.0), O2_40252, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t84659, NM(522), SITE(55155), t84660, uint32_t(9)); }); });
(void)({ const Value t84663 = p_40247; ({ const Value t84664[] = {x_40256, add(y_40257, Value(9.0)), Value(5.0), hub2_40253}; invoke(t84663, NM(207), SITE(55156), t84664, uint32_t(4)); }); });
return undefined;
}
// oilP 5123
Value w5924(const Call& c) { (void)c;     Value t_40759 = c[0]; 
return Value((num(({ const Value t85533 = get(t_40759, NM(2419), SITE(55720)); truthy(t85533) ? t85533 : Value(0.0); })) / 8.0));
}
// block 5296
Value w5945(const Call& c) { (void)c;     Value p_40825 = c[0]; Value S37_40826 = c[1]; Value col_40827 = c[2]; 
{ double i_40828 = 0.0;
for (; (i_40828 < 22.0); (i_40828 = (i_40828 + 1.0))) {
{
Value a2_40829 = add(({ const Value t85790 = p_40825; ({ const Value t85791[] = {S37_40826, Value((({ Value t85792 = get(S37_40826, NM(252), SITE(55880)); (num(t85792) * i_40828); }) / 22.0))}; invoke(t85790, NM(1353), SITE(55881), t85791, uint32_t(2)); }); }), Value(0.012)); double b_40830 = (num(({ const Value t85793 = p_40825; ({ const Value t85794[] = {S37_40826, Value((({ Value t85795 = get(S37_40826, NM(252), SITE(55882)); (num(t85795) * (i_40828 + 1.0)); }) / 22.0))}; invoke(t85793, NM(1353), SITE(55883), t85794, uint32_t(2)); }); })) - 0.012); Value c2_40831 = ({ const Value t85796[] = {Value(i_40828), Value((({ Value t85797 = get(S37_40826, NM(252), SITE(55884)); (num(t85797) * (i_40828 + 0.5)); }) / 22.0))}; call(col_40827, undefined, t85796, uint32_t(2)); });
if (!truthy(c2_40831)) {
continue;
}
Value q2_40832 = listed({Value(std::cos(num(a2_40829))), Value(std::sin(num(a2_40829))), Value(std::cos(b_40830)), Value(std::sin(b_40830))});
(void)({ const Value t85798 = p_40825; ({ const Value t85799[] = {listed({Value((num(element(q2_40832, 0.0)) * 104.0)), Value((50.0 + (num(element(q2_40832, 1.0)) * 104.0))), Value((num(element(q2_40832, 0.0)) * 128.0)), Value((50.0 + (num(element(q2_40832, 1.0)) * 128.0))), Value((num(element(q2_40832, 2.0)) * 128.0)), Value((50.0 + (num(element(q2_40832, 3.0)) * 128.0))), Value((num(element(q2_40832, 2.0)) * 104.0)), Value((50.0 + (num(element(q2_40832, 3.0)) * 104.0)))})}; invoke(t85798, NM(202), SITE(55885), t85799, uint32_t(1)); }); });
(void)({ const Value t85800 = c2_40831; set(get(p_40825, NM(0), SITE(55886)), NM(49), t85800, SITE(55887)); t85800; });
(void)({ const Value t85801 = get(p_40825, NM(0), SITE(55888)); invoke(t85801, NM(134), SITE(55889), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// ellipse 8721
Value w6175(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_41930 = c[0]; Value y_41931 = c[1]; Value r_41932 = c[2]; Value s2_41933 = c[3]; Value t_41934 = c[4]; Value a2_41935 = c[5]; Value b_41936 = c[6]; Value q2_41937 = c[7]; 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)({ const Value t88956[] = {Value((num(x_41930) - num(r_41932))), Value((num(y_41931) - num(s2_41933)))}; call(G.see_287, undefined, t88956, uint32_t(2)); });
(void)({ const Value t88957[] = {add(x_41930, r_41932), add(y_41931, s2_41933)}; call(G.see_287, undefined, t88957, uint32_t(2)); });
(void)({ const Value t88958 = get(G.P_274, NM(133), SITE(58039)); ({ const Value t88959[] = {self, x_41930, y_41931, r_41932, s2_41933, t_41934, a2_41935, b_41936, q2_41937}; invoke(t88958, NM(272), SITE(58040), t88959, uint32_t(9)); }); });
return undefined;
}
// cross 9991
Value w6279(const Call& c) { (void)c;     Value P14_42513 = c[0]; Value a2_42514 = c[1]; Value b_42515 = c[2]; Value t90250 = c[3]; if (t90250.undef()) t90250 = Value(2.6); Value h4_42516 = t90250; 
return ({ const Value t90251 = P14_42513; ({ const Value t90252[] = {listed({listed({listed({a2_42514, Value((num(b_42515) - 0.4))}), listed({a2_42514, add(b_42515, h4_42516)})}), listed({listed({Value((num(a2_42514) - (num(h4_42516) * 0.3))), add(b_42515, Value((num(h4_42516) * 0.64)))}), listed({add(a2_42514, Value((num(h4_42516) * 0.3))), add(b_42515, Value((num(h4_42516) * 0.64)))})})}), listed({Value(92.0), Value(88.0), Value(78.0)}), Value(Jmax(1.0, (0.22 * num(get(P14_42513, NM(191), SITE(59005))))))}; invoke(t90251, NM(205), SITE(59006), t90252, uint32_t(3)); }); });
}
// haydry 12000
Value w6438(const Call& c) { (void)c;     Value K_43458 = c[0]; Value q2_43459 = c[1]; Value T4_43460 = c[2]; 
const Value t92763 = K_43458; needObject(t92763); Value c2_43461 = get(t92763, NM(99), SITE(60656)); const Value t92764 = T4_43460; needObject(t92764); Value m3_43462 = get(t92764, NM(191), SITE(60657)); Value fill_43463 = get(t92764, NM(134), SITE(60658)); Value ink_43464 = get(t92764, NM(196), SITE(60659));
{ double j_43465 = 0.0;
for (; (j_43465 < 8.0); (j_43465 = (j_43465 + 1.0))) {
{
const Value t92772 = listOf(({ const Value t92766 = T4_43460; ({ const Value t92767[] = {({ Value t92771 = ({ Value t92768 = get(q2_43459, NM(81), SITE(60660)); add(t92768, Value(((j_43465 - 4.0) * 3.1))); }); add(t92771, Value((num(({ const Value t92769 = T4_43460; ({ const Value t92770[] = {Value(j_43465)}; invoke(t92769, NM(97), SITE(60661), t92770, uint32_t(1)); }); })) * 1.2))); })}; invoke(t92766, NM(6), SITE(60662), t92767, uint32_t(1)); }); })); Value x_43466 = element(t92772, 0.0); Value y_43467 = element(t92772, 1.0); double h4_43468 = ((1.5 + (0.3 * num(({ const Value t92773 = T4_43460; ({ const Value t92774[] = {Value((j_43465 + 9.0))}; invoke(t92773, NM(97), SITE(60663), t92774, uint32_t(1)); }); })))) * num(m3_43462));
(void)({ const Value t92775 = T4_43460; ({ const Value t92776[] = {x_43466, y_43467, Value(0.6)}; invoke(t92775, NM(281), SITE(60664), t92776, uint32_t(3)); }); });
(void)({ const Value t92778 = ({ const Value t92777[] = {listed({Value(150.0), Value(146.0), Value(84.0)})}; call(fill_43463, undefined, t92777, uint32_t(1)); }); set(c2_43461, NM(49), t92778, SITE(60665)); t92778; });
(void)({ const Value t92779 = ink_43464; set(c2_43461, NM(131), t92779, SITE(60666)); t92779; });
(void)({ const double t92780 = 0.7; set(c2_43461, NM(135), Value(t92780), SITE(60667)); t92780; });
(void)({ const Value t92781 = c2_43461; invoke(t92781, NM(132), SITE(60668), nullptr, uint32_t(0)); });
(void)({ const Value t92782 = c2_43461; ({ const Value t92783[] = {Value((num(x_43466) - (0.6 * num(m3_43462)))), y_43467}; invoke(t92782, NM(139), SITE(60669), t92783, uint32_t(2)); }); });
(void)({ const Value t92784 = c2_43461; ({ const Value t92785[] = {Value((num(x_43466) - (0.75 * num(m3_43462)))), Value((num(y_43467) - (h4_43468 * 0.6))), Value((num(x_43466) - (0.1 * num(m3_43462)))), Value((num(y_43467) - h4_43468))}; invoke(t92784, NM(322), SITE(60670), t92785, uint32_t(4)); }); });
(void)({ const Value t92786 = c2_43461; ({ const Value t92787[] = {add(x_43466, Value((0.1 * num(m3_43462)))), Value((num(y_43467) - h4_43468))}; invoke(t92786, NM(138), SITE(60671), t92787, uint32_t(2)); }); });
(void)({ const Value t92788 = c2_43461; ({ const Value t92789[] = {add(x_43466, Value((0.75 * num(m3_43462)))), Value((num(y_43467) - (h4_43468 * 0.6))), add(x_43466, Value((0.6 * num(m3_43462)))), y_43467}; invoke(t92788, NM(322), SITE(60672), t92789, uint32_t(4)); }); });
(void)({ const Value t92790 = c2_43461; invoke(t92790, NM(137), SITE(60673), nullptr, uint32_t(0)); });
(void)({ const Value t92791 = c2_43461; invoke(t92791, NM(134), SITE(60674), nullptr, uint32_t(0)); });
(void)({ const Value t92792 = c2_43461; invoke(t92792, NM(54), SITE(60675), nullptr, uint32_t(0)); });
(void)({ const Value t92793 = c2_43461; const Value t92795 = get(t92793, NM(151), SITE(60676)); const double t92796 = (num(t92795) * 0.6); set(t92793, NM(151), Value(t92796), SITE(60677)); t92796; });
(void)({ const Value t92797 = c2_43461; invoke(t92797, NM(136), SITE(60678), nullptr, uint32_t(0)); });
(void)({ const Value t92798 = c2_43461; invoke(t92798, NM(61), SITE(60679), nullptr, uint32_t(0)); });
(void)({ const Value t92799 = c2_43461; invoke(t92799, NM(132), SITE(60680), nullptr, uint32_t(0)); });
(void)({ const Value t92800 = c2_43461; ({ const Value t92801[] = {x_43466, Value((num(y_43467) - h4_43468))}; invoke(t92800, NM(139), SITE(60681), t92801, uint32_t(2)); }); });
(void)({ const Value t92802 = c2_43461; ({ const Value t92803[] = {x_43466, Value(({ double t92804 = (num(y_43467) - h4_43468); (t92804 - (0.35 * num(m3_43462))); }))}; invoke(t92802, NM(138), SITE(60682), t92803, uint32_t(2)); }); });
(void)({ const Value t92805 = c2_43461; invoke(t92805, NM(136), SITE(60683), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K_43458, NM(190), SITE(60684)), NM(321), SITE(60685)), Value((-2.5)), 1)) {
(void)({ const Value t92806 = K_43458; ({ const Value t92807[] = {add(get(q2_43459, NM(81), SITE(60686)), Value(14.0)), get(q2_43459, NM(74), SITE(60687)), ({ Obj* t92808 = object(6); copyInto(t92808, ({ const Value t92809 = K_43458; ({ const Value t92810[] = {get(q2_43459, NM(78), SITE(60688))}; invoke(t92809, NM(323), SITE(60689), t92810, uint32_t(1)); }); })); t92808->put(NM(84), TX(608)); t92808->put(NM(10), TX(609)); t92808->put(NM(115), Value(2.0)); t92808->put(NM(116), TX(6031)); t92808->put(NM(85), Value((-1.0))); Value{t92808}; })}; invoke(t92806, NM(96), SITE(60690), t92807, uint32_t(3)); }); });
}
return undefined;
}
// hull2 12805
Value w6479(const Call& c) { (void)c;     Value P14_43806 = c[0]; Value len_43807 = c[1]; Value up6_43808 = c[2]; Value col_43809 = c[3]; Value low9_43810 = c[4]; 
double h4_43811 = (num(len_43807) / 2.0);
(void)({ const Value t94039 = P14_43806; ({ const Value t94040[] = {listed({listed({Value((-h4_43811)), Value(0.0)}), listed({Value(((-h4_43811) - (num(len_43807) * 0.004))), up6_43808}), listed({Value((h4_43811 - (num(len_43807) * 0.03))), Value((num(up6_43808) * 1.02))}), listed({Value((h4_43811 + (num(len_43807) * 0.02))), Value((num(up6_43808) * 1.25))}), listed({Value((h4_43811 - (num(len_43807) * 0.035))), Value(0.0)})}), col_43809}; invoke(t94039, NM(203), SITE(61639), t94040, uint32_t(2)); }); });
if (truthy(low9_43810)) {
(void)({ const Value t94041 = P14_43806; ({ const Value t94042[] = {listed({listed({Value((-h4_43811)), Value(0.0)}), listed({Value((-h4_43811)), Value((num(up6_43808) * 0.16))}), listed({Value((h4_43811 - (num(len_43807) * 0.03))), Value((num(up6_43808) * 0.16))}), listed({Value((h4_43811 - (num(len_43807) * 0.035))), Value(0.0)})}), low9_43810, Value(false)}; invoke(t94041, NM(203), SITE(61640), t94042, uint32_t(3)); }); });
}
return undefined;
}
// farmstead 13824
Value w6542(const Call& c) { Globals& G = *now_; (void)c;     Value K_44406 = c[0]; Value i_44407 = c[1]; Value T4_44408 = c[2]; 
double k_44409 = double(i32((num(({ const Value t95862 = T4_44408; ({ const Value t95863[] = {Value(1.0)}; invoke(t95862, NM(97), SITE(62720), t95863, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); Value P14_44410 = f89(K_44406, T4_44408, made(SHAPE(1144), {Value(1.0), Value((less(({ const Value t95864 = T4_44408; ({ const Value t95865[] = {Value(2.0)}; invoke(t95864, NM(97), SITE(62721), t95865, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_44411 = element(listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(216.0), Value(204.0), Value(178.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}), k_44409);
(void)({ const Value t95866 = P14_44410; ({ const Value t95867[] = {Value((-32.0)), Value((-0.3)), Value(26.0), Value(6.4), Value(6.6), listed({Value(150.0), Value(88.0), Value(70.0)}), G.TILE_266, Value(((k_44409 == 1.0) ? 2.0 : 0.0))}; invoke(t95866, NM(123), SITE(62722), t95867, uint32_t(8)); }); });
(void)({ const Value t95868 = P14_44410; ({ const Value t95869[] = {Value((-26.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t95868, NM(204), SITE(62723), t95869, uint32_t(5)); }); });
(void)({ const Value t95870 = P14_44410; ({ const Value t95871[] = {Value((-14.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t95870, NM(204), SITE(62724), t95871, uint32_t(5)); }); });
(void)({ const Value t95872 = P14_44410; ({ const Value t95873[] = {Value(2.0), Value((-0.3)), Value(10.4), Value(5.8), Value(5.2), wall4_44411, G.TILE_266}; invoke(t95872, NM(213), SITE(62725), t95873, uint32_t(7)); }); });
(void)({ const Value t95874 = P14_44410; ({ const Value t95875[] = {Value(3.4), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.8), Value(1.2), Value(1.5), get(i_44407, NM(72), SITE(62726)), made(SHAPE(25), {listed({Value(228.0), Value(226.0), Value(216.0)})})}; invoke(t95874, NM(214), SITE(62727), t95875, uint32_t(10)); }); });
(void)({ const Value t95876 = P14_44410; ({ const Value t95877[] = {Value(15.0), Value((-0.3)), Value(17.0), Value(4.2), Value(3.6), listed({Value(132.0), Value(96.0), Value(74.0)}), listed({Value(112.0), Value(110.0), Value(106.0)}), Value(0.0)}; invoke(t95876, NM(123), SITE(62728), t95877, uint32_t(8)); }); });
if (less(({ const Value t95878 = T4_44408; ({ const Value t95879[] = {Value(3.0)}; invoke(t95878, NM(97), SITE(62729), t95879, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t95880 = P14_44410; ({ const Value t95881[] = {Value(35.0), Value(0.0), Value(5.0), Value(15.0), listed({Value(116.0), Value(142.0), Value(132.0)})}; invoke(t95880, NM(215), SITE(62730), t95881, uint32_t(5)); }); });
(void)({ const Value t95882 = P14_44410; ({ const Value t95883[] = {Value(37.5), Value(15.0), Value(2.5), Value(1.2), listed({Value(130.0), Value(154.0), Value(144.0)})}; invoke(t95882, NM(208), SITE(62731), t95883, uint32_t(5)); }); });
}
}
(void)({ const Value t95884 = P14_44410; ({ const Value t95885[] = {Value((-2.4)), Value(0.0), Value(16.0), TX(70), Value(Jmod(num(get(i_44407, NM(72), SITE(62732))), 5.0))}; invoke(t95884, NM(221), SITE(62733), t95885, uint32_t(5)); }); });
if ((k_44409 == 0.0)) {
{
(void)({ const Value t95886 = P14_44410; ({ const Value t95887[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(4.6)}), listed({Value((-43.0)), Value(6.4)}), listed({Value((-37.0)), Value(6.4)}), listed({Value((-34.0)), Value(4.6)}), listed({Value((-34.0)), Value(0.0)})}), listed({Value(92.0), Value(118.0), Value(92.0)})}; invoke(t95886, NM(203), SITE(62734), t95887, uint32_t(2)); }); });
}
}
return undefined;
}
// inside2 15367
Value w6672(const Call& c) { Globals& G = *now_; (void)c;     Value P14_45045 = c[0]; Value K_45046 = c[1]; Value a2_45047 = c[2]; Value b_45048 = c[3]; Value w_45049 = c[4]; Value h4_45050 = c[5]; Value i_45051 = c[6]; 

{ double r_45055 = 0.0;
for (; (r_45055 < 2.0); (r_45055 = (r_45055 + 1.0))) {
{
Value y_45056 = add(b_45048, Value((num(h4_45050) * (0.38 + (0.32 * r_45055)))));
(void)({ const Value t97293 = P14_45045; ({ const Value t97294[] = {add(a2_45047, Value(0.1)), y_45056, Value((num(w_45049) - 0.2)), Value(0.05), f6673(listed({Value(104.0), Value(92.0), Value(80.0)}), K_45046), Value(false)}; invoke(t97293, NM(204), SITE(63610), t97294, uint32_t(6)); }); });
{ double e_45057 = 0.0;
for (; ({ double t97296 = e_45057; (t97296 < ((num(w_45049) / 0.26) - 1.0)); }); (e_45057 = (e_45057 + 1.0))) {
if (less(({ const Value t97297[] = {i_45051, Value(r_45055), Value(e_45057)}; call(G.hash_29, undefined, t97297, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ const Value t97298 = P14_45045; ({ const Value t97299[] = {({ Value t97300 = add(a2_45047, Value(0.16)); add(t97300, Value((e_45057 * 0.26))); }), add(y_45056, Value(0.05)), Value((0.1 + (0.08 * num(({ const Value t97301[] = {i_45051, Value(e_45057), Value((r_45055 + 3.0))}; call(G.hash_29, undefined, t97301, uint32_t(3)); }))))), Value((num(h4_45050) * (0.1 + (0.12 * num(({ const Value t97302[] = {i_45051, Value(e_45057), Value((r_45055 + 5.0))}; call(G.hash_29, undefined, t97302, uint32_t(3)); })))))), f6673(({ Value t97304 = listed({listed({Value(150.0), Value(70.0), Value(58.0)}), listed({Value(86.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(110.0), Value(140.0)})}); element(t97304, double(i32((num(({ const Value t97303[] = {i_45051, Value(e_45057), Value((r_45055 + 7.0))}; call(G.hash_29, undefined, t97303, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), K_45046), Value(false)}; invoke(t97298, NM(204), SITE(63611), t97299, uint32_t(6)); }); });
}
} }
}
} }
Value X_45053 = add(a2_45047, Value((num(w_45049) * (0.3 + (0.4 * num(({ const Value t97305[] = {i_45051, Value(9.0)}; call(G.hash_29, undefined, t97305, uint32_t(2)); })))))));
(void)({ const Value t97306 = P14_45045; ({ const Value t97307[] = {listed({listed({Value((num(X_45053) - 0.27)), b_45048}), listed({Value((num(X_45053) - 0.24)), add(b_45048, Value((num(h4_45050) * 0.42)))}), listed({Value((num(X_45053) - 0.08)), add(b_45048, Value((num(h4_45050) * 0.52)))}), listed({add(X_45053, Value(0.08)), add(b_45048, Value((num(h4_45050) * 0.52)))}), listed({add(X_45053, Value(0.24)), add(b_45048, Value((num(h4_45050) * 0.42)))}), listed({add(X_45053, Value(0.27)), b_45048})}), f6673(listed({Value(214.0), Value(210.0), Value(200.0)}), K_45046), Value(false)}; invoke(t97306, NM(203), SITE(63612), t97307, uint32_t(3)); }); });
(void)({ const Value t97308 = P14_45045; ({ const Value t97309[] = {X_45053, add(add(b_45048, Value((num(h4_45050) * 0.52))), Value(0.13)), Value(0.13), f6673(listed({Value(176.0), Value(134.0), Value(110.0)}), K_45046), Value(false)}; invoke(t97308, NM(207), SITE(63613), t97309, uint32_t(5)); }); });
return undefined;
}
// function 15633
Value w6693(const Call& c) { (void)c;     Value b_45191 = c[0]; 
return listed({listed({Value((-8.0)), b_45191}), listed({Value((-2.6)), b_45191})});
}
// function 17289
Value w6770(const Call& c) { (void)c;   const Value c2_45575 = c.fn->held_()[0];  Value q2_45577 = c[0]; Value i_45578 = c[1]; 
return ({ const Value t98695 = c2_45575; const Value t98696 = element(t98695, (truthy(i_45578) ? TX(87) : TX(88))); ({ const Value t98697[] = {element(q2_45577, 0.0), element(q2_45577, 1.0)}; call(t98696, t98695, t98697, uint32_t(2)); }); });
}
// lorry 17726
Value w6788(const Call& c) { Globals& G = *now_; (void)c;     Value r_45624 = c[0]; 
return listed({G.CAB_565, element(G.TRAILER_572, r_45624)});
}
// tree 17794
Value w6796(const Call& c) { (void)c;     Value c2_45644 = c[0]; Value a2_45645 = c[1]; Value b_45646 = c[2]; Value y_45647 = c[3]; 
double A3_45648 = (num(a2_45645) - 0.5); Value B8_45649 = add(b_45646, Value(0.45)); double n3_45650 = 7.0; double w_45651 = (num(B8_45649) - A3_45648);
(void)({ const Value t98838 = c2_45644; ({ const Value t98839[] = {B8_45649, add(y_45647, Value(0.1))}; invoke(t98838, NM(139), SITE(64525), t98839, uint32_t(2)); }); });
(void)({ const Value t98840 = c2_45644; ({ const Value t98841[] = {B8_45649, add(y_45647, Value(0.24))}; invoke(t98840, NM(138), SITE(64526), t98841, uint32_t(2)); }); });
{ double i_45652 = 0.0;
for (; (i_45652 < n3_45650); (i_45652 = (i_45652 + 1.0))) {
{
double x_45653 = ({ double t98843 = (num(B8_45649) - 0.12); (t98843 - ((i_45652 * w_45651) / n3_45650)); }); double t_45654 = (0.3 * (1.0 - (i_45652 / n3_45650)));
(void)({ const Value t98844 = c2_45644; ({ const Value t98845[] = {Value(x_45653), add(add(y_45647, Value(0.22)), Value(t_45654))}; invoke(t98844, NM(138), SITE(64527), t98845, uint32_t(2)); }); });
(void)({ const Value t98846 = c2_45644; ({ const Value t98847[] = {Value((x_45653 - ((w_45651 / n3_45650) * 0.5))), add(add(y_45647, Value(0.2)), Value((t_45654 * 0.62)))}; invoke(t98846, NM(138), SITE(64528), t98847, uint32_t(2)); }); });
}
} }
(void)({ const Value t98848 = c2_45644; ({ const Value t98849[] = {Value((A3_45648 - 0.1)), add(y_45647, Value(0.16))}; invoke(t98848, NM(138), SITE(64529), t98849, uint32_t(2)); }); });
(void)({ const Value t98850 = c2_45644; ({ const Value t98851[] = {Value((num(B8_45649) - 0.1)), add(y_45647, Value(0.04))}; invoke(t98850, NM(138), SITE(64530), t98851, uint32_t(2)); }); });
(void)({ const Value t98852 = c2_45644; invoke(t98852, NM(137), SITE(64531), nullptr, uint32_t(0)); });
return Value(true);
}
// function 18494
Value w6822(const Call& c) { (void)c;   const Value s2_45745 = c.fn->held_()[0]; const Value T4_45744 = c.fn->held_()[1]; const Value me_45746 = c.fn->held_()[2];  Value o2_45749 = c[0]; 
return Value(((((((less(get(o2_45749, NM(85), SITE(64830)), Value(0.0), 1) && !truthy(get(o2_45749, NM(497), SITE(64831)))) && !truthy(get(o2_45749, NM(547), SITE(64832)))) && !truthy(get(o2_45749, NM(2512), SITE(64833)))) && ({ Value t99160 = get(o2_45749, NM(81), SITE(64834)); less(t99160, add(s2_45745, Value(3.0)), 1); })) && ({ double t99161 = (num(get(o2_45749, NM(81), SITE(64835))) - num(s2_45745)); (t99161 < (70.0 + (Jmax(0.0, num(get(T4_45744, NM(141), SITE(64836)))) * 1.6))); })) && (std::fabs((num(get(o2_45749, NM(6), SITE(64837))) - num(me_45746))) < 0.6)));
}
// constructor 18767
Value w6840(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_45792 = c[0]; 
(void)({ const Value t99244 = T4_45792; set(self, NM(798), t99244, SITE(64952)); t99244; });
(void)({ const Value t99245 = Value(object()); set(self, NM(2524), t99245, SITE(64953)); t99245; });
(void)({ const Value t99246 = construct(global(NM(369), SITE(64954)), nullptr, uint32_t(0)); set(self, NM(2525), t99246, SITE(64955)); t99246; });
(void)({ const Value t99247 = Value(array()); set(self, NM(928), t99247, SITE(64956)); t99247; });
(void)({ const Value t99248 = construct(global(NM(369), SITE(64957)), nullptr, uint32_t(0)); set(self, NM(573), t99248, SITE(64958)); t99248; });
(void)({ const Value t99251 = ({ const Value t99249 = global(NM(126), SITE(64959)); ({ const Value t99250[] = {made(SHAPE(9), {Value(32.0)}), Value(function(w6841, "", 2, {}, 2))}; invoke(t99249, NM(127), SITE(64960), t99250, uint32_t(2)); }); }); set(self, NM(445), t99251, SITE(64961)); t99251; });
(void)({ const Value t99252 = Value(array()); set(self, NM(37), t99252, SITE(64962)); t99252; });
(void)({ const double t99253 = 0.0; set(self, NM(1971), Value(t99253), SITE(64963)); t99253; });
(void)({ const Value t99254 = made(SHAPE(1190), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2147), t99254, SITE(64964)); t99254; });
(void)({ const double t99255 = (-1.0); set(self, NM(1784), Value(t99255), SITE(64965)); t99255; });
(void)({ const Value t99256 = self; invoke(t99256, NM(1313), SITE(64966), nullptr, uint32_t(0)); });
return self;
}
// function 18997
Value w6864(const Call& c) { (void)c;   const Value T4_45914 = c.fn->held_()[0];  Value o_45919 = c[0]; 
return ({ const Value t99671 = get(T4_45914, NM(156), SITE(65391)); ({ const Value t99672[] = {o_45919}; invoke(t99671, NM(241), SITE(65392), t99672, uint32_t(1)); }); });
}
// far6 19095
double f6876(Value o_45973) { Globals& G = *now_; 
return (truthy(get(o_45973, NM(547), SITE(65531))) ? G.WAIL_621 : G.RANGE_620);
}
// asphalt 19680
Value w6938(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46269 = c[0]; Value W6_46270 = c[1]; 
Value w_46271 = get(get(self, NM(798), SITE(66321)), NM(32), SITE(66322)); double X_46272 = (({ Value t100524 = get(o_46269, NM(85), SITE(66323)); (num(t100524) * num(get(o_46269, NM(141), SITE(66324)))); }) * Jmin(num(W6_46270), 4.0)); Value l_46273 = listed({({ const Value t100525 = w_46271; ({ const Value t100526[] = {get(o_46269, NM(81), SITE(66325))}; invoke(t100525, NM(87), SITE(66326), t100526, uint32_t(1)); }); }), ({ const Value t100527 = w_46271; ({ const Value t100528[] = {add(get(o_46269, NM(81), SITE(66327)), Value((X_46272 / 2.0)))}; invoke(t100527, NM(87), SITE(66328), t100528, uint32_t(1)); }); }), ({ const Value t100529 = w_46271; ({ const Value t100530[] = {add(get(o_46269, NM(81), SITE(66329)), Value(X_46272))}; invoke(t100529, NM(87), SITE(66330), t100530, uint32_t(1)); }); })});
double lo_46274 = 0.0; double hi_46275 = 99.0; bool rail2_46276 = false;
for (Walk t100531(l_46273); t100531.next();) { Value q3_46278 = t100531.now();
{
(void)(lo_46274 = ({ double t100533 = lo_46274; Jmax(t100533, num(({ const Value t100532[] = {q3_46278}; call(G.nearOf_42, undefined, t100532, uint32_t(1)); }))); }));
(void)(hi_46275 = ({ double t100535 = hi_46275; Jmin(t100535, num(({ const Value t100534[] = {q3_46278}; call(G.farOf_43, undefined, t100534, uint32_t(1)); }))); }));
if (less(get(q3_46278, NM(480), SITE(66331)), Value(0.02), 1)) {
(void)(rail2_46276 = true);
}
}
}
if (rail2_46276) {
for (Walk t100536(l_46273); t100536.next();) { Value q3_46279 = t100536.now();
if (less(get(o_46269, NM(85), SITE(66332)), Value(0.0), 1)) {
(void)(hi_46275 = ({ double t100539 = hi_46275; Jmin(t100539, (({ double t100538 = G.OURS_33; (t100538 + ({ double t100537 = G.LANE_32; (t100537 * (num(get(q3_46279, NM(86), SITE(66333))) - 1.0)); })); }) + 1.9)); }));
} else {
(void)(lo_46274 = ({ double t100541 = lo_46274; Jmax(t100541, (num(({ const Value t100540[] = {q3_46279}; call(G.base_39, undefined, t100540, uint32_t(1)); })) - 1.9)); }));
}
}
}
Value q2_46277 = element(l_46273, 0.0);
return made(SHAPE(1210), {Value(lo_46274), Value(hi_46275), Value(rail2_46276), q2_46277, Value((num(({ double t100545 = ({ double t100543 = G.OURS_33; (t100543 + ({ double t100542 = G.LANE_32; (t100542 * (num(get(q2_46277, NM(86), SITE(66334))) - 1.0)); })); }); add(Value(t100545), ({ const Value t100544[] = {q2_46277}; call(G.base_39, undefined, t100544, uint32_t(1)); })); })) / 2.0))});
}
// way 20225
Value w6991(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46582 = c[0]; Value t_46583 = c[1]; Value me_46584 = c[2]; Value W6_46585 = c[3]; Value t101287 = c[4]; if (t101287.undef()) t101287 = Value(false); Value ask2_46586 = t101287; 
Value S37_46587 = get(self, NM(616), SITE(67072)); Value l_46588 = ({ const Value t101288 = S37_46587; ({ const Value t101289[] = {o_46582, t_46583, me_46584, W6_46585}; invoke(t101288, NM(83), SITE(67073), t101289, uint32_t(4)); }); }); Value a2_46589 = ({ const Value t101290 = S37_46587; ({ const Value t101291[] = {o_46582, t_46583, me_46584, W6_46585, l_46588}; invoke(t101290, NM(326), SITE(67074), t101291, uint32_t(5)); }); });
if (truthy(({ const Value t101292 = a2_46589; !truthy(t101292) ? t101292 : Value(!truthy(get(a2_46589, NM(2570), SITE(67075)))); }))) {
return a2_46589;
}
if (truthy(ask2_46586)) {
return ({ const Value t101295 = a2_46589; truthy(t101295) ? t101295 : ({ const Value t101293 = S37_46587; ({ const Value t101294[] = {o_46582, t_46583, me_46584, W6_46585, l_46588}; invoke(t101293, NM(13), SITE(67076), t101294, uint32_t(5)); }); }); });
}
Value c2_46590 = ({ const bool t101298 = less(t_46583, Value(1.6), 0); !t101298 ? Value(t101298) : ({ const Value t101296 = S37_46587; ({ const Value t101297[] = {o_46582, t_46583, me_46584, W6_46585}; invoke(t101296, NM(2584), SITE(67077), t101297, uint32_t(4)); }); }); });
return ({ const Value t101311 = ({ const Value t101310 = ({ const Value t101306 = ({ const Value t101303 = ({ const Value t101299 = c2_46590; truthy(t101299) ? t101299 : a2_46589; }); truthy(t101303) ? t101303 : ({ const bool t101302 = less(t_46583, Value(1.6), 0); !t101302 ? Value(t101302) : ({ const Value t101300 = S37_46587; ({ const Value t101301[] = {o_46582, t_46583, me_46584, W6_46585}; invoke(t101300, NM(607), SITE(67078), t101301, uint32_t(4)); }); }); }); }); truthy(t101306) ? t101306 : ({ const Value t101304 = S37_46587; ({ const Value t101305[] = {o_46582, t_46583, me_46584, W6_46585, l_46588}; invoke(t101304, NM(13), SITE(67079), t101305, uint32_t(5)); }); }); }); truthy(t101310) ? t101310 : ({ const bool t101309 = less(t_46583, Value(1.6), 0); !t101309 ? Value(t101309) : ({ const Value t101307 = S37_46587; ({ const Value t101308[] = {o_46582, t_46583, me_46584, W6_46585, Value(true)}; invoke(t101307, NM(607), SITE(67080), t101308, uint32_t(5)); }); }); }); }); truthy(t101311) ? t101311 : null; });
}
// steer 20613
Value w7019(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46755 = c[0]; Value to_46756 = c[1]; Value on13_46757 = c[2]; Value dt_46758 = c[3]; Value rate_46759 = c[4]; Value sharp_46760 = c[5]; 
double d_46761 = (truthy(on13_46757) ? (num(to_46756) - num(get(o_46755, NM(6), SITE(67730)))) : 0.0); double acc_46762 = (equal(sharp_46760, Value(2.0)) ? 14.0 : (truthy(sharp_46760) ? 3.4 : 1.2)); Value u_46763 = ({ const Value t101911[] = {Value((Jsign(d_46761) * Jmin(((equal(sharp_46760, Value(2.0)) ? 14.0 : 7.0) * std::fabs(d_46761)), std::sqrt(((1.7 * acc_46762) * std::fabs(d_46761)))))), Value((-num(rate_46759))), rate_46759}; call(G.clamp_25, undefined, t101911, uint32_t(3)); }); Value V3_46764 = ({ const Value t101912 = get(o_46755, NM(2597), SITE(67731)); truthy(t101912) ? t101912 : Value(0.0); }); double a2_46765 = ((acc_46762 * (((std::fabs(num(u_46763)) < std::fabs(num(V3_46764))) || ((num(u_46763) * num(V3_46764)) < 0.0)) ? 1.7 : 1.0)) * num(dt_46758));
(void)({ const Value t101914 = add(V3_46764, ({ const Value t101913[] = {Value((num(u_46763) - num(V3_46764))), Value((-a2_46765)), Value(a2_46765)}; call(G.clamp_25, undefined, t101913, uint32_t(3)); })); set(o_46755, NM(2597), t101914, SITE(67732)); t101914; });
Value n3_46766 = ({ Value t101915 = get(o_46755, NM(6), SITE(67733)); add(t101915, Value((num(get(o_46755, NM(2597), SITE(67734))) * num(dt_46758)))); });
if (truthy(({ const Value t101916 = on13_46757; !truthy(t101916) ? t101916 : Value((((num(to_46756) - num(n3_46766)) * d_46761) <= 0.0)); }))) {
{
(void)({ const Value t101917 = to_46756; set(o_46755, NM(6), t101917, SITE(67735)); t101917; });
(void)({ const double t101918 = ((std::fabs(num(get(o_46755, NM(2597), SITE(67737)))) < 0.3) ? 0.0 : (num(get(o_46755, NM(2597), SITE(67736))) * 0.5)); set(o_46755, NM(2597), Value(t101918), SITE(67738)); t101918; });
}
} else {
(void)({ const Value t101919 = n3_46766; set(o_46755, NM(6), t101919, SITE(67739)); t101919; });
}
return undefined;
}
// trumpet 21742
Value w7097(const Call& c) { Globals& G = *now_; (void)c;     Value t_47134 = c[0]; 
return made(SHAPE(1244), {listed({Value(0.32), Value((0.1 + (0.01 * num(({ const Value t103066[] = {Value((num(t_47134) * 12.0))}; call(G.sin2_668, undefined, t103066, uint32_t(1)); })))))}), listed({Value(0.28), Value(0.06)}), Value((-0.06)), Value((-0.08))});
}
// up 25801
Value w7254(const Call& c) { Globals& G = *now_; (void)c;   const Value l_47604 = c.fn->held_()[0]; const Value A3_47602 = c.fn->held_()[1]; const Value r_47605 = c.fn->held_()[2]; const Value B8_47603 = c.fn->held_()[3];  Value X_47606 = c[0]; 
return ({ const Value t103841[] = {({ const Value t103842[] = {Value((({ double t103843 = (truthy(l_47604) ? (num(X_47606) - num(A3_47602)) : 99.0); Jmin(t103843, (truthy(r_47605) ? (num(B8_47603) - num(X_47606)) : 99.0)); }) / 9.0))}; call(G.clamp_25, undefined, t103842, uint32_t(1)); })}; call(G.S_27, undefined, t103841, uint32_t(1)); });
}
// width 25951
Value w7283(const Call& c) { Globals& G = *now_; (void)c;     Value o_47707 = c[0]; 
return ({ const Value t104103 = o_47707; Value t104102 = get(t104103, NM(2613), SITE(69645)); if (t104102.none()) { t104102 = ({ const Value t104105 = ({ Value t104104 = G.WIDTH_826; element(t104104, get(o_47707, NM(107), SITE(69647))); }); truthy(t104105) ? t104105 : Value((less(get(o_47707, NM(11), SITE(69650)), Value(2.7), 0) ? 0.8 : (less(get(o_47707, NM(11), SITE(69649)), Value(5.4), 0) ? 1.8 : (less(get(o_47707, NM(11), SITE(69648)), Value(6.6), 0) ? 2.1 : 2.5)))); }); set(t104103, NM(2613), t104102, SITE(69646)); } t104102; });
}
// guest 26407
static Sleeper g7340(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_47871 = c[0]; Value there2_47872 = c[1]; Value t104618 = c[2]; if (t104618.undef()) t104618 = Value(0.0); Value i_47873 = t104618; 
Value p_47874 = get(self, NM(571), SITE(70111));
Value a2_47875 = undefined;
if (truthy(there2_47872)) {
{
(void)(a2_47875 = ({ const Value t104619 = S37_47871; ({ const Value t104620[] = {({ const Value t104621 = S37_47871; ({ const Value t104622[] = {TX(665)}; invoke(t104621, NM(877), SITE(70112), t104622, uint32_t(1)); }); }), ({ Value t104623 = get(p_47874, NM(827), SITE(70113)); add(t104623, Value((truthy(double(i32(num(i_47873)) & i32(1.0))) ? (-0.6) : 0.6))); }), get(G.IN_865, NM(330), SITE(70114))}; invoke(t104619, NM(421), SITE(70115), t104620, uint32_t(3)); }); }));
(void)({ const bool t104624 = true; set(a2_47875, NM(404), Value(t104624), SITE(70116)); t104624; });
if (equal(get(a2_47875, NM(10), SITE(70117)), TX(6206))) {
(void)({ Value t104626 = a2_47875; ({ const Value t104625 = ({ 0.0; undefined; }); set(t104626, NM(10), t104625, SITE(70118)); t104625; }); });
}
if (truthy(({ const Value t104633 = ({ const bool t104630 = !looseEqual(get(p_47874, NM(798), SITE(70119)), null); !t104630 ? Value(t104630) : ({ const bool t104629 = equal(i_47873, Value(0.0)); t104629 ? Value(t104629) : ({ const Value t104627 = S37_47871; ({ const Value t104628[] = {Value(0.35)}; invoke(t104627, NM(571), SITE(70120), t104628, uint32_t(1)); }); }); }); }); !truthy(t104633) ? t104633 : ({ const Value t104631 = get(self, NM(926), SITE(70121)); ({ const Value t104632[] = {null}; invoke(t104631, NM(241), SITE(70122), t104632, uint32_t(1)); }); }); }))) {
{
(void)({ Value t104636 = a2_47875; ({ const Value t104635 = ({ Value t104634 = get(p_47874, NM(798), SITE(70123)); add(t104634, Value((truthy(element(get(self, NM(926), SITE(70124)), 0.0)) ? 0.62 : (-0.62)))); }); set(t104636, NM(0), t104635, SITE(70125)); t104635; }); });
(void)({ Value t104638 = a2_47875; ({ const Value t104637 = add(get(G.IN_865, NM(330), SITE(70126)), Value(0.3)); set(t104638, NM(74), t104637, SITE(70127)); t104637; }); });
(void)(co_await Each{({ const Value t104639 = self; ({ const Value t104640[] = {a2_47875, ({ const Value t104641 = S37_47871; ({ const Value t104642[] = {Value(20.0), Value(80.0)}; invoke(t104641, NM(86), SITE(70128), t104642, uint32_t(2)); }); })}; invoke(t104639, NM(735), SITE(70129), t104640, uint32_t(2)); }); })});
}
} else {
{
Value q2_47876 = ({ const Value t104643 = self; ({ const Value t104644[] = {S37_47871}; invoke(t104643, NM(794), SITE(70130), t104644, uint32_t(1)); }); });
(void)({ Value t104646 = a2_47875; ({ const Value t104645 = get(q2_47876, NM(0), SITE(70131)); set(t104646, NM(0), t104645, SITE(70132)); t104645; }); });
(void)({ Value t104648 = a2_47875; ({ const Value t104647 = get(q2_47876, NM(74), SITE(70133)); set(t104648, NM(74), t104647, SITE(70134)); t104647; }); });
(void)(co_await Each{({ const Value t104649 = a2_47875; ({ const Value t104650[] = {({ const Value t104651 = S37_47871; ({ const Value t104652[] = {TX(166), TX(969), TX(743)}; invoke(t104651, NM(887), SITE(70135), t104652, uint32_t(3)); }); }), ({ const Value t104653 = S37_47871; ({ const Value t104654[] = {Value(1.0), Value(5.0)}; invoke(t104653, NM(86), SITE(70136), t104654, uint32_t(2)); }); })}; invoke(t104649, NM(890), SITE(70137), t104650, uint32_t(2)); }); })});
}
}
}
} else {
(void)(a2_47875 = ({ const Value t104655 = S37_47871; ({ const Value t104656[] = {TX(665), ({ const Value t104657 = S37_47871; ({ const Value t104658[] = {TX(35), TX(32)}; invoke(t104657, NM(887), SITE(70138), t104658, uint32_t(2)); }); }), Value(23.7)}; invoke(t104655, NM(888), SITE(70139), t104656, uint32_t(3)); }); }));
}
if (!truthy(there2_47872)) {
{
(void)(co_await Each{({ const Value t104659 = a2_47875; ({ const Value t104660[] = {get(p_47874, NM(827), SITE(70140)), Value(24.2)}; invoke(t104659, NM(886), SITE(70141), t104660, uint32_t(2)); }); })});
(void)({ const Value t104661 = S37_47871; ({ const Value t104662[] = {TX(1117), Value((-20.0)), a2_47875}; invoke(t104661, NM(870), SITE(70142), t104662, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t104663 = self; ({ const Value t104664[] = {a2_47875, ({ const Value t104665 = S37_47871; ({ const Value t104666[] = {Value(9.0), Value(38.0)}; invoke(t104665, NM(86), SITE(70143), t104666, uint32_t(2)); }); })}; invoke(t104663, NM(2618), SITE(70144), t104664, uint32_t(2)); }); })});
if (truthy(({ const bool t104669 = !truthy(there2_47872); !t104669 ? Value(t104669) : ({ const Value t104667 = S37_47871; ({ const Value t104668[] = {Value(0.6)}; invoke(t104667, NM(571), SITE(70145), t104668, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t104670 = self; ({ const Value t104671[] = {a2_47875, ({ const Value t104672 = S37_47871; ({ const Value t104673[] = {Value(40.0), Value(150.0)}; invoke(t104672, NM(86), SITE(70146), t104673, uint32_t(2)); }); })}; invoke(t104670, NM(735), SITE(70147), t104671, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t104674 = a2_47875; ({ const Value t104675[] = {get(p_47874, NM(827), SITE(70148)), Value(24.2)}; invoke(t104674, NM(886), SITE(70149), t104675, uint32_t(2)); }); })});
(void)({ const Value t104676 = S37_47871; ({ const Value t104677[] = {TX(1117), Value((-22.0)), a2_47875}; invoke(t104676, NM(870), SITE(70150), t104677, uint32_t(3)); }); });
if (truthy(({ const Value t104678 = S37_47871; ({ const Value t104679[] = {Value(0.25)}; invoke(t104678, NM(571), SITE(70151), t104679, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t104680 = a2_47875; ({ const Value t104681[] = {({ const Value t104682 = S37_47871; ({ const Value t104683[] = {TX(655), TX(46), TX(656), TX(711)}; invoke(t104682, NM(887), SITE(70152), t104683, uint32_t(4)); }); }), ({ const Value t104684 = S37_47871; ({ const Value t104685[] = {Value(3.0), Value(9.0)}; invoke(t104684, NM(86), SITE(70153), t104685, uint32_t(2)); }); }), made(SHAPE(92), {({ const Value t104686 = S37_47871; ({ const Value t104687[] = {TX(606), TX(46), TX(657)}; invoke(t104686, NM(887), SITE(70154), t104687, uint32_t(3)); }); })})}; invoke(t104680, NM(890), SITE(70155), t104681, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t104688 = a2_47875; ({ const Value t104689[] = {Value(0.0), made(SHAPE(455), {Value(23.7)})}; invoke(t104688, NM(892), SITE(70156), t104689, uint32_t(2)); }); })});
co_return undefined;
}
Value w7340(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7340(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 27103
Value w7366(const Call& c) { Globals& G = *now_; (void)c;     Value a2_47968 = c[0]; 
return made(SHAPE(1290), {({ const Value t105059[] = {get(a2_47968, NM(81), SITE(70401)), Value((30.0 - num(get(a2_47968, NM(74), SITE(70402))))), Value(0.4), Value(0.4)}; call(G.box3_828, undefined, t105059, uint32_t(4)); }), Value(true), get(a2_47968, NM(100), SITE(70403))});
}
// function 27319
Value w7396(const Call& c) { (void)c;   const double gone2_48106 = num(c.fn->held_()[0]);  Value e_48107 = c[0]; 
return Value(less(get(e_48107, NM(6), SITE(71015)), Value((gone2_48106 - 0.4)), 1));
}
// function 27396
Value w7405(const Call& c) { (void)c;   const Value K_48142 = c.fn->held_()[0]; const Value g_48144 = c.fn->held_()[1]; const Value z_48145 = c.fn->held_()[2];   
return ({ const Value t105681 = K_48142; ({ const Value t105682[] = {g_48144, z_48145}; invoke(t105681, NM(1441), SITE(71095), t105682, uint32_t(2)); }); });
}
// function 32426
static Sleeper g7519(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48477 = c[0]; 
Value a2_48478 = ({ const Value t107524 = S37_48477; ({ const Value t107525[] = {TX(665)}; invoke(t107524, NM(888), SITE(72438), t107525, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107526 = a2_48478; ({ const Value t107527[] = {get(S37_48477, NM(0), SITE(72439)), get(S37_48477, NM(74), SITE(72440))}; invoke(t107526, NM(886), SITE(72441), t107527, uint32_t(2)); }); })});
(void)({ const Value t107528 = S37_48477; ({ const Value t107529[] = {TX(932), Value((-24.0)), a2_48478}; invoke(t107528, NM(870), SITE(72442), t107529, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107530 = a2_48478; ({ const Value t107531[] = {TX(673), Value(2.2)}; invoke(t107530, NM(890), SITE(72443), t107531, uint32_t(2)); }); })});
if (truthy(({ const Value t107532 = S37_48477; ({ const Value t107533[] = {Value(0.35)}; invoke(t107532, NM(571), SITE(72444), t107533, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t107534 = a2_48478; ({ const Value t107535[] = {TX(743), Value(2.0)}; invoke(t107534, NM(890), SITE(72445), t107535, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107536 = a2_48478; ({ const Value t107537[] = {TX(1129), Value(1.6)}; invoke(t107536, NM(890), SITE(72446), t107537, uint32_t(2)); }); })});
(void)({ const Value t107538 = S37_48477; ({ const Value t107539[] = {TX(965), Value((-16.0)), a2_48478}; invoke(t107538, NM(870), SITE(72447), t107539, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107540 = a2_48478; ({ const Value t107541[] = {TX(746), Value(1.6)}; invoke(t107540, NM(890), SITE(72448), t107541, uint32_t(2)); }); })});
(void)({ const Value t107542 = S37_48477; ({ const Value t107543[] = {TX(965), Value((-16.0)), a2_48478}; invoke(t107542, NM(870), SITE(72449), t107543, uint32_t(3)); }); });
}
}
(void)({ const Value t107544 = S37_48477; ({ const Value t107545[] = {TX(1036), Value((-18.0)), a2_48478, Value(0.4)}; invoke(t107544, NM(870), SITE(72450), t107545, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t107546 = a2_48478; ({ const Value t107547[] = {TX(769), Value(1.8)}; invoke(t107546, NM(890), SITE(72451), t107547, uint32_t(2)); }); })});
(void)({ const Value t107548 = S37_48477; ({ const Value t107549[] = {TX(765), Value((-24.0)), a2_48478, Value(0.6)}; invoke(t107548, NM(870), SITE(72452), t107549, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t107550 = a2_48478; ({ const Value t107551[] = {TX(655), ({ const Value t107552 = S37_48477; ({ const Value t107553[] = {Value(5.0), Value(10.0)}; invoke(t107552, NM(86), SITE(72453), t107553, uint32_t(2)); }); }), made(SHAPE(92), {TX(675)})}; invoke(t107550, NM(890), SITE(72454), t107551, uint32_t(3)); }); })});
if (truthy(({ const Value t107554 = S37_48477; ({ const Value t107555[] = {Value(0.15)}; invoke(t107554, NM(571), SITE(72455), t107555, uint32_t(1)); }); }))) {
(void)({ const Value t107556 = S37_48477; ({ const Value t107557[] = {TX(917), Value((-22.0)), a2_48478}; invoke(t107556, NM(870), SITE(72456), t107557, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t107558 = a2_48478; invoke(t107558, NM(892), SITE(72457), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7519(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7519(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32676
static Sleeper g7549(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48558 = c[0]; 
Value a2_48559 = ({ const Value t108068 = S37_48558; ({ const Value t108069[] = {TX(665)}; invoke(t108068, NM(888), SITE(72816), t108069, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t108070 = a2_48559; ({ const Value t108071[] = {get(S37_48558, NM(0), SITE(72817)), get(S37_48558, NM(74), SITE(72818))}; invoke(t108070, NM(886), SITE(72819), t108071, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108072 = a2_48559; ({ const Value t108073[] = {TX(689), ({ const Value t108074 = S37_48558; ({ const Value t108075[] = {Value(5.0), Value(10.0)}; invoke(t108074, NM(86), SITE(72820), t108075, uint32_t(2)); }); })}; invoke(t108072, NM(890), SITE(72821), t108073, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108076 = a2_48559; ({ const Value t108077[] = {TX(655), Value(8.0), made(SHAPE(92), {TX(606)})}; invoke(t108076, NM(890), SITE(72822), t108077, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108078 = a2_48559; ({ const Value t108079[] = {TX(931), Value(2.0)}; invoke(t108078, NM(890), SITE(72823), t108079, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108080 = a2_48559; invoke(t108080, NM(892), SITE(72824), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7549(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7549(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34089
Value w7645(const Call& c) { (void)c;     Value q2_48857 = c[0]; 
return Value(!truthy(get(q2_48857, NM(825), SITE(73795))));
}
// h4 36310
Value f7855(double e2_49935, double j_49936, Value w_49923, Value p_49922) { Globals& G = *now_; if (missing(j_49936)) j_49936 = 0.0; 
return ({ const Value t111707[] = {get(w_49923, NM(72), SITE(75635)), Value((1950.0 + e2_49935)), get(p_49922, NM(86), SITE(75636)), Value(j_49936)}; call(G.hash_29, undefined, t111707, uint32_t(4)); });
}
// hills 37842
Value w7897(const Call& c) { (void)c;     Value x_50128 = c[0]; Value w_50129 = c[1]; Value h4_50130 = c[2]; Value y_50131 = c[3]; Value a2_50132 = c[4]; Value col_50133 = c[5]; Value r_50134 = c[6]; 
(void)({ const Value t112081 = col_50133; set(x_50128, NM(49), t112081, SITE(75962)); t112081; });
(void)({ const Value t112082 = x_50128; invoke(t112082, NM(132), SITE(75963), nullptr, uint32_t(0)); });
(void)({ const Value t112083 = x_50128; ({ const Value t112084[] = {Value(0.0), h4_50130}; invoke(t112083, NM(139), SITE(75964), t112084, uint32_t(2)); }); });
{ double i_50135 = 0.0;
for (; (i_50135 <= 24.0); (i_50135 = (i_50135 + 1.0))) {
(void)({ const Value t112086 = x_50128; ({ const Value t112087[] = {Value(((num(w_50129) * i_50135) / 24.0)), Value(({ double t112089 = (num(h4_50130) * num(y_50131)); (t112089 + ({ double t112088 = (num(a2_50132) * num(h4_50130)); (t112088 * (num(call(r_50134, undefined, nullptr, uint32_t(0))) - 0.5)); })); }))}; invoke(t112086, NM(138), SITE(75965), t112087, uint32_t(2)); }); });
} }
(void)({ const Value t112090 = x_50128; ({ const Value t112091[] = {w_50129, h4_50130}; invoke(t112090, NM(138), SITE(75966), t112091, uint32_t(2)); }); });
(void)({ const Value t112092 = x_50128; invoke(t112092, NM(134), SITE(75967), nullptr, uint32_t(0)); });
return undefined;
}
// function 43280
Value w8041(const Call& c) { (void)c;   const Value o_50712 = c.fn->held_()[0];   
return add(o_50712, Value(0.3));
}
// fall 44665
Value w8145(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51471 = c[0]; Value seed2_51472 = c[1]; Value ph_51473 = c[2]; 
Value r_51474 = ({ const Value t114443[] = {seed2_51472, Value(20.0)}; call(G.dice4_1202, undefined, t114443, uint32_t(2)); }); double d_51475 = ({ call(r_51474, undefined, nullptr, uint32_t(0)); ((-1.0)); }); double x02_51476 = (num(W6_51471) * num(((d_51475 > 0.0) ? ({ const Value t114444[] = {Value(0.5), Value(0.62)}; call(r_51474, undefined, t114444, uint32_t(2)); }) : ({ const Value t114445[] = {Value(0.38), Value(0.5)}; call(r_51474, undefined, t114445, uint32_t(2)); })))); double wide3_51477 = (num(W6_51471) * num(({ const Value t114446[] = {Value(0.16), Value(0.23)}; call(r_51474, undefined, t114446, uint32_t(2)); }))); Value top2_51478 = ({ const Value t114447[] = {Value(0.72), Value(0.84)}; call(r_51474, undefined, t114447, uint32_t(2)); }); Value long3_51479 = ({ const Value t114448[] = {Value(0.46), Value(0.62)}; call(r_51474, undefined, t114448, uint32_t(2)); }); Value slant_51480 = ({ const Value t114449[] = {Value(0.5), Value(0.95)}; call(r_51474, undefined, t114449, uint32_t(2)); }); Value s2_51481 = ({ const Value t114450[] = {Value(0.0), Value(9.0)}; call(r_51474, undefined, t114450, uint32_t(2)); });
return Value(function(w8146, "", 2, {s2_51481, ph_51473, top2_51478, long3_51479, Value(x02_51476), Value(d_51475), slant_51480, Value(wide3_51477)}, 2));
}
// function 44740
Value w8160(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_51601 = c.fn->held_()[0]; const Value s1_51602 = c.fn->held_()[1]; const Value ph_51595 = c.fn->held_()[2]; const double ca_51598 = num(c.fn->held_()[3]); const double sa_51599 = num(c.fn->held_()[4]); const Value k_51600 = c.fn->held_()[5]; const Value s2_51594 = c.fn->held_()[6];  Value U2_51603 = c[0]; Value Z5_51604 = c[1]; Value lod_51605 = c[2]; 
Value m3_51606 = ({ const Value t114577[] = {add(Value((num(U2_51603) * 0.12)), s0_51601), ({ Value t114578 = add(Value((num(Z5_51604) * 0.12)), s1_51602); add(t114578, Value((num(ph_51595) * 0.003))); })}; call(G.fb_1196, undefined, t114577, uint32_t(2)); }); Value n3_51607 = ({ const Value t114579[] = {add(Value((num(U2_51603) * 0.5)), s1_51602), Value((num(Z5_51604) * 0.5))}; call(G.fb_1196, undefined, t114579, uint32_t(2)); }); double X_51608 = (({ double t114582 = ({ double t114581 = ({ double t114580 = (num(U2_51603) * ca_51598); (t114580 + (num(Z5_51604) * sa_51599)); }); (t114581 + (0.16 * num(m3_51606))); }); (t114582 + (0.06 * num(n3_51607))); }) * num(k_51600)); double Y_51609 = (({ double t114584 = (({ double t114583 = ((-num(U2_51603)) * sa_51599); (t114583 + (num(Z5_51604) * ca_51598)); }) * 0.62); (t114584 + (0.16 * num(m3_51606))); }) * num(k_51600));
double best2_51610 = 0.0; double foot7_51611 = 9.0;
double i_51612 = std::floor(X_51608); double j_51613 = std::floor(Y_51609);
{ double e_51615 = (-1.0);
for (; (e_51615 < 2.0); (e_51615 = (e_51615 + 1.0))) {
{ double q2_51616 = (-1.0);
for (; (q2_51616 < 2.0); (q2_51616 = (q2_51616 + 1.0))) {
{
double cx_51617 = ({ double t114588 = ((i_51612 + q2_51616) + 0.5); (t114588 + (0.62 * (num(({ const Value t114587[] = {s2_51594, Value(41.0), Value((i_51612 + q2_51616)), Value((j_51613 + e_51615))}; call(G.hash_29, undefined, t114587, uint32_t(4)); })) - 0.5))); }); double cy_51618 = ({ double t114590 = ((j_51613 + e_51615) + 0.5); (t114590 + (0.62 * (num(({ const Value t114589[] = {s2_51594, Value(42.0), Value((i_51612 + q2_51616)), Value((j_51613 + e_51615))}; call(G.hash_29, undefined, t114589, uint32_t(4)); })) - 0.5))); }); double R3_51619 = (0.46 + (0.22 * num(({ const Value t114591[] = {s2_51594, Value(43.0), Value((i_51612 + q2_51616)), Value((j_51613 + e_51615))}; call(G.hash_29, undefined, t114591, uint32_t(4)); })))); double d_51620 = ((Jpow((X_51608 - cx_51617), 2.0) + Jpow((Y_51609 - cy_51618), 2.0)) / (R3_51619 * R3_51619));
if ((d_51620 < foot7_51611)) {
(void)(foot7_51611 = d_51620);
}
double h4_51621 = (1.0 - d_51620);
if ((h4_51621 > 0.0)) {
(void)(best2_51610 = Jmax(best2_51610, (R3_51619 * std::sqrt(h4_51621))));
}
}
} }
} }
Value thick_51614 = ({ const Value t114592[] = {({ Value t114594 = ({ const Value t114593[] = {add(Value((num(U2_51603) * 0.1)), s1_51602), add(Value((num(Z5_51604) * 0.1)), s0_51601)}; call(G.fb_1196, undefined, t114593, uint32_t(2)); }); add(t114594, Value((0.3 * num(n3_51607)))); }), Value((-0.42)), Value(0.12)}; call(G.ease_28, undefined, t114592, uint32_t(3)); });
(void)(G.A_1198 = ({ const Value t114595[] = {Value((num(thick_51614) * (0.86 + (0.2 * num(m3_51606)))))}; call(G.clamp_25, undefined, t114595, uint32_t(1)); }));
(void)(G.H2_1199 = Value((((0.42 * best2_51610) * num(lod_51605)) * num(thick_51614))));
(void)(G.O_1200 = ({ const Value t114596[] = {Value(({ double t114599 = ({ double t114598 = (0.3 + ((0.42 * num(({ const Value t114597[] = {Value(foot7_51611), Value(0.45), Value(1.5)}; call(G.ease_28, undefined, t114597, uint32_t(3)); }))) * num(lod_51605))); (t114598 - (0.16 * best2_51610)); }); (t114599 + (0.3 * num(m3_51606))); }))}; call(G.clamp_25, undefined, t114596, uint32_t(1)); }));
return undefined;
}
// when 46535
Value w8247(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52083 = c[0]; 
return ({ const Value t116008[] = {get(q2_52083, NM(92), SITE(78298)), Value(0.7), Value(0.95)}; call(G.ease_28, undefined, t116008, uint32_t(3)); });
}
// bin 46763
Value w8267(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52188 = c[0]; Value e_52189 = c[1]; Value c2_52190 = c[2]; Value P14_52191 = c[3]; Value t_52192 = c[4]; 
(void)({ const Value t116354 = c2_52190; ({ const Value t116355[] = {Value(0.0), Value(0.45)}; invoke(t116354, NM(153), SITE(78588), t116355, uint32_t(2)); }); });
(void)({ const Value t116356 = c2_52190; ({ const Value t116357[] = {Value(({ double t116358 = ((-num(t_52192)) * 3.4); (t116358 * Jsign(num(get(e_52189, NM(2711), SITE(78589))))); }))}; invoke(t116356, NM(526), SITE(78590), t116357, uint32_t(1)); }); });
(void)({ const Value t116359 = self; ({ const Value t116360[] = {c2_52190, ({ const Value t116361[] = {({ Value t116362 = listed({listed({Value(58.0), Value(66.0), Value(70.0)}), listed({Value(52.0), Value(88.0), Value(60.0)}), listed({Value(64.0), Value(88.0), Value(122.0)}), listed({Value(168.0), Value(142.0), Value(50.0)})}); element(t116362, double(i32((num(get(e_52189, NM(958), SITE(78591))) * 4.0)) | i32(0.0))); })}; call(P14_52191, undefined, t116361, uint32_t(1)); }), Value((-0.5)), Value((0.5 + (0.5 * std::sin((num(t_52192) * 8.0)))))}; invoke(t116359, NM(2716), SITE(78592), t116360, uint32_t(4)); }); });
return undefined;
}
// cone 46846
Value w8272(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52219 = c[0]; Value e_52220 = c[1]; Value c2_52221 = c[2]; Value P14_52222 = c[3]; Value t_52223 = c[4]; 
(void)({ const Value t116474 = c2_52221; ({ const Value t116475[] = {Value(0.0), Value(0.28)}; invoke(t116474, NM(153), SITE(78663), t116475, uint32_t(2)); }); });
(void)({ const Value t116476 = c2_52221; ({ const Value t116477[] = {Value(({ double t116478 = ((-num(t_52223)) * 5.0); (t116478 * Jsign(num(get(e_52220, NM(2711), SITE(78664))))); }))}; invoke(t116476, NM(526), SITE(78665), t116477, uint32_t(1)); }); });
(void)({ const Value t116480 = ({ const Value t116479[] = {listed({Value(222.0), Value(104.0), Value(44.0)})}; call(P14_52222, undefined, t116479, uint32_t(1)); }); set(c2_52221, NM(49), t116480, SITE(78666)); t116480; });
(void)({ const Value t116481 = c2_52221; invoke(t116481, NM(132), SITE(78667), nullptr, uint32_t(0)); });
(void)({ const Value t116482 = c2_52221; ({ const Value t116483[] = {Value((-0.3)), Value((-0.35))}; invoke(t116482, NM(139), SITE(78668), t116483, uint32_t(2)); }); });
(void)({ const Value t116484 = c2_52221; ({ const Value t116485[] = {Value(0.3), Value((-0.35))}; invoke(t116484, NM(138), SITE(78669), t116485, uint32_t(2)); }); });
(void)({ const Value t116486 = c2_52221; ({ const Value t116487[] = {Value(0.3), Value((-0.28))}; invoke(t116486, NM(138), SITE(78670), t116487, uint32_t(2)); }); });
(void)({ const Value t116488 = c2_52221; ({ const Value t116489[] = {Value(0.2), Value((-0.28))}; invoke(t116488, NM(138), SITE(78671), t116489, uint32_t(2)); }); });
(void)({ const Value t116490 = c2_52221; ({ const Value t116491[] = {Value(0.05), Value(0.4)}; invoke(t116490, NM(138), SITE(78672), t116491, uint32_t(2)); }); });
(void)({ const Value t116492 = c2_52221; ({ const Value t116493[] = {Value((-0.05)), Value(0.4)}; invoke(t116492, NM(138), SITE(78673), t116493, uint32_t(2)); }); });
(void)({ const Value t116494 = c2_52221; ({ const Value t116495[] = {Value((-0.2)), Value((-0.28))}; invoke(t116494, NM(138), SITE(78674), t116495, uint32_t(2)); }); });
(void)({ const Value t116496 = c2_52221; ({ const Value t116497[] = {Value((-0.3)), Value((-0.28))}; invoke(t116496, NM(138), SITE(78675), t116497, uint32_t(2)); }); });
(void)({ const Value t116498 = c2_52221; invoke(t116498, NM(137), SITE(78676), nullptr, uint32_t(0)); });
(void)({ const Value t116499 = c2_52221; invoke(t116499, NM(134), SITE(78677), nullptr, uint32_t(0)); });
(void)({ const Value t116501 = ({ const Value t116500[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(P14_52222, undefined, t116500, uint32_t(1)); }); set(c2_52221, NM(49), t116501, SITE(78678)); t116501; });
(void)({ const Value t116502 = c2_52221; ({ const Value t116503[] = {Value((-0.13)), Value((-0.02)), Value(0.26), Value(0.16)}; invoke(t116502, NM(235), SITE(78679), t116503, uint32_t(4)); }); });
return undefined;
}
// function 47414
Value w8321(const Call& c) { (void)c;   const double d_52476 = num(c.fn->held_()[0]); const double k_52477 = num(c.fn->held_()[1]); const double m3_52449 = num(c.fn->held_()[2]); const Value K_52439 = c.fn->held_()[3]; const Value q2_52440 = c.fn->held_()[4]; const Value time_52446 = c.fn->held_()[5]; const Value z_52448 = c.fn->held_()[6]; const double slim2_52455 = num(c.fn->held_()[7]); const double H5_52451 = num(c.fn->held_()[8]); const double tip2_52454 = num(c.fn->held_()[9]); const Value G14_52450 = c.fn->held_()[10];  Value h4_52478 = c[0]; 
return listed({({ Value t117442 = f8316(h4_52478, K_52439, q2_52440, time_52446, z_52448); add(t117442, Value((((d_52476 * k_52477) * f8318(h4_52478, q2_52440, slim2_52455, H5_52451, time_52446, tip2_52454)) * m3_52449))); }), f8317(h4_52478, K_52439, G14_52450, z_52448)});
}
// begin 47571
Value w8332(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_52539 = c[0]; Value L2_52540 = c[1]; Value time_52541 = c[2]; Value s2_52542 = c[3]; 
Value dt_52543 = (equal(get(self, NM(94), SITE(79481)), null) ? Value(0.0) : ({ const Value t117527[] = {Value((num(time_52541) - num(get(self, NM(94), SITE(79480))))), Value(0.0), Value(0.2)}; call(G.clamp_25, undefined, t117527, uint32_t(3)); }));
if ((less(dt_52543, Value(0.0), 1) && less(dt_52543, Value(0.2), 0))) {
{
(void)({ const Value t117531 = ({ Value t117530 = ({ const Value t117528 = get(self, NM(925), SITE(79482)); !t117528.none() ? t117528 : Value((1.0 / 60.0)); }); add(t117530, Value(((num(dt_52543) - num(({ const Value t117529 = get(self, NM(925), SITE(79483)); !t117529.none() ? t117529 : Value((1.0 / 60.0)); }))) * 0.04))); }); set(self, NM(925), t117531, SITE(79484)); t117531; });
(void)({ const Value t117534 = ({ const Value t117532[] = {({ Value t117533 = get(self, NM(863), SITE(79485)); add(t117533, Value(((less(get(self, NM(925), SITE(79486)), Value(0.0215), 1) ? (-0.3) : 0.12) * num(dt_52543)))); }), Value(0.35), Value(1.0)}; call(G.clamp_25, undefined, t117532, uint32_t(3)); }); set(self, NM(863), t117534, SITE(79487)); t117534; });
}
}
(void)({ const Value t117535 = dt_52543; set(self, NM(2273), t117535, SITE(79488)); t117535; });
(void)({ const Value t117536 = time_52541; set(self, NM(94), t117536, SITE(79489)); t117536; });
(void)({ const Value t117537 = s2_52542; set(self, NM(81), t117537, SITE(79490)); t117537; });
(void)({ const Value t117538 = here3_52539; set(self, NM(91), t117538, SITE(79491)); t117538; });
(void)({ const Value t117539 = L2_52540; set(self, NM(190), t117539, SITE(79492)); t117539; });
(void)({ const Value t117540 = self; const Value t117542 = get(t117540, NM(1197), SITE(79493)); const Value t117543 = add(t117542, Value((num(get(here3_52539, NM(237), SITE(79494))) * num(dt_52543)))); set(t117540, NM(1197), t117543, SITE(79495)); t117543; });
(void)({ const Value t117544 = self; const Value t117546 = get(t117544, NM(1819), SITE(79496)); const Value t117547 = add(t117546, Value((num(dt_52543) * (less(get(here3_52539, NM(856), SITE(79499)), Value(0.5), 1) ? (1.3 + ({ double t117548 = (1.1 * num(get(here3_52539, NM(856), SITE(79497)))); (t117548 * num(get(here3_52539, NM(1187), SITE(79498)))); })) : 8.5)))); set(t117544, NM(1819), t117547, SITE(79500)); t117547; });
Value day17_52544 = get(L2_52540, NM(223), SITE(79501)); double r_52545 = ({ Value t117549 = get(here3_52539, NM(69), SITE(79502)); (num(t117549) * (1.0 - num(get(here3_52539, NM(856), SITE(79503))))); }); double sn_52546 = ({ Value t117550 = get(here3_52539, NM(69), SITE(79504)); (num(t117550) * num(get(here3_52539, NM(856), SITE(79505)))); });
Value heavy_52547 = ({ const Value t117551[] = {here3_52539}; call(G.heavyOf_1302, undefined, t117551, uint32_t(1)); }); Value sand3_52548 = get(here3_52539, NM(163), SITE(79506)); Value fog_52549 = ({ const Value t117552[] = {get(here3_52539, NM(1154), SITE(79507)), Value(0.15), Value(0.8)}; call(G.ease_28, undefined, t117552, uint32_t(3)); });
(void)({ const Value t117553 = heavy_52547; set(self, NM(562), t117553, SITE(79508)); t117553; });
(void)({ const Value t117554 = fog_52549; set(self, NM(805), t117554, SITE(79509)); t117554; });
(void)({ day17_52544; undefined; });
(void)({ r_52545; undefined; });
(void)({ sand3_52548; undefined; });
(void)({ const Value t117555 = get(here3_52539, NM(634), SITE(79510)); set(self, NM(2726), t117555, SITE(79511)); t117555; });
(void)({ const double t117559 = ({ double t117558 = Jpow(num(({ const Value t117556[] = {Value((({ double t117557 = std::fabs(num(get(here3_52539, NM(237), SITE(79512)))); Jmax(t117557, (0.5 * num(get(here3_52539, NM(285), SITE(79513))))); }) / 30.0)), Value(0.0), Value(1.15)}; call(G.clamp_25, undefined, t117556, uint32_t(3)); })), 1.3); (t117558 * (less(get(here3_52539, NM(237), SITE(79514)), Value(0.0), 1) ? (-1.0) : 1.0)); }); set(self, NM(2137), Value(t117559), SITE(79515)); t117559; });
(void)({ const double t117560 = sn_52546; set(self, NM(2727), Value(t117560), SITE(79516)); t117560; });
(void)({ const Value t117562 = ({ const Value t117561 = get(here3_52539, NM(1175), SITE(79517)); truthy(t117561) ? t117561 : Value(0.0); }); set(self, NM(1175), t117562, SITE(79518)); t117562; });
{
Value q2_52550 = get(get(get(get(self, NM(32), SITE(79519)), NM(383), SITE(79520)), NM(336), SITE(79521)), NM(212), SITE(79522));
(void)({ const double t117564 = (1.0 + (num(({ const Value t117563[] = {q2_52550, Value(2.0), Value(22.0)}; call(G.ease_28, undefined, t117563, uint32_t(3)); })) * 0.9)); set(self, NM(1384), Value(t117564), SITE(79523)); t117564; });
(void)({ const double t117566 = (1.1 * num(({ const Value t117565[] = {q2_52550, Value(2.0), Value(24.0)}; call(G.ease_28, undefined, t117565, uint32_t(3)); }))); set(self, NM(354), Value(t117566), SITE(79524)); t117566; });
}
(void)({ const Value t117567 = get(self, NM(1010), SITE(79525)); ({ const Value t117568[] = {dt_52543, here3_52539}; invoke(t117567, NM(2270), SITE(79526), t117568, uint32_t(2)); }); });
(void)({ const bool t117569 = true; set(self, NM(1313), Value(t117569), SITE(79527)); t117569; });
return undefined;
}
// things 47668
Value w8338(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52608 = c[0]; 
if (truthy(get(self, NM(1313), SITE(79630)))) {
{
(void)({ const bool t117667 = false; set(self, NM(1313), Value(t117667), SITE(79631)); t117667; });
Value W6_52609 = get(self, NM(1010), SITE(79632));
(void)({ const Value t117668 = W6_52609; ({ const Value t117669[] = {K_52608, get(self, NM(2273), SITE(79633))}; invoke(t117668, NM(370), SITE(79634), t117669, uint32_t(2)); }); });
if (truthy(lengthOf(get(W6_52609, NM(1299), SITE(79635)), SITE(79636)))) {
(void)({ const Value t117672 = ({ const Value t117671 = get(K_52608, NM(62), SITE(79639)); Value t117670 = get(t117671, NM(1299), SITE(79637)); if (!truthy(t117670)) { t117670 = Value(array()); set(t117671, NM(1299), t117670, SITE(79638)); } t117670; }); ({ Arr* t117673 = array(1); spread(t117673, ({ const Value t117674 = get(W6_52609, NM(1299), SITE(79640)); ({ const Value t117675[] = {Value(0.0)}; invoke(t117674, NM(284), SITE(79641), t117675, uint32_t(1)); }); })); const Value t117673r = invoke(t117672, NM(5), SITE(79642), t117673->a, uint32_t(t117673->n)); keep(t117673); t117673r; }); });
}
}
}
return ({ const Value t117676 = get(self, NM(1010), SITE(79643)); ({ const Value t117677[] = {K_52608}; invoke(t117676, NM(1326), SITE(79644), t117677, uint32_t(1)); }); });
}
// fivetowers 54188
Value w8537(const Call& c) { Globals& G = *now_; (void)c;     Value K_54214 = c[0]; Value i_54215 = c[1]; Value T4_54216 = c[2]; 
Value g_54217 = ({ const Value t120811 = K_54214; ({ const Value t120812[] = {Value(0.42), get(T4_54216, NM(191), SITE(81809)), Value(2.2)}; invoke(t120811, NM(349), SITE(81810), t120812, uint32_t(3)); }); }); Value P14_54218 = f89(K_54214, T4_54216, made(SHAPE(1148), {g_54217, Value((less(({ const Value t120813 = T4_54216; ({ const Value t120814[] = {Value(1.0)}; invoke(t120813, NM(97), SITE(81811), t120814, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t120815[] = {K_54214, P14_54218, Value(190.0), Value(24.0), get(i_54215, NM(72), SITE(81812))}; call(G.scree_1457, undefined, t120815, uint32_t(5)); });
for (Walk t120816(listed({listed({Value((-120.0)), Value(40.0), Value(58.0)}), listed({Value(84.0), Value(34.0), Value(66.0)}), listed({Value((-64.0)), Value(56.0), Value(128.0)}), listed({Value(36.0), Value(40.0), Value(92.0)}), listed({Value((-12.0)), Value(30.0), Value(74.0)}), listed({Value(128.0), Value(46.0), Value(44.0)})})); t120816.next();) { const Value t120817 = listOf(t120816.now()); Value a2_54219 = element(t120817, 0.0); Value w_54220 = element(t120817, 1.0); Value h4_54221 = element(t120817, 2.0);
(void)({ const Value t120818[] = {K_54214, P14_54218, a2_54219, Value((num(w_54220) * (0.9 + (0.3 * num(({ const Value t120819 = T4_54216; ({ const Value t120820[] = {Value(4.0), a2_54219}; invoke(t120819, NM(97), SITE(81813), t120820, uint32_t(2)); }); })))))), Value((num(h4_54221) * (0.85 + (0.3 * num(({ const Value t120821 = T4_54216; ({ const Value t120822[] = {Value(5.0), a2_54219}; invoke(t120821, NM(97), SITE(81814), t120822, uint32_t(2)); }); })))))), add(get(i_54215, NM(72), SITE(81815)), a2_54219)}; call(G.tower2_1456, undefined, t120818, uint32_t(6)); });
}
(void)({ const Value t120823[] = {K_54214, P14_54218, Value(185.0), Value(15.0), add(get(i_54215, NM(72), SITE(81816)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1457, undefined, t120823, uint32_t(6)); });
return undefined;
}
// roadrunner 57854
Value w8900(const Call& c) { Globals& G = *now_; (void)c;     Value K_56037 = c[0]; Value q2_56038 = c[1]; Value T4_56039 = c[2]; 
double span6_56040 = 60.0; double u_56041 = Jmod(num(({ double t125484 = (num(get(K_56037, NM(94), SITE(84716))) * 0.08); add(Value(t125484), ({ const Value t125482 = T4_56039; ({ const Value t125483[] = {Value(1.0)}; invoke(t125482, NM(97), SITE(84717), t125483, uint32_t(1)); }); })); })), 2.0); double a2_56042 = ((u_56041 < 1.0) ? u_56041 : (2.0 - u_56041)); double s2_56043 = ({ double t125487 = (num(({ const Value t125485[] = {Value(a2_56042), Value(0.1), Value(0.38)}; call(G.ease_28, undefined, t125485, uint32_t(3)); })) * 0.5); (t125487 + (num(({ const Value t125486[] = {Value(a2_56042), Value(0.6), Value(0.9)}; call(G.ease_28, undefined, t125486, uint32_t(3)); })) * 0.5)); }); bool run9_56044 = (((a2_56042 > 0.1) && (a2_56042 < 0.38)) || ((a2_56042 > 0.6) && (a2_56042 < 0.9))); double dir_56045 = ((u_56041 < 1.0) ? 1.0 : (-1.0)); Value X_56046 = add(get(q2_56038, NM(81), SITE(84718)), Value(((s2_56043 - 0.5) * span6_56040)));
(void)({ const Value t125488 = K_56037; ({ const Value t125489[] = {TX(758), X_56046, get(q2_56038, NM(74), SITE(84719)), made(SHAPE(383), {Value(dir_56045), (run9_56044 ? Value((((s2_56043 * span6_56040) / 0.22) * M_PI)) : ({ 0.0; undefined; })), TX(6699), Value(0.0)})}; invoke(t125488, NM(914), SITE(84720), t125489, uint32_t(4)); }); });
if ((run9_56044 && less(get(get(K_56037, NM(91), SITE(84721)), NM(463), SITE(84722)), Value(0.2), 0))) {
(void)({ const Value t125490 = K_56037; ({ const Value t125491[] = {Value((num(X_56046) - (dir_56045 * 0.4))), get(get(K_56037, NM(90), SITE(84723)), NM(338), SITE(84724)), get(q2_56038, NM(74), SITE(84725)), Value(dir_56045), Value(5.0), Value(6.0), Value(0.5), Value(0.3), Value(8.6)}; invoke(t125490, NM(634), SITE(84726), t125491, uint32_t(9)); }); });
}
return undefined;
}
// mat5 58292
Value f8940(Value q2_56272, Value K_56260, Value T4_56263) { 
return ({ const Value t126151 = K_56260; ({ const Value t126152[] = {({ const Value t126153 = T4_56263; ({ const Value t126154[] = {q2_56272}; invoke(t126153, NM(601), SITE(85181), t126154, uint32_t(1)); }); })}; invoke(t126151, NM(188), SITE(85182), t126152, uint32_t(1)); }); });
}
// slickrock 58370
Value w8957(const Call& c) { Globals& G = *now_; (void)c;     Value X_56340 = c[0]; Value z_56341 = c[1]; Value base9_56342 = c[2]; Value k_56343 = c[3]; Value sd_56344 = c[4]; 
double off3_56345 = Jmax(0.0, (num(z_56341) - 36.0)); Value q2_56346 = ({ const Value t126272[] = {sd_56344, add(Value(1440.0), k_56343), Value((num(X_56340) / ((num(z_56341) * 0.16) + 50.0)))}; call(G.noise_30, undefined, t126272, uint32_t(3)); }); Value R3_56347 = ({ const Value t126273[] = {sd_56344, add(Value(1430.0), k_56343), Value((num(X_56340) / ((num(z_56341) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t126273, uint32_t(3)); });
if (less(z_56341, Value(400.0), 0)) {
return Value(({ Value t126276 = ({ Value t126274 = add(base9_56342, Value((off3_56345 * (0.012 + (0.03 * num(R3_56347)))))); add(t126274, Value(((0.6 + (off3_56345 * 0.012)) * num(q2_56346)))); }); (num(t126276) - (1.6 * num(({ const Value t126275[] = {Value(off3_56345), Value(0.0), Value(30.0)}; call(G.ease_28, undefined, t126275, uint32_t(3)); })))); }));
}
Value H5_56348 = ({ const Value t126277 = element(G.WALL_1628, z_56341); !t126277.none() ? t126277 : Value((less(z_56341, Value(700.0), 0) ? 17.0 : (less(z_56341, Value(1300.0), 0) ? 40.0 : (less(z_56341, Value(2600.0), 0) ? 92.0 : (less(z_56341, Value(5000.0), 0) ? 170.0 : (less(z_56341, Value(9000.0), 0) ? 260.0 : (less(z_56341, Value(20000.0), 0) ? 420.0 : 700.0))))))); }); Value M6_56349 = ({ const Value t126278[] = {sd_56344, X_56340, z_56341}; call(G.mesa2_1627, undefined, t126278, uint32_t(3)); }); double up6_56350 = (0.74 + (0.5 * num(add(Value(0.5), ({ const Value t126279[] = {sd_56344, add(Value(1764.0), k_56343), Value((num(X_56340) / ((num(z_56341) * 0.7) + 200.0)))}; call(G.noise_30, undefined, t126279, uint32_t(3)); })))));
return ({ Value t126285 = ({ Value t126282 = ({ Value t126281 = ({ Value t126280 = add(base9_56342, Value((off3_56345 * 0.01))); add(t126280, Value((6.0 * num(R3_56347)))); }); add(t126281, Value((1.6 * num(q2_56346)))); }); add(t126282, Value(((num(H5_56348) * num(M6_56349)) * up6_56350))); }); add(t126285, Value((({ double t126284 = (num(H5_56348) * 0.12); (t126284 * Jmax(0.0, num(({ const Value t126283[] = {sd_56344, add(Value(1766.0), k_56343), Value((num(X_56340) / ((num(z_56341) * 0.06) + 20.0)))}; call(G.noise_30, undefined, t126283, uint32_t(3)); })))); }) * num(M6_56349)))); });
}
// only2 59202
Value w9029(const Call& c) { (void)c;     Value l_56605 = c[0]; Value k_56606 = restArgs(c, 1); 
return ({ const Value t126653 = l_56605; ({ const Value t126654[] = {Value(function(w9030, "", 1, {k_56606}, 2))}; invoke(t126653, NM(4), SITE(85465), t126654, uint32_t(1)); }); });
}
// function 59760
Value w9056(const Call& c) { (void)c;   const Value k_56669 = c.fn->held_()[0];  Value R3_56671 = c[0]; 
return Value((truthy(element(R3_56671, k_56669)) ? 1.0 : 0.0));
}
// warm8 59952
Value w9061(const Call& c) { Globals& G = *now_; (void)c;     Value e_56676 = c[0]; 
return ({ const Value t126739 = ({ const Value t126738[] = {e_56676}; call(G.dry2_1703, undefined, t126738, uint32_t(1)); }); !truthy(t126739) ? t126739 : Value(less(get(get(e_56676, NM(91), SITE(85483)), NM(70), SITE(85484)), Value(14.0), 1)); });
}
// speedboats 60902
Value w9148(const Call& c) { Globals& G = *now_; (void)c;     Value K_57209 = c[0]; Value i_57210 = c[1]; Value T4_57211 = c[2]; 
Value o_57212 = ({ const Value t128101[] = {K_57209, i_57210, T4_57211, Value(11.0), Value(760.0)}; call(G.afloat2_1449, undefined, t128101, uint32_t(5)); });
if (!truthy(o_57212)) {
return undefined;
}
Value P14_57213 = ({ const Value t128102[] = {K_57209, get(o_57212, NM(798), SITE(86301)), made(SHAPE(1437), {get(o_57212, NM(85), SITE(86302)), Value(Jmax(1.0, (2.0 / num(get(o_57212, NM(191), SITE(86303))))))})}; call(G.kit3_1717, undefined, t128102, uint32_t(3)); });
(void)({ const Value t128103 = P14_57213; ({ const Value t128104[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.5)), Value(1.0)}), listed({Value(0.6), Value(1.15)}), listed({Value(3.8), Value(1.2)}), listed({Value(2.4), Value(0.05)})}), ({ Value t128105 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(44.0), Value(92.0), Value(150.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}); element(t128105, Jmod(num(get(i_57210, NM(72), SITE(86304))), 3.0)); })}; invoke(t128103, NM(203), SITE(86305), t128104, uint32_t(2)); }); });
(void)({ const Value t128106 = P14_57213; ({ const Value t128107[] = {listed({listed({Value((-0.6)), Value(1.1)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.2), Value(1.8)}), listed({Value(0.5), Value(1.1)})}), listed({Value(120.0), Value(150.0), Value(164.0)})}; invoke(t128106, NM(203), SITE(86306), t128107, uint32_t(2)); }); });
if (truthy(({ const Value t128108[] = {K_57209}; call(G.day6_1718, undefined, t128108, uint32_t(1)); }))) {
{
(void)({ const Value t128109 = P14_57213; ({ const Value t128110[] = {listed({listed({Value((-1.7)), Value(1.0)}), listed({Value((-1.62)), Value(1.62)}), listed({Value((-1.18)), Value(1.62)}), listed({Value((-1.1)), Value(1.0)})}), listed({Value(196.0), Value(92.0), Value(66.0)})}; invoke(t128109, NM(203), SITE(86307), t128110, uint32_t(2)); }); });
(void)({ const Value t128111 = P14_57213; ({ const Value t128112[] = {listed({listed({listed({Value((-1.3)), Value(1.5)}), listed({Value((-0.5)), Value(1.4)})})}), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(Jmax(1.0, (0.1 * num(get(P14_57213, NM(191), SITE(86308))))))}; invoke(t128111, NM(205), SITE(86309), t128112, uint32_t(3)); }); });
(void)({ const Value t128113 = P14_57213; ({ const Value t128114[] = {Value((-1.38)), Value(1.84), Value(0.15), listed({Value(206.0), Value(164.0), Value(130.0)})}; invoke(t128113, NM(207), SITE(86310), t128114, uint32_t(4)); }); });
(void)({ const Value t128115 = P14_57213; ({ const Value t128116[] = {listed({listed({Value((-1.54)), Value(1.88)}), listed({Value((-1.5)), Value(2.02)}), listed({Value((-1.26)), Value(2.02)}), listed({Value((-1.14)), Value(1.88)})}), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(false)}; invoke(t128115, NM(203), SITE(86311), t128116, uint32_t(3)); }); });
(void)({ const Value t128117 = P14_57213; ({ const Value t128118[] = {listed({listed({listed({Value((-3.2)), Value(1.0)}), listed({Value((-15.0)), Value(0.9)})})}), listed({Value(230.0), Value(230.0), Value(224.0)}), Value(0.7)}; invoke(t128117, NM(205), SITE(86312), t128118, uint32_t(3)); }); });
(void)({ const Value t128119 = P14_57213; ({ const Value t128120[] = {listed({listed({listed({Value((-15.0)), Value(0.9)}), listed({Value((-15.8)), Value(1.3)}), listed({Value((-15.5)), Value(0.1)})})}), listed({Value(60.0), Value(90.0), Value(120.0)}), Value(Jmax(1.4, (0.3 * num(get(P14_57213, NM(191), SITE(86313))))))}; invoke(t128119, NM(205), SITE(86314), t128120, uint32_t(3)); }); });
(void)({ const Value t128121 = P14_57213; ({ const Value t128122[] = {Value((-15.8)), Value(1.6), Value(0.2), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(false)}; invoke(t128121, NM(207), SITE(86315), t128122, uint32_t(5)); }); });
}
}
(void)({ const Value t128123 = P14_57213; ({ const Value t128124[] = {listed({listed({listed({Value((-3.4)), Value(0.2)}), listed({Value((-26.0)), Value((-0.3))})}), listed({listed({Value((-3.2)), Value((-0.1))}), listed({Value((-24.0)), Value((-1.0))})})}), ({ const Value t128125 = K_57209; ({ const Value t128126[] = {({ const Value t128127 = K_57209; ({ const Value t128128[] = {get(get(K_57209, NM(190), SITE(86316)), NM(62), SITE(86317)), G.WHITE2_261, Value((0.3 + (0.5 * num(get(get(K_57209, NM(190), SITE(86318)), NM(223), SITE(86319))))))}; invoke(t128127, NM(189), SITE(86320), t128128, uint32_t(3)); }); }), Value(0.6)}; invoke(t128125, NM(188), SITE(86321), t128126, uint32_t(2)); }); }), Value(1.6)}; invoke(t128123, NM(205), SITE(86322), t128124, uint32_t(3)); }); });
(void)({ const double t128129 = 1.0; set(get(K_57209, NM(99), SITE(86323)), NM(151), Value(t128129), SITE(86324)); t128129; });
return undefined;
}
// walkers 61747
Value w9241(const Call& c) { Globals& G = *now_; (void)c;     Value K_57776 = c[0]; Value q2_57777 = c[1]; Value n3_57778 = c[2]; Value wide3_57779 = c[3]; Value t129618 = c[4]; if (t129618.undef()) t129618 = Value(object()); Value o_57780 = t129618; 
{ Box* e_57781 = box(Value(0.0));
for (bool t129619 = false;; t129619 = true) { if (t129619) { e_57781 = box(e_57781->v); (e_57781->v = Value((num(e_57781->v) + 1.0)));
 } if (!less(e_57781->v, n3_57778, 0)) break;
(void)({ const Value t129620 = K_57776; ({ const Value t129621[] = {({ Obj* t129622 = object(3); copyInto(t129622, q2_57777); t129622->put(NM(81), ({ Value t129624 = get(q2_57777, NM(81), SITE(87244)); add(t129624, Value((({ Value t129623 = e_57781->v; (num(t129623) - ((num(n3_57778) - 1.0) / 2.0)); }) * num(wide3_57779)))); })); t129622->put(NM(97), Value(function(w9242, "r", 1, {q2_57777, Value(reinterpret_cast<uint64_t>(e_57781), 0)}, 2))); Value{t129622}; }), Value((6.0 + (9.0 * num(({ const Value t129625[] = {get(q2_57777, NM(78), SITE(87245)), e_57781->v, Value(3.0)}; call(G.hash_29, undefined, t129625, uint32_t(3)); }))))), Value((0.8 + (0.5 * num(({ const Value t129626[] = {get(q2_57777, NM(78), SITE(87246)), e_57781->v, Value(4.0)}; call(G.hash_29, undefined, t129626, uint32_t(3)); }))))), ({ Obj* t129627 = object(2); copyInto(t129627, ({ const Value t129628 = K_57776; ({ const Value t129629[] = {({ double t129630 = (num(get(q2_57777, NM(78), SITE(87247))) * 5.0); add(Value(t129630), e_57781->v); })}; invoke(t129628, NM(323), SITE(87248), t129629, uint32_t(1)); }); })); copyInto(t129627, o_57780); Value{t129627}; }), (truthy(({ const bool t129631 = equal(e_57781->v, Value(0.0)); !t129631 ? Value(t129631) : get(o_57780, NM(1945), SITE(87249)); })) ? TX(495) : Value(0.0)), (less(({ const Value t129635[] = {get(q2_57777, NM(78), SITE(87252)), e_57781->v, Value(5.0)}; call(G.hash_29, undefined, t129635, uint32_t(3)); }), Value(0.5), 0) ? ({ const Value t129632 = K_57776; ({ const Value t129633[] = {add(({ double t129634 = (num(get(q2_57777, NM(78), SITE(87250))) * 5.0); add(Value(t129634), e_57781->v); }), Value(30.0))}; invoke(t129632, NM(323), SITE(87251), t129633, uint32_t(1)); }); }) : Value(0.0))}; invoke(t129620, NM(1444), SITE(87253), t129621, uint32_t(6)); }); });
} }
return undefined;
}
// function 62419
Value w9315(const Call& c) { (void)c;     Value a2_58179 = c[0]; 
return listed({listed({a2_58179, Value(0.0)}), listed({a2_58179, Value(0.96)})});
}
// function 62687
Value w9347(const Call& c) { (void)c;   const double w_58352 = num(c.fn->held_()[0]);  Value e_58353 = c[0]; 
return listed({listed({Value((2.4 - (0.5 * std::cos((w_58352 + (num(e_58353) * 1.05)))))), Value((0.8 - (0.5 * std::sin((w_58352 + (num(e_58353) * 1.05))))))}), listed({Value((2.4 + (0.5 * std::cos((w_58352 + (num(e_58353) * 1.05)))))), Value((0.8 + (0.5 * std::sin((w_58352 + (num(e_58353) * 1.05))))))})});
}
// cropduster 62787
Value w9359(const Call& c) { Globals& G = *now_; (void)c;     Value K_58418 = c[0]; Value q2_58419 = c[1]; Value T4_58420 = c[2]; 
Value D9_58421 = ({ const Value t131199[] = {({ Value t131202 = get(K_58418, NM(94), SITE(88215)); add(t131202, Value((num(({ const Value t131200 = T4_58420; ({ const Value t131201[] = {Value(1.0)}; invoke(t131200, NM(97), SITE(88216), t131201, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_1714, undefined, t131199, uint32_t(1)); }); Value z_58422 = ({ Value t131203 = get(q2_58419, NM(74), SITE(88217)); add(t131203, get(D9_58421, NM(820), SITE(88218))); }); Value x_58423 = ({ const Value t131204 = K_58418; ({ const Value t131205[] = {({ Value t131206 = get(q2_58419, NM(81), SITE(88219)); add(t131206, get(D9_58421, NM(0), SITE(88220))); }), z_58422}; invoke(t131204, NM(260), SITE(88221), t131205, uint32_t(2)); }); }); Value y_58424 = ({ const Value t131207 = K_58418; ({ const Value t131208[] = {({ Value t131210 = ({ const Value t131209[] = {K_58418, get(q2_58419, NM(81), SITE(88222)), z_58422}; call(G.floorOf_1715, undefined, t131209, uint32_t(3)); }); add(t131210, get(D9_58421, NM(603), SITE(88223))); }), z_58422}; invoke(t131207, NM(261), SITE(88224), t131208, uint32_t(2)); }); }); Value k_58425 = ({ const Value t131211[] = {get(D9_58421, NM(155), SITE(88225)), Value(0.3)}; call(G.broad_1713, undefined, t131211, uint32_t(2)); }); Value P14_58426 = ({ Value t131213 = ({ Obj* t131212 = object(3); copyInto(t131212, T4_58420); t131212->put(NM(0), Value(0.0)); t131212->put(NM(33), Value(0.0)); Value{t131212}; }); f89(K_58418, t131213, made(SHAPE(171), {k_58425})); });
if ((less(x_58423, Value(({ Value t131214 = get(get(K_58418, NM(204), SITE(88226)), NM(0), SITE(88227)); (num(t131214) - (60.0 * num(get(T4_58420, NM(191), SITE(88228))))); })), 0) || less(x_58423, ({ Value t131215 = get(K_58418, NM(264), SITE(88229)); add(t131215, Value((60.0 * num(get(T4_58420, NM(191), SITE(88230)))))); }), 1))) {
return undefined;
}
(void)({ const Value t131216 = get(K_58418, NM(99), SITE(88231)); invoke(t131216, NM(54), SITE(88232), nullptr, uint32_t(0)); });
(void)({ const Value t131217 = get(K_58418, NM(99), SITE(88233)); ({ const Value t131218[] = {x_58423, y_58424}; invoke(t131217, NM(153), SITE(88234), t131218, uint32_t(2)); }); });
(void)({ const Value t131219 = get(K_58418, NM(99), SITE(88235)); ({ const Value t131220[] = {Value(({ double t131221 = (less(k_58425, Value(0.0), 0) ? 1.0 : (-1.0)); (t131221 * num(get(D9_58421, NM(2798), SITE(88236)))); }))}; invoke(t131219, NM(526), SITE(88237), t131220, uint32_t(1)); }); });
if (less(get(D9_58421, NM(1194), SITE(88238)), Value(0.02), 1)) {
{ double e_58427 = 12.0;
for (; (e_58427 > 0.0); (e_58427 = (e_58427 - 1.0))) {
(void)({ Value t131231 = get(K_58418, NM(99), SITE(88239)); Value t131232 = ({ const Value t131223 = P14_58426; ({ const Value t131224[] = {Value(((-4.0) - (e_58427 * 3.4)))}; invoke(t131223, NM(76), SITE(88240), t131224, uint32_t(1)); }); }); Value t131233 = ({ const Value t131225 = P14_58426; ({ const Value t131226[] = {Value(((-0.6) - (e_58427 * 0.06)))}; invoke(t131225, NM(198), SITE(88241), t131226, uint32_t(1)); }); }); double t131234 = ({ double t131227 = (1.0 + (e_58427 * 0.22)); (t131227 * num(get(P14_58426, NM(191), SITE(88242)))); }); Value t131235 = ({ const Value t131228 = K_58418; ({ const Value t131229[] = {get(get(K_58418, NM(190), SITE(88243)), NM(238), SITE(88244)), G.WHITE2_261, Value((0.3 * num(get(get(K_58418, NM(190), SITE(88245)), NM(223), SITE(88246)))))}; invoke(t131228, NM(189), SITE(88247), t131229, uint32_t(3)); }); }); double t131236 = ({ double t131230 = (0.3 * num(get(D9_58421, NM(1194), SITE(88248)))); (t131230 * (1.0 - (e_58427 / 13.0))); }); f52(t131231, t131232, t131233, t131234, t131235, Value(t131236), Value(e_58427)); });
} }
}
(void)({ const Value t131237 = P14_58426; ({ const Value t131238[] = {listed({listed({Value((-5.0)), Value(0.4)}), listed({Value((-4.8)), Value(1.1)}), listed({Value((-1.0)), Value(1.5)}), listed({Value(2.6), Value(1.5)}), listed({Value(4.0), Value(0.9)}), listed({Value(3.8), Value(0.2)}), listed({Value((-1.0)), Value((-0.1))})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t131237, NM(203), SITE(88249), t131238, uint32_t(2)); }); });
(void)({ const Value t131239 = P14_58426; ({ const Value t131240[] = {listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.6)), Value(2.4)}), listed({Value((-4.5)), Value(2.4)}), listed({Value((-3.6)), Value(1.1)})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t131239, NM(203), SITE(88250), t131240, uint32_t(2)); }); });
(void)({ const Value t131241 = P14_58426; ({ const Value t131242[] = {listed({listed({Value((-0.8)), Value(1.4)}), listed({Value((-0.5)), Value(2.2)}), listed({Value(0.5), Value(2.2)}), listed({Value(1.0), Value(1.45)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t131241, NM(203), SITE(88251), t131242, uint32_t(2)); }); });
(void)({ const Value t131243 = P14_58426; ({ const Value t131244[] = {Value((-1.6)), Value(0.1), Value(3.6), Value(0.24), listed({Value(206.0), Value(90.0), Value(50.0)})}; invoke(t131243, NM(204), SITE(88252), t131244, uint32_t(5)); }); });
(void)({ const Value t131245 = P14_58426; ({ const Value t131246[] = {Value(1.4), Value((-0.5)), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t131245, NM(207), SITE(88253), t131246, uint32_t(4)); }); });
(void)({ const Value t131247 = P14_58426; ({ const Value t131248[] = {Value(4.15), Value(0.6), Value(0.08), Value(1.3), ({ const Value t131249 = K_58418; ({ const Value t131250[] = {get(get(K_58418, NM(190), SITE(88254)), NM(62), SITE(88255)), Value(0.35)}; invoke(t131249, NM(188), SITE(88256), t131250, uint32_t(2)); }); }), Value(false)}; invoke(t131247, NM(208), SITE(88257), t131248, uint32_t(6)); }); });
(void)({ const Value t131251 = get(K_58418, NM(99), SITE(88258)); invoke(t131251, NM(61), SITE(88259), nullptr, uint32_t(0)); });
return undefined;
}
// cars3 62896
Value w9373(const Call& c) { (void)c;     Value K_58481 = c[0]; Value i_58482 = c[1]; Value z_58483 = c[2]; Value l_58484 = c[3]; 
for (Walk t131393(l_58484); t131393.next();) { const Value t131394 = listOf(t131393.now()); Value d_58485 = element(t131394, 0.0); Value k_58486 = element(t131394, 1.0); Value paint4_58487 = element(t131394, 2.0); Value t131395 = element(t131394, 3.0); if (t131395.undef()) t131395 = Value(1.0); Value dir_58488 = t131395; Value t131396 = element(t131394, 4.0); if (t131396.undef()) t131396 = Value(4.7); Value len_58489 = t131396;
(void)({ const Value t131397 = K_58481; ({ const Value t131398[] = {made(SHAPE(415), {k_58486, add(get(i_58482, NM(81), SITE(88370)), d_58485), dir_58488, Value(0.0), len_58489, paint4_58487, Value(0.0), Value(1.0), Value(true)}), z_58483, Value(function(w9374, "", 1, {z_58483, K_58481}, 2))}; invoke(t131397, NM(1442), SITE(88371), t131398, uint32_t(3)); }); });
}
return undefined;
}
// down 62924
Value w9380(const Call& c) { Globals& G = *now_; (void)c;     Value K_58524 = c[0]; Value P14_58525 = c[1]; Value t_58526 = c[2]; Value a2_58527 = c[3]; Value top2_58528 = c[4]; Value h4_58529 = c[5]; Value col_58530 = c[6]; Value t131439 = c[7]; if (t131439.undef()) t131439 = Value(1.0); Value on13_58531 = t131439; 
{ double e_58532 = 0.0;
for (; ({ double t131441 = e_58532; less(Value(t131441), lengthOf(t_58526, SITE(88395)), 0); }); (e_58532 = (e_58532 + 1.0))) {
(void)({ const Value t131442[] = {K_58524, P14_58525, element(t_58526, e_58532), a2_58527, Value((num(top2_58528) - (((e_58532 + 1.0) * num(h4_58529)) * 1.02))), h4_58529, col_58530, on13_58531}; call(G.neonText_1572, undefined, t131442, uint32_t(8)); });
} }
return undefined;
}
// function 63490
Value w9425(const Call& c) { (void)c;     Value v_58878 = c[0]; 
return Value((num(v_58878) * 0.7));
}
// aloe 64365
Value w9481(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59156 = c[0]; 
double T4_59158 = (0.24 + (0.3 * num(f9482(1.0, s2_59156)))); Value L2_59159 = Value(array()); Value W6_59160 = Value(array()); double n3_59161 = 11.0;
{ double i_59163 = 0.0;
for (; (i_59163 < n3_59161); (i_59163 = (i_59163 + 1.0))) {
{
double a2_59164 = ((-1.7) + ((3.4 * i_59163) / (n3_59161 - 1.0))); double r_59165 = (0.36 + (0.06 * num(f9482((3.0 + i_59163), s2_59156)))); double x_59166 = (std::sin(a2_59164) * r_59165); double y_59167 = (T4_59158 + ((std::cos(a2_59164) * r_59165) * 0.8));
(void)({ const Value t132873 = L2_59159; ({ const Value t132874[] = {listed({listed({Value((-0.03)), Value((T4_59158 - 0.02))}), listed({Value((x_59166 * 0.55)), Value(((T4_59158 + ((y_59167 - T4_59158) * 0.55)) + 0.05))}), listed({Value(x_59166), Value((y_59167 + 0.03))}), listed({Value((x_59166 * 0.6)), Value(((T4_59158 + ((y_59167 - T4_59158) * 0.5)) - 0.03))}), listed({Value(0.03), Value((T4_59158 - 0.02))})})}; invoke(t132873, NM(5), SITE(89162), t132874, uint32_t(1)); }); });
}
} }
(void)({ const Value t132875 = L2_59159; ({ const Value t132876[] = {listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.09)), Value((T4_59158 * 0.8))}), listed({Value((-0.05)), Value(T4_59158)}), listed({Value(0.05), Value(T4_59158)}), listed({Value(0.09), Value((T4_59158 * 0.8))}), listed({Value(0.07), Value(0.0)})})}; invoke(t132875, NM(5), SITE(89163), t132876, uint32_t(1)); }); });
{ double i_59168 = 0.0;
for (; (i_59168 < 3.0); (i_59168 = (i_59168 + 1.0))) {
{
double x_59169 = ((i_59168 - 1.0) * 0.13);
(void)({ const Value t132878 = W6_59160; ({ const Value t132879[] = {({ const Value t132880[] = {Value((x_59169 * 0.3)), Value((T4_59158 + 0.1)), Value(x_59169), Value((0.74 + (0.06 * num(f9482((30.0 + i_59168), s2_59156))))), Value(0.008)}; call(G.stick2_1794, undefined, t132880, uint32_t(5)); }), listed({listed({Value((x_59169 - 0.035)), Value((0.72 + (0.06 * num(f9482((30.0 + i_59168), s2_59156)))))}), listed({Value((x_59169 - 0.02)), Value((0.96 + (0.04 * num(f9482((40.0 + i_59168), s2_59156)))))}), listed({Value((x_59169 + 0.02)), Value((0.96 + (0.04 * num(f9482((40.0 + i_59168), s2_59156)))))}), listed({Value((x_59169 + 0.035)), Value((0.72 + (0.06 * num(f9482((30.0 + i_59168), s2_59156)))))})})}; invoke(t132878, NM(5), SITE(89164), t132879, uint32_t(2)); }); });
}
} }
return ({ const Value t132881[] = {L2_59159, W6_59160}; call(G.many2_1793, undefined, t132881, uint32_t(2)); });
}
// karoobush 64404
Value w9509(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132927[] = {Value(6.0), G.karoobush_1812}; call(G.set5_1792, undefined, t132927, uint32_t(2)); });
}
// sackOf 64710
Value w9534(const Call& c) { (void)c;     Value P14_59306 = c[0]; Value col_59307 = c[1]; Value up6_59308 = c[2]; 
return ({ const Value t133088 = P14_59306; ({ const Value t133089[] = {listed({listed({Value((-0.3)), up6_59308}), listed({Value((-0.34)), add(up6_59308, Value(0.16))}), listed({Value((-0.24)), add(up6_59308, Value(0.3))}), listed({Value(0.24), add(up6_59308, Value(0.3))}), listed({Value(0.34), add(up6_59308, Value(0.16))}), listed({Value(0.3), up6_59308})}), col_59307}; invoke(t133088, NM(203), SITE(89248), t133089, uint32_t(2)); }); });
}
// each 64825
Value w9563(const Call& c) { (void)c;   const Value K_59428 = c.fn->held_()[0];  Value j_59431 = c[0]; 
return made(SHAPE(1577), {Value(((std::sin(({ double t133276 = (num(get(K_59428, NM(94), SITE(89362))) * 1.4); (t133276 + (num(j_59431) * 2.1)); })) > 0.3) ? 0.8 : 0.0))});
}
// each 64835
Value w9567(const Call& c) { (void)c;     Value j_59442 = c[0]; 
return made(SHAPE(1573), {Value(!(Jmod(num(j_59442), 3.0) == 0.0))});
}
// donkeycart 64982
Value w9596(const Call& c) { Globals& G = *now_; (void)c;     Value K_59575 = c[0]; Value q2_59576 = c[1]; Value T4_59577 = c[2]; 
double v_59578 = 1.5; double far6_59579 = 110.0; double u_59580 = Jmod(num(({ double t133612 = ((num(get(K_59575, NM(94), SITE(89569))) * v_59578) / far6_59579); add(Value(t133612), ({ const Value t133610 = T4_59577; ({ const Value t133611[] = {Value(1.0)}; invoke(t133610, NM(97), SITE(89570), t133611, uint32_t(1)); }); })); })), 2.0); double dir_59581 = ((u_59580 < 1.0) ? 1.0 : (-1.0)); double a2_59582 = (((u_59580 < 1.0) ? u_59580 : (2.0 - u_59580)) * far6_59579); double X_59583 = (num(add(get(q2_59576, NM(81), SITE(89571)), Value(a2_59582))) - (far6_59579 / 2.0)); Value P14_59584 = ({ const Value t133613[] = {K_59575, Value(X_59583), get(q2_59576, NM(74), SITE(89572)), get(T4_59577, NM(196), SITE(89573)), Value(dir_59581)}; call(G.spot_1830, undefined, t133613, uint32_t(5)); }); Value wood4_59585 = ({ const Value t133614 = T4_59577; ({ const Value t133615[] = {listed({Value(144.0), Value(108.0), Value(78.0)})}; invoke(t133614, NM(134), SITE(89574), t133615, uint32_t(1)); }); });
(void)({ const Value t133616 = T4_59577; ({ const Value t133617[] = {({ const Value t133618 = P14_59584; ({ const Value t133619[] = {Value(0.0)}; invoke(t133618, NM(76), SITE(89575), t133619, uint32_t(1)); }); }), ({ const Value t133620 = P14_59584; ({ const Value t133621[] = {Value(0.0)}; invoke(t133620, NM(198), SITE(89576), t133621, uint32_t(1)); }); }), Value(1.6)}; invoke(t133616, NM(281), SITE(89577), t133617, uint32_t(3)); }); });
(void)({ const Value t133622 = K_59575; ({ const Value t133623[] = {TX(7193), Value((X_59583 + (dir_59581 * 2.7))), add(get(q2_59576, NM(74), SITE(89578)), Value(0.5)), made(SHAPE(1589), {Value(dir_59581), Value((a2_59582 + 0.6)), Value((num(get(K_59575, NM(94), SITE(89579))) * 2.0))})}; invoke(t133622, NM(914), SITE(89580), t133623, uint32_t(4)); }); });
(void)({ const Value t133624 = P14_59584; ({ const Value t133625[] = {listed({listed({listed({Value(0.9), Value(0.75)}), listed({Value(2.9), Value(0.85)})})}), wood4_59585, Value(Jmax(1.4, (0.08 * num(get(P14_59584, NM(191), SITE(89581))))))}; invoke(t133624, NM(205), SITE(89582), t133625, uint32_t(3)); }); });
(void)({ const Value t133626 = P14_59584; ({ const Value t133627[] = {listed({listed({Value((-1.5)), Value(0.66)}), listed({Value((-1.55)), Value(1.12)}), listed({Value(1.15), Value(1.12)}), listed({Value(1.1), Value(0.66)})}), wood4_59585}; invoke(t133626, NM(203), SITE(89583), t133627, uint32_t(2)); }); });
(void)({ const Value t133628 = P14_59584; ({ const Value t133629[] = {listed({listed({listed({Value((-1.52)), Value(0.9)}), listed({Value(1.12), Value(0.9)})})}), ({ const Value t133630 = K_59575; ({ const Value t133631[] = {G.BLACK8_1826, Value(0.25)}; invoke(t133630, NM(188), SITE(89584), t133631, uint32_t(2)); }); }), Value(0.7)}; invoke(t133628, NM(205), SITE(89585), t133629, uint32_t(3)); }); });
if (less(({ const Value t133632 = T4_59577; ({ const Value t133633[] = {Value(2.0)}; invoke(t133632, NM(97), SITE(89586), t133633, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_59587 = 0.0;
for (; (e_59587 < 3.0); (e_59587 = (e_59587 + 1.0))) {
(void)({ const Value t133635 = P14_59584; ({ const Value t133636[] = {listed({listed({Value(((-1.4) + (e_59587 * 0.5))), Value(1.12)}), listed({Value(((-1.45) + (e_59587 * 0.5))), Value(1.28)}), listed({Value(((-1.32) + (e_59587 * 0.5))), Value(1.44)}), listed({Value(((-1.0) + (e_59587 * 0.5))), Value(1.44)}), listed({Value(((-0.9) + (e_59587 * 0.5))), Value(1.26)}), listed({Value(((-0.96) + (e_59587 * 0.5))), Value(1.12)})}), ({ const Value t133637 = T4_59577; ({ const Value t133638[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t133637, NM(134), SITE(89587), t133638, uint32_t(1)); }); })}; invoke(t133635, NM(203), SITE(89588), t133636, uint32_t(2)); }); });
} }
} else {
{ double e_59588 = 0.0;
for (; (e_59588 < 5.0); (e_59588 = (e_59588 + 1.0))) {
(void)({ const Value t133640 = P14_59584; ({ const Value t133641[] = {listed({listed({listed({Value((-2.0)), Value((1.2 + (e_59588 * 0.08)))}), listed({Value(0.4), Value((1.18 + (e_59588 * 0.08)))})})}), ({ const Value t133642 = T4_59577; ({ const Value t133643[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t133642, NM(134), SITE(89589), t133643, uint32_t(1)); }); }), Value(1.6)}; invoke(t133640, NM(205), SITE(89590), t133641, uint32_t(3)); }); });
} }
}
Value S37_59586 = ({ const Value t133644[] = {K_59575, Value((X_59583 + (dir_59581 * 0.7))), get(q2_59576, NM(74), SITE(89591)), get(T4_59577, NM(196), SITE(89592)), Value(dir_59581), ({ const Value t133645 = P14_59584; ({ const Value t133646[] = {Value(0.72)}; invoke(t133645, NM(198), SITE(89593), t133646, uint32_t(1)); }); })}; call(G.spot_1830, undefined, t133644, uint32_t(6)); });
(void)({ const Value t133647 = K_59575; ({ const Value t133648[] = {get(K_59575, NM(99), SITE(89594)), ({ const Value t133649 = S37_59586; ({ const Value t133650[] = {Value(0.0)}; invoke(t133649, NM(76), SITE(89595), t133650, uint32_t(1)); }); }), ({ const Value t133651 = S37_59586; ({ const Value t133652[] = {Value(0.0)}; invoke(t133651, NM(198), SITE(89596), t133652, uint32_t(1)); }); }), get(S37_59586, NM(191), SITE(89597)), ({ Obj* t133653 = object(5); copyInto(t133653, ({ const Value t133654 = K_59575; ({ const Value t133655[] = {get(q2_59576, NM(78), SITE(89598))}; invoke(t133654, NM(323), SITE(89599), t133655, uint32_t(1)); }); })); t133653->put(NM(85), Value(dir_59581)); t133653->put(NM(195), get(T4_59577, NM(196), SITE(89600))); t133653->put(NM(94), get(K_59575, NM(94), SITE(89601))); t133653->put(NM(84), TX(847)); Value{t133653}; })}; invoke(t133647, NM(1452), SITE(89602), t133648, uint32_t(5)); }); });
(void)({ const Value t133656 = P14_59584; ({ const Value t133657[] = {Value((-0.3)), Value(0.42), Value(0.42), ({ const Value t133658 = T4_59577; ({ const Value t133659[] = {listed({Value(48.0), Value(46.0), Value(46.0)})}; invoke(t133658, NM(134), SITE(89603), t133659, uint32_t(1)); }); }), Value(true)}; invoke(t133656, NM(207), SITE(89604), t133657, uint32_t(5)); }); });
(void)({ const Value t133660 = P14_59584; ({ const Value t133661[] = {Value((-0.3)), Value(0.42), Value(0.2), ({ const Value t133662 = T4_59577; ({ const Value t133663[] = {listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t133662, NM(134), SITE(89605), t133663, uint32_t(1)); }); })}; invoke(t133660, NM(207), SITE(89606), t133661, uint32_t(4)); }); });
(void)({ const Value t133664 = K_59575; ({ const Value t133665[] = {TX(7193), Value((X_59583 + (dir_59581 * 2.6))), Value((num(get(q2_59576, NM(74), SITE(89607))) - 0.5)), made(SHAPE(1590), {Value(dir_59581), Value(a2_59582), Value((num(get(K_59575, NM(94), SITE(89608))) * 2.2)), made(SHAPE(1091), {listed({Value(146.0), Value(132.0), Value(120.0)})})})}; invoke(t133664, NM(914), SITE(89609), t133665, uint32_t(4)); }); });
if (less(({ const Value t133666 = T4_59577; ({ const Value t133667[] = {Value(3.0)}; invoke(t133666, NM(97), SITE(89610), t133667, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t133668 = K_59575; ({ const Value t133669[] = {TX(495), Value((X_59583 - (dir_59581 * 3.0))), get(q2_59576, NM(74), SITE(89611)), made(SHAPE(383), {Value(dir_59581), Value((a2_59582 / 0.3)), TX(7194), Value((num(get(K_59575, NM(94), SITE(89612))) * 5.0))})}; invoke(t133668, NM(914), SITE(89613), t133669, uint32_t(4)); }); });
}
return undefined;
}
// ripple 65371
Value w9642(const Call& c) { Globals& G = *now_; (void)c;     Value K_59840 = c[0]; Value x_59841 = c[1]; Value y_59842 = c[2]; Value w_59843 = c[3]; Value t134423 = c[4]; if (t134423.undef()) t134423 = Value(3.0); Value n3_59844 = t134423; 
const Value t134424 = K_59840; needObject(t134424); Value c2_59845 = get(t134424, NM(99), SITE(90092));
(void)({ const Value t134427 = ({ const Value t134425 = K_59840; ({ const Value t134426[] = {G.WHITE10_1824, Value((0.35 * (0.3 + (0.7 * num(get(get(K_59840, NM(190), SITE(90093)), NM(223), SITE(90094)))))))}; invoke(t134425, NM(188), SITE(90095), t134426, uint32_t(2)); }); }); set(c2_59845, NM(131), t134427, SITE(90096)); t134427; });
(void)({ const double t134428 = 0.8; set(c2_59845, NM(135), Value(t134428), SITE(90097)); t134428; });
(void)({ const Value t134429 = c2_59845; invoke(t134429, NM(132), SITE(90098), nullptr, uint32_t(0)); });
{ double e_59846 = 0.0;
for (; less(Value(e_59846), n3_59844, 0); (e_59846 = (e_59846 + 1.0))) {
{
Value u_59847 = ({ Value t134431 = get(K_59840, NM(94), SITE(90099)); f45(t134431, 0.3, e_59846, n3_59844, undefined); });
(void)({ const Value t134432 = c2_59845; ({ const Value t134433[] = {Value((num(x_59841) - (num(w_59843) * num(add(Value(0.6), u_59847))))), add(y_59842, Value((num(u_59847) * 3.0)))}; invoke(t134432, NM(139), SITE(90100), t134433, uint32_t(2)); }); });
(void)({ const Value t134434 = c2_59845; ({ const Value t134435[] = {add(x_59841, Value((num(w_59843) * num(add(Value(0.6), u_59847))))), add(y_59842, Value((num(u_59847) * 3.0)))}; invoke(t134434, NM(138), SITE(90101), t134435, uint32_t(2)); }); });
}
} }
(void)({ const Value t134436 = c2_59845; invoke(t134436, NM(136), SITE(90102), nullptr, uint32_t(0)); });
return undefined;
}
// church 65643
Value w9679(const Call& c) { Globals& G = *now_; (void)c;     Value K_60017 = c[0]; Value i_60018 = c[1]; Value T4_60019 = c[2]; 
if (!truthy(({ const Value t135029[] = {K_60017, i_60018, Value((-18.0)), Value(18.0)}; call(G.wide2_1857, undefined, t135029, uint32_t(4)); }))) {
return undefined;
}
Value w_60020 = ({ const Value t135030 = T4_60019; ({ const Value t135031[] = {listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t135030, NM(197), SITE(90509), t135031, uint32_t(1)); }); }); Value roof4_60021 = ({ const Value t135032 = T4_60019; ({ const Value t135033[] = {listed({Value(112.0), Value(84.0), Value(74.0)})}; invoke(t135032, NM(197), SITE(90510), t135033, uint32_t(1)); }); }); Value P14_60022 = ({ const Value t135034[] = {K_60017, i_60018, T4_60019}; call(G.at5_1856, undefined, t135034, uint32_t(3)); }); Value lit6_60023 = ({ const Value t135035[] = {K_60017, get(i_60018, NM(72), SITE(90511))}; call(G.inside4_1855, undefined, t135035, uint32_t(2)); });
(void)({ const Value t135036 = P14_60022; ({ const Value t135037[] = {Value((-8.0)), Value(0.0), Value(13.0), Value(4.6), w_60020}; invoke(t135036, NM(204), SITE(90512), t135037, uint32_t(5)); }); });
(void)({ const Value t135038 = P14_60022; ({ const Value t135039[] = {listed({listed({Value((-8.5)), Value(4.5)}), listed({Value((-7.4)), Value(8.0)}), listed({Value(4.6), Value(8.0)}), listed({Value(5.4), Value(4.5)})}), roof4_60021}; invoke(t135038, NM(203), SITE(90513), t135039, uint32_t(2)); }); });
for (Walk t135040(listed({Value((-6.6)), Value((-3.8)), Value((-1.0)), Value(1.8)})); t135040.next();) { Value x_60024 = t135040.now();
(void)({ const Value t135041 = P14_60022; ({ const Value t135042[] = {listed({listed({x_60024, Value(1.3)}), listed({x_60024, Value(3.0)}), listed({add(x_60024, Value(0.5)), Value(3.7)}), listed({add(x_60024, Value(1.0)), Value(3.0)}), listed({add(x_60024, Value(1.0)), Value(1.3)})}), ({ const Value t135043 = T4_60019; ({ const Value t135044[] = {listed({Value(72.0), Value(96.0), Value(110.0)})}; invoke(t135043, NM(197), SITE(90514), t135044, uint32_t(1)); }); })}; invoke(t135041, NM(203), SITE(90515), t135042, uint32_t(2)); }); });
if (less(lit6_60023, Value(0.02), 1)) { (void)({ const Value t135045 = P14_60022; ({ const Value t135046[] = {listed({listed({x_60024, Value(1.3)}), listed({x_60024, Value(3.0)}), listed({add(x_60024, Value(0.5)), Value(3.7)}), listed({add(x_60024, Value(1.0)), Value(3.0)}), listed({add(x_60024, Value(1.0)), Value(1.3)})}), ({ const Value t135047 = K_60017; ({ const Value t135048[] = {G.WARM9_1825, Value((0.8 * num(lit6_60023)))}; invoke(t135047, NM(188), SITE(90516), t135048, uint32_t(2)); }); }), Value(false)}; invoke(t135045, NM(203), SITE(90517), t135046, uint32_t(3)); }); });
 }
}
(void)({ const Value t135049 = P14_60022; ({ const Value t135050[] = {Value(4.6), Value(0.0), Value(3.8), Value(9.6), w_60020}; invoke(t135049, NM(204), SITE(90518), t135050, uint32_t(5)); }); });
(void)({ const Value t135051 = P14_60022; ({ const Value t135052[] = {listed({listed({Value(4.2), Value(9.5)}), listed({Value(6.5), Value(14.6)}), listed({Value(8.8), Value(9.5)})}), roof4_60021}; invoke(t135051, NM(203), SITE(90519), t135052, uint32_t(2)); }); });
(void)({ const Value t135053 = P14_60022; ({ const Value t135054[] = {listed({listed({listed({Value(6.5), Value(14.6)}), listed({Value(6.5), Value(16.2)})}), listed({listed({Value(6.0), Value(15.6)}), listed({Value(7.0), Value(15.6)})})}), get(T4_60019, NM(195), SITE(90520)), Value(1.0)}; invoke(t135053, NM(205), SITE(90521), t135054, uint32_t(3)); }); });
(void)({ const Value t135055 = P14_60022; ({ const Value t135056[] = {Value(5.7), Value(0.0), Value(1.6), Value(2.6), ({ const Value t135057 = T4_60019; ({ const Value t135058[] = {listed({Value(110.0), Value(74.0), Value(54.0)})}; invoke(t135057, NM(197), SITE(90522), t135058, uint32_t(1)); }); })}; invoke(t135055, NM(204), SITE(90523), t135056, uint32_t(5)); }); });
(void)({ const Value t135059 = P14_60022; ({ const Value t135060[] = {listed({listed({Value(5.9), Value(6.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.5), Value(8.5)}), listed({Value(7.1), Value(7.8)}), listed({Value(7.1), Value(6.4)})}), ({ const Value t135061 = T4_60019; ({ const Value t135062[] = {listed({Value(64.0), Value(62.0), Value(62.0)})}; invoke(t135061, NM(197), SITE(90524), t135062, uint32_t(1)); }); })}; invoke(t135059, NM(203), SITE(90525), t135060, uint32_t(2)); }); });
(void)({ double t135063 = (num(get(i_60018, NM(81), SITE(90526))) - 12.0); Value t135064 = add(get(i_60018, NM(74), SITE(90527)), Value(2.0)); Value t135065 = get(i_60018, NM(72), SITE(90528)); f2458(K_60017, TX(7224), Value(t135063), t135064, Value(14.0), t135065, get(T4_60019, NM(197), SITE(90529)), undefined, undefined); });
(void)({ const Value t135066[] = {K_60017, ({ const Value t135067[] = {K_60017, get(i_60018, NM(72), SITE(90530)), Value(0.8)}; call(G.day10_1819, undefined, t135067, uint32_t(3)); }), Value(function(w9680, "", 0, {K_60017, i_60018}, 2))}; call(G.show_1821, undefined, t135066, uint32_t(3)); });
return undefined;
}
// function 66753
Value w9770(const Call& c) { (void)c;   const Value P14_60471 = c.fn->held_()[0]; const Value S37_60470 = c.fn->held_()[1]; const Value mat5_60472 = c.fn->held_()[2];   

{ double e_60479 = 0.0;
for (; (e_60479 < 4.0); (e_60479 = (e_60479 + 1.0))) {
(void)({ double t136418 = ((-1.2) + (e_60479 * 0.8)); f9771(t136418, 1.2, 0.95, ((e_60479 == 1.0) ? listed({Value(226.0), Value(190.0), Value(72.0)}) : listed({Value(124.0), Value(152.0), Value(72.0)})), P14_60471, S37_60470, mat5_60472); });
} }
{ double e_60480 = 0.0;
for (; (e_60480 < 5.0); (e_60480 = (e_60480 + 1.0))) {
(void)({ double t136420 = ((-1.7) + (e_60480 * 0.82)); f9771(t136420, 0.3, 1.05, listed({Value((116.0 + (14.0 * double(i32(e_60480) & i32(1.0))))), Value(148.0), Value(70.0)}), P14_60471, S37_60470, mat5_60472); });
} }
return undefined;
}
// greens 66764
Value w9772(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60481 = c[0]; 
const Value t136427 = S37_60481; needObject(t136427); Value P14_60482 = get(t136427, NM(601), SITE(91445)); Value mat5_60483 = get(t136427, NM(197), SITE(91446));
if (less(({ const Value t136428 = S37_60481; ({ const Value t136429[] = {Value(1.0)}; invoke(t136428, NM(97), SITE(91447), t136429, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t136430[] = {S37_60481, Value((-0.6)), ({ const Value t136431 = S37_60481; ({ const Value t136432[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136431, NM(887), SITE(91448), t136432, uint32_t(2)); }); })}; call(G.sunshade_5525, undefined, t136430, uint32_t(3)); });
}
(void)({ const Value t136433 = P14_60482; ({ const Value t136434[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.8)), Value(0.1)}), listed({Value(1.9), Value(0.1)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t136435[] = {listed({Value(196.0), Value(178.0), Value(132.0)})}; call(mat5_60483, undefined, t136435, uint32_t(1)); })}; invoke(t136433, NM(203), SITE(91449), t136434, uint32_t(2)); }); });
(void)({ const Value t136436 = S37_60481; ({ const Value t136437[] = {Value(function(w9773, "", 0, {S37_60481}, 2))}; invoke(t136436, NM(1003), SITE(91450), t136437, uint32_t(1)); }); });
(void)({ const Value t136438[] = {S37_60481, listed({Value((-2.2)), Value(2.4)})}; call(G.buyers_1894, undefined, t136438, uint32_t(2)); });
return undefined;
}
// function 66768
Value w9773(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_60481 = c.fn->held_()[0];   
{ double e_60484 = 0.0;
for (; (e_60484 < 5.0); (e_60484 = (e_60484 + 1.0))) {
(void)({ double t136444 = ((-1.5) + (e_60484 * 0.74)); double t136445 = (0.34 + (0.16 * num(({ const Value t136440 = S37_60481; ({ const Value t136441[] = {Value((20.0 + e_60484))}; invoke(t136440, NM(97), SITE(91451), t136441, uint32_t(1)); }); })))); Value t136446 = ({ Value t136443 = listed({listed({Value(128.0), Value(158.0), Value(84.0)}), listed({Value(92.0), Value(126.0), Value(62.0)}), G.ONION_1887, listed({Value(214.0), Value(120.0), Value(50.0)}), listed({Value(170.0), Value(190.0), Value(120.0)})}); element(t136443, Jmod(double(i32(num(({ double t136442 = e_60484; add(Value(t136442), get(S37_60481, NM(78), SITE(91452))); }))) & i32(7.0)), 5.0)); }); f2521(S37_60481, t136444, 0.08, 0.68, t136445, t136446, 4.0, (e_60484 * 7.0)); });
} }
(void)({ const Value t136447 = get(S37_60481, NM(956), SITE(91453)); ({ const Value t136448[] = {add(get(S37_60481, NM(76), SITE(91454)), Value(0.2)), add(get(S37_60481, NM(74), SITE(91455)), Value(0.3)), ({ Obj* t136449 = object(6); copyInto(t136449, ({ const Value t136450 = get(S37_60481, NM(956), SITE(91456)); ({ const Value t136451[] = {Value(double(i32(num(get(S37_60481, NM(78), SITE(91457)))) & i32(1023.0)))}; invoke(t136450, NM(323), SITE(91458), t136451, uint32_t(1)); }); })); t136449->put(NM(84), TX(847)); t136449->put(NM(512), TX(909)); t136449->put(NM(85), Value(1.0)); t136449->put(NM(115), Value(2.0)); t136449->put(NM(116), TX(731)); Value{t136449}; })}; invoke(t136447, NM(96), SITE(91459), t136448, uint32_t(3)); }); });
return undefined;
}
// craft 66944
Value w9801(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60570 = c[0]; 
const Value t136743 = S37_60570; needObject(t136743); Value P14_60571 = get(t136743, NM(601), SITE(91642)); Value mat5_60572 = get(t136743, NM(197), SITE(91643)); Value r_60573 = get(t136743, NM(97), SITE(91644));
(void)({ const Value t136744[] = {S37_60570, Value(0.0), Value(4.2), Value(2.2), listed({Value(190.0), Value(160.0), Value(108.0)})}; call(G.tarp_5524, undefined, t136744, uint32_t(5)); });
(void)({ const Value t136745 = S37_60570; ({ const Value t136746[] = {Value(function(w9802, "", 0, {S37_60570, P14_60571, mat5_60572}, 2))}; invoke(t136745, NM(1003), SITE(91645), t136746, uint32_t(1)); }); });
(void)({ const Value t136747[] = {S37_60570, Value(0.5)}; call(G.seller_1893, undefined, t136747, uint32_t(2)); });
(void)({ const Value t136748[] = {S37_60570, listed({Value((-2.6)), Value(2.6)})}; call(G.buyers_1894, undefined, t136748, uint32_t(2)); });
(void)({ r_60573; undefined; });
return undefined;
}
// level 68249
Value w9896(const Call& c) { (void)c;     Value K_60993 = c[0]; 
return ({ const Value t137663 = ({ Value t137655; t137655 = ({ const Value t137662 = get((less(({ Value t137659; t137659 = ({ const Value t137661 = get(({ Value t137660 = get(K_60993, NM(344), SITE(92153)); element(t137660, get(K_60993, NM(345), SITE(92154))); }), NM(394), SITE(92155)); if (t137661.none()) goto L137658; get(t137661, NM(395), SITE(92156)); }); L137658: t137659; }), Value(1.0), 1) ? ({ Value t137656 = get(K_60993, NM(344), SITE(92149)); element(t137656, get(K_60993, NM(345), SITE(92150))); }) : ({ Value t137657 = get(K_60993, NM(344), SITE(92151)); element(t137657, get(K_60993, NM(347), SITE(92152))); })), NM(394), SITE(92157)); if (t137662.none()) goto L137654; get(t137662, NM(395), SITE(92158)); }); L137654: t137655; }); truthy(t137663) ? t137663 : Value(3.0); });
}
// buddha 68428
Value w9909(const Call& c) { Globals& G = *now_; (void)c;     Value K_61132 = c[0]; Value i_61133 = c[1]; Value T4_61134 = c[2]; 
const Value t138067 = T4_61134; needObject(t138067); Value r_61135 = get(t138067, NM(97), SITE(92417)); double m3_61136 = (num(get(T4_61134, NM(191), SITE(92418))) * 1.5); Value P14_61137 = ({ const Value t138068[] = {K_61132, get(T4_61134, NM(76), SITE(92419)), add(get(T4_61134, NM(33), SITE(92420)), Value(2.0)), Value(m3_61136), get(T4_61134, NM(195), SITE(92421))}; call(G.pen4_1916, undefined, t138068, uint32_t(5)); }); Value q2_61138 = ({ const Value t138069 = T4_61134; ({ const Value t138070[] = {listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t138069, NM(197), SITE(92422), t138070, uint32_t(1)); }); }); const Value t138071 = K_61132; needObject(t138071); Value c2_61139 = get(t138071, NM(99), SITE(92423));
(void)({ const double t138072 = 0.9; set(c2_61139, NM(135), Value(t138072), SITE(92424)); t138072; });
(void)({ const Value t138073 = P14_61137; ({ const Value t138074[] = {Value((-13.0)), Value((-4.0)), Value(26.0), Value(8.0), ({ const Value t138075 = T4_61134; ({ const Value t138076[] = {listed({Value(196.0), Value(190.0), Value(172.0)})}; invoke(t138075, NM(197), SITE(92425), t138076, uint32_t(1)); }); })}; invoke(t138073, NM(204), SITE(92426), t138074, uint32_t(5)); }); });
(void)({ const Value t138077 = P14_61137; ({ const Value t138078[] = {listed({listed({Value((-12.0)), Value(4.0)}), listed({Value((-13.0)), Value(6.4), Value((-9.0)), Value(7.6)}), listed({Value((-6.0)), Value(8.4), Value((-6.2)), Value(11.0)}), listed({Value((-7.4)), Value(16.0), Value((-5.0)), Value(18.4)}), listed({Value((-3.0)), Value(19.4), Value((-2.0)), Value(19.8)}), listed({Value((-3.2)), Value(22.0), Value((-2.4)), Value(24.4)}), listed({Value((-1.6)), Value(26.6), Value(0.0), Value(27.6)}), listed({Value(1.6), Value(26.6), Value(2.4), Value(24.4)}), listed({Value(3.2), Value(22.0), Value(2.0), Value(19.8)}), listed({Value(3.0), Value(19.4), Value(5.0), Value(18.4)}), listed({Value(7.4), Value(16.0), Value(6.2), Value(11.0)}), listed({Value(6.0), Value(8.4), Value(9.0), Value(7.6)}), listed({Value(13.0), Value(6.4), Value(12.0), Value(4.0)})}), q2_61138}; invoke(t138077, NM(456), SITE(92427), t138078, uint32_t(2)); }); });
{
Value curls_61140 = ({ const Value t138079 = T4_61134; ({ const Value t138080[] = {listed({Value(168.0), Value(164.0), Value(150.0)})}; invoke(t138079, NM(197), SITE(92428), t138080, uint32_t(1)); }); }); Value dk_61141 = ({ const Value t138081 = K_61132; ({ const Value t138082[] = {G.BLACK10_1908, Value(0.34)}; invoke(t138081, NM(188), SITE(92429), t138082, uint32_t(2)); }); });
(void)({ const Value t138083 = P14_61137; ({ const Value t138084[] = {listed({listed({Value((-2.75)), Value(23.6)}), listed({Value((-2.5)), Value(26.2), Value((-1.05)), Value(26.9)}), listed({Value((-1.0)), Value(28.4), Value(0.0), Value(28.5)}), listed({Value(1.0), Value(28.4), Value(1.05), Value(26.9)}), listed({Value(2.5), Value(26.2), Value(2.75), Value(23.6)}), listed({Value(1.7), Value(25.2), Value(0.0), Value(25.3)}), listed({Value((-1.7)), Value(25.2), Value((-2.75)), Value(23.6)})}), curls_61140}; invoke(t138083, NM(456), SITE(92430), t138084, uint32_t(2)); }); });
for (Walk t138085(listed({Value((-1.0)), Value(1.0)})); t138085.next();) { Value d_61142 = t138085.now();
{
(void)({ const Value t138086 = P14_61137; ({ const Value t138087[] = {listed({listed({Value((num(d_61142) * 2.6)), Value(23.9)}), listed({Value((num(d_61142) * 3.2)), Value(23.4), Value((num(d_61142) * 2.95)), Value(21.2)}), listed({Value((num(d_61142) * 2.6)), Value(20.6), Value((num(d_61142) * 2.45)), Value(21.6)})}), q2_61138}; invoke(t138086, NM(456), SITE(92431), t138087, uint32_t(2)); }); });
if ((m3_61136 > 1.2)) {
(void)({ const Value t138088 = P14_61137; ({ const Value t138089[] = {listed({listed({Value((num(d_61142) * 0.55)), Value(23.1)}), listed({Value((num(d_61142) * 1.15)), Value(22.7), Value((num(d_61142) * 1.8)), Value(23.2)})}), null, dk_61141}; invoke(t138088, NM(456), SITE(92432), t138089, uint32_t(3)); }); });
}
if ((m3_61136 > 1.2)) {
(void)({ const Value t138090 = P14_61137; ({ const Value t138091[] = {listed({listed({Value((num(d_61142) * 0.4)), Value(23.8)}), listed({Value((num(d_61142) * 1.1)), Value(24.4), Value((num(d_61142) * 1.95)), Value(23.8)})}), null, dk_61141}; invoke(t138090, NM(456), SITE(92433), t138091, uint32_t(3)); }); });
}
}
}
if ((m3_61136 > 1.2)) {
{
(void)({ const Value t138092 = P14_61137; ({ const Value t138093[] = {listed({listed({Value((-0.8)), Value(20.9)}), listed({Value(0.0), Value(20.5), Value(0.8), Value(20.9)})}), null, dk_61141}; invoke(t138092, NM(456), SITE(92434), t138093, uint32_t(3)); }); });
(void)({ const Value t138094 = P14_61137; ({ const Value t138095[] = {listed({listed({listed({Value(0.1), Value(23.4)}), listed({Value(0.3), Value(21.9)}), listed({Value((-0.3)), Value(21.8)})})}), dk_61141, Value(0.8)}; invoke(t138094, NM(205), SITE(92435), t138095, uint32_t(3)); }); });
}
}
}
if ((m3_61136 > 0.7)) {
(void)({ const Value t138096 = P14_61137; ({ const Value t138097[] = {listed({listed({listed({Value((-6.0)), Value(11.0)}), listed({Value((-3.0)), Value(9.0)}), listed({Value(3.0), Value(9.0)}), listed({Value(6.0), Value(11.0)})}), listed({listed({Value((-4.6)), Value(17.6)}), listed({Value(0.0), Value(11.4)}), listed({Value(3.4), Value(9.4)})}), listed({listed({Value((-9.0)), Value(7.4)}), listed({Value(0.0), Value(5.4)}), listed({Value(9.0), Value(7.4)})})}), ({ const Value t138098 = K_61132; ({ const Value t138099[] = {G.BLACK10_1908, Value(0.28)}; invoke(t138098, NM(188), SITE(92436), t138099, uint32_t(2)); }); }), Value(0.8)}; invoke(t138096, NM(205), SITE(92437), t138097, uint32_t(3)); }); });
}
if (less(get(get(K_61132, NM(190), SITE(92438)), NM(179), SITE(92439)), Value(0.01), 1)) {
{
(void)({ const Value t138100[] = {K_61132, ({ const Value t138101 = P14_61137; ({ const Value t138102[] = {Value(0.0)}; invoke(t138101, NM(76), SITE(92440), t138102, uint32_t(1)); }); }), ({ const Value t138103 = P14_61137; ({ const Value t138104[] = {Value(15.0)}; invoke(t138103, NM(198), SITE(92441), t138104, uint32_t(1)); }); }), Value((20.0 * m3_61136)), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 * num(get(get(K_61132, NM(190), SITE(92442)), NM(179), SITE(92443)))))}; call(G.glow2_1917, undefined, t138100, uint32_t(6)); });
(void)({ const Value t138107 = ({ const Value t138105 = K_61132; ({ const Value t138106[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.24 * num(get(get(K_61132, NM(190), SITE(92444)), NM(179), SITE(92445)))))}; invoke(t138105, NM(188), SITE(92446), t138106, uint32_t(2)); }); }); set(c2_61139, NM(49), t138107, SITE(92447)); t138107; });
(void)({ const Value t138108 = c2_61139; ({ const Value t138109[] = {({ const Value t138110 = P14_61137; ({ const Value t138111[] = {Value((-6.0))}; invoke(t138110, NM(76), SITE(92448), t138111, uint32_t(1)); }); }), ({ const Value t138112 = P14_61137; ({ const Value t138113[] = {Value(26.0)}; invoke(t138112, NM(198), SITE(92449), t138113, uint32_t(1)); }); }), Value((12.0 * m3_61136)), Value((22.0 * m3_61136))}; invoke(t138108, NM(235), SITE(92450), t138109, uint32_t(4)); }); });
}
}
(void)({ r_61135; undefined; });
return undefined;
}
// buffaloking 69150
Value w9960(const Call& c) { Globals& G = *now_; (void)c;     Value K_61658 = c[0]; Value q2_61659 = c[1]; Value T4_61660 = c[2]; 
(void)({ const Value t139757 = K_61658; ({ const Value t139758[] = {TX(1087), get(q2_61659, NM(81), SITE(93506)), get(q2_61659, NM(74), SITE(93507)), made(SHAPE(1626), {Value(1.0), Value(0.1), TX(7288), get(K_61658, NM(94), SITE(93508)), TX(7289)})}; invoke(t139757, NM(914), SITE(93509), t139758, uint32_t(4)); }); });
Value P14_61661 = ({ const Value t139759[] = {K_61658, get(T4_61660, NM(0), SITE(93510)), get(T4_61660, NM(33), SITE(93511)), get(T4_61660, NM(191), SITE(93512)), get(T4_61660, NM(196), SITE(93513))}; call(G.pen4_1916, undefined, t139759, uint32_t(5)); });
(void)({ const Value t139760 = P14_61661; ({ const Value t139761[] = {listed({listed({Value((-0.5)), Value(1.42)}), listed({Value(0.0), Value(1.6), Value(0.5), Value(1.42)}), listed({Value(0.4), Value(0.8)}), listed({Value((-0.4)), Value(0.8)})}), ({ const Value t139762 = T4_61660; ({ const Value t139763[] = {listed({Value(192.0), Value(58.0), Value(62.0)})}; invoke(t139762, NM(134), SITE(93514), t139763, uint32_t(1)); }); })}; invoke(t139760, NM(456), SITE(93515), t139761, uint32_t(2)); }); });
(void)({ const Value t139764 = P14_61661; ({ const Value t139765[] = {listed({listed({Value(0.7), Value(1.3)}), listed({Value(0.8), Value(0.8), Value(1.2), Value(0.9)})}), null, ({ const Value t139766 = T4_61660; ({ const Value t139767[] = {listed({Value(240.0), Value(180.0), Value(60.0)})}; invoke(t139766, NM(134), SITE(93516), t139767, uint32_t(1)); }); })}; invoke(t139764, NM(456), SITE(93517), t139765, uint32_t(3)); }); });
{ double e_61662 = 0.0;
for (; (e_61662 < 5.0); (e_61662 = (e_61662 + 1.0))) {
(void)({ const Value t139769 = K_61658; ({ const Value t139770[] = {({ Value t139772 = get(q2_61659, NM(81), SITE(93518)); add(t139772, ({ Value t139771 = listed({Value((-3.0)), Value((-2.0)), Value(2.4), Value(3.3), Value(4.2)}); element(t139771, e_61662); })); }), Value((num(get(q2_61659, NM(74), SITE(93519))) - 0.5)), ({ Obj* t139773 = object(5); copyInto(t139773, ({ const Value t139774 = K_61658; ({ const Value t139775[] = {({ Value t139776 = get(q2_61659, NM(78), SITE(93520)); add(t139776, Value(e_61662)); })}; invoke(t139774, NM(323), SITE(93521), t139775, uint32_t(1)); }); })); t139773->put(NM(85), Value(((e_61662 < 2.0) ? 1.0 : (-1.0)))); t139773->put(NM(84), ((e_61662 == 3.0) ? TX(48) : TX(940))); t139773->put(NM(10), ((e_61662 == 3.0) ? TX(607) : ({ 0.0; undefined; }))); t139773->put(NM(107), Value(((e_61662 == 4.0) ? 0.66 : 1.0))); Value{t139773}; })}; invoke(t139769, NM(96), SITE(93522), t139770, uint32_t(3)); }); });
} }
return undefined;
}
// function 70514
Value w10024(const Call& c) { (void)c;   const Value K_62084 = c.fn->held_()[0];  Value q2_62087 = c[0]; 
return Value(((equal(get(q2_62087, NM(9), SITE(94261)), TX(97)) && ({ double t140824 = (num(get(q2_62087, NM(81), SITE(94262))) - 700.0); less(Value(t140824), get(K_62084, NM(81), SITE(94263)), 0); })) && ({ Value t140825 = add(get(q2_62087, NM(82), SITE(94264)), Value(700.0)); less(t140825, get(K_62084, NM(81), SITE(94265)), 1); })));
}
// P02 71625
Value w10114(const Call& c) { Globals& G = *now_; (void)c;     Value K_62872 = c[0]; Value T4_62873 = c[1]; Value t143264 = c[2]; if (t143264.undef()) t143264 = Value(1.0); Value dir_62874 = t143264; Value t143265 = c[3]; if (t143265.undef()) t143265 = Value(1.0); Value up6_62875 = t143265; 
(void)({ const double t143266 = 0.9; set(get(K_62872, NM(99), SITE(95747)), NM(135), Value(t143266), SITE(95748)); t143266; });
return ({ const Value t143267[] = {K_62872, get(T4_62873, NM(76), SITE(95749)), add(get(T4_62873, NM(33), SITE(95750)), up6_62875), get(T4_62873, NM(191), SITE(95751)), get(T4_62873, NM(195), SITE(95752)), dir_62874}; call(G.pen4_1916, undefined, t143267, uint32_t(6)); });
}
// function 72258
Value w10155(const Call& c) { (void)c;     Value __63118 = c[0]; Value e_63119 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_63119) * 2.0)))}), listed({Value(((-134.0) + (num(e_63119) * 13.0))), Value(15.0)})});
}
// snowline 73925
Value w10291(const Call& c) { Globals& G = *now_; (void)c;     Value d_63847 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t145741[] = {Value(std::fabs((Jmod(num(add(d_63847, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_28, undefined, t145741, uint32_t(3)); })))));
}
// deep2 74859
Value w10389(const Call& c) { (void)c;     Value d_64171 = c[0]; Value z_64172 = c[1]; 
return Value(((-num(d_64171)) - (Jmin(num(z_64172), 6000.0) * 0.07)));
}
// slashpine 75772
Value w10439(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64321 = c[0]; 
Value bark2_64322 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.008)), Value(0.9)}), listed({Value(0.004), Value(0.9)}), listed({Value(0.012), Value(0.0)})}); Value m3_64323 = listed({bark2_64322}); double n3_64324 = 8.0;
{ double i_64326 = 0.0;
for (; (i_64326 < n3_64324); (i_64326 = (i_64326 + 1.0))) {
{
double u_64327 = (i_64326 / (n3_64324 - 1.0)); double y_64328 = (0.58 + (0.38 * u_64327)); double d_64329 = (truthy(double(i32(i_64326) & i32(1.0))) ? 1.0 : (-1.0)); double w_64330 = ((0.17 - (0.11 * u_64327)) * (0.6 + (0.6 * num(({ const Value t146772[] = {s2_64321, Value(i_64326)}; call(G.hash_29, undefined, t146772, uint32_t(2)); })))));
(void)({ const Value t146773 = m3_64323; ({ const Value t146774[] = {({ const Value t146775[] = {Value(0.0), Value((y_64328 - 0.03)), Value(((d_64329 * w_64330) * 0.8)), Value((y_64328 + 0.02)), Value(0.005), Value(0.003)}; call(G.stick3_1927, undefined, t146775, uint32_t(6)); })}; invoke(t146773, NM(5), SITE(97763), t146774, uint32_t(1)); }); });
(void)({ const Value t146776 = m3_64323; ({ const Value t146777[] = {({ const Value t146778[] = {Value(({ double t146779 = (num(s2_64321) * 17.0); (t146779 + i_64326); })), Value((d_64329 * w_64330)), Value((y_64328 + 0.03)), Value((0.085 - (0.03 * u_64327))), Value(0.036), Value(9.0), Value(0.5)}; call(G.blob2_1930, undefined, t146778, uint32_t(7)); })}; invoke(t146776, NM(5), SITE(97764), t146777, uint32_t(1)); }); });
}
} }
(void)({ const Value t146780 = m3_64323; ({ const Value t146781[] = {({ const Value t146782[] = {Value((num(s2_64321) * 5.0)), Value(0.0), Value(0.965), Value(0.055), Value(0.04), Value(9.0), Value(0.5)}; call(G.blob2_1930, undefined, t146782, uint32_t(7)); })}; invoke(t146780, NM(5), SITE(97765), t146781, uint32_t(1)); }); });
Value g_64325 = ({ const Value t146783[] = {m3_64323}; call(G.many3_1926, undefined, t146783, uint32_t(1)); });
(void)({ const Value t146784 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.009)), Value(0.82)}), listed({Value(0.005), Value(0.82)}), listed({Value(0.012), Value(0.0)})}); set(g_64325, NM(185), t146784, SITE(97766)); t146784; });
(void)({ const double t146785 = 16.0; set(g_64325, NM(1392), Value(t146785), SITE(97767)); t146785; });
(void)({ const Value t146786 = listed({listed({Value((-0.01)), Value(0.0)}), listed({Value((-0.008)), Value(0.56)}), listed({Value((-0.18)), Value(0.6)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.05)), Value(0.96)}), listed({Value(0.03), Value(1.0)}), listed({Value(0.13), Value(0.82)}), listed({Value(0.19), Value(0.64)}), listed({Value(0.008), Value(0.56)}), listed({Value(0.01), Value(0.0)})}); set(g_64325, NM(305), t146786, SITE(97768)); t146786; });
return g_64325;
}
// sawgrass 75879
Value w10457(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146908[] = {G.sawgrass_2169}; call(G.soft4_2171, undefined, t146908, uint32_t(1)); });
}
// boards 77216
Value w10545(const Call& c) { Globals& G = *now_; (void)c;     Value K_65084 = c[0]; Value q2_65085 = c[1]; Value T4_65086 = c[2]; 
Value P14_65087 = ({ const Value t149201[] = {K_65084, T4_65086}; call(G.small5_2154, undefined, t149201, uint32_t(2)); }); const Value t149202 = T4_65086; needObject(t149202); Value r_65088 = get(t149202, NM(97), SITE(99137));
{ double j_65089 = 0.0;
for (; (j_65089 < 7.0); (j_65089 = (j_65089 + 1.0))) {
{
double a2_65090 = ((-3.0) + (j_65089 * 0.85)); double h4_65091 = (2.0 + (0.7 * num(({ const Value t149204[] = {Value(j_65089)}; call(r_65088, undefined, t149204, uint32_t(1)); })))); double t_65092 = (0.18 * (num(({ const Value t149205[] = {Value((20.0 + j_65089))}; call(r_65088, undefined, t149205, uint32_t(1)); })) - 0.3));
(void)({ const Value t149206 = P14_65087; ({ const Value t149207[] = {listed({listed({Value((a2_65090 - 0.16)), Value(0.0)}), listed({Value(((a2_65090 - 0.34) + (t_65092 * 0.5))), Value((h4_65091 * 0.5)), Value((a2_65090 + t_65092)), Value(h4_65091)}), listed({Value(((a2_65090 + 0.34) + (t_65092 * 0.5))), Value((h4_65091 * 0.5)), Value((a2_65090 + 0.16)), Value(0.0)})}), ({ const Value t149208 = T4_65086; ({ const Value t149209[] = {({ Value t149212 = G.SHADE_2149; element(t149212, Jmod(({ double t149211 = j_65089; (t149211 + double(i32((num(({ const Value t149210[] = {Value(9.0)}; call(r_65088, undefined, t149210, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); })}; invoke(t149208, NM(134), SITE(99138), t149209, uint32_t(1)); }); })}; invoke(t149206, NM(456), SITE(99139), t149207, uint32_t(2)); }); });
(void)({ const Value t149213 = P14_65087; ({ const Value t149214[] = {listed({listed({listed({Value(a2_65090), Value(0.1)}), listed({Value((a2_65090 + t_65092)), Value((h4_65091 - 0.1))})})}), ({ const Value t149215 = K_65084; ({ const Value t149216[] = {G.WHITE15_2142, Value(0.55)}; invoke(t149215, NM(188), SITE(99140), t149216, uint32_t(2)); }); }), Value(0.8)}; invoke(t149213, NM(205), SITE(99141), t149214, uint32_t(3)); }); });
}
} }
(void)({ const Value t149217 = P14_65087; ({ const Value t149218[] = {Value((-3.6)), Value(0.5), Value(6.4), Value(0.14), ({ const Value t149219 = T4_65086; ({ const Value t149220[] = {listed({Value(164.0), Value(140.0), Value(110.0)})}; invoke(t149219, NM(134), SITE(99142), t149220, uint32_t(1)); }); })}; invoke(t149217, NM(204), SITE(99143), t149218, uint32_t(5)); }); });
if (less(get(get(K_65084, NM(190), SITE(99144)), NM(179), SITE(99145)), Value(0.5), 0)) {
(void)({ const Value t149221[] = {K_65084, add(get(q2_65085, NM(81), SITE(99146)), Value(4.2)), get(q2_65085, NM(74), SITE(99147)), get(q2_65085, NM(78), SITE(99148)), made(SHAPE(532), {TX(48)})}; call(G.swim_2160, undefined, t149221, uint32_t(5)); });
}
return undefined;
}
// gator 77518
Value w10577(const Call& c) { (void)c;     Value K_65321 = c[0]; Value q2_65322 = c[1]; Value T4_65323 = c[2]; 
double n3_65324 = (1.0 + double(i32((num(({ const Value t149866 = T4_65323; ({ const Value t149867[] = {Value(1.0)}; invoke(t149866, NM(97), SITE(99603), t149867, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
{ double j_65325 = 0.0;
for (; (j_65325 < n3_65324); (j_65325 = (j_65325 + 1.0))) {
(void)({ const Value t149869 = K_65321; ({ const Value t149870[] = {TX(977), ({ Value t149871 = get(q2_65322, NM(81), SITE(99604)); add(t149871, Value((j_65325 * 3.6))); }), ({ Value t149872 = get(q2_65322, NM(74), SITE(99605)); add(t149872, Value((0.5 * j_65325))); }), made(SHAPE(1669), {Value((less(({ const Value t149873 = T4_65323; ({ const Value t149874[] = {Value((3.0 + j_65325))}; invoke(t149873, NM(97), SITE(99606), t149874, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t149875 = listed({TX(7535), TX(7536), TX(7537)}); element(t149875, Jmod(j_65325, 3.0)); }), Value((0.8 + (0.5 * num(({ const Value t149876 = T4_65323; ({ const Value t149877[] = {Value((6.0 + j_65325))}; invoke(t149876, NM(97), SITE(99607), t149877, uint32_t(1)); }); })))))})}; invoke(t149869, NM(914), SITE(99608), t149870, uint32_t(4)); }); });
} }
return undefined;
}
// function 77632
Value w10596(const Call& c) { (void)c;     Value y_65439 = c[0]; 
return listed({listed({Value(((-0.5) + (num(y_65439) * 0.294))), y_65439}), listed({Value((num(y_65439) * 0.294)), y_65439})});
}
// tubers 79948
Value w10769(const Call& c) { Globals& G = *now_; (void)c;     Value K_66571 = c[0]; Value q2_66572 = c[1]; Value T4_66573 = c[2]; 
Value f3_66574 = get(T4_66573, NM(134), SITE(101726)); const Value t153652 = listOf(({ const Value t153651[] = {K_66571, T4_66573, Value(0.5), Value(30.0)}; call(G.pace3_2260, undefined, t153651, uint32_t(4)); })); Value u_66575 = element(t153652, 0.0); Value a2_66576 = element(t153652, 1.0);
(void)({ const Value t153653[] = {K_66571, a2_66576, Value(function(w10770, "", 0, {q2_66572, u_66575, K_66571, T4_66573, f3_66574}, 2))}; call(G.faded2_2261, undefined, t153653, uint32_t(3)); });
return undefined;
}
// function 80634
Value w10847(const Call& c) { Globals& G = *now_; (void)c;     Value e_66965 = c[0]; 
return ({ const Value t154649 = ({ const Value t154648[] = {e_66965}; call(G.night6_2293, undefined, t154648, uint32_t(1)); }); !truthy(t154649) ? t154649 : Value(less(get(get(e_66965, NM(91), SITE(102291)), NM(69), SITE(102292)), Value(0.05), 0)); });
}
// snow 80652
Value w10849(const Call& c) { (void)c;      
return Value(9000.0);
}
// roof 83292
Value w11105(const Call& c) { (void)c;   const Value h4_67973 = c.fn->held_()[0]; const Value w_67972 = c.fn->held_()[1];  Value X_67978 = c[0]; Value z_67979 = c[1]; 
return Value(f2872(h4_67973, X_67978, z_67979, get(w_67972, NM(72), SITE(103447))));
}
// iceworks 86251
Value w11236(const Call& c) { Globals& G = *now_; (void)c;     Value K_68437 = c[0]; Value i_68438 = c[1]; Value T4_68439 = c[2]; 
Value P14_68440 = ({ const Value t157619[] = {K_68437, i_68438, T4_68439}; call(G.begin2_2574, undefined, t157619, uint32_t(3)); }); Value mat5_68441 = ({ const Value t157620[] = {K_68437, T4_68439}; call(G.matOf_2591, undefined, t157620, uint32_t(2)); }); const Value t157621 = K_68437; needObject(t157621); Value L2_68442 = get(t157621, NM(190), SITE(104040)); Value c2_68443 = get(t157621, NM(99), SITE(104041)); Value time_68444 = get(t157621, NM(94), SITE(104042));
{ double e_68445 = 0.0;
for (; (e_68445 < 4.0); (e_68445 = (e_68445 + 1.0))) {
{
double x_68446 = ((-26.0) + (e_68445 * 9.0)); double R3_68447 = 3.8;
(void)({ const Value t157623 = P14_68440; ({ const Value t157624[] = {Value(x_68446), Value(5.2), Value(R3_68447), ({ const Value t157625[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_68441, undefined, t157625, uint32_t(1)); }), Value(true)}; invoke(t157623, NM(207), SITE(104043), t157624, uint32_t(5)); }); });
(void)({ const Value t157626 = P14_68440; ({ const Value t157627[] = {listed({listed({listed({Value((x_68446 - 3.0)), Value(0.0)}), listed({Value((x_68446 - 2.0)), Value(2.4)})}), listed({listed({Value((x_68446 + 3.0)), Value(0.0)}), listed({Value((x_68446 + 2.0)), Value(2.4)})}), listed({listed({Value((x_68446 - R3_68447)), Value(5.2)}), listed({Value((x_68446 + R3_68447)), Value(5.2)})})}), null, Value(1.0)}; invoke(t157626, NM(205), SITE(104044), t157627, uint32_t(3)); }); });
}
} }
(void)({ const Value t157628 = P14_68440; ({ const Value t157629[] = {Value(12.0), Value(0.0), Value(16.0), Value(9.0), ({ const Value t157630[] = {listed({Value(150.0), Value(158.0), Value(164.0)})}; call(mat5_68441, undefined, t157630, uint32_t(1)); })}; invoke(t157628, NM(204), SITE(104045), t157629, uint32_t(5)); }); });
(void)({ const Value t157631 = P14_68440; ({ const Value t157632[] = {Value(13.0), Value(5.0), Value(14.0), Value(2.0), ({ const Value t157633 = K_68437; ({ const Value t157634[] = {({ const Value t157635 = K_68437; ({ const Value t157636[] = {({ const Value t157637 = mat5_68441; ({ const Value t157638[] = {listed({Value(80.0), Value(92.0), Value(104.0)})}; invoke(t157637, NM(1593), SITE(104046), t157638, uint32_t(1)); }); }), G.WARM17_2357, Value((0.8 * num(get(L2_68442, NM(179), SITE(104047)))))}; invoke(t157635, NM(189), SITE(104048), t157636, uint32_t(3)); }); })}; invoke(t157633, NM(188), SITE(104049), t157634, uint32_t(1)); }); })}; invoke(t157631, NM(204), SITE(104050), t157632, uint32_t(5)); }); });
(void)({ const Value t157639 = P14_68440; ({ const Value t157640[] = {f3202(P14_68440, Value(32.0), 2.2, 1.2, Value(25.0), 6.0), null, Value(0.9)}; invoke(t157639, NM(205), SITE(104051), t157640, uint32_t(3)); }); });
(void)({ const Value t157641 = P14_68440; ({ const Value t157642[] = {listed({listed({listed({Value(12.0), Value(7.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(6.0), Value(5.2)})}), listed({listed({Value(28.0), Value(7.0)}), listed({Value(32.0), Value(20.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value((-52.0)), Value(0.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value(12.0), Value(8.4)})})}), ({ const Value t157643[] = {listed({Value(170.0), Value(176.0), Value(180.0)})}; call(mat5_68441, undefined, t157643, uint32_t(1)); }), Value(1.8)}; invoke(t157641, NM(205), SITE(104052), t157642, uint32_t(3)); }); });
(void)({ const Value t157644 = P14_68440; ({ const Value t157645[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-54.0)), Value(5.0), Value((-46.0)), Value(0.0)})}), ({ const Value t157646[] = {listed({Value(188.0), Value(204.0), Value(216.0)})}; call(mat5_68441, undefined, t157646, uint32_t(1)); })}; invoke(t157644, NM(456), SITE(104053), t157645, uint32_t(2)); }); });
{ double e_68448 = 0.0;
for (; (e_68448 < 6.0); (e_68448 = (e_68448 + 1.0))) {
{
double u_68449 = Jmod(({ double t157648 = (num(time_68444) * 0.12); (t157648 + (e_68448 / 6.0)); }), 1.0);
(void)({ const Value t157649 = P14_68440; ({ const Value t157650[] = {({ const Value t157651[] = {Value((-40.0)), Value(12.0), Value(u_68449)}; call(G.mix_26, undefined, t157651, uint32_t(3)); }), ({ const Value t157652[] = {Value(3.4), Value(8.8), Value(u_68449)}; call(G.mix_26, undefined, t157652, uint32_t(3)); }), Value(0.5), ({ const Value t157653[] = {listed({Value(206.0), Value(222.0), Value(234.0)})}; call(mat5_68441, undefined, t157653, uint32_t(1)); }), Value(false)}; invoke(t157649, NM(207), SITE(104054), t157650, uint32_t(5)); }); });
}
} }
(void)({ const Value t157654[] = {K_68437, P14_68440, Value(32.0), Value(25.6)}; call(G.blinker_2592, undefined, t157654, uint32_t(4)); });
if (less(get(L2_68442, NM(179), SITE(104055)), Value(0.02), 1)) {
for (Walk t157655(listed({Value((-10.0)), Value(20.0)})); t157655.next();) { Value x_68450 = t157655.now();
(void)({ const Value t157656[] = {K_68437, ({ const Value t157657 = P14_68440; ({ const Value t157658[] = {x_68450}; invoke(t157657, NM(76), SITE(104056), t157658, uint32_t(1)); }); }), ({ const Value t157659 = P14_68440; ({ const Value t157660[] = {Value(6.0)}; invoke(t157659, NM(198), SITE(104057), t157660, uint32_t(1)); }); }), Value((18.0 * num(get(P14_68440, NM(191), SITE(104058))))), G.COOL_2358, Value((0.3 * num(get(L2_68442, NM(179), SITE(104059)))))}; call(G.glow2_1917, undefined, t157656, uint32_t(6)); });
}
}
(void)({ const double t157661 = 1.0; set(c2_68443, NM(151), Value(t157661), SITE(104060)); t157661; });
return undefined;
}
// function 86889
Value w11280(const Call& c) { (void)c;   const Value h4_68754 = c.fn->held_()[0]; const Value p_68756 = c.fn->held_()[1];  const Value t158734 = listOf(c[0]); Value x_68759 = element(t158734, 0.0); Value y_68760 = element(t158734, 1.0); Value i_68761 = c[1]; 
return listed({x_68759, add(y_68760, Value((num(h4_68754) * (0.86 + (0.14 * std::sin(({ double t158735 = (M_PI * num(i_68761)); (t158735 / (num(lengthOf(p_68756, SITE(104657))) - 1.0)); })))))))});
}
// turn2 87072
Value w11291(const Call& c) { (void)c;     Value t_68800 = c[0]; Value v_68801 = c[1]; Value half5_68802 = c[2]; 
double T4_68803 = ((2.0 * num(half5_68802)) / num(v_68801)); double q2_68804 = Jmod((Jmod((num(t_68800) / T4_68803), 2.0) + 2.0), 2.0);
return ((q2_68804 < 1.0) ? listed({Value((((q2_68804 * 2.0) - 1.0) * num(half5_68802))), Value(1.0)}) : listed({Value(((3.0 - (q2_68804 * 2.0)) * num(half5_68802))), Value((-1.0))}));
}
// c4 87402
Value w11307(const Call& c) { Globals& G = *now_; (void)c;     Value K_68847 = c[0]; Value P14_68848 = c[1]; Value x_68849 = c[2]; Value y_68850 = c[3]; Value col_68851 = c[4]; Value a2_68852 = c[5]; 
(void)({ Value t158831 = get(K_68847, NM(99), SITE(104752)); ({ const Value t158830 = ({ const Value t158828 = K_68847; ({ const Value t158829[] = {col_68851, Value((num(a2_68852) * (0.4 + (0.6 * num(get(get(K_68847, NM(190), SITE(104749)), NM(179), SITE(104750)))))))}; invoke(t158828, NM(188), SITE(104751), t158829, uint32_t(2)); }); }); set(t158831, NM(49), t158830, SITE(104753)); t158830; }); });
(void)({ const Value t158832 = get(K_68847, NM(99), SITE(104754)); ({ const Value t158833[] = {Value((num(({ const Value t158834 = P14_68848; ({ const Value t158835[] = {x_68849}; invoke(t158834, NM(76), SITE(104755), t158835, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t158836 = P14_68848; ({ const Value t158837[] = {y_68850}; invoke(t158836, NM(198), SITE(104756), t158837, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t158832, NM(235), SITE(104757), t158833, uint32_t(4)); }); });
if ((less(a2_68852, Value(0.5), 1) && less(get(get(K_68847, NM(190), SITE(104758)), NM(179), SITE(104759)), Value(0.05), 1))) {
(void)({ const Value t158838[] = {K_68847, ({ const Value t158839 = P14_68848; ({ const Value t158840[] = {x_68849}; invoke(t158839, NM(76), SITE(104760), t158840, uint32_t(1)); }); }), ({ const Value t158841 = P14_68848; ({ const Value t158842[] = {y_68850}; invoke(t158841, NM(198), SITE(104761), t158842, uint32_t(1)); }); }), Value(9.0), col_68851, Value((0.5 * num(get(get(K_68847, NM(190), SITE(104762)), NM(179), SITE(104763)))))}; call(G.glow2_1917, undefined, t158838, uint32_t(6)); });
}
return undefined;
}
// oldcar 87890
Value w11351(const Call& c) { Globals& G = *now_; (void)c;     Value K_69188 = c[0]; Value q2_69189 = c[1]; 
const Value t159798 = K_69188; needObject(t159798); Value c2_69190 = get(t159798, NM(99), SITE(105347)); Value y_69191 = ({ const Value t159799 = K_69188; ({ const Value t159800[] = {({ const Value t159801 = get(K_69188, NM(90), SITE(105348)); ({ const Value t159802[] = {get(q2_69189, NM(81), SITE(105349))}; invoke(t159801, NM(338), SITE(105350), t159802, uint32_t(1)); }); }), get(q2_69189, NM(74), SITE(105351))}; invoke(t159799, NM(261), SITE(105352), t159800, uint32_t(2)); }); }); double m3_69192 = ({ Value t159804 = get(K_69188, NM(154), SITE(105353)); (num(t159804) / num(({ Value t159803 = get(q2_69189, NM(74), SITE(105354)); add(t159803, get(K_69188, NM(249), SITE(105355))); }))); });
(void)({ const Value t159805 = c2_69190; invoke(t159805, NM(54), SITE(105356), nullptr, uint32_t(0)); });
(void)({ const Value t159806 = c2_69190; invoke(t159806, NM(132), SITE(105357), nullptr, uint32_t(0)); });
(void)({ const Value t159807 = c2_69190; ({ const Value t159808[] = {Value((num(({ const Value t159809 = K_69188; ({ const Value t159810[] = {get(q2_69189, NM(81), SITE(105358)), get(q2_69189, NM(74), SITE(105359))}; invoke(t159809, NM(260), SITE(105360), t159810, uint32_t(2)); }); })) - (2.0 * m3_69192))), Value((num(y_69191) - (3.0 * m3_69192))), Value((4.0 * m3_69192)), Value((2.45 * m3_69192))}; invoke(t159807, NM(227), SITE(105361), t159808, uint32_t(4)); }); });
(void)({ const Value t159811 = c2_69190; invoke(t159811, NM(254), SITE(105362), nullptr, uint32_t(0)); });
(void)({ const Value t159812[] = {K_69188, Value((num(get(q2_69189, NM(81), SITE(105363))) - 0.3)), Value((num(get(q2_69189, NM(74), SITE(105364))) - 0.3)), made(SHAPE(1749), {Value(1.0), TX(847), Value((-0.08))})}; call(G.who_2584, undefined, t159812, uint32_t(4)); });
(void)({ const Value t159813 = c2_69190; invoke(t159813, NM(61), SITE(105365), nullptr, uint32_t(0)); });
(void)({ const Value t159814 = K_69188; ({ const Value t159815[] = {made(SHAPE(457), {TX(191), get(q2_69189, NM(78), SITE(105366)), get(q2_69189, NM(81), SITE(105367)), Value(1.0), Value(0.0), Value(4.4), TX(6717), Value(0.0), Value(1.0), Value(true)}), get(q2_69189, NM(74), SITE(105368)), Value(function(w11352, "", 1, {K_69188}, 2))}; invoke(t159814, NM(1442), SITE(105369), t159815, uint32_t(3)); }); });
return undefined;
}
// highland 88044
Value w11365(const Call& c) { Globals& G = *now_; (void)c;     Value X_69230 = c[0]; Value z_69231 = c[1]; Value base9_69232 = c[2]; Value k_69233 = c[3]; Value sd_69234 = c[4]; 
double u_69235 = ({ double t159866 = ({ double t159864 = (num(({ const Value t159862[] = {sd_69234, k_69233, Value((num(X_69230) / ((num(z_69231) * 0.5) + 260.0)))}; call(G.noise_30, undefined, t159862, uint32_t(3)); })) * 0.74); (t159864 + (num(({ const Value t159863[] = {sd_69234, add(k_69233, Value(40.0)), Value((num(X_69230) / ((num(z_69231) * 0.19) + 90.0)))}; call(G.noise_30, undefined, t159863, uint32_t(3)); })) * 0.24)); }); (t159866 + (0.03 * num(({ const Value t159865[] = {sd_69234, add(k_69233, Value(80.0)), Value((num(X_69230) / ((num(z_69231) * 0.05) + 30.0)))}; call(G.noise_30, undefined, t159865, uint32_t(3)); })))); });
return Value(({ double t159875 = ({ double t159870 = (num(base9_69232) - 0.5); (t159870 - ({ double t159869 = (5.0 * num(({ const Value t159867[] = {z_69231, Value(62.0), Value(180.0)}; call(G.ease_28, undefined, t159867, uint32_t(3)); }))); (t159869 * (1.0 - num(({ const Value t159868[] = {z_69231, Value(300.0), Value(900.0)}; call(G.ease_28, undefined, t159868, uint32_t(3)); })))); })); }); (t159875 + (({ Value t159874 = ({ const Value t159871[] = {z_69231}; call(G.upTo_2607, undefined, t159871, uint32_t(1)); }); (num(t159874) * num(({ const Value t159872[] = {({ const Value t159873[] = {Value(u_69235), Value((-0.42)), Value(0.62)}; call(G.ease_28, undefined, t159873, uint32_t(3)); })}; call(G.S11_2604, undefined, t159872, uint32_t(1)); }))); }) * 0.95)); }));
}
// rgb4 88334
Value w11399(const Call& c) { (void)c;     Value a2_69314 = c[0]; Value b_69315 = c[1]; Value t_69316 = c[2]; 
return ({ const Value t159966 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t159967[] = {Value(function(w11400, "", 1, {a2_69314, b_69315, t_69316}, 2))}; invoke(t159966, NM(41), SITE(105408), t159967, uint32_t(1)); }); });
}
// px3 91472
Value f11549(Value X_70224, Value K_70207, Value z_70212) { 
return ({ const Value t161640 = K_70207; ({ const Value t161641[] = {X_70224, z_70212}; invoke(t161640, NM(260), SITE(106242), t161641, uint32_t(2)); }); });
}
// step2 92522
Value w11641(const Call& c) { (void)c;     Value u_70904 = c[0]; 
return Value(((num(u_70904) / 0.72) * M_PI));
}
// function 93170
Value w11716(const Call& c) { (void)c;   const Value K_71382 = c.fn->held_()[0]; const Value q2_71383 = c.fn->held_()[1];  Value X_71385 = c[0]; Value d_71386 = c[1]; Value u_71387 = c[2]; 
return ({ const Value t165027 = K_71382; ({ const Value t165028[] = {X_71385, get(q2_71383, NM(74), SITE(108067)), ({ Obj* t165029 = object(6); copyInto(t165029, ({ const Value t165030 = K_71382; ({ const Value t165031[] = {get(q2_71383, NM(78), SITE(108068))}; invoke(t165030, NM(323), SITE(108069), t165031, uint32_t(1)); }); })); t165029->put(NM(304), Value(1.0)); t165029->put(NM(103), TX(6592)); t165029->put(NM(102), ({ Value t165032 = listed({TX(7905), TX(7906), TX(7907)}); element(t165032, double(i32(Jmod(num(get(q2_71383, NM(78), SITE(108070))), 3.0)) | i32(0.0))); })); t165029->put(NM(85), d_71386); t165029->put(NM(79), Value(((num(u_71387) / 1.1) * M_PI))); Value{t165029}; })}; invoke(t165027, NM(96), SITE(108071), t165028, uint32_t(3)); }); });
}
// resting 93957
Value w11785(const Call& c) { Globals& G = *now_; (void)c;      
return G.resting3_2811;
}
// f3 93966
Value w11793(const Call& c) { (void)c;      
return Value(true);
}
// species 94438
Value w11824(const Call& c) { (void)c;     Value r_71915 = c[0]; 
return (less(r_71915, Value(0.5), 0) ? listed({TX(2187), Value(12.0), Value(22.0)}) : (less(r_71915, Value(0.7), 0) ? listed({TX(2150), Value(5.0), Value(8.0)}) : (less(r_71915, Value(0.86), 0) ? listed({TX(2170), Value(5.0), Value(8.0)}) : listed({TX(2213), Value(3.0), Value(5.0)}))));
}
// parse 94821
Value w11845(const Call& c) { Globals& G = *now_; (void)c;     Value f3_71977 = c[0]; 
if (!equal(Value(kindOf(f3_71977)), TX(86))) {
return listed({null, Value((truthy(({ const Value t166365 = G.SOFT3_2869; ({ const Value t166366[] = {f3_71977}; invoke(t166365, NM(10), SITE(108796), t166366, uint32_t(1)); }); })) ? 0.0 : 1.0))});
}
if (equal(element(f3_71977, 0.0), TX(1325))) {
return listed({({ const Value t166367 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t166368[] = {Value(function(w11846, "", 1, {f3_71977}, 2))}; invoke(t166367, NM(41), SITE(108797), t166368, uint32_t(1)); }); }), Value((less(lengthOf(f3_71977, SITE(108800)), Value(7.0), 1) ? (num(({ const Value t166369[] = {({ const Value t166370 = f3_71977; ({ const Value t166371[] = {Value(7.0), Value(9.0)}; invoke(t166370, NM(187), SITE(108799), t166371, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(108798)), undefined, t166369, uint32_t(2)); })) / 255.0) : 1.0))});
}
Value q2_71978 = ({ const Value t166378 = ({ const Value t166376 = ({ const Value t166372 = f3_71977; ({ const Value t166373[] = {add(({ const Value t166374 = f3_71977; ({ const Value t166375[] = {TX(1378)}; invoke(t166374, NM(328), SITE(108801), t166375, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t166372, NM(187), SITE(108802), t166373, uint32_t(2)); }); }); ({ const Value t166377[] = {TX(25)}; invoke(t166376, NM(45), SITE(108803), t166377, uint32_t(1)); }); }); ({ const Value t166379[] = {global(NM(1012), SITE(108804))}; invoke(t166378, NM(41), SITE(108805), t166379, uint32_t(1)); }); });
return listed({({ const Value t166380 = q2_71978; ({ const Value t166381[] = {Value(0.0), Value(3.0)}; invoke(t166380, NM(187), SITE(108806), t166381, uint32_t(2)); }); }), ({ const Value t166382 = element(q2_71978, 3.0); !t166382.none() ? t166382 : Value(1.0); })});
}
// one 95216
Value w11878(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_72119 = c[0]; 
Value c2_72120 = get(get(self, NM(859), SITE(109037)), NM(99), SITE(109038)); double z_72121 = 150.0; double n3_72122 = 8.0; double T4_72123 = ({ double t166637 = G.TREE_2873; (t166637 * num(get(q2_72119, NM(148), SITE(109039)))); }); double high4_72124 = 10.0; double k_72125 = 2.0; double m3_72126 = ((T4_72123 / k_72125) / high4_72124); Value hour_72127 = get(self, NM(68), SITE(109040));
(void)({ const double t166638 = 12.4; set(self, NM(68), Value(t166638), SITE(109041)); t166638; });
(void)({ const Value t166639 = c2_72120; ({ const Value t166640[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t166639, NM(1008), SITE(109042), t166640, uint32_t(6)); }); });
(void)({ const Value t166641 = c2_72120; ({ const Value t166642[] = {Value(0.0), Value(0.0), Value(G.TREE_2873), Value(G.TREE_2873)}; invoke(t166641, NM(1687), SITE(109043), t166642, uint32_t(4)); }); });
(void)({ const Value t166643 = c2_72120; invoke(t166643, NM(54), SITE(109044), nullptr, uint32_t(0)); });
(void)({ const Value t166644 = Value(function(w11879, "", 0, {}, 2)); set(c2_72120, NM(254), t166644, SITE(109045)); t166644; });
{ Finally fin_166645([&] {
(void)eraseName(c2_72120, NM(254));
(void)({ const Value t166646 = c2_72120; invoke(t166646, NM(61), SITE(109046), nullptr, uint32_t(0)); });
(void)({ const Value t166647 = hour_72127; set(self, NM(68), t166647, SITE(109047)); t166647; });
});
try {
(void)({ const Value t166649 = self; ({ const Value t166650[] = {c2_72120, Value(1200.0), Value(900.0), made(SHAPE(1787), {({ const Value t166651 = get(self, NM(6), SITE(109048)); !t166651.none() ? t166651 : Value(0.0); }), Value(((m3_72126 * z_72121) / 30.0)), Value(1.0)}), Value(function(w11880, "", 1, {c2_72120, Value(n3_72122), Value(z_72121), q2_72119, Value(high4_72124), Value(k_72125)}, 2))}; invoke(t166649, NM(2540), SITE(109049), t166650, uint32_t(5)); }); });
}
 catch (Thrown& t166648) { (void)t166648; Value e_72139 = t166648.v;
(void)({ const Value t166652 = global(NM(2151), SITE(109050)); ({ const Value t166653[] = {TX(243), get(q2_72119, NM(18), SITE(109051)), get(e_72139, NM(2312), SITE(109052))}; invoke(t166652, NM(58), SITE(109053), t166653, uint32_t(3)); }); });
} }
(void)({ const Value t166654 = get(self, NM(278), SITE(109054)); ({ const Value t166655[] = {get(self, NM(2352), SITE(109055)), get(c2_72120, NM(1461), SITE(109056)), Value(({ double t166656 = Jmod(num(get(q2_72119, NM(86), SITE(109057))), 8.0); (t166656 * G.TREE_2873); })), Value(({ double t166657 = double(i32(num(get(q2_72119, NM(86), SITE(109058)))) >> (u32(3.0) & 31)); (t166657 * G.TREE_2873); })), Value(false)}; invoke(t166654, NM(134), SITE(109059), t166655, uint32_t(5)); }); });
return undefined;
}
// function 95337
Value w11885(const Call& c) { (void)c;   const Value a2_72146 = c.fn->held_()[0]; const Value b_72147 = c.fn->held_()[1]; const Value out7_72148 = c.fn->held_()[2];  Value K_72149 = c[0]; 
for (Walk t166698(get(K_72149, NM(1140), SITE(109093))); t166698.next();) { Value q2_72150 = t166698.now();
if ((less(get(q2_72150, NM(81), SITE(109094)), a2_72146, 3) && less(get(q2_72150, NM(81), SITE(109095)), b_72147, 0))) {
(void)({ const Value t166699 = out7_72148; ({ const Value t166700[] = {q2_72150}; invoke(t166699, NM(5), SITE(109096), t166700, uint32_t(1)); }); });
}
}
return Value(1.0);
}
// function 96441
Value w11987(const Call& c) { (void)c;   const Value s2_72679 = c.fn->held_()[0];  Value i_72681 = c[0]; 
return Value((less(s2_72679, Value((num(get(i_72681, NM(81), SITE(109710))) - 2.0)), 1) && less(s2_72679, add(get(i_72681, NM(82), SITE(109711)), Value(2.0)), 0)));
}
// function 97148
Value w12168(const Call& c) { (void)c;   const Value o_73579 = c.fn->held_()[0];  Value f3_73586 = c[0]; 
return Value((num(({ const Value t168826[] = {f3_73586}; call(o_73579, undefined, t168826, uint32_t(1)); })) - 0.7));
}
// function 97373
Value w12228(const Call& c) { (void)c;     Value d_73845 = c[0]; 
return Value(!equal(get(d_73845, NM(222), SITE(110749)), Value(false)));
}
// gather 97608
Value w12254(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_74001 = construct(global(NM(369), SITE(111050)), nullptr, uint32_t(0)); Value q2_74002 = get(self, NM(524), SITE(111051));
(void)({ const Value t169435 = f3148(q2_74002); set(self, NM(2921), t169435, SITE(111052)); t169435; });
(void)({ const Value t169437 = ({ const Value t169436[] = {q2_74002}; call(G.lockFolk_2513, undefined, t169436, uint32_t(1)); }); set(self, NM(2050), t169437, SITE(111053)); t169437; });
for (Walk t169438(get(self, NM(2921), SITE(111054))); t169438.next();) { Value e_74012 = t169438.now();
(void)({ Value t169439 = get(e_74012, NM(167), SITE(111055)); f12255(t169439, 12.0, 0.0, 6.2, 33.0, get(e_74012, NM(229), SITE(111056)), undefined, D9_74001); });
}
for (Walk t169440(get(self, NM(2050), SITE(111057))); t169440.next();) { Value e_74013 = t169440.now();
(void)({ Value t169441 = get(e_74013, NM(167), SITE(111058)); f12255(t169441, 2.4, 0.1, 2.5, 58.0, get(e_74013, NM(229), SITE(111059)), undefined, D9_74001); });
}
if (equal(get(q2_74002, NM(9), SITE(111060)), TX(1394))) {
{ Box* i_74014 = box(Value(0.0));
for (bool t169442 = false;; t169442 = true) { if (t169442) { i_74014 = box(i_74014->v); (i_74014->v = Value((num(i_74014->v) + 1.0)));
 } if (!less(i_74014->v, Value(6.0), 0)) break;
(void)({ Value t169443 = add(TX(7969), i_74014->v); f12255(t169443, 12.0, 0.0, 3.2, 13.0, Value(function(w12256, "", 1, {Value(reinterpret_cast<uint64_t>(i_74014), 0)}, 2)), Value(true), D9_74001); });
} }
}

(void)f12255(TX(7970), 6.4, 0.0, 1.05, 44.0, f12257(6.4, 1.05, ({ const Value t169444 = get(q2_74002, NM(18), SITE(111061)); invoke(t169444, NM(1525), SITE(111062), nullptr, uint32_t(0)); }), undefined), undefined, D9_74001);
(void)f12255(TX(7971), 3.6, 0.0, 0.52, 60.0, f12257(3.6, 0.52, (truthy(get(q2_74002, NM(77), SITE(111063))) ? TX(7972) : TX(7973)), undefined), undefined, D9_74001);
(void)({ const Value t169445 = get(q2_74002, NM(1547), SITE(111064)); ({ const Value t169446[] = {Value(function(w12259, "", 2, {D9_74001}, 2))}; invoke(t169445, NM(12), SITE(111065), t169446, uint32_t(1)); }); });
return D9_74001;
}
// call 99136
Value w12334(const Call& c) { Globals& G = *now_; (void)c;     Value pos_74266 = c[0]; Value phase2_74267 = c[1]; 
return (less(phase2_74267, Value(1.0), 3) ? TX(2278) : (less(pos_74266, Value(G.WIDE7_3034), 3) ? TX(643) : (less(pos_74266, Value((-G.EARLY_3035)), 3) ? TX(2277) : (less(pos_74266, Value((-1.5)), 1) ? TX(659) : TX(1332)))));
}
// blow 99322
Value w12349(const Call& c) { Globals& G = *now_; (void)c;     Value kmh_74302 = c[0]; Value kind3_74303 = c[1]; 
double v_74304 = (num(kmh_74302) / 3.6); Value hard_74305 = ({ const Value t169879[] = {Value((num(kmh_74302) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp10_3048, undefined, t169879, uint32_t(3)); }); Value fold2_74306 = ({ const Value t169880[] = {Value((((num(kmh_74302) - 8.0) / 48.0) * 0.6)), Value(0.0), ({ const Value t169881 = element(G.MOST11_3064, kind3_74303); !t169881.none() ? t169881 : Value(1.0); })}; call(G.clamp10_3048, undefined, t169880, uint32_t(3)); }); double mean_74307 = ({ double t169883 = G.G9_3047; (t169883 * num(({ const Value t169882[] = {Value((16.0 + ((num(kmh_74302) - 56.0) * 0.075))), Value(8.0), Value(32.0)}; call(G.clamp10_3048, undefined, t169882, uint32_t(3)); }))); }); double all6_74308 = Jmax(num(add(fold2_74306, Value(0.06))), ((v_74304 * v_74304) / (2.0 * mean_74307))); double give_74309 = (all6_74308 - num(fold2_74306)); Value e_74310 = ({ const Value t169884[] = {Value((0.33 - (num(fold2_74306) * 0.9))), Value(0.12), Value(0.33)}; call(G.clamp10_3048, undefined, t169884, uint32_t(3)); });
return made(SHAPE(1819), {Value(0.0), Value(v_74304), kmh_74302, hard_74305, fold2_74306, Value(give_74309), Value(all6_74308), Value(((M_PI * all6_74308) / (2.0 * v_74304))), Value(Jmin(1.6, ({ double t169885 = Jpow((v_74304 * num(e_74310)), 2.0); (t169885 / ((2.0 * 0.55) * G.G9_3047)); }))), e_74310, Value(0.0), Value(0.0), Value(0.0), Value((give_74309 * ((give_74309 > 0.9) ? 0.8 : 0.35))), Value((less(kmh_74302, Value(25.0), 0) ? 0.0 : (less(kmh_74302, Value(70.0), 0) ? 1.0 : 2.0))), Value((0.55 + (0.2 * num(hard_74305))))});
}
// stalls2 99993
Value w12369(const Call& c) { (void)c;     Value w_74428 = c[0]; Value X_74429 = c[1]; 
Value R3_74430 = ({ const Value t170255 = get(({ const Value t170253 = w_74428; ({ const Value t170254[] = {X_74429}; invoke(t170253, NM(64), SITE(111554), t170254, uint32_t(1)); }); }), NM(65), SITE(111555)); truthy(t170255) ? t170255 : Value(object()); });
return Value((equal(get(get(w_74428, NM(62), SITE(111560)), NM(1), SITE(111561)), TX(57)) ? (truthy(get(R3_74430, NM(1512), SITE(111556))) ? 5.6 : 0.0) : ((equal(get(get(w_74428, NM(62), SITE(111557)), NM(1), SITE(111558)), TX(58)) && !equal(get(R3_74430, NM(351), SITE(111559)), TX(16))) ? 7.3 : 0.0)));
}
// put 100004
Value w12371(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_74432 = c[0]; Value col_74433 = c[1]; Value k_74434 = c[2]; Value t170264 = c[3]; if (t170264.undef()) t170264 = Value(0.0); Value w0_74435 = t170264; Value t170265 = c[4]; if (t170265.undef()) t170265 = Value(0.0); Value w1_74436 = t170265; 
if (({ double t170266 = (num(add(get(self, NM(86), SITE(111571)), Value(1.0))) * 24.0); less(Value(t170266), get(get(self, NM(169), SITE(111572)), NM(2892), SITE(111573)), 1); })) {
{
Value b_74439 = ({ const Value t170267[] = {Value((num(get(get(self, NM(169), SITE(111574)), NM(2892), SITE(111575))) * 2.0))}; construct(global(NM(1669), SITE(111576)), t170267, uint32_t(1)); });
(void)({ const Value t170269 = ({ const Value t170268[] = {b_74439}; construct(global(NM(1144), SITE(111577)), t170268, uint32_t(1)); }); ({ const Value t170270[] = {get(self, NM(818), SITE(111578))}; invoke(t170269, NM(150), SITE(111579), t170270, uint32_t(1)); }); });
(void)({ const Value t170271 = b_74439; set(self, NM(169), t170271, SITE(111580)); t170271; });
(void)({ const Value t170273 = ({ const Value t170272[] = {b_74439}; construct(global(NM(485), SITE(111581)), t170272, uint32_t(1)); }); set(self, NM(154), t170273, SITE(111582)); t170273; });
(void)({ const Value t170275 = ({ const Value t170274[] = {b_74439}; construct(global(NM(1144), SITE(111583)), t170274, uint32_t(1)); }); set(self, NM(818), t170275, SITE(111584)); t170275; });
}
}
double i_74437 = (num(get(self, NM(86), SITE(111585))) * 6.0); double j_74438 = ((num(get(self, NM(86), SITE(111586))) * 24.0) + 12.0);
(void)({ Value t170277 = get(self, NM(154), SITE(111587)); ({ const Value t170276 = element(p_74432, 0.0); put(t170277, Value(i_74437), t170276); t170276; }); });
(void)({ Value t170279 = get(self, NM(154), SITE(111588)); ({ const Value t170278 = element(p_74432, 1.0); put(t170279, Value((i_74437 + 1.0)), t170278); t170278; }); });
(void)({ Value t170281 = get(self, NM(154), SITE(111589)); ({ const Value t170280 = element(p_74432, 2.0); put(t170281, Value((i_74437 + 2.0)), t170280); t170280; }); });
(void)({ Value t170284 = get(self, NM(818), SITE(111590)); ({ const Value t170283 = ({ const Value t170282[] = {element(col_74433, 0.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t170282, uint32_t(3)); }); put(t170284, Value(j_74438), t170283); t170283; }); });
(void)({ Value t170287 = get(self, NM(818), SITE(111591)); ({ const Value t170286 = ({ const Value t170285[] = {element(col_74433, 1.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t170285, uint32_t(3)); }); put(t170287, Value((j_74438 + 1.0)), t170286); t170286; }); });
(void)({ Value t170290 = get(self, NM(818), SITE(111592)); ({ const Value t170289 = ({ const Value t170288[] = {element(col_74433, 2.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t170288, uint32_t(3)); }); put(t170290, Value((j_74438 + 2.0)), t170289); t170289; }); });
(void)({ const Value t170291 = k_74434; put(get(self, NM(818), SITE(111593)), Value((j_74438 + 3.0)), t170291); t170291; });
(void)({ const Value t170292 = w0_74435; put(get(self, NM(154), SITE(111594)), Value((i_74437 + 4.0)), t170292); t170292; });
(void)({ const Value t170293 = w1_74436; put(get(self, NM(154), SITE(111595)), Value((i_74437 + 5.0)), t170293); t170293; });
({ const Value t170294 = self; const Value t170296 = get(t170294, NM(86), SITE(111596)); const double t170297 = (num(t170296) + 1.0); set(t170294, NM(86), Value(t170297), SITE(111597)); t170297; });
return undefined;
}
// function 101051
Value w12553(const Call& c) { Globals& G = *now_; (void)c;   const Value at11_75413 = c.fn->held_()[0]; const Value i_75395 = c.fn->held_()[1]; const Value sg_75402 = c.fn->held_()[2]; const double lat2_75403 = num(c.fn->held_()[3]);  Value m3_75441 = c[0]; Value b_75442 = c[1]; 
Value q2_75443 = ({ const Value t172337[] = {({ const Value t172338[] = {Value(({ Value t172340 = ({ Value t172339 = get(i_75395, NM(76), SITE(113639)); add(t172339, Value((num(get(i_75395, NM(736), SITE(113640))) / 2.0))); }); (num(t172340) - (num(sg_75402) * num(m3_75441))); })), get(i_75395, NM(76), SITE(113641)), ({ Value t172341 = get(i_75395, NM(76), SITE(113642)); add(t172341, get(i_75395, NM(736), SITE(113643))); })}; call(G.clamp_25, undefined, t172338, uint32_t(3)); }), Value((lat2_75403 + (num(sg_75402) * num(b_75442))))}; call(at11_75413, undefined, t172337, uint32_t(2)); });
return listed({element(q2_75443, 0.0), element(q2_75443, 2.0), element(q2_75443, 1.0)});
}
// draw 101541
Value w12599(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_75733 = c[0]; const Value t173084 = c[1]; needObject(t173084); Value yaw_75734 = get(t173084, NM(819), SITE(114430)); Value f3_75735 = get(t173084, NM(154), SITE(114431)); Value w_75736 = get(t173084, NM(32), SITE(114432)); Value h4_75737 = get(t173084, NM(155), SITE(114433)); Value yh_75738 = get(t173084, NM(574), SITE(114434)); Value t173085 = get(t173084, NM(516), SITE(114435)); if (t173085.undef()) t173085 = Value(0.0); Value roll4_75739 = t173085; Value t173086 = get(t173084, NM(523), SITE(114436)); if (t173086.undef()) t173086 = Value(0.0); Value mid6_75740 = t173086; Value hor_75741 = get(t173084, NM(238), SITE(114437)); Value t173087 = get(t173084, NM(1292), SITE(114438)); if (t173087.undef()) t173087 = Value(0.0); Value mist5_75742 = t173087; Value t173088 = get(t173084, NM(94), SITE(114439)); if (t173088.undef()) t173088 = Value(0.0); Value time_75743 = t173088; Value t173089 = get(t173084, NM(179), SITE(114440)); if (t173089.undef()) t173089 = Value(0.0); Value dark4_75744 = t173089; 
(void)({ const double t173090 = std::atan(((num(w_75736) / 2.0) / num(f3_75735))); set(self, NM(314), Value(t173090), SITE(114441)); t173090; });
const Value t173091 = listOf(get(self, NM(107), SITE(114442))); Value p_75745 = element(t173091, 0.0); Value q2_75746 = element(t173091, 1.0);
Value A3_75749 = ({ Value t173093; t173093 = ({ const Value t173094 = p_75745; if (t173094.none()) goto L173092; get(t173094, NM(93), SITE(114443)); }); L173092: t173093; }); Value B8_75750 = ({ Value t173096; t173096 = ({ const Value t173097 = q2_75746; if (t173097.none()) goto L173095; get(t173097, NM(93), SITE(114444)); }); L173095: t173096; });
if (!truthy(A3_75749)) {
return Value(false);
}
Value g_75751 = get(gl_75733, NM(192), SITE(114445)); Value lean5_75752 = listed({Value(std::sin(num(roll4_75739))), Value(std::cos(num(roll4_75739))), Value((num(w_75736) / num(h4_75737))), mid6_75740});
(void)({ const Value t173098 = g_75751; ({ const Value t173099[] = {get(g_75751, NM(2979), SITE(114446))}; invoke(t173098, NM(2978), SITE(114447), t173099, uint32_t(1)); }); });
(void)({ const Value t173100 = g_75751; ({ const Value t173101[] = {get(g_75751, NM(1675), SITE(114448))}; invoke(t173100, NM(2978), SITE(114449), t173101, uint32_t(1)); }); });
(void)({ const Value t173102 = gl_75733; ({ const Value t173103[] = {A3_75749, Value(0.0)}; invoke(t173102, NM(887), SITE(114450), t173103, uint32_t(2)); }); });
(void)({ const Value t173104 = gl_75733; ({ const Value t173105[] = {({ const Value t173106 = B8_75750; truthy(t173106) ? t173106 : A3_75749; }), Value(1.0)}; invoke(t173104, NM(887), SITE(114451), t173105, uint32_t(2)); }); });
(void)({ const Value t173107 = gl_75733; ({ const Value t173108[] = {TX(1251), made(SHAPE(1858), {Value(0.0), Value(1.0), (truthy(B8_75750) ? get(self, NM(93), SITE(114452)) : Value(0.0)), f12600(p_75745, yaw_75734), f12600((truthy(B8_75750) ? q2_75746 : p_75745), yaw_75734), listed({Value(f12601(p_75745)), Value(f12601((truthy(B8_75750) ? q2_75746 : p_75745)))}), listed({Value(((num(w_75736) / 2.0) / num(f3_75735))), Value(((num(h4_75737) / 2.0) / num(f3_75735))), Value((1.0 - ((2.0 * num(yh_75738)) / num(h4_75737))))}), hor_75741, listed({Value((1.0 - ((2.0 * num(yh_75738)) / num(h4_75737)))), mist5_75742}), lean5_75752})}; invoke(t173107, NM(568), SITE(114453), t173108, uint32_t(2)); }); });
(void)({ const Value t173109 = g_75751; ({ const Value t173110[] = {get(get(gl_75733, NM(1588), SITE(114454)), NM(141), SITE(114455))}; invoke(t173109, NM(2980), SITE(114456), t173110, uint32_t(1)); }); });
(void)({ const Value t173111 = g_75751; ({ const Value t173112[] = {get(g_75751, NM(2981), SITE(114457)), Value(0.0), Value(4.0)}; invoke(t173111, NM(2982), SITE(114458), t173112, uint32_t(3)); }); });
(void)({ const Value t173113 = g_75751; ({ const Value t173114[] = {get(g_75751, NM(1675), SITE(114459))}; invoke(t173113, NM(1676), SITE(114460), t173114, uint32_t(1)); }); });
(void)({ const Value t173115 = g_75751; ({ const Value t173116[] = {get(g_75751, NM(2989), SITE(114461)), get(g_75751, NM(2990), SITE(114462)), get(g_75751, NM(2991), SITE(114463)), get(g_75751, NM(2989), SITE(114464))}; invoke(t173115, NM(2992), SITE(114465), t173116, uint32_t(4)); }); });
Value see3_75753 = made(SHAPE(1859), {listed({Value(((num(w_75736) / 2.0) / num(f3_75735))), Value(((num(h4_75737) / 2.0) / num(f3_75735))), Value((1.0 - ((2.0 * num(yh_75738)) / num(h4_75737))))}), hor_75741, listed({Value((1.0 - ((2.0 * num(yh_75738)) / num(h4_75737)))), mist5_75742}), lean5_75752});
if (truthy(({ Value t173118; t173118 = ({ const Value t173119 = get(self, NM(2971), SITE(114466)); if (t173119.none()) goto L173117; get(t173119, NM(148), SITE(114467)); }); L173117: t173118; }))) {
{
Value net4_75756 = ({ const Value t173121 = self; Value t173120 = get(t173121, NM(1422), SITE(114468)); if (!truthy(t173120)) { t173120 = ({ const Value t173122 = Value(function(w12602, "", 0, {gl_75733}, 2)); call(t173122, undefined, nullptr, uint32_t(0)); }); set(t173121, NM(1422), t173120, SITE(114469)); } t173120; });
(void)({ const Value t173123 = gl_75733; ({ const Value t173124[] = {TX(6437), ({ Obj* t173125 = object(3); copyInto(t173125, see3_75753); t173125->put(NM(100), Value(0.0)); t173125->put(NM(169), Value(1.0)); Value{t173125}; })}; invoke(t173123, NM(568), SITE(114470), t173124, uint32_t(2)); }); });
for (Walk t173126(({ const Value t173129 = ({ Arr* t173127 = array(1); spread(t173127, ({ const Value t173128 = get(self, NM(2971), SITE(114471)); invoke(t173128, NM(1114), SITE(114472), nullptr, uint32_t(0)); })); Value{t173127}; }); ({ const Value t173130[] = {Value(function(w12603, "", 2, {}, 2))}; invoke(t173129, NM(21), SITE(114473), t173130, uint32_t(1)); }); })); t173126.next();) { Value e_75762 = t173126.now();
{
Value d_75763 = ({ const Value t173131[] = {Value((num(get(e_75762, NM(1353), SITE(114474))) - num(yaw_75734)))}; call(G.wrap_3129, undefined, t173131, uint32_t(1)); }); double g1_75764 = (0.8 + (0.2 * num(get(e_75762, NM(839), SITE(114475))))); double wide3_75765 = (({ Value t173132 = get(e_75762, NM(32), SITE(114476)); (num(t173132) / num(get(e_75762, NM(74), SITE(114477)))); }) * g1_75764); double o_75766 = ({ Value t173133 = get(e_75762, NM(80), SITE(114478)); (num(t173133) * num(get(e_75762, NM(839), SITE(114479)))); });
if (((o_75766 < 0.004) || less(Value((std::fabs(num(d_75763)) - (wide3_75765 / 2.0))), add(get(self, NM(314), SITE(114480)), Value(0.06)), 1))) {
continue;
}
(void)({ const Value t173134 = gl_75733; ({ const Value t173135[] = {get(e_75762, NM(93), SITE(114481)), Value(0.0)}; invoke(t173134, NM(887), SITE(114482), t173135, uint32_t(2)); }); });
(void)({ const Value t173136 = gl_75733; ({ const Value t173137[] = {({ const Value t173138 = get(e_75762, NM(2984), SITE(114483)); truthy(t173138) ? t173138 : get(e_75762, NM(93), SITE(114484)); }), Value(1.0)}; invoke(t173136, NM(887), SITE(114485), t173137, uint32_t(2)); }); });
(void)({ const Value t173139 = gl_75733; ({ const Value t173140[] = {TX(6437), made(SHAPE(1860), {listed({d_75763, Value(({ Value t173141 = get(e_75762, NM(1202), SITE(114486)); (num(t173141) / num(get(e_75762, NM(74), SITE(114487)))); })), Value(wide3_75765), Value((({ Value t173142 = get(e_75762, NM(155), SITE(114488)); (num(t173142) / num(get(e_75762, NM(74), SITE(114489)))); }) * g1_75764))}), get(e_75762, NM(191), SITE(114490)), Value(o_75766), (truthy(get(e_75762, NM(1181), SITE(114492))) ? ({ const Value t173143 = self; ({ const Value t173144[] = {e_75762, time_75743, dark4_75744}; invoke(t173143, NM(2929), SITE(114491), t173144, uint32_t(3)); }); }) : Value(0.0))})}; invoke(t173139, NM(568), SITE(114493), t173140, uint32_t(2)); }); });
(void)({ const Value t173145 = gl_75733; ({ const Value t173146[] = {net4_75756}; invoke(t173145, NM(271), SITE(114494), t173146, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(p_75745, NM(155), SITE(114495)))) {
{
Value q22_75769 = (truthy(({ Value t173148; t173148 = ({ const Value t173149 = q2_75746; if (t173149.none()) goto L173147; get(t173149, NM(155), SITE(114496)); }); L173147: t173148; })) ? q2_75746 : p_75745);
(void)({ const Value t173150 = gl_75733; ({ const Value t173151[] = {get(p_75745, NM(155), SITE(114497)), Value(0.0)}; invoke(t173150, NM(887), SITE(114498), t173151, uint32_t(2)); }); });
(void)({ const Value t173152 = gl_75733; ({ const Value t173153[] = {get(q22_75769, NM(155), SITE(114499)), Value(1.0)}; invoke(t173152, NM(887), SITE(114500), t173153, uint32_t(2)); }); });
(void)({ const Value t173154 = gl_75733; ({ const Value t173155[] = {TX(7215), ({ Obj* t173156 = object(7); copyInto(t173156, see3_75753); t173156->put(NM(100), Value(0.0)); t173156->put(NM(169), Value(1.0)); t173156->put(NM(93), (truthy(q2_75746) ? get(self, NM(93), SITE(114501)) : Value(0.0))); t173156->put(NM(2194), f12604(p_75745, yaw_75734)); t173156->put(NM(2987), f12604(q22_75769, yaw_75734)); t173156->put(NM(2988), listed({Value(f12605(p_75745)), Value(f12605(q22_75769))})); Value{t173156}; })}; invoke(t173154, NM(568), SITE(114502), t173155, uint32_t(2)); }); });
(void)({ const Value t173157 = g_75751; ({ const Value t173158[] = {get(get(gl_75733, NM(1588), SITE(114503)), NM(141), SITE(114504))}; invoke(t173157, NM(2980), SITE(114505), t173158, uint32_t(1)); }); });
(void)({ const Value t173159 = g_75751; ({ const Value t173160[] = {get(g_75751, NM(2981), SITE(114506)), Value(0.0), Value(4.0)}; invoke(t173159, NM(2982), SITE(114507), t173160, uint32_t(3)); }); });
}
}
return Value(true);
}
// f 101636
Value w12617(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_75806 = c[0]; Value t173222 = c[1]; if (t173222.undef()) t173222 = TX(1430); Value col_75807 = t173222; Value t173223 = c[2]; if (t173223.undef()) t173223 = Value(1.0); Value a2_75808 = t173223; 
(void)({ const Value t173224 = self; ({ const Value t173225[] = {element(({ const Value t173226[] = {d_75806}; call(G.path3_3142, undefined, t173226, uint32_t(1)); }), 0.0), col_75807, a2_75808}; invoke(t173224, NM(2994), SITE(114558), t173225, uint32_t(3)); }); });
return undefined;
}
// lb 101651
Value w12621(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_75821 = c[0]; Value t173244 = c[1]; if (t173244.undef()) t173244 = Value(0.5); Value w_75822 = t173244; Value t173245 = c[2]; if (t173245.undef()) t173245 = TX(2299); Value col_75823 = t173245; Value t173246 = c[3]; if (t173246.undef()) t173246 = Value(0.8); Value a2_75824 = t173246; 
(void)({ const Value t173247 = self; ({ const Value t173248[] = {element(({ const Value t173249[] = {d_75821}; call(G.path3_3142, undefined, t173249, uint32_t(1)); }), 1.0), w_75822, col_75823, a2_75824}; invoke(t173247, NM(195), SITE(114566), t173248, uint32_t(4)); }); });
return undefined;
}
// box 101682
Value w12629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_75855 = c[0]; 
Value q2_75856 = ({ const Value t173313 = G.boxes2_3141; ({ const Value t173314[] = {d_75855}; invoke(t173313, NM(147), SITE(114610), t173314, uint32_t(1)); }); });
if (({ Value t173315 = q2_75856; !equal(t173315, ({ 0.0; undefined; })); })) {
return q2_75856;
}
double W6_75857 = 170.0; double H5_75858 = 220.0; Value k_75859 = ({ const Value t173321 = ({ Value t173316 = G.probe2_3140; if (!truthy(t173316)) { t173316 = ({ const Value t173317 = Value(function(w12630, "", 1, {Value(W6_75857), Value(H5_75858)}, 2)); ({ const Value t173318[] = {({ const Value t173319 = global(NM(30), SITE(114611)); ({ const Value t173320[] = {TX(303)}; invoke(t173319, NM(591), SITE(114612), t173320, uint32_t(1)); }); })}; call(t173317, undefined, t173318, uint32_t(1)); }); }); G.probe2_3140 = t173316; } t173316; }); set(self, NM(704), t173321, SITE(114613)); t173321; });
(void)({ const Value t173322 = k_75859; ({ const Value t173323[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t173322, NM(1008), SITE(114614), t173323, uint32_t(6)); }); });
(void)({ const Value t173324 = k_75859; ({ const Value t173325[] = {Value(0.0), Value(0.0), Value(W6_75857), Value(H5_75858)}; invoke(t173324, NM(1687), SITE(114615), t173325, uint32_t(4)); }); });
(void)({ const Value t173326 = k_75859; ({ const Value t173327[] = {Value(0.5), Value(0.0), Value(0.0), Value(0.5), Value((W6_75857 / 2.0)), Value(0.0)}; invoke(t173326, NM(1008), SITE(114616), t173327, uint32_t(6)); }); });
(void)({ const Value t173328 = TX(1341); set(k_75859, NM(49), t173328, SITE(114617)); t173328; });
(void)({ const Value t173329 = k_75859; ({ const Value t173330[] = {element(({ const Value t173331[] = {d_75855}; call(G.path3_3142, undefined, t173331, uint32_t(1)); }), 0.0)}; invoke(t173329, NM(134), SITE(114618), t173330, uint32_t(1)); }); });
Value e_75860 = get(({ const Value t173332 = k_75859; ({ const Value t173333[] = {Value(0.0), Value(0.0), Value(W6_75857), Value(H5_75858)}; invoke(t173332, NM(1009), SITE(114619), t173333, uint32_t(4)); }); }), NM(594), SITE(114620));
double x02_75861 = W6_75857; double x12_75862 = (-1.0); double y02_75863 = H5_75858; double y12_75864 = (-1.0);
{ double y_75866 = 0.0;
for (; (y_75866 < H5_75858); (y_75866 = (y_75866 + 1.0))) {
{ double x_75867 = 0.0;
for (; (x_75867 < W6_75857); (x_75867 = (x_75867 + 1.0))) {
if (less(element(e_75860, ((({ double t173336 = (y_75866 * W6_75857); (t173336 + x_75867); }) * 4.0) + 3.0)), Value(60.0), 1)) {
{
if (({ double t173337 = x_75867; (t173337 < x02_75861); })) {
(void)(x02_75861 = x_75867);
}
if (({ double t173338 = x_75867; (t173338 > x12_75862); })) {
(void)(x12_75862 = x_75867);
}
if (({ double t173339 = y_75866; (t173339 < y02_75863); })) {
(void)(y02_75863 = y_75866);
}
if (({ double t173340 = y_75866; (t173340 > y12_75864); })) {
(void)(y12_75864 = y_75866);
}
}
}
} }
} }
(void)(q2_75856 = ((x12_75862 < 0.0) ? null : listed({Value(((x02_75861 - (W6_75857 / 2.0)) * 2.0)), Value((y02_75863 * 2.0)), Value((((x12_75862 + 1.0) - (W6_75857 / 2.0)) * 2.0)), Value(((y12_75864 + 1.0) * 2.0))})));
(void)({ const Value t173341 = G.boxes2_3141; ({ const Value t173342[] = {d_75855, q2_75856}; invoke(t173341, NM(150), SITE(114621), t173342, uint32_t(2)); }); });
return q2_75856;
}
// inside7 102750
Value w12667(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76010 = c[0]; Value d_76011 = c[1]; Value draw4_76012 = c[2]; 
Value p_76013 = ({ const Value t173551 = G.clips_3168; ({ const Value t173552[] = {d_76011}; invoke(t173551, NM(147), SITE(114686), t173552, uint32_t(1)); }); });
if (!truthy(p_76013)) {
(void)({ const Value t173553 = G.clips_3168; ({ const Value t173554[] = {d_76011, (p_76013 = ({ const Value t173555[] = {d_76011}; construct(global(NM(342), SITE(114687)), t173555, uint32_t(1)); }))}; invoke(t173553, NM(150), SITE(114688), t173554, uint32_t(2)); }); });
}
(void)({ const Value t173556 = get(P14_76010, NM(99), SITE(114689)); invoke(t173556, NM(54), SITE(114690), nullptr, uint32_t(0)); });
(void)({ const Value t173557 = get(P14_76010, NM(99), SITE(114691)); ({ const Value t173558[] = {p_76013}; invoke(t173557, NM(254), SITE(114692), t173558, uint32_t(1)); }); });
(void)call(draw4_76012, undefined, nullptr, uint32_t(0));
(void)({ const Value t173559 = get(P14_76010, NM(99), SITE(114693)); invoke(t173559, NM(61), SITE(114694), nullptr, uint32_t(0)); });
return undefined;
}
// nose 106215
Value w12929(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76633 = c[0]; 
(void)({ Value t177016 = listed({Value(168.0), Value(116.0), Value(296.0), Value(114.0), Value(16.0), Value((-2.0)), Value(2.0)}); f4056(P14_76633, t177016, TX(35), made(SHAPE(596), {Value(232.0), Value(60.0), Value(1.2), Value(0.0), Value(3.0)})); });
(void)({ const Value t177017 = P14_76633; ({ const Value t177018[] = {TX(8228), Value(2.4), TX(1408), Value(1.0)}; invoke(t177017, NM(156), SITE(115700), t177018, uint32_t(4)); }); });
(void)({ const Value t177019 = P14_76633; ({ const Value t177020[] = {TX(8229), Value(1.6), TX(1408), Value(1.0)}; invoke(t177019, NM(1709), SITE(115701), t177020, uint32_t(4)); }); });
for (Walk t177021(listed({Value(0.0)})); t177021.next();) { Value x_76635 = t177021.now();
(void)({ const Value t177022 = P14_76633; ({ const Value t177023[] = {({ const Value t177024[] = {Value((-40.0)), Value(330.0), Value(40.0), Value(342.0), Value(4.0)}; call(G.bx_3162, undefined, t177024, uint32_t(5)); }), TX(1400), Value(0.6)}; invoke(t177022, NM(154), SITE(115702), t177023, uint32_t(3)); }); });
}
for (Walk t177025(listed({Value((-84.0)), Value((-42.0)), Value(0.0), Value(42.0), Value(84.0)})); t177025.next();) { Value x_76636 = t177025.now();
(void)({ const Value t177026 = P14_76633; ({ const Value t177027[] = {({ const Value t177028[] = {Value((num(x_76636) - 5.0)), Value(346.0), add(x_76636, Value(5.0)), Value(350.0), Value(1.4)}; call(G.bx_3162, undefined, t177028, uint32_t(5)); }), TX(1410)}; invoke(t177026, NM(154), SITE(115703), t177027, uint32_t(2)); }); });
}
(void)({ Value t177030 = ({ const Value t177029[] = {listed({Value(74.0), Value(82.0), Value(4.0)}), listed({Value(112.0), Value(86.0), Value(7.0)}), listed({Value(120.0), Value(112.0), Value(9.0)}), listed({Value(82.0), Value(106.0), Value(5.0)})}; call(G.pp_3161, undefined, t177029, uint32_t(4)); }); f4036(P14_76633, t177030, Value(82.0), Value(112.0), Value(90.0), Value(94.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t177031 = P14_76633; ({ const Value t177032[] = {({ const Value t177033[] = {Value(106.0), Value(98.0), Value(5.4)}; call(G.ov_3163, undefined, t177033, uint32_t(3)); }), Value(0.7), TX(2336), Value(0.7)}; invoke(t177031, NM(1709), SITE(115704), t177032, uint32_t(4)); }); });
(void)({ const Value t177034 = P14_76633; ({ const Value t177035[] = {TX(1711), ({ const Value t177036[] = {listed({Value(113.0), Value(88.0), Value(3.0)}), listed({Value(124.0), Value(92.0), Value(3.0)}), listed({Value(123.0), Value(112.0), Value(4.0)}), listed({Value(118.0), Value(108.0), Value(2.0)})}; call(G.pp_3161, undefined, t177036, uint32_t(4)); })}; invoke(t177034, NM(217), SITE(115705), t177035, uint32_t(2)); }); });
Value g_76634 = ({ const Value t177037[] = {Value(74.0), Value(56.0), Value(104.0), Value(62.0), Value(6.0), Value(0.0), Value(1.4)}; call(G.pan_3164, undefined, t177037, uint32_t(7)); });
(void)({ const Value t177038[] = {P14_76633, g_76634, Value(74.0), Value(105.0)}; call(G.hole2_3187, undefined, t177038, uint32_t(4)); });
(void)({ const Value t177039[] = {P14_76633, Value(76.0), Value(104.0), Value(5.0), Value(54.0), Value(60.0), TX(2336), Value(0.7), Value(2.0)}; call(G.slats_3186, undefined, t177039, uint32_t(9)); });
(void)({ const Value t177040 = P14_76633; ({ const Value t177041[] = {g_76634, Value(1.2), TX(2336), Value(0.9)}; invoke(t177040, NM(156), SITE(115706), t177041, uint32_t(4)); }); });
(void)({ const Value t177042[] = {P14_76633, Value(36.0), Value(66.0), TX(1430), Value(126.0), Value(121.0)}; call(G.bump2_5881, undefined, t177042, uint32_t(6)); });
(void)({ const Value t177043 = P14_76633; ({ const Value t177044[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t177043, NM(542), SITE(115707), t177044, uint32_t(4)); }); });
(void)({ const Value t177045 = P14_76633; ({ const Value t177046[] = {({ const Value t177047[] = {Value(94.0), Value(50.0), Value(7.0), Value(5.0)}; call(G.ov_3163, undefined, t177047, uint32_t(4)); }), TX(1408)}; invoke(t177045, NM(169), SITE(115708), t177046, uint32_t(2)); }); });
(void)f4048(P14_76633, 94.0, 50.0, 4.4);
return undefined;
}
// lid2 106384
Value w12940(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76681 = c[0]; Value y_76682 = c[1]; Value col_76683 = c[2]; Value front5_76684 = c[3]; Value t177213 = c[4]; if (t177213.undef()) t177213 = TX(2304); Value stripe_76685 = t177213; Value t177214 = c[5]; if (t177214.undef()) t177214 = Value(12.6); Value r_76686 = t177214; 
(void)({ const Value t177215 = P14_76681; ({ const Value t177216[] = {({ const Value t177217[] = {Value((-7.0)), Value((num(y_76682) - 18.0)), Value(7.0), Value((num(y_76682) - 6.0)), Value(3.0)}; call(G.bx_3162, undefined, t177217, uint32_t(5)); }), listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t177215, NM(154), SITE(115766), t177216, uint32_t(2)); }); });
Value d_76687 = ({ const Value t177218[] = {listed({Value(((-num(r_76686)) * 0.78)), Value((num(y_76682) - (num(r_76686) * 1.12))), Value(5.0)}), listed({Value((num(r_76686) * 0.78)), Value((num(y_76682) - (num(r_76686) * 1.12))), Value(5.0)}), listed({r_76686, Value((num(y_76682) - 1.0)), Value(9.0)}), listed({Value((num(r_76686) * 0.86)), add(y_76682, Value((num(r_76686) * 0.9))), Value(10.0)}), listed({Value(0.0), add(y_76682, Value((num(r_76686) * 1.36))), Value(14.0)}), listed({Value(((-num(r_76686)) * 0.86)), add(y_76682, Value((num(r_76686) * 0.9))), Value(10.0)}), listed({Value((-num(r_76686))), Value((num(y_76682) - 1.0)), Value(9.0)})}; call(G.pp_3161, undefined, t177218, uint32_t(7)); });
(void)({ const Value t177219 = P14_76681; ({ const Value t177220[] = {d_76687, col_76683}; invoke(t177219, NM(154), SITE(115767), t177220, uint32_t(2)); }); });
if (!truthy(front5_76684)) {
{
(void)({ const Value t177221 = P14_76681; ({ const Value t177222[] = {({ const Value t177223[] = {Value((-1.8)), Value((num(y_76682) - num(r_76686))), Value(1.8), add(y_76682, Value((num(r_76686) * 1.1))), Value(1.0)}; call(G.bx_3162, undefined, t177223, uint32_t(5)); }), stripe_76685, Value(0.8)}; invoke(t177221, NM(154), SITE(115768), t177222, uint32_t(3)); }); });
(void)({ const Value t177224 = P14_76681; ({ const Value t177225[] = {({ const Value t177226[] = {Value(((-num(r_76686)) * 0.7)), Value((num(y_76682) - (num(r_76686) * 1.05))), Value((num(r_76686) * 0.7)), Value((num(y_76682) - (num(r_76686) * 0.72))), Value(2.0)}; call(G.bx_3162, undefined, t177226, uint32_t(5)); }), TX(1408), Value(0.6)}; invoke(t177224, NM(154), SITE(115769), t177225, uint32_t(3)); }); });
}
}
(void)({ const Value t177227 = P14_76681; ({ const Value t177228[] = {d_76687, Value((num(y_76682) - (num(r_76686) * 1.2))), add(y_76682, Value((num(r_76686) * 1.2))), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.55), TX(1408), Value(0.0)}), listed({Value(0.8), TX(1551), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t177227, NM(192), SITE(115770), t177228, uint32_t(4)); }); });
if (truthy(front5_76684)) {
{
Value v_76688 = ({ const Value t177229[] = {Value((num(y_76682) - 4.6)), Value((num(r_76686) * 0.82)), add(y_76682, Value(5.0)), Value((num(r_76686) * 0.84)), Value(4.0), Value((-0.6)), Value(0.8)}; call(G.pan_3164, undefined, t177229, uint32_t(7)); });
(void)({ const Value t177230 = P14_76681; ({ const Value t177231[] = {v_76688, listed({Value(18.0), Value(23.0), Value(27.0)})}; invoke(t177230, NM(154), SITE(115771), t177231, uint32_t(2)); }); });
(void)({ const Value t177232 = P14_76681; ({ const Value t177233[] = {v_76688, Value((num(y_76682) - 5.0)), add(y_76682, Value(6.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), G.SKY3_3172, Value(0.3)}), listed({Value(1.0), listed({Value(140.0), Value(156.0), Value(166.0)}), Value(0.55)})})}; invoke(t177232, NM(192), SITE(115772), t177233, uint32_t(4)); }); });
(void)({ const Value t177234 = P14_76681; ({ const Value t177235[] = {v_76688, Value(0.6), TX(1408), Value(0.8)}; invoke(t177234, NM(156), SITE(115773), t177235, uint32_t(4)); }); });
for (Walk t177236(listed({Value(0.0)})); t177236.next();) { Value x_76689 = t177236.now();
(void)({ const Value t177237 = P14_76681; ({ const Value t177238[] = {({ const Value t177239[] = {Value((-4.0)), Value((num(y_76682) - (num(r_76686) * 0.92))), Value(4.0), Value((num(y_76682) - (num(r_76686) * 0.78))), Value(0.6)}; call(G.bx_3162, undefined, t177239, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t177237, NM(154), SITE(115774), t177238, uint32_t(3)); }); });
}
}
}
(void)({ const Value t177240 = P14_76681; ({ const Value t177241[] = {d_76687, Value(0.5), TX(1408), Value(0.6)}; invoke(t177240, NM(156), SITE(115775), t177241, uint32_t(4)); }); });
return undefined;
}
// front 106641
Value w12952(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76726 = c[0]; 
Value sk_76727 = listed({Value(146.0), Value(102.0), Value(74.0)});
(void)({ const Value t177629[] = {P14_76726, listed({Value(18.0), Value(126.0)}), listed({Value(30.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_76727, Value(7.4), sk_76727}; call(G.arm_3267, undefined, t177629, uint32_t(7)); });
(void)({ const Value t177630[] = {P14_76726, Value(74.0), Value(132.0), Value(16.0), Value(21.0), TX(2349)}; call(G.trunk2_3268, undefined, t177630, uint32_t(6)); });
(void)({ const Value t177631 = P14_76726; ({ const Value t177632[] = {TX(8275), Value(10.4), TX(2349), Value(1.0)}; invoke(t177631, NM(1709), SITE(115918), t177632, uint32_t(4)); }); });
(void)({ const Value t177633 = P14_76726; ({ const Value t177634[] = {TX(8276), Value(0.7), TX(1408), Value(0.5)}; invoke(t177633, NM(156), SITE(115919), t177634, uint32_t(4)); }); });
(void)({ const Value t177635[] = {P14_76726, listed({Value(12.0), Value(76.0)}), listed({Value(23.0), Value(66.0)}), listed({Value(19.0), Value(30.0)}), G.JEANS_3265, Value(13.0)}; call(G.leg_3266, undefined, t177635, uint32_t(6)); });
(void)({ const Value t177636[] = {P14_76726, Value(22.0), Value(11.0)}; call(G.tyre_3263, undefined, t177636, uint32_t(3)); });
Value s2_76728 = ({ const Value t177637[] = {listed({Value((-13.0)), Value(34.0), Value(5.0)}), listed({Value(13.0), Value(34.0), Value(5.0)}), listed({Value(23.0), Value(56.0), Value(9.0)}), listed({Value(18.0), Value(86.0), Value(8.0)}), listed({Value(8.0), Value(93.0), Value(4.0)}), listed({Value((-8.0)), Value(93.0), Value(4.0)}), listed({Value((-18.0)), Value(86.0), Value(8.0)}), listed({Value((-23.0)), Value(56.0), Value(9.0)})}; call(G.pp_3161, undefined, t177637, uint32_t(8)); });
(void)({ const Value t177638 = P14_76726; ({ const Value t177639[] = {s2_76728, TX(1430)}; invoke(t177638, NM(154), SITE(115920), t177639, uint32_t(2)); }); });
(void)({ const Value t177640 = P14_76726; ({ const Value t177641[] = {s2_76728, Value(34.0), Value(93.0), listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(0.5), G.SH_3170, Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t177640, NM(192), SITE(115921), t177641, uint32_t(4)); }); });
(void)({ const Value t177642 = P14_76726; ({ const Value t177643[] = {s2_76728, Value((-23.0)), Value(23.0), listed({listed({Value(0.0), G.SH_3170, Value(0.34)}), listed({Value(0.3), G.SH_3170, Value(0.0)}), listed({Value(0.7), G.SH_3170, Value(0.0)}), listed({Value(1.0), G.SH_3170, Value(0.34)})})}; invoke(t177642, NM(1708), SITE(115922), t177643, uint32_t(4)); }); });
(void)({ const Value t177644 = P14_76726; ({ const Value t177645[] = {s2_76728, Value(0.6), TX(2299), Value(0.7)}; invoke(t177644, NM(156), SITE(115923), t177645, uint32_t(4)); }); });
(void)({ const Value t177646 = P14_76726; ({ const Value t177647[] = {({ const Value t177648[] = {Value((-3.0)), Value(52.0), Value(3.0), Value(84.0), Value(2.0)}; call(G.bx_3162, undefined, t177648, uint32_t(5)); }), TX(2349), Value(0.8)}; invoke(t177646, NM(154), SITE(115924), t177647, uint32_t(3)); }); });
(void)({ const Value t177649 = P14_76726; ({ const Value t177650[] = {({ const Value t177651[] = {Value(8.0), Value(60.0), Value(14.0), Value(63.0), Value(1.0)}; call(G.bx_3162, undefined, t177651, uint32_t(5)); }), TX(1408), Value(0.5)}; invoke(t177649, NM(169), SITE(115925), t177650, uint32_t(3)); }); });
Value f3_76729 = TX(8277);
(void)({ const Value t177652 = P14_76726; ({ const Value t177653[] = {f3_76729, TX(1430)}; invoke(t177652, NM(154), SITE(115926), t177653, uint32_t(2)); }); });
(void)({ const Value t177654 = P14_76726; ({ const Value t177655[] = {f3_76729, Value(0.5), TX(2299), Value(0.7)}; invoke(t177654, NM(156), SITE(115927), t177655, uint32_t(4)); }); });
(void)({ const Value t177656 = P14_76726; ({ const Value t177657[] = {TX(8278), Value(2.6), TX(2317), Value(1.0)}; invoke(t177656, NM(1709), SITE(115928), t177657, uint32_t(4)); }); });
(void)({ const Value t177658[] = {P14_76726, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_3272, undefined, t177658, uint32_t(4)); });
Value h4_76730 = ({ const Value t177659[] = {listed({Value((-15.0)), Value(90.0), Value(5.0)}), listed({Value(15.0), Value(90.0), Value(5.0)}), listed({Value(13.0), Value(106.0), Value(6.0)}), listed({Value((-13.0)), Value(106.0), Value(6.0)})}; call(G.pp_3161, undefined, t177659, uint32_t(4)); });
(void)({ const Value t177660 = P14_76726; ({ const Value t177661[] = {h4_76730, TX(1430)}; invoke(t177660, NM(154), SITE(115929), t177661, uint32_t(2)); }); });
(void)({ const Value t177662 = P14_76726; ({ const Value t177663[] = {h4_76730, Value(90.0), Value(106.0), listed({listed({Value(0.0), G.SH_3170, Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t177662, NM(192), SITE(115930), t177663, uint32_t(4)); }); });
(void)({ const Value t177664 = P14_76726; ({ const Value t177665[] = {h4_76730, Value(0.5), TX(2299), Value(0.7)}; invoke(t177664, NM(156), SITE(115931), t177665, uint32_t(4)); }); });
(void)({ const Value t177666 = P14_76726; ({ const Value t177667[] = {({ const Value t177668[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov_3163, undefined, t177668, uint32_t(3)); }), TX(1407)}; invoke(t177666, NM(154), SITE(115932), t177667, uint32_t(2)); }); });
(void)({ const Value t177669 = P14_76726; ({ const Value t177670[] = {({ const Value t177671[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov_3163, undefined, t177671, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t177669, NM(156), SITE(115933), t177670, uint32_t(4)); }); });
(void)({ const Value t177672 = P14_76726; ({ const Value t177673[] = {TX(166), glue({TX(8279)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t177672, NM(217), SITE(115934), t177673, uint32_t(3)); }); });
(void)({ const Value t177674 = P14_76726; ({ const Value t177675[] = {TX(1711), ({ const Value t177676[] = {Value(16.0), Value(74.0), Value(3.8), Value(3.0)}; call(G.ov_3163, undefined, t177676, uint32_t(4)); })}; invoke(t177674, NM(217), SITE(115935), t177675, uint32_t(2)); }); });
(void)({ const Value t177677[] = {P14_76726, Value(145.0), Value(1.0), sk_76727, listed({Value(190.0), Value(60.0), Value(48.0)})}; call(G.head3_3270, undefined, t177677, uint32_t(5)); });
return undefined;
}
// lid 107054
Value w12978(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76798 = c[0]; 
(void)({ const Value t178131 = P14_76798; ({ const Value t178132[] = {({ const Value t178133[] = {Value((-92.0)), Value(108.0), Value(92.0), Value(122.0)}; call(G.bx_3162, undefined, t178133, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178131, NM(154), SITE(116088), t178132, uint32_t(3)); }); });
return undefined;
}
// front 108353
Value w13072(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77071 = c[0]; 
Value B8_77072 = ({ const Value t180100[] = {G.S32_3301, TX(8643)}; call(G.hull4_3293, undefined, t180100, uint32_t(2)); });
(void)({ const Value t180101 = P14_77071; ({ const Value t180102[] = {Value(81.6), Value(32.8), Value(24.5)}; invoke(t180101, NM(513), SITE(116725), t180102, uint32_t(3)); }); });
(void)({ const Value t180103 = P14_77071; ({ const Value t180104[] = {({ const Value t180105[] = {TX(8644)}; call(G.m_3292, undefined, t180105, uint32_t(1)); }), TX(1408)}; invoke(t180103, NM(154), SITE(116726), t180104, uint32_t(2)); }); });
(void)({ const Value t180106 = P14_77071; ({ const Value t180107[] = {B8_77072}; invoke(t180106, NM(154), SITE(116727), t180107, uint32_t(1)); }); });
(void)({ const Value t180108[] = {P14_77071, B8_77072, Value(192.4), Value(116.5), Value(16.0), Value(56.0)}; call(G.round10_3296, undefined, t180108, uint32_t(6)); });
(void)({ const Value t180109 = P14_77071; ({ const Value t180110[] = {({ const Value t180111[] = {TX(8645)}; call(G.m_3292, undefined, t180111, uint32_t(1)); }), TX(1408)}; invoke(t180109, NM(154), SITE(116728), t180110, uint32_t(2)); }); });
(void)({ const Value t180112 = P14_77071; ({ const Value t180113[] = {({ const Value t180114[] = {TX(8646)}; call(G.m_3292, undefined, t180114, uint32_t(1)); }), Value(80.0), Value(114.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t180112, NM(192), SITE(116729), t180113, uint32_t(4)); }); });
(void)({ const Value t180115 = P14_77071; ({ const Value t180116[] = {({ const Value t180117[] = {TX(8647)}; call(G.s_3291, undefined, t180117, uint32_t(1)); }), Value(0.6), TX(1408), Value(0.85)}; invoke(t180115, NM(156), SITE(116730), t180116, uint32_t(4)); }); });
(void)({ const Value t180118 = P14_77071; ({ const Value t180119[] = {({ const Value t180120[] = {TX(8648)}; call(G.m_3292, undefined, t180120, uint32_t(1)); }), TX(1408), Value(0.55)}; invoke(t180118, NM(154), SITE(116731), t180119, uint32_t(3)); }); });
(void)({ const Value t180121 = P14_77071; ({ const Value t180122[] = {({ const Value t180123[] = {TX(8649)}; call(G.s_3291, undefined, t180123, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t180121, NM(1709), SITE(116732), t180122, uint32_t(4)); }); });
Value K_77073 = ({ const Value t180124[] = {TX(8650)}; call(G.m_3292, undefined, t180124, uint32_t(1)); });
(void)({ const Value t180125 = P14_77071; ({ const Value t180126[] = {K_77073, Value(49.0), Value(81.0), listed({listed({Value(0.0), TX(1400), Value(0.12)}), listed({Value(0.4), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.42)})})}; invoke(t180125, NM(192), SITE(116733), t180126, uint32_t(4)); }); });
(void)({ const Value t180127 = P14_77071; ({ const Value t180128[] = {({ const Value t180129[] = {TX(8651)}; call(G.s_3291, undefined, t180129, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.85)}; invoke(t180127, NM(156), SITE(116734), t180128, uint32_t(4)); }); });
(void)({ const Value t180130 = P14_77071; ({ const Value t180131[] = {({ const Value t180132[] = {TX(8652)}; call(G.s_3291, undefined, t180132, uint32_t(1)); }), Value(55.0), Value(77.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1400), Value(0.5)})})}; invoke(t180130, NM(1710), SITE(116735), t180131, uint32_t(4)); }); });
(void)({ const Value t180133 = P14_77071; ({ const Value t180134[] = {({ const Value t180135[] = {TX(8653)}; call(G.s_3291, undefined, t180135, uint32_t(1)); }), Value(0.5), TX(1339), Value(0.5)}; invoke(t180133, NM(1709), SITE(116736), t180134, uint32_t(4)); }); });
(void)({ const Value t180136 = P14_77071; ({ const Value t180137[] = {({ const Value t180138[] = {TX(8654)}; call(G.s_3291, undefined, t180138, uint32_t(1)); }), Value(60.0), Value(86.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.5), TX(1339), Value(0.14)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t180136, NM(1710), SITE(116737), t180137, uint32_t(4)); }); });
(void)({ const Value t180139 = P14_77071; ({ const Value t180140[] = {({ const Value t180141[] = {TX(8655)}; call(G.s_3291, undefined, t180141, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t180139, NM(1709), SITE(116738), t180140, uint32_t(4)); }); });
Value L2_77074 = ({ const Value t180142[] = {TX(8656)}; call(G.s_3291, undefined, t180142, uint32_t(1)); });
(void)({ const Value t180143 = P14_77071; ({ const Value t180144[] = {L2_77074, TX(1408)}; invoke(t180143, NM(169), SITE(116739), t180144, uint32_t(2)); }); });
(void)({ const Value t180145 = P14_77071; ({ const Value t180146[] = {({ const Value t180147[] = {TX(8657)}; call(G.s_3291, undefined, t180147, uint32_t(1)); }), listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t180145, NM(169), SITE(116740), t180146, uint32_t(2)); }); });
(void)({ const Value t180148 = P14_77071; ({ const Value t180149[] = {({ const Value t180150[] = {TX(8657)}; call(G.s_3291, undefined, t180150, uint32_t(1)); }), Value(48.0), Value(63.0), listed({listed({Value(0.0), listed({Value(110.0), Value(120.0), Value(128.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.5)})})}; invoke(t180148, NM(1710), SITE(116741), t180149, uint32_t(4)); }); });
(void)({ const Value t180151 = P14_77071; ({ const Value t180152[] = {TX(166), ({ const Value t180153[] = {Value(75.0), Value(57.6), Value(2.3)}; call(G.ring3_3294, undefined, t180153, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t180151, NM(217), SITE(116742), t180152, uint32_t(3)); }); });
(void)({ const Value t180154 = P14_77071; ({ const Value t180155[] = {TX(166), ({ const Value t180156[] = {Value(61.6), Value(52.8), Value(2.1)}; call(G.ring3_3294, undefined, t180156, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t180154, NM(217), SITE(116743), t180155, uint32_t(3)); }); });
(void)({ const Value t180157 = P14_77071; ({ const Value t180158[] = {TX(8000), ({ const Value t180159[] = {TX(8658)}; call(G.s_3291, undefined, t180159, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t180157, NM(217), SITE(116744), t180158, uint32_t(3)); }); });
(void)({ const Value t180160 = P14_77071; ({ const Value t180161[] = {TX(8000), ({ const Value t180162[] = {TX(8659)}; call(G.s_3291, undefined, t180162, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t180160, NM(217), SITE(116745), t180161, uint32_t(3)); }); });
(void)({ const Value t180163 = P14_77071; ({ const Value t180164[] = {TX(1711), ({ const Value t180165[] = {TX(8660)}; call(G.s_3291, undefined, t180165, uint32_t(1)); }), listed({Value(150.0), Value(130.0), Value(108.0)})}; invoke(t180163, NM(217), SITE(116746), t180164, uint32_t(3)); }); });
(void)({ const Value t180166[] = {P14_77071, B8_77072, Value(32.0), Value(44.0), TX(1339), Value(0.3)}; call(G.band3_3297, undefined, t180166, uint32_t(6)); });
(void)({ const Value t180167 = P14_77071; ({ const Value t180168[] = {({ const Value t180169[] = {TX(8661)}; call(G.m_3292, undefined, t180169, uint32_t(1)); }), Value(31.0), Value(44.0), listed({listed({Value(0.0), TX(1400), Value(0.32)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t180167, NM(192), SITE(116747), t180168, uint32_t(4)); }); });
(void)({ const Value t180170 = P14_77071; ({ const Value t180171[] = {({ const Value t180172[] = {TX(8662)}; call(G.s_3291, undefined, t180172, uint32_t(1)); }), Value(0.3), TX(1339), Value(0.45)}; invoke(t180170, NM(156), SITE(116748), t180171, uint32_t(4)); }); });
Value M6_77075 = ({ const Value t180173[] = {TX(8663)}; call(G.m_3292, undefined, t180173, uint32_t(1)); });
(void)({ const Value t180174 = P14_77071; ({ const Value t180175[] = {M6_77075, TX(1408)}; invoke(t180174, NM(154), SITE(116749), t180175, uint32_t(2)); }); });
(void)({ const Value t180176 = P14_77071; ({ const Value t180177[] = {M6_77075, Value(0.4), TX(2299), Value(0.8)}; invoke(t180176, NM(156), SITE(116750), t180177, uint32_t(4)); }); });
(void)({ const Value t180178 = P14_77071; ({ const Value t180179[] = {({ const Value t180180[] = {TX(8664)}; call(G.s_3291, undefined, t180180, uint32_t(1)); }), Value(18.0), Value(38.0), listed({listed({Value(0.0), listed({Value(15.0), Value(17.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t180178, NM(1710), SITE(116751), t180179, uint32_t(4)); }); });
{ double r_77077 = 0.0;
for (; (r_77077 < 8.0); (r_77077 = (r_77077 + 1.0))) {
{ double q2_77078 = 0.0;
for (; (q2_77078 < 12.0); (q2_77078 = (q2_77078 + 1.0))) {
{
double x_77079 = (40.0 + (q2_77078 * 3.8)); double y_77080 = ({ double t180183 = (20.6 + (r_77077 * 2.2)); (t180183 + (truthy(double(i32(q2_77078) & i32(1.0))) ? 1.1 : 0.0)); });
if (((((y_77080 < (28.6 - ((x_77079 - 38.0) * 0.47))) || (y_77080 > (29.4 + ((x_77079 - 38.0) * 0.2)))) || (x_77079 > (83.4 - (Jmax(0.0, (y_77080 - 25.0)) * 0.86)))) || (y_77080 < 21.6))) {
continue;
}
(void)({ const Value t180184 = P14_77071; ({ const Value t180185[] = {glue({TX(2295), Value((x_77079 - 1.4)), TX(25), Value((y_77080 + 1.1)), TX(2296), Value((x_77079 + 1.4)), TX(25), Value((y_77080 + 1.1)), TX(2296), Value((x_77079 + 2.4)), TX(25), Value(y_77080), TX(2296), Value((x_77079 + 1.4)), TX(25), Value((y_77080 - 1.1)), TX(2296), Value((x_77079 - 1.4)), TX(25), Value((y_77080 - 1.1)), TX(2296), Value((x_77079 - 2.4)), TX(25), Value(y_77080), TX(2297)}), Value(0.3), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t180184, NM(1709), SITE(116752), t180185, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t180186 = P14_77071; ({ const Value t180187[] = {({ const Value t180188[] = {TX(8665)}; call(G.m_3292, undefined, t180188, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(28.0)})}; invoke(t180186, NM(154), SITE(116753), t180187, uint32_t(2)); }); });
{ double x_77081 = 2.0;
for (; (x_77081 < 32.0); (void)(x_77081 = (x_77081 + 3.0))) {
(void)({ const Value t180190 = P14_77071; ({ const Value t180191[] = {glue({TX(2295), Value(x_77081), TX(8666)}), Value(0.25), listed({Value(72.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t180190, NM(1709), SITE(116754), t180191, uint32_t(4)); }); });
} }
(void)({ const Value t180192 = P14_77071; ({ const Value t180193[] = {({ const Value t180194[] = {TX(8667)}; call(G.s_3291, undefined, t180194, uint32_t(1)); }), Value(0.8), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.9)}; invoke(t180192, NM(1709), SITE(116755), t180193, uint32_t(4)); }); });
{ double y_77082 = 17.0;
for (; (y_77082 < 24.6); (void)(y_77082 = (y_77082 + 2.2))) {
(void)({ const Value t180196 = P14_77071; ({ const Value t180197[] = {glue({TX(2295), Value((-(48.0 - ((y_77082 - 14.0) * 1.5)))), TX(25), Value(y_77082), TX(8427), Value((48.0 - ((y_77082 - 14.0) * 1.5)))}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t180196, NM(156), SITE(116756), t180197, uint32_t(4)); }); });
} }
{ double x_77083 = 3.0;
for (; (x_77083 < 44.0); (void)(x_77083 = (x_77083 + 4.0))) {
(void)({ const Value t180199 = P14_77071; ({ const Value t180200[] = {glue({TX(2295), Value(x_77083), TX(8668), Value(Jmin(24.4, (15.6 + ((46.0 - x_77083) * 0.66))))}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.5)}; invoke(t180199, NM(1709), SITE(116757), t180200, uint32_t(4)); }); });
} }
Value F6_77076 = ({ const Value t180201[] = {TX(8669)}; call(G.s_3291, undefined, t180201, uint32_t(1)); });
(void)({ const Value t180202 = P14_77071; ({ const Value t180203[] = {F6_77076}; invoke(t180202, NM(169), SITE(116758), t180203, uint32_t(1)); }); });
(void)({ const Value t180204 = P14_77071; ({ const Value t180205[] = {F6_77076, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(1400), Value(0.45)}), listed({Value(0.35), TX(1400), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t180204, NM(1710), SITE(116759), t180205, uint32_t(4)); }); });
(void)({ const Value t180206 = P14_77071; ({ const Value t180207[] = {({ const Value t180208[] = {TX(8670)}; call(G.s_3291, undefined, t180208, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.7)}; invoke(t180206, NM(1709), SITE(116760), t180207, uint32_t(4)); }); });
(void)({ const Value t180209 = P14_77071; ({ const Value t180210[] = {({ const Value t180211[] = {TX(8671)}; call(G.s_3291, undefined, t180211, uint32_t(1)); }), Value(0.35), TX(1339), Value(0.5)}; invoke(t180209, NM(1709), SITE(116761), t180210, uint32_t(4)); }); });
(void)({ const Value t180212 = P14_77071; ({ const Value t180213[] = {Value(0.0), Value(38.4), Value(46.0), Value(10.0)}; invoke(t180212, NM(542), SITE(116762), t180213, uint32_t(4)); }); });
(void)({ const Value t180214 = P14_77071; ({ const Value t180215[] = {({ const Value t180216[] = {TX(8672)}; call(G.m_3292, undefined, t180216, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t180214, NM(154), SITE(116763), t180215, uint32_t(2)); }); });
(void)({ const Value t180217 = P14_77071; ({ const Value t180218[] = {({ const Value t180219[] = {TX(8673)}; call(G.s_3291, undefined, t180219, uint32_t(1)); }), Value(0.4), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)}; invoke(t180217, NM(156), SITE(116764), t180218, uint32_t(4)); }); });
return undefined;
}
// function 108423
Value w13076(const Call& c) { (void)c;   const Value x_77088 = c.fn->held_()[0]; const Value z_77090 = c.fn->held_()[1]; const Value y_77089 = c.fn->held_()[2];  Value t_77095 = c[0]; 
Value h4_77096 = ({ const Value t180321 = t_77095; ({ const Value t180322[] = {TX(1380)}; invoke(t180321, NM(1028), SITE(116800), t180322, uint32_t(1)); }); }); const Value t180329 = listOf(({ const Value t180327 = ({ const Value t180325 = ({ const Value t180323 = t_77095; ({ const Value t180324[] = {TX(1380), TX(26)}; invoke(t180323, NM(1497), SITE(116801), t180324, uint32_t(2)); }); }); ({ const Value t180326[] = {TX(25)}; invoke(t180325, NM(45), SITE(116802), t180326, uint32_t(1)); }); }); ({ const Value t180328[] = {global(NM(1012), SITE(116803))}; invoke(t180327, NM(41), SITE(116804), t180328, uint32_t(1)); }); })); Value a2_77097 = element(t180329, 0.0); Value b_77098 = element(t180329, 1.0);
return glue({add(x_77088, Value((num(a2_77097) * num(z_77090)))), TX(25), add(y_77089, Value((num(b_77098) * num(z_77090)))), (truthy(h4_77096) ? TX(1380) : TX(26))});
}
// list 109927
Value w13120(const Call& c) { (void)c;     Value s2_77486 = c[0]; 
return ({ const Value t183322 = ({ const Value t183320 = ({ const Value t183319 = s2_77486; invoke(t183319, NM(1025), SITE(117847), nullptr, uint32_t(0)); }); ({ const Value t183321[] = {regex(TX(1372), "")}; invoke(t183320, NM(45), SITE(117848), t183321, uint32_t(1)); }); }); ({ const Value t183323[] = {Value(function(w13121, "", 1, {}, 2))}; invoke(t183322, NM(41), SITE(117849), t183323, uint32_t(1)); }); });
}
// hat2 110053
Value w13156(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77651 = c[0]; Value y_77652 = c[1]; Value front5_77653 = c[2]; Value peak3_77654 = c[3]; 
if (truthy(get(get(P14_77651, NM(80), SITE(117921)), NM(514), SITE(117922)))) {
return undefined;
}
Value c2_77655 = listed({Value(169.0), Value(178.0), Value(184.0)}); Value d_77656 = ({ const Value t183569[] = {glue({TX(8615), Value((num(y_77652) - 13.4)), TX(9258), Value((num(y_77652) - 13.0)), TX(9259), Value((num(y_77652) - 10.0)), TX(9260), Value((num(y_77652) - 3.0)), TX(9261), add(y_77652, Value(4.0)), TX(2347), add(y_77652, Value(11.0)), TX(9262), add(y_77652, Value(14.0)), TX(2344), add(y_77652, Value(14.8))})}; call(G.half2_3316, undefined, t183569, uint32_t(1)); });
(void)({ const Value t183570 = P14_77651; ({ const Value t183571[] = {d_77656, c2_77655}; invoke(t183570, NM(154), SITE(117923), t183571, uint32_t(2)); }); });
(void)({ const Value t183572 = P14_77651; ({ const Value t183573[] = {d_77656, Value((num(y_77652) - 13.0)), add(y_77652, Value(15.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.75)}), listed({Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.3)}), listed({Value(0.7), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t183572, NM(192), SITE(117924), t183573, uint32_t(4)); }); });
(void)({ const Value t183574 = P14_77651; ({ const Value t183575[] = {d_77656, Value((-12.4)), Value(12.4), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.6)}), listed({Value(0.25), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.0)}), listed({Value(0.75), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.6)})})}; invoke(t183574, NM(1708), SITE(117925), t183575, uint32_t(4)); }); });
(void)({ const Value t183576 = P14_77651; ({ const Value t183577[] = {d_77656, Value(0.4), TX(1408), Value(0.6)}; invoke(t183576, NM(156), SITE(117926), t183577, uint32_t(4)); }); });
if (!truthy(front5_77653)) {
{
(void)({ const Value t183578 = P14_77651; ({ const Value t183579[] = {({ const Value t183580[] = {glue({TX(8615), Value((num(y_77652) - 13.6)), TX(9258), Value((num(y_77652) - 13.2)), TX(9259), Value((num(y_77652) - 10.2)), TX(9263), Value((num(y_77652) - 10.6)), TX(2344), Value((num(y_77652) - 11.6))})}; call(G.half2_3316, undefined, t183580, uint32_t(1)); }), TX(1408), Value(0.85)}; invoke(t183578, NM(154), SITE(117927), t183579, uint32_t(3)); }); });
return undefined;
}
}
Value v_77657 = ({ const Value t183581[] = {glue({TX(8615), Value((num(y_77652) - 5.4)), TX(9264), Value((num(y_77652) - 5.0)), TX(9265), Value((num(y_77652) - 3.0)), TX(9266), add(y_77652, Value(1.0)), TX(9265), add(y_77652, Value(5.4)), TX(9264), add(y_77652, Value(7.0)), TX(2344), add(y_77652, Value(7.4))})}; call(G.half2_3316, undefined, t183581, uint32_t(1)); });
(void)({ const Value t183582 = P14_77651; ({ const Value t183583[] = {v_77657, listed({Value(14.0), Value(18.0), Value(21.0)})}; invoke(t183582, NM(154), SITE(117928), t183583, uint32_t(2)); }); });
(void)({ const Value t183584 = P14_77651; ({ const Value t183585[] = {v_77657, Value((num(y_77652) - 5.0)), add(y_77652, Value(7.4)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(0.6), listed({Value(80.0), Value(96.0), Value(106.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(120.0), Value(140.0), Value(152.0)}), Value(0.5)})})}; invoke(t183584, NM(192), SITE(117929), t183585, uint32_t(4)); }); });
(void)({ const Value t183586 = P14_77651; ({ const Value t183587[] = {v_77657, Value(0.5), TX(1408), Value(0.7)}; invoke(t183586, NM(156), SITE(117930), t183587, uint32_t(4)); }); });
(void)({ const Value t183588 = P14_77651; ({ const Value t183589[] = {({ const Value t183590[] = {glue({TX(8615), Value((num(y_77652) - 10.4)), TX(9267), Value((num(y_77652) - 10.2)), TX(9268), Value((num(y_77652) - 8.8)), TX(2344), Value((num(y_77652) - 8.6))})}; call(G.half2_3316, undefined, t183590, uint32_t(1)); }), TX(1408), Value(0.7)}; invoke(t183588, NM(154), SITE(117931), t183589, uint32_t(3)); }); });
if (truthy(peak3_77654)) {
{
Value q2_77658 = ({ const Value t183591[] = {glue({TX(8615), add(y_77652, Value(5.4)), TX(9269), add(y_77652, Value(4.4)), TX(9270), add(y_77652, Value(5.6)), TX(9271), add(y_77652, Value(9.0)), TX(9272), add(y_77652, Value(12.0)), TX(2344), add(y_77652, Value(13.0))})}; call(G.half2_3316, undefined, t183591, uint32_t(1)); });
(void)({ const Value t183592 = P14_77651; ({ const Value t183593[] = {q2_77658, c2_77655}; invoke(t183592, NM(154), SITE(117932), t183593, uint32_t(2)); }); });
(void)({ const Value t183594 = P14_77651; ({ const Value t183595[] = {q2_77658, add(y_77652, Value(4.0)), add(y_77652, Value(13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.8)}), listed({Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.15)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t183594, NM(192), SITE(117933), t183595, uint32_t(4)); }); });
(void)({ const Value t183596 = P14_77651; ({ const Value t183597[] = {q2_77658, Value(0.4), TX(1408), Value(0.6)}; invoke(t183596, NM(156), SITE(117934), t183597, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 113053
Value w13269(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78251 = c[0]; 
Value o_78252 = TX(10403);
(void)({ const Value t189334 = P14_78251; ({ const Value t189335[] = {o_78252, Value(3.6), listed({Value(34.0), Value(35.0), Value(37.0)}), Value(1.0)}; invoke(t189334, NM(156), SITE(119917), t189335, uint32_t(4)); }); });
(void)({ const Value t189336 = P14_78251; ({ const Value t189337[] = {TX(10404), Value(0.6), listed({Value(100.0), Value(101.0), Value(103.0)}), Value(0.5)}; invoke(t189336, NM(156), SITE(119918), t189337, uint32_t(4)); }); });
(void)({ const Value t189338 = P14_78251; ({ const Value t189339[] = {TX(10405), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t189338, NM(1709), SITE(119919), t189339, uint32_t(4)); }); });
(void)({ const Value t189340 = P14_78251; ({ const Value t189341[] = {TX(10406), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t189340, NM(1709), SITE(119920), t189341, uint32_t(4)); }); });
(void)({ const Value t189342 = P14_78251; ({ const Value t189343[] = {TX(10407), TX(1408)}; invoke(t189342, NM(169), SITE(119921), t189343, uint32_t(2)); }); });
(void)({ const Value t189344 = P14_78251; ({ const Value t189345[] = {TX(10408), Value(0.7), TX(2336), Value(0.85)}; invoke(t189344, NM(1709), SITE(119922), t189345, uint32_t(4)); }); });
for (Walk t189346(listed({listed({Value(10.0), Value(1.4)}), listed({Value(13.0), Value(1.4)}), listed({Value(10.0), Value((-1.6))}), listed({Value(13.0), Value((-1.6))})})); t189346.next();) { const Value t189347 = listOf(t189346.now()); Value x_78253 = element(t189347, 0.0); Value y_78254 = element(t189347, 1.0);
(void)({ const Value t189348 = P14_78251; ({ const Value t189349[] = {({ const Value t189350[] = {x_78253, y_78254, Value(2.2), Value(2.0), Value(0.4)}; call(G.box6_3371, undefined, t189350, uint32_t(5)); }), TX(2304)}; invoke(t189348, NM(169), SITE(119923), t189349, uint32_t(2)); }); });
}
(void)({ const Value t189351 = P14_78251; ({ const Value t189352[] = {TX(10409), TX(1408)}; invoke(t189351, NM(154), SITE(119924), t189352, uint32_t(2)); }); });
(void)({ const Value t189353 = P14_78251; ({ const Value t189354[] = {TX(10410), Value(0.9), TX(2336), Value(0.85)}; invoke(t189353, NM(1709), SITE(119925), t189354, uint32_t(4)); }); });
(void)({ const Value t189355 = P14_78251; ({ const Value t189356[] = {({ const Value t189357[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_3370, undefined, t189357, uint32_t(3)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t189355, NM(154), SITE(119926), t189356, uint32_t(2)); }); });
(void)({ const Value t189358 = P14_78251; ({ const Value t189359[] = {({ const Value t189360[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_3370, undefined, t189360, uint32_t(3)); }), Value((-8.6)), Value(5.4), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.6)})})}; invoke(t189358, NM(192), SITE(119927), t189359, uint32_t(4)); }); });
(void)({ const Value t189361 = P14_78251; ({ const Value t189362[] = {({ const Value t189363[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_3370, undefined, t189363, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t189361, NM(156), SITE(119928), t189362, uint32_t(4)); }); });
(void)({ const Value t189364 = P14_78251; ({ const Value t189365[] = {({ const Value t189366[] = {Value(0.0), Value((-1.4)), Value(2.7)}; call(G.ell_3370, undefined, t189366, uint32_t(3)); }), TX(2336), Value(0.85)}; invoke(t189364, NM(154), SITE(119929), t189365, uint32_t(3)); }); });
(void)({ const Value t189367 = P14_78251; ({ const Value t189368[] = {({ const Value t189369[] = {Value(0.0), Value((-1.4)), Value(2.2)}; call(G.ell_3370, undefined, t189369, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t189367, NM(154), SITE(119930), t189368, uint32_t(2)); }); });
return undefined;
}
// shell3 113924
Value w13312(const Call& c) { (void)c;     Value P14_78490 = c[0]; Value d_78491 = c[1]; Value hw_78492 = c[2]; Value h4_78493 = c[3]; Value t190842 = c[4]; if (t190842.undef()) t190842 = Value(object()); const Value t190843 = t190842; needObject(t190843); Value t190844 = get(t190843, NM(586), SITE(120523)); if (t190844.undef()) t190844 = Value(0.16); Value e_78494 = t190844; Value t190845 = get(t190843, NM(77), SITE(120524)); if (t190845.undef()) t190845 = Value(0.5); Value side7_78495 = t190845; Value t190846 = get(t190843, NM(1023), SITE(120525)); if (t190846.undef()) t190846 = Value(0.42); Value lo_78496 = t190846; Value t190847 = get(t190843, NM(38), SITE(120526)); if (t190847.undef()) t190847 = Value(0.28); Value top2_78497 = t190847; 
(void)({ const Value t190848 = P14_78490; ({ const Value t190849[] = {d_78491}; invoke(t190848, NM(154), SITE(120527), t190849, uint32_t(1)); }); });
(void)({ const Value t190850 = P14_78490; ({ const Value t190851[] = {d_78491, Value((-num(hw_78492))), hw_78492, listed({listed({Value(0.0), TX(1621), side7_78495}), listed({e_78494, TX(1621), Value(0.0)}), listed({Value((1.0 - num(e_78494))), TX(1621), Value(0.0)}), listed({Value(1.0), TX(1621), side7_78495})})}; invoke(t190850, NM(1708), SITE(120528), t190851, uint32_t(4)); }); });
(void)({ const Value t190852 = P14_78490; ({ const Value t190853[] = {d_78491, Value(0.0), Value((num(h4_78493) * num(lo_78496))), listed({listed({Value(0.0), TX(1621), Value(0.85)}), listed({Value(0.45), TX(1621), Value(0.4)}), listed({Value(1.0), TX(1621), Value(0.0)})})}; invoke(t190852, NM(192), SITE(120529), t190853, uint32_t(4)); }); });
(void)({ const Value t190854 = P14_78490; ({ const Value t190855[] = {d_78491, Value((num(h4_78493) * 0.5)), h4_78493, listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), top2_78497})})}; invoke(t190854, NM(192), SITE(120530), t190855, uint32_t(4)); }); });
(void)({ const Value t190856 = P14_78490; ({ const Value t190857[] = {d_78491, Value(0.5), TX(2299), Value(0.5)}; invoke(t190856, NM(156), SITE(120531), t190857, uint32_t(4)); }); });
return undefined;
}
// pane7 113931
Value w13313(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78498 = c[0]; Value frame5_78499 = c[1]; Value glass3_78500 = c[2]; Value y02_78501 = c[3]; Value y12_78502 = c[4]; Value seats2_78503 = c[5]; 
(void)({ const Value t190858 = P14_78498; ({ const Value t190859[] = {frame5_78499, TX(1408)}; invoke(t190858, NM(154), SITE(120532), t190859, uint32_t(2)); }); });
(void)({ const Value t190860 = P14_78498; ({ const Value t190861[] = {glass3_78500, y02_78501, y12_78502, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t190860, NM(192), SITE(120533), t190861, uint32_t(4)); }); });
for (Walk t190862(({ const Value t190864 = seats2_78503; truthy(t190864) ? t190864 : Value(array()); })); t190862.next();) { const Value t190863 = listOf(t190862.now()); Value x_78504 = element(t190863, 0.0); Value y_78505 = element(t190863, 1.0); Value w_78506 = element(t190863, 2.0); Value h4_78507 = element(t190863, 3.0);
(void)({ const Value t190865 = P14_78498; ({ const Value t190866[] = {({ const Value t190867[] = {x_78504, y_78505, w_78506, h4_78507, Value(3.0)}; call(G.rr_3402, undefined, t190867, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t190865, NM(169), SITE(120534), t190866, uint32_t(3)); }); });
}
return undefined;
}
// front 116247
Value w13409(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79107 = c[0]; 
Value D9_79108 = ({ const Value t194874[] = {G.F38_3443}; call(G.sym_3368, undefined, t194874, uint32_t(1)); });
(void)({ const Value t194875 = P14_79107; ({ const Value t194876[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t194875, NM(513), SITE(122074), t194876, uint32_t(3)); }); });
(void)({ const Value t194877[] = {P14_79107, Value(100.0), Value(13.0), Value(26.0)}; call(G.under5_3374, undefined, t194877, uint32_t(4)); });
(void)({ const Value t194878 = P14_79107; ({ const Value t194879[] = {({ const Value t194880[] = {Value(0.0), Value(18.0), Value(44.0), Value(9.0), Value(3.0)}; call(G.box6_3371, undefined, t194880, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t194878, NM(154), SITE(122075), t194879, uint32_t(2)); }); });
(void)({ const Value t194881 = P14_79107; ({ const Value t194882[] = {D9_79108}; invoke(t194881, NM(154), SITE(122076), t194882, uint32_t(1)); }); });
(void)({ const Value t194883[] = {P14_79107, D9_79108, Value(82.8), Value(24.0), Value(122.2)}; call(G.round11_3372, undefined, t194883, uint32_t(5)); });
Value W6_79109 = TX(11507);
(void)({ const Value t194884[] = {P14_79107, W6_79109, TX(11508), Value(86.0), Value(117.0), listed({listed({Value(33.0), Value(97.0), Value(18.0), Value(11.0)})})}; call(G.pane6_3375, undefined, t194884, uint32_t(6)); });
(void)({ const Value t194885 = P14_79107; ({ const Value t194886[] = {W6_79109, Value(0.9), TX(1407), Value(0.95)}; invoke(t194885, NM(156), SITE(122077), t194886, uint32_t(4)); }); });
(void)({ const Value t194887 = P14_79107; ({ const Value t194888[] = {W6_79109, Value(0.25), TX(2299), Value(0.45)}; invoke(t194887, NM(156), SITE(122078), t194888, uint32_t(4)); }); });
(void)({ const Value t194889 = P14_79107; ({ const Value t194890[] = {({ const Value t194891[] = {Value(0.0), Value(108.4), Value(16.0), Value(5.0), Value(1.4)}; call(G.box6_3371, undefined, t194891, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t194889, NM(154), SITE(122079), t194890, uint32_t(3)); }); });
for (Walk t194892(listed({Value((-30.0)), Value(2.0), Value(34.0)})); t194892.next();) { Value x_79116 = t194892.now();
{
(void)({ const Value t194893 = P14_79107; ({ const Value t194894[] = {glue({TX(2295), x_79116, TX(11509), Value((num(x_79116) - 21.0)), TX(11510)}), Value(0.7), TX(2336), Value(1.0)}; invoke(t194893, NM(156), SITE(122080), t194894, uint32_t(4)); }); });
(void)({ const Value t194895 = P14_79107; ({ const Value t194896[] = {glue({TX(2295), Value((num(x_79116) - 24.0)), TX(11511), Value((num(x_79116) - 2.0)), TX(11512)}), Value(0.5), TX(1408), Value(0.8)}; invoke(t194895, NM(156), SITE(122081), t194896, uint32_t(4)); }); });
}
}
Value N8_79110 = TX(11513);
(void)({ const Value t194897 = P14_79107; ({ const Value t194898[] = {N8_79110}; invoke(t194897, NM(154), SITE(122082), t194898, uint32_t(1)); }); });
(void)({ const Value t194899 = P14_79107; ({ const Value t194900[] = {N8_79110, Value(50.0), Value(89.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(0.5), TX(1339), Value(0.12)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t194899, NM(192), SITE(122083), t194900, uint32_t(4)); }); });
(void)({ const Value t194901 = P14_79107; ({ const Value t194902[] = {TX(11514), Value(0.45), TX(2299), Value(0.55)}; invoke(t194901, NM(156), SITE(122084), t194902, uint32_t(4)); }); });
(void)({ const Value t194903 = P14_79107; ({ const Value t194904[] = {TX(11515), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(1400), Value(0.04)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; invoke(t194903, NM(1710), SITE(122085), t194904, uint32_t(4)); }); });
(void)({ const Value t194905 = P14_79107; ({ const Value t194906[] = {TX(11516), Value(66.0), Value(87.0), listed({listed({Value(0.0), TX(1400), Value(0.04)}), listed({Value(1.0), TX(1400), Value(0.26)})})}; invoke(t194905, NM(1710), SITE(122086), t194906, uint32_t(4)); }); });
(void)({ const Value t194907 = P14_79107; ({ const Value t194908[] = {TX(11517), Value(72.0), Value(89.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t194907, NM(192), SITE(122087), t194908, uint32_t(4)); }); });
(void)({ const Value t194909 = P14_79107; ({ const Value t194910[] = {TX(11518), Value(76.0), Value(87.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t194909, NM(1710), SITE(122088), t194910, uint32_t(4)); }); });
{ double i_79117 = 0.0;
for (; (i_79117 < 5.0); (i_79117 = (i_79117 + 1.0))) {
(void)({ const Value t194912 = P14_79107; ({ const Value t194913[] = {glue({TX(11519), Value((80.0 + (i_79117 * 1.0))), TX(11520), Value((79.0 + (i_79117 * 0.95)))}), Value(0.4), TX(1400), Value(0.75)}; invoke(t194912, NM(1709), SITE(122089), t194913, uint32_t(4)); }); });
} }
(void)({ const Value t194914 = P14_79107; ({ const Value t194915[] = {TX(11521), Value(0.3), TX(1400), Value(0.3)}; invoke(t194914, NM(1709), SITE(122090), t194915, uint32_t(4)); }); });
Value M6_79111 = TX(11522);
(void)({ const Value t194916 = P14_79107; ({ const Value t194917[] = {TX(11523), Value(28.0), Value(56.0), listed({listed({Value(0.0), TX(1339), Value(0.4)}), listed({Value(0.5), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1400), Value(0.34)})})}; invoke(t194916, NM(192), SITE(122091), t194917, uint32_t(4)); }); });
(void)({ const Value t194918 = P14_79107; ({ const Value t194919[] = {M6_79111, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t194918, NM(154), SITE(122092), t194919, uint32_t(2)); }); });
(void)({ const Value t194920 = P14_79107; ({ const Value t194921[] = {M6_79111, Value(31.0), Value(53.0), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.8)}), listed({Value(0.4), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(1.0)})})}; invoke(t194920, NM(192), SITE(122093), t194921, uint32_t(4)); }); });
(void)({ const Value t194922 = P14_79107; ({ const Value t194923[] = {M6_79111, Value(0.5), TX(2299), Value(0.85)}; invoke(t194922, NM(156), SITE(122094), t194923, uint32_t(4)); }); });
(void)({ const Value t194924 = P14_79107; ({ const Value t194925[] = {TX(11524), TX(1407)}; invoke(t194924, NM(154), SITE(122095), t194925, uint32_t(2)); }); });
(void)({ const Value t194926 = P14_79107; ({ const Value t194927[] = {TX(11525), Value(0.3), TX(2299), Value(0.7)}; invoke(t194926, NM(156), SITE(122096), t194927, uint32_t(4)); }); });
(void)({ const Value t194928 = P14_79107; ({ const Value t194929[] = {({ const Value t194930[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_3370, undefined, t194930, uint32_t(3)); }), TX(1407)}; invoke(t194928, NM(154), SITE(122097), t194929, uint32_t(2)); }); });
(void)({ const Value t194931 = P14_79107; ({ const Value t194932[] = {({ const Value t194933[] = {Value(0.0), Value(42.2), Value(2.3)}; call(G.ell_3370, undefined, t194933, uint32_t(3)); }), listed({Value(128.0), Value(24.0), Value(26.0)})}; invoke(t194931, NM(154), SITE(122098), t194932, uint32_t(2)); }); });
(void)({ const Value t194934 = P14_79107; ({ const Value t194935[] = {({ const Value t194936[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_3370, undefined, t194936, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t194934, NM(156), SITE(122099), t194935, uint32_t(4)); }); });
Value G14_79112 = TX(11526);
(void)({ const Value t194937 = P14_79107; ({ const Value t194938[] = {G14_79112, TX(1407)}; invoke(t194937, NM(169), SITE(122100), t194938, uint32_t(2)); }); });
(void)({ const Value t194939 = P14_79107; ({ const Value t194940[] = {G14_79112, Value(0.4), TX(2299), Value(0.8)}; invoke(t194939, NM(1709), SITE(122101), t194940, uint32_t(4)); }); });
Value H5_79113 = TX(11527);
(void)({ const Value t194941 = P14_79107; ({ const Value t194942[] = {H5_79113, TX(1430)}; invoke(t194941, NM(169), SITE(122102), t194942, uint32_t(2)); }); });
(void)({ const Value t194943 = P14_79107; ({ const Value t194944[] = {H5_79113, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(1400), Value(0.15)}), listed({Value(0.5), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1621), Value(0.8)})})}; invoke(t194943, NM(1710), SITE(122103), t194944, uint32_t(4)); }); });
(void)({ const Value t194945 = P14_79107; ({ const Value t194946[] = {({ const Value t194947[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_3370, undefined, t194947, uint32_t(3)); }), TX(1407)}; invoke(t194945, NM(169), SITE(122104), t194946, uint32_t(2)); }); });
(void)({ const Value t194948 = P14_79107; ({ const Value t194949[] = {({ const Value t194950[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_3370, undefined, t194950, uint32_t(3)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t194948, NM(1709), SITE(122105), t194949, uint32_t(4)); }); });
(void)({ const Value t194951 = P14_79107; ({ const Value t194952[] = {TX(166), ({ const Value t194953[] = {Value(57.6), Value(64.6), Value(7.0)}; call(G.ell_3370, undefined, t194953, uint32_t(3)); })}; invoke(t194951, NM(217), SITE(122106), t194952, uint32_t(2)); }); });
{ double x_79118 = 52.0;
for (; (x_79118 < 64.0); (void)(x_79118 = (x_79118 + 1.7))) {
(void)({ const Value t194955 = P14_79107; ({ const Value t194956[] = {glue({TX(2295), Value(x_79118), TX(11528), Value(x_79118), TX(11529)}), Value(0.18), TX(2318), Value(0.55)}; invoke(t194955, NM(1709), SITE(122107), t194956, uint32_t(4)); }); });
} }
(void)({ const Value t194957 = P14_79107; ({ const Value t194958[] = {H5_79113, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(0.55), TX(1551), Value(0.06)}), listed({Value(0.6), TX(1551), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.12)})})}; invoke(t194957, NM(1710), SITE(122108), t194958, uint32_t(4)); }); });
(void)({ const Value t194959 = P14_79107; ({ const Value t194960[] = {TX(11530), Value(0.5), TX(1551), Value(0.7)}; invoke(t194959, NM(1709), SITE(122109), t194960, uint32_t(4)); }); });
Value U2_79114 = TX(11531);
(void)({ const Value t194961 = P14_79107; ({ const Value t194962[] = {U2_79114, TX(1407)}; invoke(t194961, NM(169), SITE(122110), t194962, uint32_t(2)); }); });
(void)({ const Value t194963 = P14_79107; ({ const Value t194964[] = {U2_79114, Value(38.0), Value(46.0), listed({listed({Value(0.0), TX(2299), Value(0.7)}), listed({Value(0.3), TX(2318), Value(0.5)}), listed({Value(0.6), TX(1551), Value(0.8)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t194963, NM(1710), SITE(122111), t194964, uint32_t(4)); }); });
(void)({ const Value t194965 = P14_79107; ({ const Value t194966[] = {U2_79114, Value(0.4), TX(2299), Value(0.7)}; invoke(t194965, NM(1709), SITE(122112), t194966, uint32_t(4)); }); });
Value I2_79115 = TX(11532);
(void)({ const Value t194967 = P14_79107; ({ const Value t194968[] = {I2_79115, TX(1407)}; invoke(t194967, NM(169), SITE(122113), t194968, uint32_t(2)); }); });
(void)({ const Value t194969 = P14_79107; ({ const Value t194970[] = {I2_79115, Value(0.35), TX(2299), Value(0.7)}; invoke(t194969, NM(1709), SITE(122114), t194970, uint32_t(4)); }); });
(void)({ const Value t194971 = P14_79107; ({ const Value t194972[] = {TX(1711), TX(11533), listed({Value(232.0), Value(134.0), Value(40.0)})}; invoke(t194971, NM(217), SITE(122115), t194972, uint32_t(3)); }); });
(void)({ const Value t194973 = P14_79107; ({ const Value t194974[] = {TX(8000), TX(11534)}; invoke(t194973, NM(217), SITE(122116), t194974, uint32_t(2)); }); });
(void)({ const Value t194975[] = {P14_79107, Value(39.4), Value(31.6), Value(51.0)}; call(G.horn_3444, undefined, t194975, uint32_t(4)); });
(void)({ const Value t194976 = P14_79107; ({ const Value t194977[] = {TX(11535), Value(21.0), Value(42.0), listed({listed({Value(0.0), TX(1621), Value(0.4)}), listed({Value(1.0), TX(1400), Value(0.05)})})}; invoke(t194976, NM(1710), SITE(122117), t194977, uint32_t(4)); }); });
(void)({ const Value t194978 = P14_79107; ({ const Value t194979[] = {({ const Value t194980[] = {Value(0.0), Value(26.4), Value(45.0), Value(10.4), Value(0.6)}; call(G.box6_3371, undefined, t194980, uint32_t(5)); }), TX(1408)}; invoke(t194978, NM(154), SITE(122118), t194979, uint32_t(2)); }); });
(void)({ const Value t194981 = P14_79107; ({ const Value t194982[] = {Value(0.0), Value(26.4), Value(44.0), Value(9.6)}; invoke(t194981, NM(542), SITE(122119), t194982, uint32_t(4)); }); });
return undefined;
}
// rear 116870
Value w13426(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79267 = c[0]; 
Value D9_79268 = ({ const Value t195988[] = {G.B42_3445}; call(G.sym_3368, undefined, t195988, uint32_t(1)); });
(void)({ const Value t195989 = P14_79267; ({ const Value t195990[] = {Value(75.4), Value(35.8), Value(31.5)}; invoke(t195989, NM(513), SITE(122517), t195990, uint32_t(3)); }); });
(void)({ const Value t195991[] = {P14_79267, Value(122.0), Value(13.0), Value(34.0)}; call(G.under5_3374, undefined, t195991, uint32_t(4)); });
(void)({ const Value t195992 = P14_79267; ({ const Value t195993[] = {D9_79268}; invoke(t195992, NM(154), SITE(122518), t195993, uint32_t(1)); }); });
(void)({ const Value t195994[] = {P14_79267, D9_79268, Value(91.0), Value(21.0), Value(113.6)}; call(G.round11_3372, undefined, t195994, uint32_t(5)); });
(void)({ const Value t195995[] = {P14_79267, D9_79268, Value(76.0), Value(84.0), Value(90.0), TX(1339), Value(0.4)}; call(G.band4_3373, undefined, t195995, uint32_t(7)); });
(void)({ const Value t195996 = P14_79267; ({ const Value t195997[] = {TX(11728), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t195996, NM(169), SITE(122519), t195997, uint32_t(2)); }); });
(void)({ const Value t195998 = P14_79267; ({ const Value t195999[] = {TX(11729), Value(0.5), TX(2299), Value(0.5)}; invoke(t195998, NM(1709), SITE(122520), t195999, uint32_t(4)); }); });
Value V3_79269 = TX(11730);
(void)({ const Value t196000 = P14_79267; ({ const Value t196001[] = {V3_79269, TX(1408)}; invoke(t196000, NM(169), SITE(122521), t196001, uint32_t(2)); }); });
(void)({ const Value t196002 = P14_79267; ({ const Value t196003[] = {V3_79269, Value(88.0), Value(110.0), listed({listed({Value(0.0), listed({Value(28.0), Value(34.0), Value(38.0)})}), listed({Value(0.5), listed({Value(48.0), Value(60.0), Value(68.0)})}), listed({Value(1.0), listed({Value(96.0), Value(112.0), Value(122.0)})})})}; invoke(t196002, NM(1710), SITE(122522), t196003, uint32_t(4)); }); });
(void)({ const Value t196004 = P14_79267; ({ const Value t196005[] = {V3_79269, Value(0.7), TX(1408), Value(0.95)}; invoke(t196004, NM(1709), SITE(122523), t196005, uint32_t(4)); }); });
{ double y_79274 = 91.0;
for (; (y_79274 < 107.0); (void)(y_79274 = (y_79274 + 2.6))) {
(void)({ const Value t196007 = P14_79267; ({ const Value t196008[] = {glue({TX(2295), Value((12.0 - ((y_79274 - 89.0) * 0.16))), TX(25), Value(y_79274), TX(2296), Value((53.0 - ((y_79274 - 90.0) * 0.62))), TX(25), Value((y_79274 + 0.3))}), Value(0.2), TX(1408), Value(0.5)}; invoke(t196007, NM(1709), SITE(122524), t196008, uint32_t(4)); }); });
} }
Value K_79270 = TX(11731);
(void)({ const Value t196009 = P14_79267; ({ const Value t196010[] = {K_79270}; invoke(t196009, NM(154), SITE(122525), t196010, uint32_t(1)); }); });
(void)({ const Value t196011 = P14_79267; ({ const Value t196012[] = {K_79270, Value(88.0), Value(112.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t196011, NM(192), SITE(122526), t196012, uint32_t(4)); }); });
(void)({ const Value t196013 = P14_79267; ({ const Value t196014[] = {TX(11732), Value(0.4), TX(2299), Value(0.6)}; invoke(t196013, NM(156), SITE(122527), t196014, uint32_t(4)); }); });
for (Walk t196015(listed({Value(95.0), Value(102.4)})); t196015.next();) { Value y_79275 = t196015.now();
(void)({ const Value t196016 = P14_79267; ({ const Value t196017[] = {glue({TX(11733), y_79275, TX(11734), y_79275, TX(11735), add(y_79275, Value(4.6)), TX(11736), add(y_79275, Value(4.6)), TX(2297)}), TX(1408), Value(0.92)}; invoke(t196016, NM(154), SITE(122528), t196017, uint32_t(3)); }); });
}
Value J4_79271 = TX(11737);
(void)({ const Value t196018 = P14_79267; ({ const Value t196019[] = {J4_79271, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t196018, NM(154), SITE(122529), t196019, uint32_t(2)); }); });
{ double x_79276 = (-23.0);
for (; (x_79276 < 24.0); (void)(x_79276 = (x_79276 + 1.8))) {
(void)({ const Value t196021 = P14_79267; ({ const Value t196022[] = {glue({TX(2295), Value(x_79276), TX(11738), Value((x_79276 * 1.03)), TX(11739)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(87.0)}), Value(0.6)}; invoke(t196021, NM(156), SITE(122530), t196022, uint32_t(4)); }); });
} }
(void)({ const Value t196023 = P14_79267; ({ const Value t196024[] = {J4_79271, Value(0.4), TX(2299), Value(0.7)}; invoke(t196023, NM(156), SITE(122531), t196024, uint32_t(4)); }); });
for (Walk t196025(listed({listed({Value(31.0), Value(42.0)}), listed({Value(46.0), Value(54.0)})})); t196025.next();) { const Value t196026 = listOf(t196025.now()); Value a2_79277 = element(t196026, 0.0); Value b_79278 = element(t196026, 1.0);
(void)({ const Value t196027 = P14_79267; ({ const Value t196028[] = {glue({TX(2295), a2_79277, TX(11740), b_79278, TX(11741), Value((num(b_79278) - 1.0)), TX(11742), add(a2_79277, Value(1.0)), TX(11743)}), TX(1408), Value(0.85)}; invoke(t196027, NM(169), SITE(122532), t196028, uint32_t(3)); }); });
}
(void)({ const Value t196029 = P14_79267; ({ const Value t196030[] = {TX(11744), Value(0.55), TX(2299), Value(0.7)}; invoke(t196029, NM(156), SITE(122533), t196030, uint32_t(4)); }); });
Value G14_79272 = ({ const Value t196031[] = {TX(11745)}; call(G.sym_3368, undefined, t196031, uint32_t(1)); });
(void)({ const Value t196032 = P14_79267; ({ const Value t196033[] = {G14_79272, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t196032, NM(154), SITE(122534), t196033, uint32_t(2)); }); });
(void)({ const Value t196034 = P14_79267; ({ const Value t196035[] = {G14_79272, Value(62.0), Value(81.0), listed({listed({Value(0.0), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1408), Value(1.0)})})}; invoke(t196034, NM(192), SITE(122535), t196035, uint32_t(4)); }); });
{ double y_79279 = 64.0;
for (; (y_79279 < 80.0); (void)(y_79279 = (y_79279 + 1.5))) {
(void)({ const Value t196037 = P14_79267; ({ const Value t196038[] = {glue({TX(11746), Value(y_79279), TX(11079), Value(y_79279)}), Value(0.42), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.6)}; invoke(t196037, NM(156), SITE(122536), t196038, uint32_t(4)); }); });
} }
{ double x_79280 = 6.0;
for (; (x_79280 < 47.0); (void)(x_79280 = (x_79280 + 8.0))) {
(void)({ const Value t196040 = P14_79267; ({ const Value t196041[] = {glue({TX(2295), Value(x_79280), TX(11747), Value(x_79280), TX(11748)}), Value(0.4), TX(1408), Value(0.8)}; invoke(t196040, NM(1709), SITE(122537), t196041, uint32_t(4)); }); });
} }
(void)({ const Value t196042 = P14_79267; ({ const Value t196043[] = {G14_79272, Value(0.5), TX(2299), Value(0.8)}; invoke(t196042, NM(156), SITE(122538), t196043, uint32_t(4)); }); });
for (Walk t196044(listed({listed({Value(56.6), listed({Value(150.0), Value(24.0), Value(26.0)}), TX(23)}), listed({Value(73.4), listed({Value(206.0), Value(82.0), Value(38.0)}), TX(1711)})})); t196044.next();) { const Value t196045 = listOf(t196044.now()); Value x_79281 = element(t196045, 0.0); Value col_79282 = element(t196045, 1.0); Value on13_79283 = element(t196045, 2.0);
{
(void)({ const Value t196046 = P14_79267; ({ const Value t196047[] = {({ const Value t196048[] = {x_79281, Value(71.6), Value(7.9)}; call(G.ell_3370, undefined, t196048, uint32_t(3)); }), TX(1408)}; invoke(t196046, NM(169), SITE(122539), t196047, uint32_t(2)); }); });
(void)({ const Value t196049 = P14_79267; ({ const Value t196050[] = {on13_79283, ({ const Value t196051[] = {x_79281, Value(71.6), Value(7.3)}; call(G.ell_3370, undefined, t196051, uint32_t(3)); }), col_79282}; invoke(t196049, NM(217), SITE(122540), t196050, uint32_t(3)); }); });
if (equal(on13_79283, TX(1711))) {
(void)({ const Value t196052 = P14_79267; ({ const Value t196053[] = {TX(23), ({ const Value t196054[] = {x_79281, Value(71.6), Value(3.4)}; call(G.ell_3370, undefined, t196054, uint32_t(3)); }), listed({Value(170.0), Value(40.0), Value(30.0)})}; invoke(t196052, NM(217), SITE(122541), t196053, uint32_t(3)); }); });
}
(void)({ const Value t196055 = P14_79267; ({ const Value t196056[] = {({ const Value t196057[] = {x_79281, Value(71.6), Value(7.3)}; call(G.ell_3370, undefined, t196057, uint32_t(3)); }), Value(64.0), Value(79.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.55), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t196055, NM(1710), SITE(122542), t196056, uint32_t(4)); }); });
(void)({ const Value t196058 = P14_79267; ({ const Value t196059[] = {({ const Value t196060[] = {x_79281, Value(71.6), Value(7.3)}; call(G.ell_3370, undefined, t196060, uint32_t(3)); }), Value(0.4), listed({Value(54.0), Value(14.0), Value(14.0)}), Value(0.8)}; invoke(t196058, NM(1709), SITE(122543), t196059, uint32_t(4)); }); });
(void)({ const Value t196061 = P14_79267; ({ const Value t196062[] = {({ const Value t196063[] = {x_79281, Value(71.6), Value(4.6)}; call(G.ell_3370, undefined, t196063, uint32_t(3)); }), Value(0.25), TX(1408), Value(0.4)}; invoke(t196061, NM(1709), SITE(122544), t196062, uint32_t(4)); }); });
(void)({ const Value t196064 = P14_79267; ({ const Value t196065[] = {({ const Value t196066[] = {Value((num(x_79281) - 2.0)), Value(74.8), Value(2.0), Value(1.1)}; call(G.ell_3370, undefined, t196066, uint32_t(4)); }), TX(1551), Value(0.3)}; invoke(t196064, NM(169), SITE(122545), t196065, uint32_t(3)); }); });
}
}
(void)({ const Value t196067 = P14_79267; ({ const Value t196068[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t196067, NM(542), SITE(122546), t196068, uint32_t(4)); }); });
for (Walk t196069(listed({Value(57.6), Value(52.0)})); t196069.next();) { Value y_79284 = t196069.now();
{
for (Walk t196070(listed({listed({Value(4.0), Value(40.0)}), listed({Value(45.0), Value(80.0)})})); t196070.next();) { const Value t196071 = listOf(t196070.now()); Value a2_79285 = element(t196071, 0.0); Value b_79286 = element(t196071, 1.0);
{
(void)({ const Value t196072 = P14_79267; ({ const Value t196073[] = {glue({TX(2295), add(a2_79285, Value(1.0)), TX(25), Value((num(y_79284) - 1.5)), TX(2296), Value((num(b_79286) - (less(y_79284, Value(55.0), 0) ? 1.6 : 0.6))), TX(25), Value((num(y_79284) - 1.5)), TX(2312), add(b_79286, Value(0.6)), TX(25), Value((num(y_79284) - 0.6)), TX(183), add(b_79286, Value(0.6)), TX(25), add(y_79284, Value(0.8)), TX(183), Value((num(b_79286) - 0.4)), TX(25), add(y_79284, Value(1.5)), TX(2296), add(a2_79285, Value(1.0)), TX(25), add(y_79284, Value(1.5)), TX(2312), Value((num(a2_79285) - 0.4)), TX(25), add(y_79284, Value(0.8)), TX(183), Value((num(a2_79285) - 0.4)), TX(25), Value((num(y_79284) - 0.8)), TX(183), add(a2_79285, Value(1.0)), TX(25), Value((num(y_79284) - 1.5)), TX(2297)}), TX(1408), Value(0.94)}; invoke(t196072, NM(169), SITE(122547), t196073, uint32_t(3)); }); });
(void)({ const Value t196074 = P14_79267; ({ const Value t196075[] = {glue({TX(2295), add(a2_79285, Value(1.0)), TX(25), Value((num(y_79284) - 1.7)), TX(2296), Value((num(b_79286) - 1.0)), TX(25), Value((num(y_79284) - 1.7))}), Value(0.35), TX(1339), Value(0.7)}; invoke(t196074, NM(1709), SITE(122548), t196075, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t196076 = P14_79267; ({ const Value t196077[] = {TX(2329), ({ const Value t196078[] = {Value(75.4), Value(57.6), Value(7.0), Value(2.0), Value(0.6)}; call(G.box6_3371, undefined, t196078, uint32_t(5)); }), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t196076, NM(217), SITE(122549), t196077, uint32_t(3)); }); });
(void)({ const Value t196079 = P14_79267; ({ const Value t196080[] = {({ const Value t196081[] = {Value((-75.4)), Value(57.6), Value(7.0), Value(2.0), Value(0.6)}; call(G.box6_3371, undefined, t196081, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t196079, NM(154), SITE(122550), t196080, uint32_t(2)); }); });
(void)({ const Value t196082 = P14_79267; ({ const Value t196083[] = {({ const Value t196084[] = {Value(75.4), Value(52.0), Value(7.0), Value(2.0), Value(0.6)}; call(G.box6_3371, undefined, t196084, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t196082, NM(169), SITE(122551), t196083, uint32_t(2)); }); });
(void)({ const Value t196085 = P14_79267; ({ const Value t196086[] = {({ const Value t196087[] = {TX(11749)}; call(G.sym_3368, undefined, t196087, uint32_t(1)); }), Value(40.0), Value(46.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t196085, NM(192), SITE(122552), t196086, uint32_t(4)); }); });
Value U2_79273 = ({ const Value t196088[] = {TX(11750)}; call(G.sym_3368, undefined, t196088, uint32_t(1)); });
(void)({ const Value t196089 = P14_79267; ({ const Value t196090[] = {U2_79273, listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t196089, NM(154), SITE(122553), t196090, uint32_t(2)); }); });
(void)({ const Value t196091 = P14_79267; ({ const Value t196092[] = {U2_79273, Value(26.0), Value(45.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.9)})})}; invoke(t196091, NM(192), SITE(122554), t196092, uint32_t(4)); }); });
(void)({ const Value t196093 = P14_79267; ({ const Value t196094[] = {U2_79273, Value(0.5), TX(2299), Value(0.8)}; invoke(t196093, NM(156), SITE(122555), t196094, uint32_t(4)); }); });
for (Walk t196095(listed({Value((-27.0)), Value((-17.0)), Value(17.0), Value(27.0)})); t196095.next();) { Value x_79287 = t196095.now();
(void)({ const Value t196096 = P14_79267; ({ const Value t196097[] = {x_79287, Value(36.6), Value(4.5), Value(4.5), Value(false)}; invoke(t196096, NM(709), SITE(122556), t196097, uint32_t(5)); }); });
}
for (Walk t196098(listed({Value(6.0), Value(38.0)})); t196098.next();) { Value x_79288 = t196098.now();
(void)({ const Value t196099 = P14_79267; ({ const Value t196100[] = {glue({TX(2295), x_79288, TX(11169), x_79288, TX(11751)}), Value(0.8), TX(1408), Value(0.9)}; invoke(t196099, NM(1709), SITE(122557), t196100, uint32_t(4)); }); });
}
(void)({ const Value t196101 = P14_79267; ({ const Value t196102[] = {TX(11752), Value(0.4), TX(2299), Value(0.28)}; invoke(t196101, NM(1709), SITE(122558), t196102, uint32_t(4)); }); });
return undefined;
}
// dash 118562
Value w13482(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79651 = c[0]; 
(void)({ const Value t199257[] = {P14_79651, Value(1.0), Value((-52.0)), Value((-80.0)), Value(120.0), Value(136.0)}; call(G.pillars_3332, undefined, t199257, uint32_t(6)); });
(void)({ const Value t199258 = P14_79651; ({ const Value t199259[] = {({ const Value t199260[] = {Value(26.0), Value(21.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box5_3321, undefined, t199260, uint32_t(5)); }), TX(1408)}; invoke(t199258, NM(154), SITE(123659), t199259, uint32_t(2)); }); });
(void)({ const Value t199261 = P14_79651; ({ const Value t199262[] = {({ const Value t199263[] = {Value(27.2), Value(22.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box5_3321, undefined, t199263, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t199261, NM(192), SITE(123660), t199262, uint32_t(4)); }); });
(void)({ const Value t199264 = P14_79651; ({ const Value t199265[] = {({ const Value t199266[] = {Value(35.8), Value(27.4), Value(2.4), Value(20.0)}; call(G.box5_3321, undefined, t199266, uint32_t(4)); }), TX(1408)}; invoke(t199264, NM(154), SITE(123661), t199265, uint32_t(2)); }); });
Value d_79652 = ({ const Value t199267[] = {TX(12351)}; call(G.shut_3318, undefined, t199267, uint32_t(1)); });
(void)({ const Value t199268 = P14_79651; ({ const Value t199269[] = {d_79652, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t199268, NM(154), SITE(123662), t199269, uint32_t(2)); }); });
(void)({ const Value t199270 = P14_79651; ({ const Value t199271[] = {d_79652, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(54.0), Value(58.0), Value(61.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t199270, NM(192), SITE(123663), t199271, uint32_t(4)); }); });
(void)({ const Value t199272 = P14_79651; ({ const Value t199273[] = {({ const Value t199274[] = {TX(12352)}; call(G.shut_3318, undefined, t199274, uint32_t(1)); }), Value((-48.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(23.0)})}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t199272, NM(192), SITE(123664), t199273, uint32_t(4)); }); });
(void)({ const Value t199275 = P14_79651; ({ const Value t199276[] = {({ const Value t199277[] = {TX(12353)}; call(G.run4_3319, undefined, t199277, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.7)}; invoke(t199275, NM(156), SITE(123665), t199276, uint32_t(4)); }); });
(void)({ const Value t199278 = P14_79651; ({ const Value t199279[] = {({ const Value t199280[] = {Value(100.0), Value((-40.6)), Value(9.0), Value(2.2), Value(0.7)}; call(G.box5_3321, undefined, t199280, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t199278, NM(154), SITE(123666), t199279, uint32_t(3)); }); });
(void)({ const Value t199281 = P14_79651; ({ const Value t199282[] = {({ const Value t199283[] = {TX(12354)}; call(G.shut_3318, undefined, t199283, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t199281, NM(154), SITE(123667), t199282, uint32_t(2)); }); });
(void)({ const Value t199284 = P14_79651; ({ const Value t199285[] = {({ const Value t199286[] = {TX(12355)}; call(G.shut_3318, undefined, t199286, uint32_t(1)); }), Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t199284, NM(192), SITE(123668), t199285, uint32_t(4)); }); });
(void)({ const Value t199287 = P14_79651; ({ const Value t199288[] = {({ const Value t199289[] = {TX(12356)}; call(G.run4_3319, undefined, t199289, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.55)}; invoke(t199287, NM(156), SITE(123669), t199288, uint32_t(4)); }); });
for (Walk t199290(listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value(35.8), Value(1.0)})})); t199290.next();) { const Value t199291 = listOf(t199290.now()); Value x_79654 = element(t199291, 0.0); Value k_79655 = element(t199291, 1.0);
{
(void)({ const Value t199292 = P14_79651; ({ const Value t199293[] = {({ const Value t199294[] = {Value((num(x_79654) - 4.6)), Value((-40.0)), Value(9.2), Value(10.0), Value(1.6)}; call(G.box5_3321, undefined, t199294, uint32_t(5)); }), Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t199292, NM(192), SITE(123670), t199293, uint32_t(4)); }); });
for (Walk t199295(listed({Value((-38.0)), Value((-35.0)), Value((-32.4))})); t199295.next();) { Value y_79656 = t199295.now();
(void)({ const Value t199296 = P14_79651; ({ const Value t199297[] = {({ const Value t199298[] = {Value((num(x_79654) - 3.2)), Value((num(y_79656) - 0.9)), Value(6.4), Value(1.8), Value(0.4)}; call(G.box5_3321, undefined, t199298, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t199296, NM(154), SITE(123671), t199297, uint32_t(3)); }); });
}
(void)({ k_79655; undefined; });
}
}
Value c2_79653 = ({ const Value t199299[] = {TX(12357)}; call(G.shut_3318, undefined, t199299, uint32_t(1)); });
(void)({ const Value t199300 = P14_79651; ({ const Value t199301[] = {c2_79653, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t199300, NM(154), SITE(123672), t199301, uint32_t(2)); }); });
(void)({ const Value t199302 = P14_79651; ({ const Value t199303[] = {c2_79653, Value((-60.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(17.0), Value(18.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t199302, NM(192), SITE(123673), t199303, uint32_t(4)); }); });
if (truthy(get(P14_79651, NM(1709), SITE(123674)))) { (void)({ const Value t199304 = P14_79651; ({ const Value t199305[] = {({ const Value t199306[] = {TX(12358)}; call(G.run4_3319, undefined, t199306, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t199304, NM(156), SITE(123675), t199305, uint32_t(4)); }); });
 }
(void)({ const Value t199307[] = {P14_79651, Value(44.6), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent2_3329, undefined, t199307, uint32_t(7)); });
(void)({ const Value t199308[] = {P14_79651, Value(57.0), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent2_3329, undefined, t199308, uint32_t(7)); });
(void)({ const Value t199309 = P14_79651; ({ const Value t199310[] = {({ const Value t199311[] = {Value(50.0), Value((-38.4)), Value(12.6), Value(2.8), Value(0.4)}; call(G.box5_3321, undefined, t199311, uint32_t(5)); }), TX(1408)}; invoke(t199309, NM(154), SITE(123676), t199310, uint32_t(2)); }); });
(void)({ const Value t199312 = P14_79651; ({ const Value t199313[] = {({ const Value t199314[] = {Value(52.6), Value((-37.9)), Value(7.4), Value(1.8), Value(0.2)}; call(G.box5_3321, undefined, t199314, uint32_t(5)); }), listed({Value(46.0), Value(82.0), Value(74.0)}), Value(0.85)}; invoke(t199312, NM(154), SITE(123677), t199313, uint32_t(3)); }); });
(void)({ const Value t199315 = P14_79651; ({ const Value t199316[] = {({ const Value t199317[] = {Value(44.0), Value((-46.4)), Value(24.6), Value(7.0), Value(0.8)}; call(G.box5_3321, undefined, t199317, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t199315, NM(154), SITE(123678), t199316, uint32_t(2)); }); });
{ double k_79657 = 0.0;
for (; (k_79657 < 6.0); (k_79657 = (k_79657 + 1.0))) {
(void)({ const Value t199319 = P14_79651; ({ const Value t199320[] = {({ const Value t199321[] = {Value((45.4 + (k_79657 * 3.8))), Value((-45.2)), Value(3.0), Value(2.0), Value(0.3)}; call(G.box5_3321, undefined, t199321, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t199319, NM(154), SITE(123679), t199320, uint32_t(2)); }); });
} }
(void)({ const Value t199322 = P14_79651; ({ const Value t199323[] = {({ const Value t199324[] = {Value(45.4), Value((-42.0)), Value(9.6), Value(1.8), Value(0.3)}; call(G.box5_3321, undefined, t199324, uint32_t(5)); }), listed({Value(44.0), Value(78.0), Value(70.0)}), Value(0.8)}; invoke(t199322, NM(154), SITE(123680), t199323, uint32_t(3)); }); });
(void)({ const Value t199325 = P14_79651; ({ const Value t199326[] = {({ const Value t199327[] = {Value(64.6), Value((-41.2)), Value(1.6)}; call(G.ov2_3320, undefined, t199327, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t199325, NM(154), SITE(123681), t199326, uint32_t(2)); }); });
(void)({ const Value t199328 = P14_79651; ({ const Value t199329[] = {({ const Value t199330[] = {Value(43.8), Value((-56.0)), Value(25.0), Value(7.6), Value(0.8)}; call(G.box5_3321, undefined, t199330, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t199328, NM(154), SITE(123682), t199329, uint32_t(2)); }); });
(void)({ const Value t199331 = P14_79651; ({ const Value t199332[] = {({ const Value t199333[] = {Value(50.0), Value((-53.6)), Value(12.4), Value(3.0), Value(0.3)}; call(G.box5_3321, undefined, t199333, uint32_t(5)); }), listed({Value(52.0), Value(86.0), Value(76.0)}), Value(0.75)}; invoke(t199331, NM(154), SITE(123683), t199332, uint32_t(3)); }); });
for (Walk t199334(listed({Value(46.8), Value(65.8)})); t199334.next();) { Value x_79658 = t199334.now();
{
(void)({ const Value t199335 = P14_79651; ({ const Value t199336[] = {({ const Value t199337[] = {x_79658, Value((-52.2)), Value(1.7)}; call(G.ov2_3320, undefined, t199337, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t199335, NM(154), SITE(123684), t199336, uint32_t(2)); }); });
(void)({ const Value t199338 = P14_79651; ({ const Value t199339[] = {({ const Value t199340[] = {x_79658, Value((-52.2)), Value(0.8)}; call(G.ov2_3320, undefined, t199340, uint32_t(3)); }), TX(1408)}; invoke(t199338, NM(154), SITE(123685), t199339, uint32_t(2)); }); });
}
}
(void)({ const Value t199341 = P14_79651; ({ const Value t199342[] = {({ const Value t199343[] = {TX(12359)}; call(G.shut_3318, undefined, t199343, uint32_t(1)); }), Value((-74.0)), Value((-60.0)), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t199341, NM(192), SITE(123686), t199342, uint32_t(4)); }); });
(void)({ const Value t199344 = P14_79651; ({ const Value t199345[] = {TX(12360), Value(1.4), TX(2317), Value(1.0)}; invoke(t199344, NM(156), SITE(123687), t199345, uint32_t(4)); }); });
(void)({ const Value t199346 = P14_79651; ({ const Value t199347[] = {({ const Value t199348[] = {Value(45.0), Value((-51.4)), Value(2.9), Value(3.3)}; call(G.ov2_3320, undefined, t199348, uint32_t(4)); }), Value((-55.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t199346, NM(192), SITE(123688), t199347, uint32_t(4)); }); });
return undefined;
}
// THROW 121306
Value w13730(const Call& c) { (void)c;     Value attr_81034 = c[0]; Value body3_81035 = c[1]; Value cut3_81036 = c[2]; 
return listed({glue({TX(12615), attr_81034, TX(12621), body3_81035, TX(12622)}), glue({TX(12623), cut3_81036, TX(12624)})});
}
// beam 121760
Value w13761(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_81221 = c[0]; Value A3_81222 = c[1]; Value K_81223 = c[2]; Value L2_81224 = c[3]; 
return (truthy(({ const Value t204126 = ({ const Value t204125[] = {o_81221}; call(G.unlit_3572, undefined, t204125, uint32_t(1)); }); truthy(t204126) ? t204126 : Value((less(get(o_81221, NM(93), SITE(126696)), Value(2.0), 1) && !truthy(get(o_81221, NM(896), SITE(126697))))); })) ? Value(0.0) : ({ const Value t204123[] = {L2_81224, ({ const Value t204124[] = {get(get(A3_81222, NM(32), SITE(126692)), NM(72), SITE(126693)), Value(991.0), Value(double(i32(num(get(o_81221, NM(1), SITE(126694)))) | i32(0.0)))}; call(G.hash_29, undefined, t204124, uint32_t(3)); }), get(K_81223, NM(1336), SITE(126695))}; call(G.driver2_1352, undefined, t204123, uint32_t(3)); }));
}
// function 121858
Value w13773(const Call& c) { (void)c;   const double day17_81315 = num(c.fn->held_()[0]);  Value v_81326 = c[0]; 
return Value((num(v_81326) * (0.62 + (0.38 * day17_81315))));
}
// stamp 122015
Value w13789(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K_81407 = c[0]; 
(void)({ const Value t204497 = ({ const Value t204496[] = {get(self, NM(32), SITE(127019))}; call(G.heavenOf_1258, undefined, t204496, uint32_t(1)); }); ({ const Value t204498[] = {K_81407}; invoke(t204497, NM(1193), SITE(127020), t204498, uint32_t(1)); }); });
return K_81407;
}
// function 123764
Value w13971(const Call& c) { (void)c;     Value t_82430 = c[0]; 
const Value t207074 = listOf(({ const Value t207072 = ({ const Value t207070 = ({ const Value t207068 = t_82430; ({ const Value t207069[] = {TX(1380), TX(26)}; invoke(t207068, NM(1497), SITE(129401), t207069, uint32_t(2)); }); }); ({ const Value t207071[] = {TX(25)}; invoke(t207070, NM(45), SITE(129402), t207071, uint32_t(1)); }); }); ({ const Value t207073[] = {global(NM(1012), SITE(129403))}; invoke(t207072, NM(41), SITE(129404), t207073, uint32_t(1)); }); })); Value x_82431 = element(t207074, 0.0); Value y_82432 = element(t207074, 1.0);
return listed({x_82431, y_82432, ({ const Value t207075 = t_82430; ({ const Value t207076[] = {TX(1380)}; invoke(t207075, NM(1028), SITE(129405), t207076, uint32_t(1)); }); })});
}
// at 123808
Value w13978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_82468 = c[0]; Value h4_82469 = c[1]; Value t207137 = c[2]; if (t207137.undef()) t207137 = Value(0.0); Value o_82470 = t207137; 
double z_82471 = Jmax(8.0, (num(get(self, NM(74), SITE(129427))) - num(b_82468))); double u0_82472 = (({ double t207138 = G.F4_3637; (t207138 * num(get(self, NM(32), SITE(129428)))); }) / z_82471);
return listed({Value((({ double t207139 = G.F4_3637; (t207139 * (num(get(self, NM(32), SITE(129429))) - num(o_82470))); }) / z_82471)), Value(({ Value t207142 = ({ const Value t207140 = self; ({ const Value t207141[] = {Value(u0_82472)}; invoke(t207140, NM(38), SITE(129430), t207141, uint32_t(1)); }); }); (num(t207142) - ((G.F4_3637 * num(h4_82469)) / z_82471)); }))});
}
// door 124014
Value w14023(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82682 = c[0]; 
(void)({ const Value t207546 = D9_82682; ({ const Value t207547[] = {TX(12747), Value(0.4), TX(1408), Value(0.7)}; invoke(t207546, NM(156), SITE(129653), t207547, uint32_t(4)); }); });
(void)({ const Value t207548 = D9_82682; ({ const Value t207549[] = {({ const Value t207550 = D9_82682; ({ const Value t207551[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t207550, NM(204), SITE(129654), t207551, uint32_t(5)); }); }), TX(1408)}; invoke(t207548, NM(154), SITE(129655), t207549, uint32_t(2)); }); });
(void)({ const Value t207552 = D9_82682; ({ const Value t207553[] = {({ const Value t207554 = D9_82682; ({ const Value t207555[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t207554, NM(204), SITE(129656), t207555, uint32_t(5)); }); }), Value(0.35), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.6)}; invoke(t207552, NM(306), SITE(129657), t207553, uint32_t(4)); }); });
(void)({ const Value t207556 = D9_82682; ({ const Value t207557[] = {({ const Value t207558 = D9_82682; ({ const Value t207559[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.8), Value(1.4)}; invoke(t207558, NM(204), SITE(129658), t207559, uint32_t(5)); }); }), TX(1407), Value(0.85), Value(1.2)}; invoke(t207556, NM(154), SITE(129659), t207557, uint32_t(4)); }); });
(void)({ const Value t207560 = D9_82682; ({ const Value t207561[] = {({ const Value t207562 = D9_82682; ({ const Value t207563[] = {Value(23.8), Value(10.4), Value(25.8), Value(12.6), Value(0.6)}; invoke(t207562, NM(204), SITE(129660), t207563, uint32_t(5)); }); }), TX(22), Value(0.8), Value(1.2)}; invoke(t207560, NM(154), SITE(129661), t207561, uint32_t(4)); }); });
(void)({ const Value t207564 = D9_82682; ({ const Value t207565[] = {TX(12748), Value(2.8), listed({Value(18.0), Value(20.0), Value(21.0)}), Value(1.0), Value(5.0)}; invoke(t207564, NM(156), SITE(129662), t207565, uint32_t(5)); }); });
(void)({ const Value t207566 = D9_82682; ({ const Value t207567[] = {TX(12749), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t207566, NM(156), SITE(129663), t207567, uint32_t(5)); }); });
(void)({ const Value t207568 = D9_82682; ({ const Value t207569[] = {TX(12750), Value(0.4), TX(1408), Value(0.7)}; invoke(t207568, NM(306), SITE(129664), t207569, uint32_t(4)); }); });
(void)({ const Value t207570[] = {D9_82682, Value(2.4), Value(31.0), Value(6.0)}; call(G.speaker_3645, undefined, t207570, uint32_t(4)); });
return undefined;
}
// door 124166
Value w14030(const Call& c) { (void)c;     Value D9_82698 = c[0]; 
(void)({ const Value t207716 = D9_82698; ({ const Value t207717[] = {TX(12777), Value(0.5), TX(1408), Value(0.7)}; invoke(t207716, NM(156), SITE(129734), t207717, uint32_t(4)); }); });
(void)({ const Value t207718 = D9_82698; ({ const Value t207719[] = {TX(12778), listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t207718, NM(154), SITE(129735), t207719, uint32_t(2)); }); });
(void)({ const Value t207720 = D9_82698; ({ const Value t207721[] = {TX(12778), listed({listed({Value(0.0), TX(1551), Value(0.08)}), listed({Value(0.5), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.35)})})}; invoke(t207720, NM(192), SITE(129736), t207721, uint32_t(2)); }); });
(void)({ const Value t207722 = D9_82698; ({ const Value t207723[] = {TX(12778), Value(0.4), TX(1408), Value(0.7)}; invoke(t207722, NM(306), SITE(129737), t207723, uint32_t(4)); }); });
(void)({ const Value t207724 = D9_82698; ({ const Value t207725[] = {({ const Value t207726 = D9_82698; ({ const Value t207727[] = {Value(13.0), Value(9.6), Value(26.0), Value(14.4), Value(1.0)}; invoke(t207726, NM(204), SITE(129738), t207727, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t207724, NM(154), SITE(129739), t207725, uint32_t(2)); }); });
(void)({ const Value t207728 = D9_82698; ({ const Value t207729[] = {({ const Value t207730 = D9_82698; ({ const Value t207731[] = {Value(14.6), Value(10.8), Value(24.0), Value(13.0), Value(0.7)}; invoke(t207730, NM(204), SITE(129740), t207731, uint32_t(5)); }); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(1.0), Value(1.5)}; invoke(t207728, NM(154), SITE(129741), t207729, uint32_t(4)); }); });
(void)({ const Value t207732 = D9_82698; ({ const Value t207733[] = {TX(12779), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(4.0)}; invoke(t207732, NM(154), SITE(129742), t207733, uint32_t(4)); }); });
(void)({ const Value t207734 = D9_82698; ({ const Value t207735[] = {TX(12780), Value(0.5), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(4.0)}; invoke(t207734, NM(156), SITE(129743), t207735, uint32_t(5)); }); });
(void)({ const Value t207736 = D9_82698; ({ const Value t207737[] = {({ const Value t207738 = D9_82698; ({ const Value t207739[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t207738, NM(40), SITE(129744), t207739, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t207736, NM(154), SITE(129745), t207737, uint32_t(2)); }); });
(void)({ const Value t207740 = D9_82698; ({ const Value t207741[] = {({ const Value t207742 = D9_82698; ({ const Value t207743[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t207742, NM(40), SITE(129746), t207743, uint32_t(3)); }); }), Value(0.4), TX(2318), Value(0.35)}; invoke(t207740, NM(306), SITE(129747), t207741, uint32_t(4)); }); });
(void)({ const Value t207744 = D9_82698; ({ const Value t207745[] = {TX(12781), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t207744, NM(154), SITE(129748), t207745, uint32_t(2)); }); });
(void)({ const Value t207746 = D9_82698; ({ const Value t207747[] = {TX(12781), Value(0.35), TX(1408), Value(0.7)}; invoke(t207746, NM(306), SITE(129749), t207747, uint32_t(4)); }); });
return undefined;
}
// wheelAt 125596
Value w14136(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_83036 = c[0]; 
Value C3_83037 = get(element(G.ENDS_3497, i_83036), NM(3150), SITE(130626)); Value w_83038 = get(C3_83037, NM(513), SITE(130627));
if (truthy(get(element(G.ENDS_3497, i_83036), NM(605), SITE(130628)))) {
return get(w_83038, NM(33), SITE(130629));
}
Value D9_83039 = ({ const Value t209461[] = {i_83036, C3_83037}; call(G.chief_3633, undefined, t209461, uint32_t(2)); });
if (truthy(get(D9_83039, NM(513), SITE(130630)))) {
return Value(({ Value t209464 = get(w_83038, NM(33), SITE(130631)); Jmin(num(t209464), num(({ const Value t209462[] = {i_83036, get(w_83038, NM(0), SITE(130632)), add(get(w_83038, NM(97), SITE(130633)), Value(1.4)), ({ const Value t209463 = get(w_83038, NM(2798), SITE(130634)); truthy(t209463) ? t209463 : Value(1.0); })}; call(G.under6_3632, undefined, t209462, uint32_t(4)); }))); }));
}
double off3_83040 = std::fabs(({ Value t209465 = get(D9_83039, NM(0), SITE(130635)); (num(t209465) - num(get(w_83038, NM(0), SITE(130636)))); })); double dip2_83041 = ({ Value t209467 = get(w_83038, NM(97), SITE(130637)); (num(t209467) - std::sqrt(Jmax(0.0, (({ Value t209466 = get(w_83038, NM(97), SITE(130638)); (num(t209466) * num(get(w_83038, NM(97), SITE(130639)))); }) - (off3_83040 * off3_83040))))); });
return Value(({ Value t209474 = get(w_83038, NM(33), SITE(130640)); Value t209475 = ({ const Value t209468[] = {i_83036, get(w_83038, NM(0), SITE(130641)), add(get(w_83038, NM(97), SITE(130642)), Value(1.4)), ({ const Value t209469 = get(w_83038, NM(2798), SITE(130643)); truthy(t209469) ? t209469 : Value(1.0); })}; call(G.under6_3632, undefined, t209468, uint32_t(4)); }); Jmin(Jmin(num(t209474), num(t209475)), num((less(Value(off3_83040), get(w_83038, NM(97), SITE(130649)), 0) ? Value(({ double t209473 = ({ Value t209470 = get(D9_83039, NM(33), SITE(130644)); (num(t209470) - (num(get(D9_83039, NM(97), SITE(130645))) * 1.12)); }); (t209473 + ({ double t209472 = (dip2_83041 - num(get(w_83038, NM(97), SITE(130646)))); (t209472 * num(({ const Value t209471 = get(w_83038, NM(2798), SITE(130647)); truthy(t209471) ? t209471 : Value(1.0); }))); })); })) : get(w_83038, NM(33), SITE(130648))))); }));
}
// draw 125776
Value w14151(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_83131 = c[0]; Value box10_83132 = c[1]; Value q2_83133 = c[2]; 
if (({ Value t209734 = get(self, NM(77), SITE(130908)); !equal(t209734, get(q2_83133, NM(77), SITE(130909))); })) {
{
(void)({ const Value t209735 = get(q2_83133, NM(77), SITE(130910)); set(self, NM(77), t209735, SITE(130911)); t209735; });
(void)({ const Value t209736 = get(self, NM(827), SITE(130912)); ({ const Value t209737[] = {Value(0.0)}; invoke(t209736, NM(134), SITE(130913), t209737, uint32_t(1)); }); });
(void)({ const double t209740 = ({ const double t209739 = ({ const double t209738 = 0.0; set(self, NM(886), Value(t209738), SITE(130914)); t209738; }); set(self, NM(93), Value(t209739), SITE(130915)); t209739; }); set(self, NM(6), Value(t209740), SITE(130916)); t209740; });
}
}
(void)({ const Value t209741 = self; ({ const Value t209742[] = {q2_83133}; invoke(t209741, NM(370), SITE(130917), t209742, uint32_t(1)); }); });
Value D9_83134 = get(self, NM(827), SITE(130918)); Value k_83135 = get(q2_83133, NM(107), SITE(130919)); Value cx_83136 = ({ Value t209744 = get(box10_83132, NM(0), SITE(130920)); add(t209744, ({ const Value t209743 = get(q2_83133, NM(523), SITE(130921)); !t209743.none() ? t209743 : Value((num(get(box10_83132, NM(32), SITE(130922))) / 2.0)); })); }); Value cy_83137 = ({ Value t209745 = get(box10_83132, NM(33), SITE(130923)); add(t209745, get(q2_83133, NM(1732), SITE(130924))); }); Value L2_83138 = get(q2_83133, NM(233), SITE(130925)); Value sky2_83139 = ({ const Value t209746[] = {get(L2_83138, NM(238), SITE(130926)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.25 * num(get(L2_83138, NM(223), SITE(130927)))))}; call(G.mix10_3690, undefined, t209746, uint32_t(3)); }); Value lamp8_83140 = listed({Value(92.0), Value(90.0), Value(84.0)}); Value hi_83141 = ({ const Value t209747 = sky2_83139; ({ const Value t209748[] = {Value(function(w14152, "", 2, {lamp8_83140, q2_83133}, 2))}; invoke(t209747, NM(41), SITE(130928), t209748, uint32_t(1)); }); }); Value low9_83142 = ({ const Value t209749 = L2_83138; ({ const Value t209750[] = {listed({Value(54.0), Value(60.0), Value(58.0)})}; invoke(t209749, NM(229), SITE(130929), t209750, uint32_t(1)); }); });
(void)({ const Value t209751 = x_83131; invoke(t209751, NM(54), SITE(130930), nullptr, uint32_t(0)); });
(void)({ const Value t209752 = x_83131; invoke(t209752, NM(132), SITE(130931), nullptr, uint32_t(0)); });
(void)({ const Value t209753 = x_83131; ({ const Value t209754[] = {get(box10_83132, NM(0), SITE(130932)), get(box10_83132, NM(33), SITE(130933)), get(box10_83132, NM(32), SITE(130934)), get(box10_83132, NM(155), SITE(130935))}; invoke(t209753, NM(227), SITE(130936), t209754, uint32_t(4)); }); });
(void)({ const Value t209755 = x_83131; invoke(t209755, NM(254), SITE(130937), nullptr, uint32_t(0)); });

(void)f14153(Value(function(w14154, "", 4, {x_83131}, 2)), x_83131, D9_83134, cx_83136, k_83135, cy_83137);
(void)({ const Value t209757 = ({ const Value t209756[] = {low9_83142, Value(0.26)}; call(G.css6_3691, undefined, t209756, uint32_t(2)); }); set(x_83131, NM(49), t209757, SITE(130938)); t209757; });
(void)({ const Value t209758 = x_83131; invoke(t209758, NM(134), SITE(130939), nullptr, uint32_t(0)); });
(void)f14153(Value(function(w14155, "", 4, {x_83131}, 2)), x_83131, D9_83134, cx_83136, k_83135, cy_83137);
(void)({ const Value t209760 = ({ const Value t209759[] = {hi_83141, Value(0.56)}; call(G.css6_3691, undefined, t209759, uint32_t(2)); }); set(x_83131, NM(49), t209760, SITE(130940)); t209760; });
(void)({ const Value t209761 = x_83131; invoke(t209761, NM(134), SITE(130941), nullptr, uint32_t(0)); });
(void)f14153(Value(function(w14156, "", 4, {x_83131}, 2)), x_83131, D9_83134, cx_83136, k_83135, cy_83137);
(void)({ const Value t209765 = ({ const Value t209762[] = {({ const Value t209763 = low9_83142; ({ const Value t209764[] = {Value(function(w14157, "", 1, {}, 2))}; invoke(t209763, NM(41), SITE(130942), t209764, uint32_t(1)); }); }), Value(0.42)}; call(G.css6_3691, undefined, t209762, uint32_t(2)); }); set(x_83131, NM(131), t209765, SITE(130943)); t209765; });
(void)({ const double t209766 = 0.7; set(x_83131, NM(135), Value(t209766), SITE(130944)); t209766; });
(void)({ const Value t209767 = x_83131; invoke(t209767, NM(136), SITE(130945), nullptr, uint32_t(0)); });
if (truthy(({ const Value t209768 = get(self, NM(886), SITE(130946)); truthy(t209768) ? t209768 : Value(less(get(self, NM(463), SITE(130947)), Value(0.02), 1)); }))) {
for (Walk t209769(({ const Value t209771 = self; ({ const Value t209772[] = {get(q2_83133, NM(77), SITE(130948))}; invoke(t209771, NM(1074), SITE(130949), t209772, uint32_t(1)); }); })); t209769.next();) { const Value t209770 = listOf(t209769.now()); Value fx2_83162 = element(t209770, 0.0); Value fy2_83163 = element(t209770, 1.0); Value r0_83164 = element(t209770, 2.0); Value r12_83165 = element(t209770, 3.0); Value dir_83166 = element(t209770, 4.0); Value u0_83167 = element(t209770, 5.0); Value u1_83168 = element(t209770, 6.0);
{
double w_83169 = ({ Value t209774 = add(u0_83167, Value(({ double t209773 = (num(u1_83168) - num(u0_83167)); (t209773 * num(get(self, NM(6), SITE(130950)))); }))); (num(t209774) * G.RAD9_3689); });
(void)({ const Value t209775 = TX(70); set(x_83131, NM(130), t209775, SITE(130951)); t209775; });
(void)({ const Value t209776 = TX(12997); set(x_83131, NM(131), t209776, SITE(130952)); t209776; });
(void)({ const double t209777 = Jmax(1.2, (0.95 * num(k_83135))); set(x_83131, NM(135), Value(t209777), SITE(130953)); t209777; });
(void)({ const Value t209778 = x_83131; invoke(t209778, NM(132), SITE(130954), nullptr, uint32_t(0)); });
(void)({ const Value t209779 = x_83131; ({ const Value t209780[] = {f14158(r0_83164, cx_83136, fx2_83162, w_83169, dir_83166, k_83135), Value(f14159(r0_83164, cy_83137, fy2_83163, w_83169, k_83135))}; invoke(t209779, NM(139), SITE(130955), t209780, uint32_t(2)); }); });
(void)({ const Value t209781 = x_83131; ({ const Value t209782[] = {f14158(r12_83165, cx_83136, fx2_83162, w_83169, dir_83166, k_83135), Value(f14159(r12_83165, cy_83137, fy2_83163, w_83169, k_83135))}; invoke(t209781, NM(138), SITE(130956), t209782, uint32_t(2)); }); });
(void)({ const Value t209783 = x_83131; invoke(t209783, NM(136), SITE(130957), nullptr, uint32_t(0)); });
(void)({ const double t209784 = Jmax(1.6, (1.5 * num(k_83135))); set(x_83131, NM(135), Value(t209784), SITE(130958)); t209784; });
(void)({ const Value t209785 = x_83131; invoke(t209785, NM(132), SITE(130959), nullptr, uint32_t(0)); });
(void)({ const Value t209786 = x_83131; ({ const Value t209787[] = {f14158(Value(0.0), cx_83136, fx2_83162, w_83169, dir_83166, k_83135), Value(f14159(Value(0.0), cy_83137, fy2_83163, w_83169, k_83135))}; invoke(t209786, NM(139), SITE(130960), t209787, uint32_t(2)); }); });
(void)({ const Value t209788 = x_83131; ({ const Value t209789[] = {f14158(Value((num(add(r0_83164, r12_83165)) / 2.0)), cx_83136, fx2_83162, w_83169, dir_83166, k_83135), Value(f14159(Value((num(add(r0_83164, r12_83165)) / 2.0)), cy_83137, fy2_83163, w_83169, k_83135))}; invoke(t209788, NM(138), SITE(130961), t209789, uint32_t(2)); }); });
(void)({ const Value t209790 = x_83131; invoke(t209790, NM(136), SITE(130962), nullptr, uint32_t(0)); });
(void)({ const Value t209792 = ({ const Value t209791[] = {hi_83141, Value(0.16)}; call(G.css6_3691, undefined, t209791, uint32_t(2)); }); set(x_83131, NM(131), t209792, SITE(130963)); t209792; });
(void)({ const double t209793 = 0.7; set(x_83131, NM(135), Value(t209793), SITE(130964)); t209793; });
(void)({ const Value t209794 = x_83131; invoke(t209794, NM(132), SITE(130965), nullptr, uint32_t(0)); });
(void)({ const Value t209795 = x_83131; ({ const Value t209796[] = {f14158(Value(2.0), cx_83136, fx2_83162, w_83169, dir_83166, k_83135), Value(({ double t209797 = f14159(Value(2.0), cy_83137, fy2_83163, w_83169, k_83135); (t209797 - (0.45 * num(k_83135))); }))}; invoke(t209795, NM(139), SITE(130966), t209796, uint32_t(2)); }); });
(void)({ const Value t209798 = x_83131; ({ const Value t209799[] = {f14158(Value((num(add(r0_83164, r12_83165)) / 2.0)), cx_83136, fx2_83162, w_83169, dir_83166, k_83135), Value(({ double t209800 = f14159(Value((num(add(r0_83164, r12_83165)) / 2.0)), cy_83137, fy2_83163, w_83169, k_83135); (t209800 - (0.45 * num(k_83135))); }))}; invoke(t209798, NM(138), SITE(130967), t209799, uint32_t(2)); }); });
(void)({ const Value t209801 = x_83131; invoke(t209801, NM(136), SITE(130968), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t209802 = x_83131; invoke(t209802, NM(61), SITE(130969), nullptr, uint32_t(0)); });
return undefined;
}
// wheel 126078
Value w14238(const Call& c) { Globals& G = *now_; (void)c;      
return G.wheel4_3716;
}
// pan2 126911
Value w14338(const Call& c) { (void)c;     Value p_83551 = c[0]; Value t210847 = c[1]; if (t210847.undef()) t210847 = Value(object()); Value s2_83552 = t210847; 
(void)({ const Value t210848 = p_83551; ({ const Value t210849[] = {Value(0.23), Value(0.28), Value(0.4)}; invoke(t210848, NM(281), SITE(131569), t210849, uint32_t(3)); }); });
(void)({ const Value t210850 = p_83551; ({ const Value t210851[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.43), Value(0.0)}), listed({Value(0.46), Value(0.1)}), listed({Value(0.0), Value(0.1)})}), TX(2397)}; invoke(t210850, NM(571), SITE(131570), t210851, uint32_t(2)); }); });
if (truthy(get(s2_83552, NM(2056), SITE(131571)))) {
(void)({ const Value t210852 = p_83551; ({ const Value t210853[] = {Value(0.23), Value(0.1), Value(0.2), Value(0.012), TX(13158), Value(0.0)}; invoke(t210852, NM(586), SITE(131572), t210853, uint32_t(6)); }); });
}
return undefined;
}
// function 127244
Value w14385(const Call& c) { (void)c;   const double L2_83671 = num(c.fn->held_()[0]); const Value R3_83669 = c.fn->held_()[1];  Value p2_83673 = c[0]; 
{ double a2_83674 = (-0.2);
for (; (a2_83674 < L2_83671); (void)(a2_83674 = (a2_83674 + 0.5))) {
(void)({ const Value t211103 = p2_83673; ({ const Value t211104[] = {Value(a2_83674), Value((0.3 + (num(call(R3_83669, undefined, nullptr, uint32_t(0))) * 0.35))), Value(0.45), TX(13214), Value(0.0)}; invoke(t211103, NM(80), SITE(131718), t211104, uint32_t(5)); }); });
} }
(void)({ const Value t211105 = p2_83673; ({ const Value t211106[] = {Value(0.0), Value(0.0), Value(L2_83671), Value(0.42), TX(13215), Value(0.0)}; invoke(t211105, NM(97), SITE(131719), t211106, uint32_t(6)); }); });
(void)({ const Value t211107 = p2_83673; ({ const Value t211108[] = {Value(0.0), Value(0.1), Value(L2_83671), Value(0.24), TX(2464), Value(0.0)}; invoke(t211107, NM(97), SITE(131720), t211108, uint32_t(6)); }); });
(void)({ const Value t211109 = p2_83673; ({ const Value t211110[] = {Value(0.0), Value(0.16), Value(L2_83671), Value(0.03), TX(2404), Value(0.0)}; invoke(t211109, NM(97), SITE(131721), t211110, uint32_t(6)); }); });
(void)({ const Value t211111 = p2_83673; ({ const Value t211112[] = {Value((L2_83671 * 0.3)), Value(0.3), Value(function(w14386, "", 1, {}, 2))}; invoke(t211111, NM(404), SITE(131722), t211112, uint32_t(3)); }); });
(void)({ const Value t211113 = p2_83673; ({ const Value t211114[] = {Value((L2_83671 - 1.0)), Value(0.3), Value(function(w14387, "", 1, {}, 2))}; invoke(t211113, NM(404), SITE(131723), t211114, uint32_t(3)); }); });
for (Walk t211115(listed({Value(0.4), Value((L2_83671 * 0.55)), Value((L2_83671 - 0.3))})); t211115.next();) { Value a2_83678 = t211115.now();
(void)({ const Value t211116 = p2_83673; ({ const Value t211117[] = {a2_83678, Value(0.3), Value(function(w14388, "", 1, {}, 2))}; invoke(t211116, NM(404), SITE(131724), t211117, uint32_t(3)); }); });
}
return undefined;
}
// function 127581
Value w14415(const Call& c) { (void)c;     Value a2_83833 = c[0]; Value p_83834 = c[1]; 
return add(a2_83833, element(p_83834, 0.0));
}
// panelled 129674
Value w14553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84664 = c[0]; Value ox_84665 = c[1]; Value y_84666 = c[2]; Value k_84667 = c[3]; 
Value q2_84668 = get(self, NM(841), SITE(134106)); Value up6_84669 = get(q2_84668, NM(603), SITE(134107)); double a2_84670 = ({ double t214114 = ({ Value t214113 = get(self, NM(3187), SITE(134108)); (num(t214113) * (truthy(up6_84669) ? 58.0 : 64.0)); }); (t214114 * G.D5_3805); }); double C1_84671 = std::cos(a2_84670); double S110_84672 = std::sin(a2_84670); Value hx7_84673 = add(ox_84665, Value((num(get(q2_84668, NM(1736), SITE(134109))) * num(k_84667)))); double hy2_84674 = (num(y_84666) - ((truthy(up6_84669) ? (num(get(q2_84668, NM(625), SITE(134110))) - 0.12) : (num(({ Value t214115 = get(q2_84668, NM(503), SITE(134111)); add(t214115, get(q2_84668, NM(625), SITE(134112))); })) / 2.0)) * num(k_84667))); double g_84675 = (1.0 + (0.05 * S110_84672));
Box* m3_84676 = box(undefined);
if (truthy(up6_84669)) {
{
double s2_84682 = (0.82 + (0.18 * C1_84671));
(void)(m3_84676->v = listed({Value((C1_84671 * s2_84682)), Value((S110_84672 * s2_84682)), Value((-S110_84672)), Value(C1_84671), Value(0.0), Value(0.0)}));
}
} else {
(void)(m3_84676->v = listed({Value(C1_84671), Value(0.0), Value(0.0), Value(g_84675), Value(0.0), Value(0.0)}));
}
(void)({ Value t214118 = m3_84676->v; ({ const double t214117 = ({ double t214116 = (num(hx7_84673) - (num(element(m3_84676->v, 0.0)) * num(hx7_84673))); (t214116 - (num(element(m3_84676->v, 2.0)) * hy2_84674)); }); put(t214118, Value(4.0), Value(t214117)); t214117; }); });
(void)({ Value t214121 = m3_84676->v; ({ const double t214120 = ({ double t214119 = (hy2_84674 - (num(element(m3_84676->v, 1.0)) * num(hx7_84673))); (t214119 - (num(element(m3_84676->v, 3.0)) * hy2_84674)); }); put(t214121, Value(5.0), Value(t214120)); t214120; }); });
Value T4_84677 = Value(function(w14554, "T4", 1, {ox_84665, k_84667, y_84666, Value(reinterpret_cast<uint64_t>(m3_84676), 0)}, 2)); Value l_84678 = ({ const Value t214122 = get(q2_84668, NM(156), SITE(134113)); ({ const Value t214123[] = {T4_84677}; invoke(t214122, NM(41), SITE(134114), t214123, uint32_t(1)); }); }); Value r_84679 = ({ const Value t214124 = get(q2_84668, NM(97), SITE(134115)); ({ const Value t214125[] = {T4_84677}; invoke(t214124, NM(41), SITE(134116), t214125, uint32_t(1)); }); });
(void)({ const Value t214126 = x_84664; invoke(t214126, NM(54), SITE(134117), nullptr, uint32_t(0)); });
(void)({ const Value t214127 = TX(70); set(x_84664, NM(129), t214127, SITE(134118)); t214127; });
if (less(get(self, NM(913), SITE(134119)), Value(0.0), 1)) {
{
double f3_84688 = Jpow(Jmin(1.0, (num(get(self, NM(913), SITE(134120))) / 0.5)), 2.0); double z_84689 = (1.0 - (0.86 * f3_84688));
(void)({ const Value t214128 = x_84664; ({ const Value t214129[] = {Value((((-0.12) * f3_84688) * num(k_84667))), Value(({ double t214130 = (num(add(y_84666, Value((0.03 * num(k_84667))))) * (1.0 - z_84689)); (t214130 + (((num(get(q2_84668, NM(503), SITE(134121))) * num(k_84667)) * f3_84688) * z_84689)); }))}; invoke(t214128, NM(153), SITE(134122), t214129, uint32_t(2)); }); });
(void)({ const Value t214131 = x_84664; ({ const Value t214132[] = {Value(1.0), Value(z_84689)}; invoke(t214131, NM(128), SITE(134123), t214132, uint32_t(2)); }); });
}
}
if ((!truthy(up6_84669) && (S110_84672 > 0.1))) {
{
Value n3_84690 = ({ const Value t214133 = get(q2_84668, NM(156), SITE(134124)); ({ const Value t214134[] = {Value(function(w14556, "", 1, {q2_84668}, 2))}; invoke(t214133, NM(475), SITE(134125), t214134, uint32_t(1)); }); }); Value e_84691 = (less(n3_84690, Value(0.0), 0) ? lengthOf(l_84678, SITE(134126)) : n3_84690); double w_84692 = ((0.12 * S110_84672) * num(k_84667)); double f3_84693 = ((0.045 * S110_84672) * num(k_84667));
(void)({ const Value t214135 = x_84664; invoke(t214135, NM(132), SITE(134127), nullptr, uint32_t(0)); });
{ double i_84699 = 0.0;
for (; less(Value(i_84699), e_84691, 0); (i_84699 = (i_84699 + 1.0))) {
(void)({ const Value t214137 = x_84664; ({ const Value t214138[] = {element(element(l_84678, i_84699), 0.0), element(element(l_84678, i_84699), 1.0)}; invoke(t214137, NM(138), SITE(134128), t214138, uint32_t(2)); }); });
} }
{ Value i_84700 = e_84691;
for (; truthy(({ const double t214140 = num(i_84700); i_84700 = Value((t214140 - 1.0)); t214140; })); ) {
(void)({ const Value t214141 = x_84664; ({ const Value t214142[] = {Value((num(element(element(l_84678, i_84700), 0.0)) - w_84692)), element(element(l_84678, i_84700), 1.0)}; invoke(t214141, NM(138), SITE(134129), t214142, uint32_t(2)); }); });
} }
(void)({ const Value t214143 = x_84664; invoke(t214143, NM(137), SITE(134130), nullptr, uint32_t(0)); });
(void)({ const Value t214145 = ({ const Value t214144 = get(self, NM(990), SITE(134131)); truthy(t214144) ? t214144 : G.FILL2_3808; }); set(x_84664, NM(49), t214145, SITE(134132)); t214145; });
(void)({ const Value t214146 = x_84664; invoke(t214146, NM(134), SITE(134133), nullptr, uint32_t(0)); });
(void)({ const Value t214147 = TX(13258); set(x_84664, NM(49), t214147, SITE(134134)); t214147; });
(void)({ const Value t214148 = x_84664; invoke(t214148, NM(134), SITE(134135), nullptr, uint32_t(0)); });
(void)({ const Value t214150 = ({ const Value t214149 = self; invoke(t214149, NM(459), SITE(134136), nullptr, uint32_t(0)); }); set(x_84664, NM(131), t214150, SITE(134137)); t214150; });
(void)({ const double t214151 = 1.0; set(x_84664, NM(135), Value(t214151), SITE(134138)); t214151; });
(void)({ const Value t214152 = x_84664; invoke(t214152, NM(136), SITE(134139), nullptr, uint32_t(0)); });
if (less(e_84691, lengthOf(l_84678, SITE(134140)), 0)) {
{
(void)({ const Value t214153 = x_84664; invoke(t214153, NM(132), SITE(134141), nullptr, uint32_t(0)); });
{ double i_84701 = (num(e_84691) - 1.0);
for (; ({ double t214155 = i_84701; less(Value(t214155), lengthOf(l_84678, SITE(134142)), 0); }); (i_84701 = (i_84701 + 1.0))) {
(void)({ const Value t214156 = x_84664; ({ const Value t214157[] = {element(element(l_84678, i_84701), 0.0), element(element(l_84678, i_84701), 1.0)}; invoke(t214156, NM(138), SITE(134143), t214157, uint32_t(2)); }); });
} }
{ Value i_84702 = lengthOf(l_84678, SITE(134144));
for (; ({ double t214160 = ({ const double t214159 = num(i_84702); i_84702 = Value((t214159 - 1.0)); t214159; }); (t214160 > (num(e_84691) - 1.0)); }); ) {
(void)({ const Value t214161 = x_84664; ({ const Value t214162[] = {Value((num(element(element(l_84678, i_84702), 0.0)) - f3_84693)), element(element(l_84678, i_84702), 1.0)}; invoke(t214161, NM(138), SITE(134145), t214162, uint32_t(2)); }); });
} }
(void)({ const Value t214163 = x_84664; invoke(t214163, NM(137), SITE(134146), nullptr, uint32_t(0)); });
(void)({ const Value t214164 = TX(2519); set(x_84664, NM(49), t214164, SITE(134147)); t214164; });
(void)({ const Value t214165 = x_84664; invoke(t214165, NM(134), SITE(134148), nullptr, uint32_t(0)); });
(void)({ const Value t214166 = x_84664; invoke(t214166, NM(136), SITE(134149), nullptr, uint32_t(0)); });
}
}
Value lh_84694 = ({ const Value t214167[] = {get(q2_84668, NM(503), SITE(134150)), get(q2_84668, NM(625), SITE(134151)), Value(0.58)}; call(G.mix13_3811, undefined, t214167, uint32_t(3)); }); double li_84695 = Jmax(1.0, num(({ const Value t214168 = get(q2_84668, NM(156), SITE(134152)); ({ const Value t214169[] = {Value(function(w14557, "", 1, {lh_84694}, 2))}; invoke(t214168, NM(475), SITE(134153), t214169, uint32_t(1)); }); }))); Value lu_84696 = ({ const Value t214170[] = {Value(({ double t214173 = (num(lh_84694) - num(element(element(get(q2_84668, NM(156), SITE(134154)), (li_84695 - 1.0)), 1.0))); (t214173 / ({ const double t214172 = ({ Value t214171 = element(element(get(q2_84668, NM(156), SITE(134155)), li_84695), 1.0); (num(t214171) - num(element(element(get(q2_84668, NM(156), SITE(134156)), (li_84695 - 1.0)), 1.0))); }); truthy(t214172) ? t214172 : 1.0; })); }))}; call(G.clamp18_3810, undefined, t214170, uint32_t(1)); }); Value s2_84697 = listed({({ const Value t214174[] = {element(element(l_84678, (li_84695 - 1.0)), 0.0), element(element(l_84678, li_84695), 0.0), lu_84696}; call(G.mix13_3811, undefined, t214174, uint32_t(3)); }), ({ const Value t214175[] = {element(element(l_84678, (li_84695 - 1.0)), 1.0), element(element(l_84678, li_84695), 1.0), lu_84696}; call(G.mix13_3811, undefined, t214175, uint32_t(3)); })});
(void)({ const Value t214176 = TX(13259); set(x_84664, NM(49), t214176, SITE(134157)); t214176; });
(void)({ const Value t214177 = x_84664; ({ const Value t214178[] = {Value((num(element(s2_84697, 0.0)) - (w_84692 * 0.68))), Value(({ Value t214179 = element(s2_84697, 1.0); (num(t214179) - (0.045 * num(k_84667))); })), Value((w_84692 * 0.36)), Value((0.09 * num(k_84667)))}; invoke(t214177, NM(235), SITE(134158), t214178, uint32_t(4)); }); });
}
}
(void)({ const Value t214180 = x_84664; invoke(t214180, NM(54), SITE(134159), nullptr, uint32_t(0)); });
(void)f14555(x_84664, l_84678, r_84679);
(void)({ const Value t214181 = x_84664; invoke(t214181, NM(254), SITE(134160), nullptr, uint32_t(0)); });
(void)({ const Value t214182 = x_84664; ({ Arr* t214183 = array(1); spread(t214183, m3_84676->v); const Value t214183r = invoke(t214182, NM(1462), SITE(134161), t214183->a, uint32_t(t214183->n)); keep(t214183); t214183r; }); });
Value o_84681 = ({ Obj* t214184 = object(3); copyInto(t214184, get(self, NM(2159), SITE(134162))); t214184->put(NM(1072), Value(false)); t214184->put(NM(1058), Value(0.0)); Value{t214184}; });
(void)f1558(x_84664, get(self, NM(78), SITE(134163)), ox_84665, y_84666, k_84667, o_84681);
(void)({ const Value t214185 = x_84664; invoke(t214185, NM(61), SITE(134164), nullptr, uint32_t(0)); });
(void)f14555(x_84664, l_84678, r_84679);
(void)({ const Value t214186 = glue({TX(13260), Value((0.2 * S110_84672)), TX(74)}); set(x_84664, NM(49), t214186, SITE(134165)); t214186; });
(void)({ const Value t214187 = x_84664; invoke(t214187, NM(134), SITE(134166), nullptr, uint32_t(0)); });
(void)({ const Value t214189 = ({ const Value t214188 = self; invoke(t214188, NM(459), SITE(134167), nullptr, uint32_t(0)); }); set(x_84664, NM(131), t214189, SITE(134168)); t214189; });
(void)({ const double t214190 = 1.2; set(x_84664, NM(135), Value(t214190), SITE(134169)); t214190; });
(void)({ const Value t214191 = x_84664; invoke(t214191, NM(136), SITE(134170), nullptr, uint32_t(0)); });
(void)({ const Value t214192 = x_84664; invoke(t214192, NM(61), SITE(134171), nullptr, uint32_t(0)); });
return undefined;
}
// busy 131105
Value w14663(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(2108), SITE(135987)), NM(891), SITE(135988));
}
// write 131542
Value w14707(const Call& c) { (void)c;     Value k_85659 = c[0]; Value v_85660 = c[1]; 
{ try {
(void)({ const Value t216855 = global(NM(3289), SITE(136726)); ({ const Value t216856[] = {k_85659, ({ const Value t216857 = global(NM(2313), SITE(136727)); ({ const Value t216858[] = {v_85660}; invoke(t216857, NM(2314), SITE(136728), t216858, uint32_t(1)); }); })}; invoke(t216855, NM(3292), SITE(136729), t216856, uint32_t(2)); }); });
return Value(true);
}
 catch (Thrown& t216854) { (void)t216854; 
return Value(false);
} }
}
// function 133343
Value w14996(const Call& c) { Globals& G = *now_; (void)c;     Value e_86303 = c[0]; 
return Value((({ Value t219734 = ({ const Value t219731[] = {e_86303, TX(13517), TX(1760), TX(13518), TX(13519), TX(7431)}; call(G.at9_3975, undefined, t219731, uint32_t(6)); }); (num(t219734) * num(({ Value t219733 = ({ double t219732 = (0.7 * num(get(e_86303, NM(223), SITE(139242)))); add(Value(t219732), get(e_86303, NM(3415), SITE(139243))); }); add(t219733, Value((0.5 * num(get(e_86303, NM(292), SITE(139244)))))); }))); }) * 0.9));
}
// function 133350
Value w15003(const Call& c) { (void)c;     Value e_86310 = c[0]; 
return Value((({ Value t219781 = ({ Value t219779 = ({ const Value t219775 = e_86310; ({ const Value t219776[] = {TX(7380)}; invoke(t219775, NM(6), SITE(139265), t219776, uint32_t(1)); }); }); add(t219779, Value((0.4 * num(({ const Value t219777 = e_86310; ({ const Value t219778[] = {TX(168)}; invoke(t219777, NM(6), SITE(139266), t219778, uint32_t(1)); }); }))))); }); (num(t219781) * num(({ Value t219780 = get(e_86310, NM(292), SITE(139267)); add(t219780, Value((0.7 * num(get(e_86310, NM(3415), SITE(139268)))))); }))); }) * 0.7));
}
// function 133419
Value w15067(const Call& c) { Globals& G = *now_; (void)c;     Value e_86374 = c[0]; 
return Value(({ Value t220297 = ({ const Value t220294[] = {e_86374, TX(13487), TX(13490), TX(1879)}; call(G.at9_3975, undefined, t220294, uint32_t(4)); }); (num(t220297) * num(({ Value t220296 = ({ Value t220295 = get(e_86374, NM(292), SITE(139487)); add(t220295, Value((0.5 * num(get(e_86374, NM(3415), SITE(139488)))))); }); add(t220296, Value((0.5 * num(get(e_86374, NM(3414), SITE(139489)))))); }))); }));
}
// function 133617
Value w15202(const Call& c) { (void)c;     Value e_86517 = c[0]; 
return Value(({ Value t221058 = ({ const Value t221053 = e_86517; ({ const Value t221054[] = {TX(13171), TX(168), TX(97), TX(7380), TX(44)}; invoke(t221053, NM(6), SITE(139887), t221054, uint32_t(5)); }); }); (num(t221058) * ({ double t221057 = ({ double t221056 = ({ double t221055 = (num(get(e_86517, NM(3414), SITE(139888))) * 2.0); (t221055 + (0.5 * num(get(e_86517, NM(223), SITE(139889))))); }); (t221056 + (0.7 * num(get(e_86517, NM(3415), SITE(139890))))); }); (t221057 + (0.08 * num(get(e_86517, NM(292), SITE(139891))))); })); }));
}
// scan 133861
Value w15289(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_86647 = c[0]; 
Value w_86648 = get(o_86647, NM(90), SITE(140422)); Value L2_86649 = Value(array());
if (truthy(({ Value t221844; t221844 = ({ const Value t221845 = w_86648; if (t221845.none()) goto L221843; get(t221845, NM(83), SITE(140423)); }); L221843: t221844; }))) {
for (Walk t221846(({ const Value t221847 = w_86648; ({ const Value t221848[] = {Value((num(get(self, NM(1680), SITE(140424))) - 6500.0)), add(get(self, NM(1680), SITE(140425)), Value(6500.0)), TX(159)}; invoke(t221847, NM(83), SITE(140426), t221848, uint32_t(3)); }); })); t221846.next();) { Value i_86650 = t221846.now();
(void)({ const Value t221849 = L2_86649; ({ const Value t221850[] = {i_86650}; invoke(t221849, NM(5), SITE(140427), t221850, uint32_t(1)); }); });
}
}
(void)({ const Value t221851 = L2_86649; set(self, NM(429), t221851, SITE(140428)); t221851; });
(void)({ const Value t221854 = ({ const Value t221852 = L2_86649; ({ const Value t221853[] = {Value(function(w15290, "", 1, {self}, 2))}; invoke(t221852, NM(4), SITE(140429), t221853, uint32_t(1)); }); }); set(self, NM(1386), t221854, SITE(140430)); t221854; });
if (truthy(({ Value t221856; t221856 = ({ const Value t221857 = w_86648; if (t221857.none()) goto L221855; get(t221857, NM(83), SITE(140431)); }); L221855: t221856; }))) {
{
Value T4_86652 = element(({ const Value t221858 = w_86648; ({ const Value t221859[] = {Value((num(get(self, NM(1680), SITE(140432))) - 1500.0)), add(get(self, NM(1680), SITE(140433)), Value(1500.0)), TX(97)}; invoke(t221858, NM(83), SITE(140434), t221859, uint32_t(3)); }); }), 0.0);
if (truthy(T4_86652)) {
(void)({ const Value t221860 = get(self, NM(1386), SITE(140435)); ({ const Value t221861[] = {made(SHAPE(2085), {({ const Value t221862[] = {get(self, NM(1680), SITE(140436)), get(T4_86652, NM(81), SITE(140437)), ({ const Value t221863 = get(T4_86652, NM(82), SITE(140438)); !t221863.none() ? t221863 : get(T4_86652, NM(81), SITE(140439)); })}; call(G.lim4_3994, undefined, t221862, uint32_t(3)); }), Value(190.0), Value(double(i32(Jround(num(get(T4_86652, NM(81), SITE(140440))))) & i32(65535.0))), TX(168), get(T4_86652, NM(18), SITE(140441))})}; invoke(t221860, NM(5), SITE(140442), t221861, uint32_t(1)); }); });
}
(void)({ const Value t221866 = ({ const Value t221864 = w_86648; ({ const Value t221865[] = {Value((num(get(self, NM(1680), SITE(140443))) - 260.0)), add(get(self, NM(1680), SITE(140444)), Value(260.0)), TX(41)}; invoke(t221864, NM(83), SITE(140445), t221865, uint32_t(3)); }); }); set(self, NM(426), t221866, SITE(140446)); t221866; });
}
}
return undefined;
}
// function 133957
Value w15306(const Call& c) { (void)c;   const Value r_86704 = c.fn->held_()[0];  Value k2_86719 = c[0]; 
return Value((!truthy(get(r_86704, NM(877), SITE(140739))) || ({ Value t222161 = ({ const Value t222159 = k2_86719; ({ const Value t222160[] = {regex(TX(13553), ""), TX(26)}; invoke(t222159, NM(1497), SITE(140740), t222160, uint32_t(2)); }); }); equal(t222161, get(r_86704, NM(877), SITE(140741))); })));
}
// function 135179
Value w15440(const Call& c) { (void)c;   const Value old2_87256 = c.fn->held_()[0]; const Value o2_87257 = c.fn->held_()[1];   
{ try {
(void)({ const Value t224077 = old2_87256; invoke(t224077, NM(3313), SITE(142598), nullptr, uint32_t(0)); });
(void)({ const Value t224078 = o2_87257; invoke(t224078, NM(3313), SITE(142599), nullptr, uint32_t(0)); });
}
 catch (Thrown& t224076) { (void)t224076; 
} }
return undefined;
}
// function 135856
Value w15539(const Call& c) { (void)c;     Value x_87609 = c[0]; Value y_87610 = c[1]; 
return Value((({ Value t225061 = get(element(x_87609, 1.0), NM(18), SITE(143478)); less(t225061, get(element(y_87610, 1.0), NM(18), SITE(143479)), 0); }) ? (-1.0) : 1.0));
}
// line8 136548
Value f15591(Value l_87896, Value n3_87897, Value c2_87898, double lw_87899, Value x_87864, Value P14_87879) { 
(void)({ const Value t225951 = c2_87898; set(x_87864, NM(131), t225951, SITE(144257)); t225951; });
(void)({ const double t225952 = lw_87899; set(x_87864, NM(135), Value(t225952), SITE(144258)); t225952; });
(void)({ const Value t225953 = TX(70); set(x_87864, NM(129), t225953, SITE(144259)); t225953; });
(void)({ const Value t225954 = x_87864; invoke(t225954, NM(132), SITE(144260), nullptr, uint32_t(0)); });
bool on13_87900 = false;
for (Walk t225955(l_87896); t225955.next();) { const Value t225956 = listOf(t225955.now()); Value r_87901 = element(t225956, 0.0); Value q2_87902 = element(t225956, 1.0);
{
Value p_87903 = ({ const Value t225957[] = {r_87901, (truthy(n3_87897) ? Value(f15590(q2_87902, r_87901)) : q2_87902), n3_87897}; call(P14_87879, undefined, t225957, uint32_t(3)); });
if (on13_87900) { (void)({ const Value t225958 = x_87864; ({ Arr* t225959 = array(1); spread(t225959, p_87903); const Value t225959r = invoke(t225958, NM(138), SITE(144261), t225959->a, uint32_t(t225959->n)); keep(t225959); t225959r; }); });
 } else { (void)({ const Value t225960 = x_87864; ({ Arr* t225961 = array(1); spread(t225961, p_87903); const Value t225961r = invoke(t225960, NM(139), SITE(144262), t225961->a, uint32_t(t225961->n)); keep(t225961); t225961r; }); });
 }
(void)(on13_87900 = true);
}
}
(void)({ const Value t225962 = x_87864; invoke(t225962, NM(136), SITE(144263), nullptr, uint32_t(0)); });
return undefined;
}
// clouds 137218
Value w15637(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_88217 = c[0]; 
const Value t226893 = K_88217; needObject(t226893); Value c2_88218 = get(t226893, NM(99), SITE(145066)); Value box10_88219 = get(t226893, NM(204), SITE(145067)); Value right_88220 = get(t226893, NM(264), SITE(145068)); Value L2_88221 = get(t226893, NM(190), SITE(145069)); Value yh_88222 = get(t226893, NM(574), SITE(145070)); Value here3_88223 = get(t226893, NM(91), SITE(145071)); double H5_88224 = (num(yh_88222) - num(get(box10_88219, NM(33), SITE(145072)))); double n3_88225 = 9.0; Value body3_88226 = ({ const Value t226894[] = {({ const Value t226895[] = {get(L2_88221, NM(238), SITE(145073)), get(L2_88221, NM(38), SITE(145074)), Value(0.35)}; call(G.mixc_1313, undefined, t226895, uint32_t(3)); }), G.WHITE28_4059, Value((0.3 * num(get(L2_88221, NM(223), SITE(145075)))))}; call(G.mixc_1313, undefined, t226894, uint32_t(3)); }); double a2_88227 = ({ double t226898 = (0.55 * num(({ const Value t226896[] = {get(here3_88223, NM(159), SITE(145076)), Value(0.02), Value(0.5)}; call(G.ease_28, undefined, t226896, uint32_t(3)); }))); (t226898 * (1.0 - (0.6 * num(({ const Value t226897[] = {get(here3_88223, NM(159), SITE(145077)), Value(0.75), Value(1.0)}; call(G.ease_28, undefined, t226897, uint32_t(3)); }))))); });
if ((a2_88227 < 0.02)) {
return undefined;
}
{ double i_88228 = 0.0;
for (; (i_88228 < n3_88225); (i_88228 = (i_88228 + 1.0))) {
{
if (({ Value t226901 = ({ const Value t226900[] = {Value(5.0), Value(31.0), Value(i_88228)}; call(G.hash_29, undefined, t226900, uint32_t(3)); }); less(t226901, add(Value(0.25), get(here3_88223, NM(159), SITE(145078))), 1); })) {
continue;
}
double G14_88229 = (num(get(box10_88219, NM(32), SITE(145079))) * 1.9); double sp_88230 = (0.4 + (0.6 * num(({ const Value t226902[] = {Value(5.0), Value(32.0), Value(i_88228)}; call(G.hash_29, undefined, t226902, uint32_t(3)); })))); Value x_88231 = ({ double t226911 = ({ double t226910 = Jmod((Jmod(({ double t226909 = ({ double t226908 = (num(({ const Value t226903[] = {Value(5.0), Value(33.0), Value(i_88228)}; call(G.hash_29, undefined, t226903, uint32_t(3)); })) * G14_88229); (t226908 + (num(({ const Value t226906 = ({ const Value t226905 = self; Value t226904 = get(t226905, NM(896), SITE(145080)); if (!truthy(t226904)) { t226904 = construct(G.Gone_222, nullptr, uint32_t(0)); set(t226905, NM(896), t226904, SITE(145081)); } t226904; }); ({ const Value t226907[] = {TX(1251), Value((num(get(here3_88223, NM(285), SITE(145082))) * 0.5))}; invoke(t226906, NM(335), SITE(145083), t226907, uint32_t(2)); }); })) * sp_88230)); }); (t226909 - ((num(get(K_88217, NM(81), SITE(145084))) * 0.02) * sp_88230)); }), G14_88229) + G14_88229), G14_88229); (t226910 - (num(get(box10_88219, NM(32), SITE(145085))) * 0.45)); }); add(Value(t226911), get(box10_88219, NM(0), SITE(145086))); }); Value y_88232 = ({ Value t226913 = get(box10_88219, NM(33), SITE(145087)); add(t226913, Value((H5_88224 * (0.12 + (0.6 * num(({ const Value t226912[] = {Value(5.0), Value(34.0), Value(i_88228)}; call(G.hash_29, undefined, t226912, uint32_t(3)); }))))))); }); double r_88233 = ({ Value t226915 = get(box10_88219, NM(32), SITE(145088)); (num(t226915) * (0.09 + (0.13 * num(({ const Value t226914[] = {Value(5.0), Value(35.0), Value(i_88228)}; call(G.hash_29, undefined, t226914, uint32_t(3)); }))))); });
{ double e_88234 = 0.0;
for (; (e_88234 < 5.0); (e_88234 = (e_88234 + 1.0))) {
{
Value q2_88235 = ({ const Value t226917[] = {Value(i_88228), Value(36.0), Value(e_88234)}; call(G.hash_29, undefined, t226917, uint32_t(3)); });
(void)({ Value t226918 = add(x_88231, Value((((e_88234 - 2.0) * r_88233) * 0.5))); double t226919 = (num(y_88232) - ((r_88233 * 0.1) * num(q2_88235))); double t226920 = (r_88233 * (0.45 + (0.4 * num(q2_88235)))); double t226921 = (r_88233 * (0.1 + (0.1 * num(q2_88235)))); f1825(c2_88218, t226918, Value(t226919), Value(t226920), Value(t226921), body3_88226, Value((a2_88227 * (0.5 + (0.4 * num(q2_88235)))))); });
}
} }
}
} }
(void)({ right_88220; undefined; });
return undefined;
}
// floor 137232
Value w15638(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_88236 = c[0]; Value y12_88237 = c[1]; 
const Value t226922 = get(self, NM(956), SITE(145089)); needObject(t226922); Value c2_88238 = get(t226922, NM(99), SITE(145090)); Value box10_88239 = get(t226922, NM(204), SITE(145091)); Value L2_88240 = get(t226922, NM(190), SITE(145092)); Value here3_88241 = get(t226922, NM(91), SITE(145093));
(void)({ Value t226924 = get(self, NM(956), SITE(145094)); ({ const Value t226923 = listed({add(y02_88236, Value(3.0)), y12_88237}); set(t226924, NM(396), t226923, SITE(145095)); t226923; }); });
(void)({ const Value t226926 = ({ const Value t226925[] = {get(self, NM(1125), SITE(145096))}; call(G.css_1312, undefined, t226925, uint32_t(1)); }); set(c2_88238, NM(49), t226926, SITE(145097)); t226926; });
(void)({ const Value t226927 = c2_88238; ({ const Value t226928[] = {get(box10_88239, NM(0), SITE(145098)), y02_88236, get(box10_88239, NM(32), SITE(145099)), Value((num(y12_88237) - num(y02_88236)))}; invoke(t226927, NM(235), SITE(145100), t226928, uint32_t(4)); }); });
if (less(get(here3_88241, NM(463), SITE(145101)), Value(0.04), 1)) {
{
Value g_88242 = ({ const Value t226929 = c2_88238; ({ const Value t226930[] = {Value(0.0), y02_88236, Value(0.0), y12_88237}; invoke(t226929, NM(225), SITE(145102), t226930, uint32_t(4)); }); }); Value s2_88243 = ({ const Value t226931[] = {get(L2_88240, NM(238), SITE(145103)), G.WHITE28_4059, Value((0.15 * num(get(L2_88240, NM(223), SITE(145104)))))}; call(G.mixc_1313, undefined, t226931, uint32_t(3)); }); double a2_88244 = ({ Value t226932 = get(here3_88241, NM(463), SITE(145105)); (num(t226932) * (1.0 - num(get(here3_88241, NM(2699), SITE(145106))))); });
(void)({ const Value t226933 = g_88242; ({ const Value t226934[] = {Value(0.0), ({ const Value t226935[] = {s2_88243, Value((0.34 * a2_88244))}; call(G.css_1312, undefined, t226935, uint32_t(2)); })}; invoke(t226933, NM(226), SITE(145107), t226934, uint32_t(2)); }); });
(void)({ const Value t226936 = g_88242; ({ const Value t226937[] = {Value(1.0), ({ const Value t226938[] = {({ const Value t226939[] = {get(L2_88240, NM(38), SITE(145108)), get(L2_88240, NM(62), SITE(145109)), Value(0.4)}; call(G.mixc_1313, undefined, t226939, uint32_t(3)); }), Value((0.22 * a2_88244))}; call(G.css_1312, undefined, t226938, uint32_t(2)); })}; invoke(t226936, NM(226), SITE(145110), t226937, uint32_t(2)); }); });
(void)({ const Value t226940 = g_88242; set(c2_88238, NM(49), t226940, SITE(145111)); t226940; });
(void)({ const Value t226941 = c2_88238; ({ const Value t226942[] = {get(box10_88239, NM(0), SITE(145112)), y02_88236, get(box10_88239, NM(32), SITE(145113)), Value((num(y12_88237) - num(y02_88236)))}; invoke(t226941, NM(235), SITE(145114), t226942, uint32_t(4)); }); });
}
}
if (less(get(here3_88241, NM(634), SITE(145115)), Value(0.03), 1)) {
{
(void)({ const Value t226946 = ({ const Value t226943[] = {({ const Value t226944 = L2_88240; ({ const Value t226945[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t226944, NM(229), SITE(145116), t226945, uint32_t(1)); }); }), Value((0.4 * num(get(here3_88241, NM(634), SITE(145117)))))}; call(G.css_1312, undefined, t226943, uint32_t(2)); }); set(c2_88238, NM(49), t226946, SITE(145118)); t226946; });
(void)({ const Value t226947 = c2_88238; ({ const Value t226948[] = {get(box10_88239, NM(0), SITE(145119)), y02_88236, get(box10_88239, NM(32), SITE(145120)), Value((num(y12_88237) - num(y02_88236)))}; invoke(t226947, NM(235), SITE(145121), t226948, uint32_t(4)); }); });
}
}
return undefined;
}
// guests 138105
Value w15719(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(90), SITE(146159))) ? ({ const Value t227921 = ({ Value t227918; t227918 = ({ const Value t227920 = get(({ const Value t227919[] = {get(self, NM(90), SITE(146156))}; call(G.liveOf_1422, undefined, t227919, uint32_t(1)); }), NM(1370), SITE(146157)); if (t227920.none()) goto L227917; get(t227920, NM(156), SITE(146158)); }); L227917: t227918; }); truthy(t227921) ? t227921 : Value(array()); }) : Value(array()));
}
// function 138626
Value w15776(const Call& c) { (void)c;     Value a2_88815 = c[0]; 
return listed({element(a2_88815, 0.0), element(a2_88815, 2.0)});
}
// function 138725
Value w15796(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* hit2_88849 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_88853 = c[0]; Value i_88854 = c[1]; 
if ((!truthy(hit2_88849->v) && (std::fabs((num(v_88853) - num(element(get(get(self, NM(799), SITE(147401)), NM(100), SITE(147402)), i_88854)))) > 0.6))) {
(void)(hit2_88849->v = ({ Value t228935 = add(TX(1417), i_88854); add(t228935, (less(v_88853, element(get(get(self, NM(799), SITE(147403)), NM(100), SITE(147404)), i_88854), 1) ? TX(4405) : TX(1356))); }));
}
return undefined;
}
// rumble 138809
Value w15803(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_88876 = c[0]; Value t228987 = c[1]; if (t228987.undef()) t228987 = Value(0.7); Value strong_88877 = t228987; Value t228988 = c[2]; if (t228988.undef()) t228988 = Value(0.5); Value weak2_88878 = t228988; 
if (!truthy(get(self, NM(171), SITE(147458)))) {
return undefined;
}
Value p_88879 = ({ const Value t228989 = self; invoke(t228989, NM(326), SITE(147459), nullptr, uint32_t(0)); });
{ try {
(void)({ Value t228992; t228992 = ({ const Value t228997 = ({ const Value t228994 = ({ const Value t228993 = p_88879; if (t228993.none()) goto L228991; get(t228993, NM(3584), SITE(147460)); }); if (t228994.none()) goto L228991; const Value t228995 = get(t228994, NM(3585), SITE(147461)); if (t228995.none()) goto L228991; ({ const Value t228996[] = {TX(13784), made(SHAPE(2218), {Value(Jmin(1500.0, num(ms_88876))), strong_88877, weak2_88878})}; call(t228995, t228994, t228996, uint32_t(2)); }); }); if (t228997.none()) goto L228991; const Value t228998 = get(t228997, NM(2311), SITE(147462)); if (t228998.none()) goto L228991; ({ const Value t228999[] = {Value(function(w15804, "", 0, {}, 2))}; call(t228998, t228997, t228999, uint32_t(1)); }); }); L228991: t228992; });
}
 catch (Thrown& t228990) { (void)t228990; 
} }
return undefined;
}
// still 138863
Value w15810(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t229030 = Value(array()); set(self, NM(2586), t229030, SITE(147493)); t229030; });
if (truthy(({ const Value t229031 = element(get(self, NM(2288), SITE(147494)), 0.0); truthy(t229031) ? t229031 : element(get(self, NM(2288), SITE(147495)), 1.0); }))) {
{
(void)({ const double t229032 = 0.0; set(self, NM(107), Value(t229032), SITE(147496)); t229032; });
(void)({ const Value t229033 = self; ({ const Value t229034[] = {Value(0.0), Value(0.0)}; invoke(t229033, NM(2174), SITE(147497), t229034, uint32_t(2)); }); });
}
}
return undefined;
}
// jobsNow 140038
Value w15942(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89155 = c[0]; 
Value j_89156 = (truthy(({ const Value t229539[] = {s2_89155, Value(Jmin(0.75, ({ double t229541 = (0.36 + (num(get(s2_89155, NM(18), SITE(147842))) / 400.0)); (t229541 + (0.03 * num(({ const Value t229540 = get(s2_89155, NM(1944), SITE(147843)); truthy(t229540) ? t229540 : Value(0.0); })))); })))}; call(G.hit_4139, undefined, t229539, uint32_t(2)); })) ? f4402(s2_89155, undefined) : null);
return (truthy(j_89156) ? listed({j_89156}) : Value(array()));
}
// function 140634
Value w16069(const Call& c) { (void)c;   const Value id_89311 = c.fn->held_()[0];  Value x_89315 = c[0]; 
return Value(({ Value t229916 = get(x_89315, NM(1), SITE(148160)); equal(t229916, Value(num(id_89311))); }));
}
// check 140738
Value w16079(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89347 = c[0]; Value id_89348 = c[1]; Value who4_89349 = c[2]; 
(void)({ const Value t230075[] = {s2_89347}; call(G.free2_4290, undefined, t230075, uint32_t(1)); });
Value c2_89350 = ({ const Value t230076[] = {s2_89347, id_89348}; call(G.own7_4226, undefined, t230076, uint32_t(2)); }); double p_89351 = (equal(who4_89349, TX(2705)) ? 50.0 : 140.0);
(void)({ const Value t230077[] = {({ const Value t230081 = ({ const Value t230078 = c2_89350; !truthy(t230078) ? t230078 : Value(!truthy(get(c2_89350, NM(1804), SITE(148266)))); }); !truthy(t230081) ? t230081 : Value(({ Value t230080 = get(c2_89350, NM(892), SITE(148267)); less(t230080, ({ const Value t230079[] = {s2_89347}; call(G.stamp2_4225, undefined, t230079, uint32_t(1)); }), 2); })); }), TX(2631)}; call(G.need2_4289, undefined, t230077, uint32_t(2)); });
(void)({ const Value t230082[] = {s2_89347, Value(p_89351)}; call(G.cash_4292, undefined, t230082, uint32_t(2)); });
(void)f4379(s2_89347, Value((-p_89351)), TX(2755));
(void)({ const Value t230083[] = {c2_89350, Value(0.03)}; call(G.learn_4244, undefined, t230083, uint32_t(2)); });
Value found2_89352 = Value(array());
for (Walk t230084(get(c2_89350, NM(1801), SITE(148268))); t230084.next();) { Value x_89353 = t230084.now();
if ((!truthy(get(x_89353, NM(1763), SITE(148269))) && !truthy(({ const Value t230085[] = {s2_89347, get(element(G.HANDS_4167, who4_89349), NM(2570), SITE(148270))}; call(G.hit_4139, undefined, t230085, uint32_t(2)); })))) {
{
(void)({ const bool t230087 = ({ const bool t230086 = true; set(x_89353, NM(1784), Value(t230086), SITE(148271)); t230086; }); set(x_89353, NM(1763), Value(t230087), SITE(148272)); t230087; });
(void)({ const Value t230088 = found2_89352; ({ const Value t230089[] = {get(({ Value t230090 = G.FAULTS_4159; element(t230090, get(x_89353, NM(154), SITE(148273))); }), NM(18), SITE(148274))}; invoke(t230088, NM(5), SITE(148275), t230089, uint32_t(1)); }); });
}
}
}
(void)({ const Value t230092 = ({ const Value t230091[] = {s2_89347}; call(G.stamp2_4225, undefined, t230091, uint32_t(1)); }); set(c2_89350, NM(1813), t230092, SITE(148276)); t230092; });
(void)({ const Value t230093[] = {s2_89347, (truthy(lengthOf(found2_89352, SITE(148283))) ? glue({get(element(G.HANDS_4167, who4_89349), NM(18), SITE(148277)), TX(3145), ({ const Value t230094[] = {get(c2_89350, NM(78), SITE(148278))}; call(G.the_4153, undefined, t230094, uint32_t(1)); }), TX(2585), ({ const Value t230097 = ({ const Value t230095 = found2_89352; ({ const Value t230096[] = {TX(13923)}; invoke(t230095, NM(42), SITE(148279), t230096, uint32_t(1)); }); }); invoke(t230097, NM(1872), SITE(148280), nullptr, uint32_t(0)); }), TX(2621)}) : glue({get(element(G.HANDS_4167, who4_89349), NM(18), SITE(148281)), TX(13924), ({ const Value t230098[] = {get(c2_89350, NM(78), SITE(148282))}; call(G.the_4153, undefined, t230098, uint32_t(1)); }), TX(2582), (equal(who4_89349, TX(2705)) ? TX(13925) : TX(13926))}))}; call(G.note_4199, undefined, t230093, uint32_t(2)); });
return undefined;
}
// function 141500
Value w16158(const Call& c) { Globals& G = *now_; (void)c;   const double mine4_89558 = num(c.fn->held_()[0]);  Value i2_89561 = c[0]; 
return ({ const Value t230895 = ({ const Value t230894 = element(G.T3_4148, i2_89561); !truthy(t230894) ? t230894 : Value(((num(element(get(element(G.T3_4148, i2_89561), NM(1774), SITE(148909)), 2.0)) / mine4_89558) > 0.9)); }); !truthy(t230895) ? t230895 : Value(((num(element(get(element(G.T3_4148, i2_89561), NM(1774), SITE(148910)), 2.0)) / mine4_89558) < 1.3)); });
}
// gain 141536
Value w16159(const Call& c) { (void)c;     Value s2_89562 = c[0]; Value e_89563 = c[1]; Value id_89564 = c[2]; Value p_89565 = c[3]; 
Value l_89566 = ({ Value t230897; t230897 = ({ const Value t230899 = ({ Value t230898 = get(s2_89562, NM(1895), SITE(148911)); element(t230898, get(e_89563, NM(1925), SITE(148912))); }); if (t230899.none()) goto L230896; element(t230899, id_89564); }); L230896: t230897; }); double k_89567 = (std::ceil((num(get(s2_89562, NM(1789), SITE(148913))) / 2.0)) - 1.0);
if (truthy(l_89566)) {
(void)({ const Value t230901 = add(({ const Value t230900 = element(l_89566, k_89567); truthy(t230900) ? t230900 : Value(0.0); }), p_89565); put(l_89566, Value(k_89567), t230901); t230901; });
}
return undefined;
}
// function 142322
Value w16193(const Call& c) { (void)c;     Value c2_89638 = c[0]; 
return get(c2_89638, NM(1), SITE(149186));
}
// event 142338
Value w16211(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89664 = c[0]; Value key7_89665 = c[1]; 
Value q2_89666 = f4466(s2_89664, key7_89665);
if (!truthy(q2_89666)) {
return ({ const Value t231168 = G.V2_4347; ({ const Value t231169[] = {s2_89664}; invoke(t231168, NM(1789), SITE(149244), t231169, uint32_t(1)); }); });
}
Value refs_89667 = ({ Arr* t231170 = array(3); spread(t231170, ({ const Value t231171 = get(s2_89664, NM(1363), SITE(149245)); ({ const Value t231172[] = {Value(function(w16212, "", 1, {}, 2))}; invoke(t231171, NM(41), SITE(149246), t231172, uint32_t(1)); }); })); spread(t231170, (truthy(get(s2_89664, NM(1890), SITE(149247))) ? listed({TX(3037)}) : Value(array()))); spread(t231170, ({ const Value t231173 = get(s2_89664, NM(1897), SITE(149248)); ({ const Value t231174[] = {Value(function(w16213, "", 2, {}, 2))}; invoke(t231173, NM(41), SITE(149249), t231174, uint32_t(1)); }); })); Value{t231170}; }); Value g_89668 = Value(array());
if (truthy(get(q2_89666, NM(878), SITE(149250)))) {
(void)({ const Value t231175 = g_89668; ({ const Value t231176[] = {made(SHAPE(2258), {get(q2_89666, NM(878), SITE(149251)), TX(26), listed({({ const Value t231177[] = {glue({TX(14143), ({ const Value t231178[] = {get(q2_89666, NM(878), SITE(149252))}; call(G.carName_4149, undefined, t231178, uint32_t(1)); })}), listed({TX(14144), key7_89665, TX(3060)}), made(SHAPE(2259), {TX(14145), Value(true)})}; call(G.ch_4341, undefined, t231177, uint32_t(3)); })})})}; invoke(t231175, NM(5), SITE(149253), t231176, uint32_t(1)); }); });
}
if (truthy(get(q2_89666, NM(192), SITE(149254)))) {
{
Value r_89672 = ({ Value t231179 = G.RIVALS_4186; element(t231179, get(get(q2_89666, NM(192), SITE(149255)), NM(1682), SITE(149256))); }); Value m3_89673 = ({ Value t231180 = get(s2_89664, NM(1841), SITE(149257)); element(t231180, get(get(q2_89666, NM(192), SITE(149258)), NM(1682), SITE(149259))); }); double k_89674 = num(element(({ const Value t231181 = key7_89665; ({ const Value t231182[] = {TX(102)}; invoke(t231181, NM(45), SITE(149260), t231182, uint32_t(1)); }); }), 1.0));
(void)({ const Value t231183 = g_89668; ({ const Value t231184[] = {made(SHAPE(2260), {get(r_89672, NM(86), SITE(149261)), glue({get(r_89672, NM(86), SITE(149262)), TX(2677), ({ const Value t231185[] = {get(r_89672, NM(78), SITE(149263))}; call(G.carName_4149, undefined, t231185, uint32_t(1)); })}), glue({get(r_89672, NM(195), SITE(149264)), TX(14146), ({ const Value t231186[] = {r_89672}; call(G.his_4195, undefined, t231186, uint32_t(1)); }), TX(14147), ({ const Value t231187[] = {get(get(q2_89666, NM(192), SITE(149265)), NM(1956), SITE(149266))}; call(G.sec4_4134, undefined, t231187, uint32_t(1)); }), TX(14148), (truthy(get(m3_89673, NM(1094), SITE(149276))) ? glue({TX(14149), ({ const Value t231188[] = {(({ Value t231194 = get(m3_89673, NM(1094), SITE(149273)); less(t231194, Value((num(element(get(({ Value t231193 = G.T3_4148; element(t231193, get(r_89672, NM(78), SITE(149274))); }), NM(1774), SITE(149275)), 0.0)) * 1.3)), 1); }) ? Value(({ double t231192 = ({ Value t231190 = get(m3_89673, NM(1094), SITE(149267)); (num(t231190) * num(element(get(({ Value t231189 = G.T3_4148; element(t231189, get(r_89672, NM(78), SITE(149268))); }), NM(1774), SITE(149269)), 0.0))); }); (t231192 / num(element(get(({ Value t231191 = G.T3_4148; element(t231191, get(r_89672, NM(78), SITE(149270))); }), NM(1774), SITE(149271)), 2.0))); })) : get(m3_89673, NM(1094), SITE(149272)))}; call(G.sec4_4134, undefined, t231188, uint32_t(1)); }), TX(2621)}) : TX(26)), TX(183), (truthy(({ Value t231195 = get(m3_89673, NM(32), SITE(149280)); add(t231195, get(m3_89673, NM(156), SITE(149281))); })) ? glue({TX(14150), get(m3_89673, NM(156), SITE(149277)), TX(2677), (equal(get(r_89672, NM(3593), SITE(149278)), TX(1330)) ? TX(13794) : TX(13795)), TX(183), get(m3_89673, NM(32), SITE(149279)), TX(2621)}) : TX(14151)), (truthy(get(m3_89673, NM(1912), SITE(149285))) ? add(({ Value t231201 = add(add(TX(183), ({ const Value t231196[] = {({ const Value t231197[] = {r_89672}; call(G.he_4194, undefined, t231197, uint32_t(1)); })}; call(G.cap2_4196, undefined, t231196, uint32_t(1)); })), TX(14152)); add(t231201, ({ const Value t231198[] = {Value(({ Value t231200 = element(get(({ Value t231199 = G.T3_4148; element(t231199, get(r_89672, NM(78), SITE(149282))); }), NM(1774), SITE(149283)), 0.0); (num(t231200) * num(get(r_89672, NM(820), SITE(149284)))); }))}; call(G.sec4_4134, undefined, t231198, uint32_t(1)); })); }), TX(2621)) : TX(26)), (truthy(get(get(q2_89666, NM(192), SITE(149288)), NM(1192), SITE(149289))) ? add(add(TX(14153), get(get(q2_89666, NM(192), SITE(149286)), NM(1192), SITE(149287))), TX(14154)) : TX(26))}), get(r_89672, NM(78), SITE(149290)), ({ Arr* t231202 = array(3); t231202->push(({ const Value t231203[] = {TX(14155), listed({TX(14156), Value(k_89674), TX(2570)}), made(SHAPE(644), {TX(14157), (less(get(get(q2_89666, NM(192), SITE(149291)), NM(1854), SITE(149292)), Value(2.0), 3) ? TX(14158) : TX(26))})}; call(G.ch_4341, undefined, t231203, uint32_t(3)); })); spread(t231202, (truthy(get(get(q2_89666, NM(192), SITE(149298)), NM(775), SITE(149299))) ? Value(array()) : listed({({ const Value t231204[] = {TX(14159), listed({TX(14156), Value(k_89674), TX(14160)}), made(SHAPE(700), {(less(get(get(q2_89666, NM(192), SITE(149296)), NM(1854), SITE(149297)), Value(2.0), 3) ? TX(14158) : (({ double t231205 = (num(get(get(q2_89666, NM(192), SITE(149293)), NM(1934), SITE(149294))) * 2.0); less(Value(t231205), get(m3_89673, NM(1882), SITE(149295)), 1); }) ? TX(14057) : TX(26)))})}; call(G.ch_4341, undefined, t231204, uint32_t(3)); })}))); t231202->push(({ const Value t231206[] = {TX(14161), listed({TX(2603), Value(k_89674)})}; call(G.ch_4341, undefined, t231206, uint32_t(2)); })); Value{t231202}; })})}; invoke(t231183, NM(5), SITE(149300), t231184, uint32_t(1)); }); });
}
}
for (Walk t231207((truthy(get(q2_89666, NM(878), SITE(149301))) ? Value(array()) : refs_89667)); t231207.next();) { Value ref_89675 = t231207.now();
{
Value m3_89676 = f4474(s2_89664, key7_89665, ref_89675);
if (truthy(({ const bool t231210 = !truthy(get(m3_89676, NM(898), SITE(149302))); t231210 ? Value(t231210) : ({ const Value t231208 = regex(TX(14162), ""); ({ const Value t231209[] = {get(m3_89676, NM(820), SITE(149303))}; invoke(t231208, NM(186), SITE(149304), t231209, uint32_t(1)); }); }); }))) {
continue;
}
Value c2_89677 = get(m3_89676, NM(898), SITE(149305)); bool own__89678 = (!truthy(get(c2_89677, NM(1842), SITE(149306))) && !truthy(get(m3_89676, NM(1962), SITE(149307)))); Value l_89679 = ({ const Value t231211[] = {c2_89677, get(q2_89666, NM(1300), SITE(149308))}; call(G.lastRuns_4221, undefined, t231211, uint32_t(2)); }); Value txt_89680 = glue({(truthy(get(m3_89676, NM(1962), SITE(149314))) ? glue({get(({ Value t231212 = G.RIVALS_4186; element(t231212, get(get(m3_89676, NM(1962), SITE(149309)), NM(1682), SITE(149310))); }), NM(86), SITE(149311)), TX(14163), ({ const Value t231213[] = {get(get(m3_89676, NM(1962), SITE(149312)), NM(1891), SITE(149313))}; call(G.money_4132, undefined, t231213, uint32_t(1)); }), TX(14164)}) : TX(26)), TX(14165), ({ const Value t231214[] = {({ const Value t231215[] = {c2_89677, get(q2_89666, NM(1300), SITE(149315))}; call(G.expected_4222, undefined, t231215, uint32_t(2)); })}; call(G.sec4_4134, undefined, t231214, uint32_t(1)); }), (less(lengthOf(l_89679, SITE(149316)), Value(2.0), 0) ? TX(14166) : TX(26)), TX(14167), ({ const Value t231216[] = {get(c2_89677, NM(1780), SITE(149317))}; call(G.cond_4340, undefined, t231216, uint32_t(1)); }), TX(2677), ({ const Value t231218 = get(({ Value t231217 = G.TYRES2_4157; element(t231217, get(get(c2_89677, NM(1824), SITE(149318)), NM(9), SITE(149319))); }), NM(18), SITE(149320)); invoke(t231218, NM(1872), SITE(149321), nullptr, uint32_t(0)); }), TX(14168), Value(Jround(num(get(get(c2_89677, NM(1824), SITE(149322)), NM(37), SITE(149323))))), TX(14169), (truthy(({ const Value t231220 = get(q2_89666, NM(192), SITE(149328)); !truthy(t231220) ? t231220 : get(get(q2_89666, NM(192), SITE(149329)), NM(900), SITE(149330)); })) ? glue({TX(183), (less(get(get(q2_89666, NM(192), SITE(149324)), NM(900), SITE(149325)), Value(0.0), 1) ? TX(14170) : TX(14171)), TX(183), ({ const Value t231219[] = {Value(std::fabs(num(get(get(q2_89666, NM(192), SITE(149326)), NM(900), SITE(149327)))))}; call(G.sec4_4134, undefined, t231219, uint32_t(1)); }), TX(3153)}) : TX(26))}); Value ch__89681 = Value(array());
Value fee_89682 = (truthy(get(m3_89676, NM(1962), SITE(149332))) ? Value(0.0) : get(m3_89676, NM(1963), SITE(149331))); Value r_89683 = Value(toStr(ref_89675));
if (!truthy(get(m3_89676, NM(1964), SITE(149333)))) {
(void)({ const Value t231221 = ch__89681; ({ const Value t231222[] = {({ const Value t231223[] = {(truthy(({ const bool t231224 = equal(get(q2_89666, NM(223), SITE(149334)), TX(2985)); !t231224 ? Value(t231224) : get(q2_89666, NM(192), SITE(149335)); })) ? TX(14172) : TX(13436)), listed({TX(14144), key7_89665, r_89683}), made(SHAPE(2261), {fee_89682, get(m3_89676, NM(820), SITE(149336)), Value((equal(get(q2_89666, NM(223), SITE(149337)), TX(2985)) ? 1.0 : 0.0)), Value(true), (truthy(get(q2_89666, NM(192), SITE(149343))) ? (truthy(get(get(q2_89666, NM(192), SITE(149340)), NM(775), SITE(149341))) ? TX(14173) : glue({TX(14174), ({ const Value t231225[] = {get(get(q2_89666, NM(192), SITE(149338)), NM(1934), SITE(149339))}; call(G.money_4132, undefined, t231225, uint32_t(1)); }), TX(2621)})) : ({ const Value t231226[] = {get(m3_89676, NM(506), SITE(149342))}; call(G.partsText_4312, undefined, t231226, uint32_t(1)); }))})}; call(G.ch_4341, undefined, t231223, uint32_t(3)); })}; invoke(t231221, NM(5), SITE(149344), t231222, uint32_t(1)); }); });
}
if ((((own__89678 && !truthy(get(q2_89666, NM(192), SITE(149345)))) && !equal(get(q2_89666, NM(9), SITE(149346)), TX(2981))) && !truthy(({ const Value t231227 = regex(TX(14175), ""); ({ const Value t231228[] = {get(m3_89676, NM(820), SITE(149347))}; invoke(t231227, NM(186), SITE(149348), t231228, uint32_t(1)); }); })))) {
(void)({ const Value t231229 = ch__89681; ({ const Value t231230[] = {({ const Value t231231[] = {TX(14176), listed({TX(14144), key7_89665, r_89683, Value(1.0)}), made(SHAPE(2262), {add(fee_89682, ({ const Value t231232[] = {s2_89664, c2_89677}; call(G.premiumOf_4304, undefined, t231232, uint32_t(2)); })), get(m3_89676, NM(1964), SITE(149349)), ({ const Value t231235 = get(m3_89676, NM(820), SITE(149350)); truthy(t231235) ? t231235 : (({ Value t231234 = get(s2_89664, NM(1894), SITE(149351)); less(t231234, ({ const Value t231233[] = {s2_89664}; call(G.stamp2_4225, undefined, t231233, uint32_t(1)); }), 1); }) ? TX(3058) : TX(26)); }), glue({({ const Value t231236[] = {({ Arr* t231237 = array(2); spread(t231237, get(m3_89676, NM(506), SITE(149352))); t231237->push(listed({TX(14177), ({ const Value t231238[] = {s2_89664, c2_89677}; call(G.premiumOf_4304, undefined, t231238, uint32_t(2)); })})); Value{t231237}; })}; call(G.partsText_4312, undefined, t231236, uint32_t(1)); }), TX(2582), (truthy(get(m3_89676, NM(1964), SITE(149353))) ? TX(14178) : TX(26)), TX(14179), ({ const Value t231239[] = {({ const Value t231240[] = {s2_89664, c2_89677}; call(G.riskOf_4305, undefined, t231240, uint32_t(2)); })}; call(G.money_4132, undefined, t231239, uint32_t(1)); }), TX(14180)})})}; call(G.ch_4341, undefined, t231231, uint32_t(3)); })}; invoke(t231229, NM(5), SITE(149354), t231230, uint32_t(1)); }); });
}
for (Walk t231241((truthy(({ const Value t231242 = regex(TX(3367), ""); ({ const Value t231243[] = {get(m3_89676, NM(820), SITE(149356))}; invoke(t231242, NM(186), SITE(149357), t231243, uint32_t(1)); }); })) ? get(m3_89676, NM(1775), SITE(149355)) : Value(array()))); t231241.next();) { Value k_89684 = t231241.now();
(void)({ const Value t231244 = ch__89681; ({ const Value t231245[] = {({ const Value t231246[] = {get(element(G.GEAR_4227, k_89684), NM(18), SITE(149358)), listed({TX(2520), k_89684, get(c2_89677, NM(1), SITE(149359))}), made(SHAPE(2263), {get(element(G.GEAR_4227, k_89684), NM(452), SITE(149360)), ({ const Value t231247 = get(element(G.GEAR_4227, k_89684), NM(1849), SITE(149361)); truthy(t231247) ? t231247 : Value(0.0); }), glue({TX(14181), get(element(G.GEAR_4227, k_89684), NM(1922), SITE(149362)), TX(2621)})})}; call(G.ch_4341, undefined, t231246, uint32_t(3)); })}; invoke(t231244, NM(5), SITE(149363), t231245, uint32_t(1)); }); });
}
(void)({ const Value t231248 = g_89668; ({ const Value t231249[] = {made(SHAPE(2264), {get(c2_89677, NM(78), SITE(149364)), ({ const Value t231250[] = {c2_89677}; call(G.coatOf_4212, undefined, t231250, uint32_t(1)); }), get(c2_89677, NM(1), SITE(149365)), ({ const Value t231251[] = {get(c2_89677, NM(78), SITE(149366))}; call(G.ours2_4152, undefined, t231251, uint32_t(1)); }), add(txt_89680, (truthy(({ const Value t231252[] = {s2_89664, q2_89666, c2_89677}; call(G.isThere_4310, undefined, t231252, uint32_t(3)); })) ? TX(14182) : TX(26))), ch__89681})}; invoke(t231248, NM(5), SITE(149367), t231249, uint32_t(1)); }); });
}
}
if (truthy(get(q2_89666, NM(1420), SITE(149368)))) {
{
for (Walk t231253(get(s2_89664, NM(1363), SITE(149369))); t231253.next();) { Value c2_89685 = t231253.now();
if (truthy(({ const Value t231258 = ({ const Value t231256 = ({ const Value t231254[] = {get(c2_89685, NM(78), SITE(149370))}; call(G.roadable_4209, undefined, t231254, uint32_t(1)); }); !truthy(t231256) ? t231256 : ({ const Value t231255[] = {s2_89664, c2_89685}; call(G.ready5_4223, undefined, t231255, uint32_t(2)); }); }); !truthy(t231258) ? t231258 : Value(!truthy(({ const Value t231257[] = {s2_89664, q2_89666, c2_89685}; call(G.isThere_4310, undefined, t231257, uint32_t(3)); }))); }))) {
(void)({ Value t231260; t231260 = ({ const Value t231264 = ({ const Value t231263 = ({ const Value t231261 = g_89668; ({ const Value t231262[] = {Value(function(w16214, "", 1, {c2_89685}, 2))}; invoke(t231261, NM(326), SITE(149371), t231262, uint32_t(1)); }); }); if (t231263.none()) goto L231259; get(t231263, NM(1843), SITE(149372)); }); ({ const Value t231265[] = {made(SHAPE(2265), {TX(14183), get(c2_89685, NM(1), SITE(149373)), get(q2_89666, NM(1420), SITE(149374)), Value(1.0), glue({({ const Value t231266[] = {Value((num(get(q2_89666, NM(1463), SITE(149375))) * 2.0))}; call(G.kms_4339, undefined, t231266, uint32_t(1)); }), TX(14184), ({ const Value t231267[] = {({ const Value t231268[] = {s2_89664, c2_89685, Value((num(get(q2_89666, NM(1463), SITE(149376))) * 2.0)), get(q2_89666, NM(1420), SITE(149377))}; call(G.fuelBill_4264, undefined, t231268, uint32_t(4)); })}; call(G.money_4132, undefined, t231267, uint32_t(1)); }), TX(14185), ({ const Value t231269[] = {Value(6.0)}; call(G.kms_4339, undefined, t231269, uint32_t(1)); }), TX(14186)}), (truthy(get(s2_89664, NM(1849), SITE(149378))) ? TX(26) : TX(2749))})}; invoke(t231264, NM(5), SITE(149379), t231265, uint32_t(1)); }); }); L231259: t231260; });
}
}
}
}
if ((!truthy(lengthOf(g_89668, SITE(149380))) || (!truthy(lengthOf(refs_89667, SITE(149381))) && !truthy(get(q2_89666, NM(878), SITE(149382)))))) {
(void)({ const Value t231270 = g_89668; ({ const Value t231271[] = {made(SHAPE(634), {TX(14187), TX(14188), listed({({ const Value t231272[] = {TX(1791), listed({TX(3344)})}; call(G.go_4342, undefined, t231272, uint32_t(2)); }), ({ const Value t231273[] = {TX(14189), listed({TX(3344)})}; call(G.go_4342, undefined, t231273, uint32_t(2)); })})})}; invoke(t231270, NM(5), SITE(149383), t231271, uint32_t(1)); }); });
}
return made(SHAPE(2266), {TX(3369), get(q2_89666, NM(18), SITE(149384)), get(q2_89666, NM(223), SITE(149385)), ({ const Value t231275 = glue({get(q2_89666, NM(60), SITE(149386)), TX(183), ({ const Value t231274[] = {q2_89666, s2_89664}; call(G.paid_4346, undefined, t231274, uint32_t(2)); })}); invoke(t231275, NM(1025), SITE(149387), nullptr, uint32_t(0)); }), listed({listed({TX(14190), (truthy(get(q2_89666, NM(1881), SITE(149389))) ? ({ const Value t231276[] = {get(q2_89666, NM(1881), SITE(149388))}; call(G.money_4132, undefined, t231276, uint32_t(1)); }) : TX(189))}), listed({TX(3361), ({ const Value t231277[] = {get(s2_89664, NM(852), SITE(149390))}; call(G.money_4132, undefined, t231277, uint32_t(1)); })})}), g_89668});
}
// function 142474
Value w16300(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89838 = c.fn->held_()[0];  Value h4_89849 = c[0]; Value k2_89850 = c[1]; 
return listed({({ const Value t232086[] = {({ const Value t232087[] = {get(h4_89849, NM(78), SITE(150184))}; call(G.carName_4149, undefined, t232087, uint32_t(1)); }), listed({TX(3037), k2_89850, Value(0.0)}), made(SHAPE(639), {get(h4_89849, NM(223), SITE(150185)), glue({TX(2648), ({ const Value t232088[] = {Value((num(element(get(({ Value t232089 = G.T3_4148; element(t232089, get(h4_89849, NM(78), SITE(150186))); }), NM(1774), SITE(150187)), 2.0)) * 1.012))}; call(G.sec4_4134, undefined, t232088, uint32_t(1)); }), TX(14452), ({ const Value t232090[] = {get(h4_89849, NM(1891), SITE(150188))}; call(G.money_4132, undefined, t232090, uint32_t(1)); }), TX(2621), (less(get(({ Value t232091 = G.CARS3_4143; element(t232091, get(h4_89849, NM(78), SITE(150189))); }), NM(1878), SITE(150190)), Value(60000.0), 1) ? TX(14453) : TX(26))}), ((({ Value t232095 = get(get(s2_89838, NM(1815), SITE(150195)), NM(3624), SITE(150196)); less(t232095, ({ const Value t232094[] = {s2_89838}; call(G.stamp2_4225, undefined, t232094, uint32_t(1)); }), 1); }) && less(get(({ Value t232096 = G.CARS3_4143; element(t232096, get(h4_89849, NM(78), SITE(150197))); }), NM(1878), SITE(150198)), Value(20000.0), 3)) ? TX(14038) : ((less(get(({ Value t232092 = G.CARS3_4143; element(t232092, get(h4_89849, NM(78), SITE(150191))); }), NM(1878), SITE(150192)), Value(60000.0), 1) && ({ Value t232093 = get(s2_89838, NM(852), SITE(150193)); less(t232093, add(get(h4_89849, NM(223), SITE(150194)), Value(2500.0)), 0); })) ? TX(14454) : TX(26)))})}; call(G.ch_4341, undefined, t232086, uint32_t(3)); }), ({ const Value t232097[] = {glue({({ const Value t232098[] = {get(h4_89849, NM(78), SITE(150199))}; call(G.carName_4149, undefined, t232098, uint32_t(1)); }), TX(14455)}), listed({TX(3037), k2_89850, Value(1.0)}), made(SHAPE(639), {({ Value t232100 = get(h4_89849, NM(223), SITE(150200)); add(t232100, ({ const Value t232099[] = {Value((num(get(h4_89849, NM(223), SITE(150201))) * 0.45))}; call(G.round52_4133, undefined, t232099, uint32_t(1)); })); }), glue({TX(14456), ({ const Value t232101[] = {({ const Value t232102[] = {Value((num(get(h4_89849, NM(1891), SITE(150202))) * 0.3))}; call(G.round52_4133, undefined, t232102, uint32_t(1)); })}; call(G.money_4132, undefined, t232101, uint32_t(1)); }), TX(2621)}), ((({ Value t232106 = get(get(s2_89838, NM(1815), SITE(150207)), NM(3624), SITE(150208)); less(t232106, ({ const Value t232105[] = {s2_89838}; call(G.stamp2_4225, undefined, t232105, uint32_t(1)); }), 1); }) && less(get(({ Value t232107 = G.CARS3_4143; element(t232107, get(h4_89849, NM(78), SITE(150209))); }), NM(1878), SITE(150210)), Value(20000.0), 3)) ? TX(14038) : ((less(get(({ Value t232103 = G.CARS3_4143; element(t232103, get(h4_89849, NM(78), SITE(150203))); }), NM(1878), SITE(150204)), Value(60000.0), 1) && ({ Value t232104 = get(s2_89838, NM(852), SITE(150205)); less(t232104, Value(((num(get(h4_89849, NM(223), SITE(150206))) * 1.45) + 2500.0)), 0); })) ? TX(14454) : TX(26)))})}; call(G.ch_4341, undefined, t232097, uint32_t(3)); })});
}
// function 142505
Value w16322(const Call& c) { (void)c;      
return Value(0.0);
}
// function 143355
Value w16403(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90060 = c.fn->held_()[0]; const Value B8_90062 = c.fn->held_()[1]; const Value on13_90061 = c.fn->held_()[2];  Value m3_90063 = c[0]; Value n3_90064 = c[1]; 
return ({ const Value t232704 = get(c2_90060, NM(571), SITE(150991)); ({ const Value t232705[] = {({ const Value t232706 = c2_90060; ({ const Value t232707[] = {m3_90063}; invoke(t232706, NM(76), SITE(150992), t232707, uint32_t(1)); }); }), Value((num(B8_90062) - ({ double t232708 = (G.HIGH4_4371 - 0.34); (t232708 * num(get(get(c2_90060, NM(2067), SITE(150993)), NM(107), SITE(150994)))); }))), Value(function(w16404, "", 1, {on13_90061, n3_90064}, 2))}; invoke(t232704, NM(6), SITE(150995), t232705, uint32_t(3)); }); });
}
// cat 143465
Value w16436(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat_6035;
}
// function 143837
Value w16465(const Call& c) { (void)c;   const Value c2_90263 = c.fn->held_()[0];  Value p_90264 = c[0]; 
return ({ Value t233239 = get(get(get(get(c2_90263, NM(601), SITE(151492)), NM(6), SITE(151493)), NM(2043), SITE(151494)), NM(32), SITE(151495)); Value t233240 = get(get(get(get(c2_90263, NM(601), SITE(151496)), NM(6), SITE(151497)), NM(2043), SITE(151498)), NM(155), SITE(151499)); Value t233241 = get(c2_90263, NM(81), SITE(151500)); f4605(p_90264, t233239, t233240, t233241, get(c2_90263, NM(93), SITE(151501)), TX(14583)); });
}
// cue 143989
Value w16500(const Call& c) { (void)c;     Value l_90341 = c[0]; Value k_90342 = c[1]; Value t233398 = c[2]; if (t233398.undef()) t233398 = Value(0.0); Value dB_90343 = t233398; Value t233399 = c[3]; if (t233399.undef()) t233399 = Value(0.5); Value at11_90344 = t233399; 
return ({ const Value t233400 = l_90341; ({ const Value t233401[] = {Value(function(w16501, "", 1, {k_90342, dB_90343, at11_90344}, 2))}; invoke(t233400, NM(41), SITE(151681), t233401, uint32_t(1)); }); });
}
// idle 145275
Value w16728(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle3_6057;
}
// answer2 146533
Value w16873(const Call& c) { (void)c;     Value shop2_91126 = c[0]; Value id_91127 = c[1]; Value n3_91128 = c[2]; Value S37_91129 = c[3]; 
if (equal(id_91127, TX(3896))) {
{
(void)({ const Value t235518[] = {TX(965), Value((-6.0))}; call(S37_91129, undefined, t235518, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_91127, TX(619))) {
{
(void)({ const Value t235519[] = {TX(912)}; call(S37_91129, undefined, t235519, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_91127, TX(1318))) {
{
(void)({ const Value t235520[] = {TX(283)}; call(S37_91129, undefined, t235520, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_91127, TX(3491))) {
{
(void)({ const Value t235521[] = {TX(1048)}; call(S37_91129, undefined, t235521, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_91127, TX(911))) {
{
(void)({ const Value t235522[] = {TX(3647), Value((-8.0))}; call(S37_91129, undefined, t235522, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_91127, TX(3898))) {
{
(void)({ const Value t235523[] = {TX(1113), Value((-6.0))}; call(S37_91129, undefined, t235523, uint32_t(2)); });
return Value(true);
}
}
return Value(false);
}
// at 146767
Value w16918(const Call& c) { (void)c;   const Value w_91241 = c.fn->held_()[0];  Value t_91242 = c[0]; 
return made(SHAPE(2345), {({ const Value t235889 = w_91241; ({ const Value t235890[] = {t_91242}; invoke(t235889, NM(6), SITE(153489), t235890, uint32_t(1)); }); })});
}
// function 146789
Value w16931(const Call& c) { (void)c;   const Value f3_91252 = c.fn->held_()[0];  Value q2_91253 = c[0]; 
return ({ const bool t235905 = !equal(({ Value t235902; t235902 = ({ const Value t235903 = get(q2_91253, NM(398), SITE(153499)); if (t235903.none()) goto L235901; get(t235903, NM(9), SITE(153500)); }); L235901: t235902; }), TX(1268)); !t235905 ? Value(t235905) : ({ const Value t235904[] = {q2_91253}; call(f3_91252, undefined, t235904, uint32_t(1)); }); });
}
// function 147428
Value w17035(const Call& c) { Globals& G = *now_; (void)c;   const Value d_91534 = c.fn->held_()[0]; const Value G14_91535 = c.fn->held_()[1]; const Value pitch_91536 = c.fn->held_()[2]; const Value j_91538 = c.fn->held_()[3]; const Value o_91539 = c.fn->held_()[4];  Value p2_91541 = c[0]; 
return ({ const Value t236683 = G.outside3_3785; const Value t236684 = element(t236683, get(d_91534, NM(107), SITE(153947))); ({ const Value t236685[] = {p2_91541, made(SHAPE(610), {get(G14_91535, NM(507), SITE(153948)), get(G14_91535, NM(509), SITE(153949)), get(get(G14_91535, NM(508), SITE(153950)), NM(97), SITE(153951))}), pitch_91536, j_91538, o_91539}; call(t236684, t236683, t236685, uint32_t(5)); }); });
}
// on8 148112
Value w17070(const Call& c) { (void)c;     Value t_91652 = c[0]; Value a2_91653 = c[1]; Value b_91654 = c[2]; 
return Value((less(t_91652, a2_91653, 3) && less(t_91652, b_91654, 0)));
}
// function 148790
Value w17097(const Call& c) { (void)c;     Value l_91719 = c[0]; 
return element(l_91719, 0.0);
}
// function 148882
Value w17115(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91760 = c[0]; 
const Value t237043 = c2_91760; needObject(t237043); Value P14_91761 = get(t237043, NM(601), SITE(154185)); Value G14_91762 = get(t237043, NM(398), SITE(154186)); double a2_91763 = (({ Value t237044 = get(P14_91761, NM(99), SITE(154187)); (num(t237044) - (num(get(G14_91762, NM(11), SITE(154188))) / 2.0)); }) - 0.15); Value b_91764 = add(({ Value t237045 = get(P14_91761, NM(99), SITE(154189)); add(t237045, Value((num(get(G14_91762, NM(11), SITE(154190))) / 2.0))); }), Value(0.55)); Value w_91765 = ({ const Value t237046[] = {TX(2705), get(P14_91761, NM(420), SITE(154191))}; construct(G.Way2_4405, t237046, uint32_t(2)); });
(void)({ const Value t237051 = ({ const Value t237049 = ({ const Value t237047 = w_91765; ({ const Value t237048[] = {Value((a2_91763 - 0.3))}; invoke(t237047, NM(886), SITE(154192), t237048, uint32_t(1)); }); }); ({ const Value t237050[] = {Value(1.0)}; invoke(t237049, NM(613), SITE(154193), t237050, uint32_t(1)); }); }); ({ const Value t237052[] = {TX(770), Value(1.0)}; invoke(t237051, NM(890), SITE(154194), t237052, uint32_t(2)); }); });
Value t0_91766 = get(w_91765, NM(93), SITE(154195)); double slide3_91767 = Jmax(2.6, ((num(b_91764) - a2_91763) / 1.45)); Value t1_91768 = add(t0_91766, Value(slide3_91767)); Value t2_91769 = add(t1_91768, Value(2.6)); Value t3_91770 = add(t2_91769, Value(slide3_91767));
return made(SHAPE(2385), {({ Value t237053 = add(t3_91770, Value(2.0)); add(t237053, Value((std::fabs(((a2_91763 - 0.3) - num(get(P14_91761, NM(420), SITE(154196))))) / 1.15))); }), Value(0.34), listed({listed({add(t1_91768, Value(0.4)), TX(2705), TX(15030)})}), listed({listed({add(t0_91766, Value(0.1)), TX(3649), Value(0.0), Value(0.35), Value((num(t1_91768) - 0.1))}), listed({add(t2_91769, Value(0.1)), TX(3649), Value(0.0), Value(0.6), Value((num(t3_91770) - 0.1))})}), Value(function(w17116, "at", 1, {t0_91766, w_91765, Value(a2_91763), t2_91769, t1_91768, t3_91770, b_91764, P14_91761}, 0))});
}
// function 148892
Value w17123(const Call& c) { (void)c;     Value c2_91781 = c[0]; 
return ({ const Value t237069 = get(get(c2_91781, NM(398), SITE(154203)), NM(898), SITE(154204)); !truthy(t237069) ? t237069 : Value(less(get(get(c2_91781, NM(398), SITE(154205)), NM(11), SITE(154206)), Value(5.0), 0)); });
}
// settle 150148
Value w17337(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value g_92351 = ({ const Value t238898 = get(self, NM(479), SITE(155863)); truthy(t238898) ? t238898 : made(SHAPE(2417), {Value(1.0), Value(({ const double t238896 = (num(get(get(self, NM(1305), SITE(155864)), NM(32), SITE(155865))) / 2.0); truthy(t238896) ? t238896 : 0.0; })), Value(({ const double t238897 = (num(get(get(self, NM(1305), SITE(155866)), NM(155), SITE(155867))) / 2.0); truthy(t238897) ? t238897 : 0.0; }))}); });
if (truthy(get(get(self, NM(1305), SITE(155868)), NM(32), SITE(155869)))) {
(void)({ const Value t238899 = global(NM(2), SITE(155870)); ({ const Value t238900[] = {get(self, NM(1305), SITE(155871)), made(SHAPE(2423), {get(g_92351, NM(74), SITE(155872)), get(g_92351, NM(0), SITE(155873)), get(g_92351, NM(33), SITE(155874)), Value(true)})}; invoke(t238899, NM(400), SITE(155875), t238900, uint32_t(2)); }); });
}
return undefined;
}
// load 150583
Value w17416(const Call& c) { (void)c;   const Value app_92610 = c.fn->held_()[0];   
return ({ const Value t239766 = get(app_92610, NM(1479), SITE(156734)); ({ const Value t239767[] = {TX(1117), Value(object())}; invoke(t239766, NM(147), SITE(156735), t239767, uint32_t(2)); }); });
}
// hold 150583
Value w17420(const Call& c) { (void)c;   const Value snd_92612 = c.fn->held_()[0];  Value q2_92616 = restArgs(c, 0); 
return ({ const Value t239775 = snd_92612; ({ Arr* t239776 = array(1); spread(t239776, q2_92616); const Value t239776r = invoke(t239775, NM(474), SITE(156740), t239776->a, uint32_t(t239776->n)); keep(t239776); t239776r; }); });
}
// tick 150583
Value w17421(const Call& c) { (void)c;   const Value snd_92612 = c.fn->held_()[0];  Value l_92617 = c[0]; 
return ({ const Value t239777 = snd_92612; ({ const Value t239778[] = {l_92617}; invoke(t239777, NM(2270), SITE(156741), t239778, uint32_t(1)); }); });
}
// room 150606
Value w17427(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_92623 = get(get(get(self, NM(331), SITE(156766)), NM(2341), SITE(156767)), NM(392), SITE(156768));
return (truthy(element(G.ROOM12_4693, r_92623)) ? r_92623 : TX(3796));
}
// function 150899
Value w17486(const Call& c) { (void)c;   const Value c2_92765 = c.fn->held_()[0];  Value p_92779 = c[0]; 
Value G14_92780 = get(c2_92765, NM(398), SITE(157154));
for (Walk t240213(listed({get(G14_92780, NM(508), SITE(157155)), get(G14_92780, NM(330), SITE(157156))})); t240213.next();) { Value w_92781 = t240213.now();
{ double n3_92782 = 0.0;
for (; (n3_92782 < 22.0); (n3_92782 = (n3_92782 + 1.0))) {
{
double a2_92783 = ({ double t240217 = ({ Value t240215 = get(w_92781, NM(0), SITE(157157)); (num(t240215) - (num(get(w_92781, NM(97), SITE(157158))) * 1.15)); }); (t240217 + ((({ double t240216 = n3_92782; (t240216 * num(get(w_92781, NM(97), SITE(157159)))); }) * 2.3) / 21.0)); }); double h4_92784 = (0.1 + (0.16 * std::fabs(std::sin((n3_92782 * 7.3)))));
(void)({ const Value t240218 = p_92779; ({ const Value t240219[] = {listed({listed({Value(a2_92783), Value(0.0)}), listed({Value((a2_92783 + (0.03 * std::sin((n3_92782 * 5.0))))), Value(h4_92784)})}), (truthy(Jmod(n3_92782, 3.0)) ? TX(15153) : TX(15154)), Value(0.012)}; invoke(t240218, NM(156), SITE(157160), t240219, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 151227
Value w17527(const Call& c) { Globals& G = *now_; (void)c;   const double w_92881 = num(c.fn->held_()[0]); const double l_92880 = num(c.fn->held_()[1]);  Value p3_92882 = c[0]; 
return ({ const Value t240395 = p3_92882; ({ const Value t240396[] = {Value(0.0), Value(((-w_92881) / 2.0)), Value(l_92880), Value(w_92881), TX(3853), G.INK16_4733, Value((w_92881 / 2.0))}; invoke(t240395, NM(97), SITE(157275), t240396, uint32_t(7)); }); });
}
// function 151362
Value w17554(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_92929 = c.fn->held_()[0];  Value id_92936 = c[0]; 
(void)({ Value t240536 = get(self, NM(1956), SITE(157399)); ({ const Value t240535 = ({ const Value t240534 = ({ Value t240532; t240532 = ({ const Value t240533 = element(G.BY_4643, id_92936); if (t240533.none()) goto L240531; element(t240533, 3.0); }); L240531: t240532; }); truthy(t240534) ? t240534 : TX(26); }); set(t240536, NM(2172), t240535, SITE(157400)); t240535; }); });
(void)({ Value t240538; t240538 = ({ const Value t240539 = app_92929; const Value t240540 = get(t240539, NM(2193), SITE(157401)); if (t240540.none()) goto L240537; ({ const Value t240541[] = {get(self, NM(484), SITE(157402)), id_92936}; call(t240540, t240539, t240541, uint32_t(2)); }); }); L240537: t240538; });
return undefined;
}
// wet5 151503
Value w17583(const Call& c) { Globals& G = *now_; (void)c;     Value p_93004 = c[0]; Value b_93005 = c[1]; Value top2_93006 = c[2]; Value c0_93007 = c[3]; Value c1_93008 = c[4]; Value R3_93009 = c[5]; Value t240741 = c[6]; if (t240741.undef()) t240741 = Value(9.0); Value n3_93010 = t240741; 
(void)({ const Value t240742 = p_93004; ({ const Value t240743[] = {element(b_93005, 0.0), Value(G.DEEP5_4766), Value(({ Value t240744 = element(b_93005, 1.0); (num(t240744) - num(element(b_93005, 0.0))); })), Value((num(top2_93006) - G.DEEP5_4766)), ({ const Value t240745 = p_93004; ({ const Value t240746[] = {Value(0.0), top2_93006, Value(0.0), Value(G.DEEP5_4766), listed({Value(0.0), c0_93007}), listed({Value(1.0), c1_93008})}; invoke(t240745, NM(192), SITE(157564), t240746, uint32_t(6)); }); }), Value(0.0)}; invoke(t240742, NM(97), SITE(157565), t240743, uint32_t(6)); }); });
{ double i_93011 = 0.0;
for (; ({ double t240749 = i_93011; (t240749 < (({ Value t240748 = element(b_93005, 1.0); (num(t240748) - num(element(b_93005, 0.0))); }) * num(n3_93010))); }); (i_93011 = (i_93011 + 1.0))) {
{
double y_93012 = (num(top2_93006) - ({ Value t240750 = call(R3_93009, undefined, nullptr, uint32_t(0)); (num(t240750) * (num(top2_93006) - G.DEEP5_4766)); })); double s2_93013 = (0.5 + ((num(top2_93006) - y_93012) * 0.5));
(void)({ const Value t240751 = p_93004; ({ const Value t240752[] = {({ const Value t240753[] = {element(b_93005, 0.0), element(b_93005, 1.0), call(R3_93009, undefined, nullptr, uint32_t(0))}; call(G.mix31_4760, undefined, t240753, uint32_t(3)); }), Value(y_93012), Value(((0.03 + (0.05 * num(call(R3_93009, undefined, nullptr, uint32_t(0))))) * s2_93013)), Value((0.012 * s2_93013)), (less(call(R3_93009, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15203) : TX(15204)), Value(0.0)}; invoke(t240751, NM(586), SITE(157566), t240752, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 153752
Value w17869(const Call& c) { Globals& G = *now_; (void)c;   const Value b_94227 = c.fn->held_()[0];  Value p_94233 = c[0]; 
return ({ const Value t244017 = get(G.PLACES7_4809, NM(2718), SITE(159942)); ({ const Value t244018[] = {p_94233, b_94227}; invoke(t244017, NM(799), SITE(159943), t244018, uint32_t(2)); }); });
}
// function 153758
Value w17870(const Call& c) { (void)c;   const Value z_94236 = c.fn->held_()[0];  Value o2_94244 = c[0]; 
return ({ Value t244020 = ({ Value t244019 = element(z_94236, o2_94244); add(t244019, element(z_94236, add(o2_94244, Value(1.0)))); }); add(t244020, element(z_94236, add(o2_94244, Value(2.0)))); });
}
// sheeted 154134
Value w17923(const Call& c) { Globals& G = *now_; (void)c;     Value me_94538 = c[0]; Value q2_94539 = c[1]; Value k_94540 = c[2]; 
Value key7_94541 = add(add(TX(15663), get(q2_94539, NM(78), SITE(160241))), k_94540);
if (truthy(element(me_94538, key7_94541))) {
return element(me_94538, key7_94541);
}
double w_94542 = std::ceil((num(add(({ const Value t244589[] = {q2_94539}; call(G.long2_4898, undefined, t244589, uint32_t(1)); }), Value(0.6))) * num(k_94540))); double h4_94543 = std::ceil((2.4 * num(k_94540))); Value c2_94544 = ({ const Value t244590 = global(NM(2), SITE(160242)); ({ const Value t244591[] = {({ const Value t244592 = global(NM(30), SITE(160243)); ({ const Value t244593[] = {TX(303)}; invoke(t244592, NM(591), SITE(160244), t244593, uint32_t(1)); }); }), made(SHAPE(569), {Value(w_94542), Value(h4_94543)})}; invoke(t244590, NM(400), SITE(160245), t244591, uint32_t(2)); }); }); Value x_94545 = ({ const Value t244594 = c2_94544; ({ const Value t244595[] = {TX(304)}; invoke(t244594, NM(592), SITE(160246), t244595, uint32_t(1)); }); }); Value p_94546 = ({ const Value t244596[] = {x_94545, k_94540}; construct(G.Pen8_4884, t244596, uint32_t(2)); });

(void)f17924(p_94546, w_94542, h4_94543, k_94540, q2_94539);
(void)({ const Value t244597 = TX(6411); set(x_94545, NM(273), t244597, SITE(160247)); t244597; });
(void)({ const Value t244598 = TX(15664); set(x_94545, NM(49), t244598, SITE(160248)); t244598; });
(void)({ const Value t244599 = x_94545; ({ const Value t244600[] = {Value(0.0), Value(0.0), Value(w_94542), Value(h4_94543)}; invoke(t244599, NM(235), SITE(160249), t244600, uint32_t(4)); }); });
(void)({ const Value t244601 = TX(7990); set(x_94545, NM(273), t244601, SITE(160250)); t244601; });
Value g_94548 = ({ const Value t244602 = x_94545; ({ const Value t244603[] = {Value(0.0), Value((h4_94543 * 0.2)), Value(0.0), Value(h4_94543)}; invoke(t244602, NM(225), SITE(160251), t244603, uint32_t(4)); }); });
(void)({ const Value t244604 = g_94548; ({ const Value t244605[] = {Value(0.0), TX(15665)}; invoke(t244604, NM(226), SITE(160252), t244605, uint32_t(2)); }); });
(void)({ const Value t244606 = g_94548; ({ const Value t244607[] = {Value(0.5), TX(15666)}; invoke(t244606, NM(226), SITE(160253), t244607, uint32_t(2)); }); });
(void)({ const Value t244608 = g_94548; ({ const Value t244609[] = {Value(1.0), TX(15667)}; invoke(t244608, NM(226), SITE(160254), t244609, uint32_t(2)); }); });
(void)({ const Value t244610 = g_94548; set(x_94545, NM(49), t244610, SITE(160255)); t244610; });
(void)({ const Value t244611 = x_94545; ({ const Value t244612[] = {Value(0.0), Value(0.0), Value(w_94542), Value(h4_94543)}; invoke(t244611, NM(235), SITE(160256), t244612, uint32_t(4)); }); });
(void)({ const Value t244613 = p_94546; ({ const Value t244614[] = {Value(0.0), Value(h4_94543), Value(function(w17926, "", 1, {Value(w_94542), k_94540}, 2))}; invoke(t244613, NM(6), SITE(160257), t244614, uint32_t(3)); }); });
(void)({ const Value t244615 = TX(98); set(x_94545, NM(273), t244615, SITE(160258)); t244615; });
Value o_94549 = ({ const Value t244616 = global(NM(2), SITE(160259)); ({ const Value t244617[] = {({ const Value t244618 = global(NM(30), SITE(160260)); ({ const Value t244619[] = {TX(303)}; invoke(t244618, NM(591), SITE(160261), t244619, uint32_t(1)); }); }), made(SHAPE(569), {Value(w_94542), Value(h4_94543)})}; invoke(t244616, NM(400), SITE(160262), t244617, uint32_t(2)); }); }); Value y_94550 = ({ const Value t244620 = o_94549; ({ const Value t244621[] = {TX(304)}; invoke(t244620, NM(592), SITE(160263), t244621, uint32_t(1)); }); });
{ double i_94557 = 0.0;
for (; (i_94557 < 12.0); (i_94557 = (i_94557 + 1.0))) {
(void)({ const Value t244623 = y_94550; ({ const Value t244624[] = {c2_94544, Value((std::cos((({ double t244625 = i_94557; (t244625 * num(G.TAU82_4885)); }) / 12.0)) * 1.7)), Value((std::sin((({ double t244626 = i_94557; (t244626 * num(G.TAU82_4885)); }) / 12.0)) * 1.7))}; invoke(t244623, NM(152), SITE(160264), t244624, uint32_t(3)); }); });
} }
(void)({ const Value t244627 = TX(6411); set(y_94550, NM(273), t244627, SITE(160265)); t244627; });
(void)({ const Value t244628 = G.INK21_4886; set(y_94550, NM(49), t244628, SITE(160266)); t244628; });
(void)({ const Value t244629 = y_94550; ({ const Value t244630[] = {Value(0.0), Value(0.0), Value(w_94542), Value(h4_94543)}; invoke(t244629, NM(235), SITE(160267), t244630, uint32_t(4)); }); });
(void)({ const Value t244631 = TX(98); set(y_94550, NM(273), t244631, SITE(160268)); t244631; });
(void)({ const Value t244632 = y_94550; ({ const Value t244633[] = {c2_94544, Value(0.0), Value(0.0)}; invoke(t244632, NM(152), SITE(160269), t244633, uint32_t(3)); }); });
return ({ const Value t244634 = o_94549; put(me_94538, key7_94541, t244634); t244634; });
}
// live 154194
Value w17929(const Call& c) { Globals& G = *now_; (void)c;   const double T4_94560 = num(c.fn->held_()[0]); const double C3_94562 = num(c.fn->held_()[1]); const Value q2_94558 = c.fn->held_()[2]; const bool big3_94559 = truthy(c.fn->held_()[3]); const double V3_94561 = num(c.fn->held_()[4]);  Value p_94569 = c[0]; Value t_94570 = c[1]; 
for (Walk t244685(listed({listed({Value(1.6), Value(1.0), Value(10.0), Value(0.36)}), listed({Value(5.9), Value((-1.0)), Value(9.0), Value(0.4)})})); t244685.next();) { const Value t244686 = listOf(t244685.now()); Value a2_94572 = element(t244686, 0.0); Value b_94573 = element(t244686, 1.0); Value i_94574 = element(t244686, 2.0); Value y_94575 = element(t244686, 3.0);
{
double u_94576 = ((num(t_94570) - num(a2_94572)) / 1.5);
if (((u_94576 > 0.0) && (u_94576 < 1.0))) {
(void)({ const Value t244687 = p_94569; ({ const Value t244688[] = {i_94574, (less(b_94573, Value(0.0), 1) ? ({ const Value t244689[] = {Value((-3.0)), Value(14.0), Value(u_94576)}; call(G.mix37_4888, undefined, t244689, uint32_t(3)); }) : ({ const Value t244690[] = {Value(14.0), Value((-3.0)), Value(u_94576)}; call(G.mix37_4888, undefined, t244690, uint32_t(3)); })), y_94575, Value(0.9), made(SHAPE(2484), {Value(1.0), b_94573, Value(1.0), Value((num(t_94570) * 40.0)), Value(1.0)})}; invoke(t244687, NM(898), SITE(160289), t244688, uint32_t(5)); }); });
}
}
}
(void)({ const Value t244691 = p_94569; ({ const Value t244692[] = {Value(T4_94560), Value(2.4), Value(0.5), Value(0.07)}; invoke(t244691, NM(281), SITE(160290), t244692, uint32_t(4)); }); });
double lean5_94571 = 0.03;
(void)({ const Value t244693 = p_94569; ({ const Value t244694[] = {Value((T4_94560 + 0.3)), Value(0.3), Value(function(w17930, "", 1, {Value(C3_94562), q2_94558}, 2)), Value((-lean5_94571))}; invoke(t244693, NM(404), SITE(160291), t244694, uint32_t(4)); }); });
(void)({ const Value t244695 = p_94569; ({ const Value t244696[] = {Value((T4_94560 + 0.1)), Value(0.0), Value(function(w17931, "", 1, {}, 2))}; invoke(t244695, NM(404), SITE(160292), t244696, uint32_t(3)); }); });
if (big3_94559) {
(void)({ const Value t244697[] = {p_94569, get(q2_94558, NM(3004), SITE(160293)), Value((V3_94561 + (num(({ const Value t244698[] = {get(q2_94558, NM(3004), SITE(160294))}; call(G.long2_4898, undefined, t244698, uint32_t(1)); })) / 2.0))), Value(1.0)}; call(G.auto_4900, undefined, t244697, uint32_t(4)); });
} else {
{
(void)({ const Value t244699 = p_94569; ({ const Value t244700[] = {Value((V3_94561 + 2.4)), Value(2.6), Value(0.5), Value(0.07)}; invoke(t244699, NM(281), SITE(160295), t244700, uint32_t(4)); }); });
(void)({ const Value t244701 = p_94569; ({ const Value t244702[] = {glue({TX(2295), Value(V3_94561), TX(15681), Value((V3_94561 + 5.0)), TX(15682), Value((V3_94561 + 0.12)), TX(1501), Value(V3_94561), TX(15683), Value(V3_94561), TX(15684)}), ({ const Value t244703 = p_94569; ({ const Value t244704[] = {Value(0.0), Value(0.4), Value(0.0), Value(2.2), listed({Value(0.0), TX(15685)}), listed({Value(0.6), TX(14929)}), listed({Value(1.0), TX(15643)})}; invoke(t244703, NM(192), SITE(160296), t244704, uint32_t(7)); }); })}; invoke(t244701, NM(755), SITE(160297), t244702, uint32_t(2)); }); });
(void)({ const Value t244705 = p_94569; ({ const Value t244706[] = {Value(V3_94561), Value(0.34), Value(5.0), Value(0.14), TX(5191)}; invoke(t244705, NM(97), SITE(160298), t244706, uint32_t(5)); }); });
(void)({ const Value t244707 = p_94569; ({ const Value t244708[] = {Value((V3_94561 + 0.3)), Value(1.35), Value(1.1), Value(0.5), TX(15686), G.INK21_4886, Value(0.04)}; invoke(t244707, NM(97), SITE(160299), t244708, uint32_t(7)); }); });
(void)({ const Value t244709 = p_94569; ({ const Value t244710[] = {listed({listed({Value((V3_94561 + 1.7)), Value(0.5)}), listed({Value((V3_94561 + 1.7)), Value(2.1)})}), TX(3822), Value(0.015)}; invoke(t244709, NM(156), SITE(160300), t244710, uint32_t(3)); }); });
(void)({ const Value t244711 = p_94569; ({ const Value t244712[] = {Value((V3_94561 - 0.02)), Value(0.72), Value(0.1), Value(0.42), TX(3532)}; invoke(t244711, NM(97), SITE(160301), t244712, uint32_t(5)); }); });
(void)({ const Value t244713 = p_94569; ({ const Value t244714[] = {Value((V3_94561 - 0.02)), Value(1.14), Value(0.1), Value(0.14), TX(15687)}; invoke(t244713, NM(97), SITE(160302), t244714, uint32_t(5)); }); });
(void)({ const Value t244715 = p_94569; ({ const Value t244716[] = {Value((V3_94561 + 1.25)), Value(0.33), Value(0.33), TX(4844)}; invoke(t244715, NM(80), SITE(160303), t244716, uint32_t(4)); }); });
(void)({ const Value t244717 = p_94569; ({ const Value t244718[] = {Value((V3_94561 + 1.25)), Value(0.33), Value(0.18), TX(2464)}; invoke(t244717, NM(80), SITE(160304), t244718, uint32_t(4)); }); });
}
}
(void)({ const Value t244719[] = {p_94569, Value((big3_94559 ? 2.75 : 6.35)), get(q2_94558, NM(1), SITE(160305)), ({ Obj* t244720 = object(5); t244720->put(NM(93), t_94570); t244720->put(NM(84), ((less(t_94570, Value(4.1), 1) && less(t_94570, Value(6.2), 0)) ? TX(690) : TX(716))); t244720->put(NM(10), TX(46)); t244720->put(NM(85), Value((-1.0))); copyInto(t244720, ((less(t_94570, Value(4.1), 1) && less(t_94570, Value(6.2), 0)) ? made(SHAPE(2485), {TX(716), made(SHAPE(2486), {Value(({ double t244723 = (0.3 * num(({ const Value t244721[] = {t_94570, Value(4.1), Value(4.6)}; call(G.st3_4843, undefined, t244721, uint32_t(3)); }))); (t244723 * (1.0 - num(({ const Value t244722[] = {t_94570, Value(5.7), Value(6.2)}; call(G.st3_4843, undefined, t244722, uint32_t(3)); })))); })), Value(({ double t244726 = (0.12 * num(({ const Value t244724[] = {t_94570, Value(4.1), Value(4.6)}; call(G.st3_4843, undefined, t244724, uint32_t(3)); }))); (t244726 * (1.0 - num(({ const Value t244725[] = {t_94570, Value(5.7), Value(6.2)}; call(G.st3_4843, undefined, t244725, uint32_t(3)); })))); }))})}) : Value(0.0))); Value{t244720}; })}; call(G.man2_4896, undefined, t244719, uint32_t(4)); });
(void)({ const Value t244727[] = {p_94569, t_94570, Value(11.0), Value(26.0)}; call(G.splash_4902, undefined, t244727, uint32_t(4)); });
(void)({ const Value t244728[] = {p_94569, t_94570, Value(11.0), Value(2.8), Value(90.0), get(q2_94558, NM(72), SITE(160306))}; call(G.rain_4901, undefined, t244728, uint32_t(6)); });
return undefined;
}
// function 155817
Value w18217(const Call& c) { (void)c;   const Value i_95232 = c.fn->held_()[0];  Value c2_95233 = c[0]; 
return Value(equal(get(c2_95233, NM(78), SITE(161734)), i_95232));
}
// table 155951
Value w18288(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95394 = c[0]; 
return made(SHAPE(2551), {TX(14461), listed({TX(2713)}), glue({TX(15989), ({ const Value t247327[] = {get(v_95394, NM(60), SITE(162230))}; call(G.h3_4931, undefined, t247327, uint32_t(1)); }), TX(4446), ({ const Value t247330 = ({ const Value t247328 = get(v_95394, NM(1508), SITE(162231)); ({ const Value t247329[] = {Value(function(w18289, "", 1, {}, 2))}; invoke(t247328, NM(41), SITE(162232), t247329, uint32_t(1)); }); }); ({ const Value t247331[] = {TX(26)}; invoke(t247330, NM(42), SITE(162233), t247331, uint32_t(1)); }); }), ({ const Value t247334 = ({ const Value t247332 = get(v_95394, NM(1847), SITE(162234)); ({ const Value t247333[] = {Value(function(w18291, "", 1, {self}, 2))}; invoke(t247332, NM(41), SITE(162235), t247333, uint32_t(1)); }); }); ({ const Value t247335[] = {TX(26)}; invoke(t247334, NM(42), SITE(162236), t247335, uint32_t(1)); }); })})});
}
// curveOf 156081
Value w18315(const Call& c) { Globals& G = *now_; (void)c;     Value i_95435 = c[0]; 
Value t_95436 = ({ const Value t247529[] = {i_95435}; call(G.tuneOf_4970, undefined, t247529, uint32_t(1)); }); Value k_95437 = glue({get(t_95436, NM(1803), SITE(162432)), TX(470), get(t_95436, NM(2160), SITE(162433))});
Value s2_95438 = ({ const Value t247530 = G.store4_3934; ({ const Value t247531[] = {add(TX(13331), i_95435), null}; invoke(t247530, NM(147), SITE(162434), t247531, uint32_t(2)); }); });
return (truthy(({ const Value t247532 = s2_95438; !truthy(t247532) ? t247532 : Value(equal(get(s2_95438, NM(167), SITE(162436)), k_95437)); })) ? get(s2_95438, NM(1812), SITE(162435)) : null);
}
// paced 156296
Value w18335(const Call& c) { (void)c;     Value g_95452 = c[0]; Value k_95453 = c[1]; 
return (equal(k_95453, Value(1.0)) ? g_95452 : ({ const Value t247603 = global(NM(126), SITE(162524)); ({ const Value t247604[] = {made(SHAPE(9), {Value((std::floor(((num(lengthOf(g_95452, SITE(162525))) - 1.0) / num(k_95453))) + 1.0))}), Value(function(w18336, "", 2, {g_95452, k_95453}, 2))}; invoke(t247603, NM(127), SITE(162526), t247604, uint32_t(2)); }); }));
}
// function 157060
Value w18428(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.nextMuch_5072, undefined, nullptr, uint32_t(0));
(void)call(G.peek_5062, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 157295
Value w18502(const Call& c) { (void)c;     const Value t248577 = listOf(c[0]); Value a2_95642 = element(t248577, 0.0); Value b_95643 = element(t248577, 1.0); 
return glue({TX(4401), b_95643, TX(4404), a2_95642, TX(4407)});
}
// function 157349
Value w18529(const Call& c) { Globals& G = *now_; (void)c;     Value k_95662 = c[0]; 
return Value(({ Value t248667 = element(get(G.S36_4966, NM(1003), SITE(163516)), k_95662); equal(t248667, element(G.SPEED_70, k_95662)); }));
}
// point 157879
Value w18608(const Call& c) { Globals& G = *now_; (void)c;     Value e_95731 = c[0]; 
(void)({ Value t249086; t249086 = ({ const Value t249088 = ({ const Value t249087 = G.focusOn_5142; if (t249087.none()) goto L249085; get(t249087, NM(43), SITE(163872)); }); ({ const Value t249089[] = {TX(82)}; invoke(t249088, NM(2240), SITE(163873), t249089, uint32_t(1)); }); }); L249085: t249086; });
(void)(G.focusOn_5142 = e_95731);
if (truthy(e_95731)) {
{
(void)({ const Value t249090 = get(e_95731, NM(43), SITE(163874)); ({ const Value t249091[] = {TX(82)}; invoke(t249090, NM(432), SITE(163875), t249091, uint32_t(1)); }); });
(void)({ const Value t249092 = e_95731; ({ const Value t249093[] = {made(SHAPE(2458), {Value(true)})}; invoke(t249092, NM(3173), SITE(163876), t249093, uint32_t(1)); }); });
(void)({ const Value t249094 = e_95731; ({ const Value t249095[] = {made(SHAPE(2058), {TX(13341), TX(13341)})}; invoke(t249094, NM(3309), SITE(163877), t249095, uint32_t(1)); }); });
}
}
return undefined;
}
// back 157998
Value w18659(const Call& c) { Globals& G = *now_; (void)c;      
if ((!truthy(get(G.S36_4966, NM(2198), SITE(163951))) && !truthy(G.sheet8_5089))) {
return undefined;
}
if (truthy(G.sheet8_5089)) {
(void)f5406(G.sheet8_5089, undefined);
} else {
if (truthy(call(G.open8_5138, undefined, nullptr, uint32_t(0)))) {
(void)f5391();
} else {
if (truthy(({ const bool t249205 = equal(get(G.S36_4966, NM(288), SITE(163952)), TX(4414)); !t249205 ? Value(t249205) : ({ const Value t249204 = G.career_5136; invoke(t249204, NM(508), SITE(163953), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t249206[] = {call(G.first2_5145, undefined, nullptr, uint32_t(0))}; call(G.point_5143, undefined, t249206, uint32_t(1)); });
} else {
(void)f5414(get(G.S36_4966, NM(988), SITE(163954)));
}
}
}
(void)({ const Value t249207[] = {null}; call(G.point_5143, undefined, t249207, uint32_t(1)); });
return undefined;
}
void endOf12() {}
extern const Place PLACES12[] = {{(const void*)w8, "roadshape.js:70 function"},
{(const void*)w44, "townfolk.js:73 function"},
{(const void*)f58, "shadows.js:17 profile"},
{(const void*)w85, "leafwork.js:35 function"},
{(const void*)f132, "form.js:56 done"},
{(const void*)w231, "germanyland.js:110 r"},
{(const void*)w246, "germanyland.js:142 function"},
{(const void*)f264, "road.js:76 hold4"},
{(const void*)f406, "roadfine.js:28 glasses"},
{(const void*)w572, "figure.js:200 pan"},
{(const void*)w626, "fauna.js:222 eyeAt"},
{(const void*)w674, "roadbeasts.js:46 function"},
{(const void*)w745, "roadstop.js:37 function"},
{(const void*)w834, "stationlocal.js:57 function"},
{(const void*)w857, "stationlocal.js:69 function"},
{(const void*)w982, "stationlocal.js:146 n"},
{(const void*)w987, "stationlocal.js:147 function"},
{(const void*)w1081, "stationwild.js:39 function"},
{(const void*)g1154, "stationwild.js:63 function"}, {(const void*)w1154, "stationwild.js:63 function"},
{(const void*)g1254, "stationmoonrest.js:15 function"}, {(const void*)w1254, "stationmoonrest.js:15 function"},
{(const void*)f1551, "carart.js:1300 of2"},
{(const void*)f1594, "carart.js:1411 through"},
{(const void*)f1608, "carart.js:1426 rag"},
{(const void*)w1697, "roadpaint.js:48 function"},
{(const void*)w1794, "clouds.js:193 function"},
{(const void*)f1856, "light.js:161 w"},
{(const void*)f1877, "roadview.js:208 top2"},
{(const void*)f1881, "roadview.js:219 flyer"},
{(const void*)w1946, "roadview.js:403 function"},
{(const void*)f2054, "roadview.js:606 lum2"},
{(const void*)f2088, "roadview.js:678 span6"},
{(const void*)w2125, "roadview.js:172 get"},
{(const void*)w2141, "roadview.js:252 function"},
{(const void*)f2257, "nevadaview.js:74 tint4"},
{(const void*)w2275, "nevadaview.js:113 function"},
{(const void*)w2568, "asiaview.js:109 function"},
{(const void*)f2642, "asiaplaces.js:57 ranks"},
{(const void*)w2647, "asiaplaces.js:59 function"},
{(const void*)f2710, "africaplaces.js:86 pick7"},
{(const void*)w2713, "africaplaces.js:93 function"},
{(const void*)w2717, "africaplaces.js:95 function"},
{(const void*)w2822, "floridaplaces.js:104 function"},
{(const void*)f2878, "moontown.js:138 col"}, {(const void*)w2878, "moontown.js:138 col"},
{(const void*)w2938, "mooncity.js:95 function"},
{(const void*)f3136, "moonlockview.js:95 G14"},
{(const void*)w3171, "moonrest.js:40 function"},
{(const void*)f3228, "japankit.js:127 rim4"},
{(const void*)w3275, "japantokyo.js:50 function"},
{(const void*)w3291, "japantokyo.js:94 function"},
{(const void*)f3370, "japantokyo.js:217 wetlight"},
{(const void*)f3420, "japansights.js:44 tunnelmouth"}, {(const void*)w3420, "japansights.js:44 tunnelmouth"},
{(const void*)f3422, "japansights.js:46 stationfront"}, {(const void*)w3422, "japansights.js:46 stationfront"},
{(const void*)w3569, "form3.js:24 function"},
{(const void*)f3672, "form3.js:153 b1"},
{(const void*)f3718, "houses.js:33 up6"},
{(const void*)f3903, "solid.js:39 wideH"}, {(const void*)w3903, "solid.js:39 wideH"},
{(const void*)f3946, "solid.js:69 fore2"},
{(const void*)w3984, "solid.js:86 function"},
{(const void*)f4073, "traffic.js:395 stern"},
{(const void*)w4154, "shopwrecks.js:42 function"},
{(const void*)w4239, "echo.js:11 function"},
{(const void*)f4252, "builder.js:30 on13"},
{(const void*)w4438, "career.js:386 function"},
{(const void*)w4441, "career.js:388 function"},
{(const void*)w4491, "career.js:664 function"},
{(const void*)f4495, "career.js:670 othersRun"},
{(const void*)f4536, "career.js:793 endWeek"},
{(const void*)w4546, "career.js:816 function"},
{(const void*)w4572, "career.js:842 function"},
{(const void*)f4617, "shoprudy.js:10 put5"},
{(const void*)w4666, "shoprudy.js:49 function"},
{(const void*)f4726, "shopunder.js:46 at11"}, {(const void*)w4726, "shopunder.js:46 at11"},
{(const void*)w4818, "shopdrive.js:32 function"},
{(const void*)w4872, "shophome.js:54 function"},
{(const void*)f5055, "shopshed.js:257 landed"}, {(const void*)w5055, "shopshed.js:257 landed"},
{(const void*)w5105, "shopshed.js:296 function"},
{(const void*)f5107, "shopshed.js:300 filmOf"},
{(const void*)w5128, "shoppaint.js:47 function"},
{(const void*)w5183, "shopacts.js:76 function"},
{(const void*)w5198, "shopacts.js:96 at"},
{(const void*)w5246, "shopvoice.js:19 function"},
{(const void*)f5429, "main.js:469 hud"},
{(const void*)w5486, "report.js:42 function"},
{(const void*)w5526, "roadshape.js:35 marksOf"},
{(const void*)w5645, "draw.js:163 function"},
{(const void*)f5698, "dials2.js:10 at11"},
{(const void*)w5855, "dials2.js:404 function"},
{(const void*)w5924, "dials.js:111 oilP"},
{(const void*)w5945, "dials.js:152 block"},
{(const void*)w6175, "form.js:40 ellipse"},
{(const void*)w6279, "germanchurches.js:7 cross"},
{(const void*)w6438, "alpsview.js:131 haydry"},
{(const void*)w6479, "germanysights.js:9 hull2"},
{(const void*)w6542, "germanysights.js:137 farmstead"},
{(const void*)w6672, "germanylittles.js:12 inside2"},
{(const void*)w6693, "germanylittles.js:54 function"},
{(const void*)w6770, "roadfine.js:6 function"},
{(const void*)w6788, "roadcars.js:68 lorry"},
{(const void*)w6796, "roadcars.js:83 tree"},
{(const void*)w6822, "roadhorn.js:57 function"},
{(const void*)w6840, "roadfast.js:9 constructor"},
{(const void*)w6864, "roadfast.js:55 function"},
{(const void*)f6876, "roadfast.js:76 far6"},
{(const void*)w6938, "roadroom.js:25 asphalt"},
{(const void*)w6991, "roadhand.js:86 way"},
{(const void*)w7019, "traffic.js:51 steer"},
{(const void*)w7097, "figure.js:61 trumpet"},
{(const void*)w7254, "roadside.js:59 up"},
{(const void*)w7283, "roadyard.js:21 width"},
{(const void*)g7340, "stationroom.js:62 guest"}, {(const void*)w7340, "stationroom.js:62 guest"},
{(const void*)w7366, "roadstop.js:115 function"},
{(const void*)w7396, "roadstop.js:168 function"},
{(const void*)w7405, "roadstop.js:183 function"},
{(const void*)g7519, "stationplays.js:96 function"}, {(const void*)w7519, "stationplays.js:96 function"},
{(const void*)g7549, "stationplays.js:111 function"}, {(const void*)w7549, "stationplays.js:111 function"},
{(const void*)w7645, "stationlife.js:111 function"},
{(const void*)f7855, "roadherd.js:22 h4"},
{(const void*)w7897, "paint.js:72 hills"},
{(const void*)w8041, "roadage.js:81 function"},
{(const void*)w8145, "cloudpaint.js:147 fall"},
{(const void*)w8160, "cloudpaint.js:169 function"},
{(const void*)w8247, "wild.js:19 when"},
{(const void*)w8267, "wild.js:66 bin"},
{(const void*)w8272, "wild.js:71 cone"},
{(const void*)w8321, "wild.js:146 function"},
{(const void*)w8332, "weatherview.js:32 begin"},
{(const void*)w8338, "weatherview.js:55 things"},
{(const void*)w8537, "alpssights.js:53 fivetowers"},
{(const void*)w8900, "nevadaview.js:268 roadrunner"},
{(const void*)f8940, "nevadaview.js:339 mat5"},
{(const void*)w8957, "nevadaland.js:16 slickrock"},
{(const void*)w9029, "nevadaregions.js:8 only2"},
{(const void*)w9056, "nevadacanyon.js:29 function"},
{(const void*)w9061, "nevadathird.js:4 warm8"},
{(const void*)w9148, "nevadasights.js:92 speedboats"},
{(const void*)w9241, "nevadalittles.js:27 walkers"},
{(const void*)w9315, "nevadalittles.js:127 function"},
{(const void*)w9347, "nevadalittles.js:162 function"},
{(const void*)w9359, "nevadalittles.js:178 cropduster"},
{(const void*)w9373, "nevadacity.js:8 cars3"},
{(const void*)w9380, "nevadacity.js:13 down"},
{(const void*)w9425, "nevadacity.js:114 function"},
{(const void*)w9481, "africaplants.js:28 aloe"},
{(const void*)w9509, "africaplants.js:32 karoobush"},
{(const void*)w9534, "africalittles.js:18 sackOf"},
{(const void*)w9563, "africalittles.js:43 each"},
{(const void*)w9567, "africalittles.js:44 each"},
{(const void*)w9596, "africalittles.js:67 donkeycart"},
{(const void*)w9642, "africaview.js:13 ripple"},
{(const void*)w9679, "africaview.js:47 church"},
{(const void*)w9770, "africamarket.js:12 function"},
{(const void*)w9772, "africamarket.js:13 greens"},
{(const void*)w9773, "africamarket.js:13 function"},
{(const void*)w9801, "africamarket.js:35 craft"},
{(const void*)w9896, "asiaview.js:200 level"},
{(const void*)w9909, "asiaview.js:233 buddha"},
{(const void*)w9960, "asiaview.js:327 buffaloking"},
{(const void*)w10024, "asiaplaces.js:142 function"},
{(const void*)w10114, "africaplaces.js:7 P02"},
{(const void*)w10155, "africaplaces.js:134 function"},
{(const void*)w10291, "africa.js:134 snowline"},
{(const void*)w10389, "asia.js:15 deep2"},
{(const void*)w10439, "floridaview.js:22 slashpine"},
{(const void*)w10457, "floridaview.js:31 sawgrass"},
{(const void*)w10545, "floridaview.js:227 boards"},
{(const void*)w10577, "floridaview.js:261 gator"},
{(const void*)w10596, "floridaview.js:280 function"},
{(const void*)w10769, "floridaplaces.js:258 tubers"},
{(const void*)w10847, "florida.js:21 function"},
{(const void*)w10849, "florida.js:26 snow"},
{(const void*)w11105, "mooncity.js:15 roof"},
{(const void*)w11236, "moonsights.js:22 iceworks"},
{(const void*)w11280, "moonrest.js:9 function"},
{(const void*)w11291, "dreamview.js:10 turn2"},
{(const void*)w11307, "dreamview.js:97 c4"},
{(const void*)w11351, "dreamview.js:161 oldcar"},
{(const void*)w11365, "dream.js:12 highland"},
{(const void*)w11399, "japankit.js:20 rgb4"},
{(const void*)f11549, "japanplaces.js:25 px3"},
{(const void*)w11641, "japanlittles.js:26 step2"},
{(const void*)w11716, "japanlittles.js:107 function"},
{(const void*)w11785, "japanview.js:37 resting"},
{(const void*)w11793, "japan.js:5 f3"},
{(const void*)w11824, "japan.js:80 species"},
{(const void*)w11845, "mould.js:8 parse"},
{(const void*)w11878, "stamps.js:48 one"},
{(const void*)w11885, "stamps.js:69 function"},
{(const void*)w11987, "close.js:23 function"},
{(const void*)w12168, "moon.js:145 function"},
{(const void*)w12228, "moon.js:178 function"},
{(const void*)w12254, "moon.js:221 gather"},
{(const void*)w12334, "lineup.js:25 call"},
{(const void*)w12349, "loose.js:26 blow"},
{(const void*)w12369, "scene.js:16 stalls2"},
{(const void*)w12371, "scene.js:19 put"},
{(const void*)w12553, "scene.js:217 function"},
{(const void*)w12599, "sky.js:61 draw"},
{(const void*)w12617, "pen.js:21 f"},
{(const void*)w12621, "pen.js:23 lb"},
{(const void*)w12629, "pen.js:31 box"},
{(const void*)w12667, "traffic.js:16 inside7"},
{(const void*)w12929, "traffic.js:511 nose"},
{(const void*)w12940, "traffic.js:539 lid2"},
{(const void*)w12952, "traffic.js:561 front"},
{(const void*)w12978, "traffic.js:612 lid"},
{(const void*)w13072, "eight.js:251 front"},
{(const void*)w13076, "eight.js:276 function"},
{(const void*)w13120, "young.js:6 list"},
{(const void*)w13156, "young.js:37 hat2"},
{(const void*)w13269, "street.js:257 draw"},
{(const void*)w13312, "icons.js:9 shell3"},
{(const void*)w13313, "icons.js:11 pane7"},
{(const void*)w13409, "cars3.js:181 front"},
{(const void*)w13426, "cars3.js:337 rear"},
{(const void*)w13482, "cars2.js:429 dash"},
{(const void*)w13730, "gl.js:61 THROW"},
{(const void*)w13761, "others.js:56 beam"},
{(const void*)w13773, "fall.js:14 function"},
{(const void*)w13789, "view.js:8 stamp"},
{(const void*)w13971, "room.js:10 function"},
{(const void*)w13978, "room.js:23 at"},
{(const void*)w14023, "young.js:15 door"},
{(const void*)w14030, "young.js:53 door"},
{(const void*)w14136, "cab.js:42 wheelAt"},
{(const void*)w14151, "glass.js:17 draw"},
{(const void*)w14238, "shopthings.js:1 wheel"},
{(const void*)w14338, "shopthings.js:136 pan2"},
{(const void*)w14385, "shopwrecks.js:99 function"},
{(const void*)w14415, "scene.js:87 function"},
{(const void*)w14553, "scene.js:587 panelled"},
{(const void*)w14663, "strip.js:16 busy"},
{(const void*)w14707, "profile.js:2 write"},
{(const void*)w14996, "surroundlife.js:107 function"},
{(const void*)w15003, "surroundlife.js:114 function"},
{(const void*)w15067, "surroundlife.js:182 function"},
{(const void*)w15202, "surround.js:113 function"},
{(const void*)w15289, "surround.js:209 scan"},
{(const void*)w15306, "surround.js:228 function"},
{(const void*)w15440, "station.js:200 function"},
{(const void*)w15539, "announcer.js:72 function"},
{(const void*)f15591, "stage.js:117 line8"},
{(const void*)w15637, "venue.js:48 clouds"},
{(const void*)w15638, "venue.js:54 floor"},
{(const void*)w15719, "tour.js:72 guests"},
{(const void*)w15776, "pad.js:14 function"},
{(const void*)w15796, "pad.js:37 function"},
{(const void*)w15803, "pad.js:54 rumble"},
{(const void*)w15810, "rumble.js:12 still"},
{(const void*)w15942, "career.js:325 jobsNow"},
{(const void*)w16069, "career.js:522 function"},
{(const void*)w16079, "career.js:531 check"},
{(const void*)w16158, "career.js:660 function"},
{(const void*)w16159, "career.js:671 gain"},
{(const void*)w16193, "career.js:873 function"},
{(const void*)w16211, "career.js:882 event"},
{(const void*)w16300, "career.js:946 function"},
{(const void*)w16322, "careerrun.js:6 function"},
{(const void*)w16403, "shoprudy.js:63 function"},
{(const void*)w16436, "shopmarta.js:1 cat"},
{(const void*)w16465, "shopmarta.js:32 function"},
{(const void*)w16500, "shopway.js:18 cue"},
{(const void*)w16728, "shophome.js:1 idle"},
{(const void*)w16873, "shophome.js:105 answer2"},
{(const void*)w16918, "shophome.js:141 at"},
{(const void*)w16931, "shophome.js:148 function"},
{(const void*)w17035, "shopshed.js:155 function"},
{(const void*)w17070, "shopacts.js:8 on8"},
{(const void*)w17097, "shoplines.js:37 function"},
{(const void*)w17115, "shoplife.js:23 function"},
{(const void*)w17123, "shoplife.js:23 function"},
{(const void*)w17337, "shop.js:52 settle"},
{(const void*)w17416, "shopview.js:18 load"},
{(const void*)w17420, "shopview.js:18 hold"},
{(const void*)w17421, "shopview.js:18 tick"},
{(const void*)w17427, "shopview.js:22 room"},
{(const void*)w17486, "shopdeal.js:55 function"},
{(const void*)w17527, "shopbig.js:57 function"},
{(const void*)w17554, "shopfilm.js:37 function"},
{(const void*)w17583, "firstplaces.js:16 wet5"},
{(const void*)w17869, "lastweek.js:52 function"},
{(const void*)w17870, "lastweek.js:54 function"},
{(const void*)w17923, "weekcard.js:55 sheeted"},
{(const void*)w17929, "weekcard.js:63 live"},
{(const void*)w18217, "careerview.js:166 function"},
{(const void*)w18288, "careerview.js:240 table"},
{(const void*)w18315, "main.js:39 curveOf"},
{(const void*)w18335, "main.js:104 paced"},
{(const void*)w18428, "main.js:255 function"},
{(const void*)w18502, "main.js:324 function"},
{(const void*)w18529, "main.js:337 function"},
{(const void*)w18608, "main.js:421 point"},
{(const void*)w18659, "main.js:433 back"},
{(const void*)endOf12, nullptr}};
extern const size_t PLACED12 = sizeof PLACES12 / sizeof(Place);
