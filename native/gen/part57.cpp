#include "game.hpp"
// ringed 7986
Value f8(Value p_8579, double x_8580, double y_8581, double r4_8582, double f3_8583, Value c2_8584, Value hot3_8585) { Globals& G = *now_; 
Value a2_8586 = ({ const Value t112[] = {Value((-130.0))}; call(G.rad_190, undefined, t112, uint32_t(1)); }); Value b_8587 = ({ const Value t113[] = {Value(130.0)}; call(G.rad_190, undefined, t113, uint32_t(1)); }); Value q2_8588 = ({ const Value t114[] = {({ const Value t115[] = {Value((-130.0)), Value(130.0), ({ const Value t116[] = {Value(f3_8583)}; call(G.clamp3_188, undefined, t116, uint32_t(1)); })}; call(G.mix2_189, undefined, t115, uint32_t(3)); })}; call(G.rad_190, undefined, t114, uint32_t(1)); });
(void)({ const Value t117 = p_8579; ({ const Value t118[] = {Value(x_8580), Value(y_8581), Value((r4_8582 - 0.35)), Value(0.55), TX(23), a2_8586, b_8587}; invoke(t117, NM(48), SITE(83), t118, uint32_t(7)); }); });
if ((f3_8583 > 0.003)) {
(void)({ const Value t119 = p_8579; ({ const Value t120[] = {Value(x_8580), Value(y_8581), Value((r4_8582 - 0.35)), Value(0.55), c2_8584, a2_8586, q2_8588}; invoke(t119, NM(48), SITE(84), t120, uint32_t(7)); }); });
}
double C7_8589 = std::cos(num(q2_8588)); double s2_8590 = std::sin(num(q2_8588));
(void)({ const Value t121 = p_8579; ({ const Value t122[] = {hot3_8585, Value(0.5), Value((x_8580 + (C7_8589 * (r4_8582 - 1.7)))), Value((y_8581 + (s2_8590 * (r4_8582 - 1.7)))), Value((x_8580 + (C7_8589 * r4_8582))), Value((y_8581 + (s2_8590 * r4_8582)))}; invoke(t121, NM(49), SITE(85), t122, uint32_t(6)); }); });
return undefined;
}
// strap 10759
Value f64(Value P15_9076, Value w_9077) { Globals& G = *now_; 
for (Walk t752(listed({Value(40.0), Value(118.0)})); t752.next();) { Value y_9078 = t752.now();
{
(void)({ const Value t753 = P15_9076; ({ const Value t754[] = {({ const Value t755[] = {Value((-4.0)), y_9078, add(w_9077, Value(4.0)), add(y_9078, Value(4.0))}; call(G.bx_400, undefined, t755, uint32_t(4)); }), listed({Value(40.0), Value(74.0), Value(128.0)})}; invoke(t753, NM(116), SITE(385), t754, uint32_t(2)); }); });
(void)({ const Value t756 = P15_9076; ({ const Value t757[] = {glue({TX(68), y_9078, TX(69), add(w_9077, Value(4.0)), TX(1), y_9078}), Value(0.6), TX(70), Value(0.5)}; invoke(t756, NM(117), SITE(386), t757, uint32_t(4)); }); });
}
}
return undefined;
}
// uv 10788
Value w67(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_9094 = c.fn->held_()[0]; const Value x02_9096 = c.fn->held_()[1]; const double k_9101 = num(c.fn->held_()[2]); const Value S44_9099 = c.fn->held_()[3]; const Value y02_9097 = c.fn->held_()[4]; const Value TT_9100 = c.fn->held_()[5];  Value n3_9105 = c[0]; Value u_9106 = c[1]; Value v_9107 = c[2]; 
const Value t824 = listOf(element(element(G.AT_403, kind3_9094), n3_9105)); Value x_9108 = element(t824, 0.0); Value y_9109 = element(t824, 1.0); Value w_9110 = element(t824, 2.0); Value h4_9111 = element(t824, 3.0); Value s2_9112 = element(t824, 4.0);
return listed({Value((num(add(add(x02_9096, Value((num(add(x_9108, Value(((num(u_9106) * num(w_9110)) * num(s2_9112))))) * k_9101))), Value(4.0))) / num(S44_9099))), Value((num(add(add(y02_9097, Value((num(add(y_9109, Value((((1.0 - num(v_9107)) * num(h4_9111)) * num(s2_9112))))) * k_9101))), Value(4.0))) / num(TT_9100)))});
}
// big 12081
Value f109(Value q2_9360) { Globals& G = *now_; 
Value s2_9361 = get(q2_9360, NM(103), SITE(581)); double w_9362 = num(({ const Value t1250 = global(NM(14), SITE(582)); ({ Arr* t1251 = array(1); spread(t1251, ({ const Value t1252 = s2_9361; ({ const Value t1253[] = {Value(function(w110, "", 1, {}, 2))}; invoke(t1252, NM(16), SITE(583), t1253, uint32_t(1)); }); })); const Value t1251r = invoke(t1250, NM(130), SITE(584), t1251->a, uint32_t(t1251->n)); keep(t1251); t1251r; }); })); Value h4_9363 = element(element(s2_9361, (num(lengthOf(s2_9361, SITE(585))) - 1.0)), 1.0); Value low9_9364 = element(element(s2_9361, 0.0), 1.0);
return ({ Obj* t1254 = object(10); t1254->put(NM(4), ({ const Value t1255 = get(q2_9360, NM(4), SITE(586)); truthy(t1255) ? t1255 : Value(Jround((2.0 * w_9362))); })); t1254->put(NM(140), ({ const Value t1256 = get(q2_9360, NM(140), SITE(587)); truthy(t1256) ? t1256 : h4_9363; })); t1254->put(NM(138), get(q2_9360, NM(138), SITE(588))); t1254->put(NM(141), s2_9361); t1254->put(NM(142), ({ const Value t1257 = get(q2_9360, NM(142), SITE(589)); truthy(t1257) ? t1257 : G.VAN_466; })); t1254->put(NM(143), ({ const Value t1258[] = {({ const Value t1261 = get(q2_9360, NM(143), SITE(590)); truthy(t1261) ? t1261 : add((truthy(get(q2_9360, NM(173), SITE(594))) ? ({ Value t1260 = ({ Value t1259 = element(get(q2_9360, NM(173), SITE(591)), 0.0); add(t1259, element(get(q2_9360, NM(173), SITE(592)), 2.0)); }); add(t1260, element(get(q2_9360, NM(173), SITE(593)), 4.0)); }) : Value(w_9362)), Value(1.0)); })}; call(G.N2_442, undefined, t1258, uint32_t(1)); })); copyInto(t1254, (truthy(get(q2_9360, NM(145), SITE(595))) ? made(SHAPE(8), {Value(true)}) : Value(object()))); copyInto(t1254, ({ const Value t1262 = get(q2_9360, NM(147), SITE(596)); truthy(t1262) ? t1262 : Value(object()); })); t1254->put(NM(148), Value(function(w111, "rear", 1, {q2_9360, low9_9364, s2_9361}, 0))); t1254->put(NM(149), Value(function(w113, "front", 1, {q2_9360, low9_9364, s2_9361}, 0))); Value{t1254}; });
}
// drawBody 19847
Value f198(Value c2_10023, Value L5_10024, Value wear5_10025, Value o_10026) { Globals& G = *now_; if (missing(o_10026)) o_10026 = Value(object()); 
if (truthy(get(o_10026, NM(212), SITE(1315)))) {
{
(void)({ const Value t2783 = get(o_10026, NM(212), SITE(1316)); set(c2_10023, NM(27), t2783, SITE(1317)); t2783; });
(void)({ const Value t2784 = c2_10023; ({ const Value t2785[] = {get(L5_10024, NM(292), SITE(1318))}; invoke(t2784, NM(204), SITE(1319), t2785, uint32_t(1)); }); });
return undefined;
}
}
for (Walk t2786(get(L5_10024, NM(293), SITE(1320))); t2786.next();) { Value r4_10027 = t2786.now();
{
(void)({ const Value t2787 = get(o_10026, NM(49), SITE(1321)); set(c2_10023, NM(27), t2787, SITE(1322)); t2787; });
(void)({ const Value t2788 = c2_10023; ({ const Value t2789[] = {({ const Value t2790[] = {r4_10027, get(o_10026, NM(4), SITE(1323))}; call(G.edge2_649, undefined, t2790, uint32_t(2)); })}; invoke(t2788, NM(204), SITE(1324), t2789, uint32_t(1)); }); });
for (Walk t2791(get(r4_10027, NM(220), SITE(1325))); t2791.next();) { Value q2_10028 = t2791.now();
{
Value half6_10029 = ({ const Value t2792 = get(o_10026, NM(294), SITE(1326)); !truthy(t2792) ? t2792 : get(q2_10028, NM(295), SITE(1327)); });
(void)({ const Value t2793 = (truthy(half6_10029) ? get(wear5_10025, NM(284), SITE(1328)) : element(wear5_10025, get(q2_10028, NM(267), SITE(1329)))); set(c2_10023, NM(27), t2793, SITE(1330)); t2793; });
(void)({ const Value t2794 = c2_10023; ({ const Value t2795[] = {get(q2_10028, NM(124), SITE(1331))}; invoke(t2794, NM(204), SITE(1332), t2795, uint32_t(1)); }); });
if (truthy(half6_10029)) {
{
(void)({ const Value t2796 = element(wear5_10025, get(q2_10028, NM(267), SITE(1333))); set(c2_10023, NM(27), t2796, SITE(1334)); t2796; });
(void)({ const Value t2797 = c2_10023; ({ const Value t2798[] = {get(q2_10028, NM(295), SITE(1335))}; invoke(t2797, NM(204), SITE(1336), t2798, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t2799 = get(r4_10027, NM(66), SITE(1337)); !truthy(t2799) ? t2799 : get(o_10026, NM(189), SITE(1338)); }))) {
{
(void)({ const Value t2800 = get(o_10026, NM(189), SITE(1339)); set(c2_10023, NM(27), t2800, SITE(1340)); t2800; });
(void)({ const Value t2801 = c2_10023; ({ const Value t2802[] = {get(r4_10027, NM(66), SITE(1341))}; invoke(t2801, NM(204), SITE(1342), t2802, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 20238
Value w226(const Call& c) { (void)c;     Value q2_10251 = c[0]; 
return element(q2_10251, 0.0);
}
// function 23550
Value w251(const Call& c) { (void)c;     Value t_10444 = c[0]; 
return ({ const Value t3509 = t_10444; invoke(t3509, NM(328), SITE(1811), nullptr, uint32_t(0)); });
}
// edge7 23558
Value f254(Value s2_10461, double g_10462, Value r0_10434, Value r12_10435) { 
return listed({f253(s2_10461, r0_10434, ({ Value t3519 = get(s2_10461, NM(335), SITE(1814)); add(t3519, Value((g_10462 * num(get(s2_10461, NM(333), SITE(1815)))))); })), ({ double t3523 = std::sqrt(({ double t3521 = (num(r12_10435) * num(r12_10435)); (t3521 - Jpow(num(({ Value t3520 = get(s2_10461, NM(245), SITE(1816)); add(t3520, Value((g_10462 * num(get(s2_10461, NM(334), SITE(1817)))))); })), 2.0)); })); f253(s2_10461, Value(t3523), ({ Value t3522 = get(s2_10461, NM(245), SITE(1818)); add(t3522, Value((g_10462 * num(get(s2_10461, NM(334), SITE(1819)))))); })); })});
}
// function 24350
Value w327(const Call& c) { (void)c;   const Value g_10913 = c.fn->held_()[0]; const Value l_10914 = c.fn->held_()[1]; const Value tone3_10740 = c.fn->held_()[2];  Value h4_10915 = c[0]; Value n3_10916 = c[1]; 
return ({ const Value t4722 = g_10913; ({ const Value t4723[] = {Value((num(n3_10916) / (num(lengthOf(l_10914, SITE(2714))) - 1.0))), ({ const Value t4724[] = {h4_10915}; call(tone3_10740, undefined, t4724, uint32_t(1)); })}; invoke(t4722, NM(45), SITE(2715), t4723, uint32_t(2)); }); });
}
// body3 24471
Value f329(Value o_10727, Value ctx_10722, Value lean6_10781, Value a2_10728, Value d_10729) { 
if (truthy(get(o_10727, NM(434), SITE(2851)))) {
(void)({ const Value t4841 = ctx_10722; ({ const Value t4842[] = {Value(0.0), Value(((-num(get(o_10727, NM(434), SITE(2852)))) * 100.0))}; invoke(t4841, NM(187), SITE(2853), t4842, uint32_t(2)); }); });
}
if (truthy(lean6_10781)) {
{
double c2_10925 = (truthy(get(a2_10728, NM(244), SITE(2855))) ? 0.0 : (num(get(d_10729, NM(435), SITE(2854))) / 2.0)); double h4_10926 = (num(get(element(get(a2_10728, NM(236), SITE(2856)), 0.0), NM(61), SITE(2857))) * 100.0);
(void)({ const Value t4843 = ctx_10722; ({ const Value t4844[] = {Value(c2_10925), Value(h4_10926)}; invoke(t4843, NM(187), SITE(2858), t4844, uint32_t(2)); }); });
(void)({ const Value t4845 = ctx_10722; ({ const Value t4846[] = {lean6_10781}; invoke(t4845, NM(279), SITE(2859), t4846, uint32_t(1)); }); });
(void)({ const Value t4847 = ctx_10722; ({ const Value t4848[] = {Value((-c2_10925)), Value((-h4_10926))}; invoke(t4847, NM(187), SITE(2860), t4848, uint32_t(2)); }); });
}
}
return undefined;
}
// laced 24488
Value f331(Value sp_10933, Value m3_10934, double l_10935, Value blur3_10936, Value ctx_10722, Value tone3_10740, Value base11_10750, Value o_10727, Value roll5_10749, Value dir_10731) { Globals& G = *now_; 
double q2_10937 = (num(get(sp_10933, NM(345), SITE(2865))) - 0.03);
(void)({ const Value t4861 = base11_10750; set(ctx_10722, NM(30), t4861, SITE(2866)); t4861; });
(void)f332(0.0, 1.0, ({ const Value t4862[] = {TX(402)}; call(tone3_10740, undefined, t4862, uint32_t(1)); }), ctx_10722);
(void)f332(0.0, 0.5, ({ const Value t4863[] = {TX(403)}; call(tone3_10740, undefined, t4863, uint32_t(1)); }), ctx_10722);
if (less(blur3_10936, Value(1.0), 0)) {
for (Walk t4864(listed({listed({Value(0.034), TX(404), Value(0.7)}), listed({Value(0.021), ({ const Value t4866[] = {m3_10934, TX(365), Value(0.3)}; call(G.mix4_712, undefined, t4866, uint32_t(3)); }), Value(1.0)}), listed({Value(0.009), ({ const Value t4867[] = {m3_10934, TX(309), Value(0.5)}; call(G.mix4_712, undefined, t4867, uint32_t(3)); }), Value(1.0)})})); t4864.next();) { const Value t4865 = listOf(t4864.now()); Value w_10949 = element(t4865, 0.0); Value h4_10950 = element(t4865, 1.0); Value v_10951 = element(t4865, 2.0);
{
(void)({ const double t4868 = Jmax(num(w_10949), (less(w_10949, Value(0.03), 1) ? 0.0 : (0.5 * l_10935))); set(ctx_10722, NM(290), Value(t4868), SITE(2867)); t4868; });
(void)({ const Value t4870 = ({ const Value t4869[] = {h4_10950}; call(tone3_10740, undefined, t4869, uint32_t(1)); }); set(ctx_10722, NM(289), t4870, SITE(2868)); t4870; });
(void)({ const double t4872 = ({ double t4871 = (num(base11_10750) * num(v_10951)); (t4871 * (1.0 - (0.85 * num(blur3_10936)))); }); set(ctx_10722, NM(30), Value(t4872), SITE(2869)); t4872; });
(void)({ const Value t4873 = ctx_10722; ({ const Value t4874[] = {element(sp_10933, 0.0)}; invoke(t4873, NM(291), SITE(2870), t4874, uint32_t(1)); }); });
}
}
}
if (truthy(blur3_10936)) {
{
(void)({ const double t4875 = ((num(base11_10750) * 0.34) * num(blur3_10936)); set(ctx_10722, NM(30), Value(t4875), SITE(2871)); t4875; });
(void)f332(0.16, q2_10937, ({ const Value t4876[] = {m3_10934}; call(tone3_10740, undefined, t4876, uint32_t(1)); }), ctx_10722);
}
}
(void)({ const Value t4877 = base11_10750; set(ctx_10722, NM(30), t4877, SITE(2872)); t4877; });
(void)f332(q2_10937, 1.0, f333(q2_10937, 1.0, listed({listed({Value(0.0), ({ const Value t4878[] = {m3_10934, TX(365), Value(0.6)}; call(G.mix4_712, undefined, t4878, uint32_t(3)); })}), listed({Value(0.18), ({ const Value t4879[] = {m3_10934, TX(365), Value(0.25)}; call(G.mix4_712, undefined, t4879, uint32_t(3)); })}), listed({Value(0.42), ({ const Value t4880[] = {m3_10934, TX(309), Value(0.12)}; call(G.mix4_712, undefined, t4880, uint32_t(3)); })}), listed({Value(0.62), ({ const Value t4881[] = {m3_10934, TX(365), Value(0.34)}; call(G.mix4_712, undefined, t4881, uint32_t(3)); })}), listed({Value(0.76), ({ const Value t4882[] = {m3_10934, TX(309), Value(0.6)}; call(G.mix4_712, undefined, t4882, uint32_t(3)); })}), listed({Value(0.9), m3_10934}), listed({Value(1.0), ({ const Value t4883[] = {m3_10934, TX(365), Value(0.55)}; call(G.mix4_712, undefined, t4883, uint32_t(3)); })})}), ctx_10722, tone3_10740), ctx_10722);
if (truthy(({ const Value t4884 = get(o_10727, NM(233), SITE(2873)); !truthy(t4884) ? t4884 : get(ctx_10722, NM(436), SITE(2874)); }))) {
(void)f332(q2_10937, 1.0, f330((num(roll5_10749) * num(dir_10731)), 0.7, ctx_10722), ctx_10722);
}
(void)f332(0.0, 0.17, f333(0.0, 0.17, listed({listed({Value(0.0), ({ const Value t4885[] = {m3_10934, TX(309), Value(0.4)}; call(G.mix4_712, undefined, t4885, uint32_t(3)); })}), listed({Value(0.6), m3_10934}), listed({Value(1.0), ({ const Value t4886[] = {m3_10934, TX(365), Value(0.55)}; call(G.mix4_712, undefined, t4886, uint32_t(3)); })})}), ctx_10722, tone3_10740), ctx_10722);
(void)({ const Value t4887 = ctx_10722; invoke(t4887, NM(119), SITE(2875), nullptr, uint32_t(0)); });
for (Walk t4888(listed({Value(1.0), Value((-1.0))})); t4888.next();) { Value s2_10952 = t4888.now();
{
(void)({ const Value t4889 = ctx_10722; ({ const Value t4890[] = {Value(0.0), Value((0.085 * num(s2_10952)))}; invoke(t4889, NM(326), SITE(2876), t4890, uint32_t(2)); }); });
(void)({ const Value t4891 = ctx_10722; ({ const Value t4892[] = {Value((0.2 * num(s2_10952))), Value((0.1 * num(s2_10952))), Value((0.33 * num(s2_10952))), Value((0.055 * num(s2_10952)))}; invoke(t4891, NM(327), SITE(2877), t4892, uint32_t(4)); }); });
(void)({ const Value t4893 = ctx_10722; ({ const Value t4894[] = {Value((0.36 * num(s2_10952))), Value(0.0), Value((0.3 * num(s2_10952))), Value(((-0.03) * num(s2_10952)))}; invoke(t4893, NM(327), SITE(2878), t4894, uint32_t(4)); }); });
(void)({ const Value t4895 = ctx_10722; ({ const Value t4896[] = {Value((0.16 * num(s2_10952))), Value(((-0.02) * num(s2_10952))), Value(0.0), Value(((-0.085) * num(s2_10952)))}; invoke(t4895, NM(327), SITE(2879), t4896, uint32_t(4)); }); });
}
}
(void)({ const Value t4899 = ({ const Value t4897[] = {({ const Value t4898[] = {m3_10934, TX(309), Value(0.35)}; call(G.mix4_712, undefined, t4898, uint32_t(3)); })}; call(tone3_10740, undefined, t4897, uint32_t(1)); }); set(ctx_10722, NM(27), t4899, SITE(2880)); t4899; });
(void)({ const double t4900 = (num(base11_10750) * (1.0 - (0.8 * num(blur3_10936)))); set(ctx_10722, NM(30), Value(t4900), SITE(2881)); t4900; });
(void)({ const Value t4901 = ctx_10722; invoke(t4901, NM(204), SITE(2882), nullptr, uint32_t(0)); });
(void)({ const double t4902 = (0.7 * l_10935); set(ctx_10722, NM(290), Value(t4902), SITE(2883)); t4902; });
(void)({ const Value t4903 = TX(405); set(ctx_10722, NM(289), t4903, SITE(2884)); t4903; });
(void)({ const Value t4904 = ctx_10722; invoke(t4904, NM(291), SITE(2885), nullptr, uint32_t(0)); });
(void)({ const Value t4905 = base11_10750; set(ctx_10722, NM(30), t4905, SITE(2886)); t4905; });
(void)f332(0.0, 0.08, f333(0.0, 0.08, listed({listed({Value(0.0), ({ const Value t4906[] = {m3_10934, TX(309), Value(0.7)}; call(G.mix4_712, undefined, t4906, uint32_t(3)); })}), listed({Value(1.0), ({ const Value t4907[] = {m3_10934, TX(365), Value(0.2)}; call(G.mix4_712, undefined, t4907, uint32_t(3)); })})}), ctx_10722, tone3_10740), ctx_10722);
return undefined;
}
// arc 39521
Value w467(const Call& c) { (void)c; Value self = c.self;  Box* NEW_11758 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11747 = c.fn->held_()[1];  Value x_11827 = c[0]; Value y_11828 = c[1]; Value r4_11829 = c[2]; Value a2_11830 = c[3]; Value b_11831 = c[4]; Value q2_11832 = c[5]; 
(void)({ const Value t6663 = get(get(NEW_11758->v, NM(324), SITE(4166)), NM(220), SITE(4167)); ({ const Value t6664[] = {self, x_11827, y_11828, r4_11829, r4_11829, Value(0.0), a2_11830, b_11831, q2_11832}; invoke(t6663, NM(516), SITE(4168), t6664, uint32_t(9)); }); });
(void)({ const Value t6665 = get(own9_11747, NM(275), SITE(4169)); ({ const Value t6666[] = {self, x_11827, y_11828, r4_11829, a2_11830, b_11831, q2_11832}; invoke(t6665, NM(516), SITE(4170), t6666, uint32_t(7)); }); });
return undefined;
}
// tube 39747
Value w496(const Call& c) { Globals& G = *now_; (void)c;   Box* P15_11903 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_11890 = num(c.fn->held_()[1]); const Value css12_11886 = c.fn->held_()[2]; const Value L5_11888 = c.fn->held_()[3]; const Value c2_11885 = c.fn->held_()[4];  Value a2_12003 = c[0]; Value b_12004 = c[1]; Value w_12005 = c[2]; Value h4_12006 = c[3]; Value q2_12007 = c[4]; Value t6880 = c[5]; if (t6880.undef()) t6880 = w_12005; Value w1_12008 = t6880; 
double e_12009 = ((num(w_12005) - num(w1_12008)) / 2.0);
(void)({ const Value t6881 = P15_11903->v; ({ const Value t6882[] = {f497(0.0, 1.0, a2_12003, w_12005, b_12004, e_12009, w1_12008, h4_12006), q2_12007, Value(false)}; invoke(t6881, NM(562), SITE(4290), t6882, uint32_t(3)); }); });
if (((m3_11890 * num(w_12005)) > 2.0)) {
{
(void)({ const Value t6883 = P15_11903->v; ({ const Value t6884[] = {f497(0.62, 1.0, a2_12003, w_12005, b_12004, e_12009, w1_12008, h4_12006), Value(0.16)}; invoke(t6883, NM(215), SITE(4291), t6884, uint32_t(2)); }); });
(void)({ const Value t6885 = P15_11903->v; ({ const Value t6886[] = {f497(0.84, 1.0, a2_12003, w_12005, b_12004, e_12009, w1_12008, h4_12006), Value(0.16)}; invoke(t6885, NM(215), SITE(4292), t6886, uint32_t(2)); }); });
(void)({ const Value t6887 = P15_11903->v; ({ const Value t6888[] = {f497(0.1, 0.28, a2_12003, w_12005, b_12004, e_12009, w1_12008, h4_12006)}; invoke(t6887, NM(314), SITE(4293), t6888, uint32_t(1)); }); });
(void)({ const Value t6890 = ({ const Value t6889[] = {G.WHITE3_1156, Value((0.12 * num(get(L5_11888, NM(576), SITE(4294)))))}; call(css12_11886, undefined, t6889, uint32_t(2)); }); set(c2_11885, NM(27), t6890, SITE(4295)); t6890; });
(void)({ const Value t6891 = c2_11885; invoke(t6891, NM(204), SITE(4296), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6892 = P15_11903->v; ({ const Value t6893[] = {listed({listed({listed({a2_12003, b_12004}), listed({add(a2_12003, Value(e_12009)), add(b_12004, h4_12006)}), listed({Value((num(add(a2_12003, w_12005)) - e_12009)), add(b_12004, h4_12006)}), listed({add(a2_12003, w_12005), b_12004})})})}; invoke(t6892, NM(210), SITE(4297), t6893, uint32_t(1)); }); });
return undefined;
}
// ride 43448
Value f594(Value K2_12892, Value i_12893, Value T6_12894, double chair4_12895) { Globals& G = *now_; 
const Value t8781 = K2_12892; needObject(t8781); Value c2_12896 = get(t8781, NM(186), SITE(5479)); Value css12_12897 = get(t8781, NM(555), SITE(5480)); Value L5_12898 = get(t8781, NM(207), SITE(5481)); const Value t8782 = T6_12894; needObject(t8782); Value m3_12899 = get(t8782, NM(302), SITE(5482)); Value X_12900 = get(t8782, NM(477), SITE(5483)); Value y_12901 = get(t8782, NM(8), SITE(5484)); Value r4_12902 = get(t8782, NM(61), SITE(5485)); double d_12903 = (less(({ const Value t8783[] = {Value(1.0)}; call(r4_12902, undefined, t8783, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_12904 = 5.0; double W9_12905 = 430.0; double H7_12906 = (95.0 + (55.0 * num(({ const Value t8784[] = {Value(2.0)}; call(r4_12902, undefined, t8784, uint32_t(1)); })))); bool stop2_12908 = less(get(L5_12898, NM(630), SITE(5486)), Value((-4.0)), 0); Value ti_12909 = ({ const Value t8785 = K2_12892; ({ const Value t8786[] = {TX(566), Value((stop2_12908 ? 0.0 : 1.0))}; invoke(t8785, NM(639), SITE(5487), t8786, uint32_t(2)); }); });
Value base11_12912 = ({ const Value t8787 = K2_12892; ({ const Value t8788[] = {Value((num(({ const Value t8789 = get(K2_12892, NM(104), SITE(5488)); ({ const Value t8790[] = {get(i_12893, NM(103), SITE(5489)), get(i_12893, NM(493), SITE(5490))}; invoke(t8789, NM(81), SITE(5491), t8790, uint32_t(2)); }); })) - 14.0)), get(i_12893, NM(493), SITE(5492))}; invoke(t8787, NM(593), SITE(5493), t8788, uint32_t(2)); }); });
(void)({ const Value t8791 = c2_12896; invoke(t8791, NM(119), SITE(5494), nullptr, uint32_t(0)); });
(void)f597((-0.02), 2.5, Value(function(w598, "", 0, {}, 2)), c2_12896, X_12900, d_12903, W9_12905, m3_12899, y_12901, H7_12906, i_12893);
(void)({ const Value t8792 = c2_12896; ({ const Value t8793[] = {add(X_12900, Value((((d_12903 * W9_12905) * 2.5) * num(m3_12899)))), base11_12912}; invoke(t8792, NM(276), SITE(5495), t8793, uint32_t(2)); }); });
(void)({ const Value t8794 = c2_12896; ({ const Value t8795[] = {Value((num(X_12900) - (((d_12903 * W9_12905) * 0.02) * num(m3_12899)))), base11_12912}; invoke(t8794, NM(276), SITE(5496), t8795, uint32_t(2)); }); });
(void)({ const Value t8796 = c2_12896; invoke(t8796, NM(277), SITE(5497), nullptr, uint32_t(0)); });
(void)({ const Value t8800 = ({ const Value t8797[] = {({ const Value t8798 = K2_12892; ({ const Value t8799[] = {get(K2_12892, NM(640), SITE(5498)), get(L5_12898, NM(579), SITE(5499)), get(T6_12894, NM(641), SITE(5500))}; invoke(t8798, NM(556), SITE(5501), t8799, uint32_t(3)); }); })}; call(css12_12897, undefined, t8797, uint32_t(1)); }); set(c2_12896, NM(27), t8800, SITE(5502)); t8800; });
(void)({ const Value t8801 = c2_12896; invoke(t8801, NM(204), SITE(5503), nullptr, uint32_t(0)); });
(void)({ const Value t8802 = get(T6_12894, NM(49), SITE(5504)); set(c2_12896, NM(289), t8802, SITE(5505)); t8802; });
(void)({ const double t8803 = 0.7; set(c2_12896, NM(290), Value(t8803), SITE(5506)); t8803; });
(void)({ const Value t8804 = c2_12896; invoke(t8804, NM(291), SITE(5507), nullptr, uint32_t(0)); });
Value wood5_12913 = ({ const Value t8805 = T6_12894; ({ const Value t8806[] = {(less(get(K2_12892, NM(613), SITE(5508)), Value(0.6), 1) ? listed({Value(104.0), Value(122.0), Value(116.0)}) : listed({Value(58.0), Value(72.0), Value(49.0)}))}; invoke(t8805, NM(559), SITE(5509), t8806, uint32_t(1)); }); });
(void)({ const Value t8807 = wood5_12913; set(c2_12896, NM(27), t8807, SITE(5510)); t8807; });
(void)({ const Value t8808 = c2_12896; invoke(t8808, NM(119), SITE(5511), nullptr, uint32_t(0)); });
{ double e_12924 = 0.0;
for (; (e_12924 < 70.0); (e_12924 = (e_12924 + 1.0))) {
{
double u_12925 = (0.1 + (2.1 * num(({ const Value t8810[] = {Value(31.0), Value(e_12924)}; call(r4_12902, undefined, t8810, uint32_t(2)); })))); double v_12926 = ((u_12925 < 1.04) ? (0.1 + (0.56 * num(({ const Value t8811[] = {Value(32.0), Value(e_12924)}; call(r4_12902, undefined, t8811, uint32_t(2)); })))) : (0.15 + (0.8 * num(({ const Value t8812[] = {Value(32.0), Value(e_12924)}; call(r4_12902, undefined, t8812, uint32_t(2)); }))))); double hh_12927 = (11.0 + (8.0 * num(({ const Value t8813[] = {Value(33.0), Value(e_12924)}; call(r4_12902, undefined, t8813, uint32_t(2)); })))); Value x_12928 = add(X_12900, Value((((d_12903 * W9_12905) * u_12925) * num(m3_12899)))); double yy_12929 = (num(y_12901) - ((f596(u_12925, H7_12906, i_12893) * v_12926) * num(m3_12899)));
if ((((f596(u_12925, H7_12906, i_12893) * (1.0 - v_12926)) < 14.0) && (u_12925 < 1.05))) {
continue;
}
(void)({ const Value t8814 = c2_12896; ({ const Value t8815[] = {Value((num(x_12928) - ((hh_12927 * 0.2) * num(m3_12899)))), Value(yy_12929)}; invoke(t8814, NM(326), SITE(5512), t8815, uint32_t(2)); }); });
(void)({ const Value t8816 = c2_12896; ({ const Value t8817[] = {x_12928, Value((yy_12929 - (hh_12927 * num(m3_12899))))}; invoke(t8816, NM(276), SITE(5513), t8817, uint32_t(2)); }); });
(void)({ const Value t8818 = c2_12896; ({ const Value t8819[] = {add(x_12928, Value(((hh_12927 * 0.2) * num(m3_12899)))), Value(yy_12929)}; invoke(t8818, NM(276), SITE(5514), t8819, uint32_t(2)); }); });
}
} }
(void)({ const Value t8820 = c2_12896; invoke(t8820, NM(204), SITE(5515), nullptr, uint32_t(0)); });
(void)({ const Value t8821 = get(T6_12894, NM(49), SITE(5516)); set(c2_12896, NM(289), t8821, SITE(5517)); t8821; });
(void)({ const double t8822 = 0.7; set(c2_12896, NM(290), Value(t8822), SITE(5518)); t8822; });
(void)({ const Value t8823 = c2_12896; invoke(t8823, NM(119), SITE(5519), nullptr, uint32_t(0)); });
{ double e_12930 = 0.0;
for (; (e_12930 < n3_12904); (e_12930 = (e_12930 + 1.0))) {
{
Value a2_12931 = f595((e_12930 / n3_12904), X_12900, d_12903, W9_12905, m3_12899, y_12901, H7_12906); Value b_12932 = f595(((e_12930 + 1.0) / n3_12904), X_12900, d_12903, W9_12905, m3_12899, y_12901, H7_12906);
for (Walk t8825(listed({Value(0.0), Value((2.2 * num(m3_12899)))})); t8825.next();) { Value o_12933 = t8825.now();
{
(void)({ const Value t8826 = c2_12896; ({ const Value t8827[] = {element(a2_12931, 0.0), add(element(a2_12931, 1.0), o_12933)}; invoke(t8826, NM(326), SITE(5520), t8827, uint32_t(2)); }); });
(void)({ const Value t8828 = c2_12896; ({ const Value t8829[] = {Value((num(({ Value t8830 = element(a2_12931, 0.0); add(t8830, element(b_12932, 0.0)); })) / 2.0)), add(Value(({ double t8832 = (num(({ Value t8831 = element(a2_12931, 1.0); add(t8831, element(b_12932, 1.0)); })) / 2.0); (t8832 + (5.0 * num(m3_12899))); })), o_12933), element(b_12932, 0.0), add(element(b_12932, 1.0), o_12933)}; invoke(t8828, NM(327), SITE(5521), t8829, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t8833 = c2_12896; invoke(t8833, NM(291), SITE(5522), nullptr, uint32_t(0)); });
(void)({ const double t8834 = Jmax(1.0, (0.8 * num(m3_12899))); set(c2_12896, NM(290), Value(t8834), SITE(5523)); t8834; });
(void)({ const Value t8835 = c2_12896; invoke(t8835, NM(119), SITE(5524), nullptr, uint32_t(0)); });
{ double e_12934 = 1.0;
for (; (e_12934 <= n3_12904); (e_12934 = (e_12934 + 1.0))) {
{
Value a2_12935 = f595((e_12934 / n3_12904), X_12900, d_12903, W9_12905, m3_12899, y_12901, H7_12906);
(void)({ const Value t8837 = c2_12896; ({ const Value t8838[] = {element(a2_12935, 0.0), ({ Value t8839 = element(a2_12935, 1.0); add(t8839, Value((12.5 * num(m3_12899)))); })}; invoke(t8837, NM(326), SITE(5525), t8838, uint32_t(2)); }); });
(void)({ const Value t8840 = c2_12896; ({ const Value t8841[] = {element(a2_12935, 0.0), Value((num(element(a2_12935, 1.0)) - num(m3_12899)))}; invoke(t8840, NM(276), SITE(5526), t8841, uint32_t(2)); }); });
(void)({ const Value t8842 = c2_12896; ({ const Value t8843[] = {Value(({ Value t8844 = element(a2_12935, 0.0); (num(t8844) - (2.2 * num(m3_12899))); })), Value(({ Value t8845 = element(a2_12935, 1.0); (num(t8845) - (0.6 * num(m3_12899))); }))}; invoke(t8842, NM(326), SITE(5527), t8843, uint32_t(2)); }); });
(void)({ const Value t8846 = c2_12896; ({ const Value t8847[] = {({ Value t8848 = element(a2_12935, 0.0); add(t8848, Value((2.2 * num(m3_12899)))); }), Value(({ Value t8849 = element(a2_12935, 1.0); (num(t8849) - (0.6 * num(m3_12899))); }))}; invoke(t8846, NM(276), SITE(5528), t8847, uint32_t(2)); }); });
}
} }
(void)({ const Value t8850 = c2_12896; invoke(t8850, NM(291), SITE(5529), nullptr, uint32_t(0)); });
Value col_12914 = ({ const Value t8851 = T6_12894; ({ const Value t8852[] = {({ Value t8855 = ({ const Value t8853 = listed({TX(567), TX(568), TX(569), TX(570)}); ({ const Value t8854[] = {G.hex3_1346}; invoke(t8853, NM(16), SITE(5530), t8854, uint32_t(1)); }); }); element(t8855, Jmod(num(get(i_12893, NM(492), SITE(5531))), 4.0)); })}; invoke(t8851, NM(559), SITE(5532), t8852, uint32_t(1)); }); }); double N8_12915 = 11.0;
{ double j_12936 = 0.0;
for (; (j_12936 < (N8_12915 * 2.0)); (j_12936 = (j_12936 + 1.0))) {
{
bool back6_12937 = (j_12936 >= N8_12915); double t_12938 = Jmod(({ double t8857 = ((num(ti_12909) * 5.0) / W9_12905); (t8857 + (Jmod(j_12936, N8_12915) / N8_12915)); }), 1.0); double q2_12939 = (back6_12937 ? (1.0 - t_12938) : t_12938); double e_12940 = Jmin((n3_12904 - 1.0), double(i32((q2_12939 * n3_12904)) | i32(0.0))); double g_12941 = ((q2_12939 * n3_12904) - e_12940); Value a2_12942 = f595((e_12940 / n3_12904), X_12900, d_12903, W9_12905, m3_12899, y_12901, H7_12906); Value b_12943 = f595(((e_12940 + 1.0) / n3_12904), X_12900, d_12903, W9_12905, m3_12899, y_12901, H7_12906); double x_12944 = ({ double t8860 = ({ double t8859 = (Jpow((1.0 - g_12941), 2.0) * num(element(a2_12942, 0.0))); (t8859 + ((((2.0 * g_12941) * (1.0 - g_12941)) * num(({ Value t8858 = element(a2_12942, 0.0); add(t8858, element(b_12943, 0.0)); }))) / 2.0)); }); (t8860 + ((g_12941 * g_12941) * num(element(b_12943, 0.0)))); }); double yy_12945 = ({ double t8865 = ({ double t8864 = ({ double t8863 = (Jpow((1.0 - g_12941), 2.0) * num(element(a2_12942, 1.0))); (t8863 + (((2.0 * g_12941) * (1.0 - g_12941)) * ({ double t8862 = (num(({ Value t8861 = element(a2_12942, 1.0); add(t8861, element(b_12943, 1.0)); })) / 2.0); (t8862 + (5.0 * num(m3_12899))); }))); }); (t8864 + ((g_12941 * g_12941) * num(element(b_12943, 1.0)))); }); (t8865 + (back6_12937 ? (2.2 * num(m3_12899)) : 0.0)); }); double k_12946 = Jmax(num(m3_12899), 0.8);
if (((x_12944 < (num(get(get(K2_12892, NM(476), SITE(5533)), NM(7), SITE(5534))) - 5.0)) || less(Value(x_12944), add(get(K2_12892, NM(595), SITE(5535)), Value(5.0)), 1))) {
continue;
}
(void)({ const double t8866 = 0.7; set(c2_12896, NM(290), Value(t8866), SITE(5536)); t8866; });
(void)({ const Value t8867 = get(T6_12894, NM(49), SITE(5537)); set(c2_12896, NM(289), t8867, SITE(5538)); t8867; });
(void)({ const Value t8868 = c2_12896; invoke(t8868, NM(119), SITE(5539), nullptr, uint32_t(0)); });
(void)({ const Value t8869 = c2_12896; ({ const Value t8870[] = {Value(x_12944), Value(yy_12945)}; invoke(t8869, NM(326), SITE(5540), t8870, uint32_t(2)); }); });
(void)({ const Value t8871 = c2_12896; ({ const Value t8872[] = {Value(x_12944), Value((yy_12945 + (1.6 * k_12946)))}; invoke(t8871, NM(276), SITE(5541), t8872, uint32_t(2)); }); });
(void)({ const Value t8873 = c2_12896; invoke(t8873, NM(291), SITE(5542), nullptr, uint32_t(0)); });
if (truthy(chair4_12895)) {
{
(void)({ const Value t8874 = c2_12896; invoke(t8874, NM(119), SITE(5543), nullptr, uint32_t(0)); });
(void)({ const Value t8875 = c2_12896; ({ const Value t8876[] = {Value((x_12944 - (1.2 * k_12946))), Value((yy_12945 + (1.6 * k_12946)))}; invoke(t8875, NM(326), SITE(5544), t8876, uint32_t(2)); }); });
(void)({ const Value t8877 = c2_12896; ({ const Value t8878[] = {Value((x_12944 - (1.2 * k_12946))), Value((yy_12945 + (2.9 * k_12946)))}; invoke(t8877, NM(276), SITE(5545), t8878, uint32_t(2)); }); });
(void)({ const Value t8879 = c2_12896; ({ const Value t8880[] = {Value((x_12944 + (1.0 * k_12946))), Value((yy_12945 + (2.9 * k_12946)))}; invoke(t8879, NM(276), SITE(5546), t8880, uint32_t(2)); }); });
(void)({ const Value t8881 = c2_12896; invoke(t8881, NM(291), SITE(5547), nullptr, uint32_t(0)); });
if (((!back6_12937 && less(get(K2_12892, NM(613), SITE(5548)), Value(0.3), 1)) || less(({ const Value t8882[] = {Value(5.0), Value(j_12936)}; call(r4_12902, undefined, t8882, uint32_t(2)); }), Value(0.2), 0))) {
{
(void)({ const Value t8883 = col_12914; set(c2_12896, NM(27), t8883, SITE(5549)); t8883; });
(void)({ const Value t8884 = c2_12896; ({ const Value t8885[] = {Value((x_12944 - (0.8 * k_12946))), Value((yy_12945 + (1.7 * k_12946))), Value((1.3 * k_12946)), Value((1.2 * k_12946))}; invoke(t8884, NM(46), SITE(5550), t8885, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t8886 = col_12914; set(c2_12896, NM(27), t8886, SITE(5551)); t8886; });
(void)({ const Value t8887 = c2_12896; invoke(t8887, NM(119), SITE(5552), nullptr, uint32_t(0)); });
(void)({ const Value t8888 = c2_12896; ({ const Value t8889[] = {Value((x_12944 - (1.1 * k_12946))), Value((yy_12945 + (1.6 * k_12946))), Value((2.2 * k_12946)), Value((2.1 * k_12946))}; invoke(t8888, NM(120), SITE(5553), t8889, uint32_t(4)); }); });
(void)({ const Value t8890 = c2_12896; invoke(t8890, NM(204), SITE(5554), nullptr, uint32_t(0)); });
(void)({ const Value t8891 = c2_12896; invoke(t8891, NM(291), SITE(5555), nullptr, uint32_t(0)); });
(void)({ const Value t8896 = ({ const Value t8892[] = {({ const Value t8893[] = {K2_12892, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((0.8 * num(({ const Value t8894 = L5_12898; ({ const Value t8895[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t8894, NM(220), SITE(5556), t8895, uint32_t(4)); }); }))))}; call(G.lamp2_1347, undefined, t8893, uint32_t(3)); })}; call(css12_12897, undefined, t8892, uint32_t(1)); }); set(c2_12896, NM(27), t8896, SITE(5557)); t8896; });
(void)({ const Value t8897 = c2_12896; ({ const Value t8898[] = {Value((x_12944 - (0.8 * k_12946))), Value((yy_12945 + (1.9 * k_12946))), Value((1.6 * k_12946)), Value((0.8 * k_12946))}; invoke(t8897, NM(46), SITE(5558), t8898, uint32_t(4)); }); });
}
}
}
} }
{
Value a2_12947 = f595(1.0, X_12900, d_12903, W9_12905, m3_12899, y_12901, H7_12906); Value at19_12948 = Value(function(w599, "at19", 2, {a2_12947, Value(d_12903), m3_12899}, 2));
(void)({ const Value t8899 = get(T6_12894, NM(49), SITE(5559)); set(c2_12896, NM(289), t8899, SITE(5560)); t8899; });
(void)({ const double t8900 = 0.8; set(c2_12896, NM(290), Value(t8900), SITE(5561)); t8900; });
(void)({ Value t8903 = listed({listed({Value((-3.0)), Value(f600((-3.0), a2_12947, y_12901, W9_12905, m3_12899, H7_12906, i_12893))}), listed({Value((-3.0)), Value(3.0)}), listed({Value(19.0), Value(1.4)}), listed({Value(19.0), Value(f600(19.0, a2_12947, y_12901, W9_12905, m3_12899, H7_12906, i_12893))}), listed({Value(8.0), Value(f600(8.0, a2_12947, y_12901, W9_12905, m3_12899, H7_12906, i_12893))})}); f601(t8903, ({ const Value t8901 = T6_12894; ({ const Value t8902[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t8901, NM(559), SITE(5562), t8902, uint32_t(1)); }); }), c2_12896, at19_12948); });
(void)({ const Value t8904 = c2_12896; invoke(t8904, NM(291), SITE(5563), nullptr, uint32_t(0)); });
(void)({ Value t8907 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value((-3.0)), Value(2.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value((-4.0))})}); f601(t8907, ({ const Value t8905 = T6_12894; ({ const Value t8906[] = {listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t8905, NM(559), SITE(5564), t8906, uint32_t(1)); }); }), c2_12896, at19_12948); });
(void)({ Value t8910 = listed({listed({Value((-5.5)), Value(3.0)}), listed({Value((-5.5)), Value(4.4)}), listed({Value(21.0), Value(2.4)}), listed({Value(21.0), Value(1.0)})}); f601(t8910, ({ const Value t8908 = T6_12894; ({ const Value t8909[] = {(less(get(K2_12892, NM(613), SITE(5565)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(80.0), Value(70.0)}))}; invoke(t8908, NM(559), SITE(5566), t8909, uint32_t(1)); }); }), c2_12896, at19_12948); });
(void)({ const Value t8911 = c2_12896; invoke(t8911, NM(291), SITE(5567), nullptr, uint32_t(0)); });
(void)({ const Value t8916 = ({ const Value t8912[] = {({ const Value t8913[] = {K2_12892, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t8914 = L5_12898; ({ const Value t8915[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t8914, NM(220), SITE(5568), t8915, uint32_t(4)); }); }))))}; call(G.lamp2_1347, undefined, t8913, uint32_t(3)); })}; call(css12_12897, undefined, t8912, uint32_t(1)); }); set(c2_12896, NM(27), t8916, SITE(5569)); t8916; });
{ double e_12957 = 0.0;
for (; (e_12957 < 4.0); (e_12957 = (e_12957 + 1.0))) {
{
Value p_12958 = ({ const Value t8918[] = {Value(((d_12903 > 0.0) ? (4.4 + (e_12957 * 3.5)) : (6.9 + (e_12957 * 3.5)))), Value((-1.0))}; call(at19_12948, undefined, t8918, uint32_t(2)); });
(void)({ const Value t8919 = c2_12896; ({ const Value t8920[] = {element(p_12958, 0.0), element(p_12958, 1.0), Value((2.5 * num(m3_12899))), Value((2.2 * num(m3_12899)))}; invoke(t8919, NM(46), SITE(5570), t8920, uint32_t(4)); }); });
}
} }
}
double w_12916 = 15.0;
(void)({ const Value t8921 = get(T6_12894, NM(49), SITE(5571)); set(c2_12896, NM(289), t8921, SITE(5572)); t8921; });
(void)({ const double t8922 = 0.8; set(c2_12896, NM(290), Value(t8922), SITE(5573)); t8922; });
(void)({ const Value t8923 = c2_12896; invoke(t8923, NM(119), SITE(5574), nullptr, uint32_t(0)); });
(void)({ const Value t8924 = c2_12896; ({ const Value t8925[] = {Value((num(X_12900) - ((d_12903 * w_12916) * num(m3_12899)))), add(y_12901, Value(1.0))}; invoke(t8924, NM(326), SITE(5575), t8925, uint32_t(2)); }); });
(void)({ const Value t8926 = c2_12896; ({ const Value t8927[] = {Value((num(X_12900) - ((d_12903 * w_12916) * num(m3_12899)))), Value((num(y_12901) - (7.0 * num(m3_12899))))}; invoke(t8926, NM(276), SITE(5576), t8927, uint32_t(2)); }); });
(void)({ const Value t8928 = c2_12896; ({ const Value t8929[] = {add(X_12900, Value(((d_12903 * 4.0) * num(m3_12899)))), Value((num(y_12901) - (12.0 * num(m3_12899))))}; invoke(t8928, NM(276), SITE(5577), t8929, uint32_t(2)); }); });
(void)({ const Value t8930 = c2_12896; ({ const Value t8931[] = {add(X_12900, Value(((d_12903 * 4.0) * num(m3_12899)))), add(y_12901, Value(1.0))}; invoke(t8930, NM(276), SITE(5578), t8931, uint32_t(2)); }); });
(void)({ const Value t8932 = c2_12896; invoke(t8932, NM(277), SITE(5579), nullptr, uint32_t(0)); });
(void)({ const Value t8935 = ({ const Value t8933 = T6_12894; ({ const Value t8934[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t8933, NM(559), SITE(5580), t8934, uint32_t(1)); }); }); set(c2_12896, NM(27), t8935, SITE(5581)); t8935; });
(void)({ const Value t8936 = c2_12896; invoke(t8936, NM(204), SITE(5582), nullptr, uint32_t(0)); });
(void)({ const Value t8937 = c2_12896; invoke(t8937, NM(291), SITE(5583), nullptr, uint32_t(0)); });
(void)({ const Value t8942 = ({ const Value t8938[] = {({ const Value t8939[] = {K2_12892, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t8940 = L5_12898; ({ const Value t8941[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t8940, NM(220), SITE(5584), t8941, uint32_t(4)); }); }))))}; call(G.lamp2_1347, undefined, t8939, uint32_t(3)); })}; call(css12_12897, undefined, t8938, uint32_t(1)); }); set(c2_12896, NM(27), t8942, SITE(5585)); t8942; });
(void)({ const Value t8943 = c2_12896; ({ const Value t8944[] = {Value(({ double t8945 = (num(X_12900) - ((d_12903 * (w_12916 - 2.0)) * num(m3_12899))); Jmin(t8945, (num(X_12900) - ((d_12903 * 2.0) * num(m3_12899)))); })), Value((num(y_12901) - (5.0 * num(m3_12899)))), Value(((w_12916 - 4.0) * num(m3_12899))), Value((2.6 * num(m3_12899)))}; invoke(t8943, NM(46), SITE(5586), t8944, uint32_t(4)); }); });
return undefined;
}
// heartIn 46602
Value f644(Value K2_13316, Value t_13317) { Globals& G = *now_; 
for (Walk t9740(({ const Value t9741[] = {get(K2_13316, NM(500), SITE(6046)), t_13317}; call(G.heartsOf_1422, undefined, t9741, uint32_t(2)); })); t9740.next();) { Value q2_13318 = t9740.now();
{
double m3_13319 = ({ Value t9743 = get(K2_13316, NM(116), SITE(6047)); (num(t9743) / num(({ Value t9742 = get(q2_13318, NM(493), SITE(6048)); add(t9742, get(K2_13316, NM(587), SITE(6049))); }))); }); Value x_13320 = ({ const Value t9744 = K2_13316; ({ const Value t9745[] = {get(q2_13318, NM(103), SITE(6050)), get(q2_13318, NM(493), SITE(6051))}; invoke(t9744, NM(592), SITE(6052), t9745, uint32_t(2)); }); }); double w_13321 = ((num(get(({ Value t9746 = G.CHURCH_1226; element(t9746, get(q2_13318, NM(83), SITE(6053))); }), NM(4), SITE(6054))) / 2.0) * m3_13319);
if ((({ double t9747 = (num(x_13320) - w_13321); less(Value(t9747), add(get(K2_13316, NM(595), SITE(6055)), Value(40.0)), 0); }) && ({ Value t9748 = add(x_13320, Value(w_13321)); less(t9748, Value(((num(get(get(K2_13316, NM(476), SITE(6056)), NM(7), SITE(6057))) - 40.0) - (24.0 * m3_13319))), 1); }))) {
(void)f645(K2_13316, q2_13318, made(SHAPE(92), {x_13320, add(({ const Value t9749 = K2_13316; ({ const Value t9750[] = {({ const Value t9751 = get(K2_13316, NM(104), SITE(6058)); ({ const Value t9752[] = {Value((num(get(q2_13318, NM(103), SITE(6059))) - 10.0)), get(q2_13318, NM(493), SITE(6060))}; invoke(t9751, NM(81), SITE(6061), t9752, uint32_t(2)); }); }), get(q2_13318, NM(493), SITE(6062))}; invoke(t9749, NM(593), SITE(6063), t9750, uint32_t(2)); }); }), Value(1.0)), Value(m3_13319)}));
}
}
}
return undefined;
}
// fuel 48832
Value w704(const Call& c) { (void)c;   const Value taken2_13546 = c.fn->held_()[0]; const Value put7_13548 = c.fn->held_()[1]; const Value r4_13504 = c.fn->held_()[2]; const Value c2_13502 = c.fn->held_()[3]; Box* NAMES14_13438 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value items_13545 = c.fn->held_()[5];  Value x2_13717 = c[0]; Value over25_13718 = c[1]; 
(void)({ const Value t10594 = taken2_13546; ({ const Value t10595[] = {listed({Value((num(x2_13717) - 1100.0)), add(x2_13717, Value(350.0))})}; invoke(t10594, NM(2), SITE(6568), t10595, uint32_t(1)); }); });
(void)f689(TX(54), x2_13717, made(SHAPE(118), {f745(r4_13504, get(c2_13502, NM(199), SITE(6569)), NAMES14_13438), TX(638), get(c2_13502, NM(199), SITE(6570)), over25_13718, Value(std::floor((num(call(r4_13504, undefined, nullptr, uint32_t(0))) * 1000000.0))), TX(2), Value((Jround((num(add(Value(1.72), ({ const Value t10596 = r4_13504; ({ const Value t10597[] = {Value((-0.05)), Value(0.05)}; invoke(t10596, NM(664), SITE(6571), t10597, uint32_t(2)); }); }))) * 1000.0)) / 1000.0))}), c2_13502, items_13545);
return undefined;
}
// function 48839
Value w705(const Call& c) { (void)c;   const Value x2_13728 = c.fn->held_()[0]; const Value len3_13727 = c.fn->held_()[1];  Value o_13729 = c[0]; 
return ({ const Value t10599 = get(o_13729, NM(418), SITE(6572)); !truthy(t10599) ? t10599 : Value(({ double t10598 = std::fabs((num(get(o_13729, NM(7), SITE(6573))) - num(x2_13728))); (t10598 < ((num(len3_13727) / 2.0) + 120.0)); })); });
}
// kindOf4 49994
Value f852(Value k_14430, Value rear2_14431) { Globals& G = *now_; if (missing(rear2_14431)) rear2_14431 = TX(2); 
Value id_14432 = add(k_14430, rear2_14431);
Value q2_14433 = ({ const Value t11662 = G.kinds2_1597; ({ const Value t11663[] = {id_14432}; invoke(t11662, NM(75), SITE(7395), t11663, uint32_t(1)); }); });
if (!truthy(q2_14433)) {
{
Value p_14434 = (truthy(element(G.JOINT_1595, k_14430)) ? ({ const Value t11664 = G.JOINT_1595; const Value t11665 = element(t11664, k_14430); ({ const Value t11666[] = {({ const Value t11667 = rear2_14431; truthy(t11667) ? t11667 : TX(178); })}; call(t11665, t11664, t11666, uint32_t(1)); }); }) : listed({element(G.CARS_1592, k_14430)})); Value nose2_14435 = get(element(p_14434, 0.0), NM(166), SITE(7396)); Value back6_14436 = (truthy(element(p_14434, 1.0)) ? ({ Value t11668 = element(get(element(p_14434, 0.0), NM(418), SITE(7397)), 0.0); add(t11668, get(element(p_14434, 1.0), NM(158), SITE(7398))); }) : get(element(p_14434, 0.0), NM(158), SITE(7399)));
(void)({ const Value t11669 = G.kinds2_1597; ({ const Value t11670[] = {id_14432, (q2_14433 = made(SHAPE(145), {p_14434, Value((num(nose2_14435) - num(back6_14436))), Value((num(add(nose2_14435, back6_14436)) / 2.0)), ({ const Value t11671 = global(NM(14), SITE(7400)); ({ Arr* t11672 = array(1); spread(t11672, ({ const Value t11673 = p_14434; ({ const Value t11674[] = {Value(function(w853, "", 1, {}, 2))}; invoke(t11673, NM(16), SITE(7401), t11674, uint32_t(1)); }); })); const Value t11672r = invoke(t11671, NM(130), SITE(7402), t11672->a, uint32_t(t11672->n)); keep(t11672); t11672r; }); }), element(p_14434, 0.0)}))}; invoke(t11669, NM(76), SITE(7403), t11670, uint32_t(2)); }); });
}
}
return q2_14433;
}
// massif 55592
Value f906(Value K2_14871, double n3_14872, Value z_14873, Value row9_14874, double i0_14875, double N8_14876, Value x02_14877, double SP_14878, Value Y_14879, Value bot_14880) { Globals& G = *now_; 
const Value t12696 = K2_14871; needObject(t12696); Value c2_14881 = get(t12696, NM(186), SITE(8266)); Value css12_14882 = get(t12696, NM(555), SITE(8267)); Value mixc18_14883 = get(t12696, NM(556), SITE(8268)); Value L5_14884 = get(t12696, NM(207), SITE(8269)); Value world_14885 = get(t12696, NM(500), SITE(8270)); Value M7_14886 = get(get(world_14885, NM(104), SITE(8271)), NM(854), SITE(8272)); Value R6_14887 = get(row9_14874, NM(329), SITE(8273)); double g_14888 = ({ double t12698 = ({ Value t12697 = get(R6_14887, NM(127), SITE(8274)); (num(t12697) * num(get(K2_14871, NM(116), SITE(8275)))); }); (t12698 / num(add(z_14873, get(K2_14871, NM(587), SITE(8276))))); }); Value sd_14889 = get(world_14885, NM(492), SITE(8277)); Value air_14892 = ({ const Value t12699[] = {Value(({ double t12707 = (num(({ const Value t12700 = K2_14871; ({ const Value t12701[] = {Value(({ double t12704 = (num(z_14873) * num(({ const Value t12702 = get(M7_14886, NM(530), SITE(8278)); truthy(t12702) ? t12702 : Value(0.5); }))); (t12704 * (1.0 - (0.55 * num(({ const Value t12703[] = {get(get(K2_14871, NM(501), SITE(8279)), NM(42), SITE(8280)), Value(1100.0), Value(2100.0)}; call(G.ease_267, undefined, t12703, uint32_t(3)); }))))); }))}; invoke(t12700, NM(589), SITE(8281), t12701, uint32_t(1)); }); })) * 0.9); (t12707 + ({ double t12706 = (0.08 + (0.1 * num(get(L5_14884, NM(576), SITE(8282))))); (t12706 * num(({ const Value t12705[] = {z_14873, Value(1000.0), Value(20000.0)}; call(G.ease_267, undefined, t12705, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t12699, uint32_t(1)); });
Value snow2_14895 = get(K2_14871, NM(561), SITE(8283)); double cap5_14896 = Jmin(num(snow2_14895), num(({ const Value t12708 = get(get(world_14885, NM(104), SITE(8284)), NM(858), SITE(8285)); truthy(t12708) ? t12708 : Value(9000000000.0); }))); Value rockc_14897 = (truthy(get(M7_14886, NM(619), SITE(8288))) ? ({ const Value t12709 = M7_14886; ({ const Value t12710[] = {({ const Value t12711[] = {sd_14889, Value(1300.0), Value(std::floor((num(get(K2_14871, NM(103), SITE(8286))) / 30000.0)))}; call(G.hash_268, undefined, t12711, uint32_t(3)); })}; invoke(t12709, NM(619), SITE(8287), t12710, uint32_t(1)); }); }) : listed({Value(128.0), Value(126.0), Value(124.0)})); Value white2_14898 = ({ const Value t12712[] = {({ const Value t12713[] = {get(L5_14884, NM(104), SITE(8289)), listed({Value(222.0), Value(230.0), Value(238.0)}), Value(({ double t12714 = (0.22 + (0.16 * num(get(L5_14884, NM(606), SITE(8290))))); (t12714 + (0.62 * num(get(L5_14884, NM(576), SITE(8291))))); }))}; call(mixc18_14883, undefined, t12713, uint32_t(3)); }), get(L5_14884, NM(57), SITE(8292)), Value((num(air_14892) * 0.8))}; call(mixc18_14883, undefined, t12712, uint32_t(3)); }); double low9_14899 = (num(get(get(get(K2_14871, NM(602), SITE(8293)), NM(575), SITE(8294)), NM(605), SITE(8295))) / 0.01745); double glow4_14900 = ({ Value t12724 = get(L5_14884, NM(859), SITE(8296)); (num(t12724) * num(({ const Value t12715[] = {Value(0.64), Value(1.0), ({ const Value t12716[] = {Value(std::fabs(({ double t12723 = std::sin((({ Value t12719 = get(get(get(K2_14871, NM(602), SITE(8297)), NM(575), SITE(8298)), NM(608), SITE(8299)); (num(t12719) - num(({ const Value t12717 = world_14885; ({ const Value t12718[] = {get(K2_14871, NM(103), SITE(8300))}; invoke(t12717, NM(694), SITE(8301), t12718, uint32_t(1)); }); }))); }) + (M_PI / 2.0))); std::atan2(t12723, std::cos((({ Value t12722 = get(get(get(K2_14871, NM(602), SITE(8302)), NM(575), SITE(8303)), NM(608), SITE(8304)); (num(t12722) - num(({ const Value t12720 = world_14885; ({ const Value t12721[] = {get(K2_14871, NM(103), SITE(8305))}; invoke(t12720, NM(694), SITE(8306), t12721, uint32_t(1)); }); }))); }) + (M_PI / 2.0)))); }))), Value(0.15), Value(1.25)}; call(G.ease_267, undefined, t12716, uint32_t(3)); })}; call(G.mix3_265, undefined, t12715, uint32_t(3)); }))); }); double rimG_14901 = (num(get(L5_14884, NM(859), SITE(8307))) - glow4_14900); Value fire4_14902 = get(L5_14884, NM(860), SITE(8308)); Value line10_14903 = ({ const Value t12725[] = {Value((num(get(M7_14886, NM(574), SITE(8309))) - 900.0)), add(get(R6_14887, NM(227), SITE(8310)), Value(250.0)), ({ const Value t12726[] = {Value((-low9_14899)), Value((-4.5)), Value(4.4)}; call(G.ease_267, undefined, t12726, uint32_t(3)); })}; call(G.mix3_265, undefined, t12725, uint32_t(3)); });
(void)f910(c2_14881, Y_14879, N8_14876, bot_14880, x02_14877, SP_14878);
(void)({ const Value t12728 = ({ const Value t12727[] = {f909(rockc_14897, mixc18_14883, L5_14884, air_14892)}; call(css12_14882, undefined, t12727, uint32_t(1)); }); set(c2_14881, NM(27), t12728, SITE(8311)); t12728; });
(void)({ const Value t12729 = c2_14881; invoke(t12729, NM(204), SITE(8312), nullptr, uint32_t(0)); });

if (less(snow2_14895, Value(900.0), 1)) {
{
if (!equal(get(M7_14886, NM(861), SITE(8313)), Value(false))) {
(void)({ Value t12730 = add(get(M7_14886, NM(574), SITE(8314)), Value(420.0)); f912(t12730, 190.0, 1320.0, f909(listed({Value(112.0), Value(118.0), Value(92.0)}), mixc18_14883, L5_14884, air_14892), MISSING, bot_14880, K2_14871, c2_14881, N8_14876, i0_14875, sd_14889, n3_14872, Y_14879, SP_14878, css12_14882, g_14888, x02_14877); });
}
(void)({ Value t12732 = add(get(M7_14886, NM(574), SITE(8315)), Value(190.0)); f912(t12732, 170.0, 1350.0, f909(({ const Value t12731 = get(M7_14886, NM(862), SITE(8316)); truthy(t12731) ? t12731 : listed({Value(92.0), Value(112.0), Value(66.0)}); }), mixc18_14883, L5_14884, air_14892), MISSING, bot_14880, K2_14871, c2_14881, N8_14876, i0_14875, sd_14889, n3_14872, Y_14879, SP_14878, css12_14882, g_14888, x02_14877); });
}
}
if (less(get(R6_14887, NM(227), SITE(8317)), Value((cap5_14896 - 200.0)), 1)) {
{
(void)({ const Value t12733 = c2_14881; invoke(t12733, NM(119), SITE(8318), nullptr, uint32_t(0)); });
(void)({ const Value t12734 = c2_14881; ({ const Value t12735[] = {f908(0.0, x02_14877, SP_14878), element(Y_14879, 0.0)}; invoke(t12734, NM(326), SITE(8319), t12735, uint32_t(2)); }); });
{ double i_14940 = 1.0;
for (; (i_14940 < N8_14876); (i_14940 = (i_14940 + 1.0))) {
(void)({ const Value t12737 = c2_14881; ({ const Value t12738[] = {f908(i_14940, x02_14877, SP_14878), element(Y_14879, i_14940)}; invoke(t12737, NM(276), SITE(8320), t12738, uint32_t(2)); }); });
} }
bool deep4_14939 = less(snow2_14895, Value(1700.0), 0);
{ double i_14941 = (N8_14876 - 1.0);
for (; (i_14941 >= 0.0); (i_14941 = (i_14941 - 1.0))) {
{
double j_14942 = (i0_14875 + i_14941); double l_14943 = f907(Value(({ double t12742 = (cap5_14896 + (170.0 * num(({ const Value t12740[] = {sd_14889, Value((1380.0 + n3_14872)), Value((j_14942 / 5.1))}; call(G.noise_269, undefined, t12740, uint32_t(3)); })))); (t12742 + ((num(({ const Value t12741[] = {sd_14889, Value((1400.0 + n3_14872)), Value(j_14942)}; call(G.hash_268, undefined, t12741, uint32_t(3)); })) - 0.55) * (deep4_14939 ? 160.0 : 420.0))); })), K2_14871, g_14888);
(void)({ const Value t12743 = c2_14881; ({ const Value t12744[] = {f908(i_14941, x02_14877, SP_14878), Value(({ Value t12745 = element(Y_14879, i_14941); Jmax(num(t12745), (deep4_14939 ? l_14943 : Jmin(l_14943, num(add(element(Y_14879, i_14941), Value(30.0)))))); }))}; invoke(t12743, NM(276), SITE(8321), t12744, uint32_t(2)); }); });
}
} }
(void)({ const Value t12746 = c2_14881; invoke(t12746, NM(277), SITE(8322), nullptr, uint32_t(0)); });
(void)({ const Value t12753 = ({ const Value t12747[] = {({ const Value t12748[] = {({ const Value t12749[] = {white2_14898, ({ const Value t12750[] = {({ const Value t12751 = L5_14884; ({ const Value t12752[] = {listed({Value(170.0), Value(184.0), Value(204.0)})}; invoke(t12751, NM(239), SITE(8323), t12752, uint32_t(1)); }); }), get(L5_14884, NM(57), SITE(8324)), air_14892}; call(mixc18_14883, undefined, t12750, uint32_t(3)); }), Value((0.5 * num(get(L5_14884, NM(863), SITE(8325)))))}; call(mixc18_14883, undefined, t12749, uint32_t(3)); }), get(L5_14884, NM(579), SITE(8326)), Value((0.2 * num(get(L5_14884, NM(863), SITE(8327)))))}; call(mixc18_14883, undefined, t12748, uint32_t(3)); }), Value(0.96)}; call(css12_14882, undefined, t12747, uint32_t(2)); }); set(c2_14881, NM(27), t12753, SITE(8328)); t12753; });
(void)({ const Value t12754 = c2_14881; invoke(t12754, NM(204), SITE(8329), nullptr, uint32_t(0)); });
if ((glow4_14900 > 0.002)) {
{
(void)({ const Value t12755 = f911(((0.8 * glow4_14900) * (1.0 - (0.45 * num(air_14892)))), undefined, fire4_14902, line10_14903, c2_14881, css12_14882, K2_14871, g_14888); set(c2_14881, NM(27), t12755, SITE(8330)); t12755; });
(void)({ const Value t12756 = c2_14881; invoke(t12756, NM(204), SITE(8331), nullptr, uint32_t(0)); });
}
}
if ((rimG_14901 > 0.01)) {
{
Value q2_14944 = ({ const Value t12757 = c2_14881; ({ const Value t12758[] = {get(get(K2_14871, NM(476), SITE(8332)), NM(7), SITE(8333)), Value(0.0), get(K2_14871, NM(595), SITE(8334)), Value(0.0)}; invoke(t12757, NM(301), SITE(8335), t12758, uint32_t(4)); }); }); Value col_14945 = ({ const Value t12759[] = {({ const Value t12760 = L5_14884; ({ const Value t12761[] = {listed({Value(150.0), Value(164.0), Value(188.0)})}; invoke(t12760, NM(239), SITE(8336), t12761, uint32_t(1)); }); }), get(L5_14884, NM(57), SITE(8337)), Value((0.25 + (0.5 * num(air_14892))))}; call(mixc18_14883, undefined, t12759, uint32_t(3)); });
{ double i_14946 = 0.0;
for (; (i_14946 <= 8.0); (i_14946 = (i_14946 + 1.0))) {
{
double d2_14947 = (({ double t12766 = ({ Value t12764 = ({ const Value t12763[] = {get(get(K2_14871, NM(476), SITE(8338)), NM(7), SITE(8339)), get(K2_14871, NM(595), SITE(8340)), Value((i_14946 / 8.0))}; call(G.mix3_265, undefined, t12763, uint32_t(3)); }); (num(t12764) - num(get(K2_14871, NM(864), SITE(8341)))); }); (t12766 / ({ Value t12765 = get(K2_14871, NM(595), SITE(8342)); (num(t12765) - num(get(get(K2_14871, NM(476), SITE(8343)), NM(7), SITE(8344)))); })); }) / 0.26);
(void)({ const Value t12767 = q2_14944; ({ const Value t12768[] = {Value((i_14946 / 8.0)), ({ const Value t12769[] = {col_14945, Value((Jmin(0.62, (1.9 * rimG_14901)) * std::exp(((-d2_14947) * d2_14947))))}; call(css12_14882, undefined, t12769, uint32_t(2)); })}; invoke(t12767, NM(45), SITE(8345), t12768, uint32_t(2)); }); });
}
} }
(void)({ const Value t12770 = q2_14944; set(c2_14881, NM(27), t12770, SITE(8346)); t12770; });
(void)({ const Value t12771 = c2_14881; invoke(t12771, NM(204), SITE(8347), nullptr, uint32_t(0)); });
}
}
}
}
if ((glow4_14900 > 0.002)) {
{
(void)f910(c2_14881, Y_14879, N8_14876, bot_14880, x02_14877, SP_14878);
(void)({ const Value t12772 = f911(((glow4_14900 * 0.27) * (1.0 - (0.5 * num(air_14892)))), undefined, fire4_14902, line10_14903, c2_14881, css12_14882, K2_14871, g_14888); set(c2_14881, NM(27), t12772, SITE(8348)); t12772; });
(void)({ const Value t12773 = c2_14881; invoke(t12773, NM(204), SITE(8349), nullptr, uint32_t(0)); });
}
}
double d_14906 = ({ Value t12776 = get(get(get(K2_14871, NM(602), SITE(8350)), NM(575), SITE(8351)), NM(608), SITE(8352)); (num(t12776) - (num(({ const Value t12774 = world_14885; ({ const Value t12775[] = {get(K2_14871, NM(103), SITE(8353))}; invoke(t12774, NM(694), SITE(8354), t12775, uint32_t(1)); }); })) - (M_PI / 2.0))); });
double hard_14907 = ({ double t12778 = ({ double t12777 = (0.22 + ((0.78 * num(get(L5_14884, NM(575), SITE(8355)))) * Jmin(1.0, (0.35 + std::fabs(std::sin(d_14906)))))); (t12777 * (0.25 + (0.75 * num(get(L5_14884, NM(576), SITE(8356)))))); }); Jmax(t12778, (0.95 * num(get(L5_14884, NM(859), SITE(8357))))); }); Value dark5_14908 = ({ const Value t12779[] = {({ const Value t12780[] = {get(L5_14884, NM(104), SITE(8358)), get(L5_14884, NM(13), SITE(8359)), Value(0.35)}; call(mixc18_14883, undefined, t12780, uint32_t(3)); }), get(L5_14884, NM(57), SITE(8360)), air_14892}; call(mixc18_14883, undefined, t12779, uint32_t(3)); }); Value S110_14909 = Value(array()); Value G22_14910 = get(R6_14887, NM(359), SITE(8361)); double a2_14911 = (std::floor(((i0_14875 * num(get(row9_14874, NM(557), SITE(8362)))) / num(G22_14910))) - 1.0); double b_14912 = (std::ceil((((i0_14875 + N8_14876) * num(get(row9_14874, NM(557), SITE(8363)))) / num(G22_14910))) + 1.0);
{ double e_14948 = a2_14911;
for (; (e_14948 <= b_14912); (e_14948 = (e_14948 + 1.0))) {
{
Value p_14949 = ({ const Value t12782 = row9_14874; ({ const Value t12783[] = {Value(e_14948)}; invoke(t12782, NM(298), SITE(8364), t12783, uint32_t(1)); }); }); double j_14950 = (Jround(({ Value t12784 = get(p_14949, NM(477), SITE(8365)); (num(t12784) / num(get(row9_14874, NM(557), SITE(8366)))); })) - i0_14875);
if (((j_14950 < (-14.0)) || (j_14950 > (N8_14876 + 14.0)))) {
continue;
}
double py2_14951 = ({ Value t12788 = get(K2_14871, NM(856), SITE(8367)); (num(t12788) - (({ Value t12787 = ({ const Value t12785 = row9_14874; ({ const Value t12786[] = {Value((i0_14875 + j_14950))}; invoke(t12785, NM(81), SITE(8368), t12786, uint32_t(1)); }); }); (num(t12787) - num(get(K2_14871, NM(857), SITE(8369)))); }) * g_14888)); });
(void)({ const Value t12789 = S110_14909; ({ const Value t12790[] = {made(SHAPE(156), {Value(e_14948), Value(j_14950), p_14949, f908(j_14950, x02_14877, SP_14878), Value(py2_14951), Value(Jmax(9.0, ({ double t12792 = ((({ Value t12791 = get(p_14949, NM(140), SITE(8370)); (num(t12791) - num(get(R6_14887, NM(191), SITE(8371)))); }) * g_14888) * 0.8); Jmin(t12792, (num(bot_14880) - py2_14951)); })))})}; invoke(t12789, NM(2), SITE(8372), t12790, uint32_t(1)); }); });
}
} }
(void)({ const Value t12793[] = {Value((-num(({ const Value t12794[] = {K2_14871}; call(G.sunSide_1153, undefined, t12794, uint32_t(1)); })))), Value(function(w913, "", 2, {row9_14874, Value(SP_14878), c2_14881, S110_14909, K2_14871, Value(i0_14875), Value(g_14888), sd_14889, Value(n3_14872), css12_14882, dark5_14908, Value(hard_14907), z_14873, x02_14877, Value(N8_14876), Y_14879}, 2))}; call(G.halves_1154, undefined, t12793, uint32_t(2)); });
if ((less(snow2_14895, Value(2400.0), 0) && less(z_14873, Value(20000.0), 0))) {
{
(void)({ const Value t12795 = c2_14881; invoke(t12795, NM(119), SITE(8373), nullptr, uint32_t(0)); });
for (Walk t12796(S110_14909); t12796.next();) { const Value t12797 = t12796.now(); needObject(t12797); Value e_14983 = get(t12797, NM(549), SITE(8374)); Value p_14984 = get(t12797, NM(124), SITE(8375)); Value px3_14985 = get(t12797, NM(185), SITE(8376)); Value py2_14986 = get(t12797, NM(865), SITE(8377)); Value len3_14987 = get(t12797, NM(85), SITE(8378));
{
double side8_14988 = (less(get(p_14984, NM(621), SITE(8379)), Value(0.5), 0) ? (-1.0) : 1.0); double w_14989 = (({ Value t12798 = ((side8_14988 < 0.0) ? get(p_14984, NM(117), SITE(8380)) : get(p_14984, NM(61), SITE(8381))); (num(t12798) / num(get(row9_14874, NM(557), SITE(8382)))); }) * SP_14878);
{ double q2_14990 = 0.0;
for (; (q2_14990 < 7.0); (q2_14990 = (q2_14990 + 1.0))) {
{
Value r4_14991 = ({ const Value t12800[] = {sd_14889, Value((1460.0 + q2_14990)), e_14983, Value(n3_14872)}; call(G.hash_268, undefined, t12800, uint32_t(4)); }); double o_14992 = ({ double t12801 = ((((num(r4_14991) - 0.42) * w_14989) * 0.5) * side8_14988); (t12801 + (((q2_14990 - 3.0) * w_14989) * 0.1)); }); double k_14993 = Jround(((num(add(px3_14985, Value(o_14992))) - num(x02_14877)) / SP_14878));
if (((k_14993 < 1.0) || (k_14993 > (N8_14876 - 2.0)))) {
continue;
}
Value h22_14994 = ({ const Value t12802[] = {sd_14889, Value((1470.0 + q2_14990)), e_14983, Value(n3_14872)}; call(G.hash_268, undefined, t12802, uint32_t(4)); }); double Y0_14995 = ({ double t12803 = Jmax(num(element(Y_14879, k_14993)), num(py2_14986)); (t12803 + (num(len3_14987) * (0.05 + (0.3 * num(h22_14994))))); }); double l_14996 = (num(len3_14987) * (0.16 + (0.26 * num(r4_14991)))); double a3_14997 = (Jsign((o_14992 + 0.01)) * (0.25 + (0.5 * num(h22_14994)))); double b2_14998 = (0.8 + (1.5 * num(({ const Value t12804[] = {sd_14889, Value((1475.0 + q2_14990)), e_14983, Value(n3_14872)}; call(G.hash_268, undefined, t12804, uint32_t(4)); })))); Value x_14999 = add(px3_14985, Value(o_14992));
(void)({ const Value t12805 = c2_14881; ({ const Value t12806[] = {x_14999, Value(Y0_14995)}; invoke(t12805, NM(326), SITE(8383), t12806, uint32_t(2)); }); });
(void)({ const Value t12807 = c2_14881; ({ const Value t12808[] = {add(add(x_14999, Value(((a3_14997 * l_14996) * 0.45))), Value(b2_14998)), Value((Y0_14995 + (l_14996 * 0.4)))}; invoke(t12807, NM(276), SITE(8384), t12808, uint32_t(2)); }); });
(void)({ const Value t12809 = c2_14881; ({ const Value t12810[] = {add(add(x_14999, Value(((a3_14997 * l_14996) * 0.5))), Value((b2_14998 * 0.3))), Value((Y0_14995 + (l_14996 * 0.62)))}; invoke(t12809, NM(276), SITE(8385), t12810, uint32_t(2)); }); });
(void)({ const Value t12811 = c2_14881; ({ const Value t12812[] = {add(add(x_14999, Value(((a3_14997 * l_14996) * 0.95))), Value((b2_14998 * 0.6))), Value((Y0_14995 + l_14996))}; invoke(t12811, NM(276), SITE(8386), t12812, uint32_t(2)); }); });
(void)({ const Value t12813 = c2_14881; ({ const Value t12814[] = {Value((num(add(x_14999, Value(((a3_14997 * l_14996) * 0.42)))) - (b2_14998 * 0.5))), Value((Y0_14995 + (l_14996 * 0.72)))}; invoke(t12813, NM(276), SITE(8387), t12814, uint32_t(2)); }); });
(void)({ const Value t12815 = c2_14881; ({ const Value t12816[] = {Value((num(add(x_14999, Value(((a3_14997 * l_14996) * 0.2)))) - (b2_14998 * 0.4))), Value((Y0_14995 + (l_14996 * 0.35)))}; invoke(t12815, NM(276), SITE(8388), t12816, uint32_t(2)); }); });
(void)({ const Value t12817 = c2_14881; invoke(t12817, NM(277), SITE(8389), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t12819 = ({ const Value t12818[] = {f909(rockc_14897, mixc18_14883, L5_14884, air_14892), Value(0.8)}; call(css12_14882, undefined, t12818, uint32_t(2)); }); set(c2_14881, NM(27), t12819, SITE(8390)); t12819; });
(void)({ const Value t12820 = c2_14881; invoke(t12820, NM(204), SITE(8391), nullptr, uint32_t(0)); });
}
}
if (less(z_14873, Value(12000.0), 0)) {
{
Value w_15000 = ({ const Value t12821 = get(M7_14886, NM(53), SITE(8392)); truthy(t12821) ? t12821 : listed({Value(44.0), Value(66.0), Value(50.0)}); });
(void)({ Value t12823 = get(M7_14886, NM(574), SITE(8393)); f912(t12823, 150.0, 1500.0, f909((less(snow2_14895, Value(1500.0), 0) ? ({ const Value t12822[] = {w_15000, listed({Value(176.0), Value(188.0), Value(196.0)}), Value(0.2)}; call(mixc18_14883, undefined, t12822, uint32_t(3)); }) : w_15000), mixc18_14883, L5_14884, air_14892), 0.42, bot_14880, K2_14871, c2_14881, N8_14876, i0_14875, sd_14889, n3_14872, Y_14879, SP_14878, css12_14882, g_14888, x02_14877); });
}
}
(void)({ const Value t12824 = c2_14881; invoke(t12824, NM(119), SITE(8394), nullptr, uint32_t(0)); });
(void)({ const Value t12825 = c2_14881; ({ const Value t12826[] = {f908(0.0, x02_14877, SP_14878), element(Y_14879, 0.0)}; invoke(t12825, NM(326), SITE(8395), t12826, uint32_t(2)); }); });
{ double i_15001 = 1.0;
for (; (i_15001 < N8_14876); (i_15001 = (i_15001 + 1.0))) {
(void)({ const Value t12828 = c2_14881; ({ const Value t12829[] = {f908(i_15001, x02_14877, SP_14878), element(Y_14879, i_15001)}; invoke(t12828, NM(276), SITE(8396), t12829, uint32_t(2)); }); });
} }
(void)({ const Value t12832 = ({ const Value t12830[] = {({ const Value t12831[] = {get(K2_14871, NM(49), SITE(8397)), get(L5_14884, NM(57), SITE(8398)), Value(Jmin(0.9, num(add(air_14892, Value(0.08)))))}; call(mixc18_14883, undefined, t12831, uint32_t(3)); }), Value((0.5 + (0.2 * num(get(L5_14884, NM(65), SITE(8399))))))}; call(css12_14882, undefined, t12830, uint32_t(2)); }); set(c2_14881, NM(289), t12832, SITE(8400)); t12832; });
(void)({ const double t12833 = 0.8; set(c2_14881, NM(290), Value(t12833), SITE(8401)); t12833; });
(void)({ const Value t12834 = c2_14881; invoke(t12834, NM(291), SITE(8402), nullptr, uint32_t(0)); });
if (((rimG_14901 > 0.01) && less(get(R6_14887, NM(227), SITE(8403)), Value((cap5_14896 - 200.0)), 1))) {
{
Value q2_15002 = ({ const Value t12835 = c2_14881; ({ const Value t12836[] = {get(get(K2_14871, NM(476), SITE(8404)), NM(7), SITE(8405)), Value(0.0), get(K2_14871, NM(595), SITE(8406)), Value(0.0)}; invoke(t12835, NM(301), SITE(8407), t12836, uint32_t(4)); }); });
{ double i_15003 = 0.0;
for (; (i_15003 <= 6.0); (i_15003 = (i_15003 + 1.0))) {
{
double d2_15004 = (({ double t12841 = ({ Value t12839 = ({ const Value t12838[] = {get(get(K2_14871, NM(476), SITE(8408)), NM(7), SITE(8409)), get(K2_14871, NM(595), SITE(8410)), Value((i_15003 / 6.0))}; call(G.mix3_265, undefined, t12838, uint32_t(3)); }); (num(t12839) - num(get(K2_14871, NM(864), SITE(8411)))); }); (t12841 / ({ Value t12840 = get(K2_14871, NM(595), SITE(8412)); (num(t12840) - num(get(get(K2_14871, NM(476), SITE(8413)), NM(7), SITE(8414)))); })); }) / 0.38);
(void)({ const Value t12842 = q2_15002; ({ const Value t12843[] = {Value((i_15003 / 6.0)), ({ const Value t12844[] = {({ const Value t12845[] = {fire4_14902, get(L5_14884, NM(349), SITE(8415)), Value(0.6)}; call(mixc18_14883, undefined, t12845, uint32_t(3)); }), Value((((2.0 * rimG_14901) * (1.0 - (0.4 * num(air_14892)))) * (0.12 + (0.88 * std::exp(((-d2_15004) * d2_15004))))))}; call(css12_14882, undefined, t12844, uint32_t(2)); })}; invoke(t12842, NM(45), SITE(8416), t12843, uint32_t(2)); }); });
}
} }
(void)({ const Value t12846 = q2_15002; set(c2_14881, NM(289), t12846, SITE(8417)); t12846; });
(void)({ const double t12847 = 1.2; set(c2_14881, NM(290), Value(t12847), SITE(8418)); t12847; });
(void)({ const Value t12848 = c2_14881; invoke(t12848, NM(291), SITE(8419), nullptr, uint32_t(0)); });
}
}
{
double y02_15005 = Jmin(num(bot_14880), ({ double t12849 = f907(Value((num(get(M7_14886, NM(574), SITE(8420))) - 300.0)), K2_14871, g_14888); Jmax(t12849, (num(get(K2_14871, NM(856), SITE(8421))) - 14.0)); })); double y12_15006 = Jmax((y02_15005 + 10.0), num(add(get(K2_14871, NM(856), SITE(8422)), Value(6.0)))); Value q2_15007 = ({ const Value t12850 = c2_14881; ({ const Value t12851[] = {Value(0.0), Value(y02_15005), Value(0.0), Value(y12_15006)}; invoke(t12850, NM(301), SITE(8423), t12851, uint32_t(4)); }); }); double a3_15008 = ({ Value t12854 = ({ const Value t12852[] = {Value(({ double t12853 = (0.1 + (0.5 * num(air_14892))); (t12853 + (0.4 * num(get(get(K2_14871, NM(501), SITE(8424)), NM(641), SITE(8425))))); }))}; call(G.clamp4_264, undefined, t12852, uint32_t(1)); }); (num(t12854) * (less(z_14873, Value(3000.0), 1) ? 1.0 : 0.6)); });
(void)({ const Value t12855 = q2_15007; ({ const Value t12856[] = {Value(0.0), ({ const Value t12857[] = {get(L5_14884, NM(57), SITE(8426)), Value(0.0)}; call(css12_14882, undefined, t12857, uint32_t(2)); })}; invoke(t12855, NM(45), SITE(8427), t12856, uint32_t(2)); }); });
(void)({ const Value t12858 = q2_15007; ({ const Value t12859[] = {Value(1.0), ({ const Value t12860[] = {get(L5_14884, NM(57), SITE(8428)), Value(a3_15008)}; call(css12_14882, undefined, t12860, uint32_t(2)); })}; invoke(t12858, NM(45), SITE(8429), t12859, uint32_t(2)); }); });
(void)f910(c2_14881, Y_14879, N8_14876, bot_14880, x02_14877, SP_14878);
(void)({ const Value t12861 = q2_15007; set(c2_14881, NM(27), t12861, SITE(8430)); t12861; });
(void)({ const Value t12862 = c2_14881; invoke(t12862, NM(204), SITE(8431), nullptr, uint32_t(0)); });
}
double day17_14913 = std::floor(num(({ Value t12863 = get(world_14885, NM(629), SITE(8432)); add(t12863, Value((num(get(get(K2_14871, NM(268), SITE(8433)), NM(174), SITE(8434))) / 24.0))); }))); bool calm2_14914 = (({ Value t12865 = ({ const Value t12864[] = {sd_14889, Value(1520.0), Value(day17_14913)}; call(G.hash_268, undefined, t12864, uint32_t(3)); }); less(t12865, Value((less(snow2_14895, Value(1500.0), 0) ? 0.5 : 0.28)), 0); }) && less(get(get(K2_14871, NM(501), SITE(8435)), NM(533), SITE(8436)), Value(0.55), 0));
if (((calm2_14914 && less(get(get(K2_14871, NM(501), SITE(8437)), NM(42), SITE(8438)), Value(1500.0), 1)) && less(z_14873, Value(20000.0), 0))) {
{
double l_15009 = f907(Value(1180.0), K2_14871, g_14888); Value f3_15010 = ({ const Value t12866[] = {get(get(K2_14871, NM(501), SITE(8439)), NM(42), SITE(8440)), Value(1500.0), Value(1720.0)}; call(G.ease_267, undefined, t12866, uint32_t(3)); });
if (less(Value(l_15009), bot_14880, 0)) {
{
(void)({ const Value t12867 = c2_14881; invoke(t12867, NM(119), SITE(8441), nullptr, uint32_t(0)); });
(void)({ const Value t12868 = c2_14881; ({ const Value t12869[] = {f908(0.0, x02_14877, SP_14878), bot_14880}; invoke(t12868, NM(326), SITE(8442), t12869, uint32_t(2)); }); });
{ double i_15011 = 0.0;
for (; (i_15011 < N8_14876); (i_15011 = (i_15011 + 1.0))) {
{
double j_15012 = (i0_14875 + i_15011);
(void)({ const Value t12871 = c2_14881; ({ const Value t12872[] = {f908(i_15011, x02_14877, SP_14878), Value(({ double t12875 = (l_15009 - (1.6 * num(({ const Value t12873[] = {sd_14889, Value((1530.0 + n3_14872)), Value((j_15012 / 3.7))}; call(G.noise_269, undefined, t12873, uint32_t(3)); })))); (t12875 - (2.4 * num(({ const Value t12874[] = {sd_14889, Value((1534.0 + n3_14872)), Value((j_15012 / 13.0))}; call(G.noise_269, undefined, t12874, uint32_t(3)); })))); }))}; invoke(t12871, NM(276), SITE(8443), t12872, uint32_t(2)); }); });
}
} }
(void)({ const Value t12876 = c2_14881; ({ const Value t12877[] = {f908((N8_14876 - 1.0), x02_14877, SP_14878), bot_14880}; invoke(t12876, NM(276), SITE(8444), t12877, uint32_t(2)); }); });
(void)({ const Value t12878 = c2_14881; invoke(t12878, NM(277), SITE(8445), nullptr, uint32_t(0)); });
(void)({ const Value t12882 = ({ const Value t12879[] = {({ const Value t12880[] = {get(L5_14884, NM(57), SITE(8446)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value(({ double t12881 = (0.18 + (0.5 * num(get(L5_14884, NM(576), SITE(8447))))); (t12881 + (0.1 * num(get(L5_14884, NM(606), SITE(8448))))); }))}; call(mixc18_14883, undefined, t12880, uint32_t(3)); }), Value((0.8 * num(f3_15010)))}; call(css12_14882, undefined, t12879, uint32_t(2)); }); set(c2_14881, NM(27), t12882, SITE(8449)); t12882; });
(void)({ const Value t12883 = c2_14881; invoke(t12883, NM(204), SITE(8450), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(get(L5_14884, NM(630), SITE(8451)), Value(1.0), 0) && less(z_14873, Value(12000.0), 0))) {
{
{ double e_15013 = a2_14911;
for (; (e_15013 <= b_14912); (e_15013 = (e_15013 + 1.0))) {
if (less(({ const Value t12885[] = {sd_14889, Value((1540.0 + n3_14872)), Value(e_15013)}; call(G.hash_268, undefined, t12885, uint32_t(3)); }), Value(0.5), 0)) {
{
double j_15014 = (std::floor(({ double t12889 = ({ double t12887 = (num(({ const Value t12886[] = {sd_14889, Value((1541.0 + n3_14872)), Value(e_15013)}; call(G.hash_268, undefined, t12886, uint32_t(3)); })) * num(G22_14910)); (t12887 / num(get(row9_14874, NM(557), SITE(8452)))); }); (t12889 + ({ double t12888 = (e_15013 * num(G22_14910)); (t12888 / num(get(row9_14874, NM(557), SITE(8453)))); })); })) - i0_14875);
if (((j_15014 < 1.0) || (j_15014 > (N8_14876 - 2.0)))) {
continue;
}
Value q2_15015 = ({ Value t12891 = add(element(Y_14879, j_15014), Value(4.0)); add(t12891, Value((9.0 * num(({ const Value t12890[] = {sd_14889, Value((1542.0 + n3_14872)), Value(e_15013)}; call(G.hash_268, undefined, t12890, uint32_t(3)); }))))); });
if (less(q2_15015, add(get(K2_14871, NM(856), SITE(8454)), Value(20.0)), 1)) {
continue;
}
(void)({ const Value t12896 = ({ const Value t12892[] = {get(K2_14871, NM(866), SITE(8455)), Value((0.8 * num(({ const Value t12893 = L5_14884; ({ const Value t12894[] = {({ const Value t12895[] = {sd_14889, Value((1545.0 + n3_14872)), Value(e_15013)}; call(G.hash_268, undefined, t12895, uint32_t(3)); }), Value(0.0), Value((-5.0)), Value(1.0)}; invoke(t12893, NM(220), SITE(8456), t12894, uint32_t(4)); }); }))))}; call(css12_14882, undefined, t12892, uint32_t(2)); }); set(c2_14881, NM(27), t12896, SITE(8457)); t12896; });
(void)({ const Value t12897 = c2_14881; ({ const Value t12898[] = {f908(j_15014, x02_14877, SP_14878), q2_15015, Value(1.3), Value(1.3)}; invoke(t12897, NM(46), SITE(8458), t12898, uint32_t(4)); }); });
if ((less(snow2_14895, Value(1500.0), 0) && less(({ const Value t12899[] = {sd_14889, Value(1543.0), Value(e_15013), Value(n3_14872)}; call(G.hash_268, undefined, t12899, uint32_t(4)); }), Value(0.5), 0))) {
{
double u_15016 = Jmod(num(({ double t12901 = (num(get(K2_14871, NM(502), SITE(8459))) * 0.012); add(Value(t12901), ({ const Value t12900[] = {sd_14889, Value(1544.0), Value(e_15013)}; call(G.hash_268, undefined, t12900, uint32_t(3)); })); })), 1.0); double v_15017 = ((u_15016 < 0.5) ? (u_15016 * 2.0) : (2.0 - (u_15016 * 2.0)));
(void)({ const Value t12903 = ({ const Value t12902[] = {listed({Value(226.0), Value(236.0), Value(250.0)}), Value((0.9 * num(get(L5_14884, NM(607), SITE(8460)))))}; call(css12_14882, undefined, t12902, uint32_t(2)); }); set(c2_14881, NM(27), t12903, SITE(8461)); t12903; });
(void)({ const Value t12904 = c2_14881; ({ const Value t12905[] = {add(add(f908(j_15014, x02_14877, SP_14878), Value(12.0)), Value((16.0 * v_15017))), Value((num(add(q2_15015, Value(8.0))) - (9.0 * v_15017))), Value(1.8), Value(1.3)}; invoke(t12904, NM(46), SITE(8462), t12905, uint32_t(4)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// outline2 55950
Value f929(Value p_15142, double n3_15143) { if (missing(n3_15143)) n3_15143 = 22.0; 
Value out10_15144 = Value(array());
{ double i_15145 = 0.0;
for (; (i_15145 < n3_15143); (i_15145 = (i_15145 + 1.0))) {
{
double a2_15146 = ((i_15145 / n3_15143) * 6.283185); double c2_15147 = (std::cos(a2_15146) * num(get(p_15142, NM(4), SITE(8565)))); double s2_15148 = (std::sin(a2_15146) * num(get(p_15142, NM(85), SITE(8566))));
double lo_15149 = 0.0; double hi_15150 = 0.125;
{ double u_15151 = 1.0;
for (; (u_15151 > 0.0); (void)(u_15151 = (u_15151 - 0.125))) {
if (({ double t13165 = (c2_15147 * u_15151); double t13166 = (s2_15148 * u_15151); f927(p_15142, t13165, t13166, get(p_15142, NM(365), SITE(8567))); })) {
{
(void)(lo_15149 = u_15151);
(void)(hi_15150 = Jmin(1.0, (u_15151 + 0.125)));
break;
}
}
} }
{ double k_15152 = 0.0;
for (; (k_15152 < 3.0); (k_15152 = (k_15152 + 1.0))) {
{
double u_15153 = (({ double t13168 = lo_15149; (t13168 + hi_15150); }) / 2.0);
if (f927(p_15142, (c2_15147 * u_15153), (s2_15148 * u_15153), get(p_15142, NM(365), SITE(8568)))) {
(void)(lo_15149 = u_15153);
} else {
(void)(hi_15150 = u_15153);
}
}
} }
(void)({ const Value t13169 = out10_15144; ({ const Value t13170[] = {listed({Value((c2_15147 * lo_15149)), Value((s2_15148 * lo_15149))})}; invoke(t13169, NM(2), SITE(8569), t13170, uint32_t(1)); }); });
}
} }
return out10_15144;
}
// bottle 57341
Value w974(const Call& c) { Globals& G = *now_; (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value o_15336 = c.fn->held_()[3]; const Value t_15329 = c.fn->held_()[4]; const Value c2_15327 = c.fn->held_()[5]; const Value w_15328 = c.fn->held_()[6]; const Value time_15337 = c.fn->held_()[7]; const Value S44_15335 = c.fn->held_()[8]; const Value area6_15333 = c.fn->held_()[9];   
(void)({ double t13900 = (num(x_15338) - 0.03); double t13901 = (num(y_15339) - 0.04); f963(Value(t13900), Value(t13901), 0.07, 0.17, ({ const Value t13898[] = {({ const Value t13899 = get(o_15336, NM(512), SITE(9091)); truthy(t13899) ? t13899 : TX(802); })}; call(tint4_15330, undefined, t13898, uint32_t(1)); }), undefined, area6_15333); });
(void)({ double t13903 = (num(x_15338) - 0.01); Value t13904 = add(y_15339, Value(0.13)); f963(Value(t13903), t13904, 0.03, 0.05, ({ const Value t13902[] = {TX(803)}; call(tint4_15330, undefined, t13902, uint32_t(1)); }), Value(false), area6_15333); });
if ((equal(get(o_15336, NM(361), SITE(9092)), TX(804)) && less(t_15329, Value(0.6), 1))) {
{
(void)({ const Value t13906 = ({ const Value t13905[] = {TX(805)}; call(tint4_15330, undefined, t13905, uint32_t(1)); }); set(c2_15327, NM(289), t13906, SITE(9093)); t13906; });
(void)({ const Value t13908 = ({ const Value t13907[] = {Value(0.025), Value((0.9 * num(w_15328)))}; call(G.max3_1845, undefined, t13907, uint32_t(2)); }); set(c2_15327, NM(290), t13908, SITE(9094)); t13908; });
(void)({ const Value t13909 = c2_15327; invoke(t13909, NM(119), SITE(9095), nullptr, uint32_t(0)); });
{ double i_15367 = 0.0;
for (; (i_15367 < 7.0); (i_15367 = (i_15367 + 1.0))) {
{
Value u_15368 = f417(time_15337, 1.9, i_15367, Value(7.0), undefined); Value X_15369 = ({ Value t13912 = add(element(S44_15335, 0.0), Value(0.02)); add(t13912, Value((0.16 * num(({ const Value t13911[] = {Value((i_15367 * 2.4))}; call(G.sin3_1842, undefined, t13911, uint32_t(1)); }))))); }); double Y_15370 = ({ Value t13913 = add(element(S44_15335, 1.0), Value(0.34)); (num(t13913) - ((num(u_15368) * num(u_15368)) * 1.5)); });
(void)({ const Value t13914 = c2_15327; ({ const Value t13915[] = {X_15369, Value(Y_15370)}; invoke(t13914, NM(326), SITE(9096), t13915, uint32_t(2)); }); });
(void)({ const Value t13916 = c2_15327; ({ const Value t13917[] = {X_15369, Value((Y_15370 - 0.09))}; invoke(t13916, NM(276), SITE(9097), t13917, uint32_t(2)); }); });
}
} }
(void)({ const Value t13918 = c2_15327; invoke(t13918, NM(291), SITE(9098), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lower2 58253
Value f1073(Value L5_15628, Value col_15629, Box* c2_15419) { Globals& G = *now_; 
(void)({ const Value t15042 = c2_15419->v; invoke(t15042, NM(119), SITE(9569), nullptr, uint32_t(0)); });
for (Walk t15043(L5_15628); t15043.next();) { Value l_15630 = t15043.now();
(void)({ Value t15046 = c2_15419->v; Value t15047 = listed({listed({({ const Value t15044[] = {element(element(get(l_15630, NM(124), SITE(9570)), 1.0), 0.0), element(element(get(l_15630, NM(124), SITE(9571)), 2.0), 0.0), Value(0.6)}; call(G.mix3_265, undefined, t15044, uint32_t(3)); }), ({ const Value t15045[] = {element(element(get(l_15630, NM(124), SITE(9572)), 1.0), 1.0), element(element(get(l_15630, NM(124), SITE(9573)), 2.0), 1.0), Value(0.6)}; call(G.mix3_265, undefined, t15045, uint32_t(3)); })}), element(get(l_15630, NM(124), SITE(9574)), 2.0), element(get(l_15630, NM(124), SITE(9575)), 3.0), element(get(l_15630, NM(124), SITE(9576)), 4.0)}); f1060(t15046, t15047, listed({Value((num(element(get(l_15630, NM(4), SITE(9577)), 2.0)) * 0.96)), Value((num(element(get(l_15630, NM(4), SITE(9578)), 2.0)) * 1.02)), Value((num(element(get(l_15630, NM(4), SITE(9579)), 3.0)) * 1.03)), Value((num(element(get(l_15630, NM(4), SITE(9580)), 4.0)) * 1.03))})); });
}
(void)({ const Value t15048 = col_15629; set(c2_15419->v, NM(27), t15048, SITE(9581)); t15048; });
(void)({ const Value t15049 = c2_15419->v; invoke(t15049, NM(204), SITE(9582), nullptr, uint32_t(0)); });
return undefined;
}
// limbs 58447
Value f1089(Box* c2_15419, Value nearLegs_15502, Value leg3_15478, Value lc_15509) { 
(void)({ const Value t15252 = c2_15419->v; invoke(t15252, NM(119), SITE(9709), nullptr, uint32_t(0)); });
(void)({ const Value t15253 = nearLegs_15502; ({ const Value t15254[] = {leg3_15478}; invoke(t15253, NM(21), SITE(9710), t15254, uint32_t(1)); }); });
(void)({ const Value t15255 = lc_15509; set(c2_15419->v, NM(27), t15255, SITE(9711)); t15255; });
(void)({ const Value t15256 = c2_15419->v; invoke(t15256, NM(204), SITE(9712), nullptr, uint32_t(0)); });
return undefined;
}
// q2 60296
Value f1143(double u_16235, double v_16236, double X_16230, Value dx_16226, double L5_16225, double nx_16228, double w_16232, double Y_16231, Value dy_16227, Value ny_16229) { 
return listed({Value(((X_16230 + ((num(dx_16226) * L5_16225) * u_16235)) + ((nx_16228 * w_16232) * v_16236))), Value(({ double t17562 = (Y_16231 + ((num(dy_16227) * L5_16225) * u_16235)); (t17562 + ((num(ny_16229) * w_16232) * v_16236)); }))});
}
// g 60296
Value w1144(const Call& c) { (void)c;   const Value c2_16161 = c.fn->held_()[0];  Value i_16237 = c[0]; Value p_16238 = restArgs(c, 1); 
return ({ const Value t17563 = c2_16161; const Value t17564 = element(t17563, i_16237); ({ Arr* t17565 = array(1); spread(t17565, ({ const Value t17566 = p_16238; invoke(t17566, NM(212), SITE(11050), nullptr, uint32_t(0)); })); const Value t17565r = call(t17564, t17563, t17565->a, uint32_t(t17565->n)); keep(t17565); t17565r; }); });
}
// rows6 61699
Value f1193(Value V5_16597, Value x_16598, double y_16599, double w_16600, double h4_16601, double m3_16602, Value id_16603, Value tall2_16604, Value r4_16525, Value heap5_16553) { Globals& G = *now_; if (missing(tall2_16604)) tall2_16604 = Value(0.0); 
{ double e_16605 = 0.0;
for (; (e_16605 < m3_16602); (e_16605 = (e_16605 + 1.0))) {
{
double y02_16606 = (y_16599 + ((e_16605 * h4_16601) / m3_16602));
Value u_16607 = add(x_16598, Value(0.04)); double k_16608 = 0.0; double col_16609 = double(i32((num(({ const Value t18702[] = {id_16603, Value(e_16605)}; call(r4_16525, undefined, t18702, uint32_t(2)); })) * 7.0)) | i32(0.0));
while (({ Value t18703 = u_16607; less(t18703, Value((num(add(x_16598, Value(w_16600))) - 0.07)), 0); })) {
{
if ((Jmod(k_16608, 4.0) == 0.0)) {
(void)(col_16609 = double(i32((num(({ const Value t18704[] = {id_16603, Value(e_16605), Value(k_16608)}; call(r4_16525, undefined, t18704, uint32_t(3)); })) * 7.0)) | i32(0.0)));
}
double g_16610 = (truthy(tall2_16604) ? 0.085 : (0.1 + (0.12 * num(({ const Value t18705[] = {id_16603, Value(e_16605), Value(double(i32(k_16608) >> (u32(2.0) & 31))), Value(3.0)}; call(r4_16525, undefined, t18705, uint32_t(4)); }))))); double t_16611 = ((h4_16601 / m3_16602) * (truthy(tall2_16604) ? 0.7 : (0.42 + (0.38 * num(({ const Value t18706[] = {id_16603, Value(e_16605), Value(double(i32(k_16608) >> (u32(2.0) & 31))), Value(4.0)}; call(r4_16525, undefined, t18706, uint32_t(4)); }))))));
if (less(({ const Value t18707[] = {id_16603, Value(e_16605), Value(k_16608), Value(5.0)}; call(r4_16525, undefined, t18707, uint32_t(4)); }), Value(0.08), 1)) {
(void)({ double t18710 = col_16609; Value t18711 = u_16607; f1189(V5_16597, t18710, t18711, (y02_16606 + 0.03), (num(({ const Value t18708[] = {Value(g_16610), Value(({ double t18709 = (num(add(x_16598, Value(w_16600))) - 0.04); (t18709 - num(u_16607)); }))}; call(G.min7_2047, undefined, t18708, uint32_t(2)); })) - 0.015), t_16611, heap5_16553); });
}
(void)(u_16607 = add(u_16607, Value((g_16610 + 0.008))));
(k_16608 = (k_16608 + 1.0));
}
}
}
} }
return undefined;
}
// function 64025
static Sleeper g1355(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_17410 = c.fn->held_()[0]; const Value S44_17404 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20785 = a2_17410; ({ const Value t20786[] = {TX(1409), ({ const Value t20787 = S44_17404; ({ const Value t20788[] = {Value(8.0), Value(14.0)}; invoke(t20787, NM(126), SITE(13126), t20788, uint32_t(2)); }); })}; invoke(t20785, NM(1131), SITE(13127), t20786, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20789 = a2_17410; ({ const Value t20790[] = {Value(1.0)}; invoke(t20789, NM(143), SITE(13128), t20790, uint32_t(1)); }); })});
co_return undefined;
}
Value w1355(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1355(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65858
Value w1618(const Call& c) { (void)c;   const Value S44_17976 = c.fn->held_()[0];  Value b_17982 = c[0]; Value i_17983 = c[1]; 
return ({ const Value t24837 = b_17982; ({ const Value t24838[] = {Value(({ double t24839 = (num(get(S44_17976, NM(7), SITE(15884))) - 2.0); (t24839 + (num(i_17983) * 0.9)); })), get(b_17982, NM(493), SITE(15885)), made(SHAPE(270), {Value(2.2)})}; invoke(t24837, NM(1127), SITE(15886), t24838, uint32_t(3)); }); });
}
// function 65918
static Sleeper g1628(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_17990 = c.fn->held_()[0]; const Value S44_17989 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t24909 = e_17990; ({ const Value t24910[] = {add(element(get(S44_17989, NM(603), SITE(15941)), 1.0), Value(6.0)), get(S44_17989, NM(493), SITE(15942)), made(SHAPE(270), {Value(1.2)})}; invoke(t24909, NM(1127), SITE(15943), t24910, uint32_t(3)); }); })});
(void)({ const bool t24911 = true; set(e_17990, NM(1135), Value(t24911), SITE(15944)); t24911; });
co_return undefined;
}
Value w1628(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1628(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66161
Value w1659(const Call& c) { (void)c;   const Value X_18052 = c.fn->held_()[0]; const Value z_18053 = c.fn->held_()[1];  Value q2_18054 = c[0]; Value i_18055 = c[1]; 
return ({ const Value t25441 = q2_18054; ({ const Value t25442[] = {Value((num(add(X_18052, Value(4.0))) - num(i_18055))), z_18053, made(SHAPE(281), {Value(true)})}; invoke(t25441, NM(1127), SITE(16321), t25442, uint32_t(3)); }); });
}
// function 66545
Value w1706(const Call& c) { (void)c;   const Value p_18179 = c.fn->held_()[0];  Value a2_18180 = c[0]; Value i_18181 = c[1]; 
return ({ const Value t26130 = a2_18180; ({ const Value t26131[] = {p_18179, Value((3.6 + (num(i_18181) * 0.15))), made(SHAPE(272), {Value(1.0)})}; invoke(t26130, NM(1131), SITE(16724), t26131, uint32_t(3)); }); });
}
// function 66900
static Sleeper g1744(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18288 = c[0]; 
Value k_18289 = (equal(get(get(S44_18288, NM(219), SITE(17233)), NM(104), SITE(17234)), TX(493)) ? TX(1142) : TX(1685)); Value o_18290 = ({ const Value t26881 = S44_18288; ({ const Value t26882[] = {TX(53), TX(13)}; invoke(t26881, NM(1129), SITE(17235), t26882, uint32_t(2)); }); }); Value d_18291 = ({ const Value t26883 = S44_18288; ({ const Value t26884[] = {TX(1587), o_18290, made(SHAPE(273), {Value(false)})}; invoke(t26883, NM(1130), SITE(17236), t26884, uint32_t(3)); }); }); Value l_18292 = ({ const Value t26885 = global(NM(122), SITE(17237)); ({ const Value t26886[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w1745, "", 2, {S44_18288, k_18289}, 2))}; invoke(t26885, NM(123), SITE(17238), t26886, uint32_t(2)); }); });
(void)({ const Value t26887 = o_18290; const Value t26889 = get(t26887, NM(7), SITE(17239)); const double t26890 = (num(t26889) - 6.0); set(t26887, NM(7), Value(t26890), SITE(17240)); t26890; });
(void)({ const Value t26891 = S44_18288; ({ const Value t26892[] = {k_18289, Value((-17.0)), element(l_18292, 0.0)}; invoke(t26891, NM(1113), SITE(17241), t26892, uint32_t(3)); }); });
(void)({ const Value t26893 = S44_18288; ({ const Value t26894[] = {k_18289, Value((-19.0)), element(l_18292, 3.0), Value(3.0)}; invoke(t26893, NM(1113), SITE(17242), t26894, uint32_t(4)); }); });
(void)({ const Value t26895 = S44_18288; ({ const Value t26896[] = {({ const Value t26897 = Value(function(w1746, "", 0, {S44_18288, k_18289, l_18292}, 0)); call(t26897, undefined, nullptr, uint32_t(0)); })}; invoke(t26895, NM(453), SITE(17243), t26896, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26898 = S44_18288; ({ Arr* t26899 = array(2); t26899->push(({ const Value t26900 = o_18290; ({ const Value t26901[] = {Value((num(get(S44_18288, NM(7), SITE(17244))) - 3.0)), Value((num(get(G.Z_2151, NM(158), SITE(17245))) - 0.4)), made(SHAPE(270), {Value(0.8)})}; invoke(t26900, NM(1127), SITE(17246), t26901, uint32_t(3)); }); })); spread(t26899, ({ const Value t26902 = l_18292; ({ const Value t26903[] = {Value(function(w1747, "", 2, {S44_18288}, 2))}; invoke(t26902, NM(16), SITE(17247), t26903, uint32_t(1)); }); })); const Value t26899r = invoke(t26898, NM(292), SITE(17248), t26899->a, uint32_t(t26899->n)); keep(t26899); t26899r; }); })});
(void)({ const Value t26904[] = {S44_18288, d_18291, Value((-16.0))}; call(G.bark_2155, undefined, t26904, uint32_t(3)); });
(void)(co_await Each{({ const Value t26905 = o_18290; ({ const Value t26906[] = {Value(1.0), made(SHAPE(270), {Value(0.9)})}; invoke(t26905, NM(143), SITE(17249), t26906, uint32_t(2)); }); })});
co_return undefined;
}
Value w1744(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1744(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67003
static Sleeper g1758(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18347 = c[0]; 
Value o_18348 = ({ const Value t27099 = S44_18347; ({ const Value t27100[] = {({ const Value t27101 = S44_18347; ({ const Value t27102[] = {TX(1165), TX(1119), TX(1168)}; invoke(t27101, NM(1128), SITE(17365), t27102, uint32_t(3)); }); }), TX(13)}; invoke(t27099, NM(1129), SITE(17366), t27100, uint32_t(2)); }); }); Value d_18349 = ({ const Value t27103 = S44_18347; ({ const Value t27104[] = {({ const Value t27105 = S44_18347; ({ const Value t27106[] = {TX(1410), TX(1587), TX(1719)}; invoke(t27105, NM(1128), SITE(17367), t27106, uint32_t(3)); }); }), o_18348, made(SHAPE(273), {Value(false)})}; invoke(t27103, NM(1130), SITE(17368), t27104, uint32_t(3)); }); }); Value b_18350 = ({ const Value t27107 = S44_18347; ({ const Value t27108[] = {TX(1400), Value(0.0), Value((num(get(S44_18347, NM(493), SITE(17369))) - 0.04)), made(SHAPE(279), {TX(1416)})}; invoke(t27107, NM(411), SITE(17370), t27108, uint32_t(4)); }); });
(void)({ const bool t27109 = true; set(b_18350, NM(1158), Value(t27109), SITE(17371)); t27109; });
(void)(co_await Each{({ const Value t27110 = o_18348; ({ const Value t27111[] = {Value((num(get(S44_18347, NM(7), SITE(17372))) - 3.0)), get(S44_18347, NM(493), SITE(17373)), G.slow2_2145}; invoke(t27110, NM(1127), SITE(17374), t27111, uint32_t(3)); }); })});
(void)({ const double t27112 = 1.0; set(o_18348, NM(370), Value(t27112), SITE(17375)); t27112; });
{ double i_18351 = 0.0;
for (; ({ double t27116 = i_18351; less(Value(t27116), ({ const Value t27114 = S44_18347; ({ const Value t27115[] = {Value(2.0), Value(3.0)}; invoke(t27114, NM(1128), SITE(17376), t27115, uint32_t(2)); }); }), 0); }); (i_18351 = (i_18351 + 1.0))) {
{
(void)({ const Value t27117 = add(get(o_18348, NM(7), SITE(17377)), Value(0.3)); set(b_18350, NM(7), t27117, SITE(17378)); t27117; });
(void)({ const double t27118 = 1.1; set(b_18350, NM(145), Value(t27118), SITE(17379)); t27118; });
(void)({ const bool t27119 = false; set(b_18350, NM(1158), Value(t27119), SITE(17380)); t27119; });
Value to2_18352 = ({ Value t27122 = get(S44_18347, NM(7), SITE(17381)); add(t27122, ({ const Value t27120 = S44_18347; ({ const Value t27121[] = {Value(1.6), Value(3.2)}; invoke(t27120, NM(126), SITE(17382), t27121, uint32_t(2)); }); })); }); Value high4_18353 = ({ const Value t27123 = S44_18347; ({ const Value t27124[] = {Value(1.6), Value(2.6)}; invoke(t27123, NM(126), SITE(17383), t27124, uint32_t(2)); }); });
(void)({ const bool t27125 = true; set(d_18349, NM(1132), Value(t27125), SITE(17384)); t27125; });
(void)(co_await Each{({ const Value t27126 = o_18348; ({ const Value t27127[] = {TX(1390), Value(0.5)}; invoke(t27126, NM(1131), SITE(17385), t27127, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27128 = S44_18347; ({ const Value t27129[] = {({ const Value t27130[] = {S44_18347, b_18350, to2_18352, Value(0.0), high4_18353}; call(G.lob_7496, undefined, t27130, uint32_t(5)); }), ({ const Value t27131 = d_18349; ({ const Value t27132[] = {Value((num(to2_18352) - 1.0)), Value((num(get(S44_18347, NM(493), SITE(17386))) - 0.1)), made(SHAPE(270), {Value(Jmax(1.2, ({ double t27134 = (num(to2_18352) - num(get(d_18349, NM(7), SITE(17387)))); (t27134 / num(({ const Value t27133[] = {Value(1.1), Value(0.0), high4_18353}; call(G.flight_2148, undefined, t27133, uint32_t(3)); }))); })))})}; invoke(t27131, NM(1127), SITE(17388), t27132, uint32_t(3)); }); })}; invoke(t27128, NM(292), SITE(17389), t27129, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27135 = d_18349; ({ const Value t27136[] = {Value((num(to2_18352) - 0.3)), Value((num(get(S44_18347, NM(493), SITE(17390))) - 0.1))}; invoke(t27135, NM(1127), SITE(17391), t27136, uint32_t(2)); }); })});
(void)({ const double t27137 = 0.9; set(d_18349, NM(990), Value(t27137), SITE(17392)); t27137; });
(void)(co_await Each{({ const Value t27138 = S44_18347; ({ const Value t27139[] = {Value(0.6)}; invoke(t27138, NM(1069), SITE(17393), t27139, uint32_t(1)); }); })});
(void)({ const double t27140 = 0.0; set(d_18349, NM(990), Value(t27140), SITE(17394)); t27140; });
(void)({ const bool t27141 = true; set(b_18350, NM(1158), Value(t27141), SITE(17395)); t27141; });
(void)(co_await Each{({ const Value t27142 = d_18349; ({ const Value t27143[] = {add(get(o_18348, NM(7), SITE(17396)), Value(0.7)), Value((num(get(S44_18347, NM(493), SITE(17397))) - 0.1)), made(SHAPE(270), {Value(2.4)})}; invoke(t27142, NM(1127), SITE(17398), t27143, uint32_t(3)); }); })});
(void)({ const double t27144 = (-1.0); set(d_18349, NM(370), Value(t27144), SITE(17399)); t27144; });
(void)(co_await Each{({ const Value t27145 = o_18348; ({ const Value t27146[] = {TX(1235), Value(1.6)}; invoke(t27145, NM(1131), SITE(17400), t27146, uint32_t(2)); }); })});
}
} }
(void)({ const bool t27147 = true; set(b_18350, NM(1135), Value(t27147), SITE(17401)); t27147; });
(void)({ const bool t27148 = false; set(d_18349, NM(1132), Value(t27148), SITE(17402)); t27148; });
(void)(co_await Each{({ const Value t27149 = o_18348; ({ const Value t27150[] = {Value((-1.0)), G.slow2_2145}; invoke(t27149, NM(143), SITE(17403), t27150, uint32_t(2)); }); })});
co_return undefined;
}
Value w1758(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1758(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67265
Value w1786(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18427 = c.fn->held_()[0];  Value q2_18431 = c[0]; Value i_18432 = c[1]; 
return ({ const Value t27749[] = {S44_18427, q2_18431, Value(({ double t27750 = (num(get(q2_18431, NM(7), SITE(17763))) - 0.12); (t27750 - (num(i_18432) * 0.16)); })), Value(0.0), Value((0.02 + (num(i_18432) * 0.01)))}; call(G.lob_7496, undefined, t27749, uint32_t(5)); });
}
// visit 67521
static Sleeper g1808(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18505 = c[0]; Value car3_18506 = c[1]; 
Value N8_18507 = get(S44_18505, NM(219), SITE(18020)); Value work2_18508 = ({ const Value t28110 = listed({TX(1735), TX(768), TX(766), TX(1736), TX(1737)}); ({ const Value t28111[] = {get(get(car3_18506, NM(127), SITE(18021)), NM(152), SITE(18022))}; invoke(t28110, NM(443), SITE(18023), t28111, uint32_t(1)); }); }); Value who3_18509 = (truthy(({ const Value t28118 = work2_18508; !truthy(t28118) ? t28118 : ({ const Value t28116 = S44_18505; ({ const Value t28117[] = {Value(0.6)}; invoke(t28116, NM(124), SITE(18026), t28117, uint32_t(1)); }); }); })) ? ({ const Value t28112 = S44_18505; ({ const Value t28113[] = {TX(1126), TX(1135), TX(1441)}; invoke(t28112, NM(1128), SITE(18024), t28113, uint32_t(3)); }); }) : ({ const Value t28114 = S44_18505; ({ const Value t28115[] = {TX(1119), TX(1342), TX(1119), TX(1342), TX(53), TX(1118), TX(1165), TX(1368)}; invoke(t28114, NM(1128), SITE(18025), t28115, uint32_t(8)); }); })); Value d_18510 = ({ const Value t28119 = car3_18506; ({ const Value t28120[] = {who3_18509}; invoke(t28119, NM(143), SITE(18027), t28120, uint32_t(1)); }); }); Value others_18511 = (((equal(get(get(car3_18506, NM(127), SITE(18029)), NM(152), SITE(18030)), TX(259)) || equal(get(get(car3_18506, NM(127), SITE(18031)), NM(152), SITE(18032)), TX(1738))) || equal(get(get(car3_18506, NM(127), SITE(18033)), NM(152), SITE(18034)), TX(1614))) ? Value(0.0) : ({ const Value t28121 = S44_18505; ({ const Value t28122[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0), Value(2.0)}; invoke(t28121, NM(1128), SITE(18028), t28122, uint32_t(7)); }); })); Value more8_18512 = Value(array());
{ double i_18515 = 0.0;
for (; less(Value(i_18515), others_18511, 0); (i_18515 = (i_18515 + 1.0))) {
(void)({ const Value t28124 = more8_18512; ({ const Value t28125[] = {({ const Value t28126 = S44_18505; ({ const Value t28127[] = {({ const Value t28128[] = {S44_18505, car3_18506, Value(i_18515), d_18510}; call(G.rider2_7512, undefined, t28128, uint32_t(4)); })}; invoke(t28126, NM(453), SITE(18035), t28127, uint32_t(1)); }); })}; invoke(t28124, NM(2), SITE(18036), t28125, uint32_t(1)); }); });
} }
if (truthy(({ const Value t28132 = ({ const Value t28131 = ({ const Value t28129 = S44_18505; ({ const Value t28130[] = {Value(0.22)}; invoke(t28129, NM(124), SITE(18037), t28130, uint32_t(1)); }); }); !truthy(t28131) ? t28131 : Value(!truthy(work2_18508)); }); !truthy(t28132) ? t28132 : Value(!truthy(get(get(S44_18505, NM(1083), SITE(18038)), NM(1126), SITE(18039)))); }))) {
(void)({ const Value t28133 = more8_18512; ({ const Value t28134[] = {({ const Value t28135 = S44_18505; ({ const Value t28136[] = {({ const Value t28137[] = {S44_18505, car3_18506}; call(G.walkies_7513, undefined, t28137, uint32_t(2)); })}; invoke(t28135, NM(453), SITE(18040), t28136, uint32_t(1)); }); })}; invoke(t28133, NM(2), SITE(18041), t28134, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t28138 = d_18510; ({ const Value t28139[] = {({ const Value t28140 = S44_18505; ({ const Value t28141[] = {TX(1178), TX(1507), TX(499), TX(500)}; invoke(t28140, NM(1128), SITE(18042), t28141, uint32_t(4)); }); }), ({ const Value t28142 = S44_18505; ({ const Value t28143[] = {Value(1.0), Value(3.0)}; invoke(t28142, NM(126), SITE(18043), t28143, uint32_t(2)); }); })}; invoke(t28138, NM(1131), SITE(18044), t28139, uint32_t(2)); }); })});
Value X_18513 = add(get(car3_18506, NM(158), SITE(18045)), Value(0.5)); Value F6_18514 = (less(get(car3_18506, NM(493), SITE(18048)), Value(18.0), 1) ? get(car3_18506, NM(271), SITE(18046)) : get(car3_18506, NM(271), SITE(18047)));
if (!equal(get(get(S44_18505, NM(1136), SITE(18049)), NM(83), SITE(18050)), TX(55))) {
{
(void)(co_await Each{({ const Value t28144 = d_18510; ({ const Value t28145[] = {X_18513, F6_18514}; invoke(t28144, NM(1127), SITE(18051), t28145, uint32_t(2)); }); })});
(void)({ const double t28146 = (-1.0); set(d_18510, NM(370), Value(t28146), SITE(18052)); t28146; });
(void)(co_await Each{({ const Value t28147 = d_18510; ({ const Value t28148[] = {TX(530), Value(1.5)}; invoke(t28147, NM(1131), SITE(18053), t28148, uint32_t(2)); }); })});
Value T6_18516 = ({ const Value t28149 = S44_18505; ({ const Value t28150[] = {Value(16.0), Value(44.0)}; invoke(t28149, NM(126), SITE(18054), t28150, uint32_t(2)); }); });
if (truthy(({ const Value t28151 = S44_18505; ({ const Value t28152[] = {Value(0.3)}; invoke(t28151, NM(124), SITE(18055), t28152, uint32_t(1)); }); }))) {
{
Value t0_18517 = get(S44_18505, NM(174), SITE(18056));
(void)(co_await Each{({ const Value t28153 = d_18510; ({ const Value t28154[] = {Value((num(get(car3_18506, NM(149), SITE(18057))) - 0.8)), F6_18514}; invoke(t28153, NM(1127), SITE(18058), t28154, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28155[] = {S44_18505, d_18510, car3_18506}; call(G.wash_7509, undefined, t28155, uint32_t(3)); })});
(void)(co_await Each{({ const Value t28156 = S44_18505; ({ const Value t28157[] = {Value(function(w1809, "", 0, {S44_18505, t0_18517, T6_18516}, 2)), Value(60.0)}; invoke(t28156, NM(1142), SITE(18059), t28157, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t28158 = S44_18505; ({ const Value t28159[] = {Value(0.2)}; invoke(t28158, NM(124), SITE(18060), t28159, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28160 = d_18510; ({ const Value t28161[] = {TX(530), Value((num(T6_18516) * 0.4)), made(SHAPE(181), {TX(1535)})}; invoke(t28160, NM(1131), SITE(18061), t28161, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28162 = d_18510; ({ const Value t28163[] = {Value((num(get(car3_18506, NM(149), SITE(18062))) - 0.4)), F6_18514}; invoke(t28162, NM(1127), SITE(18063), t28163, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28164[] = {S44_18505, d_18510, car3_18506}; call(G.oil_7510, undefined, t28164, uint32_t(3)); })});
}
} else {
(void)(co_await Each{({ const Value t28165 = d_18510; ({ const Value t28166[] = {TX(530), T6_18516, made(SHAPE(360), {TX(1535), Value(60.0)})}; invoke(t28165, NM(1131), SITE(18064), t28166, uint32_t(3)); }); })});
}
}
if (truthy(({ const Value t28167 = S44_18505; ({ const Value t28168[] = {Value(0.12)}; invoke(t28167, NM(124), SITE(18065), t28168, uint32_t(1)); }); }))) {
{
(void)({ const Value t28169 = S44_18505; ({ const Value t28170[] = {TX(1440), Value((-22.0)), d_18510}; invoke(t28169, NM(1113), SITE(18066), t28170, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28171 = d_18510; ({ const Value t28172[] = {TX(1382), Value(2.2)}; invoke(t28171, NM(1131), SITE(18067), t28172, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t28173 = S44_18505; ({ const Value t28174[] = {Value(0.1)}; invoke(t28173, NM(124), SITE(18068), t28174, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28175 = d_18510; ({ const Value t28176[] = {TX(1133), Value(2.0)}; invoke(t28175, NM(1131), SITE(18069), t28176, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t28177 = S44_18505; ({ const Value t28178[] = {Value(0.75)}; invoke(t28177, NM(124), SITE(18070), t28178, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28179 = d_18510; ({ const Value t28180[] = {({ const Value t28181 = S44_18505; ({ const Value t28182[] = {Value(9.0), Value(34.0)}; invoke(t28181, NM(126), SITE(18071), t28182, uint32_t(2)); }); })}; invoke(t28179, NM(636), SITE(18072), t28180, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t28183[] = {S44_18505, d_18510, car3_18506}; call(G.bought_7511, undefined, t28183, uint32_t(3)); })});
}
}
}
} else {
if (truthy(({ const Value t28184 = S44_18505; ({ const Value t28185[] = {Value(0.5)}; invoke(t28184, NM(124), SITE(18073), t28185, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28186 = d_18510; ({ const Value t28187[] = {({ const Value t28188 = S44_18505; ({ const Value t28189[] = {Value(14.0), Value(40.0)}; invoke(t28188, NM(126), SITE(18074), t28189, uint32_t(2)); }); })}; invoke(t28186, NM(636), SITE(18075), t28187, uint32_t(1)); }); })});
} else {
(void)(co_await Each{({ const Value t28190[] = {S44_18505, d_18510, ({ const Value t28191 = S44_18505; ({ const Value t28192[] = {Value(20.0), Value(60.0)}; invoke(t28191, NM(126), SITE(18076), t28192, uint32_t(2)); }); })}; call(G.idle_7506, undefined, t28190, uint32_t(3)); })});
}
}
(void)(co_await Each{({ const Value t28193 = S44_18505; ({ const Value t28194[] = {Value(function(w1810, "", 0, {more8_18512}, 2)), Value(150.0)}; invoke(t28193, NM(1142), SITE(18077), t28194, uint32_t(2)); }); })});
if (truthy(({ const Value t28195 = S44_18505; ({ const Value t28196[] = {Value(0.15)}; invoke(t28195, NM(124), SITE(18078), t28196, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28197 = d_18510; ({ const Value t28198[] = {Value((num(get(car3_18506, NM(158), SITE(18079))) - 0.5)), F6_18514}; invoke(t28197, NM(1127), SITE(18080), t28198, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28199 = d_18510; ({ const Value t28200[] = {TX(1212), Value(1.6)}; invoke(t28199, NM(1131), SITE(18081), t28200, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28201 = d_18510; ({ const Value t28202[] = {TX(1209), Value(1.5)}; invoke(t28201, NM(1131), SITE(18082), t28202, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t28203 = car3_18506; ({ const Value t28204[] = {d_18510}; invoke(t28203, NM(1138), SITE(18083), t28204, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t28205 = S44_18505; ({ const Value t28206[] = {Value(1.0)}; invoke(t28205, NM(1069), SITE(18084), t28206, uint32_t(1)); }); })});
(void)({ const Value t28207 = car3_18506; invoke(t28207, NM(1139), SITE(18085), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t28208 = S44_18505; ({ const Value t28209[] = {Value(1.4)}; invoke(t28208, NM(1069), SITE(18086), t28209, uint32_t(1)); }); })});
(void)({ const Value t28210 = car3_18506; invoke(t28210, NM(1140), SITE(18087), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1808(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1808(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stand9 74450
Value f1990(Value r4_19932, double gen_19933, Value first4_19934, Value stay_19877, bool swift_19890, Value a2_19872, Value H7_19871, Value f3_19863, Value dz_19864, Value st6_19866, Value S03_19878, Value w_19861, double soon2_19883, Value carX_19870, Value box11_19859, Value right2_19860, bool begun_19881, Value STILL2_19880, Value da_19879, Value calm2_19888, double half0_19891) { Globals& G = *now_; 
if (truthy(({ const Value t32092 = stay_19877; !truthy(t32092) ? t32092 : Value(!truthy(gen_19933)); }))) {
(void)f1988(r4_19932, H7_19871, begun_19881, swift_19890, a2_19872, stay_19877, STILL2_19880, da_19879, dz_19864);
}
Value N8_19935 = f1984(r4_19932, gen_19933, stay_19877, STILL2_19880, da_19879, dz_19864, H7_19871); Value l_19936 = Value(array()); Value out10_19937 = made(SHAPE(387), {l_19936, get(N8_19935, NM(124), SITE(20677)), get(N8_19935, NM(527), SITE(20678)), Value((!truthy(stay_19877) || (less(get(N8_19935, NM(124), SITE(20679)), Value(0.02), 1) && less(get(N8_19935, NM(124), SITE(20680)), Value(0.98), 0)))), Value((!!truthy(stay_19877) || swift_19890))}); Value am_19938 = element(a2_19872, get(r4_19932, NM(83), SITE(20681)));
if (truthy(({ const Value t32097 = ({ const double t32094 = gen_19933; !truthy(t32094) ? Value(t32094) : Value((({ Value t32093 = get(N8_19935, NM(124), SITE(20682)); (num(t32093) * num(get(N8_19935, NM(527), SITE(20683)))); }) < (-1100.0))); }); truthy(t32097) ? t32097 : Value((!less(am_19938, Value(0.015), 1) && !({ Value t32096 = ({ Value t32095 = get(H7_19871, NM(1015), SITE(20684)); element(t32095, get(r4_19932, NM(1283), SITE(20685))); }); less(t32096, Value((num(get(H7_19871, NM(639), SITE(20686))) - 2.0)), 3); }))); }))) {
return out10_19937;
}
Value z_19939 = get(N8_19935, NM(867), SITE(20687)); double m3_19940 = (num(f3_19863) / num(add(z_19939, dz_19864))); Value gap3_19941 = get(r4_19932, NM(359), SITE(20688)); Value dr_19942 = ({ Value t32102 = ({ Value t32100 = ({ Value t32098 = get(H7_19871, NM(1300), SITE(20689)); element(t32098, get(r4_19932, NM(1301), SITE(20690))); }); add(t32100, Value(((({ Value t32099 = get(st6_19866, NM(174), SITE(20691)); (num(t32099) * num((truthy(stay_19877) ? Value((num(get(r4_19932, NM(493), SITE(20692))) * 0.12)) : z_19939))); }) * 0.5) * 0.8))); }); add(t32102, Value((num(gap3_19941) * num(({ const Value t32101[] = {get(H7_19871, NM(492), SITE(20693)), add(Value(3100.0), get(r4_19932, NM(1283), SITE(20694)))}; call(G.hash_268, undefined, t32101, uint32_t(2)); }))))); }); Value s1_19943 = add(S03_19878, get(N8_19935, NM(171), SITE(20695))); Value flow2_19944 = add(s1_19943, dr_19942); Value was_19945 = ({ Value t32103 = get(H7_19871, NM(617), SITE(20696)); element(t32103, get(r4_19932, NM(1283), SITE(20697))); });
if (!truthy(stay_19877)) {
{
if ((!equal(was_19945, ({ 0.0; undefined; })) && less(get(H7_19871, NM(1307), SITE(20698)), Value(0.0), 1))) {
(void)({ Value t32106 = get(H7_19871, NM(669), SITE(20700)); Value t32107 = get(r4_19932, NM(1283), SITE(20701)); ({ const double t32105 = ({ double t32104 = (num(flow2_19944) - num(was_19945)); (t32104 / num(get(H7_19871, NM(1307), SITE(20699)))); }); put(t32106, t32107, Value(t32105)); t32105; }); });
}
(void)({ Value t32109 = get(H7_19871, NM(617), SITE(20702)); ({ const Value t32108 = flow2_19944; put(t32109, get(r4_19932, NM(1283), SITE(20703)), t32108); t32108; }); });
if (!less(Value(({ double t32112 = (num(({ const Value t32111 = ({ Value t32110 = get(H7_19871, NM(669), SITE(20704)); element(t32110, get(r4_19932, NM(1283), SITE(20705))); }); !t32111.none() ? t32111 : Value(0.0); })) * m3_19940); (t32112 * G.IDLE2_2329); })), w_19861, 1)) {
(void)({ const bool t32113 = true; set(out10_19937, NM(1306), Value(t32113), SITE(20706)); t32113; });
}
}
}
double more8_19946 = (2.0 + std::ceil((((((num(element(get(r4_19932, NM(4), SITE(20707)), 1.0)) * m3_19940) * 1.1) + soon2_19883) / m3_19940) / num(gap3_19941)))); double i0_19947 = (std::floor(((num(flow2_19944) - ((num(carX_19870) - num(get(box11_19859, NM(7), SITE(20708)))) / m3_19940)) / num(gap3_19941))) - more8_19946); double i1_19948 = (std::ceil((num(add(flow2_19944, Value(((num(right2_19860) - num(carX_19870)) / m3_19940)))) / num(gap3_19941))) + more8_19946);
Value wait_19949 = null;
{ double i_19950 = i0_19947;
for (; (i_19950 <= i1_19948); (i_19950 = (i_19950 + 1.0))) {
{
double I2_19951 = ({ double t32115 = i_19950; (t32115 + (num(get(N8_19935, NM(126), SITE(20709))) * 7919.0)); }); Value h4_19952 = Value(function(w1991, "h4", 1, {H7_19871, r4_19932, Value(I2_19951)}, 2)); double die2_19953 = ({ Value t32117 = f1991(Value(0.0), H7_19871, r4_19932, I2_19951); (num(t32117) / num(({ const Value t32116 = get(r4_19932, NM(87), SITE(20710)); truthy(t32116) ? t32116 : Value(1.0); }))); });
if ((die2_19953 > 1.0)) {
continue;
}
double id_19954 = ((num(get(r4_19932, NM(1283), SITE(20711))) * 1000000.0) + Jmod((Jmod(I2_19951, 100000.0) + 100000.0), 100000.0)); Value u_19955 = f1991(Value(2.0), H7_19871, r4_19932, I2_19951); Value was__19956 = ({ const Value t32118 = H7_19871; ({ const Value t32119[] = {Value(id_19954)}; invoke(t32118, NM(1308), SITE(20712), t32119, uint32_t(1)); }); });
Value k_19957 = Value(0.0);
if (equal(get(r4_19932, NM(83), SITE(20713)), TX(1797))) {
(void)(k_19957 = (truthy(({ const Value t32125 = was__19956; !truthy(t32125) ? t32125 : ({ const bool t32124 = less(get(was__19956, NM(296), SITE(20717)), Value(0.0), 1); t32124 ? Value(t32124) : get(was__19956, NM(761), SITE(20718)); }); })) ? get(was__19956, NM(717), SITE(20714)) : ({ Value t32123 = ({ const Value t32120[] = {({ Value t32121 = get(H7_19871, NM(492), SITE(20715)); add(t32121, get(r4_19932, NM(1283), SITE(20716))); }), Value(I2_19951)}; call(G.buildOf_2318, undefined, t32120, uint32_t(2)); }); f1989(t32123, add(carX_19870, Value(((({ double t32122 = (i_19950 * num(gap3_19941)); (t32122 + (((num(f1991(Value(1.0), H7_19871, r4_19932, I2_19951)) - 0.5) * num(gap3_19941)) * 0.42)); }) - num(flow2_19944)) * m3_19940))), Value(id_19954), H7_19871); })));
}
Value B14_19958 = ({ Value t32126 = G.BUILD_2316; element(t32126, k_19957); }); Value W_2_19959 = ({ const Value t32127 = get(B14_19958, NM(4), SITE(20719)); truthy(t32127) ? t32127 : get(r4_19932, NM(4), SITE(20720)); }); Value ww_19960 = (equal(get(r4_19932, NM(83), SITE(20724)), TX(1801)) ? Value(({ Value t32129 = element(get(r4_19932, NM(4), SITE(20721)), 0.0); (num(t32129) / (1.0 - (num(u_19955) * (1.0 - ({ Value t32128 = element(get(r4_19932, NM(4), SITE(20722)), 0.0); (num(t32128) / num(element(get(r4_19932, NM(4), SITE(20723)), 1.0))); }))))); })) : ({ const Value t32130[] = {element(W_2_19959, 0.0), element(W_2_19959, 1.0), Value(Jpow(num(u_19955), 1.5))}; call(G.mix3_265, undefined, t32130, uint32_t(3)); })); Value hh_19961 = (equal(get(r4_19932, NM(83), SITE(20730)), TX(1801)) ? Value(({ Value t32132 = get(r4_19932, NM(140), SITE(20725)); (num(t32132) * num(({ const Value t32131[] = {Value(0.78), Value(1.16), f1991(Value(3.0), H7_19871, r4_19932, I2_19951)}; call(G.mix3_265, undefined, t32131, uint32_t(3)); }))); })) : (truthy(get(B14_19958, NM(226), SITE(20729))) ? Value((num(({ const Value t32133[] = {element(get(B14_19958, NM(226), SITE(20726)), 0.0), element(get(B14_19958, NM(226), SITE(20727)), 1.0), f1991(Value(3.0), H7_19871, r4_19932, I2_19951)}; call(G.mix3_265, undefined, t32133, uint32_t(3)); })) / num(ww_19960))) : get(r4_19932, NM(140), SITE(20728)))); Value kin5_19962 = f1979(get(H7_19871, NM(492), SITE(20731)), r4_19932, I2_19951, ww_19960, B14_19958); Value at19_19963 = ({ double t32135 = ({ double t32134 = (i_19950 * num(gap3_19941)); (t32134 + (((num(f1991(Value(1.0), H7_19871, r4_19932, I2_19951)) - 0.5) * num(gap3_19941)) * 0.42)); }); add(Value(t32135), (truthy(was__19956) ? get(was__19956, NM(442), SITE(20732)) : Value(0.0))); }); Value X_19964 = add(carX_19870, Value(((num(at19_19963) - num(flow2_19944)) * m3_19940))); double half6_19965 = ((num(ww_19960) * m3_19940) / 2.0); double R6_19966 = ({ double t32136 = (num(get(kin5_19962, NM(214), SITE(20733))) * m3_19940); (t32136 + (std::fabs((num(X_19964) - num(carX_19870))) * 0.3)); });
if ((({ Value t32137 = add(X_19964, Value(R6_19966)); less(t32137, Value((num(get(box11_19859, NM(7), SITE(20734))) - soon2_19883)), 0); }) || ({ double t32138 = (num(X_19964) - R6_19966); less(Value(t32138), add(right2_19860, Value(soon2_19883)), 1); }))) {
continue;
}
Value want_19967 = ({ const Value t32139[] = {Value((((num(am_19938) * 1.12) - die2_19953) / 0.16))}; call(G.clamp4_264, undefined, t32139, uint32_t(1)); });
if (equal(get(r4_19932, NM(83), SITE(20735)), TX(1797))) {
{
double free4_19971 = 1.0;
for (Walk t32140(({ const Value t32141 = first4_19934; truthy(t32141) ? t32141 : Value(array()); })); t32140.next();) { Value q3_19972 = t32140.now();
(void)(free4_19971 = ({ double t32145 = free4_19971; (t32145 * (1.0 - std::exp((-Jpow(({ double t32144 = (num(X_19964) - num(get(q3_19972, NM(477), SITE(20736)))); (t32144 / ({ double t32143 = (({ Value t32142 = get(q3_19972, NM(1295), SITE(20737)); (num(t32142) * num(get(q3_19972, NM(302), SITE(20738)))); }) * 0.78); (t32143 + ((num(ww_19960) * m3_19940) * 0.6)); })); }), 6.0))))); }));
}
(void)(want_19967 = Value(({ Value t32147 = want_19967; (num(t32147) * num(({ const Value t32146[] = {Value(free4_19971), Value(0.4), Value(0.9)}; call(G.ease_267, undefined, t32146, uint32_t(3)); }))); })));
}
} else {
(void)(want_19967 = Value(({ Value t32148 = want_19967; (num(t32148) * f1986(X_19964, z_19939, get(r4_19932, NM(83), SITE(20739)), calm2_19888, stay_19877)); })));
}
if ((less(want_19967, Value(0.0), 2) && !truthy(({ const Value t32149 = get(H7_19871, NM(1309), SITE(20740)); ({ const Value t32150[] = {Value(id_19954)}; invoke(t32149, NM(84), SITE(20741), t32150, uint32_t(1)); }); })))) {
continue;
}
Value q2_19968 = ({ const Value t32151 = H7_19871; ({ const Value t32152[] = {Value(id_19954)}; invoke(t32151, NM(1310), SITE(20742), t32152, uint32_t(1)); }); }); Value e_19969 = made(SHAPE(388), {q2_19968, Value(id_19954), Value(I2_19951), X_19964, ww_19960, hh_19961, Value(m3_19940), z_19939, Value(half6_19965), kin5_19962, h4_19952});
(void)({ const Value t32153 = k_19957; set(q2_19968, NM(717), t32153, SITE(20743)); t32153; });
if (truthy(({ const Value t32154 = H7_19871; ({ const Value t32155[] = {q2_19968, get(r4_19932, NM(83), SITE(20744)), want_19967, ({ const Value t32157 = get(out10_19937, NM(446), SITE(20745)); !truthy(t32157) ? t32157 : Value(({ double t32156 = (num(X_19964) - half6_19965); f1987(t32156, add(X_19964, Value(half6_19965)), stay_19877, carX_19870, half0_19891, box11_19859, right2_19860); })); }), Value(swift_19890), get(out10_19937, NM(1306), SITE(20746)), ({ const Value t32159 = get(out10_19937, NM(446), SITE(20747)); !truthy(t32159) ? t32159 : Value(({ double t32158 = (num(X_19964) - R6_19966); f1987(t32158, add(X_19964, Value(R6_19966)), stay_19877, carX_19870, half0_19891, box11_19859, right2_19860); })); })}; invoke(t32154, NM(1311), SITE(20748), t32155, uint32_t(7)); }); }))) {
{
if ((!truthy(wait_19949) || ({ Value t32160 = get(e_19969, NM(477), SITE(20749)); less(t32160, get(wait_19949, NM(477), SITE(20750)), 1); }))) {
(void)(wait_19949 = e_19969);
}
}
}
if (less(get(q2_19968, NM(296), SITE(20751)), Value(0.0), 1)) {
{
(void)({ const bool t32161 = false; set(q2_19968, NM(761), Value(t32161), SITE(20752)); t32161; });
(void)({ Value t32163 = get(H7_19871, NM(1015), SITE(20754)); Value t32164 = get(r4_19932, NM(1283), SITE(20755)); ({ const Value t32162 = get(H7_19871, NM(639), SITE(20753)); put(t32163, t32164, t32162); t32162; }); });
(void)({ const Value t32165 = l_19936; ({ const Value t32166[] = {e_19969}; invoke(t32165, NM(2), SITE(20756), t32166, uint32_t(1)); }); });
if (equal(get(r4_19932, NM(83), SITE(20757)), TX(1797))) {
(void)({ const Value t32167 = get(H7_19871, NM(1290), SITE(20758)); ({ const Value t32168[] = {listed({X_19964, Value(id_19954), k_19957})}; invoke(t32167, NM(2), SITE(20759), t32168, uint32_t(1)); }); });
}
}
}
}
} }
if (truthy(wait_19949)) {
{
Value e_19973 = wait_19949; Value X_19974 = add(add(right2_19860, get(e_19973, NM(295), SITE(20760))), Value(1.0));
Value k_19975 = (equal(get(r4_19932, NM(83), SITE(20764)), TX(1797)) ? ({ Value t32169 = get(get(e_19973, NM(806), SITE(20761)), NM(717), SITE(20762)); f1989(t32169, X_19974, get(e_19973, NM(80), SITE(20763)), H7_19871); }) : Value(0.0));
if (!equal(k_19975, get(get(e_19973, NM(806), SITE(20765)), NM(717), SITE(20766)))) {
{
(void)({ const Value t32170 = k_19975; set(get(e_19973, NM(806), SITE(20767)), NM(717), t32170, SITE(20768)); t32170; });
(void)({ const bool t32171 = true; set(get(e_19973, NM(806), SITE(20769)), NM(761), Value(t32171), SITE(20770)); t32171; });
}
} else {
if (!truthy(({ const Value t32172 = l_19936; ({ const Value t32173[] = {Value(function(w1992, "", 1, {X_19974, gap3_19941, Value(m3_19940)}, 2))}; invoke(t32172, NM(73), SITE(20771), t32173, uint32_t(1)); }); }))) {
{
if (equal(get(r4_19932, NM(83), SITE(20772)), TX(1797))) {
(void)({ const Value t32174 = get(H7_19871, NM(1290), SITE(20773)); ({ const Value t32175[] = {listed({X_19974, get(e_19973, NM(80), SITE(20774)), k_19975})}; invoke(t32174, NM(2), SITE(20775), t32175, uint32_t(1)); }); });
}
(void)({ const Value t32176 = get(e_19973, NM(806), SITE(20776)); const Value t32178 = get(t32176, NM(442), SITE(20777)); const Value t32179 = add(t32178, Value(((num(X_19974) - num(get(e_19973, NM(477), SITE(20778)))) / m3_19940))); set(t32176, NM(442), t32179, SITE(20779)); t32179; });
(void)({ const double t32180 = 1.0; set(get(e_19973, NM(806), SITE(20780)), NM(296), Value(t32180), SITE(20781)); t32180; });
(void)({ const double t32181 = 1.0; set(get(e_19973, NM(806), SITE(20782)), NM(116), Value(t32181), SITE(20783)); t32181; });
(void)({ const Value t32182 = X_19974; set(e_19973, NM(477), t32182, SITE(20784)); t32182; });
(void)({ Value t32184 = get(H7_19871, NM(1015), SITE(20786)); Value t32185 = get(r4_19932, NM(1283), SITE(20787)); ({ const Value t32183 = get(H7_19871, NM(639), SITE(20785)); put(t32184, t32185, t32183); t32183; }); });
(void)({ const Value t32186 = l_19936; ({ const Value t32187[] = {e_19973}; invoke(t32186, NM(2), SITE(20788), t32187, uint32_t(1)); }); });
}
}
}
}
}
return out10_19937;
}
// farCrop 78828
Value f2062(Value w_20525, Value X_20526, Value n3_20527, Value Z7_20528, Value side8_20529) { Globals& G = *now_; 
Value T6_20530 = ({ Value t33201 = G.SOWN_2502; element(t33201, get(get(w_20525, NM(104), SITE(21411)), NM(80), SITE(21412))); });
if (truthy(({ const Value t33204 = ({ const Value t33203 = ({ const bool t33202 = !truthy(T6_20530); t33202 ? Value(t33202) : get(w_20525, NM(482), SITE(21413)); }); truthy(t33203) ? t33203 : Value(less(Z7_20528, Value(900.0), 1)); }); truthy(t33204) ? t33204 : Value(less(Z7_20528, Value(150.0), 0)); }))) {
return null;
}
double W9_20531 = ((num(Z7_20528) * 0.5) + 90.0); double i_20532 = std::floor((num(X_20526) / W9_20531)); double k_20533 = (i_20532 + (less(side8_20529, Value(0.0), 1) ? G.OTHER_2504 : 0.0)); double l_20534 = (i_20532 * W9_20531); double r4_20535 = (l_20534 + (W9_20531 * (0.84 + (0.14 * num(({ const Value t33205[] = {get(w_20525, NM(492), SITE(21414)), add(Value(1841.0), n3_20527), Value(k_20533)}; call(G.hash_268, undefined, t33205, uint32_t(3)); }))))));
if ((less(X_20526, Value(r4_20535), 1) || less(({ const Value t33206[] = {get(w_20525, NM(492), SITE(21415)), add(Value(1842.0), n3_20527), Value(k_20533)}; call(G.hash_268, undefined, t33206, uint32_t(3)); }), Value(0.74), 1))) {
return null;
}
double mid6_20536 = ((l_20534 + r4_20535) / 2.0);
for (Keys t33207(T6_20530); t33207.next();) { Value f3_20537 = t33207.now();
if (less(({ const Value t33208 = w_20525; ({ const Value t33209[] = {Value(mid6_20536), Value(function(w2063, "", 1, {f3_20537}, 2))}; invoke(t33208, NM(267), SITE(21416), t33209, uint32_t(2)); }); }), Value(0.8), 1)) {
return made(SHAPE(409), {element(T6_20530, f3_20537), Value(l_20534), Value(r4_20535), Value(k_20533), ({ const Value t33210[] = {get(w_20525, NM(492), SITE(21417)), add(Value(1843.0), n3_20527), Value(k_20533)}; call(G.hash_268, undefined, t33210, uint32_t(3)); })});
}
}
return null;
}
// function 79883
Value w2145(const Call& c) { (void)c;   const Value z_21130 = c.fn->held_()[0]; const Value noise4_21098 = c.fn->held_()[1]; const Value sd_21102 = c.fn->held_()[2];  Value X_21131 = c[0]; 
return Value(({ double t34263 = (num(z_21130) - 0.2); (t34263 - (0.1 * num(({ const Value t34262[] = {sd_21102, Value((1754.0 + double(i32(num(z_21130)) | i32(0.0)))), Value((num(X_21131) / 5.0))}; call(noise4_21098, undefined, t34262, uint32_t(3)); })))); }));
}
// function 79998
Value w2168(const Call& c) { (void)c;     Value q2_21264 = c[0]; 
return Value(less(get(q2_21264, NM(452), SITE(22193)), Value(0.5), 2));
}
// mistOf 81009
Value f2247(Value K2_21842) { Globals& G = *now_; 
const Value t35519 = K2_21842; needObject(t35519); Value L5_21843 = get(t35519, NM(207), SITE(22601)); Value here3_21844 = get(t35519, NM(501), SITE(22602)); Value world_21845 = get(t35519, NM(500), SITE(22603)); Value st6_21846 = get(t35519, NM(268), SITE(22604)); double die2_21847 = ((num(({ const Value t35520[] = {get(world_21845, NM(492), SITE(22605)), Value(887.0), Value(((num(get(st6_21846, NM(174), SITE(22606))) / 24.0) + 0.3))}; call(G.noise_269, undefined, t35520, uint32_t(3)); })) * 0.5) + 0.5); double still13_21848 = (1.0 - num(({ const Value t35521[] = {Value(std::fabs(num(({ const Value t35522 = get(here3_21844, NM(578), SITE(22607)); truthy(t35522) ? t35522 : Value(0.0); })))), Value(5.0), Value(11.0)}; call(G.ease_267, undefined, t35521, uint32_t(3)); }))); double dawn_21849 = ({ Value t35525 = ({ const Value t35523[] = {get(L5_21843, NM(605), SITE(22608)), Value((-12.0)), Value((-3.0))}; call(G.ease_267, undefined, t35523, uint32_t(3)); }); (num(t35525) * (1.0 - num(({ const Value t35524[] = {get(L5_21843, NM(605), SITE(22609)), Value(4.0), Value(11.0)}; call(G.ease_267, undefined, t35524, uint32_t(3)); })))); });
return ({ const Value t35526[] = {Value(({ double t35537 = ({ double t35535 = ({ double t35533 = ({ double t35531 = (({ double t35530 = (dawn_21849 * num(({ const Value t35527[] = {Value(0.2), Value(1.0), ({ const Value t35528[] = {Value((-num(get(L5_21843, NM(295), SITE(22610))))), Value((-0.3)), Value(0.3)}; call(G.ease_267, undefined, t35528, uint32_t(3)); })}; call(G.mix3_265, undefined, t35527, uint32_t(3)); }))); (t35530 * (1.0 - (0.7 * num(({ const Value t35529[] = {get(here3_21844, NM(533), SITE(22611)), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t35529, uint32_t(3)); }))))); }) * still13_21848); (t35531 * (1.0 - num(get(here3_21844, NM(489), SITE(22612))))); }); (t35533 * (1.0 - num(({ const Value t35532 = get(here3_21844, NM(534), SITE(22613)); truthy(t35532) ? t35532 : Value(0.0); })))); }); (t35535 * num(({ const Value t35534[] = {Value((die2_21847 + (0.35 * num(get(here3_21844, NM(754), SITE(22614)))))), Value(0.12), Value(0.62)}; call(G.ease_267, undefined, t35534, uint32_t(3)); }))); }); (t35537 * (truthy(get(({ Value t35536 = get(K2_21842, NM(646), SITE(22615)); element(t35536, get(here3_21844, NM(650), SITE(22616))); }), NM(744), SITE(22617))) ? 0.1 : 1.0)); }))}; call(G.clamp4_264, undefined, t35526, uint32_t(1)); });
}
// function 82440
Value w2281(const Call& c) { (void)c;   const double X_22488 = num(c.fn->held_()[0]);  Value i_22494 = c[0]; 
return Value((((equal(get(i_22494, NM(83), SITE(24124)), TX(61)) || equal(get(i_22494, NM(83), SITE(24125)), TX(495))) && (X_22488 > (num(get(i_22494, NM(103), SITE(24126))) - 5.0))) && less(Value(X_22488), add(get(i_22494, NM(101), SITE(24127)), Value(5.0)), 0)));
}
// grow3 83874
Value f2384(Value i_23272, Value world_22024, Value n3_23254, Value slot_23256, Value z_23255, Box* RG_22036, bool close3_23261, Box* land2_22040, Box* blocked_22180, Box* tunnels_22176, Box* stations_22177) { Globals& G = *now_; 
Value r4_23273 = ({ const Value t39455[] = {get(world_22024, NM(492), SITE(25081)), add(Value(500.0), n3_23254), i_23272}; call(G.hash_268, undefined, t39455, uint32_t(3)); }); double X_23274 = (num(add(i_23272, Value((0.8 * num(({ const Value t39456[] = {get(world_22024, NM(492), SITE(25082)), add(Value(520.0), n3_23254), i_23272}; call(G.hash_268, undefined, t39456, uint32_t(3)); })))))) * num(slot_23256)); double grove_23275 = ({ double t39459 = (num(({ const Value t39457[] = {get(world_22024, NM(492), SITE(25083)), Value(540.0), Value(((X_23274 / 420.0) + (num(n3_23254) * 7.3)))}; call(G.noise_269, undefined, t39457, uint32_t(3)); })) * 0.5); (t39459 + (num(({ const Value t39458[] = {get(world_22024, NM(492), SITE(25084)), Value(541.0), Value(((X_23274 / 90.0) + (num(n3_23254) * 3.1)))}; call(G.noise_269, undefined, t39458, uint32_t(3)); })) * 0.3)); });
if (less(r4_23273, Value(0.99), 1)) {
return null;
}
bool deep5_23276 = (less(z_23255, Value(300.0), 0) && ({ double t39460 = (num(z_23255) - 36.0); less(Value(t39460), f833(world_22024, Value(X_23274), Value((-1.0))), 1); })); const Value t39463 = listOf(({ const Value t39461 = world_22024; ({ const Value t39462[] = {Value(X_23274)}; invoke(t39461, NM(684), SITE(25085), t39462, uint32_t(1)); }); })); Value ka_23277 = element(t39463, 0.0); Value kb_23278 = element(t39463, 1.0); Value t_23279 = element(t39463, 2.0); Value mixd_23280 = (truthy(({ const Value t39465 = get(element(RG_22036->v, ka_23277), NM(744), SITE(25086)); truthy(t39465) ? t39465 : get(element(RG_22036->v, kb_23278), NM(744), SITE(25087)); })) ? Value((num(({ const Value t39464[] = {t_23279, Value(0.35), Value(0.5)}; call(G.ease_267, undefined, t39464, uint32_t(3)); })) * 0.5)) : t_23279); Value kind3_23281 = (less(({ const Value t39466[] = {get(world_22024, NM(492), SITE(25088)), add(Value(560.0), n3_23254), i_23272}; call(G.hash_268, undefined, t39466, uint32_t(3)); }), mixd_23280, 0) ? kb_23278 : ka_23277);
Value lush_23282 = ({ const bool t39467 = (equal(get(get(world_22024, NM(104), SITE(25089)), NM(80), SITE(25090)), TX(493)) && less(z_23255, Value(700.0), 0)); !t39467 ? Value(t39467) : f2375(X_23274, z_23255, land2_22040); });
Value p_23283 = ({ const Value t39468[] = {get(element(RG_22036->v, ka_23277), NM(552), SITE(25091)), get(element(RG_22036->v, kb_23278), NM(552), SITE(25092)), t_23279}; call(G.mix3_265, undefined, t39468, uint32_t(3)); });
(void)(p_23283 = Value(({ Value t39473 = ({ const Value t39469[] = {({ Value t39470 = p_23283; add(t39470, Value((grove_23275 * (truthy(get(element(RG_22036->v, kind3_23281), NM(744), SITE(25093))) ? 0.25 : (less(p_23283, Value(0.5), 0) ? 0.9 : 0.75))))); })}; call(G.clamp4_264, undefined, t39469, uint32_t(1)); }); (num(t39473) * (close3_23261 ? (less(z_23255, Value(60.0), 0) ? 0.4 : (0.62 + (0.38 * num(({ const Value t39471 = get(element(RG_22036->v, kind3_23281), NM(1106), SITE(25094)); truthy(t39471) ? t39471 : Value(0.0); }))))) : (truthy(({ const bool t39472 = less(z_23255, Value(200.0), 1); !t39472 ? Value(t39472) : get(element(RG_22036->v, kind3_23281), NM(1545), SITE(25095)); })) ? 0.55 : 1.0))); })));
if (truthy(({ const bool t39474 = deep5_23276; t39474 ? Value(t39474) : lush_23282; }))) {
(void)(p_23283 = Value(0.97));
}
Value wide4_23284 = ({ const Value t39475 = land2_22040->v; ({ const Value t39476[] = {Value(X_23274), z_23255}; invoke(t39475, NM(137), SITE(25096), t39476, uint32_t(2)); }); });
if (less(r4_23273, Value(({ Value t39477 = p_23283; (num(t39477) * num(((deep5_23276 && less(wide4_23284, Value(0.4), 1)) ? Value(1.0) : wide4_23284))); })), 1)) {
return null;
}
if (truthy(({ const Value t39481 = ({ const bool t39480 = less(z_23255, add(f2615(Value(X_23274), world_22024), Value(3.0)), 0); t39480 ? Value(t39480) : ({ const Value t39478 = get(land2_22040->v, NM(615), SITE(25097)); ({ const Value t39479[] = {Value(X_23274), z_23255}; invoke(t39478, NM(754), SITE(25098), t39479, uint32_t(2)); }); }); }); truthy(t39481) ? t39481 : f2373(X_23274, z_23255, land2_22040); }))) {
return null;
}
Value high4_23285 = Value(false);
Value H7_23286 = element(({ const Value t39482 = land2_22040->v; ({ const Value t39483[] = {Value(X_23274), z_23255, add(Value(700.0), n3_23254)}; invoke(t39482, NM(42), SITE(25099), t39483, uint32_t(3)); }); }), 0.0);
if (truthy(({ const Value t39502 = ({ const Value t39496 = ({ const Value t39493 = ({ const Value t39485 = ({ const Value t39484 = get(element(RG_22036->v, ka_23277), NM(724), SITE(25100)); truthy(t39484) ? t39484 : get(element(RG_22036->v, kb_23278), NM(724), SITE(25101)); }); !truthy(t39485) ? t39485 : Value(less(H7_23286, Value((truthy(get(element(RG_22036->v, kind3_23281), NM(1408), SITE(25102))) ? 0.8 : 4.0)), 0)); }); truthy(t39493) ? t39493 : ({ const Value t39492 = ({ Value t39487; t39487 = ({ const Value t39489 = ({ const Value t39488 = get(element(RG_22036->v, ka_23277), NM(701), SITE(25103)); truthy(t39488) ? t39488 : get(element(RG_22036->v, kb_23278), NM(701), SITE(25104)); }); if (t39489.none()) goto L39486; get(t39489, NM(702), SITE(25105)); }); L39486: t39487; }); !truthy(t39492) ? t39492 : Value(less(H7_23286, ({ Value t39491 = get(({ const Value t39490 = get(element(RG_22036->v, ka_23277), NM(701), SITE(25106)); truthy(t39490) ? t39490 : get(element(RG_22036->v, kb_23278), NM(701), SITE(25107)); }), NM(702), SITE(25108)); add(t39491, Value((truthy(get(element(RG_22036->v, kind3_23281), NM(1408), SITE(25109))) ? 0.6 : 1.0))); }), 0)); }); }); truthy(t39496) ? t39496 : ({ const Value t39495 = ({ const Value t39494 = get(element(RG_22036->v, kind3_23281), NM(530), SITE(25110)); !truthy(t39494) ? t39494 : Value(less(z_23255, element(get(element(RG_22036->v, kind3_23281), NM(530), SITE(25111)), 0.0), 3)); }); !truthy(t39495) ? t39495 : Value(less(z_23255, element(get(element(RG_22036->v, kind3_23281), NM(530), SITE(25112)), 1.0), 2)); }); }); truthy(t39502) ? t39502 : ({ const Value t39501 = ({ const Value t39499 = get(element(RG_22036->v, kind3_23281), NM(1546), SITE(25113)); !truthy(t39499) ? t39499 : Value(less(H7_23286, ({ Value t39498 = get(element(RG_22036->v, kind3_23281), NM(1546), SITE(25114)); add(t39498, Value((90.0 * num(({ const Value t39497[] = {get(world_22024, NM(492), SITE(25115)), Value(546.0), Value((X_23274 / 260.0))}; call(G.noise_269, undefined, t39497, uint32_t(3)); }))))); }), 1)); }); !truthy(t39501) ? t39501 : Value(!truthy((high4_23285 = ({ const Value t39500 = get(element(RG_22036->v, kind3_23281), NM(1547), SITE(25116)); !truthy(t39500) ? t39500 : Value(less(r4_23273, Value(0.22), 0)); })))); }); }))) {
return null;
}
if ((((!truthy(high4_23285) && !truthy(get(element(RG_22036->v, kind3_23281), NM(1546), SITE(25117)))) && less(H7_23286, Value(1850.0), 1)) && ({ Value t39505 = ({ const Value t39503[] = {get(world_22024, NM(492), SITE(25118)), Value(581.0), i_23272}; call(G.hash_268, undefined, t39503, uint32_t(3)); }); less(t39505, ({ const Value t39504[] = {H7_23286, Value(1800.0), Value(2150.0)}; call(G.ease_267, undefined, t39504, uint32_t(3)); }), 0); }))) {
return null;
}
if (((less(({ const Value t39506 = land2_22040->v; ({ const Value t39507[] = {Value(X_23274), z_23255}; invoke(t39506, NM(599), SITE(25119), t39507, uint32_t(2)); }); }), Value(3.0), 1) && less(z_23255, Value(300.0), 0)) && !truthy(lush_23282))) {
return null;
}
if (truthy(({ const bool t39509 = less(z_23255, Value(62.0), 0); !t39509 ? Value(t39509) : ({ const Value t39508 = get(element(RG_22036->v, ka_23277), NM(487), SITE(25120)); truthy(t39508) ? t39508 : get(element(RG_22036->v, kb_23278), NM(487), SITE(25121)); }); }))) {
return null;
}
if (truthy(({ const bool t39513 = less(z_23255, Value(130.0), 0); !t39513 ? Value(t39513) : ({ const bool t39512 = f2628(Value(X_23274), tunnels_22176, stations_22177); t39512 ? Value(t39512) : lengthOf(({ const Value t39510 = world_22024; ({ const Value t39511[] = {Value((X_23274 - 6.0)), Value((X_23274 + 6.0)), TX(644)}; invoke(t39510, NM(100), SITE(25122), t39511, uint32_t(3)); }); }), SITE(25123)); }); }))) {
return null;
}
Value name3_23287 = (truthy(high4_23285) ? listed({TX(542), Value(0.6), Value(2.4)}) : (truthy(lush_23282) ? (less(({ const Value t39514[] = {get(world_22024, NM(492), SITE(25124)), add(Value(585.0), n3_23254), i_23272}; call(G.hash_268, undefined, t39514, uint32_t(3)); }), Value(0.55), 0) ? listed({TX(1980), Value(7.0), Value(12.0)}) : listed({TX(1981), Value(8.0), Value(13.0)})) : ({ const Value t39515 = element(RG_22036->v, kind3_23281); ({ const Value t39516[] = {Value((num(({ const Value t39517[] = {get(world_22024, NM(492), SITE(25125)), add(Value(585.0), n3_23254), i_23272}; call(G.hash_268, undefined, t39517, uint32_t(3)); })) * (deep5_23276 ? 0.8 : 1.0))), (truthy(get(element(RG_22036->v, kind3_23281), NM(744), SITE(25127))) ? ({ const Value t39518[] = {get(world_22024, NM(492), SITE(25126)), Value(545.0), Value((X_23274 / 70000.0))}; call(G.noise_269, undefined, t39518, uint32_t(3)); }) : Value(0.0)), H7_23286}; invoke(t39515, NM(1105), SITE(25128), t39516, uint32_t(3)); }); }))); const Value t39519 = listOf(name3_23287); Value name_23288 = element(t39519, 0.0); Value lo_23289 = element(t39519, 1.0); Value hi__23290 = element(t39519, 2.0);
return made(SHAPE(470), {Value(X_23274), H7_23286, name_23288, Value(({ double t39524 = ({ Value t39523 = ({ const Value t39520[] = {lo_23289, hi__23290, ({ const Value t39521[] = {get(world_22024, NM(492), SITE(25129)), Value(595.0), i_23272}; call(G.hash_268, undefined, t39521, uint32_t(3)); })}; call(G.mix3_265, undefined, t39520, uint32_t(3)); }); (num(t39523) * ((close3_23261 && !truthy(({ const bool t39522 = deep5_23276; !t39522 ? Value(t39522) : get(element(RG_22036->v, kind3_23281), NM(1109), SITE(25130)); }))) ? 0.72 : 1.0)); }); (t39524 * ((less(H7_23286, Value(1500.0), 1) && !equal(name_23288, TX(542))) ? 0.7 : 1.0)); })), Value(((deep5_23276 && less(n3_23254, Value((num(lengthOf(G.Z3_2624, SITE(25131))) - 1.0)), 0)) && ({ double t39526 = (num(({ Value t39525 = G.Z3_2624; element(t39525, add(n3_23254, Value(1.0))); })) - 38.0); less(Value(t39526), f833(world_22024, Value(X_23274), Value((-1.0))), 1); }))), ({ const Value t39527[] = {get(world_22024, NM(492), SITE(25132)), Value(590.0), i_23272}; call(G.hash_268, undefined, t39527, uint32_t(3)); }), Value(double(i32((num(({ const Value t39528[] = {get(world_22024, NM(492), SITE(25133)), Value(596.0), i_23272}; call(G.hash_268, undefined, t39528, uint32_t(3)); })) * 3.0)) | i32(0.0))), Value(0.0), H7_23286});
}
Value w2384(const Call& c) { (void)c; const Value world_22024 = c.fn->held_()[0]; const Value n3_23254 = c.fn->held_()[1]; const Value slot_23256 = c.fn->held_()[2]; const Value z_23255 = c.fn->held_()[3]; Box* RG_22036 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const bool close3_23261 = truthy(c.fn->held_()[5]); Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* blocked_22180 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* tunnels_22176 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stations_22177 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f2384(c[0], world_22024, n3_23254, slot_23256, z_23255, RG_22036, close3_23261, land2_22040, blocked_22180, tunnels_22176, stations_22177)); }
// function 83994
Value w2390(const Call& c) { Globals& G = *now_; (void)c;   const Value l_23316 = c.fn->held_()[0]; Box* WX_22081 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_23317 = c.fn->held_()[2]; Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double blur3_23260 = num(c.fn->held_()[4]);  Value i_23345 = c[0]; 
if (truthy(get(element(l_23316, i_23345), NM(53), SITE(25146)))) {
{
if (truthy(WX_22081->v)) {
(void)(G.BEND_2670 = ({ const Value t39551 = WX_22081->v; ({ const Value t39552[] = {element(l_23316, add(i_23345, Value(1.0))), element(l_23316, add(i_23345, Value(4.0))), name_23317}; invoke(t39551, NM(708), SITE(25147), t39552, uint32_t(3)); }); }));
}
for (Walk t39553(get(element(l_23316, i_23345), NM(53), SITE(25148))); t39553.next();) { Value q2_23346 = t39553.now();
(void)({ const Value t39554[] = {c2_22022->v, q2_23346, element(l_23316, add(i_23345, Value(1.0))), element(l_23316, add(i_23345, Value(2.0))), element(l_23316, add(i_23345, Value(3.0))), Value((1.0 + (blur3_23260 / ((num(element(l_23316, add(i_23345, Value(3.0)))) * 0.5) + 4.0))))}; call(G.poly_2672, undefined, t39554, uint32_t(6)); });
}
}
}
return undefined;
}
// function 85490
Value w2492(const Call& c) { (void)c;     Value t_24057 = c[0]; 
return Value(!truthy(get(t_24057, NM(102), SITE(26307))));
}
// at19 86385
Value f2566(Value X_24606, Value u_24607, Box* PX_22058, double z_24466, Box* PY_22059, double m3_24467, Box* carX_22053, Box* s2_22045, Box* f3_22043, Box* dz_22035, Value world_22024, Box* yh_22055, Box* H0_22052) { 
return listed({f2571(X_24606, Value(z_24466), carX_22053, s2_22045, f3_22043, dz_22035), Value(({ double t43048 = f2572(Value(f2562(X_24606, world_22024)), Value(z_24466), yh_22055, H0_22052, f3_22043, dz_22035); (t43048 - (num(u_24607) * m3_24467)); }))});
}
// function 82492
Value w2621(const Call& c) { (void)c;   const Value X_24815 = c.fn->held_()[0];  Value i_24821 = c[0]; 
return Value((((equal(get(i_24821, NM(83), SITE(27358)), TX(492)) && !truthy(get(i_24821, NM(484), SITE(27359)))) && less(X_24815, get(i_24821, NM(103), SITE(27360)), 1)) && less(X_24815, get(i_24821, NM(101), SITE(27361)), 0)));
}
// key7 86622
double f2712(Value q2_25278) { 
return ({ double t43951 = (Jround(num(get(q2_25278, NM(103), SITE(27866)))) * 10.0); (t43951 + std::floor(num(get(q2_25278, NM(126), SITE(27867))))); });
}
// function 87770
Value w2727(const Call& c) { (void)c;     Value p_25346 = c[0]; 
return element(p_25346, 0.0);
}
// function 90014
Value w2777(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_25622 = c.fn->held_()[0]; const Value S44_25635 = c.fn->held_()[1]; const Value x02_25619 = c.fn->held_()[2]; const Value SP_25620 = c.fn->held_()[3]; const Value Y_25621 = c.fn->held_()[4]; const Value i0_25617 = c.fn->held_()[5]; const Value sd_25626 = c.fn->held_()[6]; const Value n3_25615 = c.fn->held_()[7]; const Value N8_25618 = c.fn->held_()[8]; const Value css12_25623 = c.fn->held_()[9]; const Value dark5_25634 = c.fn->held_()[10]; const double hard_25629 = num(c.fn->held_()[11]); const Value G22_25636 = c.fn->held_()[12]; const Value feet4_25631 = c.fn->held_()[13]; const Value Rw_25630 = c.fn->held_()[14]; const Value K2_25614 = c.fn->held_()[15]; const Value z_25616 = c.fn->held_()[16];  Value side8_25646 = c[0]; Value share9_25647 = c[1]; 
(void)({ const Value t44717 = c2_25622; invoke(t44717, NM(119), SITE(28373), nullptr, uint32_t(0)); });
for (Walk t44718(S44_25635); t44718.next();) { Value i_25648 = t44718.now();
{
Value x_25649 = add(x02_25619, Value((num(i_25648) * num(SP_25620)))); Value foot8_25650 = f2776(i_25648, i0_25617, feet4_25631, Rw_25630, K2_25614, n3_25615, z_25616); double len3_25651 = (num(foot8_25650) - num(element(Y_25621, i_25648))); Value j_25652 = add(i0_25617, i_25648); double lean6_25653 = ({ double t44720 = (num(side8_25646) * len3_25651); (t44720 * (0.1 + (0.3 * num(({ const Value t44719[] = {sd_25626, add(Value(1741.0), n3_25615), j_25652}; call(G.hash_268, undefined, t44719, uint32_t(3)); }))))); });
Value e_25654 = i_25648;
(void)({ const Value t44721 = c2_25622; ({ const Value t44722[] = {x_25649, element(Y_25621, i_25648)}; invoke(t44721, NM(326), SITE(28374), t44722, uint32_t(2)); }); });
while ((((less(add(e_25654, side8_25646), Value(0.0), 1) && ({ Value t44723 = add(e_25654, side8_25646); less(t44723, Value((num(N8_25618) - 1.0)), 0); })) && (std::fabs((num(e_25654) - num(i_25648))) < 14.0)) && ({ Value t44724 = element(Y_25621, add(e_25654, side8_25646)); less(t44724, Value((num(element(Y_25621, e_25654)) - 1.0)), 3); }))) {
{
(void)(e_25654 = add(e_25654, side8_25646));
(void)({ const Value t44725 = c2_25622; ({ const Value t44726[] = {add(x02_25619, Value((num(e_25654) * num(SP_25620)))), element(Y_25621, e_25654)}; invoke(t44725, NM(276), SITE(28375), t44726, uint32_t(2)); }); });
}
}
Value xe_25655 = add(x02_25619, Value((num(e_25654) * num(SP_25620))));
(void)({ const Value t44727 = c2_25622; ({ const Value t44728[] = {add(xe_25655, Value((num(side8_25646) * 3.0))), ({ const Value t44729[] = {element(Y_25621, e_25654), foot8_25650, Value(0.55)}; call(G.mix3_265, undefined, t44729, uint32_t(3)); })}; invoke(t44727, NM(276), SITE(28376), t44728, uint32_t(2)); }); });
{ double q2_25656 = 1.0;
for (; (q2_25656 < 6.0); (q2_25656 = (q2_25656 + 1.0))) {
(void)({ const Value t44731 = c2_25622; ({ const Value t44732[] = {({ const Value t44733[] = {xe_25655, add(x_25649, Value(lean6_25653)), Value((q2_25656 / 6.0))}; call(G.mix3_265, undefined, t44733, uint32_t(3)); }), Value((num(foot8_25650) - (len3_25651 * (truthy(double(i32(q2_25656) & i32(1.0))) ? (0.02 + (0.1 * num(({ const Value t44734[] = {sd_25626, Value((1743.0 + q2_25656)), j_25652}; call(G.hash_268, undefined, t44734, uint32_t(3)); })))) : (0.2 + (0.16 * num(({ const Value t44735[] = {sd_25626, Value((1743.0 + q2_25656)), j_25652}; call(G.hash_268, undefined, t44735, uint32_t(3)); }))))))))}; invoke(t44731, NM(276), SITE(28377), t44732, uint32_t(2)); }); });
} }
{ double q2_25657 = 5.0;
for (; (q2_25657 > 0.0); (q2_25657 = (q2_25657 - 1.0))) {
{
double u_25658 = (q2_25657 / 5.0);
(void)({ const Value t44737 = c2_25622; ({ const Value t44738[] = {({ Value t44739 = add(x_25649, Value((lean6_25653 * u_25658))); add(t44739, Value(((num(side8_25646) * (truthy(double(i32(q2_25657) & i32(1.0))) ? 0.07 : (-0.05))) * len3_25651))); }), ({ Value t44741 = element(Y_25621, i_25648); add(t44741, Value(((len3_25651 * u_25658) * (0.86 + (0.1 * num(({ const Value t44740[] = {sd_25626, Value((1742.0 + q2_25657)), j_25652}; call(G.hash_268, undefined, t44740, uint32_t(3)); }))))))); })}; invoke(t44737, NM(276), SITE(28378), t44738, uint32_t(2)); }); });
}
} }
(void)({ const Value t44742 = c2_25622; invoke(t44742, NM(277), SITE(28379), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44744 = ({ const Value t44743[] = {dark5_25634, Value(((0.56 * hard_25629) * num(share9_25647)))}; call(css12_25623, undefined, t44743, uint32_t(2)); }); set(c2_25622, NM(27), t44744, SITE(28380)); t44744; });
(void)({ const Value t44745 = c2_25622; invoke(t44745, NM(204), SITE(28381), nullptr, uint32_t(0)); });
(void)({ const Value t44746 = c2_25622; invoke(t44746, NM(119), SITE(28382), nullptr, uint32_t(0)); });
for (Walk t44747(G22_25636); t44747.next();) { Value i_25659 = t44747.now();
{
Value x_25660 = add(add(x02_25619, Value((num(i_25659) * num(SP_25620)))), Value(2.0)); Value foot8_25661 = f2776(i_25659, i0_25617, feet4_25631, Rw_25630, K2_25614, n3_25615, z_25616); Value j_25662 = add(i0_25617, i_25659); double len3_25663 = ({ double t44749 = (num(foot8_25661) - num(element(Y_25621, i_25659))); (t44749 * (0.14 + (0.62 * Jpow(num(({ const Value t44748[] = {sd_25626, add(Value(1751.0), n3_25615), j_25662}; call(G.hash_268, undefined, t44748, uint32_t(3)); })), 1.6)))); }); double w_25664 = (1.0 + (len3_25663 * (0.05 + (0.1 * num(({ const Value t44750[] = {sd_25626, add(Value(1755.0), n3_25615), j_25662}; call(G.hash_268, undefined, t44750, uint32_t(3)); })))))); double d_25665 = (((num(({ const Value t44751[] = {sd_25626, add(Value(1752.0), n3_25615), j_25662}; call(G.hash_268, undefined, t44751, uint32_t(3)); })) - 0.5) * len3_25663) * 0.4); double y_25666 = (({ Value t44752 = element(Y_25621, i_25659); Jmax(num(t44752), num(element(Y_25621, add(i_25659, Value(1.0))))); }) + 0.5);
(void)({ const Value t44753 = c2_25622; ({ const Value t44754[] = {x_25660, Value(y_25666)}; invoke(t44753, NM(326), SITE(28383), t44754, uint32_t(2)); }); });
(void)({ const Value t44755 = c2_25622; ({ const Value t44756[] = {({ Value t44757 = add(x_25660, Value((d_25665 * 0.5))); add(t44757, Value((w_25664 * num(side8_25646)))); }), Value((y_25666 + (len3_25663 * 0.5)))}; invoke(t44755, NM(276), SITE(28384), t44756, uint32_t(2)); }); });
(void)({ const Value t44758 = c2_25622; ({ const Value t44759[] = {({ Value t44760 = add(x_25660, Value(d_25665)); add(t44760, Value(((w_25664 * num(side8_25646)) * 0.6))); }), Value((y_25666 + len3_25663))}; invoke(t44758, NM(276), SITE(28385), t44759, uint32_t(2)); }); });
(void)({ const Value t44761 = c2_25622; ({ const Value t44762[] = {add(x_25660, Value((d_25665 * 0.5))), Value((y_25666 + (len3_25663 * 0.55)))}; invoke(t44761, NM(276), SITE(28386), t44762, uint32_t(2)); }); });
(void)({ const Value t44763 = c2_25622; invoke(t44763, NM(277), SITE(28387), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44765 = ({ const Value t44764[] = {dark5_25634, Value(((0.38 * hard_25629) * num(share9_25647)))}; call(css12_25623, undefined, t44764, uint32_t(2)); }); set(c2_25622, NM(27), t44765, SITE(28388)); t44765; });
(void)({ const Value t44766 = c2_25622; invoke(t44766, NM(204), SITE(28389), nullptr, uint32_t(0)); });
return undefined;
}
// function 90157
Value w2793(const Call& c) { (void)c;   const Value c2_25731 = c.fn->held_()[0];  Value p_25760 = c[0]; Value e_25761 = c[1]; 
return ({ const Value t44913 = c2_25731; const Value t44914 = element(t44913, (truthy(e_25761) ? TX(257) : TX(258))); ({ const Value t44915[] = {element(p_25760, 0.0), element(p_25760, 1.0)}; call(t44914, t44913, t44915, uint32_t(2)); }); });
}
// hotel 91929
Value f2859(Value K2_26254, Value P15_26255, Value W9_26256, Value H7_26257, Value k_26258, double s2_26259, Value name_26260) { Globals& G = *now_; if (missing(name_26260)) name_26260 = TX(2); 
Value q2_26262 = ({ Value t45899 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(172.0), Value(128.0), Value(108.0)}), listed({Value(122.0), Value(104.0), Value(92.0)})}); element(t45899, double(i32((num(f2860(1.0, s2_26259)) * 7.0)) | i32(0.0))); }); Value q22_26263 = ({ const Value t45900 = q2_26262; ({ const Value t45901[] = {Value(function(w2861, "", 1, {}, 2))}; invoke(t45900, NM(16), SITE(29089), t45901, uint32_t(1)); }); }); double C7_26264 = Jmod(s2_26259, 17.0); double low9_26265 = (-30.0);
if (equal(k_26258, Value(0.0))) {
{
(void)({ const Value t45902 = P15_26255; ({ const Value t45903[] = {listed({listed({Value(0.0), Value(low9_26265)}), listed({Value(0.0), Value((num(H7_26257) * 0.94))}), listed({Value((num(W9_26256) * 0.5)), H7_26257}), listed({W9_26256, Value((num(H7_26257) * 0.94))}), listed({W9_26256, Value(low9_26265)})}), q2_26262}; invoke(t45902, NM(562), SITE(29090), t45903, uint32_t(2)); }); });
(void)({ const Value t45904 = P15_26255; ({ const Value t45905[] = {listed({listed({Value((num(W9_26256) * 0.5)), H7_26257}), listed({W9_26256, Value((num(H7_26257) * 0.94))}), listed({W9_26256, Value(low9_26265)}), listed({Value((num(W9_26256) * 0.5)), Value(low9_26265)})}), Value(0.16)}; invoke(t45904, NM(215), SITE(29091), t45905, uint32_t(2)); }); });
(void)({ const Value t45906[] = {K2_26254, P15_26255, Value(0.0), Value(0.0), W9_26256, Value((num(H7_26257) * 0.93))}; call(G.floors_2914, undefined, t45906, uint32_t(6)); });
(void)({ const Value t45907[] = {K2_26254, P15_26255, Value(0.0), Value(0.0), W9_26256, Value((num(H7_26257) * 0.9)), Value(s2_26259)}; call(G.rooms_2915, undefined, t45907, uint32_t(7)); });
(void)({ const Value t45908[] = {K2_26254, P15_26255, listed({listed({listed({Value(0.0), Value((num(H7_26257) * 0.94))}), listed({Value((num(W9_26256) * 0.5)), H7_26257}), listed({W9_26256, Value((num(H7_26257) * 0.94))})})}), Value(C7_26264)}; call(G.lightLine_2913, undefined, t45908, uint32_t(4)); });
if (truthy(name_26260)) {
(void)({ const Value t45909 = P15_26255; ({ const Value t45910[] = {name_26260, Value((num(W9_26256) * 0.5)), Value((num(H7_26257) * 0.86)), Value((num(W9_26256) * 0.085)), listed({Value(250.0), Value(236.0), Value(200.0)}), TX(11), Value((0.5 + (0.5 * num(get(get(K2_26254, NM(207), SITE(29092)), NM(65), SITE(29093))))))}; invoke(t45909, NM(39), SITE(29094), t45910, uint32_t(7)); }); });
}
}
} else {
if (equal(k_26258, Value(1.0))) {
{
double n3_26271 = 3.0;
{ double e_26272 = 0.0;
for (; (e_26272 < n3_26271); (e_26272 = (e_26272 + 1.0))) {
{
double a2_26273 = ((num(W9_26256) * e_26272) / n3_26271); double h4_26274 = (num(H7_26257) * (0.8 + (0.1 * e_26272)));
(void)({ const Value t45912 = P15_26255; ({ const Value t45913[] = {Value(a2_26273), Value(low9_26265), Value(((num(W9_26256) / n3_26271) + 0.4)), Value((h4_26274 - low9_26265)), (truthy(double(i32(e_26272) & i32(1.0))) ? q22_26263 : q2_26262)}; invoke(t45912, NM(476), SITE(29095), t45913, uint32_t(5)); }); });
(void)({ const Value t45914[] = {K2_26254, P15_26255, Value(a2_26273), Value(0.0), Value((num(W9_26256) / n3_26271)), Value(h4_26274)}; call(G.floors_2914, undefined, t45914, uint32_t(6)); });
(void)({ const Value t45915[] = {K2_26254, P15_26255, Value(a2_26273), Value(0.0), Value((num(W9_26256) / n3_26271)), Value((h4_26274 - 4.0)), Value((s2_26259 + e_26272))}; call(G.rooms_2915, undefined, t45915, uint32_t(7)); });
(void)({ const Value t45916[] = {K2_26254, P15_26255, listed({listed({listed({Value(a2_26273), Value(h4_26274)}), listed({Value((a2_26273 + (num(W9_26256) / n3_26271))), Value(h4_26274)})})}), Value(double(i32((s2_26259 + e_26272)) & i32(15.0)))}; call(G.lightLine_2913, undefined, t45916, uint32_t(4)); });
}
} }
(void)({ const Value t45917 = P15_26255; ({ const Value t45918[] = {Value((num(W9_26256) * 0.92)), Value(0.0), Value((num(W9_26256) * 0.08)), H7_26257, Value(0.2)}; invoke(t45917, NM(566), SITE(29096), t45918, uint32_t(5)); }); });
}
} else {
if (equal(k_26258, Value(2.0))) {
{
Value g_26275 = listed({Value(120.0), Value(104.0), Value(74.0)}); Value l_26276 = listed({listed({Value(0.0), Value(low9_26265)}), listed({Value(0.0), Value((num(H7_26257) * 0.9))})});
{ double e_26277 = 0.0;
for (; (e_26277 <= 10.0); (e_26277 = (e_26277 + 1.0))) {
(void)({ const Value t45920 = l_26276; ({ const Value t45921[] = {listed({Value(((num(W9_26256) * e_26277) / 10.0)), Value((num(H7_26257) * (0.9 + (0.1 * std::sin(((M_PI * e_26277) / 10.0))))))})}; invoke(t45920, NM(2), SITE(29097), t45921, uint32_t(1)); }); });
} }
(void)({ const Value t45922 = l_26276; ({ const Value t45923[] = {listed({W9_26256, Value(low9_26265)})}; invoke(t45922, NM(2), SITE(29098), t45923, uint32_t(1)); }); });
(void)({ const Value t45924 = P15_26255; ({ const Value t45925[] = {l_26276, (less(f2860(2.0, s2_26259), Value(0.5), 0) ? g_26275 : listed({Value(70.0), Value(92.0), Value(104.0)}))}; invoke(t45924, NM(562), SITE(29099), t45925, uint32_t(2)); }); });
(void)({ const Value t45926 = P15_26255; ({ const Value t45927[] = {listed({listed({Value((num(W9_26256) * 0.7)), Value((num(H7_26257) * 0.98))}), listed({W9_26256, Value((num(H7_26257) * 0.9))}), listed({W9_26256, Value(low9_26265)}), listed({Value((num(W9_26256) * 0.7)), Value(low9_26265)})}), Value(0.2)}; invoke(t45926, NM(215), SITE(29100), t45927, uint32_t(2)); }); });
(void)({ const Value t45928[] = {K2_26254, P15_26255, Value(0.0), Value(0.0), W9_26256, Value((num(H7_26257) * 0.9))}; call(G.floors_2914, undefined, t45928, uint32_t(6)); });
(void)({ const Value t45929 = P15_26255; ({ const Value t45930[] = {({ const Value t45931 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t45932[] = {Value(function(w2862, "", 1, {W9_26256, H7_26257}, 2))}; invoke(t45931, NM(16), SITE(29101), t45932, uint32_t(1)); }); }), listed({Value(214.0), Value(184.0), Value(120.0)}), Value(0.9)}; invoke(t45929, NM(210), SITE(29102), t45930, uint32_t(3)); }); });
(void)({ const Value t45933[] = {K2_26254, P15_26255, Value(0.0), Value(0.0), W9_26256, Value((num(H7_26257) * 0.88)), Value(s2_26259)}; call(G.rooms_2915, undefined, t45933, uint32_t(7)); });
(void)({ const Value t45934[] = {K2_26254, P15_26255, listed({({ const Value t45935 = l_26276; ({ const Value t45936[] = {Value(1.0), Value((-1.0))}; invoke(t45935, NM(74), SITE(29103), t45936, uint32_t(2)); }); })}), listed({Value(255.0), Value(206.0), Value(124.0)})}; call(G.lightLine_2913, undefined, t45934, uint32_t(4)); });
}
} else {
if (equal(k_26258, Value(3.0))) {
{
(void)({ const Value t45937 = P15_26255; ({ const Value t45938[] = {Value(0.0), Value(low9_26265), W9_26256, Value(((num(H7_26257) * 0.7) - low9_26265)), listed({Value(226.0), Value(218.0), Value(208.0)})}; invoke(t45937, NM(476), SITE(29104), t45938, uint32_t(5)); }); });
(void)({ const Value t45939[] = {K2_26254, P15_26255, Value(0.0), Value(0.0), W9_26256, Value((num(H7_26257) * 0.7))}; call(G.floors_2914, undefined, t45939, uint32_t(6)); });
(void)({ const Value t45940[] = {K2_26254, P15_26255, Value(0.0), Value(0.0), W9_26256, Value((num(H7_26257) * 0.66)), Value(s2_26259)}; call(G.rooms_2915, undefined, t45940, uint32_t(7)); });
for (Walk t45941(listed({listed({Value(0.02), Value(0.84), Value(0.16)}), listed({Value(0.3), Value(1.0), Value(0.14)}), listed({Value(0.58), Value(0.92), Value(0.14)}), listed({Value(0.84), Value(0.84), Value(0.15)})})); t45941.next();) { const Value t45942 = listOf(t45941.now()); Value u_26279 = element(t45942, 0.0); Value h4_26280 = element(t45942, 1.0); Value w_26281 = element(t45942, 2.0);
{
double a2_26282 = (num(W9_26256) * num(u_26279)); double w__26283 = (num(W9_26256) * num(w_26281)); Value t_26284 = ({ Value t45943 = listed({listed({Value(176.0), Value(70.0), Value(62.0)}), listed({Value(70.0), Value(104.0), Value(160.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t45943, Jmod(double(i32((s2_26259 + (num(u_26279) * 10.0))) | i32(0.0)), 3.0)); });
(void)({ const Value t45944 = P15_26255; ({ const Value t45945[] = {Value(a2_26282), Value((num(H7_26257) * 0.6)), Value(w__26283), Value((num(H7_26257) * (num(h4_26280) - 0.74))), listed({Value(232.0), Value(226.0), Value(216.0)})}; invoke(t45944, NM(476), SITE(29105), t45945, uint32_t(5)); }); });
(void)({ const Value t45946 = P15_26255; ({ const Value t45947[] = {Value((a2_26282 + (w__26283 * 0.3))), Value((num(H7_26257) * (num(h4_26280) - 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((w__26283 * 0.4)), Value((num(H7_26257) * 0.04)), Value((s2_26259 + (num(u_26279) * 30.0))), made(SHAPE(510), {Value(1.0), Value(0.8)})}; invoke(t45946, NM(569), SITE(29106), t45947, uint32_t(10)); }); });
(void)({ const Value t45948 = P15_26255; ({ const Value t45949[] = {listed({listed({Value((a2_26282 - (w__26283 * 0.1))), Value((num(H7_26257) * (num(h4_26280) - 0.14)))}), listed({Value((a2_26282 + (w__26283 / 2.0))), Value((num(H7_26257) * num(h4_26280)))}), listed({Value((a2_26282 + (w__26283 * 1.1))), Value((num(H7_26257) * (num(h4_26280) - 0.14)))})}), t_26284}; invoke(t45948, NM(562), SITE(29107), t45949, uint32_t(2)); }); });
}
}
(void)({ const Value t45950 = P15_26255; ({ const Value t45951[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((num(H7_26257) * 0.7))}), listed({W9_26256, Value((num(H7_26257) * 0.7))}), listed({W9_26256, Value(0.0)})}), Value(0.3), Value(0.2)}; invoke(t45950, NM(567), SITE(29108), t45951, uint32_t(3)); }); });
}
} else {
if (equal(k_26258, Value(4.0))) {
{
double n3_26285 = 6.0; double st6_26286 = (num(H7_26257) / n3_26285);
{ double e_26287 = 0.0;
for (; (e_26287 < n3_26285); (e_26287 = (e_26287 + 1.0))) {
{
double u_26288 = ((e_26287 / n3_26285) * 0.44);
(void)({ const Value t45953 = P15_26255; ({ const Value t45954[] = {Value((num(W9_26256) * u_26288)), Value(({ double t45955 = (e_26287 * st6_26286); (t45955 + (truthy(e_26287) ? 0.0 : low9_26265)); })), Value((num(W9_26256) * (1.0 - (2.0 * u_26288)))), Value(((st6_26286 + 1.0) - (truthy(e_26287) ? 0.0 : low9_26265))), listed({Value((74.0 - (e_26287 * 3.0))), Value((82.0 - (e_26287 * 3.0))), Value((92.0 - (e_26287 * 3.0)))})}; invoke(t45953, NM(476), SITE(29109), t45954, uint32_t(5)); }); });
(void)({ const Value t45956[] = {K2_26254, P15_26255, listed({listed({listed({Value((num(W9_26256) * u_26288)), Value(((e_26287 + 1.0) * st6_26286))}), listed({Value((num(W9_26256) * (1.0 - u_26288))), Value(((e_26287 + 1.0) * st6_26286))})})}), Value(Jmod((s2_26259 + e_26287), 13.0))}; call(G.lightLine_2913, undefined, t45956, uint32_t(4)); });
(void)({ const Value t45957[] = {K2_26254, P15_26255, Value((num(W9_26256) * u_26288)), Value((e_26287 * st6_26286)), Value((num(W9_26256) * (1.0 - (2.0 * u_26288)))), Value(st6_26286), Value((s2_26259 + e_26287))}; call(G.rooms_2915, undefined, t45957, uint32_t(7)); });
}
} }
(void)({ const Value t45958 = P15_26255; ({ const Value t45959[] = {listed({listed({Value((num(W9_26256) * 0.5)), H7_26257}), listed({W9_26256, Value(0.0)}), listed({Value((num(W9_26256) * 0.5)), Value(0.0)})}), Value(0.18)}; invoke(t45958, NM(215), SITE(29110), t45959, uint32_t(2)); }); });
}
} else {
if (equal(k_26258, Value(5.0))) {
{
(void)({ const Value t45960 = P15_26255; ({ const Value t45961[] = {Value(0.0), Value(low9_26265), W9_26256, Value((num(H7_26257) - low9_26265)), listed({Value(186.0), Value(92.0), Value(66.0)})}; invoke(t45960, NM(476), SITE(29111), t45961, uint32_t(5)); }); });
(void)({ const Value t45962[] = {K2_26254, P15_26255, Value(0.0), Value(0.0), W9_26256, H7_26257}; call(G.floors_2914, undefined, t45962, uint32_t(6)); });
(void)({ const Value t45963[] = {K2_26254, P15_26255, Value(0.0), Value(0.0), W9_26256, Value((num(H7_26257) - 6.0)), Value(s2_26259)}; call(G.rooms_2915, undefined, t45963, uint32_t(7)); });
(void)({ const Value t45964 = P15_26255; ({ const Value t45965[] = {Value((-1.0)), Value((num(H7_26257) - 5.0)), add(W9_26256, Value(2.0)), Value(5.0), listed({Value(224.0), Value(206.0), Value(170.0)})}; invoke(t45964, NM(476), SITE(29112), t45965, uint32_t(5)); }); });
(void)({ const Value t45966 = P15_26255; ({ const Value t45967[] = {Value((num(W9_26256) * 0.82)), Value(0.0), Value((num(W9_26256) * 0.18)), H7_26257, Value(0.2)}; invoke(t45966, NM(566), SITE(29113), t45967, uint32_t(5)); }); });
Value c1_26289 = ({ Value t45968 = G.NEON2_2822; element(t45968, element(G.COLS2_2857, Jmod(s2_26259, 6.0))); });
{ double e_26290 = 0.0;
for (; (e_26290 < 5.0); (e_26290 = (e_26290 + 1.0))) {
(void)({ const Value t45970[] = {K2_26254, P15_26255, listed({listed({listed({Value((num(W9_26256) * (0.14 + (0.18 * e_26290)))), Value(8.0)}), listed({Value((num(W9_26256) * (0.14 + (0.18 * e_26290)))), Value((num(H7_26257) - 8.0))})})}), c1_26289, Value(1.2)}; call(G.lightLine_2913, undefined, t45970, uint32_t(5)); });
} }
}
} else {
{
Value t_26291 = listed({listed({Value(0.0), Value((num(H7_26257) * 0.82))}), listed({Value((num(W9_26256) * 0.36)), H7_26257}), listed({Value((num(W9_26256) * 0.7)), Value((num(H7_26257) * 0.9))})});
for (Walk t45971(t_26291); t45971.next();) { const Value t45972 = listOf(t45971.now()); Value a2_26292 = element(t45972, 0.0); Value h4_26293 = element(t45972, 1.0);
{
double w_26294 = (num(W9_26256) * 0.32);
(void)({ const Value t45973 = P15_26255; ({ const Value t45974[] = {listed({listed({a2_26292, Value(low9_26265)}), listed({a2_26292, Value((num(h4_26293) - (w_26294 * 0.3)))}), listed({add(a2_26292, Value((w_26294 * 0.2))), h4_26293}), listed({add(a2_26292, Value((w_26294 * 0.8))), h4_26293}), listed({add(a2_26292, Value(w_26294)), Value((num(h4_26293) - (w_26294 * 0.3)))}), listed({add(a2_26292, Value(w_26294)), Value(low9_26265)})}), listed({Value(104.0), Value(134.0), Value(150.0)})}; invoke(t45973, NM(562), SITE(29114), t45974, uint32_t(2)); }); });
(void)({ const Value t45975 = P15_26255; ({ const Value t45976[] = {listed({listed({add(a2_26292, Value((w_26294 * 0.6))), Value(0.0)}), listed({add(a2_26292, Value((w_26294 * 0.6))), h4_26293}), listed({add(a2_26292, Value((w_26294 * 0.8))), h4_26293}), listed({add(a2_26292, Value(w_26294)), Value((num(h4_26293) - (w_26294 * 0.3)))}), listed({add(a2_26292, Value(w_26294)), Value(0.0)})}), Value(0.18)}; invoke(t45975, NM(215), SITE(29115), t45976, uint32_t(2)); }); });
(void)({ const Value t45977[] = {K2_26254, P15_26255, a2_26292, Value(0.0), Value(w_26294), Value((num(h4_26293) - (w_26294 * 0.3)))}; call(G.floors_2914, undefined, t45977, uint32_t(6)); });
(void)({ const Value t45978[] = {K2_26254, P15_26255, a2_26292, Value(0.0), Value(w_26294), Value((num(h4_26293) - (w_26294 * 0.4))), add(Value(s2_26259), a2_26292)}; call(G.rooms_2915, undefined, t45978, uint32_t(7)); });
(void)({ const Value t45979[] = {K2_26254, P15_26255, listed({listed({listed({add(a2_26292, Value((w_26294 * 0.2))), h4_26293}), listed({add(a2_26292, Value((w_26294 * 0.8))), h4_26293})})}), Value(Jmod(double(i32(num(add(Value(s2_26259), a2_26292))) | i32(0.0)), 11.0))}; call(G.lightLine_2913, undefined, t45979, uint32_t(4)); });
}
}
for (Walk t45980(listed({listed({Value(0.32), Value(0.04)}), listed({Value(0.68), Value(0.02)})})); t45980.next();) { const Value t45981 = listOf(t45980.now()); Value a2_26295 = element(t45981, 0.0); Value w_26296 = element(t45981, 1.0);
(void)({ const Value t45982 = P15_26255; ({ const Value t45983[] = {Value((num(W9_26256) * num(a2_26295))), Value((num(H7_26257) * 0.5)), Value((num(W9_26256) * num(w_26296))), Value(5.0), listed({Value(84.0), Value(110.0), Value(124.0)})}; invoke(t45982, NM(476), SITE(29116), t45983, uint32_t(5)); }); });
}
}
}
}
}
}
}
}
Value tops2_26266 = ({ const Value t45984 = element(made(SHAPE(511), {listed({listed({Value(0.0), Value(0.94)}), listed({Value(0.5), Value(1.0)}), listed({Value(1.0), Value(0.94)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)})}), listed({listed({Value(0.0), Value(0.7)}), listed({Value(1.0), Value(0.7)})}), listed({listed({Value(0.5), Value(1.0)})})}), k_26258); truthy(t45984) ? t45984 : listed({listed({Value(0.0), Value(0.9)}), listed({Value(1.0), Value(0.9)})}); }); Value glow__26267 = (less(f2860(8.0, s2_26259), Value(0.55), 0) ? listed({Value(255.0), Value(200.0), Value(130.0)}) : null);
if (truthy(glow__26267)) {
(void)f2863(K2_26254, P15_26255, glow__26267, k_26258, W9_26256, H7_26257, tops2_26266);
} else {
(void)({ const Value t45985[] = {K2_26254, P15_26255, Value(function(w2865, "", 2, {Value(C7_26264), k_26258, W9_26256, H7_26257, tops2_26266}, 2))}; call(G.alive_2608, undefined, t45985, uint32_t(3)); });
}
if (less(H7_26257, Value(60.0), 1)) {
{
(void)({ const Value t45986 = P15_26255; ({ const Value t45987[] = {Value((num(W9_26256) * 0.3)), add(H7_26257, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.1)}; invoke(t45986, NM(133), SITE(29117), t45987, uint32_t(6)); }); });
(void)({ const Value t45988 = P15_26255; ({ const Value t45989[] = {Value((num(W9_26256) * 0.7)), add(H7_26257, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.2)}; invoke(t45988, NM(133), SITE(29118), t45989, uint32_t(6)); }); });
}
}
return undefined;
}
// stucco 92240
Value f2894(Value P15_26445, double w_26446, double s2_26447, bool big4_26448) { Globals& G = *now_; 
Value q2_26450 = ({ Value t46390 = G.STUCCO_2932; element(t46390, double(i32((num(f2895(1.0, s2_26447)) * 5.0)) | i32(0.0))); }); Value t_26451 = ({ Value t46391 = G.ROOFS3_2933; element(t46391, double(i32((num(f2895(2.0, s2_26447)) * 4.0)) | i32(0.0))); }); bool two11_26452 = (big4_26448 || less(f2895(3.0, s2_26447), Value(0.5), 0)); double H7_26453 = (two11_26452 ? 6.0 : 3.1); double g_26454 = 5.6;
(void)({ const Value t46392 = P15_26445; ({ const Value t46393[] = {Value(0.0), Value((-0.3)), Value((w_26446 - g_26454)), Value((H7_26453 + 0.3)), q2_26450}; invoke(t46392, NM(476), SITE(29356), t46393, uint32_t(5)); }); });
(void)f2896(0.0, H7_26453, (w_26446 - g_26454), 1.5, 2.0, P15_26445, t_26451);
(void)({ const Value t46394 = P15_26445; ({ const Value t46395[] = {Value((w_26446 - g_26454)), Value((-0.3)), Value(g_26454), Value(3.2), q2_26450}; invoke(t46394, NM(476), SITE(29357), t46395, uint32_t(5)); }); });
(void)f2896(((w_26446 - g_26454) - 0.2), 2.9, (g_26454 + 0.2), 1.2, 1.5, P15_26445, t_26451);
(void)({ const Value t46396 = P15_26445; ({ const Value t46397[] = {Value(((w_26446 - g_26454) + 0.7)), Value(0.0), Value(4.2), Value(2.2), listed({Value(232.0), Value(226.0), Value(214.0)})}; invoke(t46396, NM(476), SITE(29358), t46397, uint32_t(5)); }); });
(void)({ const Value t46398 = P15_26445; ({ const Value t46399[] = {({ const Value t46400 = listed({Value(0.55), Value(1.1), Value(1.65)}); ({ const Value t46401[] = {Value(function(w2899, "", 1, {Value(w_26446), Value(g_26454)}, 2))}; invoke(t46400, NM(16), SITE(29359), t46401, uint32_t(1)); }); }), listed({Value(196.0), Value(186.0), Value(170.0)}), Value(0.8)}; invoke(t46398, NM(210), SITE(29360), t46399, uint32_t(3)); }); });
(void)({ const Value t46402 = P15_26445; ({ const Value t46403[] = {Value((w_26446 - 0.4)), Value(2.4), Value(2.0)}; invoke(t46402, NM(133), SITE(29361), t46403, uint32_t(3)); }); });
double n3_26456 = Jmax(1.0, double(i32((((w_26446 - g_26454) - 2.4) / 3.0)) | i32(0.0)));
{ double f3_26467 = 0.0;
for (; (f3_26467 < (two11_26452 ? 2.0 : 1.0)); (f3_26467 = (f3_26467 + 1.0))) {
(void)({ const Value t46405 = P15_26445; ({ const Value t46406[] = {Value((0.9 + (truthy(f3_26467) ? 0.0 : 2.2))), Value((0.9 + (f3_26467 * 2.9))), Value((truthy(f3_26467) ? (n3_26456 + 1.0) : n3_26456)), Value(1.0), Value(2.8), Value(0.0), Value(1.5), Value(1.4), Value(((s2_26447 * 3.0) + f3_26467)), made(SHAPE(81), {listed({Value(240.0), Value(234.0), Value(222.0)})})}; invoke(t46405, NM(569), SITE(29362), t46406, uint32_t(10)); }); });
} }
(void)({ const Value t46407 = P15_26445; ({ const Value t46408[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.9), Value(1.9)}), listed({Value(1.5), Value(2.3)}), listed({Value(2.1), Value(1.9)}), listed({Value(2.1), Value(0.0)})}), ({ Value t46409 = listed({listed({Value(110.0), Value(66.0), Value(50.0)}), listed({Value(62.0), Value(90.0), Value(92.0)})}); element(t46409, double(i32((num(f2895(5.0, s2_26447)) * 2.0)) | i32(0.0))); })}; invoke(t46407, NM(562), SITE(29363), t46408, uint32_t(2)); }); });
if (less(f2895(6.0, s2_26447), Value(0.4), 0)) {
(void)({ const Value t46410 = P15_26445; ({ const Value t46411[] = {listed({listed({listed({Value(((w_26446 - g_26454) - 1.2)), Value((H7_26453 + 1.4))}), listed({Value(((w_26446 - g_26454) - 1.2)), Value((H7_26453 + 2.0))})})}), get(P15_26445, NM(190), SITE(29364)), Value(1.0)}; invoke(t46410, NM(210), SITE(29365), t46411, uint32_t(3)); }); });
}
return undefined;
}
// function 99383
Value w3009(const Call& c) { Globals& G = *now_; (void)c;   const double X_27227 = num(c.fn->held_()[0]);  Value q2_27232 = c[0]; 
return Value(((equal(get(q2_27232, NM(83), SITE(30373)), TX(616)) && less(get(q2_27232, NM(493), SITE(30374)), Value(90.0), 0)) && ({ double t48129 = std::fabs(((X_27227 + 5.0) - num(get(q2_27232, NM(103), SITE(30375))))); less(Value(t48129), add(({ const Value t48128 = ({ Value t48127 = G.ROOM5_3128; element(t48127, get(q2_27232, NM(478), SITE(30376))); }); !t48128.none() ? t48128 : Value(16.0); }), Value(5.0)), 0); })));
}
// function 100956
Value w3081(const Call& c) { (void)c;   const Value c2_27732 = c.fn->held_()[0];   
return ({ const Value t49232 = c2_27732; invoke(t49232, NM(204), SITE(31079), nullptr, uint32_t(0)); });
}
// function 105187
Value w3217(const Call& c) { (void)c;   const Value c2_29000 = c.fn->held_()[0];   
return ({ const Value t51952 = c2_29000; invoke(t51952, NM(204), SITE(32606), nullptr, uint32_t(0)); });
}
// barerows 105255
Value f3223(Value c2_29093, Value rows6_29094, double m3_29095, double mb_29096, Value col_29097) { 
(void)({ const Value t52025 = col_29097; set(c2_29093, NM(289), t52025, SITE(32651)); t52025; });
(void)({ const Value t52026 = c2_29093; invoke(t52026, NM(119), SITE(32652), nullptr, uint32_t(0)); });
for (Walk t52027(rows6_29094); t52027.next();) { const Value t52028 = listOf(t52027.now()); Value x_29098 = element(t52028, 0.0); Value y_29099 = element(t52028, 1.0); Value xb_29100 = element(t52028, 2.0); Value yb_29101 = element(t52028, 3.0);
{
(void)({ const Value t52029 = c2_29093; ({ const Value t52030[] = {x_29098, y_29099}; invoke(t52029, NM(326), SITE(32653), t52030, uint32_t(2)); }); });
(void)({ const Value t52031 = c2_29093; ({ const Value t52032[] = {x_29098, Value((num(y_29099) - (1.5 * m3_29095)))}; invoke(t52031, NM(276), SITE(32654), t52032, uint32_t(2)); }); });
(void)({ const Value t52033 = c2_29093; ({ const Value t52034[] = {xb_29100, yb_29101}; invoke(t52033, NM(326), SITE(32655), t52034, uint32_t(2)); }); });
(void)({ const Value t52035 = c2_29093; ({ const Value t52036[] = {xb_29100, Value((num(yb_29101) - (1.5 * mb_29096)))}; invoke(t52035, NM(276), SITE(32656), t52036, uint32_t(2)); }); });
}
}
(void)({ const double t52037 = Jmax(0.7, (0.11 * m3_29095)); set(c2_29093, NM(290), Value(t52037), SITE(32657)); t52037; });
(void)({ const Value t52038 = c2_29093; invoke(t52038, NM(291), SITE(32658), nullptr, uint32_t(0)); });
(void)({ const Value t52039 = c2_29093; invoke(t52039, NM(119), SITE(32659), nullptr, uint32_t(0)); });
for (Walk t52040(rows6_29094); t52040.next();) { const Value t52041 = listOf(t52040.now()); Value x_29102 = element(t52041, 0.0); Value y_29103 = element(t52041, 1.0); Value xb_29104 = element(t52041, 2.0); Value yb_29105 = element(t52041, 3.0);
for (Walk t52042(((m3_29095 > 5.0) ? listed({Value(1.35), Value(0.8)}) : listed({Value(1.2)}))); t52042.next();) { Value h4_29106 = t52042.now();
{
(void)({ const Value t52043 = c2_29093; ({ const Value t52044[] = {x_29102, Value((num(y_29103) - (num(h4_29106) * m3_29095)))}; invoke(t52043, NM(326), SITE(32660), t52044, uint32_t(2)); }); });
(void)({ const Value t52045 = c2_29093; ({ const Value t52046[] = {xb_29104, Value((num(yb_29105) - (num(h4_29106) * mb_29096)))}; invoke(t52045, NM(276), SITE(32661), t52046, uint32_t(2)); }); });
}
}
}
(void)({ const double t52047 = Jmax(0.4, (0.025 * m3_29095)); set(c2_29093, NM(290), Value(t52047), SITE(32662)); t52047; });
(void)({ const Value t52048 = c2_29093; invoke(t52048, NM(291), SITE(32663), nullptr, uint32_t(0)); });
(void)({ const Value t52049 = c2_29093; invoke(t52049, NM(119), SITE(32664), nullptr, uint32_t(0)); });
for (Walk t52050(rows6_29094); t52050.next();) { const Value t52051 = listOf(t52050.now()); Value x_29107 = element(t52051, 0.0); Value y_29108 = element(t52051, 1.0); Value xb_29109 = element(t52051, 2.0); Value yb_29110 = element(t52051, 3.0);
{ double e_29111 = 1.0;
for (; (e_29111 < 9.0); (e_29111 = (e_29111 + 1.0))) {
{
double u_29112 = (e_29111 / 9.0); double w_29113 = ((u_29112 * mb_29096) / ((m3_29095 * (1.0 - u_29112)) + (u_29112 * mb_29096))); double s2_29114 = ((m3_29095 * (1.0 - w_29113)) + (mb_29096 * w_29113)); Value X_29115 = add(x_29107, Value(((num(xb_29109) - num(x_29107)) * w_29113))); Value Y_29116 = add(y_29108, Value(((num(yb_29110) - num(y_29108)) * w_29113))); double d_29117 = ((truthy(double(i32(e_29111) & i32(1.0))) ? 0.16 : (-0.16)) * s2_29114);
(void)({ const Value t52053 = c2_29093; ({ const Value t52054[] = {X_29115, Y_29116}; invoke(t52053, NM(326), SITE(32665), t52054, uint32_t(2)); }); });
(void)({ const Value t52055 = c2_29093; ({ const Value t52056[] = {Value((num(X_29115) - (d_29117 * 0.4))), Value((num(Y_29116) - (0.45 * s2_29114)))}; invoke(t52055, NM(276), SITE(32666), t52056, uint32_t(2)); }); });
(void)({ const Value t52057 = c2_29093; ({ const Value t52058[] = {add(X_29115, Value(d_29117)), Value((num(Y_29116) - (0.8 * s2_29114)))}; invoke(t52057, NM(276), SITE(32667), t52058, uint32_t(2)); }); });
}
} }
}
(void)({ const double t52059 = Jmax(0.5, (0.08 * m3_29095)); set(c2_29093, NM(290), Value(t52059), SITE(32668)); t52059; });
(void)({ const Value t52060 = c2_29093; invoke(t52060, NM(291), SITE(32669), nullptr, uint32_t(0)); });
return undefined;
}
// coralhouse 105382
Value f3233(Value K2_29201, Value P15_29202, Value r4_29203, Value mat5_29204, Value i_29205, Value W9_29206, Value X_29207) { Globals& G = *now_; 
const Value t52234 = K2_29201; needObject(t52234); Value L5_29208 = get(t52234, NM(207), SITE(32748)); Value w_29209 = add(W9_29206, Value(0.03)); double fl_29210 = (less(({ const Value t52235[] = {Value(1.0)}; call(r4_29203, undefined, t52235, uint32_t(1)); }), Value(0.35), 0) ? 2.0 : 3.0); double h4_29211 = (3.6 * fl_29210); Value wall6_29213 = ({ const Value t52236[] = {({ Value t52238 = listed({listed({Value(226.0), Value(220.0), Value(202.0)}), listed({Value(206.0), Value(192.0), Value(164.0)}), listed({Value(218.0), Value(208.0), Value(190.0)}), listed({Value(200.0), Value(188.0), Value(168.0)})}); element(t52238, f3234(({ const Value t52237[] = {Value(2.0)}; call(r4_29203, undefined, t52237, uint32_t(1)); }), i_29205)); })}; call(mat5_29204, undefined, t52236, uint32_t(1)); }); Value wood5_29214 = ({ const Value t52239[] = {listed({Value(92.0), Value(64.0), Value(48.0)})}; call(mat5_29204, undefined, t52239, uint32_t(1)); }); Value roof6_29215 = ({ const Value t52240[] = {({ Value t52242 = listed({listed({Value(148.0), Value(92.0), Value(72.0)}), listed({Value(140.0), Value(136.0), Value(128.0)})}); element(t52242, double(i32((num(({ const Value t52241[] = {Value(3.0)}; call(r4_29203, undefined, t52241, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; call(mat5_29204, undefined, t52240, uint32_t(1)); }); Value sh4_29216 = ({ const Value t52243[] = {({ Value t52245 = listed({listed({Value(84.0), Value(118.0), Value(112.0)}), listed({Value(112.0), Value(82.0), Value(60.0)}), listed({Value(76.0), Value(100.0), Value(130.0)}), listed({Value(156.0), Value(146.0), Value(122.0)})}); element(t52245, f3234(({ const Value t52244[] = {Value(4.0)}; call(r4_29203, undefined, t52244, uint32_t(1)); }), i_29205)); })}; call(mat5_29204, undefined, t52243, uint32_t(1)); }); bool big4_29217 = less(get(P15_29202, NM(302), SITE(32749)), Value(4.0), 1);
(void)({ const Value t52246 = P15_29202; ({ const Value t52247[] = {Value(0.0), Value(0.0), w_29209, Value(h4_29211), wall6_29213}; invoke(t52246, NM(476), SITE(32750), t52247, uint32_t(5)); }); });
if (big4_29217) {
{ double e_29220 = 0.0;
for (; (e_29220 < 4.0); (e_29220 = (e_29220 + 1.0))) {
(void)({ const Value t52249 = P15_29202; ({ const Value t52250[] = {({ const Value t52251[] = {Value(double(i32(({ double t52252 = (num(i_29205) * 3.0); (t52252 + e_29220); })) & i32(1023.0))), Value((num(w_29209) * num(({ const Value t52253[] = {Value((50.0 + e_29220))}; call(r4_29203, undefined, t52253, uint32_t(1)); })))), Value((h4_29211 * num(({ const Value t52254[] = {Value((55.0 + e_29220))}; call(r4_29203, undefined, t52254, uint32_t(1)); })))), Value(0.9), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t52251, uint32_t(7)); }), ({ const Value t52255[] = {K2_29201, Value(0.07)}; call(G.shade8_3292, undefined, t52255, uint32_t(2)); }), Value(false)}; invoke(t52249, NM(562), SITE(32751), t52250, uint32_t(3)); }); });
} }
}
(void)({ const Value t52256 = P15_29202; ({ const Value t52257[] = {listed({listed({Value((-0.4)), Value(h4_29211)}), listed({Value((num(w_29209) * 0.15)), Value((h4_29211 + 1.8))}), listed({Value((num(w_29209) * 0.85)), Value((h4_29211 + 1.8))}), listed({add(w_29209, Value(0.4)), Value(h4_29211)})}), roof6_29215}; invoke(t52256, NM(562), SITE(32752), t52257, uint32_t(2)); }); });
double x_29218 = (num(w_29209) * (0.26 + (0.4 * num(({ const Value t52258[] = {Value(5.0)}; call(r4_29203, undefined, t52258, uint32_t(1)); })))));
(void)({ const Value t52259 = P15_29202; ({ const Value t52260[] = {Value((x_29218 - 0.95)), Value(0.0), Value(1.9), Value(3.0), wood5_29214}; invoke(t52259, NM(476), SITE(32753), t52260, uint32_t(5)); }); });
(void)({ const Value t52261 = P15_29202; ({ const Value t52262[] = {Value((x_29218 - 0.65)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t52263[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_29204, undefined, t52263, uint32_t(1)); })}; invoke(t52261, NM(476), SITE(32754), t52262, uint32_t(5)); }); });
(void)({ const Value t52264 = P15_29202; ({ const Value t52265[] = {Value((x_29218 + 0.03)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t52266[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_29204, undefined, t52266, uint32_t(1)); })}; invoke(t52264, NM(476), SITE(32755), t52265, uint32_t(5)); }); });
if (big4_29217) {
{ double e_29221 = 0.0;
for (; (e_29221 < 8.0); (e_29221 = (e_29221 + 1.0))) {
(void)({ const Value t52268 = P15_29202; ({ const Value t52269[] = {Value(((x_29218 - 0.34) + (double(i32(e_29221) & i32(1.0)) * 0.66))), Value((0.5 + (double(i32(e_29221) >> (u32(1.0) & 31)) * 0.5))), Value(0.06), ({ const Value t52270[] = {listed({Value(222.0), Value(182.0), Value(96.0)})}; call(mat5_29204, undefined, t52270, uint32_t(1)); }), Value(false)}; invoke(t52268, NM(349), SITE(32756), t52269, uint32_t(5)); }); });
} }
}
if (less(({ const Value t52271[] = {Value(6.0)}; call(r4_29203, undefined, t52271, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_29222 = ((x_29218 < (num(w_29209) / 2.0)) ? (num(w_29209) * 0.6) : 0.4); double b_29223 = (num(w_29209) * 0.32);
(void)({ const Value t52272 = P15_29202; ({ const Value t52273[] = {Value(a2_29222), Value(0.2), Value(b_29223), Value(2.2), ({ const Value t52274 = K2_29201; ({ const Value t52275[] = {({ const Value t52276 = K2_29201; ({ const Value t52277[] = {({ const Value t52278 = L5_29208; ({ const Value t52279[] = {listed({Value(58.0), Value(50.0), Value(46.0)})}; invoke(t52278, NM(193), SITE(32757), t52279, uint32_t(1)); }); }), G.OIL_3289, Value((0.75 * num(get(L5_29208, NM(65), SITE(32758)))))}; invoke(t52276, NM(556), SITE(32759), t52277, uint32_t(3)); }); })}; invoke(t52274, NM(555), SITE(32760), t52275, uint32_t(1)); }); })}; invoke(t52272, NM(476), SITE(32761), t52273, uint32_t(5)); }); });
{ double e_29224 = 0.0;
for (; (e_29224 < 4.0); (e_29224 = (e_29224 + 1.0))) {
(void)({ const Value t52281 = P15_29202; ({ const Value t52282[] = {Value(((a2_29222 + 0.1) + ((e_29224 * b_29223) / 4.2))), Value(0.2), Value((b_29223 / 6.0)), Value((0.5 + (1.2 * num(({ const Value t52283[] = {i_29205, Value(e_29224)}; call(G.hash_268, undefined, t52283, uint32_t(2)); }))))), ({ const Value t52284[] = {({ Value t52285 = G.STRONG_3088; element(t52285, Jmod(double(i32(num(add(Value(e_29224), i_29205))) & i32(255.0)), 9.0)); })}; call(mat5_29204, undefined, t52284, uint32_t(1)); }), Value(false)}; invoke(t52281, NM(476), SITE(32762), t52282, uint32_t(6)); }); });
} }
}
}
{ double f3_29225 = 1.0;
for (; (f3_29225 < fl_29210); (f3_29225 = (f3_29225 + 1.0))) {
(void)({ const Value t52287[] = {K2_29201, P15_29202, Value(0.3), Value((num(w_29209) - 0.6)), Value(((3.6 * f3_29225) + 0.7)), Value(3.0), Value(1.7), r4_29203, Value((20.0 + (f3_29225 * 4.0))), sh4_29216, Value(less(({ const Value t52288[] = {Value(7.0)}; call(r4_29203, undefined, t52288, uint32_t(1)); }), Value(0.4), 0))}; call(G.wins_3309, undefined, t52287, uint32_t(11)); });
} }
if (less(({ const Value t52289[] = {Value(8.0)}; call(r4_29203, undefined, t52289, uint32_t(1)); }), Value(0.65), 0)) {
{
(void)({ const Value t52290 = P15_29202; ({ const Value t52291[] = {Value(0.2), Value(3.5), Value((num(w_29209) - 0.4)), Value(0.2), wood5_29214}; invoke(t52290, NM(476), SITE(32763), t52291, uint32_t(5)); }); });
(void)({ const Value t52292 = P15_29202; ({ const Value t52293[] = {({ Arr* t52294 = array(2); t52294->push(listed({listed({Value(0.2), Value(4.6)}), listed({Value((num(w_29209) - 0.2)), Value(4.6)})})); spread(t52294, ({ const Value t52295 = global(NM(122), SITE(32764)); ({ const Value t52296[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w3235, "", 2, {w_29209}, 2))}; invoke(t52295, NM(123), SITE(32765), t52296, uint32_t(2)); }); })); Value{t52294}; }), wood5_29214, Value(1.0)}; invoke(t52292, NM(210), SITE(32766), t52293, uint32_t(3)); }); });
if ((fl_29210 > 2.0)) {
(void)({ const Value t52297 = P15_29202; ({ const Value t52298[] = {listed({listed({listed({Value(0.3), Value(4.6)}), listed({Value(0.3), Value(7.0)})}), listed({listed({Value((num(w_29209) - 0.3)), Value(4.6)}), listed({Value((num(w_29209) - 0.3)), Value(7.0)})}), listed({listed({Value(0.1), Value(7.0)}), listed({Value((num(w_29209) - 0.1)), Value(7.0)})})}), wood5_29214, Value(1.4)}; invoke(t52297, NM(210), SITE(32767), t52298, uint32_t(3)); }); });
}
}
}
if ((less(({ const Value t52299[] = {Value(9.0)}; call(r4_29203, undefined, t52299, uint32_t(1)); }), Value(0.35), 0) && less(({ const Value t52300[] = {K2_29201, i_29205}; call(G.day10_3080, undefined, t52300, uint32_t(2)); }), Value(0.5), 1))) {
(void)({ const Value t52301 = K2_29201; ({ const Value t52302[] = {add(add(X_29207, Value(x_29218)), Value(1.6)), Value(60.0), ({ Obj* t52303 = object(3); copyInto(t52303, ({ const Value t52304 = K2_29201; ({ const Value t52305[] = {i_29205}; invoke(t52304, NM(631), SITE(32768), t52305, uint32_t(1)); }); })); t52303->put(NM(361), TX(1320)); t52303->put(NM(801), TX(1384)); Value{t52303}; })}; invoke(t52301, NM(505), SITE(32769), t52302, uint32_t(3)); }); });
}
if (less(get(L5_29208, NM(65), SITE(32770)), Value(0.01), 1)) {
(void)({ const Value t52306[] = {K2_29201, P15_29202, listed({listed({Value(x_29218), Value(3.1)})}), G.WARM17_3286, Value(1.0), Value(2.0)}; call(G.lampRow_3234, undefined, t52306, uint32_t(6)); });
}
return undefined;
}
Value w3233(const Call& c) { (void)c;  return Value(f3233(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// at19 109661
Value f3282(double e_29723, Value x_29718, Value g_29721, double R6_29720, Value y_29719) { 
return listed({add(x_29718, Value((num(element(element(g_29721, e_29723), 0.0)) * R6_29720))), Value((num(y_29719) - (num(element(element(g_29721, e_29723), 1.0)) * R6_29720)))});
}
// ok2 111758
bool f3324(double X_30052, Value K2_30030) { Globals& G = *now_; 
return less(({ const Value t53975[] = {K2_30030, Value(X_30052), TX(2249)}; call(G.share6_3514, undefined, t53975, uint32_t(3)); }), Value(0.6), 1);
}
// t 117639
Value f3522(Value q2_31458, Value K2_31440) { 
return ({ const Value t57497 = K2_31440; ({ const Value t57498[] = {({ const Value t57499 = K2_31440; ({ const Value t57500[] = {({ const Value t57501 = get(K2_31440, NM(207), SITE(35820)); ({ const Value t57502[] = {q2_31458}; invoke(t57501, NM(193), SITE(35821), t57502, uint32_t(1)); }); }), get(get(K2_31440, NM(207), SITE(35822)), NM(104), SITE(35823)), Value(0.1)}; invoke(t57499, NM(556), SITE(35824), t57500, uint32_t(3)); }); })}; invoke(t57497, NM(555), SITE(35825), t57498, uint32_t(1)); }); });
}
// water4 117796
Value f3535(Value K2_31527, Value Q6_31528, Value day17_31529, Value fog_31530) { Globals& G = *now_; 
const Value t57608 = K2_31527; needObject(t57608); Value c2_31531 = get(t57608, NM(186), SITE(35885)); Value css12_31532 = get(t57608, NM(555), SITE(35886)); Value mixc18_31533 = get(t57608, NM(556), SITE(35887)); double z0_31534 = 498.0; double z1_31535 = 62.0; Value y02_31536 = ({ const Value t57609 = K2_31527; ({ const Value t57610[] = {Value(({ Value t57613 = ({ const Value t57611 = Q6_31528; ({ const Value t57612[] = {get(K2_31527, NM(103), SITE(35888))}; invoke(t57611, NM(640), SITE(35889), t57612, uint32_t(1)); }); }); (num(t57613) - G.DEEP2_3717); })), Value(z0_31534)}; invoke(t57609, NM(593), SITE(35890), t57610, uint32_t(2)); }); }); Value y12_31537 = ({ const Value t57614 = K2_31527; ({ const Value t57615[] = {Value(({ Value t57618 = ({ const Value t57616 = Q6_31528; ({ const Value t57617[] = {get(K2_31527, NM(103), SITE(35891))}; invoke(t57616, NM(640), SITE(35892), t57617, uint32_t(1)); }); }); (num(t57618) - G.DEEP2_3717); })), Value(z1_31535)}; invoke(t57614, NM(593), SITE(35893), t57615, uint32_t(2)); }); }); Value g_31538 = ({ const Value t57619 = c2_31531; ({ const Value t57620[] = {Value(0.0), y02_31536, Value(0.0), y12_31537}; invoke(t57619, NM(301), SITE(35894), t57620, uint32_t(4)); }); }); Value dark5_31539 = ({ const Value t57621[] = {listed({Value(10.0), Value(22.0), Value(34.0)}), listed({Value(24.0), Value(52.0), Value(66.0)}), day17_31529}; call(mixc18_31533, undefined, t57621, uint32_t(3)); });
(void)({ const Value t57622 = g_31538; ({ const Value t57623[] = {Value(0.0), ({ const Value t57624[] = {({ const Value t57625[] = {dark5_31539, fog_31530, Value(0.75)}; call(mixc18_31533, undefined, t57625, uint32_t(3)); })}; call(css12_31532, undefined, t57624, uint32_t(1)); })}; invoke(t57622, NM(45), SITE(35895), t57623, uint32_t(2)); }); });
(void)({ const Value t57626 = g_31538; ({ const Value t57627[] = {Value(0.25), ({ const Value t57628[] = {({ const Value t57629[] = {dark5_31539, fog_31530, Value(0.4)}; call(mixc18_31533, undefined, t57629, uint32_t(3)); })}; call(css12_31532, undefined, t57628, uint32_t(1)); })}; invoke(t57626, NM(45), SITE(35896), t57627, uint32_t(2)); }); });
(void)({ const Value t57630 = g_31538; ({ const Value t57631[] = {Value(1.0), ({ const Value t57632[] = {dark5_31539}; call(css12_31532, undefined, t57632, uint32_t(1)); })}; invoke(t57630, NM(45), SITE(35897), t57631, uint32_t(2)); }); });
(void)({ const Value t57633 = c2_31531; invoke(t57633, NM(35), SITE(35898), nullptr, uint32_t(0)); });
(void)({ const Value t57634 = c2_31531; invoke(t57634, NM(119), SITE(35899), nullptr, uint32_t(0)); });
(void)({ const Value t57635 = c2_31531; ({ const Value t57636[] = {get(get(K2_31527, NM(476), SITE(35900)), NM(7), SITE(35901)), y02_31536, Value(({ Value t57637 = get(K2_31527, NM(595), SITE(35902)); (num(t57637) - num(get(get(K2_31527, NM(476), SITE(35903)), NM(7), SITE(35904)))); })), Value(((num(y12_31537) - num(y02_31536)) + 9.0))}; invoke(t57635, NM(120), SITE(35905), t57636, uint32_t(4)); }); });
(void)({ const Value t57638 = g_31538; set(c2_31531, NM(27), t57638, SITE(35906)); t57638; });
(void)({ const Value t57639 = c2_31531; invoke(t57639, NM(204), SITE(35907), nullptr, uint32_t(0)); });
(void)({ const Value t57640 = c2_31531; invoke(t57640, NM(121), SITE(35908), nullptr, uint32_t(0)); });
double cell3_31540 = 52.0; double z_31541 = 585.0; const Value t57642 = listOf(({ const Value t57641[] = {K2_31527, Value(z_31541), Value(46.0)}; call(G.span3_3681, undefined, t57641, uint32_t(3)); })); Value x02_31542 = element(t57642, 0.0); Value x12_31543 = element(t57642, 1.0);
{ Box* i_31544 = box(Value(std::floor((num(x02_31542) / cell3_31540))));
for (bool t57643 = false;; t57643 = true) { if (t57643) { i_31544 = box(i_31544->v); (i_31544->v = Value((num(i_31544->v) + 1.0)));
 } if (!({ Value t57644 = i_31544->v; less(t57644, Value(std::ceil((num(x12_31543) / cell3_31540))), 2); })) break;
{

if (less(f3536(0.0, Q6_31528, z_31541, i_31544), Value(0.7), 1)) {
continue;
}
double X_31546 = (num(({ Value t57645 = add(i_31544->v, Value(0.5)); add(t57645, Value((0.3 * (num(f3536(1.0, Q6_31528, z_31541, i_31544)) - 0.5)))); })) * cell3_31540); Value D11_31547 = ({ double t57646 = double(i32((num(f3536(2.0, Q6_31528, z_31541, i_31544)) * 9.0)) | i32(0.0)); f3413(Q6_31528, Value(z_31541), t57646, made(SHAPE(574), {listed({Value(18.0), Value(80.0)})})); });
if (((({ double t57649 = (X_31546 - (num(get(D11_31547, NM(4), SITE(35909))) / 2.0)); less(Value(t57649), add(({ const Value t57647 = Q6_31528; ({ const Value t57648[] = {Value(z_31541)}; invoke(t57647, NM(60), SITE(35910), t57648, uint32_t(1)); }); }), Value(3.0)), 0); }) || ({ double t57652 = (X_31546 + (num(get(D11_31547, NM(4), SITE(35911))) / 2.0)); (t57652 > (num(({ const Value t57650 = Q6_31528; ({ const Value t57651[] = {Value(z_31541)}; invoke(t57650, NM(129), SITE(35912), t57651, uint32_t(1)); }); })) - 3.0)); })) || ({ Value t57655 = get(D11_31547, NM(140), SITE(35913)); less(t57655, ({ const Value t57653 = Q6_31528; ({ const Value t57654[] = {Value(X_31546), Value(z_31541)}; invoke(t57653, NM(1306), SITE(35914), t57654, uint32_t(2)); }); }), 1); }))) {
continue;
}
(void)f3420(K2_31527, Q6_31528, D11_31547, X_31546, Value(z_31541), made(SHAPE(575), {Value(G.DEEP2_3717)}));
}
} }
{
double cell4_31549 = 200.0; double z2_31550 = 520.0;
{ double i_31551 = std::floor((num(element(({ const Value t57657[] = {K2_31527, Value(z2_31550), Value(cell4_31549)}; call(G.span3_3681, undefined, t57657, uint32_t(3)); }), 0.0)) / cell4_31549));
for (; ({ double t57659 = i_31551; (t57659 <= std::ceil((num(element(({ const Value t57658[] = {K2_31527, Value(z2_31550), Value(cell4_31549)}; call(G.span3_3681, undefined, t57658, uint32_t(3)); }), 1.0)) / cell4_31549))); }); (i_31551 = (i_31551 + 1.0))) {
{
double X_31552 = (i_31551 * cell4_31549); Value R6_31553 = ({ const Value t57660 = Q6_31528; ({ const Value t57661[] = {Value((X_31552 + 50.0)), Value(z2_31550)}; invoke(t57660, NM(565), SITE(35915), t57661, uint32_t(2)); }); });
if (less(R6_31553, Value(30.0), 0)) {
continue;
}
Value xa_31554 = ({ const Value t57662 = K2_31527; ({ const Value t57663[] = {Value(X_31552), Value(z2_31550)}; invoke(t57662, NM(592), SITE(35916), t57663, uint32_t(2)); }); }); Value xb_31555 = ({ const Value t57664 = K2_31527; ({ const Value t57665[] = {Value((X_31552 + 112.0)), Value(z2_31550)}; invoke(t57664, NM(592), SITE(35917), t57665, uint32_t(2)); }); }); Value y_31556 = ({ const Value t57666 = K2_31527; ({ const Value t57667[] = {Value(((({ Value t57670 = ({ const Value t57668 = Q6_31528; ({ const Value t57669[] = {Value(X_31552)}; invoke(t57668, NM(640), SITE(35918), t57669, uint32_t(1)); }); }); (num(t57670) - (2.0 * G.DEEP2_3717)); }) - num(R6_31553)) + 5.0)), Value(z2_31550)}; invoke(t57666, NM(593), SITE(35919), t57667, uint32_t(2)); }); });
(void)({ const Value t57673 = ({ const Value t57671[] = {({ const Value t57672[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_31529}; call(mixc18_31533, undefined, t57672, uint32_t(3)); }), Value(0.3)}; call(css12_31532, undefined, t57671, uint32_t(2)); }); set(c2_31531, NM(27), t57673, SITE(35920)); t57673; });
{ double e_31557 = 0.0;
for (; (e_31557 < 7.0); (e_31557 = (e_31557 + 1.0))) {
(void)({ const Value t57675 = c2_31531; ({ const Value t57676[] = {Value(({ double t57678 = (num(xa_31554) - (3.0 * e_31557)); (t57678 + (5.0 * num(({ const Value t57677[] = {Value(4.0), Value(e_31557), Value((num(get(K2_31527, NM(502), SITE(35921))) * 0.3))}; call(G.noise_269, undefined, t57677, uint32_t(3)); })))); })), Value(({ double t57679 = (num(y_31556) - 9.0); (t57679 + (e_31557 * 3.4)); })), Value(({ double t57680 = (num(xb_31555) - num(xa_31554)); (t57680 + (5.0 * e_31557)); })), Value(1.5)}; invoke(t57675, NM(46), SITE(35922), t57676, uint32_t(4)); }); });
} }
}
} }
}
(void)({ const Value t57681 = c2_31531; invoke(t57681, NM(40), SITE(35923), nullptr, uint32_t(0)); });
return undefined;
}
// picture2 118473
Value f3618(Value E2_32039, Value key7_32040, double w_32041, double h4_32042, Value draw5_32043) { Globals& G = *now_; 
Value q2_32044 = ({ const Value t58810 = G.pics2_3736; ({ const Value t58811[] = {key7_32040}; invoke(t58810, NM(75), SITE(36689), t58811, uint32_t(1)); }); });
if (!truthy(q2_32044)) {
{
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
if (less(get(G.pics2_3736, NM(111), SITE(36690)), Value(14.0), 1)) {
(void)({ const Value t58812 = G.pics2_3736; ({ const Value t58813[] = {get(({ const Value t58815 = ({ const Value t58814 = G.pics2_3736; invoke(t58814, NM(112), SITE(36691), nullptr, uint32_t(0)); }); invoke(t58815, NM(113), SITE(36692), nullptr, uint32_t(0)); }), NM(114), SITE(36693))}; invoke(t58812, NM(115), SITE(36694), t58813, uint32_t(1)); }); });
}
double D11_32045 = Jmin(3.0, Jmax(1.0, num(({ const Value t58816 = get(global(NM(421), SITE(36695)), NM(422), SITE(36696)); truthy(t58816) ? t58816 : Value(1.0); })))); Value el2_32046 = ({ const Value t58817 = global(NM(5), SITE(36697)); ({ const Value t58818[] = {TX(19)}; invoke(t58817, NM(41), SITE(36698), t58818, uint32_t(1)); }); });
(void)({ const double t58819 = std::ceil((w_32041 * D11_32045)); set(el2_32046, NM(29), Value(t58819), SITE(36699)); t58819; });
(void)({ const double t58820 = std::ceil((h4_32042 * D11_32045)); set(el2_32046, NM(42), Value(t58820), SITE(36700)); t58820; });
Value g_32047 = ({ const Value t58821 = el2_32046; ({ const Value t58822[] = {TX(20)}; invoke(t58821, NM(43), SITE(36701), t58822, uint32_t(1)); }); });
if (!truthy(g_32047)) {
return null;
}
(void)({ const Value t58823 = g_32047; ({ const Value t58824[] = {Value(D11_32045), Value(D11_32045)}; invoke(t58823, NM(188), SITE(36702), t58824, uint32_t(2)); }); });
(void)({ const Value t58825 = g_32047; ({ const Value t58826[] = {Value((w_32041 / 2.0)), Value((h4_32042 / 2.0))}; invoke(t58825, NM(187), SITE(36703), t58826, uint32_t(2)); }); });
(void)({ const Value t58827 = TX(225); set(g_32047, NM(303), t58827, SITE(36704)); t58827; });
(void)({ const Value t58828[] = {g_32047}; call(draw5_32043, undefined, t58828, uint32_t(1)); });
(void)({ const Value t58829 = G.pics2_3736; ({ const Value t58830[] = {key7_32040, (q2_32044 = el2_32046)}; invoke(t58829, NM(76), SITE(36705), t58830, uint32_t(2)); }); });
}
}
return q2_32044;
}
// r4 119467
Value f3666(double k_32554, double sd_32550, Box* e_32551) { Globals& G = *now_; 
return ({ const Value t59902[] = {Value(sd_32550), add(Value(40.0), e_32551->v), Value(k_32554)}; call(G.hash_268, undefined, t59902, uint32_t(3)); });
}
// wood5 122473
Value f3771(double e_33378, Value W_2_33355, Value world_33345) { 
Value v_33379 = ({ const Value t61707 = W_2_33355; ({ const Value t61708[] = {Value(e_33378)}; invoke(t61707, NM(75), SITE(38412), t61708, uint32_t(1)); }); });
if (({ Value t61709 = v_33379; equal(t61709, ({ 0.0; undefined; })); })) {
(void)({ const Value t61710 = W_2_33355; ({ const Value t61711[] = {Value(e_33378), (v_33379 = ({ const Value t61712 = world_33345; ({ const Value t61713[] = {Value((e_33378 * 160.0)), Value(function(w3772, "", 1, {}, 2))}; invoke(t61712, NM(267), SITE(38413), t61713, uint32_t(2)); }); }))}; invoke(t61710, NM(76), SITE(38414), t61711, uint32_t(2)); }); });
}
return v_33379;
}
// half6 122952
Value f3813(double h4_33702) { Globals& G = *now_; 
return ((h4_33702 < 300.0) ? ({ const Value t62273[] = {Value(34.0), Value(15.0), Value(Jpow((h4_33702 / 300.0), 0.7))}; call(G.mix3_265, undefined, t62273, uint32_t(3)); }) : ((h4_33702 < 497.0) ? ({ const Value t62274[] = {Value(15.0), Value(9.0), Value(((h4_33702 - 300.0) / 197.0))}; call(G.mix3_265, undefined, t62274, uint32_t(3)); }) : ({ const Value t62275[] = {Value(4.0), Value(1.6), Value(((h4_33702 - 497.0) / 137.0))}; call(G.mix3_265, undefined, t62275, uint32_t(3)); })));
}
// function 123186
Value w3836(const Call& c) { (void)c;     Value v_33883 = c[0]; 
return Value((num(v_33883) * 0.9));
}
// function 123365
Value w3855(const Call& c) { (void)c;     Value v_33982 = c[0]; 
return Value((num(v_33982) * 0.82));
}
// dome2 123754
Value f3899(Value K2_34290, Value on14_34291) { Globals& G = *now_; 
const Value t63833 = K2_34290; needObject(t63833); Value c2_34292 = get(t63833, NM(186), SITE(39468)); Value L5_34293 = get(t63833, NM(207), SITE(39469)); double a2_34294 = ({ double t63837 = ({ Value t63835 = get(L5_34293, NM(65), SITE(39470)); (num(t63835) * num(({ const Value t63834[] = {on14_34291}; call(G.clamp4_264, undefined, t63834, uint32_t(1)); }))); }); (t63837 * ({ double t63836 = (0.5 + (0.5 * num(get(get(K2_34290, NM(501), SITE(39471)), NM(533), SITE(39472))))); (t63836 + (0.3 * num(get(get(K2_34290, NM(501), SITE(39473)), NM(489), SITE(39474))))); })); });
if ((a2_34294 < 0.03)) {
return undefined;
}
Value y_34295 = add(get(K2_34290, NM(856), SITE(39475)), Value(10.0)); double h4_34296 = (num(get(get(K2_34290, NM(476), SITE(39476)), NM(140), SITE(39477))) * 0.44); Value g_34297 = ({ const Value t63838 = c2_34292; ({ const Value t63839[] = {Value(0.0), y_34295, Value(0.0), Value((num(y_34295) - h4_34296))}; invoke(t63838, NM(301), SITE(39478), t63839, uint32_t(4)); }); }); Value neon_34298 = ({ const Value t63840 = get(K2_34290, NM(500), SITE(39479)); ({ const Value t63841[] = {get(K2_34290, NM(103), SITE(39480)), Value(function(w3900, "", 1, {}, 2))}; invoke(t63840, NM(267), SITE(39481), t63841, uint32_t(2)); }); }); Value q2_34299 = ({ const Value t63842 = K2_34290; ({ const Value t63843[] = {listed({Value(255.0), Value(168.0), Value(104.0)}), listed({Value(236.0), Value(96.0), Value(150.0)}), Value((0.5 * num(neon_34298)))}; invoke(t63842, NM(556), SITE(39482), t63843, uint32_t(3)); }); });
(void)({ const Value t63844 = g_34297; ({ const Value t63845[] = {Value(0.0), ({ const Value t63846 = K2_34290; ({ const Value t63847[] = {q2_34299, Value((0.6 * a2_34294))}; invoke(t63846, NM(555), SITE(39483), t63847, uint32_t(2)); }); })}; invoke(t63844, NM(45), SITE(39484), t63845, uint32_t(2)); }); });
(void)({ const Value t63848 = g_34297; ({ const Value t63849[] = {Value(0.35), ({ const Value t63850 = K2_34290; ({ const Value t63851[] = {({ const Value t63852 = K2_34290; ({ const Value t63853[] = {q2_34299, listed({Value(120.0), Value(96.0), Value(170.0)}), Value(0.4)}; invoke(t63852, NM(556), SITE(39485), t63853, uint32_t(3)); }); }), Value((0.3 * a2_34294))}; invoke(t63850, NM(555), SITE(39486), t63851, uint32_t(2)); }); })}; invoke(t63848, NM(45), SITE(39487), t63849, uint32_t(2)); }); });
(void)({ const Value t63854 = g_34297; ({ const Value t63855[] = {Value(1.0), ({ const Value t63856 = K2_34290; ({ const Value t63857[] = {listed({Value(70.0), Value(70.0), Value(140.0)}), Value(0.0)}; invoke(t63856, NM(555), SITE(39488), t63857, uint32_t(2)); }); })}; invoke(t63854, NM(45), SITE(39489), t63855, uint32_t(2)); }); });
(void)({ const Value t63858 = g_34297; set(c2_34292, NM(27), t63858, SITE(39490)); t63858; });
(void)({ const Value t63859 = c2_34292; ({ const Value t63860[] = {get(get(K2_34290, NM(476), SITE(39491)), NM(7), SITE(39492)), Value((num(y_34295) - h4_34296)), get(get(K2_34290, NM(476), SITE(39493)), NM(4), SITE(39494)), Value(h4_34296)}; invoke(t63859, NM(46), SITE(39495), t63860, uint32_t(4)); }); });
return undefined;
}
// either3 123830
Value f3914(Value k_34361, Value A3_34358, Value B14_34359) { 
return ({ const Value t63997 = element(A3_34358, k_34361); truthy(t63997) ? t63997 : element(B14_34359, k_34361); });
}
// function 124105
Value w3937(const Call& c) { (void)c;   const Value G22_34512 = c.fn->held_()[0];  Value __34515 = c[0]; Value e_34516 = c[1]; 
return listed({listed({Value(((num(e_34516) * num(G22_34512)) / 8.0)), Value(0.0)}), listed({Value(((num(e_34516) * num(G22_34512)) / 8.0)), Value(1.2)})});
}
// signal 124319
Value f3944(Value K2_34582, Value P15_34583, double a2_34584, double kind3_34585, Value s2_34586) { Globals& G = *now_; 
Value f3_34587 = ({ const Value t64662[] = {K2_34582}; call(G.near6_3171, undefined, t64662, uint32_t(1)); }); Value st6_34588 = ({ const Value t64668 = ({ Value t64664; t64664 = ({ const Value t64665 = get(K2_34582, NM(500), SITE(39869)); const Value t64666 = get(t64665, NM(1774), SITE(39870)); if (t64666.none()) goto L64663; ({ const Value t64667[] = {get(K2_34582, NM(103), SITE(39871)), s2_34586}; call(t64666, t64665, t64667, uint32_t(2)); }); }); L64663: t64664; }); !t64668.none() ? t64668 : Value(0.0); });
if (!truthy(kind3_34585)) {
{
(void)({ const Value t64669 = P15_34583; ({ const Value t64670[] = {listed({listed({listed({Value(a2_34584), Value(0.0)}), listed({Value(a2_34584), Value(5.7)})}), listed({listed({Value(a2_34584), Value(5.5)}), listed({Value((a2_34584 + 2.6)), Value(5.7)})})}), ({ const Value t64671[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_34587, undefined, t64671, uint32_t(1)); }), Value(Jmax(1.3, (0.16 * num(get(P15_34583, NM(302), SITE(39872))))))}; invoke(t64669, NM(210), SITE(39873), t64670, uint32_t(3)); }); });
(void)({ const Value t64672 = P15_34583; ({ const Value t64673[] = {Value((a2_34584 + 1.2)), Value(5.3), Value(1.4), Value(0.46), ({ const Value t64674[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_34587, undefined, t64674, uint32_t(1)); })}; invoke(t64672, NM(476), SITE(39874), t64673, uint32_t(5)); }); });
(void)({ const Value t64675 = listed({listed({Value(60.0), Value(220.0), Value(170.0)}), listed({Value(255.0), Value(190.0), Value(60.0)}), listed({Value(255.0), Value(70.0), Value(56.0)})}); ({ const Value t64676[] = {Value(function(w3945, "", 2, {Value(a2_34584), st6_34588, P15_34583, K2_34582, f3_34587}, 2))}; invoke(t64675, NM(21), SITE(39875), t64676, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t64677 = P15_34583; ({ const Value t64678[] = {listed({listed({listed({Value(a2_34584), Value(0.0)}), listed({Value(a2_34584), Value(3.3)})})}), ({ const Value t64679[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_34587, undefined, t64679, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P15_34583, NM(302), SITE(39876))))))}; invoke(t64677, NM(210), SITE(39877), t64678, uint32_t(3)); }); });
(void)({ const Value t64680 = P15_34583; ({ const Value t64681[] = {Value((a2_34584 - 0.22)), Value(2.5), Value(0.44), Value(0.84), ({ const Value t64682[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_34587, undefined, t64682, uint32_t(1)); })}; invoke(t64680, NM(476), SITE(39878), t64681, uint32_t(5)); }); });
bool go4_34593 = equal(st6_34588, Value(0.0));
(void)({ const Value t64683 = P15_34583; ({ const Value t64684[] = {Value((a2_34584 - 0.15)), Value((go4_34593 ? 2.55 : 2.95)), Value(0.3), Value(0.3), ({ const Value t64685 = K2_34582; ({ const Value t64686[] = {(go4_34593 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)}))}; invoke(t64685, NM(555), SITE(39879), t64686, uint32_t(1)); }); }), Value(false)}; invoke(t64683, NM(476), SITE(39880), t64684, uint32_t(6)); }); });
(void)({ const Value t64687[] = {K2_34582, ({ const Value t64688 = P15_34583; ({ const Value t64689[] = {Value(a2_34584)}; invoke(t64688, NM(477), SITE(39881), t64689, uint32_t(1)); }); }), ({ const Value t64690 = P15_34583; ({ const Value t64691[] = {Value((go4_34593 ? 2.7 : 3.1))}; invoke(t64690, NM(560), SITE(39882), t64691, uint32_t(1)); }); }), Value((1.1 * num(get(P15_34583, NM(302), SITE(39883))))), (go4_34593 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)})), Value((0.2 + (0.4 * num(({ const Value t64692[] = {K2_34582}; call(G.eve3_3904, undefined, t64692, uint32_t(1)); })))))}; call(G.glow3_3175, undefined, t64687, uint32_t(6)); });
}
}
return undefined;
}
// function 129076
Value w4031(const Call& c) { (void)c;     Value q2_35382 = c[0]; 
return ({ const Value t66736 = get(q2_35382, NM(1671), SITE(40924)); truthy(t66736) ? t66736 : Value(0.0); });
}
// function 129255
Value w4063(const Call& c) { (void)c;     Value R7_35639 = c[0]; 
return get(R7_35639, NM(479), SITE(41137));
}
// function 129841
Value w4169(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36201 = c.fn->held_()[0];  Value e_36208 = c[0]; 
return ({ const Value t68081[] = {sc_36201, get(e_36208, NM(1195), SITE(41937))}; call(G.A__4208, undefined, t68081, uint32_t(2)); });
}
// function 129972
Value w4197(const Call& c) { (void)c;     Value l_36384 = c[0]; 
return element(l_36384, (num(lengthOf(l_36384, SITE(42165))) - 2.0));
}
// function 130018
Value w4202(const Call& c) { (void)c;   const Value C7_36421 = c.fn->held_()[0];  Value v_36442 = c[0]; Value i_36443 = c[1]; 
return Value((({ double t68422 = (0.74 * num(v_36442)); (t68422 + (0.26 * num(element(get(C7_36421, NM(186), SITE(42205)), i_36443)))); }) * 0.92));
}
// function 130179
Value w4221(const Call& c) { (void)c;   const Value r4_36630 = c.fn->held_()[0]; Box* m3_36652 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_36616 = c.fn->held_()[2]; Box* i_36629 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_36625 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side8_36627 = c.fn->held_()[5];  Value e_36657 = c[0]; 
return f4216(add(e_36657, Value((60.0 * num(m3_36652->v)))), sd_36616, i_36629, j_36625, side8_36627);
}
// y 132496
double f4435(double t_38368, Value a2_38360, Value b_38361) { 
return (num(({ Value t71479 = element(a2_38360, 1.0); add(t71479, Value((({ Value t71478 = element(b_38361, 1.0); (num(t71478) - num(element(a2_38360, 1.0))); }) * t_38368))); })) - (0.08 * std::sin((t_38368 * M_PI))));
}
// sheet2 132586
Value f4438(Value c2_38392, double w_38393, Value tone3_38394, Value set8_38395) { Globals& G = *now_; if (missing(set8_38395)) set8_38395 = null; 
{ double n3_38396 = 0.0;
for (; ({ double t71488 = n3_38396; (t71488 < G.FANS_4357); }); (n3_38396 = (n3_38396 + 1.0))) {
{ double f3_38397 = 0.0;
for (; ({ double t71490 = f3_38397; (t71490 < G.FRAMES_4358); }); (f3_38397 = (f3_38397 + 1.0))) {
{
(void)({ const Value t71491 = c2_38392; invoke(t71491, NM(35), SITE(44017), nullptr, uint32_t(0)); });
(void)({ const Value t71492 = c2_38392; ({ const Value t71493[] = {Value((w_38393 / num(element(G.CELL14_4359, 0.0)))), Value(0.0), Value(0.0), Value(((-w_38393) / num(element(G.CELL14_4359, 0.0)))), Value(((n3_38396 + 0.5) * w_38393)), Value(((((f3_38397 + 1.0) * 2.0) * w_38393) - (w_38393 * 0.02)))}; invoke(t71492, NM(118), SITE(44018), t71493, uint32_t(6)); }); });
(void)({ const Value t71494 = c2_38392; invoke(t71494, NM(119), SITE(44019), nullptr, uint32_t(0)); });
(void)({ const Value t71495 = c2_38392; ({ const Value t71496[] = {Value((((-num(element(G.CELL14_4359, 0.0))) / 2.0) + 0.012)), Value(0.0), Value((num(element(G.CELL14_4359, 0.0)) - 0.024)), Value((num(element(G.CELL14_4359, 1.0)) - 0.012))}; invoke(t71495, NM(120), SITE(44020), t71496, uint32_t(4)); }); });
(void)({ const Value t71497 = c2_38392; invoke(t71497, NM(121), SITE(44021), nullptr, uint32_t(0)); });
(void)({ double t71498 = n3_38396; f4422(c2_38392, t71498, f3_38397, tone3_38394, set8_38395); });
(void)({ const Value t71499 = c2_38392; invoke(t71499, NM(40), SITE(44022), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// on14 134853
Value f4495(Value s2_38758, Value o_38759, Value P15_38741, double S03_38743, double step5_38748, Value at19_38742) { Globals& G = *now_; 
Value i_38760 = ({ const Value t72133[] = {Value(0.0), ({ const Value t72134[] = {Value((num(lengthOf(P15_38741, SITE(44260))) - 2.0)), ({ const Value t72135[] = {Value(((num(s2_38758) - S03_38743) / step5_38748))}; call(G.floor7_4407, undefined, t72135, uint32_t(1)); })}; call(G.min10_4405, undefined, t72134, uint32_t(2)); })}; call(G.max10_4406, undefined, t72133, uint32_t(2)); }); double u_38761 = ((num(s2_38758) - num(get(element(P15_38741, i_38760), NM(103), SITE(44261)))) / step5_38748); Value a2_38762 = ({ const Value t72136[] = {element(P15_38741, i_38760), Value((-num(o_38759))), get(element(P15_38741, i_38760), NM(542), SITE(44262))}; call(at19_38742, undefined, t72136, uint32_t(3)); }); Value b_38763 = ({ const Value t72137[] = {element(P15_38741, add(i_38760, Value(1.0))), Value((-num(o_38759))), get(element(P15_38741, add(i_38760, Value(1.0))), NM(542), SITE(44263))}; call(at19_38742, undefined, t72137, uint32_t(3)); });
return listed({({ Value t72139 = element(a2_38762, 0.0); add(t72139, Value((({ Value t72138 = element(b_38763, 0.0); (num(t72138) - num(element(a2_38762, 0.0))); }) * u_38761))); }), ({ Value t72141 = element(a2_38762, 1.0); add(t72141, Value((({ Value t72140 = element(b_38763, 1.0); (num(t72140) - num(element(a2_38762, 1.0))); }) * u_38761))); }), ({ Value t72143 = element(a2_38762, 2.0); add(t72143, Value((({ Value t72142 = element(b_38763, 2.0); (num(t72142) - num(element(a2_38762, 2.0))); }) * u_38761))); })});
}
// lines7 134858
Value f4499(double s2_38772, Value w_38740) { 
Value q2_38773 = ({ const Value t72149 = w_38740; ({ const Value t72150[] = {Value(s2_38772)}; invoke(t72149, NM(497), SITE(44266), t72150, uint32_t(1)); }); });
return listed({Value((-1.78)), add(({ double t72153 = (3.7 * (num(({ Value t72151 = get(q2_38773, NM(126), SITE(44267)); add(t72151, get(q2_38773, NM(302), SITE(44268))); })) - 1.0)); add(Value(t72153), ({ const Value t72152 = get(q2_38773, NM(1422), SITE(44269)); truthy(t72152) ? t72152 : Value(0.0); })); }), Value(1.78))});
}
// function 137262
Value w4582(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39517 = c.fn->held_()[0];  Value q3_39519 = c[0]; 
return Value((((!equal(q3_39519, s2_39517) && equal(get(q3_39519, NM(1869), SITE(45176)), TX(500))) && less(get(q3_39519, NM(368), SITE(45177)), Value(0.3), 0)) && ({ Value t73458 = ({ const Value t73456[] = {get(q3_39519, NM(321), SITE(45178)), get(q3_39519, NM(322), SITE(45179)), get(s2_39517, NM(321), SITE(45180)), get(s2_39517, NM(322), SITE(45181))}; call(G.cross4_4505, undefined, t73456, uint32_t(4)); }); less(t73458, Value((0.9 * ({ Value t73457 = get(q3_39519, NM(4), SITE(45182)); Jmax(num(t73457), num(get(s2_39517, NM(4), SITE(45183)))); }))), 1); })));
}
// z 137764
Value f4657(Value q2_39877, Value b_39868) { 
return listed({element(q2_39877, 0.0), element(q2_39877, 1.0), ({ const Value t74201[] = {element(q2_39877, 1.0)}; call(b_39868, undefined, t74201, uint32_t(1)); })});
}
Value w4657(const Call& c) { (void)c; const Value b_39868 = c.fn->held_()[0]; return Value(f4657(c[0], b_39868)); }
// function 138881
Value w4789(const Call& c) { Globals& G = *now_; (void)c;   const double j_40697 = num(c.fn->held_()[0]); const double m3_40698 = num(c.fn->held_()[1]);  Value e_40702 = c[0]; 
return Value(double(i32(num(({ Value t75442 = element(element(G.HEAT_4581, j_40697), e_40702); add(t75442, Value((({ Value t75441 = element(element(G.HEAT_4581, (j_40697 + 1.0)), e_40702); (num(t75441) - num(element(element(G.HEAT_4581, j_40697), e_40702))); }) * m3_40698))); }))) | i32(0.0)));
}
// box11 139568
Value f4854(double X0_41022, Value X1_41023, double o0_41024, Value o1_41025, double y02_41026, double y12_41027, Value c2_41028, double k_41029, Value L5_40878, Value out10_40879, Value cache2_40884, Value sc_40877, Value S03_40881) { Globals& G = *now_; if (missing(k_41029)) k_41029 = 3.0; 
double s2_41030 = ({ const double t76291 = Jsign(({ double t76290 = (num(add(Value(o0_41024), o1_41025)) / 2.0); (t76290 - G.MID3_4606); })); truthy(t76291) ? t76291 : 1.0; }); double i_41031 = ((s2_41030 > 0.0) ? Jmin(o0_41024, num(o1_41025)) : Jmax(o0_41024, num(o1_41025)));
(void)f4852(Value(X0_41022), Value(X0_41022), o0_41024, o1_41025, y02_41026, Value(y12_41027), f4849(c2_41028, 0.86), k_41029, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881);
(void)f4852(Value(X0_41022), X1_41023, i_41031, Value(i_41031), y02_41026, Value(y12_41027), f4849(c2_41028, 0.76), k_41029, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881);
(void)f4853(Value(X0_41022), X1_41023, o0_41024, o1_41025, Value(y12_41027), f4849(c2_41028, 1.05), k_41029, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881);
if ((y02_41026 > 1.7)) {
(void)f4853(Value(X0_41022), X1_41023, o0_41024, o1_41025, Value(y02_41026), f4849(c2_41028, 0.5), k_41029, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881);
}
return undefined;
}
// chute 140064
Value f4886(Value A3_41309, Value st6_41310, Value lit8_41311) { if (missing(lit8_41311)) lit8_41311 = listed({Value(1.0), Value(1.0), Value(1.0)}); 
Value q2_41312 = ({ Value t76732; t76732 = ({ const Value t76733 = get(st6_41310, NM(482), SITE(47692)); if (t76733.none()) goto L76731; get(t76733, NM(1929), SITE(47693)); }); L76731: t76732; }); Value me_41313 = get(get(A3_41309, NM(1186), SITE(47694)), NM(1062), SITE(47695));
if (((!truthy(q2_41312) || !less(get(q2_41312, NM(280), SITE(47696)), Value(0.05), 1)) || !truthy(me_41313))) {
return undefined;
}
Value gl_41314 = get(A3_41309, NM(522), SITE(47697)); Value T6_41315 = ({ const Value t76735 = A3_41309; Value t76734 = get(t76735, NM(1775), SITE(47698)); if (!truthy(t76734)) { t76734 = ({ const Value t76736 = Value(function(w4887, "", 0, {gl_41314}, 2)); call(t76736, undefined, nullptr, uint32_t(0)); }); set(t76735, NM(1775), t76734, SITE(47699)); } t76734; }); Value f3_41316 = get(q2_41312, NM(280), SITE(47700)); double r4_41317 = Jmax(0.2, (num(get(q2_41312, NM(61), SITE(47701))) * num(f3_41316))); double s2_41318 = ({ double t76739 = ({ Value t76738 = ({ Value t76737 = get(get(get(A3_41309, NM(4), SITE(47702)), NM(482), SITE(47703)), NM(103), SITE(47704)); add(t76737, get(get(st6_41310, NM(482), SITE(47705)), NM(1911), SITE(47706))); }); (num(t76738) - num(get(st6_41310, NM(85), SITE(47707)))); }); (t76739 - num(get(q2_41312, NM(550), SITE(47708)))); }); Value c2_41319 = ({ const Value t76740 = get(A3_41309, NM(1556), SITE(47709)); ({ const Value t76741[] = {Value(s2_41318), ({ Value t76742 = get(get(A3_41309, NM(1186), SITE(47710)), NM(271), SITE(47711)); add(t76742, Value((std::sin(num(get(q2_41312, NM(60), SITE(47712)))) * 2.0))); }), Value(Jmax((r4_41317 * 0.97), num(({ Value t76743 = add(get(q2_41312, NM(140), SITE(47713)), Value(0.25)); add(t76743, Value((0.35 * num(f3_41316)))); }))))}; invoke(t76740, NM(1044), SITE(47714), t76741, uint32_t(3)); }); }); Value e_41320 = get(A3_41309, NM(287), SITE(47715)); Value X_41321 = get(A3_41309, NM(1591), SITE(47716)); Value b_41322 = Value(array());
Value k_41325 = listed({({ const Value t76744 = get(A3_41309, NM(1556), SITE(47717)); ({ const Value t76745[] = {add(Value(s2_41318), get(q2_41312, NM(550), SITE(47718))), get(get(A3_41309, NM(1186), SITE(47719)), NM(271), SITE(47720)), get(q2_41312, NM(140), SITE(47721))}; invoke(t76744, NM(1044), SITE(47722), t76745, uint32_t(3)); }); })});
{ double i_41341 = 0.0;
for (; (i_41341 < 6.0); (i_41341 = (i_41341 + 1.0))) {
{
double t_41342 = (((i_41341 / 6.0) * M_PI) * 2.0);
(void)f4890(f4889(Value((std::cos(t_41342) * 0.92)), Value((std::sin(t_41342) * 0.92)), c2_41319, X_41321, r4_41317), X_41321, k_41325, b_41322, e_41320);
}
} }
for (Walk t76747(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t76747.next();) { const Value t76748 = listOf(t76747.now()); Value x_41343 = element(t76748, 0.0); Value y_41344 = element(t76748, 1.0);
(void)({ Value t76749 = f4889(x_41343, y_41344, c2_41319, X_41321, r4_41317); double t76750 = (0.5 + (num(x_41343) * 0.463)); f4888(t76749, t76750, (0.5 - (num(y_41344) * 0.463)), b_41322, e_41320); });
}
(void)({ const Value t76751 = gl_41314; ({ const Value t76752[] = {TX(2617), made(SHAPE(727), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t76753 = lit8_41311; ({ const Value t76754[] = {Value(function(w4892, "", 1, {}, 2))}; invoke(t76753, NM(16), SITE(47723), t76754, uint32_t(1)); }); })})}; invoke(t76751, NM(839), SITE(47724), t76752, uint32_t(2)); }); });
(void)({ const Value t76755 = gl_41314; ({ const Value t76756[] = {T6_41315}; invoke(t76755, NM(1128), SITE(47725), t76756, uint32_t(1)); }); });
(void)({ const Value t76757 = get(gl_41314, NM(127), SITE(47726)); ({ const Value t76758[] = {element(get(get(get(get(gl_41314, NM(124), SITE(47727)), NM(1820), SITE(47728)), NM(125), SITE(47729)), NM(81), SITE(47730)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t76757, NM(1828), SITE(47731), t76758, uint32_t(4)); }); });
(void)({ const Value t76759 = gl_41314; ({ const Value t76760[] = {TX(2617), ({ const Value t76761[] = {b_41322}; construct(global(NM(205), SITE(47732)), t76761, uint32_t(1)); }), lengthOf(b_41322, SITE(47733))}; invoke(t76759, NM(1015), SITE(47734), t76760, uint32_t(3)); }); });
return undefined;
}
Value w4886(const Call& c) { (void)c;  return Value(f4886(c[0], c[1], c[2])); }
// quad2 140499
Value f4946(Value x_41742, Value ya_41743, Value y_41744, Value za_41745, Value col_41746, Value L5_41706, Value at19_41707, Value a2_41738, Value b_41739) { 
return ({ const Value t77310 = L5_41706; ({ const Value t77311[] = {({ const Value t77312[] = {a2_41738, ({ const Value t77313[] = {a2_41738}; call(x_41742, undefined, t77313, uint32_t(1)); }), ({ Value t77315 = get(a2_41738, NM(542), SITE(48077)); add(t77315, ({ const Value t77314[] = {get(a2_41738, NM(103), SITE(48078))}; call(ya_41743, undefined, t77314, uint32_t(1)); })); })}; call(at19_41707, undefined, t77312, uint32_t(3)); }), ({ const Value t77316[] = {b_41739, ({ const Value t77317[] = {b_41739}; call(x_41742, undefined, t77317, uint32_t(1)); }), ({ Value t77319 = get(b_41739, NM(542), SITE(48079)); add(t77319, ({ const Value t77318[] = {get(b_41739, NM(103), SITE(48080))}; call(ya_41743, undefined, t77318, uint32_t(1)); })); })}; call(at19_41707, undefined, t77316, uint32_t(3)); }), ({ const Value t77320[] = {b_41739, ({ const Value t77321[] = {b_41739}; call(za_41745, undefined, t77321, uint32_t(1)); }), ({ Value t77323 = get(b_41739, NM(542), SITE(48081)); add(t77323, ({ const Value t77322[] = {get(b_41739, NM(103), SITE(48082))}; call(y_41744, undefined, t77322, uint32_t(1)); })); })}; call(at19_41707, undefined, t77320, uint32_t(3)); }), ({ const Value t77324[] = {a2_41738, ({ const Value t77325[] = {a2_41738}; call(za_41745, undefined, t77325, uint32_t(1)); }), ({ Value t77327 = get(a2_41738, NM(542), SITE(48083)); add(t77327, ({ const Value t77326[] = {get(a2_41738, NM(103), SITE(48084))}; call(y_41744, undefined, t77326, uint32_t(1)); })); })}; call(at19_41707, undefined, t77324, uint32_t(3)); }), col_41746, Value(3.0)}; invoke(t77310, NM(1749), SITE(48085), t77311, uint32_t(6)); }); });
}
// O2 140522
double f4953(Value p_41772) { 
return ((-num(get(p_41772, NM(1784), SITE(48106)))) - 3.2);
}
// v 140606
double f4964(double b_41855, Value n3_41846, Value sd_41816, Value C7_41819, Value X_41833, double z_41825) { Globals& G = *now_; 
return ((b_41855 + (((b_41855 > 0.0) && less(Value(b_41855), n3_41846, 0)) ? (0.7 * num(({ const Value t77465[] = {add(sd_41816, get(C7_41819, NM(221), SITE(48172))), Value((1621.0 + b_41855)), Value(((num(X_41833) / 130.0) + z_41825))}; call(G.noise_269, undefined, t77465, uint32_t(3)); }))) : 0.0)) / num(n3_41846));
}
// has10 140644
Value f4980(Value X_41944, Value k_41945, Value w_41905) { 
return ({ const Value t77606 = w_41905; ({ const Value t77607[] = {X_41944, Value(function(w4981, "", 1, {k_41945}, 2))}; invoke(t77606, NM(267), SITE(48237), t77607, uint32_t(2)); }); });
}
// function 144067
Value w5054(const Call& c) { (void)c;   const Value p2_42369 = c.fn->held_()[0];  Value w_42372 = c[0]; 
return made(SHAPE(754), {Value((({ Value t78088 = element(w_42372, 0.0); (num(t78088) - num(get(p2_42369, NM(158), SITE(48537)))); }) * 100.0)), Value((num(element(w_42372, 1.0)) * 100.0))});
}
// at 144124
Value w5070(const Call& c) { Globals& G = *now_; (void)c;   const double k_42402 = num(c.fn->held_()[0]); const double W9_42403 = num(c.fn->held_()[1]); const Value top3_42407 = c.fn->held_()[2]; const Value low9_42408 = c.fn->held_()[3];  Value x_42424 = c[0]; 
Value i_42425 = ({ const Value t78180[] = {Value(Jround(((num(x_42424) * k_42402) + 4.0))), Value(4.0), Value((W9_42403 - 5.0))}; call(G.clamp4_264, undefined, t78180, uint32_t(3)); });
Value t_42426 = element(top3_42407, i_42425);
for (Walk t78181(listed({Value((num(i_42425) - 1.0)), add(i_42425, Value(1.0))})); t78181.next();) { Value e_42427 = t78181.now();
(void)(t_42426 = Value(({ Value t78183 = t_42426; Jmax(num(t78183), num(({ const Value t78182 = element(top3_42407, e_42427); !t78182.none() ? t78182 : Value(0.0); }))); })));
}
return listed({t_42426, element(low9_42408, i_42425)});
}
// W9 144448
Value f5116(Value y_42755, Value E2_42460) { Globals& G = *now_; 
Value s2_42756 = get(E2_42460, NM(141), SITE(49222));
if (less(y_42755, element(element(s2_42756, 0.0), 1.0), 2)) {
return element(element(s2_42756, 0.0), 0.0);
}
{ double i_42757 = 1.0;
for (; ({ double t79280 = i_42757; less(Value(t79280), lengthOf(s2_42756, SITE(49223)), 0); }); (i_42757 = (i_42757 + 1.0))) {
if (less(y_42755, element(element(s2_42756, i_42757), 1.0), 2)) {
return ({ const Value t79281[] = {element(element(s2_42756, (i_42757 - 1.0)), 0.0), element(element(s2_42756, i_42757), 0.0), Value(({ double t79283 = (num(y_42755) - num(element(element(s2_42756, (i_42757 - 1.0)), 1.0))); (t79283 / Jmax(0.01, ({ Value t79282 = element(element(s2_42756, i_42757), 1.0); (num(t79282) - num(element(element(s2_42756, (i_42757 - 1.0)), 1.0))); }))); }))}; call(G.mix3_265, undefined, t79281, uint32_t(3)); });
}
} }
return Value(0.0);
}
Value w5116(const Call& c) { (void)c; const Value E2_42460 = c.fn->held_()[0]; return Value(f5116(c[0], E2_42460)); }
// function 144513
Value w5132(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_42460 = c.fn->held_()[0]; const Value len3_42475 = c.fn->held_()[1];  Value a2_42814 = c[0]; 
return Value(less(({ const Value t79378[] = {get(E2_42460, NM(142), SITE(49265)), Value((num(get(a2_42814, NM(7), SITE(49266))) / num(len3_42475)))}; call(G.line6_4752, undefined, t79378, uint32_t(2)); }), Value(0.8), 0));
}
// f3 144584
Value w5152(const Call& c) { (void)c;   const double tw_42479 = num(c.fn->held_()[0]); const double kE_42481 = num(c.fn->held_()[1]); const double S44_42469 = num(c.fn->held_()[2]); const double sideY_42478 = num(c.fn->held_()[3]); const double th2_42480 = num(c.fn->held_()[4]); const double TT_42471 = num(c.fn->held_()[5]);  Value p_42892 = c[0]; 
return ({ Value t79515 = element(p_42892, 0.0); f5111(t79515, element(p_42892, 1.0), Value(0.0), tw_42479, kE_42481, S44_42469, sideY_42478, th2_42480, TT_42471); });
}
// function 144644
Value w5172(const Call& c) { Globals& G = *now_; (void)c;   const Value base11_42720 = c.fn->held_()[0]; const Value l_42946 = c.fn->held_()[1];  Value y_42947 = c[0]; 
Value v_42948 = ({ const Value t79593[] = {Value((num(y_42947) - num(base11_42720))), Value(0.0), Value((num(lengthOf(l_42946, SITE(49373))) - 1.0))}; call(G.clamp4_264, undefined, t79593, uint32_t(3)); }); double a2_42949 = std::floor(num(v_42948)); double b_42950 = Jmin((num(lengthOf(l_42946, SITE(49374))) - 1.0), (a2_42949 + 1.0));
return ((equal(element(l_42946, a2_42949), null) || equal(element(l_42946, b_42950), null)) ? null : ((std::fabs(({ Value t79595 = element(l_42946, a2_42949); (num(t79595) - num(element(l_42946, b_42950))); })) > 4.0) ? element(l_42946, a2_42949) : ({ const Value t79594[] = {element(l_42946, a2_42949), element(l_42946, b_42950), Value((num(v_42948) - a2_42949))}; call(G.mix3_265, undefined, t79594, uint32_t(3)); })));
}
// o 145269
Value f5268(double R6_43538, Value c2_43539, Value P15_43523) { 
return ({ const Value t79958 = P15_43523; ({ const Value t79959[] = {glue({TX(89), Value((30.0 - R6_43538)), TX(2756), Value(R6_43538), TX(1), Value(R6_43538), TX(2757), Value((30.0 + R6_43538)), TX(2756), Value(R6_43538), TX(1), Value(R6_43538), TX(2757), Value((30.0 - R6_43538)), TX(2758)}), c2_43539}; invoke(t79958, NM(116), SITE(49516), t79959, uint32_t(2)); }); });
}
// bag 154475
Value w5380(const Call& c) { Globals& G = *now_; (void)c;     Value x_44498 = c[0]; Value w_44499 = c[1]; const Value t81870 = c[2]; needObject(t81870); Value k_44500 = get(t81870, NM(152), SITE(50833)); Value X_44501 = get(t81870, NM(477), SITE(50834)); Value Y_44502 = get(t81870, NM(560), SITE(50835)); Value light5_44503 = get(t81870, NM(189), SITE(50836)); 
if ((((!less(get(get(w_44499, NM(186), SITE(50837)), NM(678), SITE(50838)), Value(1993.0), 3) || !equal(get(get(w_44499, NM(186), SITE(50839)), NM(83), SITE(50840)), TX(2743))) || !equal(get(w_44499, NM(83), SITE(50841)), TX(2787))) || less(({ Value t81872; t81872 = ({ const Value t81873 = get(w_44499, NM(196), SITE(50842)); if (t81873.none()) goto L81871; get(t81873, NM(1991), SITE(50843)); }); L81871: t81872; }), Value(25.0), 0))) {
return undefined;
}
double u_44504 = (num(get(w_44499, NM(174), SITE(50844))) - 0.015);
if ((u_44504 < 0.0)) {
return undefined;
}
Value f3_44505 = ((u_44504 < 0.035) ? ({ const Value t81874[] = {Value((u_44504 / 0.035))}; call(G.ease11_5090, undefined, t81874, uint32_t(1)); }) : ({ const Value t81875[] = {Value(1.0), Value(0.42), ({ const Value t81876[] = {Value(((u_44504 - 0.1) / 1.1))}; call(G.ease11_5090, undefined, t81876, uint32_t(1)); })}; call(G.mix13_5089, undefined, t81875, uint32_t(3)); })); double R6_44506 = ((33.0 * num(k_44500)) * std::sqrt(num(f3_44505))); Value sag_44507 = ({ const Value t81877[] = {Value(((u_44504 - 0.12) / 1.2))}; call(G.ease11_5090, undefined, t81877, uint32_t(1)); }); Value c2_44508 = ({ const Value t81878 = light5_44503; ({ const Value t81879[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t81878, NM(193), SITE(50845), t81879, uint32_t(1)); }); }); Value d_44509 = ({ const Value t81880 = light5_44503; ({ const Value t81881[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t81880, NM(193), SITE(50846), t81881, uint32_t(1)); }); }); double rx_44510 = (R6_44506 * (1.0 + (0.06 * num(sag_44507)))); double ry_44511 = (R6_44506 * (1.0 - (0.38 * num(sag_44507)))); Value cy_44512 = add(Y_44502, Value(((13.0 * num(k_44500)) * num(sag_44507))));
if ((R6_44506 < 2.0)) {
return undefined;
}
(void)({ const Value t81882 = x_44498; invoke(t81882, NM(35), SITE(50847), nullptr, uint32_t(0)); });
(void)({ const Value t81883 = x_44498; invoke(t81883, NM(119), SITE(50848), nullptr, uint32_t(0)); });
double N8_44513 = 26.0;
{ double i_44515 = 0.0;
for (; (i_44515 <= N8_44513); (i_44515 = (i_44515 + 1.0))) {
{
double a2_44516 = ({ double t81885 = (i_44515 / N8_44513); (t81885 * G.TAU64_5091); }); double q2_44517 = (1.0 + (num(sag_44507) * ((0.05 * std::sin(((a2_44516 * 5.0) + (num(element(get(w_44499, NM(492), SITE(50849)), 1.0)) * 6.0)))) + (0.035 * std::sin(((a2_44516 * 9.0) + 2.0))))));
(void)({ const Value t81886 = x_44498; const Value t81887 = element(t81886, (truthy(i_44515) ? TX(257) : TX(258))); ({ const Value t81888[] = {add(X_44501, Value(((std::cos(a2_44516) * rx_44510) * q2_44517))), add(cy_44512, Value(((std::sin(a2_44516) * ry_44511) * q2_44517)))}; call(t81887, t81886, t81888, uint32_t(2)); }); });
}
} }
(void)({ const Value t81889 = x_44498; invoke(t81889, NM(277), SITE(50850), nullptr, uint32_t(0)); });
Value g_44514 = ({ const Value t81890 = x_44498; ({ const Value t81891[] = {Value((num(X_44501) - (R6_44506 * 0.25))), Value((num(cy_44512) - (ry_44511 * 0.3))), Value((R6_44506 * 0.1)), X_44501, cy_44512, Value((R6_44506 * 1.12))}; invoke(t81890, NM(44), SITE(50851), t81891, uint32_t(6)); }); });
(void)({ const Value t81892 = g_44514; ({ const Value t81893[] = {Value(0.0), ({ const Value t81894[] = {({ const Value t81895 = c2_44508; ({ const Value t81896[] = {Value(function(w5381, "", 1, {}, 2))}; invoke(t81895, NM(16), SITE(50852), t81896, uint32_t(1)); }); })}; call(G.css8_5099, undefined, t81894, uint32_t(1)); })}; invoke(t81892, NM(45), SITE(50853), t81893, uint32_t(2)); }); });
(void)({ const Value t81897 = g_44514; ({ const Value t81898[] = {Value(0.6), ({ const Value t81899[] = {({ const Value t81900 = c2_44508; ({ const Value t81901[] = {Value(function(w5382, "", 1, {}, 2))}; invoke(t81900, NM(16), SITE(50854), t81901, uint32_t(1)); }); })}; call(G.css8_5099, undefined, t81899, uint32_t(1)); })}; invoke(t81897, NM(45), SITE(50855), t81898, uint32_t(2)); }); });
(void)({ const Value t81902 = g_44514; ({ const Value t81903[] = {Value(1.0), ({ const Value t81904[] = {({ const Value t81905 = d_44509; ({ const Value t81906[] = {Value(function(w5383, "", 1, {}, 2))}; invoke(t81905, NM(16), SITE(50856), t81906, uint32_t(1)); }); })}; call(G.css8_5099, undefined, t81904, uint32_t(1)); })}; invoke(t81902, NM(45), SITE(50857), t81903, uint32_t(2)); }); });
(void)({ const Value t81907 = g_44514; set(x_44498, NM(27), t81907, SITE(50858)); t81907; });
(void)({ const Value t81908 = x_44498; invoke(t81908, NM(204), SITE(50859), nullptr, uint32_t(0)); });
(void)({ const Value t81909 = TX(2791); set(x_44498, NM(289), t81909, SITE(50860)); t81909; });
(void)({ const double t81910 = Jmax(1.0, (0.2 * num(k_44500))); set(x_44498, NM(290), Value(t81910), SITE(50861)); t81910; });
(void)({ const Value t81911 = x_44498; invoke(t81911, NM(291), SITE(50862), nullptr, uint32_t(0)); });
(void)({ const Value t81912 = x_44498; invoke(t81912, NM(121), SITE(50863), nullptr, uint32_t(0)); });
(void)({ const Value t81916 = ({ const Value t81913[] = {({ const Value t81914 = d_44509; ({ const Value t81915[] = {Value(function(w5384, "", 1, {}, 2))}; invoke(t81914, NM(16), SITE(50864), t81915, uint32_t(1)); }); }), Value(0.55)}; call(G.css8_5099, undefined, t81913, uint32_t(2)); }); set(x_44498, NM(289), t81916, SITE(50865)); t81916; });
(void)({ const double t81917 = Jmax(0.7, (0.16 * num(k_44500))); set(x_44498, NM(290), Value(t81917), SITE(50866)); t81917; });
(void)({ const Value t81918 = x_44498; invoke(t81918, NM(119), SITE(50867), nullptr, uint32_t(0)); });
(void)({ const Value t81919 = x_44498; ({ const Value t81920[] = {X_44501, cy_44512, Value((rx_44510 * 0.78)), Value((ry_44511 * 0.78)), Value(0.0), Value(0.0), Value(G.TAU64_5091)}; invoke(t81919, NM(324), SITE(50868), t81920, uint32_t(7)); }); });
{ double i_44522 = 0.0;
for (; (i_44522 < 8.0); (i_44522 = (i_44522 + 1.0))) {
{
double a2_44523 = (({ double t81922 = (i_44522 / 8.0); (t81922 * G.TAU64_5091); }) + 0.3); double r4_44524 = (0.3 + (0.25 * num(({ const Value t81923[] = {Value((i_44522 + 4.0))}; call(G.rand_5094, undefined, t81923, uint32_t(1)); }))));
(void)({ const Value t81924 = x_44498; ({ const Value t81925[] = {add(X_44501, Value(((std::cos(a2_44523) * rx_44510) * 0.96))), add(cy_44512, Value(((std::sin(a2_44523) * ry_44511) * 0.96)))}; invoke(t81924, NM(326), SITE(50869), t81925, uint32_t(2)); }); });
(void)({ const Value t81926 = x_44498; ({ const Value t81927[] = {add(X_44501, Value(((std::cos((a2_44523 + 0.12)) * rx_44510) * 0.7))), add(cy_44512, Value(((std::sin((a2_44523 + 0.12)) * ry_44511) * 0.7))), add(X_44501, Value(((std::cos(a2_44523) * rx_44510) * num(({ const Value t81928[] = {Value(0.86), Value(r4_44524), sag_44507}; call(G.mix13_5089, undefined, t81928, uint32_t(3)); }))))), add(cy_44512, Value(((std::sin(a2_44523) * ry_44511) * num(({ const Value t81929[] = {Value(0.86), Value(r4_44524), sag_44507}; call(G.mix13_5089, undefined, t81929, uint32_t(3)); })))))}; invoke(t81926, NM(327), SITE(50870), t81927, uint32_t(4)); }); });
}
} }
(void)({ const Value t81930 = x_44498; invoke(t81930, NM(291), SITE(50871), nullptr, uint32_t(0)); });
(void)({ const Value t81931 = x_44498; invoke(t81931, NM(40), SITE(50872), nullptr, uint32_t(0)); });
return undefined;
}
// function 161788
Value w5457(const Call& c) { (void)c;   const Value was_44997 = c.fn->held_()[0];  Value q3_45003 = c[0]; 
return Value(({ Value t82798 = get(q3_45003, NM(22), SITE(51528)); !equal(t82798, ({ Value t82796; t82796 = ({ const Value t82797 = was_44997; if (t82797.none()) goto L82795; get(t82797, NM(22), SITE(51529)); }); L82795: t82796; })); }));
}
// function 161807
Value w5461(const Call& c) { (void)c;   const Value k_45014 = c.fn->held_()[0];  Value q2_45015 = c[0]; 
return Value(equal(q2_45015, k_45014));
}
// function 162422
Value w5466(const Call& c) { (void)c;   const Value x_45021 = c.fn->held_()[0];  Value l2_45037 = c[0]; 
return get(({ const Value t82864 = x_45021; ({ const Value t82865[] = {l2_45037}; invoke(t82864, NM(28), SITE(51572), t82865, uint32_t(1)); }); }), NM(29), SITE(51573));
}
// function 165016
Value w5520(const Call& c) { (void)c;   const Value q2_45326 = c.fn->held_()[0];  Value s2_45346 = c[0]; Value v_45347 = c[1]; Value i_45348 = c[2]; 
return add(s2_45346, Value((truthy(i_45348) ? Jmax(0.0, (num(v_45347) - num(({ Value t83441 = get(q2_45326, NM(1461), SITE(52111)); element(t83441, (num(i_45348) - 1.0)); })))) : 0.0)));
}
// amends 170905
Value f5558(Value s2_45606, Value k_45607, Value id_45608, Box* own9_45492, Box* makeCar2_45506, Box* between6_45495, Box* pick7_45496, Box* worth3_45518, Box* stamp3_45491, Box* note2_45484, Box* carName2_45501, Box* low9_45510) { Globals& G = *now_; 
Value D11_45609 = element(G.DOOMED_131, k_45607); Value lost2_45610 = ({ const Value t83856[] = {s2_45606, id_45608}; call(own9_45492->v, undefined, t83856, uint32_t(2)); }); Value was_45611 = ({ const Value t83860 = ({ Value t83858; t83858 = ({ const Value t83859 = lost2_45610; if (t83859.none()) goto L83857; get(t83859, NM(441), SITE(52527)); }); L83857: t83858; }); !t83860.none() ? t83860 : Value(0.0); }); Value n3_45612 = ({ const Value t83861[] = {s2_45606, Value(19.0), Value(0.72)}; call(makeCar2_45506->v, undefined, t83861, uint32_t(3)); });
(void)({ const Value t83862 = global(NM(50), SITE(52528)); ({ const Value t83863[] = {n3_45612, made(SHAPE(838), {Value(Jmax(46.0, num(get(n3_45612, NM(2000), SITE(52529))))), Value(Jmax(40.0, num(get(n3_45612, NM(2007), SITE(52530))))), Value(Jmax(30.0, num(get(n3_45612, NM(2137), SITE(52531))))), Value(Jmax(45.0, num(get(n3_45612, NM(2139), SITE(52532))))), Value(Jmin(num(get(n3_45612, NM(6), SITE(52533))), 58.0)), Value((390000.0 + (Jround(num(({ const Value t83864[] = {s2_45606, Value(0.0), Value(600.0)}; call(between6_45495->v, undefined, t83864, uint32_t(3)); }))) * 100.0))), listed({made(SHAPE(839), {TX(3024), Value(true), Value(true), Value(0.3)}), made(SHAPE(839), {TX(1210), Value(true), Value(true), Value(0.5)}), made(SHAPE(836), {({ const Value t83865[] = {s2_45606, listed({TX(3031), TX(3032), TX(3033)})}; call(pick7_45496->v, undefined, t83865, uint32_t(2)); }), Value(false)})}), Value(0.0), TX(3034)})}; invoke(t83862, NM(55), SITE(52534), t83863, uint32_t(2)); }); });
(void)({ const double t83866 = 290000.0; set(n3_45612, NM(1305), Value(t83866), SITE(52535)); t83866; });
(void)({ Value t83868 = get(n3_45612, NM(1844), SITE(52538)); ({ const double t83867 = Jmax(35.0, num(get(get(n3_45612, NM(1844), SITE(52536)), NM(12), SITE(52537)))); set(t83868, NM(12), Value(t83867), SITE(52539)); t83867; }); });
{ double g_45613 = 0.0;
for (; ((g_45613 < 12.0) && ({ Value t83871 = ({ const Value t83870[] = {n3_45612}; call(worth3_45518->v, undefined, t83870, uint32_t(1)); }); less(t83871, Value((0.85 * num(was_45611))), 1); })); (g_45613 = (g_45613 + 1.0))) {
{
(void)({ const double t83872 = Jmax(32.0, (num(get(n3_45612, NM(6), SITE(52540))) - 4.0)); set(n3_45612, NM(6), Value(t83872), SITE(52541)); t83872; });
(void)({ const Value t83873 = n3_45612; const Value t83875 = get(t83873, NM(2149), SITE(52542)); const Value t83876 = add(t83875, Value(20000.0)); set(t83873, NM(2149), t83876, SITE(52543)); t83876; });
}
} }
(void)({ const Value t83879 = ({ const Value t83877 = get(s2_45606, NM(1508), SITE(52544)); ({ const Value t83878[] = {Value(function(w5559, "", 1, {id_45608}, 2))}; invoke(t83877, NM(70), SITE(52545), t83878, uint32_t(1)); }); }); set(s2_45606, NM(1508), t83879, SITE(52546)); t83879; });
(void)({ const Value t83882 = ({ const Value t83880 = get(s2_45606, NM(2151), SITE(52547)); ({ const Value t83881[] = {Value(function(w5560, "", 1, {id_45608}, 2))}; invoke(t83880, NM(70), SITE(52548), t83881, uint32_t(1)); }); }); set(s2_45606, NM(2151), t83882, SITE(52549)); t83882; });
(void)({ const Value t83883 = get(s2_45606, NM(1508), SITE(52550)); ({ const Value t83884[] = {n3_45612}; invoke(t83883, NM(2), SITE(52551), t83884, uint32_t(1)); }); });
(void)f5593(s2_45606, TX(3035), made(SHAPE(840), {element(get(D11_45609, NM(1143), SITE(52552)), 0.0), element(get(D11_45609, NM(1143), SITE(52553)), 1.0)}));
(void)({ const Value t83887 = ({ const Value t83886 = get(s2_45606, NM(2143), SITE(52556)); Value t83885 = get(t83886, NM(2152), SITE(52554)); if (!truthy(t83885)) { t83885 = Value(array()); set(t83886, NM(2152), t83885, SITE(52555)); } t83885; }); ({ const Value t83888[] = {made(SHAPE(841), {k_45607, Value(0.0), add(({ const Value t83889[] = {s2_45606}; call(stamp3_45491->v, undefined, t83889, uint32_t(1)); }), Value(3.0))})}; invoke(t83887, NM(2), SITE(52557), t83888, uint32_t(1)); }); });
(void)({ const Value t83890[] = {s2_45606, get(D11_45609, NM(2153), SITE(52558))}; call(note2_45484->v, undefined, t83890, uint32_t(2)); });
(void)({ const Value t83891[] = {s2_45606, glue({TX(3036), ({ const Value t83892[] = {get(D11_45609, NM(6), SITE(52559))}; call(carName2_45501->v, undefined, t83892, uint32_t(1)); }), TX(3037), ({ const Value t83893[] = {element(get(D11_45609, NM(1143), SITE(52560)), 0.0)}; call(low9_45510->v, undefined, t83893, uint32_t(1)); }), TX(3038), element(get(D11_45609, NM(1143), SITE(52561)), 1.0)})}; call(note2_45484->v, undefined, t83891, uint32_t(2)); });
(void)f5557(s2_45606, k_45607);
return undefined;
}
// function 170865
Value w5639(const Call& c) { (void)c;   const Value e_45837 = c.fn->held_()[0];  Value x_45840 = c[0]; 
return Value(!equal(x_45840, e_45837));
}
// function 172102
Value w5697(const Call& c) { (void)c;     const Value t84947 = listOf(c[0]); Value k_46018 = element(t84947, 0.0); Value label2_46019 = element(t84947, 1.0); Value note2_46020 = element(t84947, 2.0); Value off3_46021 = element(t84947, 3.0); 
return made(SHAPE(883), {k_46018, label2_46019, note2_46020, ({ const Value t84948 = off3_46021; truthy(t84948) ? t84948 : TX(2); })});
}
// short 172226
Value w5702(const Call& c) { (void)c;     Value s2_46033 = c[0]; 
return Value(!truthy(({ Value t84968; t84968 = ({ const Value t84969 = get(s2_46033, NM(2197), SITE(53644)); if (t84969.none()) goto L84967; get(t84969, NM(49), SITE(53645)); }); L84967: t84968; })));
}
// function 173086
Value w5800(const Call& c) { (void)c;   const Value s2_46383 = c.fn->held_()[0];  Value id2_46395 = c[0]; 
return Value(!truthy(get(element(get(s2_46383, NM(2166), SITE(54509)), id2_46395), NM(446), SITE(54510))));
}
// function 173311
Value w5834(const Call& c) { Globals& G = *now_; (void)c;     Value i_46499 = c[0]; 
return made(SHAPE(934), {i_46499, ({ const Value t86373[] = {Value(((num(get(element(G.CARS6_5720, i_46499), NM(2246), SITE(54893))) * 0.0075) + 45.0))}; call(G.round52_5710, undefined, t86373, uint32_t(1)); }), ({ const Value t86374[] = {Value(Jmax(150.0, (num(get(element(G.CARS6_5720, i_46499), NM(2246), SITE(54894))) * 0.12)))}; call(G.round52_5710, undefined, t86374, uint32_t(1)); })});
}
// function 173314
Value w5836(const Call& c) { Globals& G = *now_; (void)c;     Value k_46503 = c[0]; 
return ({ Value t86376; t86376 = ({ const Value t86377 = element(G.LAND2_5854, k_46503); if (t86377.none()) goto L86375; get(t86377, NM(1571), SITE(54896)); }); L86375: t86376; });
}
// endWeek 175233
Value f5938(Value s2_46920) { Globals& G = *now_; 
if ((!truthy(get(s2_46920, NM(2270), SITE(56689))) && (Jmod(num(get(s2_46920, NM(2121), SITE(56690))), 2.0) == 0.0))) {
for (Walk t88098(({ const Value t88099 = global(NM(50), SITE(56691)); ({ const Value t88100[] = {G.CLASSES_5756}; invoke(t88099, NM(112), SITE(56692), t88100, uint32_t(1)); }); })); t88098.next();) { Value c2_46921 = t88098.now();
{
Value w_46922 = f5786(s2_46920, c2_46921);
if (truthy(({ const Value t88104 = ({ const bool t88102 = equal(c2_46921, ({ const Value t88101[] = {s2_46920}; call(G.classFor_5885, undefined, t88101, uint32_t(1)); })); !t88102 ? Value(t88102) : lengthOf(get(s2_46920, NM(1508), SITE(56693)), SITE(56694)); }); !truthy(t88104) ? t88104 : ({ const Value t88103[] = {s2_46920, Value(0.4)}; call(G.hit_5716, undefined, t88103, uint32_t(2)); }); }))) {
(void)({ const Value t88105[] = {s2_46920, glue({TX(3877), ({ const Value t88106[] = {s2_46920, w_46922}; call(G.nameOf2_5829, undefined, t88106, uint32_t(2)); }), TX(3878), get(element(G.CLASSES_5756, c2_46921), NM(91), SITE(56695)), TX(2883)})}; call(G.note_5786, undefined, t88105, uint32_t(2)); });
}
}
}
}
(void)({ Value t88110 = get(s2_46920, NM(2143), SITE(56698)); ({ const Value t88109 = ({ const Value t88107[] = {Value((num(({ const Value t88108 = get(get(s2_46920, NM(2143), SITE(56696)), NM(1587), SITE(56697)); truthy(t88108) ? t88108 : Value(0.0); })) * 0.88))}; call(G.r2_5706, undefined, t88107, uint32_t(1)); }); set(t88110, NM(1587), t88109, SITE(56699)); t88109; }); });
(void)({ const Value t88111 = null; set(s2_46920, NM(2088), t88111, SITE(56700)); t88111; });
if (truthy(get(s2_46920, NM(2175), SITE(56701)))) {
{
double v_46923 = ({ Value t88113 = get(get(s2_46920, NM(2175), SITE(56702)), NM(12), SITE(56703)); Jmin(num(t88113), num(({ const Value t88112[] = {get(s2_46920, NM(2175), SITE(56704))}; call(G.weekly_5911, undefined, t88112, uint32_t(1)); }))); });
(void)({ const Value t88114 = get(s2_46920, NM(2175), SITE(56705)); const Value t88116 = get(t88114, NM(12), SITE(56706)); const double t88117 = (num(t88116) - v_46923); set(t88114, NM(12), Value(t88117), SITE(56707)); t88117; });
(void)f5767(s2_46920, Value((-v_46923)), TX(3353));
if (less(get(get(s2_46920, NM(2175), SITE(56708)), NM(12), SITE(56709)), Value(0.0), 2)) {
{
(void)({ const Value t88118 = null; set(s2_46920, NM(2175), t88118, SITE(56710)); t88118; });
(void)({ const Value t88119[] = {s2_46920, TX(3879), TX(3061)}; call(G.note_5786, undefined, t88119, uint32_t(3)); });
}
}
}
}
{
Value n3_46924 = lengthOf(({ const Value t88120 = get(s2_46920, NM(1508), SITE(56711)); ({ const Value t88121[] = {Value(function(w5939, "", 1, {}, 2))}; invoke(t88120, NM(70), SITE(56712), t88121, uint32_t(1)); }); }), SITE(56713));
if (less(n3_46924, Value(1.0), 1)) {
(void)f5767(s2_46920, Value(((-20.0) * (num(n3_46924) - 1.0))), TX(3880));
}
}
(void)({ const Value t88122[] = {s2_46920, Value((less(get(s2_46920, NM(91), SITE(56714)), Value(30.0), 1) ? (-0.25) : 0.0))}; call(G.known3_5790, undefined, t88122, uint32_t(2)); });
for (Keys t88123(get(s2_46920, NM(2166), SITE(56715))); t88123.next();) { Value id_46926 = t88123.now();
{
Value m3_46927 = element(get(s2_46920, NM(2166), SITE(56716)), id_46926); Value r4_46928 = element(G.RIVALS_5773, id_46926);
(void)({ const double t88126 = ({ Value t88125 = get(r4_46928, NM(2233), SITE(56717)); Jmin(num(t88125), num(({ Value t88124 = get(m3_46927, NM(2233), SITE(56718)); add(t88124, Value((num(get(r4_46928, NM(2233), SITE(56719))) * 0.08))); }))); }); set(m3_46927, NM(2233), Value(t88126), SITE(56720)); t88126; });
double p_46929 = (equal(id_46926, TX(2649)) ? 0.1 : ((equal(id_46926, TX(3881)) || equal(id_46926, TX(3495))) ? 0.05 : 0.018));
if (truthy(({ const Value t88133 = ({ const bool t88130 = ({ Value t88128 = get(m3_46927, NM(143), SITE(56721)); less(t88128, ({ const Value t88127[] = {s2_46920}; call(G.stamp2_5823, undefined, t88127, uint32_t(1)); }), 2); }); !t88130 ? Value(t88130) : ({ const Value t88129[] = {s2_46920, Value(p_46929)}; call(G.hit_5716, undefined, t88129, uint32_t(2)); }); }); !truthy(t88133) ? t88133 : Value(!truthy(({ const Value t88131 = G.TALE_5978; ({ const Value t88132[] = {s2_46920, id_46926}; invoke(t88131, NM(2203), SITE(56722), t88132, uint32_t(2)); }); }))); }))) {
{
(void)({ const Value t88136 = ({ Value t88135 = add(({ const Value t88134[] = {s2_46920}; call(G.stamp2_5823, undefined, t88134, uint32_t(1)); }), Value(1.0)); add(t88135, Value(std::floor((f5755(s2_46920) * 3.0)))); }); set(m3_46927, NM(143), t88136, SITE(56723)); t88136; });
if (truthy(({ const bool t88139 = less(({ Value t88137 = get(m3_46927, NM(4), SITE(56724)); add(t88137, get(m3_46927, NM(117), SITE(56725))); }), Value(0.0), 1); !t88139 ? Value(t88139) : ({ const Value t88138[] = {s2_46920, Value(0.5)}; call(G.hit_5716, undefined, t88138, uint32_t(2)); }); }))) {
(void)({ const Value t88140[] = {s2_46920, ({ const Value t88141[] = {s2_46920, TX(3882), listed({glue({get(r4_46928, NM(126), SITE(56726)), TX(3409), ({ const Value t88142[] = {get(r4_46928, NM(495), SITE(56727))}; call(G.carName_5726, undefined, t88142, uint32_t(1)); }), TX(3883)}), glue({TX(3884), get(r4_46928, NM(126), SITE(56728)), TX(3885)}), glue({get(r4_46928, NM(126), SITE(56729)), TX(3886), ({ const Value t88143[] = {get(r4_46928, NM(495), SITE(56730))}; call(G.carName_5726, undefined, t88143, uint32_t(1)); }), TX(3887)})})}; call(G.say3_5718, undefined, t88141, uint32_t(3)); })}; call(G.note_5786, undefined, t88140, uint32_t(2)); });
}
}
}
}
}
for (Walk t88144(({ Arr* t88145 = array(1); spread(t88145, get(s2_46920, NM(1508), SITE(56731))); Value{t88145}; })); t88144.next();) { Value c2_46930 = t88144.now();
if (truthy(({ const Value t88148 = get(c2_46930, NM(2174), SITE(56732)); !truthy(t88148) ? t88148 : Value(({ Value t88147 = get(c2_46930, NM(2174), SITE(56733)); less(t88147, ({ const Value t88146[] = {s2_46920}; call(G.stamp2_5823, undefined, t88146, uint32_t(1)); }), 2); })); }))) {
{
Value v_46931 = ({ const Value t88149[] = {c2_46930, ({ Arr* t88150 = array(2); t88150->push(s2_46920); spread(t88150, ({ const Value t88151[] = {c2_46930}; call(G.advert_5848, undefined, t88151, uint32_t(1)); })); const Value t88150r = call(G.between5_5715, undefined, t88150->a, uint32_t(t88150->n)); keep(t88150); t88150r; })}; call(G.ofWorth_5849, undefined, t88149, uint32_t(2)); });
(void)f5767(s2_46920, v_46931, TX(3572));
(void)({ const Value t88154 = ({ const Value t88152 = get(s2_46920, NM(1508), SITE(56734)); ({ const Value t88153[] = {Value(function(w5940, "", 1, {c2_46930}, 2))}; invoke(t88152, NM(70), SITE(56735), t88153, uint32_t(1)); }); }); set(s2_46920, NM(1508), t88154, SITE(56736)); t88154; });
(void)({ const Value t88155[] = {s2_46920, ({ const Value t88156[] = {s2_46920, TX(3888), listed({glue({TX(3212), ({ const Value t88157[] = {get(c2_46930, NM(495), SITE(56737))}; call(G.the_5730, undefined, t88157, uint32_t(1)); }), TX(3448), ({ const Value t88158[] = {v_46931}; call(G.money_5709, undefined, t88158, uint32_t(1)); }), TX(3889)}), glue({({ const Value t88159[] = {get(c2_46930, NM(495), SITE(56738))}; call(G.The_5731, undefined, t88159, uint32_t(1)); }), TX(3890), ({ const Value t88160[] = {v_46931}; call(G.money_5709, undefined, t88160, uint32_t(1)); }), TX(3891)}), glue({({ const Value t88161[] = {v_46931}; call(G.money_5709, undefined, t88161, uint32_t(1)); }), TX(3448), ({ const Value t88162[] = {get(c2_46930, NM(495), SITE(56739))}; call(G.the_5730, undefined, t88162, uint32_t(1)); }), TX(3892)})})}; call(G.say3_5718, undefined, t88156, uint32_t(3)); })}; call(G.note_5786, undefined, t88155, uint32_t(2)); });
}
}
}
(void)f5846(s2_46920, TX(3166), undefined);
(void)({ const Value t88163 = G.W8_5975; ({ const Value t88164[] = {s2_46920}; invoke(t88163, NM(1764), SITE(56740), t88164, uint32_t(1)); }); });
(void)({ const Value t88165 = G.TALE_5978; ({ const Value t88166[] = {s2_46920}; invoke(t88165, NM(1764), SITE(56741), t88166, uint32_t(1)); }); });
(void)({ const Value t88167 = null; set(s2_46920, NM(244), t88167, SITE(56742)); t88167; });
if (({ Value t88168 = get(s2_46920, NM(2121), SITE(56743)); less(t88168, Value(G.WEEKS_5703), 3); })) {
{
(void)f5941(s2_46920);
return undefined;
}
}
({ const Value t88169 = s2_46920; const Value t88171 = get(t88169, NM(2121), SITE(56744)); const double t88172 = (num(t88171) + 1.0); set(t88169, NM(2121), Value(t88172), SITE(56745)); t88172; });
(void)f5826(s2_46920);
return undefined;
}
// function 176451
Value w6026(const Call& c) { (void)c;     Value __47207 = c[0]; Value q2_47208 = c[1]; 
return q2_47208;
}
// function 177999
Value w6173(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47723 = c[0]; 
(void)({ const Value t90195 = p2_47723; ({ const Value t90196[] = {Value(0.0), Value(0.0), Value(1.02), Value(0.46), TX(4339)}; invoke(t90195, NM(61), SITE(58155), t90196, uint32_t(5)); }); });
(void)({ const Value t90197 = G.HAM_6089; ({ const Value t90198[] = {Value(function(w6174, "", 2, {p2_47723}, 2))}; invoke(t90197, NM(21), SITE(58156), t90198, uint32_t(1)); }); });
return undefined;
}
// function 179739
Value w6322(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48183 = c[0]; 
return ({ const Value t91666[] = {p2_48183, Value(object())}; call(G.compressor_2434, undefined, t91666, uint32_t(2)); });
}
// function 180252
Value w6349(const Call& c) { Globals& G = *now_; (void)c;     Value i_48273 = c[0]; 
return listed({Value((std::cos(((num(i_48273) * num(G.TAU76_6193)) / 6.0)) * 0.024)), Value((std::sin(((num(i_48273) * num(G.TAU76_6193)) / 6.0)) * 0.024))});
}
// seizes 180932
Value f6399(Value c2_48402, Value d_48403) { 
const Value t92289 = c2_48402; needObject(t92289); Value P15_48404 = get(t92289, NM(876), SITE(59257)); Value G22_48405 = get(t92289, NM(703), SITE(59258)); Value X_48406 = add(get(G22_48405, NM(166), SITE(59259)), Value(0.42)); double dead2_48407 = 5.4; double x02_48408 = (num(get(G22_48405, NM(2134), SITE(59260))) - 0.52); double len3_48409 = 14.0; double mid6_48410 = (num(add(add(get(G22_48405, NM(394), SITE(59261)), X_48406), Value(1.05))) / 2.0);
return made(SHAPE(1050), {Value(len3_48409), listed({Value(7.4), Value(10.6)}), listed({Value(0.7)}), Value(dead2_48407), Value(function(w6400, "view", 1, {Value(x02_48408), Value(mid6_48410)}, 2)), listed({listed({Value(1.5), TX(3070), TX(4702)}), listed({Value(11.2), TX(3070), TX(4703)})}), listed({listed({Value(dead2_48407), TX(268), Value(5.0), Value(0.6)}), listed({Value(11.0), TX(4704), Value(0.0), Value(0.5), Value(len3_48409)})}), Value(function(w6401, "at", 1, {Value(dead2_48407), X_48406, G22_48405, d_48403, Value(x02_48408)}, 0))});
}
Value w6399(const Call& c) { (void)c;  return Value(f6399(c[0], c[1])); }
// fx 181076
Value w6453(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48576 = c.fn->held_()[0]; const double t0_48568 = num(c.fn->held_()[1]); const double x02_48569 = num(c.fn->held_()[2]); const Value G22_48566 = c.fn->held_()[3];  Value x__48583 = c[0]; Value V5_48584 = c[1]; 
if (truthy(({ const Value t92509[] = {t_48576, Value((t0_48568 + 0.28)), Value((t0_48568 + 1.6))}; call(G.on7_6196, undefined, t92509, uint32_t(3)); }))) {
(void)({ const Value t92510[] = {x__48583, ({ const Value t92511 = V5_48584; ({ const Value t92512[] = {add(f6448(t_48576, x02_48569, G22_48566, t0_48568), Value(0.4))}; invoke(t92511, NM(477), SITE(59421), t92512, uint32_t(1)); }); }), Value(({ Value t92513 = get(V5_48584, NM(8), SITE(59422)); (num(t92513) - (0.04 * num(get(V5_48584, NM(152), SITE(59423))))); })), get(V5_48584, NM(152), SITE(59424)), t_48576, Value(16.0), Value(0.9)}; call(G.sparks2_6015, undefined, t92510, uint32_t(7)); });
}
return undefined;
}
// at 181087
Value w6455(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_48591 = c.fn->held_()[0]; const bool v_48589 = truthy(c.fn->held_()[1]); const Value d_48586 = c.fn->held_()[2]; const Value G22_48588 = c.fn->held_()[3]; const Value z_48592 = c.fn->held_()[4]; const Value X_48590 = c.fn->held_()[5];  Value t_48593 = c[0]; 
Value k_48594 = ({ const Value t92534 = r4_48591; ({ const Value t92535[] = {t_48593}; invoke(t92534, NM(81), SITE(59440), t92535, uint32_t(1)); }); });
if (v_48589) {
(void)({ const double t92536 = 1.0; set(k_48594, NM(286), Value(t92536), SITE(59441)); t92536; });
}
return ({ Obj* t92537 = object(2); copyInto(t92537, ({ const Value t92538[] = {d_48586, G22_48588, t_48593}; call(G.dead_6223, undefined, t92538, uint32_t(3)); })); t92537->put(NM(2413), listed({({ const Value t92539 = z_48592; ({ const Value t92540[] = {t_48593}; invoke(t92539, NM(81), SITE(59442), t92540, uint32_t(1)); }); }), k_48594, made(SHAPE(1077), {TX(3154), Value((num(X_48590) - 0.05)), Value(1.0), TX(1396), t_48593})})); Value{t92537}; });
}
// function 181137
Value w6477(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48650 = c[0]; 
return ({ const Value t92641[] = {p2_48650, Value(0.5)}; call(G.sack_2488, undefined, t92641, uint32_t(2)); });
}
// function 181256
Value w6511(const Call& c) { (void)c;   const Value d_48737 = c.fn->held_()[0]; const Value G22_48739 = c.fn->held_()[1]; const Value v_48740 = c.fn->held_()[2]; const Value m3_48742 = c.fn->held_()[3]; const Value t_48750 = c.fn->held_()[4]; const Value run9_48751 = c.fn->held_()[5]; const double c22_48745 = num(c.fn->held_()[6]); const Value X_48743 = c.fn->held_()[7];  Value p_48754 = c[0]; 
if (equal(get(d_48737, NM(152), SITE(59652)), TX(2747))) {
(void)({ const Value t92837 = p_48754; ({ const Value t92838[] = {Value((num(get(G22_48739, NM(394), SITE(59653))) - 0.32)), Value(0.0), Value(function(w6512, "", 1, {}, 2))}; invoke(t92837, NM(664), SITE(59654), t92838, uint32_t(3)); }); });
}
if (truthy(v_48740)) {
{
(void)({ const Value t92839 = p_48754; ({ const Value t92840[] = {element(m3_48742, 0.0), element(m3_48742, 1.0), Value(function(w6513, "", 1, {}, 2)), Value(({ double t92841 = (0.05 * std::sin((num(t_48750) * 1.7))); (t92841 + (truthy(run9_48751) ? (0.04 * std::sin((num(t_48750) * 41.0))) : 0.0)); }))}; invoke(t92839, NM(664), SITE(59655), t92840, uint32_t(4)); }); });
}
} else {
if (equal(get(d_48737, NM(152), SITE(59656)), TX(4699))) {
(void)({ const Value t92842 = p_48754; ({ const Value t92843[] = {Value((num(get(G22_48739, NM(186), SITE(59657))) - 0.02)), Value(0.92), Value(function(w6514, "", 1, {}, 2))}; invoke(t92842, NM(664), SITE(59658), t92843, uint32_t(3)); }); });
} else {
{
(void)({ const Value t92844 = p_48754; ({ const Value t92845[] = {Value((num(get(G22_48739, NM(186), SITE(59659))) - 0.02)), Value(0.9), Value(function(w6515, "", 1, {}, 2))}; invoke(t92844, NM(664), SITE(59660), t92845, uint32_t(3)); }); });
if (less(t_48750, Value(c22_48745), 1)) {
(void)({ const Value t92846 = p_48754; ({ const Value t92847[] = {Value((num(add(X_48743, Value(0.7))) - 0.3)), Value(1.24), Value(function(w6516, "", 1, {}, 2))}; invoke(t92846, NM(664), SITE(59661), t92847, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t92848 = p_48754; ({ const Value t92849[] = {listed({listed({Value((num(get(G22_48739, NM(166), SITE(59662))) - 0.02)), Value(0.52)}), listed({Value((num(get(G22_48739, NM(166), SITE(59663))) - 0.1)), Value(0.6)}), listed({Value((num(get(G22_48739, NM(166), SITE(59664))) - 0.16)), Value(0.56)})}), TX(4756), Value(0.0)}; invoke(t92848, NM(124), SITE(59665), t92849, uint32_t(3)); }); });
return undefined;
}
// function 181266
Value w6515(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48758 = c[0]; 
(void)({ const Value t92857[] = {p2_48758, Value(0.52)}; call(G.half3_6201, undefined, t92857, uint32_t(2)); });
(void)({ const Value t92858 = p2_48758; ({ const Value t92859[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)}), listed({Value(0.27), Value(0.27)}), listed({Value((-0.27)), Value(0.27)})}), TX(4759), Value(0.0)}; invoke(t92858, NM(124), SITE(59668), t92859, uint32_t(3)); }); });
(void)({ const Value t92860 = p2_48758; ({ const Value t92861[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.25)})}), TX(4758), Value(0.05)}; invoke(t92860, NM(117), SITE(59669), t92861, uint32_t(3)); }); });
return undefined;
}
// function 184436
Value w6708(const Call& c) { (void)c;   const Value l_49592 = c.fn->held_()[0];  Value c2_49602 = c[0]; 
return Value(({ Value t94411 = get(c2_49602, NM(80), SITE(60693)); equal(t94411, get(get(l_49592, NM(1137), SITE(60694)), NM(80), SITE(60695))); }));
}
// function 191617
Value w6803(const Call& c) { (void)c;   const Value i_49992 = c.fn->held_()[0];  Value o_49993 = c[0]; 
return Value(equal(get(o_49993, NM(495), SITE(61277)), i_49992));
}
// keepHeat 196422
Value f6888(Value h4_50245) { Globals& G = *now_; 
if (truthy(({ const Value t96429 = ({ const Value t96428 = get(h4_50245, NM(2557), SITE(62666)); truthy(t96428) ? t96428 : get(h4_50245, NM(2070), SITE(62667)); }); truthy(t96429) ? t96429 : get(G.S43_6763, NM(680), SITE(62668)); }))) {
return get(h4_50245, NM(2557), SITE(62669));
}
Value level2_50246 = (truthy(get(h4_50245, NM(1308), SITE(62671))) ? Value(0.0) : get(h4_50245, NM(702), SITE(62670))); Value old3_50247 = ({ const Value t96430[] = {get(get(h4_50245, NM(1830), SITE(62672)), NM(80), SITE(62673)), level2_50246}; call(G.heatBest_7111, undefined, t96430, uint32_t(2)); }); Value t_50248 = (truthy(({ const Value t96432 = get(get(h4_50245, NM(219), SITE(62676)), NM(143), SITE(62677)); truthy(t96432) ? t96432 : get(get(h4_50245, NM(219), SITE(62678)), NM(2253), SITE(62679)); })) ? Value(0.0) : ({ const Value t96431 = get(get(h4_50245, NM(1062), SITE(62674)), NM(502), SITE(62675)); truthy(t96431) ? t96431 : Value(0.0); })); bool fresh5_50249 = (less(t_50248, Value(0.0), 1) && !truthy(({ const Value t96433 = old3_50247; !truthy(t96433) ? t96433 : Value(less(get(old3_50247, NM(174), SITE(62680)), t_50248, 2)); })));
if (fresh5_50249) {
(void)({ const Value t96434 = G.store4_5146; ({ const Value t96435[] = {({ const Value t96436[] = {get(get(h4_50245, NM(1830), SITE(62681)), NM(80), SITE(62682)), level2_50246}; call(G.heatKey_7110, undefined, t96436, uint32_t(2)); }), made(SHAPE(1239), {t_50248, get(G.S43_6763, NM(495), SITE(62683))})}; invoke(t96434, NM(76), SITE(62684), t96435, uint32_t(2)); }); });
}
return ({ const Value t96441 = made(SHAPE(1240), {(fresh5_50249 ? t_50248 : ({ const Value t96440 = ({ Value t96438; t96438 = ({ const Value t96439 = old3_50247; if (t96439.none()) goto L96437; get(t96439, NM(174), SITE(62685)); }); L96437: t96438; }); truthy(t96440) ? t96440 : Value(0.0); })), Value(fresh5_50249)}); set(h4_50245, NM(2557), t96441, SITE(62686)); t96441; });
}
// glare 841
Value w7051(const Call& c) { Globals& G = *now_; (void)c;     Value mic_50746 = c[0]; Value ride6_50747 = c[1]; 
(void)({ Value t98525 = G.HUD_71; ({ const Value t98524 = (truthy(({ const bool t98523 = equal(mic_50746, Value(1.0)); !t98523 ? Value(t98523) : ({ Value t98521; t98521 = ({ const Value t98522 = ride6_50747; if (t98522.none()) goto L98520; get(t98522, NM(2630), SITE(64854)); }); L98520: t98521; }); })) ? ({ const Value t98518[] = {Value(((num(({ const Value t98519 = get(ride6_50747, NM(1223), SITE(64853)); truthy(t98519) ? t98519 : Value(0.0); })) - 0.5) * 3.0))}; call(G.clamp_34, undefined, t98518, uint32_t(1)); }) : Value(0.0)); set(t98525, NM(1444), t98524, SITE(64855)); t98524; }); });
return undefined;
}
// kmOf 1513
Value f7154(Value D11_51265, Value TOP17_51240, Value bodyOf3_51230) { 
return (less(({ const Value t99578 = get(get(D11_51265, NM(1137), SITE(65815)), NM(2525), SITE(65816)); truthy(t99578) ? t99578 : Value(0.0); }), Value(125.0), 1) ? f7153(D11_51265, TOP17_51240, bodyOf3_51230) : Value(120.0));
}
// live 1823
Value w7188(const Call& c) { (void)c; Value self = c.self;  const Value water5_51223 = c.fn->held_()[0]; const Value oilP2_51221 = c.fn->held_()[1]; const Value fuel2_51224 = c.fn->held_()[2]; const Value oilT2_51222 = c.fn->held_()[3]; const Value volt2_51226 = c.fn->held_()[4]; const Value num22_51227 = c.fn->held_()[5]; const Value ITAL_51235 = c.fn->held_()[6];  Value p_51442 = c[0]; Value S44_51443 = c[1]; Value D11_51444 = c[2]; Value v_51445 = c[3]; 
Value t_51446 = get(v_51445, NM(174), SITE(66079));
(void)({ const Value t100037 = listed({({ const Value t100031[] = {t_51446}; call(water5_51223, undefined, t100031, uint32_t(1)); }), ({ const Value t100032[] = {t_51446}; call(oilP2_51221, undefined, t100032, uint32_t(1)); }), ({ const Value t100033[] = {t_51446, D11_51444}; call(fuel2_51224, undefined, t100033, uint32_t(2)); }), ({ const Value t100034[] = {t_51446}; call(oilT2_51222, undefined, t100034, uint32_t(1)); }), ({ const Value t100035[] = {t_51446}; call(volt2_51226, undefined, t100035, uint32_t(1)); }), Value((num(({ const Value t100036[] = {t_51446}; call(volt2_51226, undefined, t100036, uint32_t(1)); })) * 0.8))}); ({ const Value t100038[] = {Value(function(w7189, "", 2, {p_51442, self}, 2))}; invoke(t100037, NM(21), SITE(66080), t100038, uint32_t(1)); }); });
(void)({ const Value t100039[] = {p_51442, get(v_51445, NM(1110), SITE(66081)), Value(122.0), Value(9.0), Value(24.0), TX(5647), Value(60.0)}; call(num22_51227, undefined, t100039, uint32_t(7)); });
(void)({ const Value t100040 = p_51442; ({ const Value t100041[] = {get(v_51445, NM(2740), SITE(66082)), Value(122.0), Value(26.0), Value(7.8), TX(5651), made(SHAPE(1299), {Value(60.0)})}; invoke(t100040, NM(39), SITE(66083), t100041, uint32_t(6)); }); });
(void)({ const Value t100042 = p_51442; ({ const Value t100043[] = {get(v_51445, NM(38), SITE(66084)), Value(0.0), Value(44.0), Value(18.0), ({ const Value t100044 = v_51445; ({ const Value t100045[] = {TX(5647), TX(5654)}; invoke(t100044, NM(190), SITE(66085), t100045, uint32_t(2)); }); }), ({ Obj* t100046 = object(2); copyInto(t100046, ITAL_51235); t100046->put(NM(1960), Value(24.0)); Value{t100046}; })}; invoke(t100042, NM(2732), SITE(66086), t100043, uint32_t(6)); }); });
(void)({ const Value t100047 = p_51442; ({ const Value t100048[] = {Value(0.0), Value((-8.0)), ({ const Value t100049 = p_51442; ({ const Value t100050[] = {S44_51443, get(v_51445, NM(0), SITE(66087))}; invoke(t100049, NM(1502), SITE(66088), t100050, uint32_t(2)); }); }), TX(5537), Value(69.0), Value(5.0), TX(5655), Value(14.0)}; invoke(t100047, NM(1512), SITE(66089), t100048, uint32_t(8)); }); });
(void)({ const Value t100051 = p_51442; ({ const Value t100052[] = {Value(0.0), Value((-8.0)), Value(10.0), TX(1913)}; invoke(t100051, NM(349), SITE(66090), t100052, uint32_t(4)); }); });
(void)({ const Value t100053 = p_51442; ({ const Value t100054[] = {Value(0.0), Value((-8.0)), Value(10.0), Value(1.0), TX(5656)}; invoke(t100053, NM(48), SITE(66091), t100054, uint32_t(5)); }); });
return undefined;
}
// back 2056
Value w7202(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_51232 = c.fn->held_()[0]; const Value U2_51229 = c.fn->held_()[1]; const Value clk2_51218 = c.fn->held_()[2]; const Value TOP17_51240 = c.fn->held_()[3]; const Value bodyOf3_51230 = c.fn->held_()[4]; const Value figured_51248 = c.fn->held_()[5]; const Value LEAN0_51238 = c.fn->held_()[6];  Value p_51548 = c[0]; Value S44_51549 = c[1]; Value D11_51550 = c[2]; 
Value I2_51551 = get(self, NM(1294), SITE(66269)); Value dim15_51552 = TX(5738);
(void)({ const Value t100363 = p_51548; ({ const Value t100364[] = {row({-156.0, -54.0, -128.0, -84.0, -60.0, -86.0, 0.0, -100.0, 60.0, -86.0, 128.0, -84.0, 156.0, -54.0, 150.0, 12.0, 60.0, 30.0, -60.0, 30.0, -150.0, 12.0}), row({22.0, 26.0, 20.0, 60.0, 20.0, 26.0, 22.0, 16.0, 20.0, 20.0, 16.0}), TX(5543), TX(5739), Value(1.4)}; invoke(t100363, NM(581), SITE(66270), t100364, uint32_t(5)); }); });
for (Walk t100365(listed({listed({Value((-105.0)), Value((-36.0)), Value(45.0)}), listed({Value(105.0), Value((-36.0)), Value(45.0)}), listed({Value(0.0), Value((-34.0)), Value(63.0)})})); t100365.next();) { const Value t100366 = listOf(t100365.now()); Value x_51553 = element(t100366, 0.0); Value y_51554 = element(t100366, 1.0); Value r4_51555 = element(t100366, 2.0);
{
(void)({ const Value t100367 = p_51548; ({ const Value t100368[] = {x_51553, y_51554, r4_51555, ({ const Value t100369 = p_51548; ({ const Value t100370[] = {x_51553, Value((num(y_51554) - num(r4_51555))), x_51553, add(y_51554, r4_51555), TX(5740), TX(5741), TX(5742)}; invoke(t100369, NM(335), SITE(66271), t100370, uint32_t(7)); }); })}; invoke(t100367, NM(349), SITE(66272), t100368, uint32_t(4)); }); });
(void)({ const Value t100371 = p_51548; ({ const Value t100372[] = {x_51553, y_51554, Value((num(r4_51555) - 3.0)), TX(5699)}; invoke(t100371, NM(349), SITE(66273), t100372, uint32_t(4)); }); });
(void)({ const Value t100373 = p_51548; ({ const Value t100374[] = {x_51553, y_51554, Value((num(r4_51555) - 4.0)), TX(5743), TX(5744)}; invoke(t100373, NM(914), SITE(66274), t100374, uint32_t(5)); }); });
}
}
(void)({ const Value t100375 = p_51548; ({ const Value t100376[] = {S44_51549, Value(57.0), made(SHAPE(1295), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_51551, I2_51551, I2_51551}), TX(5745)})}; invoke(t100375, NM(2733), SITE(66275), t100376, uint32_t(3)); }); });
(void)({ const Value t100377 = p_51548; ({ const Value t100378[] = {S44_51549, get(S44_51549, NM(24), SITE(66276)), get(S44_51549, NM(130), SITE(66277)), Value(54.5), Value(5.6), TX(5583)}; invoke(t100377, NM(1112), SITE(66278), t100378, uint32_t(6)); }); });
(void)({ const Value t100379 = p_51548; ({ const Value t100380[] = {S44_51549, Value(39.0), Value(13.0), I2_51551, made(SHAPE(1296), {SANS3_51232, TX(5746)})}; invoke(t100379, NM(2734), SITE(66279), t100380, uint32_t(5)); }); });
(void)({ const Value t100381 = p_51548; ({ const Value t100382[] = {add(add(TX(5534), get(S44_51549, NM(2735), SITE(66280))), TX(2828)), Value(0.0), Value((-52.0)), Value(6.8), dim15_51552, made(SHAPE(1299), {Value(34.0)})}; invoke(t100381, NM(440), SITE(66281), t100382, uint32_t(6)); }); });
(void)({ Value t100383 = f7153(D11_51550, TOP17_51240, bodyOf3_51230); f7164(p_51548, 105.0, (-36.0), 42.0, t100383, made(SHAPE(1318), {I2_51551, Value((-128.0)), Value(128.0)}), figured_51248, LEAN0_51238, U2_51229); });
(void)({ const Value t100384 = p_51548; ({ const Value t100385[] = {get(U2_51229, NM(126), SITE(66282)), Value(105.0), Value((-21.0)), Value(7.0), dim15_51552, made(SHAPE(185), {Value(5.6)})}; invoke(t100384, NM(440), SITE(66283), t100385, uint32_t(6)); }); });
for (Walk t100386(listed({Value((-1.0)), Value(1.0)})); t100386.next();) { Value m3_51556 = t100386.now();
{ double i_51557 = 0.0;
for (; (i_51557 <= 4.0); (i_51557 = (i_51557 + 1.0))) {
{
Value a2_51558 = ({ const Value t100388[] = {Value((less(m3_51556, Value(0.0), 1) ? (40.0 + (i_51557 * 25.0)) : (320.0 - (i_51557 * 25.0))))}; call(clk2_51218, undefined, t100388, uint32_t(1)); }); double c2_51559 = std::cos(num(a2_51558)); double s2_51560 = std::sin(num(a2_51558));
(void)({ const Value t100389 = p_51548; ({ const Value t100390[] = {((less(m3_51556, Value(0.0), 1) ? (i_51557 == 0.0) : (i_51557 == 4.0)) ? TX(5745) : I2_51551), Value((truthy(Jmod(i_51557, 2.0)) ? 1.1 : 2.2)), Value(((-105.0) + (c2_51559 * 39.0))), Value(((-36.0) + (s2_51560 * 39.0))), Value(((-105.0) + (c2_51559 * 32.0))), Value(((-36.0) + (s2_51560 * 32.0)))}; invoke(t100389, NM(49), SITE(66284), t100390, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t100391 = p_51548; ({ const Value t100392[] = {TX(5491), Value((-117.0)), Value((-12.0)), Value(6.4), dim15_51552, made(SHAPE(1309), {Value(5.4), Value(22.0)})}; invoke(t100391, NM(440), SITE(66285), t100392, uint32_t(6)); }); });
(void)({ const Value t100393 = p_51548; ({ const Value t100394[] = {TX(5494), Value((-92.0)), Value((-12.0)), Value(6.4), dim15_51552, made(SHAPE(185), {Value(5.4)})}; invoke(t100393, NM(440), SITE(66286), t100394, uint32_t(6)); }); });
(void)({ const Value t100395 = p_51548; ({ const Value t100396[] = {row({-112.0, 46.0, -98.0, 33.0, 98.0, 33.0, 112.0, 46.0, 120.0, 98.0, -120.0, 98.0}), listed({Value(10.0), Value(12.0), Value(12.0), Value(10.0), Value(4.0), Value(4.0)}), TX(5645), TX(5747), Value(1.2)}; invoke(t100395, NM(581), SITE(66287), t100396, uint32_t(5)); }); });
for (Walk t100397(listed({listed({Value((-70.0)), TX(4146)}), listed({Value(0.0), TX(2)}), listed({Value(70.0), TX(5489)})})); t100397.next();) { const Value t100398 = listOf(t100397.now()); Value x_51561 = element(t100398, 0.0); Value n3_51562 = element(t100398, 1.0);
{
(void)({ const Value t100399 = p_51548; ({ const Value t100400[] = {x_51561, Value(67.0), Value(28.5), TX(5544)}; invoke(t100399, NM(349), SITE(66288), t100400, uint32_t(4)); }); });
(void)({ const Value t100401 = p_51548; ({ const Value t100402[] = {x_51561, Value(67.0), Value(26.5), Value((-60.0)), Value(60.0), made(SHAPE(1319), {Value((truthy(n3_51562) ? 4.0 : 0.0)), TX(2), TX(5638), Value(1.7), listed({TX(5743), TX(5744)}), (truthy(n3_51562) ? I2_51551 : TX(308))})}; invoke(t100401, NM(461), SITE(66289), t100402, uint32_t(6)); }); });
if (truthy(n3_51562)) {
(void)({ const Value t100403 = p_51548; ({ const Value t100404[] = {n3_51562, x_51561, Value(80.0), Value(6.8), dim15_51552, made(SHAPE(185), {Value(5.4)})}; invoke(t100403, NM(440), SITE(66290), t100404, uint32_t(6)); }); });
}
}
}
(void)({ const Value t100405 = p_51548; ({ const Value t100406[] = {Value((-19.0)), Value(58.0), Value(38.0), Value(19.0), Value(2.0), TX(5748), TX(5749), Value(0.8)}; invoke(t100405, NM(476), SITE(66291), t100406, uint32_t(8)); }); });
return undefined;
}
// function 2495
Value w7234(const Call& c) { (void)c;   const Value p_51781 = c.fn->held_()[0]; const Value clamp64_51220 = c.fn->held_()[1]; const Value W9_51787 = c.fn->held_()[2];  const Value t101020 = listOf(c[0]); Value X_51791 = element(t101020, 0.0); Value f3_51792 = element(t101020, 1.0); Value q2_51793 = element(t101020, 2.0); Value d_51794 = element(t101020, 3.0); 
return ({ const Value t101021 = p_51781; ({ const Value t101022[] = {Value((num(X_51791) - 15.0)), Value(70.0), Value((30.0 * num(({ const Value t101023[] = {f3_51792}; call(clamp64_51220, undefined, t101023, uint32_t(1)); })))), Value(5.0), ((less(d_51794, Value(0.0), 0) ? less(f3_51792, q2_51793, 0) : less(f3_51792, q2_51793, 1)) ? TX(5856) : W9_51787)}; invoke(t101021, NM(120), SITE(66661), t101022, uint32_t(5)); }); });
}
// live 2989
Value w7274(const Call& c) { (void)c;   const Value clk2_51218 = c.fn->held_()[0]; const Value clamp64_51220 = c.fn->held_()[1];  Value p_52099 = c[0]; Value S44_52100 = c[1]; Value D11_52101 = c[2]; Value v_52102 = c[3]; 
Value t_52103 = get(v_52102, NM(174), SITE(67090)); Value I2_52104 = TX(6002); Value off3_52105 = TX(6003); Value on14_52106 = listed({({ const Value t101767 = get(v_52102, NM(220), SITE(67091)); !truthy(t101767) ? t101767 : Value((less(({ const Value t101765 = get(t_52103, NM(2694), SITE(67092)); !t101765.none() ? t101765 : Value(20.0); }), Value(112.0), 1) || less(({ const Value t101766 = get(t_52103, NM(2695), SITE(67093)); truthy(t101766) ? t101766 : Value(0.0); }), Value(0.6), 0))); }), Value(!!truthy(get(t_52103, NM(2696), SITE(67094))))});
(void)({ const Value t101768 = listed({listed({Value(43.0), Value((-86.0)), TX(6004)}), listed({Value(149.0), Value((-86.0)), TX(5500)})}); ({ const Value t101769[] = {Value(function(w7275, "", 2, {p_52099, v_52102, on14_52106}, 2))}; invoke(t101768, NM(21), SITE(67095), t101769, uint32_t(1)); }); });
(void)({ const Value t101770 = p_52099; ({ const Value t101771[] = {get(v_52102, NM(1110), SITE(67096)), Value(74.0), Value(56.0), Value(22.0), I2_52104, off3_52105, made(SHAPE(1331), {Value(3.0), Value(54.0), Value(0.08)})}; invoke(t101770, NM(2739), SITE(67097), t101771, uint32_t(7)); }); });
(void)({ const Value t101772 = p_52099; ({ const Value t101773[] = {get(v_52102, NM(38), SITE(67098)), Value(144.0), Value(56.0), Value(22.0), ({ const Value t101774 = v_52102; ({ const Value t101775[] = {I2_52104, TX(6005)}; invoke(t101774, NM(190), SITE(67099), t101775, uint32_t(2)); }); }), off3_52105, made(SHAPE(1332), {Value(20.0), Value(0.08)})}; invoke(t101772, NM(2739), SITE(67100), t101773, uint32_t(7)); }); });
(void)({ const Value t101776 = p_52099; ({ const Value t101777[] = {Value(98.0), Value((-22.0)), ({ const Value t101778[] = {Value(((-120.0) + (240.0 * num(({ const Value t101779[] = {Value((num((truthy(get(v_52102, NM(220), SITE(67102))) ? ({ const Value t101780 = get(t_52103, NM(2054), SITE(67101)); truthy(t101780) ? t101780 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.02)), Value(1.03)}; call(clamp64_51220, undefined, t101779, uint32_t(3)); })))))}; call(clk2_51218, undefined, t101778, uint32_t(1)); }), TX(5537), Value(43.0), Value(4.0), TX(6006), Value(10.0)}; invoke(t101776, NM(1512), SITE(67103), t101777, uint32_t(8)); }); });
(void)({ const Value t101781 = p_52099; ({ const Value t101782[] = {Value(98.0), Value((-22.0)), Value(8.0), ({ const Value t101783 = p_52099; ({ const Value t101784[] = {Value(0.0), Value((-30.0)), Value(0.0), Value((-14.0)), TX(6007), TX(4831)}; invoke(t101783, NM(335), SITE(67104), t101784, uint32_t(6)); }); })}; invoke(t101781, NM(349), SITE(67105), t101782, uint32_t(4)); }); });
(void)({ const Value t101785 = p_52099; ({ const Value t101786[] = {Value((-66.0)), Value((-2.0)), ({ const Value t101787 = p_52099; ({ const Value t101788[] = {S44_52100, get(v_52102, NM(0), SITE(67106))}; invoke(t101787, NM(1502), SITE(67107), t101788, uint32_t(2)); }); }), TX(5537), Value(76.0), Value(5.4), TX(6006), Value(17.0)}; invoke(t101785, NM(1512), SITE(67108), t101786, uint32_t(8)); }); });
(void)({ const Value t101789 = p_52099; ({ const Value t101790[] = {Value((-66.0)), Value((-2.0)), Value(15.0), ({ const Value t101791 = p_52099; ({ const Value t101792[] = {Value(0.0), Value((-17.0)), Value(0.0), Value(13.0), TX(6008), TX(4831)}; invoke(t101791, NM(335), SITE(67109), t101792, uint32_t(6)); }); })}; invoke(t101789, NM(349), SITE(67110), t101790, uint32_t(4)); }); });
(void)({ const Value t101793 = p_52099; ({ const Value t101794[] = {Value((-66.0)), Value((-2.0)), Value(15.0), Value(0.9), TX(5934)}; invoke(t101793, NM(48), SITE(67111), t101794, uint32_t(5)); }); });
return undefined;
}
// T6 3153
Value f7290(double x_52205, double a2_52206, Value hot3_52207, bool big4_52208, Value clk2_51218, Value p_52195, Value Y_52198) { 
Value g_52209 = ({ const Value t102044[] = {Value(a2_52206)}; call(clk2_51218, undefined, t102044, uint32_t(1)); }); double c2_52210 = std::cos(num(g_52209)); double s2_52211 = std::sin(num(g_52209)); double q2_52212 = (big4_52208 ? 41.4 : 43.6);
(void)({ const Value t102045 = p_52195; ({ const Value t102046[] = {(truthy(hot3_52207) ? TX(6037) : Y_52198), Value((big4_52208 ? 3.2 : 2.0)), Value((x_52205 + (c2_52210 * 48.6))), Value((8.0 + (s2_52211 * 48.6))), Value((x_52205 + (c2_52210 * q2_52212))), Value((8.0 + (s2_52211 * q2_52212)))}; invoke(t102045, NM(49), SITE(67249), t102046, uint32_t(6)); }); });
return undefined;
}
// live 3673
Value w7338(const Call& c) { (void)c;   const Value SANS3_51232 = c.fn->held_()[0]; const Value clk2_51218 = c.fn->held_()[1]; const Value SOFT11_51236 = c.fn->held_()[2]; const Value clamp64_51220 = c.fn->held_()[3]; const Value U2_51229 = c.fn->held_()[4];  Value p_52545 = c[0]; Value S44_52546 = c[1]; Value D11_52547 = c[2]; Value v_52548 = c[3]; 
Value t_52549 = get(v_52548, NM(174), SITE(67693));
(void)f7152(p_52545, get(v_52548, NM(1110), SITE(67694)), Value((-66.0)), Value(26.0), 12.0, 3.0, undefined, undefined, SOFT11_51236);
(void)({ const Value t102813 = p_52545; ({ const Value t102814[] = {get(v_52548, NM(38), SITE(67695)), Value(84.0), Value(42.0), Value(16.0), ({ const Value t102815 = v_52548; ({ const Value t102816[] = {TX(5481), TX(6123)}; invoke(t102815, NM(190), SITE(67696), t102816, uint32_t(2)); }); }), ({ Obj* t102817 = object(2); copyInto(t102817, SANS3_51232); t102817->put(NM(1960), Value(18.0)); Value{t102817}; })}; invoke(t102813, NM(2732), SITE(67697), t102814, uint32_t(6)); }); });
for (Walk t102818(listed({listed({Value((-11.0)), TX(6130), ({ const Value t102821 = get(v_52548, NM(220), SITE(67698)); !truthy(t102821) ? t102821 : Value(less(({ const Value t102820 = get(t_52549, NM(2695), SITE(67699)); truthy(t102820) ? t102820 : Value(0.0); }), Value(0.5), 0)); })}), listed({Value(0.0), TX(5557), ({ const Value t102822 = get(v_52548, NM(220), SITE(67700)); !truthy(t102822) ? t102822 : Value(!!truthy(get(t_52549, NM(2696), SITE(67701)))); })}), listed({Value(11.0), TX(6131), ({ const Value t102823 = get(v_52548, NM(220), SITE(67702)); !truthy(t102823) ? t102823 : Value(equal(get(v_52548, NM(38), SITE(67703)), TX(18))); })})})); t102818.next();) { const Value t102819 = listOf(t102818.now()); Value X_52550 = element(t102819, 0.0); Value c2_52551 = element(t102819, 1.0); Value on14_52552 = element(t102819, 2.0);
(void)({ const Value t102824 = p_52545; ({ const Value t102825[] = {X_52550, Value(87.0), Value(3.6), c2_52551, on14_52552, TX(5878)}; invoke(t102824, NM(133), SITE(67704), t102825, uint32_t(6)); }); });
}
(void)({ const Value t102826 = p_52545; ({ const Value t102827[] = {Value((-66.0)), Value((-12.0)), ({ const Value t102828[] = {Value(((-140.0) + (280.0 * num(f7157(v_52548, Value(220.0), clamp64_51220, U2_51229)))))}; call(clk2_51218, undefined, t102828, uint32_t(1)); }), TX(5537), Value(64.0), Value(4.0), TX(6132), Value(14.0)}; invoke(t102826, NM(1512), SITE(67705), t102827, uint32_t(8)); }); });
(void)({ const Value t102829 = p_52545; ({ const Value t102830[] = {Value((-66.0)), Value((-12.0)), Value(9.4), TX(5568)}; invoke(t102829, NM(349), SITE(67706), t102830, uint32_t(4)); }); });
(void)({ const Value t102831 = p_52545; ({ const Value t102832[] = {Value(84.0), Value(2.0), ({ const Value t102833 = p_52545; ({ const Value t102834[] = {S44_52546, get(v_52548, NM(0), SITE(67707))}; invoke(t102833, NM(1502), SITE(67708), t102834, uint32_t(2)); }); }), TX(5537), Value(50.0), Value(3.6), TX(5481), Value(12.0)}; invoke(t102831, NM(1512), SITE(67709), t102832, uint32_t(8)); }); });
(void)({ const Value t102835 = p_52545; ({ const Value t102836[] = {Value(84.0), Value(2.0), Value(7.6), TX(6133)}; invoke(t102835, NM(349), SITE(67710), t102836, uint32_t(4)); }); });
return undefined;
}
// over 4969
Value w7427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53081 = c[0]; Value Y_53082 = c[1]; 
return ({ const Value t103754 = get(self, NM(36), SITE(68320)); ({ const Value t103755[] = {Value(function(w7428, "", 1, {X_53081, Y_53082}, 2))}; invoke(t103754, NM(73), SITE(68321), t103755, uint32_t(1)); }); });
}
// wing 6022
Value w7515(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53517 = c[0]; Value m3_53518 = c[1]; Value f0_53519 = c[2]; Value f1_53520 = c[3]; Value c2_53521 = c[4]; 
if (less(f1_53520, f0_53519, 2)) {
return undefined;
}
Value x_53522 = get(p_53517, NM(7), SITE(69318)); double n3_53523 = Jmax(2.0, std::ceil(((num(f1_53520) - num(f0_53519)) * 22.0)));
(void)({ const Value t105327 = x_53522; invoke(t105327, NM(119), SITE(69319), nullptr, uint32_t(0)); });
{ double i_53524 = 0.0;
for (; (i_53524 <= n3_53523); (i_53524 = (i_53524 + 1.0))) {
{
const Value t105332 = listOf(({ const Value t105329 = self; ({ const Value t105330[] = {({ const Value t105331[] = {f0_53519, f1_53520, Value((i_53524 / n3_53523))}; call(G.mix_138, undefined, t105331, uint32_t(3)); }), m3_53518}; invoke(t105329, NM(81), SITE(69320), t105330, uint32_t(2)); }); })); Value a2_53525 = element(t105332, 0.0); Value b_53526 = element(t105332, 1.0);
(void)({ const Value t105333 = x_53522; ({ const Value t105334[] = {a2_53525, b_53526}; invoke(t105333, NM(276), SITE(69321), t105334, uint32_t(2)); }); });
}
} }
{ double i_53527 = n3_53523;
for (; (i_53527 >= 0.0); (i_53527 = (i_53527 - 1.0))) {
{
Value f3_53528 = ({ const Value t105336[] = {f0_53519, f1_53520, Value((i_53527 / n3_53523))}; call(G.mix_138, undefined, t105336, uint32_t(3)); }); const Value t105339 = listOf(({ const Value t105337 = self; ({ const Value t105338[] = {f3_53528, m3_53518}; invoke(t105337, NM(81), SITE(69322), t105338, uint32_t(2)); }); })); Value a2_53529 = element(t105339, 0.0); Value b_53530 = element(t105339, 1.0);
(void)({ const Value t105340 = x_53522; ({ const Value t105341[] = {add(a2_53529, Value((num(m3_53518) * 5.0))), ({ Value t105342 = add(b_53530, Value(7.0)); add(t105342, Value((num(f3_53528) * 20.0))); })}; invoke(t105340, NM(276), SITE(69323), t105341, uint32_t(2)); }); });
}
} }
(void)({ const Value t105343 = x_53522; invoke(t105343, NM(277), SITE(69324), nullptr, uint32_t(0)); });
(void)({ const Value t105344 = c2_53521; set(x_53522, NM(27), t105344, SITE(69325)); t105344; });
(void)({ const Value t105345 = x_53522; invoke(t105345, NM(204), SITE(69326), nullptr, uint32_t(0)); });
return undefined;
}
// function 6734
Value w7599(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53871 = c.fn->held_()[0]; const Value S44_53869 = c.fn->held_()[1]; const Value p_53868 = c.fn->held_()[2];  Value i_53873 = c[0]; Value f4_53874 = c[1]; 
if (truthy(({ const Value t106385 = v_53871; ({ const Value t106386[] = {Value((num(f4_53874) * num(get(S44_53869, NM(130), SITE(70013)))))}; invoke(t106385, NM(66), SITE(70014), t106386, uint32_t(1)); }); }))) {
(void)({ const Value t106387 = self; ({ const Value t106388[] = {p_53868, f4_53874, (({ double t106389 = (num(f4_53874) * num(get(S44_53869, NM(130), SITE(70015)))); less(Value(t106389), get(S44_53869, NM(24), SITE(70016)), 3); }) ? TX(6651) : TX(6652))}; invoke(t106387, NM(1726), SITE(70017), t106388, uint32_t(3)); }); });
}
return undefined;
}
// fits3 7392
double f7655(Value s3_54225, Value x_54215, double room9_54222) { Globals& G = *now_; 
(void)({ const Value t107318 = ({ const Value t107317[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t107317, uint32_t(2)); }); set(x_54215, NM(26), t107318, SITE(70995)); t107318; });
return Jmin(13.0, ((13.0 * room9_54222) / num(get(({ const Value t107319 = x_54215; ({ const Value t107320[] = {s3_54225}; invoke(t107319, NM(28), SITE(70996), t107320, uint32_t(1)); }); }), NM(29), SITE(70997)))));
}
// TEMPS 7558
Value w7685(const Call& c) { (void)c;     Value p_54336 = c[0]; Value v_54337 = c[1]; Value x_54338 = c[2]; Value y_54339 = c[3]; Value w_54340 = c[4]; Value col_54341 = c[5]; Value dim15_54342 = c[6]; Value t107484 = c[7]; if (t107484.undef()) t107484 = Value(2.5); Value gap3_54343 = t107484; 
(void)({ const Value t107485 = listed({listed({TX(5976), Value(((num(get(v_54337, NM(1592), SITE(71113))) - 40.0) / 90.0)), Value(less(get(v_54337, NM(1592), SITE(71114)), Value(116.0), 1))}), listed({TX(5977), Value(((num(get(v_54337, NM(2533), SITE(71115))) - 40.0) / 110.0)), Value(less(get(v_54337, NM(2533), SITE(71116)), Value(135.0), 1))}), listed({TX(650), get(v_54337, NM(710), SITE(71117)), Value(less(get(v_54337, NM(710), SITE(71118)), Value(0.1), 0))})}); ({ const Value t107486[] = {Value(function(w7686, "", 2, {p_54336, x_54338, y_54339, gap3_54343, dim15_54342, w_54340, col_54341}, 2))}; invoke(t107485, NM(21), SITE(71119), t107486, uint32_t(1)); }); });
return undefined;
}
// on 7619
Value w7694(const Call& c) { Globals& G = *now_; (void)c;     Value p_54367 = c[0]; Value v_54368 = c[1]; Value t_54369 = c[2]; Value c2_54370 = c[3]; Value D11_54371 = c[4]; 
if (truthy(get(D11_54371, NM(484), SITE(71149)))) {
{
(void)({ const Value t107528 = p_54367; ({ const Value t107529[] = {get(v_54368, NM(1110), SITE(71150)), Value(20.0), Value((-2.6)), Value(4.0), TX(6217), G.LEAN_203}; invoke(t107528, NM(2665), SITE(71151), t107529, uint32_t(6)); }); });
(void)({ const Value t107530 = p_54367; ({ const Value t107531[] = {get(G.U_21, NM(126), SITE(71152)), Value(20.0), Value(1.6), Value(1.15), TX(6723)}; invoke(t107530, NM(2777), SITE(71153), t107531, uint32_t(5)); }); });
(void)({ const Value t107532[] = {p_54367, v_54368, Value((-26.0)), Value((-4.0)), Value(10.0), TX(6724), TX(6722), Value(3.1)}; call(G.TEMPS_216, undefined, t107532, uint32_t(8)); });
(void)({ const Value t107533 = D11_54371; ({ const Value t107534[] = {p_54367, TX(5441), Value(20.0), Value(5.4), Value(1.25), TX(6723)}; invoke(t107533, NM(233), SITE(71154), t107534, uint32_t(6)); }); });
return undefined;
}
}
double r4_54372 = 9.2; double y_54373 = (-0.4); double q2_54375 = ({ Value t107535 = get(v_54368, NM(0), SITE(71155)); (num(t107535) / num(get(v_54368, NM(130), SITE(71156)))); });
(void)({ const Value t107536[] = {p_54367, Value(0.0), Value(y_54373), Value(7.9), Value(9.1), f7695(0.0), f7695(({ Value t107537 = get(v_54368, NM(24), SITE(71157)); (num(t107537) / num(get(v_54368, NM(130), SITE(71158)))); })), TX(420)}; call(G.wedge_217, undefined, t107536, uint32_t(8)); });
(void)({ const Value t107538[] = {p_54367, Value(0.0), Value(y_54373), Value(7.9), Value(9.1), f7695(({ Value t107539 = get(v_54368, NM(24), SITE(71159)); (num(t107539) / num(get(v_54368, NM(130), SITE(71160)))); })), f7695(1.0), TX(6725)}; call(G.wedge_217, undefined, t107538, uint32_t(8)); });
if ((q2_54375 > 0.004)) {
(void)({ const Value t107540[] = {p_54367, Value(0.0), Value(y_54373), Value(7.9), Value(9.1), f7695(0.0), f7695(q2_54375), (({ Value t107541 = get(v_54368, NM(0), SITE(71161)); less(t107541, get(v_54368, NM(24), SITE(71162)), 1); }) ? TX(6226) : TX(6229))}; call(G.wedge_217, undefined, t107540, uint32_t(8)); });
}
{ double i_54377 = 0.0;
for (; ({ double t107543 = i_54377; (t107543 <= (num(get(v_54368, NM(130), SITE(71163))) / 1000.0)); }); (i_54377 = (i_54377 + 1.0))) {
{
Value g_54378 = f7695(({ double t107544 = (i_54377 * 1000.0); (t107544 / num(get(v_54368, NM(130), SITE(71164)))); })); double C7_54379 = std::cos(num(g_54378)); double s2_54380 = std::sin(num(g_54378));
(void)({ const Value t107545 = p_54367; ({ const Value t107546[] = {TX(387), Value(0.28), Value((C7_54379 * 7.8)), Value((y_54373 + (s2_54380 * 7.8))), Value((C7_54379 * 9.2)), Value((y_54373 + (s2_54380 * 9.2)))}; invoke(t107545, NM(49), SITE(71165), t107546, uint32_t(6)); }); });
(void)({ const Value t107547 = p_54367; ({ const Value t107548[] = {Value(i_54377), Value((C7_54379 * 6.7)), Value((y_54373 + (s2_54380 * 6.7))), Value(1.05), (({ double t107549 = (i_54377 * 1000.0); less(Value(t107549), get(v_54368, NM(24), SITE(71166)), 3); }) ? TX(5627) : TX(4068)), G.LEAN_203}; invoke(t107547, NM(2665), SITE(71167), t107548, uint32_t(6)); }); });
}
} }
(void)({ const Value t107550 = p_54367; ({ const Value t107551[] = {get(v_54368, NM(38), SITE(71168)), Value(0.0), Value((y_54373 - 0.2)), Value(5.4), TX(6184), made(SHAPE(1321), {Value(0.62), Value(0.15), Value(0.35), Value(0.2)})}; invoke(t107550, NM(2665), SITE(71169), t107551, uint32_t(6)); }); });
(void)({ const Value t107552 = p_54367; ({ const Value t107553[] = {get(v_54368, NM(1110), SITE(71170)), Value(19.0), Value((-2.6)), Value(4.0), TX(6217), G.LEAN_203}; invoke(t107552, NM(2665), SITE(71171), t107553, uint32_t(6)); }); });
(void)({ const Value t107554 = p_54367; ({ const Value t107555[] = {get(G.U_21, NM(126), SITE(71172)), Value(19.0), Value(1.6), Value(1.15), TX(6723)}; invoke(t107554, NM(2777), SITE(71173), t107555, uint32_t(5)); }); });
(void)({ const Value t107556[] = {p_54367, v_54368, Value((-25.4)), Value((-4.0)), Value(11.0), TX(6724), TX(6722), Value(3.1)}; call(G.TEMPS_216, undefined, t107556, uint32_t(8)); });
(void)({ const Value t107557 = D11_54371; ({ const Value t107558[] = {p_54367, TX(5441), Value(19.0), Value(5.4), Value(1.25), TX(6723)}; invoke(t107557, NM(233), SITE(71174), t107558, uint32_t(6)); }); });
return undefined;
}
// now 8582
Value w7796(const Call& c) { (void)c;      
return ({ const Value t108731 = global(NM(218), SITE(72311)); invoke(t108731, NM(219), SITE(72312), nullptr, uint32_t(0)); });
}
// function 8665
Value w7817(const Call& c) { (void)c;      
return undefined;
}
// function 10516
Value w7967(const Call& c) { (void)c;   const Value g_55726 = c.fn->held_()[0];  const Value t110551 = listOf(c[0]); Value c2_55727 = element(t110551, 0.0); Value p_55728 = element(t110551, 1.0); 
return ({ const Value t110552 = g_55726; ({ const Value t110553[] = {p_55728, c2_55727}; invoke(t110552, NM(45), SITE(73734), t110553, uint32_t(2)); }); });
}
// keeps 10590
Value w7973(const Call& c) { Globals& G = *now_; (void)c;     Value i_55760 = c[0]; Value p_55761 = c[1]; 
Value l_55762 = element(G.PAINTS_371, i_55760);
return (truthy(l_55762) ? ({ Obj* t110629 = object(3); copyInto(t110629, p_55761); t110629->put(NM(68), get(element(l_55762, 0.0), NM(68), SITE(73777))); t110629->put(NM(392), get(element(l_55762, 0.0), NM(392), SITE(73778))); Value{t110629}; }) : p_55761);
}
// both 11043
Value w8030(const Call& c) { (void)c;     Value f3_55982 = c[0]; 
(void)({ const Value t110893[] = {Value(1.0)}; call(f3_55982, undefined, t110893, uint32_t(1)); });
(void)({ const Value t110894[] = {Value((-1.0))}; call(f3_55982, undefined, t110894, uint32_t(1)); });
return undefined;
}
// sec 11335
Value w8078(const Call& c) { (void)c;     Value p_56149 = restArgs(c, 0); 
Value o_56150 = Value(array());
(void)({ const Value t111275 = p_56149; ({ const Value t111276[] = {Value(function(w8079, "", 2, {p_56149, o_56150}, 2))}; invoke(t111275, NM(21), SITE(73960), t111276, uint32_t(1)); }); });
return o_56150;
}
// function 17196
Value w8491(const Call& c) { (void)c;   const Value k_57322 = c.fn->held_()[0];  Value t_57324 = c[0]; 
const Value t118561 = listOf(({ const Value t118559 = ({ const Value t118557 = t_57324; ({ const Value t118558[] = {TX(1)}; invoke(t118557, NM(20), SITE(76304), t118558, uint32_t(1)); }); }); ({ const Value t118560[] = {global(NM(305), SITE(76305))}; invoke(t118559, NM(16), SITE(76306), t118560, uint32_t(1)); }); })); Value a2_57325 = element(t118561, 0.0); Value b_57326 = element(t118561, 1.0);
return glue({Value((num(a2_57325) * num(k_57322))), TX(1), b_57326});
}
// closePath 18542
Value w8536(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t120947; t120947 = ({ const Value t120948 = get(self, NM(806), SITE(77168)); if (t120948.none()) goto L120946; lengthOf(t120948, SITE(77169)); }); L120946: t120947; }))) {
(void)({ const Value t120949 = get(self, NM(806), SITE(77170)); ({ const Value t120950[] = {({ Arr* t120951 = array(1); spread(t120951, element(get(self, NM(806), SITE(77171)), 0.0)); Value{t120951}; })}; invoke(t120949, NM(2), SITE(77172), t120950, uint32_t(1)); }); });
}
return undefined;
}
// function 23975
Value w8653(const Call& c) { (void)c;   const Value d_58029 = c.fn->held_()[0];  Value m3_58038 = c[0]; 
return Value(({ double t121677 = ({ Value t121674 = element(m3_58038, 1.0); (num(t121674) * std::cos(num(get(d_58029, NM(244), SITE(77592))))); }); (t121677 - ({ double t121676 = ({ Value t121675 = element(m3_58038, 2.0); (num(t121675) - num(element(element(get(d_58029, NM(236), SITE(77593)), 0.0), 1.0))); }); (t121676 * std::sin(num(get(d_58029, NM(244), SITE(77594))))); })); }));
}
// function 23998
Value w8657(const Call& c) { (void)c;     Value a2_58043 = c[0]; 
return listed({Value((num(get(a2_58043, NM(7), SITE(77606))) * 100.0)), Value((num(get(a2_58043, NM(8), SITE(77607))) * 100.0)), Value((num(get(a2_58043, NM(68), SITE(77608))) * 100.0))});
}
// rubyOf 24008
Value w8666(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58061 = c[0]; Value b_58062 = c[1]; 
return ({ const Value t121736 = G.RUBY_713; const Value t121737 = add(q2_58061, b_58062); Value t121735 = element(t121736, t121737); if (t121735.none()) { t121735 = add(TX(1788), ({ const Value t121743 = ({ const Value t121741 = ({ Arr* t121738 = array(2); spread(t121738, ({ const Value t121739 = listed({q2_58061, b_58062}); ({ const Value t121740[] = {Value(function(w8667, "", 1, {}, 2))}; invoke(t121739, NM(16), SITE(77635), t121740, uint32_t(1)); }); })); t121738->push(Value(1.0)); const Value t121738r = call(G.ruby_390, undefined, t121738->a, uint32_t(t121738->n)); keep(t121738); t121738r; }); ({ const Value t121742[] = {Value(function(w8669, "", 1, {}, 2))}; invoke(t121741, NM(16), SITE(77636), t121742, uint32_t(1)); }); }); ({ const Value t121744[] = {TX(2)}; invoke(t121743, NM(17), SITE(77637), t121744, uint32_t(1)); }); })); put(t121736, t121737, t121735); } t121735; });
}
// function 25423
Value w8704(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58157 = c[0]; 
Value a2_58158 = ({ const Value t121944[] = {s2_58157}; call(G.list_734, undefined, t121944, uint32_t(1)); }); Value m3_58159 = ({ const Value t121945[] = {a2_58158}; call(G.flip_736, undefined, t121945, uint32_t(1)); });
if (equal(element(element(m3_58159, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t121946 = m3_58159; invoke(t121946, NM(224), SITE(77720), nullptr, uint32_t(0)); });
}
if (equal(element(element(m3_58159, (num(lengthOf(m3_58159, SITE(77721))) - 1.0)), 0.0), Value(0.0))) {
(void)({ const Value t121947 = m3_58159; invoke(t121947, NM(79), SITE(77722), nullptr, uint32_t(0)); });
}
return ({ const Value t121948[] = {({ Arr* t121949 = array(2); spread(t121949, a2_58158); spread(t121949, m3_58159); Value{t121949}; }), Value(true)}; call(G.curve_735, undefined, t121948, uint32_t(2)); });
}
// dash 27142
Value w8781(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58536 = c[0]; 
(void)({ const Value t125501 = P15_58536; ({ const Value t125502[] = {({ const Value t125503[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box4_742, undefined, t125503, uint32_t(5)); }), TX(116)}; invoke(t125501, NM(129), SITE(78891), t125502, uint32_t(2)); }); });
(void)({ const Value t125504 = P15_58536; ({ const Value t125505[] = {({ const Value t125506[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box4_742, undefined, t125506, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)})}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t125504, NM(135), SITE(78892), t125505, uint32_t(4)); }); });
Value t_58537 = ({ const Value t125507[] = {TX(8836)}; call(G.half_737, undefined, t125507, uint32_t(1)); });
(void)({ const Value t125508 = P15_58536; ({ const Value t125509[] = {t_58537}; invoke(t125508, NM(116), SITE(78893), t125509, uint32_t(1)); }); });
(void)({ const Value t125510 = P15_58536; ({ const Value t125511[] = {t_58537, Value((-66.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.5), TX(1971), Value(0.1)}), listed({Value(0.85), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.9)})})}; invoke(t125510, NM(127), SITE(78894), t125511, uint32_t(4)); }); });
(void)({ const Value t125512 = P15_58536; ({ const Value t125513[] = {t_58537, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), TX(1971), Value(0.9)}), listed({Value(0.24), TX(1971), Value(0.0)}), listed({Value(0.33), TX(113), Value(0.35)}), listed({Value(0.42), TX(1971), Value(0.0)}), listed({Value(0.58), TX(1971), Value(0.0)}), listed({Value(0.67), TX(113), Value(0.35)}), listed({Value(0.76), TX(1971), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.9)})})}; invoke(t125512, NM(131), SITE(78895), t125513, uint32_t(4)); }); });
(void)({ const Value t125514 = P15_58536; ({ const Value t125515[] = {t_58537, Value(0.5), TX(123), Value(0.8)}; invoke(t125514, NM(117), SITE(78896), t125515, uint32_t(4)); }); });
Value c2_58538 = ({ const Value t125516[] = {TX(8837)}; call(G.half_737, undefined, t125516, uint32_t(1)); });
(void)({ const Value t125517 = P15_58536; ({ const Value t125518[] = {c2_58538, TX(116)}; invoke(t125517, NM(116), SITE(78897), t125518, uint32_t(2)); }); });
(void)({ const Value t125519 = P15_58536; ({ const Value t125520[] = {c2_58538, Value((-66.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(80.0), Value(88.0), Value(93.0)})}), listed({Value(0.4), TX(116)}), listed({Value(0.55), listed({Value(96.0), Value(106.0), Value(112.0)})}), listed({Value(0.8), TX(116)}), listed({Value(1.0), TX(92)})})}; invoke(t125519, NM(127), SITE(78898), t125520, uint32_t(4)); }); });
(void)({ const Value t125521 = P15_58536; ({ const Value t125522[] = {c2_58538, Value(0.45), TX(70), Value(0.6)}; invoke(t125521, NM(117), SITE(78899), t125522, uint32_t(4)); }); });
Value in__58539 = ({ const Value t125523[] = {TX(8838)}; call(G.half_737, undefined, t125523, uint32_t(1)); });
(void)({ const Value t125524 = P15_58536; ({ const Value t125525[] = {in__58539, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t125524, NM(116), SITE(78900), t125525, uint32_t(2)); }); });
(void)({ const Value t125526 = P15_58536; ({ const Value t125527[] = {in__58539, Value((-70.0)), Value((-46.8)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t125526, NM(127), SITE(78901), t125527, uint32_t(4)); }); });
(void)({ const Value t125528 = P15_58536; ({ const Value t125529[] = {in__58539, Value(0.35), TX(70), Value(0.7)}; invoke(t125528, NM(117), SITE(78902), t125529, uint32_t(4)); }); });
(void)({ const Value t125530 = P15_58536; ({ const Value t125531[] = {TX(8839), Value(0.5), TX(70), Value(0.8)}; invoke(t125530, NM(128), SITE(78903), t125531, uint32_t(4)); }); });
(void)({ const Value t125532 = P15_58536; ({ const Value t125533[] = {({ const Value t125534[] = {Value(18.0), Value((-37.4)), Value(4.2), Value(3.0)}; call(G.ov4_741, undefined, t125534, uint32_t(4)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t125532, NM(116), SITE(78904), t125533, uint32_t(2)); }); });
(void)({ const Value t125535 = P15_58536; ({ const Value t125536[] = {({ const Value t125537[] = {Value(18.0), Value((-37.4)), Value(4.2), Value(3.0)}; call(G.ov4_741, undefined, t125537, uint32_t(4)); }), Value((-40.4)), Value((-34.4)), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.5), TX(92), Value(0.05)}), listed({Value(0.6), TX(92), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t125535, NM(127), SITE(78905), t125536, uint32_t(4)); }); });
(void)({ const Value t125538 = P15_58536; ({ const Value t125539[] = {({ const Value t125540[] = {Value(18.0), Value((-37.4)), Value(4.2), Value(3.0)}; call(G.ov4_741, undefined, t125540, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t125538, NM(117), SITE(78906), t125539, uint32_t(4)); }); });
(void)({ const Value t125541 = P15_58536; ({ const Value t125542[] = {({ const Value t125543[] = {Value(0.0), Value((-35.2)), Value(9.5)}; call(G.ov4_741, undefined, t125543, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t125541, NM(116), SITE(78907), t125542, uint32_t(2)); }); });
(void)({ const Value t125544 = P15_58536; ({ const Value t125545[] = {({ const Value t125546[] = {Value(0.0), Value((-35.2)), Value(8.9)}; call(G.ov4_741, undefined, t125546, uint32_t(3)); }), TX(70)}; invoke(t125544, NM(116), SITE(78908), t125545, uint32_t(2)); }); });
for (Walk t125547(listed({listed({Value((-8.9)), Value((-28.8)), TX(59)}), listed({Value(8.9), Value((-28.8)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(10.5), Value((-39.0)), TX(149)})})); t125547.next();) { const Value t125548 = listOf(t125547.now()); Value x_58540 = element(t125548, 0.0); Value y_58541 = element(t125548, 1.0); Value q2_58542 = element(t125548, 2.0);
(void)({ const Value t125549 = P15_58536; ({ const Value t125550[] = {({ const Value t125551[] = {x_58540, y_58541, Value(0.9)}; call(G.ov4_741, undefined, t125551, uint32_t(3)); }), q2_58542}; invoke(t125549, NM(116), SITE(78909), t125550, uint32_t(2)); }); });
}
return undefined;
}
// fins 27457
Value w8808(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58654 = c[0]; Value x_58655 = c[1]; Value y02_58656 = c[2]; Value y12_58657 = c[3]; Value n3_58658 = c[4]; Value t126006 = c[5]; if (t126006.undef()) t126006 = Value(0.8); Value a2_58659 = t126006; 
{ double i_58660 = 0.0;
for (; less(Value(i_58660), n3_58658, 2); (i_58660 = (i_58660 + 1.0))) {
(void)({ const Value t126008 = P15_58654; ({ const Value t126009[] = {glue({TX(89), Value((-num(x_58655))), TX(1), ({ const Value t126010[] = {add(y02_58656, Value((({ double t126011 = (num(y12_58657) - num(y02_58656)); (t126011 * i_58660); }) / num(n3_58658))))}; call(G.R2_778, undefined, t126010, uint32_t(1)); }), TX(7341), x_58655}), Value(0.45), listed({Value(84.0), Value(91.0), Value(96.0)}), a2_58659}; invoke(t126008, NM(117), SITE(79097), t126009, uint32_t(4)); }); });
} }
return undefined;
}
// t 29759
Value f8912(Value q2_59181, Value r4_59182, Value s3_59183, double z_59184) { 
if ((!truthy(q2_59181) || !truthy(s3_59183))) {
return listed({Value(0.0), Value(0.0)});
}
double l1_59185 = ({ const double t129124 = ({ double t129123 = ({ Value t129121 = element(r4_59182, 0.0); (num(t129121) - num(element(q2_59181, 0.0))); }); Jhypot(t129123, ({ Value t129122 = element(r4_59182, 1.0); (num(t129122) - num(element(q2_59181, 1.0))); })); }); truthy(t129124) ? t129124 : 1.0; }); double l2_59186 = ({ const double t129128 = ({ double t129127 = ({ Value t129125 = element(s3_59183, 0.0); (num(t129125) - num(element(r4_59182, 0.0))); }); Jhypot(t129127, ({ Value t129126 = element(s3_59183, 1.0); (num(t129126) - num(element(r4_59182, 1.0))); })); }); truthy(t129128) ? t129128 : 1.0; }); double k_59187 = ((z_59184 / 3.0) / (l1_59185 + l2_59186));
return listed({Value((({ Value t129129 = element(s3_59183, 0.0); (num(t129129) - num(element(q2_59181, 0.0))); }) * k_59187)), Value((({ Value t129130 = element(s3_59183, 1.0); (num(t129130) - num(element(q2_59181, 1.0))); }) * k_59187))});
}
// bonnet 30415
Value w8951(const Call& c) { (void)c;     Value P15_59361 = c[0]; 
Value mid6_59362 = TX(9751); Value wl_59363 = TX(9752); Value wr_59364 = TX(9753);
(void)({ const Value t130309 = P15_59361; ({ const Value t130310[] = {mid6_59362, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130309, NM(127), SITE(80764), t130310, uint32_t(4)); }); });
(void)({ const Value t130311 = P15_59361; ({ const Value t130312[] = {TX(9754), Value(0.4), TX(123), Value(0.4)}; invoke(t130311, NM(117), SITE(80765), t130312, uint32_t(4)); }); });
for (Walk t130313(listed({wl_59363, wr_59364})); t130313.next();) { Value d_59365 = t130313.now();
{
(void)({ const Value t130314 = P15_59361; ({ const Value t130315[] = {d_59365, Value((-28.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1971)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130314, NM(127), SITE(80766), t130315, uint32_t(4)); }); });
(void)({ const Value t130316 = P15_59361; ({ const Value t130317[] = {d_59365, Value(0.4), TX(123), Value(0.5)}; invoke(t130316, NM(117), SITE(80767), t130317, uint32_t(4)); }); });
}
}
return undefined;
}
// front 30672
Value w8963(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59421 = c[0]; 
(void)({ const Value t130755 = P15_59421; ({ const Value t130756[] = {Value(71.5), Value(31.0), Value(21.0)}; invoke(t130755, NM(150), SITE(80934), t130756, uint32_t(3)); }); });
(void)({ const Value t130757 = P15_59421; ({ const Value t130758[] = {TX(9840), TX(70)}; invoke(t130757, NM(116), SITE(80935), t130758, uint32_t(2)); }); });
(void)({ const Value t130759 = P15_59421; ({ const Value t130760[] = {TX(9820), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t130759, NM(117), SITE(80936), t130760, uint32_t(4)); }); });
(void)({ const Value t130761 = P15_59421; ({ const Value t130762[] = {TX(9841), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t130761, NM(129), SITE(80937), t130762, uint32_t(2)); }); });
Value O2_59422 = ({ const Value t130763[] = {listed({listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(62.0), Value(30.4)}), listed({Value(74.0), Value(32.4)}), listed({Value(81.0), Value(39.0)}), listed({Value(83.6), Value(50.0)}), listed({Value(84.6), Value(62.0)}), listed({Value(85.4), Value(70.0)}), listed({Value(84.0), Value(77.0)}), listed({Value(79.0), Value(82.0)}), listed({Value(66.0), Value(85.4)}), listed({Value(58.0), Value(86.6), Value(1.0)}), listed({Value(50.0), Value(95.6)}), listed({Value(42.4), Value(104.8)}), listed({Value(36.4), Value(109.0)}), listed({Value(26.0), Value(110.4)}), listed({Value(0.0), Value(111.0)})})}; call(G.hull2_835, undefined, t130763, uint32_t(1)); });
(void)({ const Value t130764[] = {P15_59421, O2_59422, Value(85.4), Value(111.0), made(SHAPE(1470), {Value(0.4), Value(0.34)})}; call(G.shell2_839, undefined, t130764, uint32_t(5)); });
(void)({ const Value t130765[] = {P15_59421, ({ const Value t130766[] = {listed({listed({Value(0.0), Value(78.0)}), listed({Value(44.0), Value(79.0)}), listed({Value(54.6), Value(82.0), Value(1.0)}), listed({Value(46.4), Value(95.0)}), listed({Value(39.6), Value(104.8)}), listed({Value(35.6), Value(107.0)}), listed({Value(0.0), Value(108.4)})})}; call(G.hull2_835, undefined, t130766, uint32_t(1)); }), ({ const Value t130767[] = {listed({listed({Value(0.0), Value(79.6)}), listed({Value(43.6), Value(80.6)}), listed({Value(52.0), Value(83.0), Value(1.0)}), listed({Value(44.4), Value(95.0)}), listed({Value(38.0), Value(103.6)}), listed({Value(34.6), Value(105.4)}), listed({Value(0.0), Value(106.8)})})}; call(G.hull2_835, undefined, t130767, uint32_t(1)); }), Value(80.0), Value(107.0)}; call(G.pane4_840, undefined, t130765, uint32_t(5)); });
(void)({ const Value t130768 = P15_59421; ({ const Value t130769[] = {TX(9842), TX(70)}; invoke(t130768, NM(129), SITE(80938), t130769, uint32_t(2)); }); });
(void)({ const Value t130770 = P15_59421; ({ const Value t130771[] = {TX(9843), Value(1.0), TX(70), Value(1.0)}; invoke(t130770, NM(117), SITE(80939), t130771, uint32_t(4)); }); });
(void)({ const Value t130772[] = {P15_59421, TX(9844), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(0.75), TX(281), Value(0.15)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; call(G.side3_843, undefined, t130772, uint32_t(5)); });
(void)({ const Value t130773 = P15_59421; ({ const Value t130774[] = {TX(9845), Value(0.4), TX(123), Value(0.4)}; invoke(t130773, NM(128), SITE(80940), t130774, uint32_t(4)); }); });
(void)({ const Value t130775 = P15_59421; ({ const Value t130776[] = {({ const Value t130777[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(60.0), Value(51.2)}), listed({Value(74.6), Value(52.8), Value(1.0)}), listed({Value(72.0), Value(63.0)}), listed({Value(64.0), Value(72.0)}), listed({Value(48.0), Value(78.4), Value(1.0)}), listed({Value(0.0), Value(77.8)})})}; call(G.hull2_835, undefined, t130777, uint32_t(1)); }), Value(50.0), Value(78.4), listed({listed({Value(0.0), TX(113), Value(0.6)}), listed({Value(0.35), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t130775, NM(127), SITE(80941), t130776, uint32_t(4)); }); });
for (Walk t130778(listed({listed({Value(0.4), Value(17.0), Value(0.4), Value(15.0)}), listed({Value(17.8), Value(35.6), Value(15.8), Value(31.4)})})); t130778.next();) { const Value t130779 = listOf(t130778.now()); Value a2_59424 = element(t130779, 0.0); Value b_59425 = element(t130779, 1.0); Value c2_59426 = element(t130779, 2.0); Value d_59427 = element(t130779, 3.0);
{
(void)({ const Value t130780 = P15_59421; ({ const Value t130781[] = {glue({TX(89), a2_59424, TX(9846), b_59425, TX(9846), d_59427, TX(9847), c2_59426, TX(9848)}), Value(0.35), TX(123), Value(0.6)}; invoke(t130780, NM(128), SITE(80942), t130781, uint32_t(4)); }); });
{ double i_59428 = 0.0;
for (; (i_59428 < 8.0); (i_59428 = (i_59428 + 1.0))) {
{
double y_59429 = (65.4 + (i_59428 * 1.2)); double t_59430 = ((y_59429 - 64.4) / 10.6); Value l_59431 = add(add(a2_59424, Value(((num(c2_59426) - num(a2_59424)) * t_59430))), Value(1.0)); double r4_59432 = (num(add(b_59425, Value(((num(d_59427) - num(b_59425)) * t_59430)))) - 1.0);
(void)({ const Value t130783 = P15_59421; ({ const Value t130784[] = {glue({TX(89), l_59431, TX(1), Value(y_59429), TX(69), Value(r4_59432), TX(1), Value(y_59429)}), Value(0.5), TX(1971), Value(0.8)}; invoke(t130783, NM(128), SITE(80943), t130784, uint32_t(4)); }); });
(void)({ const Value t130785 = P15_59421; ({ const Value t130786[] = {glue({TX(89), l_59431, TX(1), Value((y_59429 + 0.5)), TX(69), Value(r4_59432), TX(1), Value((y_59429 + 0.5))}), Value(0.25), TX(113), Value(0.6)}; invoke(t130785, NM(128), SITE(80944), t130786, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t130787 = P15_59421; ({ const Value t130788[] = {TX(9849), Value(0.35), TX(123), Value(0.3)}; invoke(t130787, NM(128), SITE(80945), t130788, uint32_t(4)); }); });
if (truthy(({ const Value t130790 = get(get(P15_59421, NM(171), SITE(80946)), NM(742), SITE(80947)); !truthy(t130790) ? t130790 : Value(!truthy(({ const Value t130789[] = {P15_59421, TX(117)}; call(G.on_841, undefined, t130789, uint32_t(2)); }))); }))) {
(void)({ const Value t130791 = get(get(P15_59421, NM(171), SITE(80948)), NM(742), SITE(80949)); ({ const Value t130792[] = {made(SHAPE(1461), {TX(117), listed({Value(44.0), Value(56.0), Value(62.0), Value(65.6)})})}; invoke(t130791, NM(2), SITE(80950), t130792, uint32_t(1)); }); });
}
if (truthy(({ const Value t130793[] = {P15_59421, TX(117)}; call(G.on_841, undefined, t130793, uint32_t(2)); }))) {
{
(void)({ const Value t130794 = P15_59421; ({ const Value t130795[] = {TX(9850), TX(281)}; invoke(t130794, NM(129), SITE(80951), t130795, uint32_t(2)); }); });
(void)({ const Value t130796 = P15_59421; ({ const Value t130797[] = {({ const Value t130798[] = {Value(44.0), Value(55.8), Value(18.0), Value(10.2), Value(1.4)}; call(G.rr_837, undefined, t130798, uint32_t(5)); }), TX(70)}; invoke(t130796, NM(129), SITE(80952), t130797, uint32_t(2)); }); });
(void)({ const Value t130799 = P15_59421; ({ const Value t130800[] = {TX(117), ({ const Value t130801[] = {Value(45.0), Value(56.6), Value(16.0), Value(8.6), Value(1.2)}; call(G.rr_837, undefined, t130801, uint32_t(5)); })}; invoke(t130799, NM(133), SITE(80953), t130800, uint32_t(2)); }); });
}
} else {
{
Value l_59433 = TX(9851);
(void)({ const Value t130802 = P15_59421; ({ const Value t130803[] = {l_59433, Value(56.0), Value(65.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t130802, NM(135), SITE(80954), t130803, uint32_t(4)); }); });
(void)({ const Value t130804 = P15_59421; ({ const Value t130805[] = {l_59433, Value(0.5), TX(123), Value(0.8)}; invoke(t130804, NM(128), SITE(80955), t130805, uint32_t(4)); }); });
}
}
(void)({ const Value t130806 = P15_59421; ({ const Value t130807[] = {({ const Value t130808[] = {listed({listed({Value(0.0), Value(30.8)}), listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(58.0), Value(34.0)}), listed({Value(68.0), Value(40.6)}), listed({Value(73.4), Value(47.0)}), listed({Value(74.8), Value(52.4), Value(1.0)}), listed({Value(60.0), Value(51.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull2_835, undefined, t130808, uint32_t(1)); }), Value(30.0), Value(52.0), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(0.7), TX(281), Value(0.55)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t130806, NM(127), SITE(80956), t130807, uint32_t(4)); }); });
(void)({ const Value t130809 = P15_59421; ({ const Value t130810[] = {TX(9852), Value(0.6), TX(123), Value(0.7)}; invoke(t130809, NM(117), SITE(80957), t130810, uint32_t(4)); }); });
(void)({ const Value t130811 = P15_59421; ({ const Value t130812[] = {TX(9853), Value(0.4), TX(123), Value(0.6)}; invoke(t130811, NM(128), SITE(80958), t130812, uint32_t(4)); }); });
Value g_59423 = ({ const Value t130813[] = {listed({listed({Value(0.0), Value(31.4)}), listed({Value(30.0), Value(32.4)}), listed({Value(33.6), Value(34.4)}), listed({Value(36.4), Value(40.0)}), listed({Value(38.6), Value(48.6), Value(1.0)}), listed({Value(0.0), Value(48.6)})})}; call(G.hull2_835, undefined, t130813, uint32_t(1)); });
(void)({ const Value t130814 = P15_59421; ({ const Value t130815[] = {g_59423, TX(70)}; invoke(t130814, NM(116), SITE(80959), t130815, uint32_t(2)); }); });
(void)({ const Value t130816 = P15_59421; ({ const Value t130817[] = {g_59423, Value(31.0), Value(48.6), listed({listed({Value(0.0), listed({Value(38.0), Value(42.0), Value(45.0)})}), listed({Value(0.7), listed({Value(24.0), Value(27.0), Value(29.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t130816, NM(127), SITE(80960), t130817, uint32_t(4)); }); });
{ double x_59434 = (-35.0);
for (; (x_59434 < 36.0); (void)(x_59434 = (x_59434 + 2.2))) {
(void)({ const Value t130819 = P15_59421; ({ const Value t130820[] = {glue({TX(89), Value(x_59434), TX(1), Value((33.4 + (Jmax(0.0, (std::fabs(x_59434) - 31.0)) * 1.6))), TX(69), Value(x_59434), TX(9854)}), Value(0.3), TX(70), Value(0.5)}; invoke(t130819, NM(117), SITE(80961), t130820, uint32_t(4)); }); });
} }
{ double y_59435 = 34.0;
for (; (y_59435 < 48.0); (void)(y_59435 = (y_59435 + 2.0))) {
(void)({ const Value t130822 = P15_59421; ({ const Value t130823[] = {glue({TX(9855), Value(y_59435), TX(9856), Value(y_59435)}), Value(0.3), TX(70), Value(0.5)}; invoke(t130822, NM(117), SITE(80962), t130823, uint32_t(4)); }); });
} }
(void)({ const Value t130824 = P15_59421; ({ const Value t130825[] = {g_59423, Value(0.5), TX(123), Value(0.7)}; invoke(t130824, NM(117), SITE(80963), t130825, uint32_t(4)); }); });
(void)({ const Value t130826 = P15_59421; ({ const Value t130827[] = {({ const Value t130828[] = {Value(40.4), Value(38.6), Value(15.6), Value(9.6), Value(0.9)}; call(G.rr_837, undefined, t130828, uint32_t(5)); }), TX(70)}; invoke(t130826, NM(129), SITE(80964), t130827, uint32_t(2)); }); });
(void)({ const Value t130829 = P15_59421; ({ const Value t130830[] = {({ const Value t130831[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_837, undefined, t130831, uint32_t(5)); }), listed({Value(178.0), Value(187.0), Value(190.0)})}; invoke(t130829, NM(129), SITE(80965), t130830, uint32_t(2)); }); });
(void)({ const Value t130832 = P15_59421; ({ const Value t130833[] = {({ const Value t130834[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_837, undefined, t130834, uint32_t(5)); }), Value(39.0), Value(48.0), listed({listed({Value(0.0), TX(92), Value(0.35)}), listed({Value(0.5), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.45)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t130832, NM(135), SITE(80966), t130833, uint32_t(4)); }); });
{ double x_59436 = 42.8;
for (; (x_59436 < 55.0); (void)(x_59436 = (x_59436 + 1.5))) {
(void)({ const Value t130836 = P15_59421; ({ const Value t130837[] = {glue({TX(89), Value(x_59436), TX(9857), Value(x_59436), TX(9858)}), Value(0.2), listed({Value(80.0), Value(88.0), Value(94.0)}), Value(0.5)}; invoke(t130836, NM(128), SITE(80967), t130837, uint32_t(4)); }); });
} }
(void)({ const Value t130838 = P15_59421; ({ const Value t130839[] = {TX(9859), TX(70)}; invoke(t130838, NM(129), SITE(80968), t130839, uint32_t(2)); }); });
(void)({ const Value t130840 = P15_59421; ({ const Value t130841[] = {TX(143), TX(9860), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t130840, NM(133), SITE(80969), t130841, uint32_t(3)); }); });
{ double i_59437 = 0.0;
for (; (i_59437 < 7.0); (i_59437 = (i_59437 + 1.0))) {
(void)({ const Value t130843 = P15_59421; ({ const Value t130844[] = {glue({TX(89), Value((58.6 + (i_59437 * 1.6))), TX(9803), Value((58.8 + (i_59437 * 1.6))), TX(9861)}), Value(0.22), TX(70), Value(0.3)}; invoke(t130843, NM(128), SITE(80970), t130844, uint32_t(4)); }); });
} }
(void)({ const Value t130845 = P15_59421; ({ const Value t130846[] = {Value(0.0), Value(43.6), Value(30.0), Value(8.0)}; invoke(t130845, NM(136), SITE(80971), t130846, uint32_t(4)); }); });
return undefined;
}
// draw 30750
Value w8966(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59447 = c[0]; 
Value c2_59448 = listed({Value(44.0), Value(47.0), Value(50.0)});
(void)f8967(TX(9870), P15_59447, c2_59448);
(void)f8967(TX(9871), P15_59447, c2_59448);
(void)({ const Value t130881 = P15_59447; ({ const Value t130882[] = {TX(9872), Value(1.8), c2_59448, Value(1.0)}; invoke(t130881, NM(128), SITE(80985), t130882, uint32_t(4)); }); });
(void)({ const Value t130883[] = {P15_59447, Value(18.2), Value(3.0), listed({Value(28.0), Value(30.0), Value(32.0)}), listed({Value(108.0), Value(112.0), Value(115.0)})}; call(G.rim2_848, undefined, t130883, uint32_t(5)); });
(void)({ const Value t130884 = P15_59447; ({ const Value t130885[] = {({ const Value t130886[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_838, undefined, t130886, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t130884, NM(116), SITE(80986), t130885, uint32_t(2)); }); });
(void)({ const Value t130887 = P15_59447; ({ const Value t130888[] = {({ const Value t130889[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_838, undefined, t130889, uint32_t(3)); }), Value((-6.6)), Value(6.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)}), Value(0.35)})})}; invoke(t130887, NM(127), SITE(80987), t130888, uint32_t(4)); }); });
(void)({ const Value t130890 = P15_59447; ({ const Value t130891[] = {({ const Value t130892[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_838, undefined, t130892, uint32_t(3)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t130890, NM(117), SITE(80988), t130891, uint32_t(4)); }); });
{ double i_59451 = 0.0;
for (; (i_59451 < 6.0); (i_59451 = (i_59451 + 1.0))) {
{
double q2_59452 = (((30.0 + (i_59451 * 60.0)) * M_PI) / 180.0);
(void)({ const Value t130894 = P15_59447; ({ const Value t130895[] = {({ const Value t130896[] = {Value((std::cos(q2_59452) * 5.0)), Value((std::sin(q2_59452) * 5.0)), Value(0.65)}; call(G.el_838, undefined, t130896, uint32_t(3)); }), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t130894, NM(116), SITE(80989), t130895, uint32_t(2)); }); });
}
} }
(void)({ const Value t130897 = P15_59447; ({ const Value t130898[] = {({ const Value t130899[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_838, undefined, t130899, uint32_t(3)); }), TX(70)}; invoke(t130897, NM(116), SITE(80990), t130898, uint32_t(2)); }); });
(void)({ const Value t130900 = P15_59447; ({ const Value t130901[] = {({ const Value t130902[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_838, undefined, t130902, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t130900, NM(117), SITE(80991), t130901, uint32_t(4)); }); });
return undefined;
}
// bonnet 32162
Value w9024(const Call& c) { (void)c;     Value P15_59837 = c[0]; 
Value N8_59838 = TX(10341); Value T6_59839 = ({ const Value t133206 = N8_59838; ({ const Value t133207[] = {Value(0.0), Value((-2.0))}; invoke(t133206, NM(74), SITE(81903), t133207, uint32_t(2)); }); });
(void)({ const Value t133208 = P15_59837; ({ const Value t133209[] = {N8_59838, Value((-21.0)), Value((-7.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t133208, NM(127), SITE(81904), t133209, uint32_t(4)); }); });
(void)({ const Value t133210 = P15_59837; ({ const Value t133211[] = {T6_59839, Value(0.4), TX(123), Value(0.6)}; invoke(t133210, NM(117), SITE(81905), t133211, uint32_t(4)); }); });
(void)({ const Value t133212 = P15_59837; ({ const Value t133213[] = {TX(10342), Value((-20.0)), Value((-7.0)), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133212, NM(127), SITE(81906), t133213, uint32_t(4)); }); });
(void)({ const Value t133214 = P15_59837; ({ const Value t133215[] = {TX(10343), Value(0.8), TX(281), Value(0.4)}; invoke(t133214, NM(117), SITE(81907), t133215, uint32_t(4)); }); });
for (Walk t133216(listed({listed({Value(0.0), Value(1.0)}), listed({Value(54.0), Value((-1.0))})})); t133216.next();) { const Value t133217 = listOf(t133216.now()); Value a2_59840 = element(t133217, 0.0); Value b_59841 = element(t133217, 1.0);
{ double i_59842 = 0.0;
for (; (i_59842 < 5.0); (i_59842 = (i_59842 + 1.0))) {
(void)({ const Value t133219 = P15_59837; ({ const Value t133220[] = {glue({TX(89), Value((num(a2_59840) - (6.0 * num(b_59841)))), TX(1), Value(((-12.4) - (i_59842 * 0.7))), TX(69), add(a2_59840, Value((9.0 * num(b_59841)))), TX(1), Value(((-12.6) - (i_59842 * 0.7)))}), Value(0.35), TX(281), Value(0.85)}; invoke(t133219, NM(117), SITE(81908), t133220, uint32_t(4)); }); });
} }
}
return undefined;
}
// draw 35282
Value w9162(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60761 = c[0]; Value L5_60762 = c[1]; Value X_60763 = c[2]; 
const Value t139007 = listOf(({ const Value t139006[] = {P15_60761, L5_60762, X_60763, made(SHAPE(1485), {Value(0.86), Value(0.8), Value(8.0), Value(8.0), Value(4.0), Value(0.7), Value(0.5), Value(0.1), Value(0.42)})}; call(G.plain_938, undefined, t139006, uint32_t(4)); })); Value x_60764 = element(t139007, 0.0); Value y_60765 = element(t139007, 1.0);
(void)({ const Value t139008[] = {P15_60761, Value((num(x_60764) * 0.7)), Value((num(x_60764) * 0.5)), Value(0.0), Value((num(y_60765) - 2.0)), Value(1.0), Value(7.0)}; call(G.swell_923, undefined, t139008, uint32_t(7)); });
(void)({ const Value t139009[] = {P15_60761, ({ const Value t139010[] = {Value((num(x_60764) * 0.9)), Value(0.0), Value((num(x_60764) * 0.86)), Value((num(y_60765) - 12.0))}; call(G.two3_935, undefined, t139010, uint32_t(4)); }), Value(0.18)}; call(G.fold_928, undefined, t139009, uint32_t(3)); });
return undefined;
}
// draw 35406
Value w9177(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60845 = c[0]; Value L5_60846 = c[1]; Value X_60847 = c[2]; 
const Value t139189 = listOf(({ const Value t139188[] = {P15_60845, L5_60846, X_60847, made(SHAPE(1477), {Value(0.88), Value(0.8), Value(7.0), Value(9.0), Value(5.0)})}; call(G.gap_926, undefined, t139188, uint32_t(4)); })); Value x_60848 = element(t139189, 0.0); Value y_60849 = element(t139189, 1.0);
(void)({ const Value t139190[] = {P15_60845, ({ const Value t139191[] = {Value((num(x_60848) * 0.84)), Value(0.0), Value((num(x_60848) * 0.36)), Value((num(y_60849) - 2.0))}; call(G.between_937, undefined, t139191, uint32_t(4)); }), Value(0.0), y_60849, Value(0.08)}; call(G.raise_929, undefined, t139190, uint32_t(5)); });
(void)({ const Value t139192[] = {P15_60845, ({ const Value t139193[] = {Value((num(x_60848) * 0.84)), Value(0.0), Value((num(x_60848) * 0.36)), Value((num(y_60849) - 2.0))}; call(G.two3_935, undefined, t139193, uint32_t(4)); }), Value(0.34)}; call(G.fold_928, undefined, t139192, uint32_t(3)); });
for (Walk t139194(listed({Value((-1.0)), Value(1.0)})); t139194.next();) { Value s2_60850 = t139194.now();
(void)({ const Value t139195[] = {P15_60845, listed({listed({Value(((num(s2_60850) * num(x_60848)) * 0.05)), Value((num(L5_60846) * 0.42))}), listed({Value(((num(s2_60850) * num(x_60848)) * 0.46)), Value((num(L5_60846) * 0.36))}), listed({Value(((num(s2_60850) * num(x_60848)) * 0.4)), Value((num(L5_60846) * 0.56))}), listed({Value(((num(s2_60850) * num(x_60848)) * 0.05)), Value((num(L5_60846) * 0.6))})}), made(SHAPE(1496), {Value(1.0), Value(2.0), Value(2.2)})}; call(G.hole3_930, undefined, t139195, uint32_t(3)); });
}
(void)({ const Value t139196[] = {P15_60845, listed({listed({Value((num(x_60848) * 0.6)), Value((num(L5_60846) * 0.5))}), listed({Value((num(x_60848) * 0.8)), Value((num(L5_60846) * 0.42))}), listed({Value((num(x_60848) * 0.76)), Value((num(L5_60846) * 0.56))})}), made(SHAPE(1497), {Value(1.0), Value(0.3)})}; call(G.hole3_930, undefined, t139196, uint32_t(3)); });
return undefined;
}
// draw 35588
Value w9204(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60990 = c[0]; Value L5_60991 = c[1]; Value X_60992 = c[2]; 
const Value t139517 = listOf(({ const Value t139516[] = {P15_60990, L5_60991, X_60992, made(SHAPE(1477), {Value(0.84), Value(0.7), Value(7.0), Value(14.0), Value(5.0)})}; call(G.gap_926, undefined, t139516, uint32_t(4)); })); Value x_60993 = element(t139517, 0.0); Value y_60994 = element(t139517, 1.0);
if (truthy(get(get(P15_60990, NM(171), SITE(84015)), NM(655), SITE(84016)))) {
(void)({ const Value t139518[] = {P15_60990, Value(0.0), Value(0.0), Value(0.0), add(L5_60991, Value(20.0)), Value(1.1), Value(6.0)}; call(G.wing2_924, undefined, t139518, uint32_t(7)); });
} else {
(void)({ const Value t139519 = P15_60990; ({ const Value t139520[] = {glue({TX(11325), ({ const Value t139521[] = {add(y_60994, Value(4.0))}; call(G.N3_922, undefined, t139521, uint32_t(1)); })}), Value(2.4), TX(92), Value(0.22)}; invoke(t139519, NM(117), SITE(84017), t139520, uint32_t(4)); }); });
}
(void)({ const Value t139522[] = {P15_60990, ({ const Value t139523[] = {Value((num(x_60993) * 0.86)), Value(0.0), Value((num(x_60993) * 0.84)), Value((num(y_60994) - 14.0))}; call(G.two3_935, undefined, t139523, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_928, undefined, t139522, uint32_t(4)); });
return undefined;
}
// mix5 35613
Value w9210(const Call& c) { (void)c;     Value a2_61006 = c[0]; Value b_61007 = c[1]; Value t_61008 = c[2]; 
return add(a2_61006, Value(((num(b_61007) - num(a2_61006)) * num(t_61008))));
}
// door 35961
Value w9268(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61293 = c[0]; 
(void)({ const Value t140155 = D11_61293; ({ const Value t140156[] = {({ const Value t140157 = D11_61293; ({ const Value t140158[] = {Value(0.0), Value(60.0)}; invoke(t140157, NM(1266), SITE(84355), t140158, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.74)}), listed({Value(0.6), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.04)})})}; invoke(t140155, NM(127), SITE(84356), t140156, uint32_t(2)); }); });
(void)({ const Value t140159 = D11_61293; ({ const Value t140160[] = {TX(11353), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t140159, NM(116), SITE(84357), t140160, uint32_t(2)); }); });
(void)({ const Value t140161 = D11_61293; ({ const Value t140162[] = {TX(11354), Value(0.4), TX(70), Value(0.7)}; invoke(t140161, NM(117), SITE(84358), t140162, uint32_t(4)); }); });
(void)({ const Value t140163 = D11_61293; ({ const Value t140164[] = {({ const Value t140165 = D11_61293; ({ const Value t140166[] = {Value(4.0), Value(7.0), Value(13.0), Value(12.0), Value(1.0)}; invoke(t140165, NM(476), SITE(84359), t140166, uint32_t(5)); }); }), TX(70)}; invoke(t140163, NM(116), SITE(84360), t140164, uint32_t(2)); }); });
(void)({ const Value t140167 = D11_61293; ({ const Value t140168[] = {({ const Value t140169 = D11_61293; ({ const Value t140170[] = {Value(5.4), Value(8.2), Value(12.0), Value(10.2), Value(0.7)}; invoke(t140169, NM(476), SITE(84361), t140170, uint32_t(5)); }); }), TX(152), Value(1.0), Value(1.3)}; invoke(t140167, NM(116), SITE(84362), t140168, uint32_t(4)); }); });
Value I2_61294 = TX(11355);
(void)({ const Value t140171 = D11_61293; ({ const Value t140172[] = {I2_61294, Value(0.4), TX(70), Value(0.6)}; invoke(t140171, NM(48), SITE(84363), t140172, uint32_t(4)); }); });
(void)({ const Value t140173 = D11_61293; ({ const Value t140174[] = {I2_61294, listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t140173, NM(127), SITE(84364), t140174, uint32_t(2)); }); });
(void)({ const Value t140175 = D11_61293; ({ const Value t140176[] = {TX(11356), listed({Value(70.0), Value(73.0), Value(75.0)}), Value(1.0), Value(5.0)}; invoke(t140175, NM(116), SITE(84365), t140176, uint32_t(4)); }); });
(void)({ const Value t140177 = D11_61293; ({ const Value t140178[] = {TX(11357), Value(0.6), listed({Value(156.0), Value(161.0), Value(163.0)}), Value(0.55), Value(5.0)}; invoke(t140177, NM(117), SITE(84366), t140178, uint32_t(5)); }); });
(void)({ const Value t140179 = D11_61293; ({ const Value t140180[] = {TX(11358), Value(0.5), TX(70), Value(0.6)}; invoke(t140179, NM(117), SITE(84367), t140180, uint32_t(4)); }); });
(void)({ const Value t140181[] = {D11_61293, Value(5.0), Value(27.0), Value(6.6), listed({Value(34.0), Value(36.0), Value(38.0)})}; call(G.speaker_952, undefined, t140181, uint32_t(5)); });
return undefined;
}
// crank5 37051
Value w9334(const Call& c) { (void)c;     Value D11_61496 = c[0]; Value b_61497 = c[1]; Value h4_61498 = c[2]; Value x_61499 = c[3]; Value y_61500 = c[4]; Value t141515 = c[5]; if (t141515.undef()) t141515 = TX(152); Value col_61501 = t141515; 
(void)({ const Value t141516 = D11_61496; ({ const Value t141517[] = {({ const Value t141518 = D11_61496; ({ const Value t141519[] = {b_61497, h4_61498, Value(2.4)}; invoke(t141518, NM(15), SITE(84998), t141519, uint32_t(3)); }); }), TX(119), Value(1.0), Value(1.0)}; invoke(t141516, NM(116), SITE(84999), t141517, uint32_t(4)); }); });
(void)({ const Value t141520 = D11_61496; ({ const Value t141521[] = {({ const Value t141522 = D11_61496; ({ const Value t141523[] = {b_61497, h4_61498, Value(2.4)}; invoke(t141522, NM(15), SITE(85000), t141523, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.8), Value(1.0)}; invoke(t141520, NM(48), SITE(85001), t141521, uint32_t(5)); }); });
(void)({ const Value t141524 = D11_61496; ({ const Value t141525[] = {listed({listed({b_61497, h4_61498}), listed({add(b_61497, x_61499), add(h4_61498, y_61500)})}), Value(1.7), col_61501, Value(1.0), Value(3.0)}; invoke(t141524, NM(117), SITE(85002), t141525, uint32_t(5)); }); });
(void)({ const Value t141526 = D11_61496; ({ const Value t141527[] = {({ const Value t141528 = D11_61496; ({ const Value t141529[] = {add(b_61497, x_61499), add(h4_61498, y_61500), Value(2.0)}; invoke(t141528, NM(15), SITE(85003), t141529, uint32_t(3)); }); }), TX(70), Value(1.0), Value(6.0)}; invoke(t141526, NM(116), SITE(85004), t141527, uint32_t(4)); }); });
(void)({ const Value t141530 = D11_61496; ({ const Value t141531[] = {({ const Value t141532 = D11_61496; ({ const Value t141533[] = {add(b_61497, x_61499), add(h4_61498, y_61500), Value(2.0)}; invoke(t141532, NM(15), SITE(85005), t141533, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.7), Value(6.0)}; invoke(t141530, NM(48), SITE(85006), t141531, uint32_t(5)); }); });
return undefined;
}
// ea 37615
Value w9378(const Call& c) { (void)c;     Value p_61668 = c[0]; 
return ({ const Value t142047 = Value((num(p_61668) * 104.6)); ({ const Value t142048[] = {Value(1.0)}; invoke(t142047, NM(437), SITE(85278), t142048, uint32_t(1)); }); });
}
// kitOf3 37772
Value w9395(const Call& c) { Globals& G = *now_; (void)c;     Value w_61707 = c[0]; Value t_61708 = c[1]; 
Value id_61709 = get(get(w_61707, NM(104), SITE(85293)), NM(80), SITE(85294)); bool big4_61710 = less(get(({ const Value t142094 = w_61707; ({ const Value t142095[] = {get(t_61708, NM(103), SITE(85295))}; invoke(t142094, NM(497), SITE(85296), t142095, uint32_t(1)); }); }), NM(763), SITE(85297)), Value(0.5), 1); Value k_61711 = (equal(id_61709, TX(560)) ? get(G.KITS2_1016, NM(1425), SITE(85298)) : ((equal(id_61709, TX(48)) || equal(id_61709, TX(47))) ? get(G.KITS2_1016, NM(2666), SITE(85299)) : (equal(id_61709, TX(509)) ? get(G.KITS2_1016, NM(1426), SITE(85300)) : (equal(id_61709, TX(493)) ? get(G.KITS2_1016, NM(294), SITE(85301)) : ((!big4_61710 && less(({ const Value t142096[] = {get(w_61707, NM(492), SITE(85305)), Value(1240.0), Value(double(i32(num(get(t_61708, NM(103), SITE(85306)))) | i32(0.0)))}; call(G.hash_268, undefined, t142096, uint32_t(3)); }), Value(0.45), 0)) ? get(G.KITS2_1016, NM(294), SITE(85302)) : (equal(id_61709, TX(56)) ? get(G.KITS2_1016, NM(1804), SITE(85303)) : get(G.KITS2_1016, NM(2900), SITE(85304))))))));
return ({ Obj* t142097 = object(5); copyInto(t142097, k_61711); t142097->put(NM(189), (truthy(({ const Value t142098[] = {t_61708}; call(G.warm_348, undefined, t142098, uint32_t(1)); })) ? G.WARMLIGHT_1014 : G.COOLLIGHT_1015)); t142097->put(NM(54), Value(((({ Value t142099 = get(t_61708, NM(101), SITE(85307)); (num(t142099) - num(get(t_61708, NM(103), SITE(85308)))); }) > 300.0) ? 120.0 : 0.0))); t142097->put(NM(474), Value((less(({ const Value t142100[] = {get(w_61707, NM(492), SITE(85309)), Value(1241.0), Value(double(i32(num(get(t_61708, NM(103), SITE(85310)))) | i32(0.0)))}; call(G.hash_268, undefined, t142100, uint32_t(3)); }), Value(0.7), 0) ? 1.0 : (-1.0)))); t142097->put(NM(34), Value(big4_61710)); Value{t142097}; });
}
// moveTo 38252
Value w9418(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_61769 = c[0]; Value y_61770 = c[1]; 
(void)({ const Value t142197[] = {x_61769, y_61770}; call(G.see_1066, undefined, t142197, uint32_t(2)); });
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = true);
(void)(G.ax_1070 = x_61769);
(void)(G.ay_1071 = y_61770);
(void)({ const Value t142198 = get(G.P_1053, NM(326), SITE(85409)); ({ const Value t142199[] = {self, x_61769, y_61770}; invoke(t142198, NM(516), SITE(85410), t142199, uint32_t(3)); }); });
return undefined;
}
// function 38558
Value w9454(const Call& c) { (void)c;     Value i_61897 = c[0]; 
return Value(equal(get(i_61897, NM(83), SITE(85582)), TX(61)));
}
// function 41110
Value w9644(const Call& c) { (void)c;   const Value u_62933 = c.fn->held_()[0]; const Value w_62931 = c.fn->held_()[1]; const Value b_62930 = c.fn->held_()[2]; const double k_62935 = num(c.fn->held_()[3]);  const Value t144388 = listOf(c[0]); Value x_62936 = element(t144388, 0.0); Value y_62937 = element(t144388, 1.0); 
return listed({Value((num(u_62933) - (num(x_62936) * num(w_62931)))), add(b_62930, Value(((num(y_62937) * k_62935) * 1.5)))});
}
// day 41975
Value w9718(const Call& c) { (void)c;     Value e_63391 = c[0]; 
return Value(less(get(e_63391, NM(604), SITE(87789)), Value((-4.0)), 1));
}
// at19 42536
Value f9825(Value X_63755, double z_63756, double k_63757, Value K2_63739) { 
return listed({({ const Value t146723 = K2_63739; ({ const Value t146724[] = {X_63755, Value(z_63756)}; invoke(t146723, NM(592), SITE(88446), t146724, uint32_t(2)); }); }), add(({ const Value t146725 = K2_63739; ({ const Value t146726[] = {({ const Value t146727 = get(K2_63739, NM(104), SITE(88447)); ({ const Value t146728[] = {X_63755, Value(z_63756)}; invoke(t146727, NM(81), SITE(88448), t146728, uint32_t(2)); }); }), Value(z_63756)}; invoke(t146725, NM(593), SITE(88449), t146726, uint32_t(2)); }); }), Value(k_63757))});
}
// fruit 45965
Value w10056(const Call& c) { (void)c;     Value kind3_65443 = c[0]; 
return Value(function(w10057, "", 3, {kind3_65443}, 2));
}
// share 46289
Value w10095(const Call& c) { (void)c;   const Value C7_65693 = c.fn->held_()[0]; const Value sd_65658 = c.fn->held_()[1]; const Value K2_65649 = c.fn->held_()[2]; const Value k_65692 = c.fn->held_()[3];  Value X_65694 = c[0]; Value zz_65695 = c[1]; 
return Value(({ Value t152278 = ({ const Value t152274 = C7_65693; ({ const Value t152275[] = {sd_65658, X_65694, zz_65695}; invoke(t152274, NM(87), SITE(92126), t152275, uint32_t(3)); }); }); (num(t152278) * num(({ const Value t152276 = get(K2_65649, NM(500), SITE(92127)); ({ const Value t152277[] = {X_65694, Value(function(w10096, "", 1, {k_65692}, 2))}; invoke(t152276, NM(267), SITE(92128), t152277, uint32_t(2)); }); }))); }));
}
// cyc 47254
Value w10152(const Call& c) { (void)c;     Value K2_65857 = c[0]; Value q2_65858 = c[1]; Value X_65859 = c[2]; Value dir_65860 = c[3]; Value way4_65861 = c[4]; Value i_65862 = c[5]; Value t152555 = c[6]; if (t152555.undef()) t152555 = Value(object()); Value o_65863 = t152555; 
return ({ const Value t152556 = K2_65857; ({ const Value t152557[] = {({ Obj* t152558 = object(9); t152558->put(NM(152), TX(2164)); t152558->put(NM(103), X_65859); t152558->put(NM(370), dir_65860); t152558->put(NM(296), Value(4.0)); t152558->put(NM(85), Value(1.8)); t152558->put(NM(193), ({ Value t152559 = listed({TX(11742), TX(11743), TX(11744), TX(11745)}); element(t152559, double(i32(num(i_65862)) & i32(3.0))); })); t152558->put(NM(374), Value((num(way4_65861) * 3.0))); t152558->put(NM(442), Value(less(get(get(K2_65857, NM(207), SITE(92341)), NM(630), SITE(92342)), Value(1.0), 1))); copyInto(t152558, o_65863); Value{t152558}; }), get(q2_65858, NM(493), SITE(92343)), Value(function(w10153, "", 1, {K2_65857, q2_65858}, 2))}; invoke(t152556, NM(1596), SITE(92344), t152557, uint32_t(3)); }); });
}
// species 48272
Value w10237(const Call& c) { (void)c;     Value r4_66384 = c[0]; 
return (less(r4_66384, Value(0.4), 0) ? listed({TX(225), Value(6.0), Value(11.0)}) : listed({TX(24), Value(1.0), Value(3.0)}));
}
// sort 49776
Value w10296(const Call& c) { Globals& G = *now_; (void)c;     Value k_66559 = c[0]; Value rear2_66560 = c[1]; 
return (truthy(({ const Value t154158 = rear2_66560; !truthy(t154158) ? t154158 : ({ Value t154157 = G.RIDER_1570; element(t154157, add(k_66559, rear2_66560)); }); })) ? add(k_66559, rear2_66560) : k_66559);
}
// tail 51688
Value w10445(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_67069 = c[0]; Value half6_67070 = c[1]; Value rel_67071 = c[2]; 
return Value((num(add(add(gap3_67069, Value((2.0 * num(half6_67070)))), Value(3.0))) / Jmax(1.0, num(rel_67071))));
}
// do 51972
Value w10468(const Call& c) { (void)c;   const Value T6_67225 = c.fn->held_()[0];  Value q2_67228 = c[0]; 
(void)({ const double t155909 = 1.0; set(q2_67228, NM(66), Value(t155909), SITE(94978)); t155909; });
(void)({ const Value t155910 = get(T6_67225, NM(1446), SITE(94979)); ({ const Value t155911[] = {q2_67228, ({ const Value t155912 = get(T6_67225, NM(1446), SITE(94980)); ({ const Value t155913[] = {Value(2.0)}; invoke(t155912, NM(1437), SITE(94981), t155913, uint32_t(1)); }); }), TX(11829)}; invoke(t155910, NM(2943), SITE(94982), t155911, uint32_t(3)); }); });
return undefined;
}
// push 54239
Value w10649(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_68292 = c[0]; Value sure3_68293 = c[1]; 
if (({ Value t158864 = lengthOf(get(self, NM(1449), SITE(98008)), SITE(98009)); less(t158864, Value((truthy(sure3_68293) ? 32.0 : 16.0)), 0); })) {
(void)({ const Value t158865 = get(self, NM(1449), SITE(98010)); ({ const Value t158866[] = {q2_68292}; invoke(t158865, NM(2), SITE(98011), t158866, uint32_t(1)); }); });
}
return undefined;
}
// zips 54523
Value w10683(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68449 = c[0]; Value a2_68450 = c[1]; 
Box* x_68451 = box(null);
for (Walk t159329(get(self, NM(117), SITE(98494))); t159329.next();) { Value q2_68455 = t159329.now();
if (((((less(get(q2_68455, NM(3077), SITE(98495)), Value(3.0), 1) && ({ Value t159330 = get(q2_68455, NM(776), SITE(98496)); equal(t159330, Value((num(get(o_68449, NM(776), SITE(98497))) - 1.0))); })) && ({ Value t159331 = get(q2_68455, NM(103), SITE(98498)); less(t159331, get(o_68449, NM(103), SITE(98499)), 1); })) && (({ Value t159332 = get(q2_68455, NM(103), SITE(98500)); (num(t159332) - num(get(o_68449, NM(103), SITE(98501)))); }) < 60.0)) && (!truthy(x_68451->v) || ({ Value t159333 = get(q2_68455, NM(103), SITE(98502)); less(t159333, get(x_68451->v, NM(103), SITE(98503)), 1); })))) {
(void)(x_68451->v = q2_68455);
}
}
if (!truthy(x_68451->v)) {
{
(void)({ const Value t159334 = ({ 0.0; undefined; }); set(o_68449, NM(3078), t159334, SITE(98504)); t159334; });
return a2_68450;
}
}
double g_68452 = ({ double t159337 = ({ Value t159335 = get(x_68451->v, NM(103), SITE(98505)); (num(t159335) - num(get(o_68449, NM(103), SITE(98506)))); }); (t159337 - (num(({ Value t159336 = get(x_68451->v, NM(85), SITE(98507)); add(t159336, get(o_68449, NM(85), SITE(98508))); })) / 2.0)); }); double u_68453 = ({ Value t159338 = get(o_68449, NM(296), SITE(98509)); (num(t159338) - num(get(x_68451->v, NM(296), SITE(98510)))); });
if (({ Value t159339 = get(o_68449, NM(3078), SITE(98511)); !equal(t159339, x_68451->v); })) {
{
if (truthy(({ const bool t159342 = ((g_68452 < 5.0) || ((u_68453 > 0.0) && (((u_68453 * u_68453) / 4.4) > ((g_68452 - 4.5) - (0.35 * num(get(x_68451->v, NM(296), SITE(98512)))))))); t159342 ? Value(t159342) : ({ const Value t159340 = get(self, NM(117), SITE(98513)); ({ const Value t159341[] = {Value(function(w10684, "", 1, {Value(reinterpret_cast<uint64_t>(x_68451), 0), o_68449}, 2))}; invoke(t159340, NM(73), SITE(98514), t159341, uint32_t(1)); }); }); }))) {
return a2_68450;
}
(void)({ const Value t159343 = x_68451->v; set(o_68449, NM(3078), t159343, SITE(98515)); t159343; });
(void)({ const Value t159344 = add(get(self, NM(502), SITE(98516)), Value(9.0)); set(o_68449, NM(3079), t159344, SITE(98517)); t159344; });
}
}
if (({ Value t159345 = get(self, NM(502), SITE(98518)); less(t159345, get(o_68449, NM(3079), SITE(98519)), 1); })) {
return a2_68450;
}
double va_68454 = ({ double t159346 = Jmax(0.0, num(get(x_68451->v, NM(296), SITE(98520)))); (t159346 + std::sqrt((3.2 * Jmax(0.0, ((g_68452 - 5.0) - (0.35 * num(get(o_68449, NM(296), SITE(98521))))))))); });
return (less(Value(va_68454), add(get(o_68449, NM(296), SITE(98523)), Value(1.0)), 0) ? Value(Jmin(num(a2_68450), num(({ const Value t159347[] = {Value(((va_68454 - num(get(o_68449, NM(296), SITE(98522)))) * 1.3)), Value((-2.4)), Value(1.0)}; call(G.clamp4_264, undefined, t159347, uint32_t(3)); })))) : a2_68450);
}
// function 54532
Value w10684(const Call& c) { (void)c;   Box* x_68451 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_68449 = c.fn->held_()[1];  Value q2_68456 = c[0]; 
return Value(((({ Value t159348 = get(q2_68456, NM(3078), SITE(98524)); equal(t159348, x_68451->v); }) && !equal(q2_68456, o_68449)) && ({ Value t159349 = get(q2_68456, NM(103), SITE(98525)); less(t159349, get(o_68449, NM(103), SITE(98526)), 1); })));
}
// drip2 56337
Value w10820(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double S03_69025 = num(c.fn->held_()[0]); const Value pit3_69040 = c.fn->held_()[1]; const bool slabs2_69044 = truthy(c.fn->held_()[2]);  Value X_69226 = c[0]; Value o_69227 = c[1]; Value u_69228 = c[2]; Value i_69229 = c[3]; 
if (((less(X_69226, Value(S03_69025), 0) || less(X_69226, Value((S03_69025 + G.CELL6_1813)), 3)) || !truthy(get(({ const Value t161610 = self; ({ const Value t161611[] = {X_69226}; invoke(t161610, NM(256), SITE(100895), t161611, uint32_t(1)); }); }), NM(1715), SITE(100896))))) {
return undefined;
}
Value h4_69230 = Value(function(w10821, "h4", 1, {X_69226, i_69229, self}, 2)); double r4_69231 = (0.16 + (0.15 * num(({ const Value t161612[] = {Value(1.0)}; call(h4_69230, undefined, t161612, uint32_t(1)); }))));
if (less(({ const Value t161613[] = {Value(0.0)}; call(h4_69230, undefined, t161613, uint32_t(1)); }), u_69228, 0)) {
(void)({ const Value t161614[] = {Value(2.0), add(X_69226, Value((1.2 * (num(({ const Value t161615[] = {Value(2.0)}; call(h4_69230, undefined, t161615, uint32_t(1)); })) - 0.5)))), add(o_69227, Value(((num(({ const Value t161616[] = {Value(3.0)}; call(h4_69230, undefined, t161616, uint32_t(1)); })) - 0.5) * 0.34))), f10802(h4_69230, r4_69231, (1.5 + (1.4 * num(({ const Value t161617[] = {Value(4.0)}; call(h4_69230, undefined, t161617, uint32_t(1)); }))))), made(SHAPE(1489), {Value(((slabs2_69044 ? 1.15 : 0.95) * (0.7 + (0.3 * num(({ const Value t161618[] = {Value(5.0)}; call(h4_69230, undefined, t161618, uint32_t(1)); }))))))})}; call(pit3_69040, undefined, t161614, uint32_t(5)); });
}
return undefined;
}
// yawn 56584
Value w10883(const Call& c) { Globals& G = *now_; (void)c;     Value t_69488 = c[0]; 
double a2_69489 = ({ Value t162033 = ({ const Value t162031[] = {t_69488, Value(0.2), Value(0.9)}; call(G.ease3_1852, undefined, t162031, uint32_t(3)); }); (num(t162033) * (1.0 - num(({ const Value t162032[] = {t_69488, Value(2.4), Value(3.2)}; call(G.ease3_1852, undefined, t162032, uint32_t(3)); })))); });
return made(SHAPE(1694), {Value(((-0.1) * a2_69489)), ({ const Value t162034[] = {G.D4_1855, listed({Value(0.13), Value(0.08)}), Value(a2_69489)}; call(G.mid2_1854, undefined, t162034, uint32_t(3)); }), ({ const Value t162035[] = {G.E_1856, listed({Value((-0.22)), Value(0.4)}), Value(a2_69489)}; call(G.mid2_1854, undefined, t162035, uint32_t(3)); }), Value(((-0.35) * a2_69489))});
}
// box8 61109
Value w11118(const Call& c) { Globals& G = *now_; (void)c;     Value x_70152 = c[0]; Value y_70153 = c[1]; Value len3_70154 = c[2]; Value wid_70155 = c[3]; Value t163247 = c[4]; if (t163247.undef()) t163247 = Value(0.0); Value yaw_70156 = t163247; 
return made(SHAPE(164), {x_70152, y_70153, Value((num(len3_70154) / 2.0)), Value((num(wid_70155) / 2.0)), ({ const Value t163248[] = {yaw_70156}; call(G.cos5_1994, undefined, t163248, uint32_t(1)); }), ({ const Value t163249[] = {yaw_70156}; call(G.sin6_1993, undefined, t163249, uint32_t(1)); })});
}
// passhotel 62019
Value w11194(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70424 = c[0]; Value i_70425 = c[1]; Value B14_70426 = c[2]; Value T6_70427 = c[3]; 
Value P15_70428 = get(T6_70427, NM(876), SITE(102313)); Value wall6_70429 = ({ Value t164126 = listed({listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(232.0), Value(216.0), Value(184.0)}), listed({Value(214.0), Value(208.0), Value(198.0)})}); element(t164126, Jmod(num(get(i_70425, NM(492), SITE(102314))), 3.0)); }); Value foot8_70430 = listed({Value(146.0), Value(142.0), Value(134.0)}); Value shut3_70431 = ({ Value t164127 = listed({listed({Value(148.0), Value(60.0), Value(48.0)}), listed({Value(70.0), Value(100.0), Value(78.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}); element(t164127, Jmod(double(i32(num(get(i_70425, NM(492), SITE(102315)))) >> (u32(2.0) & 31)), 3.0)); }); Value roof6_70432 = ({ const Value t164128[] = {K2_70424, T6_70427, listed({Value(104.0), Value(104.0), Value(106.0)})}; call(G.top2_2069, undefined, t164128, uint32_t(3)); });
(void)({ const Value t164129 = B14_70426; ({ const Value t164130[] = {Value(2.8), Value(0.0), Value(11.0), Value(3.5), ({ const Value t164131[] = {wall6_70429}; call(P15_70428, undefined, t164131, uint32_t(1)); })}; invoke(t164129, NM(120), SITE(102316), t164130, uint32_t(5)); }); });
(void)({ const Value t164132 = B14_70426; ({ const Value t164133[] = {Value(2.8), Value(0.0), Value(11.0), Value(0.7), ({ const Value t164134[] = {foot8_70430}; call(P15_70428, undefined, t164134, uint32_t(1)); }), Value(false)}; invoke(t164132, NM(120), SITE(102317), t164133, uint32_t(6)); }); });
(void)({ const Value t164135 = B14_70426; ({ const Value t164136[] = {listed({listed({Value(2.6), Value(3.4)}), listed({Value(2.8), Value(5.5)}), listed({Value(12.6), Value(5.5)}), listed({Value(14.4), Value(3.4)})}), roof6_70432}; invoke(t164135, NM(581), SITE(102318), t164136, uint32_t(2)); }); });
{ double e_70434 = 0.0;
for (; (e_70434 < 4.0); (e_70434 = (e_70434 + 1.0))) {
{
double x_70435 = (3.9 + (e_70434 * 2.5));
if ((e_70434 == 3.0)) {
{
(void)({ const Value t164138 = B14_70426; ({ const Value t164139[] = {Value((x_70435 - 0.3)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t164140[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(P15_70428, undefined, t164140, uint32_t(1)); })}; invoke(t164138, NM(120), SITE(102319), t164139, uint32_t(5)); }); });
(void)({ const Value t164141 = B14_70426; ({ const Value t164142[] = {listed({listed({listed({Value((x_70435 + 0.8)), Value(0.0)}), listed({Value((x_70435 + 0.8)), Value(2.6)})})}), Value(0.8)}; invoke(t164141, NM(210), SITE(102320), t164142, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t164143 = B14_70426; ({ const Value t164144[] = {Value(x_70435), Value(1.1), Value(1.1), Value(1.3), ({ const Value t164145[] = {K2_70424, T6_70427, Value((0.2 + (0.2 * e_70434)))}; call(G.lit4_2065, undefined, t164145, uint32_t(3)); })}; invoke(t164143, NM(120), SITE(102321), t164144, uint32_t(5)); }); });
for (Walk t164146(listed({Value((-0.42)), Value(1.1)})); t164146.next();) { Value u_70436 = t164146.now();
(void)({ const Value t164147 = B14_70426; ({ const Value t164148[] = {add(Value(x_70435), u_70436), Value(1.1), Value(0.42), Value(1.3), ({ const Value t164149[] = {shut3_70431}; call(P15_70428, undefined, t164149, uint32_t(1)); }), Value(false)}; invoke(t164147, NM(120), SITE(102322), t164148, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t164150 = B14_70426; ({ const Value t164151[] = {Value((-9.4)), Value(0.0), Value(12.2), Value(8.6), ({ const Value t164152[] = {wall6_70429}; call(P15_70428, undefined, t164152, uint32_t(1)); })}; invoke(t164150, NM(120), SITE(102323), t164151, uint32_t(5)); }); });
(void)({ const Value t164153 = B14_70426; ({ const Value t164154[] = {Value((-9.4)), Value(0.0), Value(12.2), Value(0.8), ({ const Value t164155[] = {foot8_70430}; call(P15_70428, undefined, t164155, uint32_t(1)); }), Value(false)}; invoke(t164153, NM(120), SITE(102324), t164154, uint32_t(6)); }); });
(void)({ const Value t164156 = B14_70426; ({ const Value t164157[] = {listed({listed({Value((-10.1)), Value(8.4)}), listed({Value((-8.4)), Value(11.2)}), listed({Value(1.8), Value(11.2)}), listed({Value(3.5), Value(8.4)})}), roof6_70432}; invoke(t164156, NM(581), SITE(102325), t164157, uint32_t(2)); }); });
(void)({ const Value t164158 = B14_70426; ({ const Value t164159[] = {Value((-1.6)), Value(10.7), Value(0.8), Value(1.5), ({ const Value t164160[] = {listed({Value(140.0), Value(132.0), Value(122.0)})}; call(P15_70428, undefined, t164160, uint32_t(1)); })}; invoke(t164158, NM(120), SITE(102326), t164159, uint32_t(5)); }); });
(void)({ const Value t164161 = T6_70427; ({ const Value t164162[] = {B14_70426}; invoke(t164161, NM(673), SITE(102327), t164162, uint32_t(1)); }); });
{ double f3_70437 = 0.0;
for (; (f3_70437 < 2.0); (f3_70437 = (f3_70437 + 1.0))) {
{ double e_70438 = 0.0;
for (; (e_70438 < 5.0); (e_70438 = (e_70438 + 1.0))) {
{
double x_70439 = ((-8.6) + (e_70438 * 2.35)); double y_70440 = (4.15 + (f3_70437 * 2.35));
(void)({ const Value t164165 = B14_70426; ({ const Value t164166[] = {Value(x_70439), Value(y_70440), Value(1.0), Value(1.35), ({ const Value t164167[] = {K2_70424, T6_70427, add(Value(0.1), ({ const Value t164168[] = {get(i_70425, NM(492), SITE(102328)), Value(e_70438), Value(f3_70437)}; call(G.hash_268, undefined, t164168, uint32_t(3)); }))}; call(G.lit4_2065, undefined, t164167, uint32_t(3)); })}; invoke(t164165, NM(120), SITE(102329), t164166, uint32_t(5)); }); });
(void)({ const Value t164169 = B14_70426; ({ const Value t164170[] = {listed({listed({listed({Value((x_70439 + 0.5)), Value(y_70440)}), listed({Value((x_70439 + 0.5)), Value((y_70440 + 1.35))})})}), Value(0.7)}; invoke(t164169, NM(210), SITE(102330), t164170, uint32_t(2)); }); });
for (Walk t164171(listed({Value((-0.42)), Value(1.0)})); t164171.next();) { Value u_70441 = t164171.now();
(void)({ const Value t164172 = B14_70426; ({ const Value t164173[] = {add(Value(x_70439), u_70441), Value(y_70440), Value(0.42), Value(1.35), ({ const Value t164174[] = {shut3_70431}; call(P15_70428, undefined, t164174, uint32_t(1)); }), Value(false)}; invoke(t164172, NM(120), SITE(102331), t164173, uint32_t(6)); }); });
}
}
} }
} }
Value who3_70433 = ({ const Value t164175[] = {get(K2_70424, NM(500), SITE(102332)), get(i_70425, NM(103), SITE(102333))}; call(G.peopleAt_991, undefined, t164175, uint32_t(2)); });
(void)({ const Value t164176[] = {K2_70424, B14_70426, T6_70427, ({ Value t164177 = listed({TX(11897), TX(11898), ((equal(who3_70433, TX(1157)) || equal(who3_70433, TX(1175))) ? TX(11899) : TX(11900))}); element(t164177, Jmod(double(i32(num(get(i_70425, NM(492), SITE(102334)))) >> (u32(4.0) & 31)), 3.0)); }), Value((-3.3)), Value(3.18), Value(0.7), listed({Value(98.0), Value(62.0), Value(48.0)})}; call(G.say2_2066, undefined, t164176, uint32_t(8)); });
if (!truthy(get(T6_70427, NM(682), SITE(102335)))) {
{
double w_70442 = (-Jsign(num(({ const Value t164181 = ({ Value t164179; t164179 = ({ const Value t164180 = get(K2_70424, NM(501), SITE(102336)); if (t164180.none()) goto L164178; get(t164180, NM(578), SITE(102337)); }); L164178: t164179; }); truthy(t164181) ? t164181 : Value(1.0); })))); double t_70443 = (num(get(K2_70424, NM(502), SITE(102338))) * 3.0);
Value red_70444 = listed({Value(206.0), Value(60.0), Value(50.0)}); Value WH_70445 = listed({Value(240.0), Value(238.0), Value(230.0)}); bool swiss_70446 = (equal(who3_70433, TX(1157)) || equal(who3_70433, TX(1175))); bool south_70447 = (equal(who3_70433, TX(1115)) || equal(who3_70433, TX(760)));
(void)({ const Value t164182 = listed({listed({Value((-11.4)), (south_70447 ? listed({WH_70445, red_70444}) : listed({red_70444, WH_70445, red_70444}))}), listed({Value((-15.0)), (south_70447 ? null : listed({red_70444, WH_70445, red_70444}))})}); ({ const Value t164183[] = {Value(function(w11195, "", 2, {B14_70426, Value(t_70443), Value(w_70442), P15_70428, Value(swiss_70446), red_70444, WH_70445}, 2))}; invoke(t164182, NM(21), SITE(102339), t164183, uint32_t(1)); }); });
(void)({ const Value t164184 = B14_70426; ({ const Value t164185[] = {Value(14.6), Value(0.0), Value(2.6), Value(1.1), null}; invoke(t164184, NM(120), SITE(102340), t164185, uint32_t(5)); }); });
{ double e_70465 = 0.0;
for (; (e_70465 < 4.0); (e_70465 = (e_70465 + 1.0))) {
{ double g_70466 = 0.0;
for (; ({ double t164188 = g_70466; (t164188 < (9.0 - e_70465)); }); (g_70466 = (g_70466 + 1.0))) {
(void)({ const Value t164189 = B14_70426; ({ const Value t164190[] = {Value(({ double t164191 = (14.8 + (g_70466 * 0.28)); (t164191 + (e_70465 * 0.14)); })), Value((0.16 + (e_70465 * 0.26))), Value(0.14), ({ const Value t164192[] = {(truthy(double(i32(e_70465) & i32(1.0))) ? listed({Value(168.0), Value(128.0), Value(88.0)}) : listed({Value(150.0), Value(112.0), Value(76.0)}))}; call(P15_70428, undefined, t164192, uint32_t(1)); })}; invoke(t164189, NM(349), SITE(102341), t164190, uint32_t(4)); }); });
} }
} }
if (less(get(K2_70424, NM(613), SITE(102342)), Value(0.4), 0)) {
(void)({ const Value t164193[] = {B14_70426, T6_70427, Value((-19.6)), Value(5.0)}; call(G.bikeRow_2070, undefined, t164193, uint32_t(4)); });
}
}
}
return undefined;
}
// all 70164
Value w11556(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_71734 = Value(array());
for (Walk t169783(get(self, NM(3146), SITE(106666))); t169783.next();) { Value S44_71735 = t169783.now();
(void)({ const Value t169784 = l_71734; ({ Arr* t169785 = array(1); spread(t169785, get(S44_71735, NM(117), SITE(106667))); const Value t169785r = invoke(t169784, NM(2), SITE(106668), t169785->a, uint32_t(t169785->n)); keep(t169785); t169785r; }); });
}
if (truthy(get(self, NM(3148), SITE(106669)))) {
(void)({ const Value t169786 = l_71734; ({ Arr* t169787 = array(1); spread(t169787, get(get(self, NM(3148), SITE(106670)), NM(117), SITE(106671))); const Value t169787r = invoke(t169786, NM(2), SITE(106672), t169787->a, uint32_t(t169787->n)); keep(t169787); t169787r; }); });
}
return l_71734;
}
// net 72552
Value w11770(const Call& c) { Globals& G = *now_; (void)c;      
return G.net2_2489;
}
// function 72708
Value w11850(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_72893 = c.fn->held_()[0]; const Value k_72894 = c.fn->held_()[1]; Box* n3_72895 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value t172190 = c[0]; if (t172190.undef()) t172190 = Value(0.0); Value a2_72896 = t172190; Value t172191 = c[1]; if (t172191.undef()) t172191 = Value(1.0); Value b_72897 = t172191; 
return add(a2_72896, Value(({ double t172193 = (num(b_72897) - num(a2_72896)); (t172193 * num(({ const Value t172192[] = {seed2_72893, k_72894, (n3_72895->v = Value((num(n3_72895->v) + 1.0)))}; call(G.hash_268, undefined, t172192, uint32_t(3)); }))); })));
}
// calm 72893
Value w11859(const Call& c) { Globals& G = *now_; (void)c;     Value a2_72966 = c[0]; Value y_72967 = c[1]; 
return ({ const Value t172356[] = {y_72967, Value(0.52), Value(0.74)}; call(G.ease_267, undefined, t172356, uint32_t(3)); });
}
// mam 73243
Value w11893(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73367 = c[0]; Value ph_73368 = c[1]; Value r4_73369 = c[2]; 
Value a2_73370 = ({ const Value t172882[] = {Value((-0.8)), Value(0.8)}; call(r4_73369, undefined, t172882, uint32_t(2)); }); double ca_73371 = std::cos(num(a2_73370)); double sa_73372 = std::sin(num(a2_73370)); Value k_73373 = ({ const Value t172883[] = {Value(1.15), Value(1.6)}; call(r4_73369, undefined, t172883, uint32_t(2)); }); Value s0_73374 = ({ const Value t172884[] = {s2_73367, Value(7.0)}; call(G.hash_268, undefined, t172884, uint32_t(2)); }); Value s1_73375 = ({ const Value t172885[] = {s2_73367, Value(8.0)}; call(G.hash_268, undefined, t172885, uint32_t(2)); });
return Value(function(w11894, "", 3, {s0_73374, s1_73375, ph_73368, Value(ca_73371), Value(sa_73372), k_73373, s2_73367}, 2));
}
// low9 75098
Value w11981(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double G22_73819 = num(c.fn->held_()[0]);  Value j_73823 = c[0]; 
Value v_73824 = ({ const Value t174189 = get(self, NM(3188), SITE(109716)); ({ const Value t174190[] = {j_73823}; invoke(t174189, NM(75), SITE(109717), t174190, uint32_t(1)); }); });
if (({ Value t174191 = v_73824; equal(t174191, ({ 0.0; undefined; })); })) {
{
(void)(v_73824 = Value(1000000000.0));
{ double q2_73825 = (-3000.0);
for (; (q2_73825 <= 3000.0); (void)(q2_73825 = (q2_73825 + 150.0))) {
(void)(v_73824 = Value(({ Value t174196 = v_73824; Jmin(num(t174196), num(({ const Value t174193 = get(self, NM(500), SITE(109718)); ({ const Value t174194[] = {Value(({ double t174195 = (num(j_73823) * G22_73819); (t174195 + q2_73825); }))}; invoke(t174193, NM(42), SITE(109719), t174194, uint32_t(1)); }); }))); })));
} }
if (less(get(get(self, NM(3188), SITE(109720)), NM(111), SITE(109721)), Value(300.0), 1)) {
(void)({ const Value t174197 = get(self, NM(3188), SITE(109722)); invoke(t174197, NM(530), SITE(109723), nullptr, uint32_t(0)); });
}
(void)({ const Value t174198 = get(self, NM(3188), SITE(109724)); ({ const Value t174199[] = {j_73823, v_73824}; invoke(t174198, NM(76), SITE(109725), t174199, uint32_t(2)); }); });
}
}
return v_73824;
}
// when 75577
Value w12010(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74005 = c[0]; 
return ({ const Value t174816[] = {get(q2_74005, NM(268), SITE(110282)), Value(0.4), Value(0.8)}; call(G.ease_267, undefined, t174816, uint32_t(3)); });
}
// r4 76221
Value w12064(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value id_74242 = c.fn->held_()[0];  Value n4_74247 = c[0]; 
return ({ const Value t175812[] = {get(get(self, NM(4), SITE(111014)), NM(492), SITE(111015)), add(Value(1330.0), n4_74247), id_74242}; call(G.hash_268, undefined, t175812, uint32_t(3)); });
}
// wide4 76460
double f12086(Value h4_74404, Value q2_74371, double slim4_74386, double H7_74382, Value time_74377, double tip2_74385) { Globals& G = *now_; 
return ({ double t176255 = ({ double t176253 = ({ double t176250 = ({ double t176249 = ({ double t176248 = (num(get(q2_74371, NM(61), SITE(111409))) * slim4_74386); (t176248 * (0.55 + (0.45 * num(get(q2_74371, NM(125), SITE(111410)))))); }); (t176249 + (95.0 * Jpow((num(h4_74404) / H7_74382), 3.1))); }); (t176250 + (26.0 * Jpow((num(h4_74404) / H7_74382), 1.2))); }); (t176253 * (1.0 + (0.07 * num(({ const Value t176251[] = {Value(8.0), Value(2.0), Value(({ double t176252 = (num(h4_74404) / 24.0); (t176252 - (num(time_74377) * 1.8)); }))}; call(G.noise_269, undefined, t176251, uint32_t(3)); }))))); }); (t176255 * num(({ const Value t176254[] = {Value((num(h4_74404) - tip2_74385)), Value((-6.0)), Value(((60.0 * (1.0 - num(get(q2_74371, NM(125), SITE(111411))))) + 8.0))}; call(G.ease_267, undefined, t176254, uint32_t(3)); }))); });
}
// function 76895
Value w12126(const Call& c) { (void)c;   const Value R6_74633 = c.fn->held_()[0];  Value i_74688 = c[0]; 
return element(get(R6_74633, NM(1503), SITE(111915)), i_74688);
}
// wheel4 77709
Value w12186(const Call& c) { Globals& G = *now_; (void)c;     Value p_75463 = c[0]; Value i_75464 = c[1]; Value n3_75465 = c[2]; Value t178003 = c[3]; if (t178003.undef()) t178003 = Value(0.0); Value roll5_75466 = t178003; Value t178004 = c[4]; if (t178004.undef()) t178004 = Value(0.0); Value coat3_75467 = t178004; 
Value w_75468 = element(get(element(G.ART2_708, i_75464), NM(236), SITE(112897)), n3_75465);
(void)({ const Value t178005 = p_75463; ({ const Value t178006[] = {i_75464, Value((-num(get(w_75468, NM(7), SITE(112898))))), Value((-num(get(w_75468, NM(61), SITE(112899))))), Value(1.0), made(SHAPE(1870), {coat3_75467, roll5_75466, roll5_75466, n3_75465})}; invoke(t178005, NM(1137), SITE(112900), t178006, uint32_t(5)); }); });
return undefined;
}
// sack 78654
Value w12306(const Call& c) { Globals& G = *now_; (void)c;     Value p_75836 = c[0]; Value t179100 = c[1]; if (t179100.undef()) t179100 = Value(0.55); Value h4_75837 = t179100; 
(void)({ const Value t179101 = p_75836; ({ const Value t179102[] = {glue({TX(89), Value(((-num(h4_75837)) * 0.36)), TX(12304), Value(((-num(h4_75837)) * 0.46)), TX(67), Value((num(h4_75837) * 0.5)), TX(67), Value(((-num(h4_75837)) * 0.22)), TX(67), Value((num(h4_75837) * 0.82)), TX(473), Value(((-num(h4_75837)) * 0.28)), TX(67), h4_75837, TX(2089), Value((num(h4_75837) * 0.28)), TX(473), Value((num(h4_75837) * 0.22)), TX(67), Value((num(h4_75837) * 0.82)), TX(393), Value((num(h4_75837) * 0.46)), TX(67), Value((num(h4_75837) * 0.5)), TX(67), Value((num(h4_75837) * 0.36)), TX(11858)}), TX(12305), G.INK5_2470, Value(0.01)}; invoke(t179101, NM(550), SITE(113499), t179102, uint32_t(4)); }); });
{ double n3_75838 = 0.0;
for (; (n3_75838 < 5.0); (n3_75838 = (n3_75838 + 1.0))) {
(void)({ const Value t179104 = p_75836; ({ const Value t179105[] = {listed({listed({Value(((-num(h4_75837)) * 0.34)), Value((num(h4_75837) * (0.12 + (n3_75838 * 0.15))))}), listed({Value((num(h4_75837) * 0.34)), Value((num(h4_75837) * (0.1 + (n3_75838 * 0.15))))})}), TX(12306), Value(0.007)}; invoke(t179104, NM(117), SITE(113500), t179105, uint32_t(3)); }); });
} }
(void)({ const Value t179106 = p_75836; ({ const Value t179107[] = {TX(12307), Value(0.0), Value((num(h4_75837) * 0.34)), Value((num(h4_75837) * 0.18)), TX(12308)}; invoke(t179106, NM(174), SITE(113501), t179107, uint32_t(5)); }); });
for (Walk t179108(listed({listed({Value((-0.12)), Value(1.0)}), listed({Value(0.06), Value(1.03)}), listed({Value(0.18), Value(0.98)})})); t179108.next();) { const Value t179109 = listOf(t179108.now()); Value a2_75839 = element(t179109, 0.0); Value b_75840 = element(t179109, 1.0);
(void)({ const Value t179110 = p_75836; ({ const Value t179111[] = {Value((num(a2_75839) * num(h4_75837))), Value((num(b_75840) * num(h4_75837))), Value(function(w12307, "", 1, {h4_75837}, 2))}; invoke(t179110, NM(664), SITE(113502), t179111, uint32_t(3)); }); });
}
return undefined;
}
// plan 78666
Value w12308(const Call& c) { (void)c;     Value i_75842 = c[0]; Value wide4_75843 = c[1]; Value G22_75844 = c[2]; 
return made(SHAPE(1874), {Value(array()), Value(object()), add(get(G22_75844, NM(186), SITE(113503)), Value(0.2)), Value((num(get(G22_75844, NM(394), SITE(113504))) - 0.5)), add(get(G22_75844, NM(166), SITE(113505)), Value(0.9)), add(get(G22_75844, NM(166), SITE(113506)), Value(1.4)), add(get(G22_75844, NM(166), SITE(113507)), Value(0.02))});
}
// lampAt 80723
Value w12419(const Call& c) { Globals& G = *now_; (void)c;     Value e_76423 = c[0]; Value r4_76424 = c[1]; Value from4_76425 = c[2]; Value to2_76426 = c[3]; Value t180157 = c[4]; if (t180157.undef()) t180157 = Value(0.16); Value soft9_76427 = t180157; 
Value u_76428 = ({ const Value t180158[] = {Value(((num(({ const Value t180159[] = {from4_76425, to2_76426, r4_76424}; call(G.mix3_265, undefined, t180159, uint32_t(3)); })) - num(e_76423)) / num(soft9_76427)))}; call(G.clamp4_264, undefined, t180158, uint32_t(1)); });
return (less(u_76428, Value(0.0), 2) ? Value(0.0) : (less(u_76428, Value(1.0), 3) ? Value(1.0) : ({ const Value t180160[] = {u_76428}; call(G.S12_2591, undefined, t180160, uint32_t(1)); })));
}
// L5 81292
double f12453(double q2_76593, double T03_76587) { 
return ((T03_76587 + 1.0) + Jmin(5.0, Jmax(0.0, q2_76593)));
}
// brink 81372
Value w12461(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76642 = c[0]; Value z_76643 = c[1]; 
if (less(z_76643, Value(1500.0), 1)) {
return Value(0.0);
}
Value w_76644 = get(self, NM(4), SITE(114469)); Value RG_76645 = get(self, NM(646), SITE(114470)); Value c2_76646 = ({ const Value t180677 = w_76644; ({ const Value t180678[] = {X_76642}; invoke(t180677, NM(480), SITE(114471), t180678, uint32_t(1)); }); }); double left_76647 = (num(X_76642) - num(get(c2_76646, NM(486), SITE(114472)))); double right2_76648 = (num(get(c2_76646, NM(101), SITE(114473))) - num(X_76642)); bool own9_76649 = !!truthy(get(element(RG_76645, get(c2_76646, NM(199), SITE(114474))), NM(64), SITE(114475)));
if ((Jmin(left_76647, right2_76648) > 2400.0)) {
return Value((own9_76649 ? 10000.0 : 0.0));
}
bool l_76650 = (left_76647 < right2_76648); double d_76651 = (l_76650 ? left_76647 : right2_76648); Value o_76652 = ({ const Value t180679 = w_76644; ({ const Value t180680[] = {(l_76650 ? Value((num(get(c2_76646, NM(486), SITE(114476))) - 1.0)) : add(get(c2_76646, NM(101), SITE(114477)), Value(1.0)))}; invoke(t180679, NM(480), SITE(114478), t180680, uint32_t(1)); }); });
if ((!!truthy(get(element(RG_76645, get(o_76652, NM(199), SITE(114479))), NM(64), SITE(114480))) == own9_76649)) {
return Value((own9_76649 ? 10000.0 : 0.0));
}
double id_76653 = Jround(num((l_76650 ? get(c2_76646, NM(486), SITE(114481)) : get(c2_76646, NM(101), SITE(114482))))); Value sd_76654 = get(w_76644, NM(492), SITE(114483)); double e_76655 = ({ double t180687 = ({ double t180684 = (((own9_76649 ? d_76651 : (-d_76651)) - 46.0) - (26.0 * num(({ const Value t180681[] = {sd_76654, Value(1700.0), Value((id_76653 + (num(z_76643) / 60.0)))}; call(G.noise_269, undefined, t180681, uint32_t(3)); })))); (t180684 - ({ double t180683 = (num(z_76643) * 0.3); (t180683 * num(({ const Value t180682[] = {sd_76654, Value(1701.0), Value((id_76653 + (std::log(num(z_76643)) * 2.3)))}; call(G.noise_269, undefined, t180682, uint32_t(3)); }))); })); }); (t180687 - ({ double t180686 = Jmin(9.0, (num(z_76643) * 0.06)); (t180686 * num(({ const Value t180685[] = {sd_76654, Value(1702.0), Value((num(X_76642) / (3.0 + (num(z_76643) * 0.04))))}; call(G.noise_269, undefined, t180685, uint32_t(3)); }))); })); });
return Value(((e_76655 <= 0.0) ? 0.0 : ({ double t180689 = Jmax(500.0, (num(z_76643) * 1.6)); (t180689 * num(({ const Value t180688[] = {Value(e_76655), Value(0.0), Value((40.0 + (num(z_76643) * 0.1)))}; call(G.ease_267, undefined, t180688, uint32_t(3)); }))); })));
}
// shore 81386
Value w12463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76657 = c[0]; Value z_76658 = c[1]; Value h4_76659 = c[2]; 
Value w_76660 = get(self, NM(4), SITE(114486));
if ((({ Value t180692 = get(self, NM(1240), SITE(114487)); equal(t180692, ({ 0.0; undefined; })); }) || (std::fabs((num(X_76657) - num(get(self, NM(1240), SITE(114488))))) > 2000.0))) {
{
(void)({ const Value t180693 = X_76657; set(self, NM(1240), t180693, SITE(114489)); t180693; });
Value l_76661 = ({ const Value t180694 = w_76660; ({ const Value t180695[] = {Value((num(X_76657) - 5200.0)), add(X_76657, Value(5200.0)), TX(616)}; invoke(t180694, NM(100), SITE(114490), t180695, uint32_t(3)); }); });
(void)({ const Value t180698 = ({ const Value t180696 = l_76661; ({ const Value t180697[] = {Value(function(w12464, "", 1, {}, 2))}; invoke(t180696, NM(70), SITE(114491), t180697, uint32_t(1)); }); }); set(self, NM(1700), t180698, SITE(114492)); t180698; });
(void)({ const Value t180701 = ({ const Value t180699 = l_76661; ({ const Value t180700[] = {Value(function(w12465, "", 1, {}, 2))}; invoke(t180699, NM(70), SITE(114493), t180700, uint32_t(1)); }); }); set(self, NM(530), t180701, SITE(114494)); t180701; });
}
}
if (truthy(({ const bool t180702 = less(z_76658, Value(620.0), 0); !t180702 ? Value(t180702) : get(get(w_76660, NM(104), SITE(114495)), NM(1064), SITE(114496)); }))) {
for (Walk t180703(get(self, NM(1700), SITE(114497))); t180703.next();) { Value i_76664 = t180703.now();
{
double q2_76665 = (1.0 - num(({ const Value t180704[] = {Value(std::fabs((num(X_76657) - num(get(i_76664, NM(103), SITE(114498)))))), Value(330.0), Value(760.0)}; call(G.ease_267, undefined, t180704, uint32_t(3)); })));
if ((q2_76665 > 0.0)) {
(void)(h4_76659 = ({ const Value t180705[] = {h4_76659, Value(({ Value t180709 = h4_76659; Jmin(num(t180709), ({ double t180708 = (num(({ const Value t180706 = w_76660; ({ const Value t180707[] = {get(i_76664, NM(103), SITE(114499))}; invoke(t180706, NM(42), SITE(114500), t180707, uint32_t(1)); }); })) - 2.2); (t180708 - (num(z_76658) * 0.0155)); })); })), Value(q2_76665)}; call(G.mix3_265, undefined, t180705, uint32_t(3)); }));
}
}
}
}
return h4_76659;
}
// function 81767
Value w12507(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76947 = c[0]; 
return ({ const Value t181230[] = {s2_76947, Value(0.5)}; call(G.branches_2655, undefined, t181230, uint32_t(2)); });
}
// dodges 81893
Value w12522(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t181386 = G.fine__2686; !equal(t181386, ({ 0.0; undefined; })); })) {
return G.fine__2686;
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return (G.fine__2686 = Value(true));
}
{ try {
Value e_77007 = ({ const Value t181388 = global(NM(5), SITE(114908)); ({ const Value t181389[] = {TX(19)}; invoke(t181388, NM(41), SITE(114909), t181389, uint32_t(1)); }); });
(void)({ const double t181391 = ({ const double t181390 = 512.0; set(e_77007, NM(42), Value(t181390), SITE(114910)); t181390; }); set(e_77007, NM(29), Value(t181391), SITE(114911)); t181391; });
Value x_77008 = ({ const Value t181392 = e_77007; ({ const Value t181393[] = {TX(20)}; invoke(t181392, NM(43), SITE(114912), t181393, uint32_t(1)); }); }); Value g_77009 = ({ const Value t181394 = x_77008; ({ const Value t181395[] = {Value(0.0), Value(0.0), Value(512.0), Value(0.0)}; invoke(t181394, NM(301), SITE(114913), t181395, uint32_t(4)); }); });
(void)({ const Value t181396 = g_77009; ({ const Value t181397[] = {Value(0.0), TX(313)}; invoke(t181396, NM(45), SITE(114914), t181397, uint32_t(2)); }); });
(void)({ const Value t181398 = g_77009; ({ const Value t181399[] = {Value(0.5), TX(313)}; invoke(t181398, NM(45), SITE(114915), t181399, uint32_t(2)); }); });
(void)({ const Value t181400 = g_77009; ({ const Value t181401[] = {Value(0.5), TX(15)}; invoke(t181400, NM(45), SITE(114916), t181401, uint32_t(2)); }); });
(void)({ const Value t181402 = g_77009; ({ const Value t181403[] = {Value(1.0), TX(15)}; invoke(t181402, NM(45), SITE(114917), t181403, uint32_t(2)); }); });
(void)({ const Value t181404 = TX(12332); set(x_77008, NM(27), t181404, SITE(114918)); t181404; });
(void)({ const Value t181405 = x_77008; ({ const Value t181406[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t181405, NM(46), SITE(114919), t181406, uint32_t(4)); }); });
(void)({ const Value t181407 = TX(2066); set(x_77008, NM(517), t181407, SITE(114920)); t181407; });
(void)({ const Value t181408 = g_77009; set(x_77008, NM(27), t181408, SITE(114921)); t181408; });
(void)({ const Value t181409 = x_77008; ({ const Value t181410[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t181409, NM(46), SITE(114922), t181410, uint32_t(4)); }); });
Value a2_77010 = element(get(({ const Value t181411 = x_77008; ({ const Value t181412[] = {Value(100.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t181411, NM(242), SITE(114923), t181412, uint32_t(4)); }); }), NM(235), SITE(114924)), 0.0); Value b_77011 = element(get(({ const Value t181413 = x_77008; ({ const Value t181414[] = {Value(400.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t181413, NM(242), SITE(114925), t181414, uint32_t(4)); }); }), NM(235), SITE(114926)), 0.0);
(void)(G.fine__2686 = Value(((std::fabs((num(a2_77010) - 120.0)) < 5.0) && (std::fabs((num(b_77011) - 60.0)) < 3.0))));
(void)({ const double t181416 = ({ const double t181415 = 0.0; set(e_77007, NM(42), Value(t181415), SITE(114927)); t181415; }); set(e_77007, NM(29), Value(t181416), SITE(114928)); t181416; });
}
 catch (Thrown& t181387) { (void)t181387; 
(void)(G.fine__2686 = Value(false));
} }
return G.fine__2686;
}
// mat5 87637
Value f12593(Value q2_77597, Value a2_77598, Value css12_77592, Value mixc18_77593, Value K2_77590, Value z_77591, Value L5_77594, double dark5_77595) { if (missing(a2_77598)) a2_77598 = Value(1.0); 
return ({ const Value t183001[] = {({ const Value t183002[] = {({ const Value t183003 = K2_77590; ({ const Value t183004[] = {z_77591, ({ const Value t183005 = L5_77594; ({ const Value t183006[] = {q2_77597}; invoke(t183005, NM(193), SITE(115885), t183006, uint32_t(1)); }); })}; invoke(t183003, NM(372), SITE(115886), t183004, uint32_t(2)); }); }), get(L5_77594, NM(104), SITE(115887)), Value(dark5_77595)}; call(mixc18_77593, undefined, t183002, uint32_t(3)); }), a2_77598}; call(css12_77592, undefined, t183001, uint32_t(2)); });
}
Value w12593(const Call& c) { (void)c; const Value css12_77592 = c.fn->held_()[0]; const Value mixc18_77593 = c.fn->held_()[1]; const Value K2_77590 = c.fn->held_()[2]; const Value z_77591 = c.fn->held_()[3]; const Value L5_77594 = c.fn->held_()[4]; const double dark5_77595 = num(c.fn->held_()[5]); return Value(f12593(c[0], c[1], css12_77592, mixc18_77593, K2_77590, z_77591, L5_77594, dark5_77595)); }
// has 88176
Value w12677(const Call& c) { (void)c;     Value R6_77980 = c[0]; 
return get(R6_77980, NM(1985), SITE(116432));
}
// day3 89161
Value w12781(const Call& c) { (void)c;     Value e_78413 = c[0]; 
return Value(less(get(e_78413, NM(65), SITE(116994)), Value(0.6), 0));
}
// P24 89594
Value w12814(const Call& c) { (void)c;     Value t_78511 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_78511 : ({ const Value t184987[] = {t_78511}; construct(global(NM(274), SITE(117124)), t184987, uint32_t(1)); }));
}
// skull 90885
Value w12926(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79157 = c[0]; Value q2_79158 = c[1]; Value T6_79159 = c[2]; 
Value P15_79160 = ({ const Value t186839[] = {K2_79157, q2_79158, T6_79159}; call(G.at8_2863, undefined, t186839, uint32_t(3)); }); Value bone2_79161 = ({ const Value t186840 = K2_79157; ({ const Value t186841[] = {({ const Value t186842 = K2_79157; ({ const Value t186843[] = {({ const Value t186844 = get(K2_79157, NM(207), SITE(118239)); ({ const Value t186845[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t186844, NM(193), SITE(118240), t186845, uint32_t(1)); }); }), get(get(K2_79157, NM(207), SITE(118241)), NM(104), SITE(118242)), Value(0.08)}; invoke(t186842, NM(556), SITE(118243), t186843, uint32_t(3)); }); })}; invoke(t186840, NM(555), SITE(118244), t186841, uint32_t(1)); }); });
(void)({ const Value t186846 = T6_79159; ({ const Value t186847[] = {get(T6_79159, NM(7), SITE(118245)), get(T6_79159, NM(8), SITE(118246)), Value(0.8)}; invoke(t186846, NM(239), SITE(118247), t186847, uint32_t(3)); }); });
(void)({ const Value t186848 = P15_79160; ({ const Value t186849[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.42)), Value(0.16)}), listed({Value((-0.1)), Value(0.1)}), listed({Value(0.4), Value(0.14)}), listed({Value(0.52), Value(0.0)})}), ({ const Value t186850 = T6_79159; ({ const Value t186851[] = {listed({Value(150.0), Value(116.0), Value(86.0)})}; invoke(t186850, NM(204), SITE(118248), t186851, uint32_t(1)); }); })}; invoke(t186848, NM(562), SITE(118249), t186849, uint32_t(2)); }); });
(void)({ const Value t186852 = P15_79160; ({ const Value t186853[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), get(T6_79159, NM(190), SITE(118250)), Value(Jmax(2.6, (0.11 * num(get(T6_79159, NM(302), SITE(118251))))))}; invoke(t186852, NM(210), SITE(118252), t186853, uint32_t(3)); }); });
(void)({ const Value t186854 = P15_79160; ({ const Value t186855[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), bone2_79161, Value(Jmax(1.5, (0.075 * num(get(T6_79159, NM(302), SITE(118253))))))}; invoke(t186854, NM(210), SITE(118254), t186855, uint32_t(3)); }); });
(void)({ const Value t186856 = P15_79160; ({ const Value t186857[] = {listed({listed({Value((-0.22)), Value(0.48)}), listed({Value(0.08), Value(0.48)}), listed({Value(0.1), Value(0.34)}), listed({Value(0.02), Value(0.22)}), listed({Value(0.03), Value(0.06)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.17)), Value(0.06)}), listed({Value((-0.16)), Value(0.22)}), listed({Value((-0.24)), Value(0.34)})}), bone2_79161}; invoke(t186856, NM(562), SITE(118255), t186857, uint32_t(2)); }); });
(void)({ const Value t186858 = P15_79160; ({ const Value t186859[] = {Value((-0.15)), Value(0.34), Value(0.045), ({ const Value t186860 = K2_79157; ({ const Value t186861[] = {G.BLACK9_2820, Value(0.8)}; invoke(t186860, NM(555), SITE(118256), t186861, uint32_t(2)); }); })}; invoke(t186858, NM(349), SITE(118257), t186859, uint32_t(4)); }); });
(void)({ const Value t186862 = P15_79160; ({ const Value t186863[] = {Value(0.02), Value(0.34), Value(0.045), ({ const Value t186864 = K2_79157; ({ const Value t186865[] = {G.BLACK9_2820, Value(0.8)}; invoke(t186864, NM(555), SITE(118258), t186865, uint32_t(2)); }); })}; invoke(t186862, NM(349), SITE(118259), t186863, uint32_t(4)); }); });
if (less(({ const Value t186866 = T6_79159; ({ const Value t186867[] = {Value(3.0)}; invoke(t186866, NM(61), SITE(118260), t186867, uint32_t(1)); }); }), Value(0.5), 0)) {
for (Walk t186868(listed({listed({Value(0.7), Value(0.1)}), listed({Value(0.86), Value(0.16)})})); t186868.next();) { const Value t186869 = listOf(t186868.now()); Value a2_79162 = element(t186869, 0.0); Value b_79163 = element(t186869, 1.0);
{
(void)({ const Value t186870 = P15_79160; ({ const Value t186871[] = {a2_79162, b_79163, Value(0.1), ({ const Value t186872 = T6_79159; ({ const Value t186873[] = {listed({Value(103.0), Value(119.0), Value(79.0)})}; invoke(t186872, NM(204), SITE(118261), t186873, uint32_t(1)); }); }), Value(true)}; invoke(t186870, NM(349), SITE(118262), t186871, uint32_t(5)); }); });
(void)({ const Value t186874 = P15_79160; ({ const Value t186875[] = {a2_79162, add(b_79163, Value(0.1)), Value(0.05), ({ const Value t186876 = T6_79159; ({ const Value t186877[] = {listed({Value(226.0), Value(90.0), Value(130.0)})}; invoke(t186876, NM(204), SITE(118263), t186877, uint32_t(1)); }); })}; invoke(t186874, NM(349), SITE(118264), t186875, uint32_t(4)); }); });
}
}
}
return undefined;
}
// wagons 91144
Value w12964(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79377 = c[0]; Value q2_79378 = c[1]; Value T6_79379 = c[2]; 
{ double j_79380 = 0.0;
for (; (j_79380 < 3.0); (j_79380 = (j_79380 + 1.0))) {
{
Value X_79381 = ({ Value t187445 = ({ Value t187444 = get(q2_79378, NM(103), SITE(118649)); add(t187444, Value((j_79380 * 9.0))); }); add(t187445, Value((3.0 * std::sin((num(get(K2_79377, NM(502), SITE(118650))) * 0.01))))); }); const Value t187448 = listOf(({ const Value t187446 = T6_79379; ({ const Value t187447[] = {X_79381}; invoke(t187446, NM(81), SITE(118651), t187447, uint32_t(1)); }); })); Value x_79382 = element(t187448, 0.0); Value y_79383 = element(t187448, 1.0); Value P15_79384 = ({ const Value t187449[] = {K2_79377, x_79382, y_79383, get(T6_79379, NM(302), SITE(118652)), get(T6_79379, NM(190), SITE(118653))}; call(G.pen4_2825, undefined, t187449, uint32_t(5)); });
(void)({ const Value t187450 = P15_79384; ({ const Value t187451[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-2.1)), Value(1.7)}), listed({Value(1.9), Value(1.7)}), listed({Value(1.7), Value(0.9)})}), ({ const Value t187452 = T6_79379; ({ const Value t187453[] = {listed({Value(142.0), Value(100.0), Value(70.0)})}; invoke(t187452, NM(204), SITE(118654), t187453, uint32_t(1)); }); })}; invoke(t187450, NM(562), SITE(118655), t187451, uint32_t(2)); }); });
(void)({ const Value t187454 = P15_79384; ({ const Value t187455[] = {listed({listed({Value((-2.2)), Value(1.7)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.1)}), listed({Value(1.5), Value(3.4)}), listed({Value(2.2), Value(3.0)}), listed({Value(2.0), Value(1.7)})}), ({ const Value t187456 = T6_79379; ({ const Value t187457[] = {listed({Value(224.0), Value(214.0), Value(192.0)})}; invoke(t187456, NM(204), SITE(118656), t187457, uint32_t(1)); }); })}; invoke(t187454, NM(562), SITE(118657), t187455, uint32_t(2)); }); });
(void)({ const Value t187458 = P15_79384; ({ const Value t187459[] = {listed({listed({listed({Value((-0.8)), Value(1.7)}), listed({Value((-0.9)), Value(3.2)})}), listed({listed({Value(0.6), Value(1.7)}), listed({Value(0.6), Value(3.2)})})}), ({ const Value t187460 = K2_79377; ({ const Value t187461[] = {G.BLACK9_2820, Value(0.25)}; invoke(t187460, NM(555), SITE(118658), t187461, uint32_t(2)); }); }), Value(0.8)}; invoke(t187458, NM(210), SITE(118659), t187459, uint32_t(3)); }); });
for (Walk t187462(listed({Value((-1.3)), Value(1.2)})); t187462.next();) { Value a2_79385 = t187462.now();
{
(void)({ const Value t187463 = P15_79384; ({ const Value t187464[] = {a2_79385, Value(0.6), Value(0.6), null, Value(true)}; invoke(t187463, NM(349), SITE(118660), t187464, uint32_t(5)); }); });
(void)({ const Value t187465 = P15_79384; ({ const Value t187466[] = {({ const Value t187467 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t187468[] = {Value(function(w12965, "", 1, {a2_79385}, 2))}; invoke(t187467, NM(16), SITE(118661), t187468, uint32_t(1)); }); }), get(T6_79379, NM(190), SITE(118662)), Value(0.7)}; invoke(t187465, NM(210), SITE(118663), t187466, uint32_t(3)); }); });
}
}
(void)({ const Value t187469 = K2_79377; ({ const Value t187470[] = {TX(1431), add(X_79381, Value(3.9)), get(q2_79378, NM(493), SITE(118664)), made(SHAPE(1927), {Value(1.0), Value((truthy(j_79380) ? 1.0 : 0.0)), TX(12535), TX(1022), ({ Value t187471 = get(K2_79377, NM(502), SITE(118665)); add(t187471, Value(j_79380)); })})}; invoke(t187469, NM(1152), SITE(118666), t187470, uint32_t(4)); }); });
(void)({ const Value t187472 = P15_79384; ({ const Value t187473[] = {listed({listed({listed({Value(1.7), Value(0.85)}), listed({Value(3.3), Value(0.9)}), listed({Value(4.5), Value(1.05)})})}), ({ const Value t187474 = T6_79379; ({ const Value t187475[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; invoke(t187474, NM(204), SITE(118667), t187475, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(T6_79379, NM(302), SITE(118668))))))}; invoke(t187472, NM(210), SITE(118669), t187473, uint32_t(3)); }); });
}
} }
(void)({ const Value t187476 = K2_79377; ({ const Value t187477[] = {Value((num(get(q2_79378, NM(103), SITE(118670))) - 4.0)), Value((num(get(q2_79378, NM(493), SITE(118671))) - 1.0)), ({ Obj* t187478 = object(2); copyInto(t187478, ({ const Value t187479[] = {K2_79377, Value(Jmod(num(get(q2_79378, NM(495), SITE(118672))), 50.0))}; call(G.cowboy_2866, undefined, t187479, uint32_t(2)); })); t187478->put(NM(361), TX(1413)); Value{t187478}; })}; invoke(t187476, NM(505), SITE(118673), t187477, uint32_t(3)); }); });
return undefined;
}
// function 91450
Value w12991(const Call& c) { Globals& G = *now_; (void)c;   const Value near__79484 = c.fn->held_()[0]; const Value far_2_79485 = c.fn->held_()[1]; const Value w_79486 = c.fn->held_()[2];  Value X_79487 = c[0]; Value z_79488 = c[1]; Value base11_79489 = c[2]; Value k_79490 = c[3]; Value sd_79491 = c[4]; 
Value top3_79492 = (less(z_79488, Value(9000.0), 0) ? near__79484 : (less(z_79488, Value(20000.0), 0) ? far_2_79485 : Value((num(far_2_79485) * 1.6)))); double u_79493 = ({ double t187740 = (num(w_79486) * 0.34); (t187740 + (num(z_79488) * 0.06)); }); double a2_79494 = (1.0 - std::fabs(num(({ const Value t187741[] = {sd_79491, add(k_79490, Value(100.0)), Value((num(X_79487) / u_79493))}; call(G.noise_269, undefined, t187741, uint32_t(3)); })))); double b_79495 = (1.0 - std::fabs(num(({ const Value t187742[] = {sd_79491, add(k_79490, Value(120.0)), Value((num(X_79487) / (u_79493 * 0.36)))}; call(G.noise_269, undefined, t187742, uint32_t(3)); })))); double d_79496 = (1.0 - std::fabs(num(({ const Value t187743[] = {sd_79491, add(k_79490, Value(140.0)), Value((num(X_79487) / (u_79493 * 0.13)))}; call(G.noise_269, undefined, t187743, uint32_t(3)); })))); Value on14_79497 = ({ const Value t187744[] = {({ const Value t187745[] = {sd_79491, add(k_79490, Value(160.0)), Value((num(X_79487) / (num(w_79486) * 1.4)))}; call(G.noise_269, undefined, t187745, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_267, undefined, t187744, uint32_t(3)); });
return add(base11_79489, Value(((num(top3_79492) * num(on14_79497)) * (((0.16 + (0.58 * Jpow(a2_79494, 3.0))) + (((0.3 * b_79495) * b_79495) * a2_79494)) + ((0.13 * d_79496) * b_79495)))));
}
// function 93518
Value w13135(const Call& c) { (void)c;   const double x_80025 = num(c.fn->held_()[0]); const double d_80024 = num(c.fn->held_()[1]);  const Value t188572 = listOf(c[0]); Value a2_80033 = element(t188572, 0.0); Value b_80034 = element(t188572, 1.0); 
return listed({Value((x_80025 + (num(a2_80033) * d_80024))), Value((num(b_80034) - 0.4))});
}
// car2 94966
Value w13282(const Call& c) { (void)c;     Value P15_80958 = c[0]; Value a2_80959 = c[1]; Value len3_80960 = c[2]; Value q2_80961 = c[3]; Value t191123 = c[4]; if (t191123.undef()) t191123 = Value(1.45); Value top3_80962 = t191123; Value t191124 = c[5]; if (t191124.undef()) t191124 = Value(object()); Value o_80963 = t191124; 
(void)({ const Value t191125 = P15_80958; ({ const Value t191126[] = {listed({listed({Value((num(a2_80959) - (num(len3_80960) / 2.0))), Value(0.35)}), listed({Value((num(a2_80959) - (num(len3_80960) / 2.0))), Value(0.85)}), listed({Value(((num(a2_80959) - (num(len3_80960) / 2.0)) + 0.35)), Value(1.0)}), listed({Value((num(a2_80959) - (num(len3_80960) * 0.33))), Value(1.02)}), listed({Value((num(a2_80959) - (num(len3_80960) * 0.24))), top3_80962}), listed({add(a2_80959, Value((num(len3_80960) * num(({ const Value t191127 = get(o_80963, NM(282), SITE(120846)); truthy(t191127) ? t191127 : Value(0.16); }))))), top3_80962}), listed({add(a2_80959, Value((num(len3_80960) * num(add(({ const Value t191128 = get(o_80963, NM(282), SITE(120847)); truthy(t191128) ? t191128 : Value(0.16); }), Value(0.09)))))), Value(1.0)}), listed({Value((num(add(a2_80959, Value((num(len3_80960) / 2.0)))) - 0.3)), Value(0.9)}), listed({add(a2_80959, Value((num(len3_80960) / 2.0))), Value(0.7)}), listed({add(a2_80959, Value((num(len3_80960) / 2.0))), Value(0.35)})}), q2_80961}; invoke(t191125, NM(562), SITE(120848), t191126, uint32_t(2)); }); });
(void)({ const Value t191129 = P15_80958; ({ const Value t191130[] = {listed({listed({Value((num(a2_80959) - (num(len3_80960) * 0.3))), Value(1.02)}), listed({Value((num(a2_80959) - (num(len3_80960) * 0.225))), Value((num(top3_80962) - 0.1))}), listed({add(a2_80959, Value((num(len3_80960) * (num(({ const Value t191131 = get(o_80963, NM(282), SITE(120849)); truthy(t191131) ? t191131 : Value(0.16); })) - 0.01)))), Value((num(top3_80962) - 0.1))}), listed({add(a2_80959, Value((num(len3_80960) * num(add(({ const Value t191132 = get(o_80963, NM(282), SITE(120850)); truthy(t191132) ? t191132 : Value(0.16); }), Value(0.065)))))), Value(1.02)})}), listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t191129, NM(562), SITE(120851), t191130, uint32_t(2)); }); });
for (Walk t191133(listed({Value((((-num(len3_80960)) / 2.0) + 0.85)), Value(((num(len3_80960) / 2.0) - 0.95))})); t191133.next();) { Value b_80964 = t191133.now();
{
(void)({ const Value t191134 = P15_80958; ({ const Value t191135[] = {add(a2_80959, b_80964), Value(0.33), Value(0.33), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t191134, NM(349), SITE(120852), t191135, uint32_t(4)); }); });
(void)({ const Value t191136 = P15_80958; ({ const Value t191137[] = {add(a2_80959, b_80964), Value(0.33), Value(0.16), listed({Value(176.0), Value(178.0), Value(178.0)}), Value(false)}; invoke(t191136, NM(349), SITE(120853), t191137, uint32_t(5)); }); });
}
}
(void)({ const Value t191138 = P15_80958; ({ const Value t191139[] = {add(a2_80959, Value((num(len3_80960) / 2.0))), Value(0.68), Value(1.6), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t191138, NM(133), SITE(120854), t191139, uint32_t(4)); }); });
(void)({ const Value t191140 = P15_80958; ({ const Value t191141[] = {Value((num(a2_80959) - (num(len3_80960) / 2.0))), Value(0.74), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t191140, NM(133), SITE(120855), t191141, uint32_t(4)); }); });
return undefined;
}
// sheepdrive 95612
Value w13352(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81342 = c[0]; Value q2_81343 = c[1]; Value T6_81344 = c[2]; 
Value g_81345 = ({ const Value t192099[] = {K2_81342, Value(90.0), Value(1.0), Value((num(({ const Value t192100 = T6_81344; ({ const Value t192101[] = {Value(1.0)}; invoke(t192100, NM(61), SITE(121459), t192101, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t192099, uint32_t(4)); }); Value d_81346 = ({ const Value t192102 = get(g_81345, NM(370), SITE(121460)); truthy(t192102) ? t192102 : Value(1.0); });
{ double e_81347 = 0.0;
for (; (e_81347 < 16.0); (e_81347 = (e_81347 + 1.0))) {
(void)({ const Value t192104 = K2_81342; ({ const Value t192105[] = {TX(1685), Value(({ Value t192109 = ({ Value t192106 = get(q2_81343, NM(103), SITE(121461)); add(t192106, get(g_81345, NM(7), SITE(121462))); }); (num(t192109) - (num(d_81346) * ({ double t192108 = (e_81347 * 1.15); (t192108 + (num(({ const Value t192107[] = {get(q2_81343, NM(495), SITE(121463)), Value(e_81347)}; call(G.hash_268, undefined, t192107, uint32_t(2)); })) * 0.8)); }))); })), ({ Value t192111 = get(q2_81343, NM(493), SITE(121464)); add(t192111, Value((num(({ const Value t192110[] = {get(q2_81343, NM(495), SITE(121465)), Value(e_81347), Value(2.0)}; call(G.hash_268, undefined, t192110, uint32_t(3)); })) * 2.4))); }), made(SHAPE(514), {d_81346, Value(({ double t192112 = (num(get(K2_81342, NM(502), SITE(121466))) * 4.0); (t192112 + (e_81347 * 1.7)); })), (truthy(Jmod(e_81347, 9.0)) ? TX(12925) : TX(1084)), TX(12926)})}; invoke(t192104, NM(1152), SITE(121467), t192105, uint32_t(4)); }); });
} }
(void)({ const Value t192113 = K2_81342; ({ const Value t192114[] = {TX(966), Value(({ Value t192116 = ({ Value t192115 = get(q2_81343, NM(103), SITE(121468)); add(t192115, get(g_81345, NM(7), SITE(121469))); }); (num(t192116) - (num(d_81346) * 20.6)); })), get(q2_81343, NM(493), SITE(121470)), made(SHAPE(514), {d_81346, Value((num(get(K2_81342, NM(502), SITE(121471))) * 7.0)), TX(12927), TX(12919)})}; invoke(t192113, NM(1152), SITE(121472), t192114, uint32_t(4)); }); });
(void)f2929(K2_81342, q2_81343, ({ Value t192117 = get(g_81345, NM(7), SITE(121473)); (num(t192117) - (num(d_81346) * 23.6)); }), d_81346, 1.0, T6_81344, MISSING);
return undefined;
}
// parachutes 95749
Value w13371(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81424 = c[0]; Value q2_81425 = c[1]; Value T6_81426 = c[2]; 
Value P15_81427 = f477(K2_81424, T6_81426, undefined);
{ double e_81428 = 0.0;
for (; (e_81428 < 5.0); (e_81428 = (e_81428 + 1.0))) {
{
const Value t192285 = listOf(({ Value t192284 = get(K2_81424, NM(502), SITE(121564)); f418(t192284, Value(0.018), Value(e_81428), Value(43.0)); })); Value u_81429 = element(t192285, 0.0); Value r4_81430 = element(t192285, 1.0); double al_81431 = ({ Value t192288 = ({ const Value t192286[] = {u_81429, Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t192286, uint32_t(3)); }); (num(t192288) * (1.0 - num(({ const Value t192287[] = {u_81429, Value(0.92), Value(1.0)}; call(G.ease_267, undefined, t192287, uint32_t(3)); })))); }); double a2_81432 = ({ double t192292 = ({ double t192290 = ((-44.0) + (82.0 * num(({ const Value t192289[] = {Value(1.0)}; call(r4_81430, undefined, t192289, uint32_t(1)); })))); (t192290 + (14.0 * num(u_81429))); }); (t192292 + (2.0 * std::sin(({ double t192291 = (num(get(K2_81424, NM(502), SITE(121565))) * 0.4); (t192291 + e_81428); })))); }); double b_81433 = (78.0 * (1.0 - num(u_81429)));
if ((al_81431 < 0.02)) {
continue;
}
(void)({ const Value t192293 = get(K2_81424, NM(186), SITE(121566)); const Value t192295 = get(t192293, NM(30), SITE(121567)); const double t192296 = (num(t192295) * al_81431); set(t192293, NM(30), Value(t192296), SITE(121568)); t192296; });
(void)({ const Value t192297 = P15_81427; ({ const Value t192298[] = {listed({listed({Value((a2_81432 - 3.4)), Value((b_81433 + 5.0))}), listed({Value((a2_81432 - 2.6)), Value((b_81433 + 6.8))}), listed({Value(a2_81432), Value((b_81433 + 7.6))}), listed({Value((a2_81432 + 2.6)), Value((b_81433 + 6.8))}), listed({Value((a2_81432 + 3.4)), Value((b_81433 + 5.0))}), listed({Value((a2_81432 + 1.6)), Value((b_81433 + 5.5))}), listed({Value(a2_81432), Value((b_81433 + 5.1))}), listed({Value((a2_81432 - 1.6)), Value((b_81433 + 5.5))})}), listed({Value(150.0), Value(158.0), Value(128.0)})}; invoke(t192297, NM(562), SITE(121569), t192298, uint32_t(2)); }); });
(void)({ const Value t192299 = P15_81427; ({ const Value t192300[] = {listed({listed({listed({Value((a2_81432 - 3.4)), Value((b_81433 + 5.0))}), listed({Value(a2_81432), Value((b_81433 + 1.5))})}), listed({listed({Value((a2_81432 + 3.4)), Value((b_81433 + 5.0))}), listed({Value(a2_81432), Value((b_81433 + 1.5))})}), listed({listed({Value(a2_81432), Value((b_81433 + 5.1))}), listed({Value(a2_81432), Value((b_81433 + 1.5))})})}), get(P15_81427, NM(190), SITE(121570)), Value(0.6)}; invoke(t192299, NM(210), SITE(121571), t192300, uint32_t(3)); }); });
(void)({ const Value t192301 = P15_81427; ({ const Value t192302[] = {listed({listed({listed({Value(a2_81432), Value(b_81433)}), listed({Value(a2_81432), Value((b_81433 + 1.5))})})}), listed({Value(80.0), Value(84.0), Value(66.0)}), Value(Jmax(1.6, (0.4 * num(get(T6_81426, NM(302), SITE(121572))))))}; invoke(t192301, NM(210), SITE(121573), t192302, uint32_t(3)); }); });
(void)({ const Value t192303 = get(K2_81424, NM(186), SITE(121574)); const Value t192305 = get(t192303, NM(30), SITE(121575)); const double t192306 = (num(t192305) / al_81431); set(t192303, NM(30), Value(t192306), SITE(121576)); t192306; });
}
} }
return undefined;
}
// blowntire 96095
Value w13409(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81652 = c[0]; Value q2_81653 = c[1]; Value T6_81654 = c[2]; 
Value P15_81655 = f477(K2_81652, T6_81654, undefined);
(void)({ const Value t192889[] = {K2_81652, q2_81653, Value(0.0), TX(139), Value(4.6), ({ Value t192890 = G.PAINT2_3008; element(t192890, Jmod(std::fabs(num(get(q2_81653, NM(495), SITE(121949)))), 7.0)); })}; call(G.lying2_3009, undefined, t192889, uint32_t(6)); });
(void)({ const Value t192891 = P15_81655; ({ const Value t192892[] = {Value((-3.4)), Value(0.34), Value(0.34), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t192891, NM(349), SITE(121950), t192892, uint32_t(4)); }); });
(void)({ const Value t192893 = P15_81655; ({ const Value t192894[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.7), Value(0.6)}), listed({Value(4.0), Value(0.0)}), listed({Value(3.4), Value(0.0)})})}), listed({Value(214.0), Value(60.0), Value(46.0)}), Value(1.6)}; invoke(t192893, NM(210), SITE(121951), t192894, uint32_t(3)); }); });
(void)({ const Value t192895[] = {K2_81652, q2_81653, Value((-2.6)), made(SHAPE(56), {TX(1076), Value(1.0)})}; call(G.one7_3004, undefined, t192895, uint32_t(4)); });
(void)({ const Value t192896[] = {K2_81652, q2_81653, Value(5.2), made(SHAPE(56), {TX(498), Value((-1.0))}), Value(1.0)}; call(G.one7_3004, undefined, t192896, uint32_t(5)); });
return undefined;
}
// day10 97674
Value w13558(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82419 = c[0]; Value s2_82420 = c[1]; Value t194470 = c[2]; if (t194470.undef()) t194470 = Value((-0.6)); Value c2_82421 = t194470; 
return Value((1.0 - num(({ const Value t194471 = get(K2_82419, NM(207), SITE(122786)); ({ const Value t194472[] = {({ const Value t194473[] = {s2_82420, Value(771.0)}; call(G.hash_268, undefined, t194473, uint32_t(2)); }), add(c2_82421, Value(1.3)), Value((num(c2_82421) - 1.7)), Value(1.0)}; invoke(t194471, NM(220), SITE(122787), t194472, uint32_t(4)); }); }))));
}
// shirtOf 97946
Value w13576(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82516 = c[0]; Value i_82517 = c[1]; 
return ({ Value t194620 = G.CLOTH4_3099; element(t194620, double(i32((num(({ const Value t194619[] = {i_82517, Value(501.0)}; call(G.hash_268, undefined, t194619, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
}
// church 98895
Value w13724(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83236 = c[0]; Value i_83237 = c[1]; Value T6_83238 = c[2]; 
if (!truthy(({ const Value t196570[] = {K2_83236, i_83237, Value((-18.0)), Value(18.0)}; call(G.wide2_3118, undefined, t196570, uint32_t(4)); }))) {
return undefined;
}
Value w_83239 = ({ const Value t196571 = T6_83238; ({ const Value t196572[] = {listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t196571, NM(559), SITE(124128), t196572, uint32_t(1)); }); }); Value roof6_83240 = ({ const Value t196573 = T6_83238; ({ const Value t196574[] = {listed({Value(112.0), Value(84.0), Value(74.0)})}; invoke(t196573, NM(559), SITE(124129), t196574, uint32_t(1)); }); }); Value P15_83241 = ({ const Value t196575[] = {K2_83236, i_83237, T6_83238}; call(G.at9_3117, undefined, t196575, uint32_t(3)); }); Value lit8_83242 = ({ const Value t196576[] = {K2_83236, get(i_83237, NM(492), SITE(124130))}; call(G.inside6_3116, undefined, t196576, uint32_t(2)); });
(void)({ const Value t196577 = P15_83241; ({ const Value t196578[] = {Value((-8.0)), Value(0.0), Value(13.0), Value(4.6), w_83239}; invoke(t196577, NM(476), SITE(124131), t196578, uint32_t(5)); }); });
(void)({ const Value t196579 = P15_83241; ({ const Value t196580[] = {listed({listed({Value((-8.5)), Value(4.5)}), listed({Value((-7.4)), Value(8.0)}), listed({Value(4.6), Value(8.0)}), listed({Value(5.4), Value(4.5)})}), roof6_83240}; invoke(t196579, NM(562), SITE(124132), t196580, uint32_t(2)); }); });
for (Walk t196581(listed({Value((-6.6)), Value((-3.8)), Value((-1.0)), Value(1.8)})); t196581.next();) { Value x_83243 = t196581.now();
(void)({ const Value t196582 = P15_83241; ({ const Value t196583[] = {listed({listed({x_83243, Value(1.3)}), listed({x_83243, Value(3.0)}), listed({add(x_83243, Value(0.5)), Value(3.7)}), listed({add(x_83243, Value(1.0)), Value(3.0)}), listed({add(x_83243, Value(1.0)), Value(1.3)})}), ({ const Value t196584 = T6_83238; ({ const Value t196585[] = {listed({Value(72.0), Value(96.0), Value(110.0)})}; invoke(t196584, NM(559), SITE(124133), t196585, uint32_t(1)); }); })}; invoke(t196582, NM(562), SITE(124134), t196583, uint32_t(2)); }); });
if (less(lit8_83242, Value(0.02), 1)) { (void)({ const Value t196586 = P15_83241; ({ const Value t196587[] = {listed({listed({x_83243, Value(1.3)}), listed({x_83243, Value(3.0)}), listed({add(x_83243, Value(0.5)), Value(3.7)}), listed({add(x_83243, Value(1.0)), Value(3.0)}), listed({add(x_83243, Value(1.0)), Value(1.3)})}), ({ const Value t196588 = K2_83236; ({ const Value t196589[] = {G.WARM13_3086, Value((0.8 * num(lit8_83242)))}; invoke(t196588, NM(555), SITE(124135), t196589, uint32_t(2)); }); }), Value(false)}; invoke(t196586, NM(562), SITE(124136), t196587, uint32_t(3)); }); });
 }
}
(void)({ const Value t196590 = P15_83241; ({ const Value t196591[] = {Value(4.6), Value(0.0), Value(3.8), Value(9.6), w_83239}; invoke(t196590, NM(476), SITE(124137), t196591, uint32_t(5)); }); });
(void)({ const Value t196592 = P15_83241; ({ const Value t196593[] = {listed({listed({Value(4.2), Value(9.5)}), listed({Value(6.5), Value(14.6)}), listed({Value(8.8), Value(9.5)})}), roof6_83240}; invoke(t196592, NM(562), SITE(124138), t196593, uint32_t(2)); }); });
(void)({ const Value t196594 = P15_83241; ({ const Value t196595[] = {listed({listed({listed({Value(6.5), Value(14.6)}), listed({Value(6.5), Value(16.2)})}), listed({listed({Value(6.0), Value(15.6)}), listed({Value(7.0), Value(15.6)})})}), get(T6_83238, NM(49), SITE(124139)), Value(1.0)}; invoke(t196594, NM(210), SITE(124140), t196595, uint32_t(3)); }); });
(void)({ const Value t196596 = P15_83241; ({ const Value t196597[] = {Value(5.7), Value(0.0), Value(1.6), Value(2.6), ({ const Value t196598 = T6_83238; ({ const Value t196599[] = {listed({Value(110.0), Value(74.0), Value(54.0)})}; invoke(t196598, NM(559), SITE(124141), t196599, uint32_t(1)); }); })}; invoke(t196596, NM(476), SITE(124142), t196597, uint32_t(5)); }); });
(void)({ const Value t196600 = P15_83241; ({ const Value t196601[] = {listed({listed({Value(5.9), Value(6.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.5), Value(8.5)}), listed({Value(7.1), Value(7.8)}), listed({Value(7.1), Value(6.4)})}), ({ const Value t196602 = T6_83238; ({ const Value t196603[] = {listed({Value(64.0), Value(62.0), Value(62.0)})}; invoke(t196602, NM(559), SITE(124143), t196603, uint32_t(1)); }); })}; invoke(t196600, NM(562), SITE(124144), t196601, uint32_t(2)); }); });
(void)({ double t196604 = (num(get(i_83237, NM(103), SITE(124145))) - 12.0); Value t196605 = add(get(i_83237, NM(493), SITE(124146)), Value(2.0)); Value t196606 = get(i_83237, NM(492), SITE(124147)); f2980(K2_83236, TX(13083), Value(t196604), t196605, Value(14.0), t196606, get(T6_83238, NM(559), SITE(124148)), undefined, undefined); });
(void)({ const Value t196607[] = {K2_83236, ({ const Value t196608[] = {K2_83236, get(i_83237, NM(492), SITE(124149)), Value(0.8)}; call(G.day10_3080, undefined, t196608, uint32_t(3)); }), Value(function(w13725, "", 0, {K2_83236, i_83237}, 2))}; call(G.show_3082, undefined, t196607, uint32_t(3)); });
return undefined;
}
// function 100383
Value w13868(const Call& c) { Globals& G = *now_; (void)c;   const Value l_83864 = c.fn->held_()[0];  Value K2_83865 = c[0]; Value q2_83866 = c[1]; Value T6_83867 = c[2]; 
double n3_83868 = (1.0 + double(i32(({ Value t198566 = ({ const Value t198564 = T6_83867; ({ const Value t198565[] = {Value(1.0)}; invoke(t198564, NM(61), SITE(125408), t198565, uint32_t(1)); }); }); (num(t198566) * (less(lengthOf(l_83864, SITE(125409)), Value(1.0), 1) ? 2.99 : 1.99)); })) | i32(0.0))); double k_83869 = double(i32(({ Value t198569 = ({ const Value t198567 = T6_83867; ({ const Value t198568[] = {Value(2.0)}; invoke(t198567, NM(61), SITE(125410), t198568, uint32_t(1)); }); }); (num(t198569) * num(lengthOf(l_83864, SITE(125411)))); })) | i32(0.0));
{ double e_83870 = 0.0;
for (; (e_83870 < n3_83868); (e_83870 = (e_83870 + 1.0))) {
(void)({ const Value t198571 = G.draw3_3155; const Value t198572 = element(t198571, element(l_83864, ({ double t198573 = (k_83869 + e_83870); Jmod(t198573, num(lengthOf(l_83864, SITE(125412)))); }))); ({ const Value t198574[] = {({ Value t198577 = ({ Value t198575 = get(q2_83866, NM(103), SITE(125413)); add(t198575, Value(((e_83870 - ((n3_83868 - 1.0) / 2.0)) * 5.6))); }); Value t198578 = get(q2_83866, NM(493), SITE(125414)); double t198579 = double(i32(({ double t198576 = (num(get(q2_83866, NM(495), SITE(125415))) * 5.0); (t198576 + (e_83870 * 3.0)); })) & i32(65535.0)); f3035(K2_83865, t198577, t198578, t198579, made(SHAPE(2074), {Value((-1.0))})); })}; call(t198572, t198571, t198574, uint32_t(1)); }); });
} }
return undefined;
}
// function 100515
Value w13879(const Call& c) { (void)c;   const Value K2_83905 = c.fn->held_()[0];  Value q2_83906 = c[0]; 
return ({ const Value t198692 = K2_83905; ({ const Value t198693[] = {({ const Value t198694 = K2_83905; ({ const Value t198695[] = {({ const Value t198696 = get(K2_83905, NM(207), SITE(125490)); ({ const Value t198697[] = {q2_83906}; invoke(t198696, NM(193), SITE(125491), t198697, uint32_t(1)); }); }), get(get(K2_83905, NM(207), SITE(125492)), NM(104), SITE(125493)), Value(0.14)}; invoke(t198694, NM(556), SITE(125494), t198695, uint32_t(3)); }); })}; invoke(t198692, NM(555), SITE(125495), t198693, uint32_t(1)); }); });
}
// put7 100846
Value f13926(double n3_84202, double w_84203, double y_84204, double rx_84205, double ry_84206, double k_84207, Value m3_84200, Value s2_84199) { Globals& G = *now_; 
{ double i_84208 = 0.0;
for (; (i_84208 < n3_84202); (i_84208 = (i_84208 + 1.0))) {
{
double u_84209 = ((n3_84202 > 1.0) ? (((i_84208 / (n3_84202 - 1.0)) * 2.0) - 1.0) : 0.0);
(void)({ const Value t199154 = m3_84200; ({ const Value t199155[] = {({ const Value t199156[] = {Value((({ double t199157 = (num(s2_84199) * 17.0); (t199157 + i_84208); }) + k_84207)), Value(((u_84209 * w_84203) + (0.06 * (num(({ const Value t199158[] = {s2_84199, Value(i_84208), Value(k_84207)}; call(G.hash_268, undefined, t199158, uint32_t(3)); })) - 0.5)))), Value((y_84204 + ((0.1 * (num(({ const Value t199159[] = {s2_84199, Value(i_84208), Value((k_84207 + 1.0))}; call(G.hash_268, undefined, t199159, uint32_t(3)); })) - 0.5)) * (truthy(k_84207) ? 1.0 : 0.4)))), Value((rx_84205 * (0.85 + (0.3 * num(({ const Value t199160[] = {s2_84199, Value(i_84208), Value((k_84207 + 2.0))}; call(G.hash_268, undefined, t199160, uint32_t(3)); })))))), Value(ry_84206), Value(13.0), Value(0.3)}; call(G.blob2_3187, undefined, t199156, uint32_t(7)); })}; invoke(t199154, NM(2), SITE(125676), t199155, uint32_t(1)); }); });
}
} }
return undefined;
}
// planters 102573
Value w14038(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85037 = c[0]; Value q2_85038 = c[1]; Value T6_85039 = c[2]; 
Value k_85040 = element(f3073(({ const Value t201589[] = {K2_85037}; call(G.dayOf_3172, undefined, t201589, uint32_t(1)); }), undefined), 0.0); bool gold2_85041 = (equal(k_85040, TX(2180)) || equal(k_85040, TX(2181))); double n3_85042 = (4.0 + double(i32((num(({ const Value t201590 = T6_85039; ({ const Value t201591[] = {Value(1.0)}; invoke(t201590, NM(61), SITE(127245), t201591, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_85043 = 0.0;
for (; (j_85043 < n3_85042); (j_85043 = (j_85043 + 1.0))) {
{
Value X_85044 = ({ Value t201596 = ({ Value t201593 = get(q2_85038, NM(103), SITE(127246)); add(t201593, Value(((j_85043 - (n3_85042 / 2.0)) * 2.4))); }); add(t201596, Value((0.5 * num(({ const Value t201594 = T6_85039; ({ const Value t201595[] = {Value((3.0 + j_85043))}; invoke(t201594, NM(61), SITE(127247), t201595, uint32_t(1)); }); }))))); }); bool up6_85045 = (std::sin(({ double t201597 = (num(get(K2_85037, NM(502), SITE(127248))) * 0.21); (t201597 + (j_85043 * 1.9)); })) > 0.82);
(void)({ const Value t201598[] = {K2_85037, X_85044, ({ Value t201599 = get(q2_85038, NM(493), SITE(127249)); add(t201599, Value(double(i32(j_85043) & i32(1.0)))); }), Value(({ double t201600 = (num(get(q2_85038, NM(495), SITE(127250))) * 3.0); (t201600 + j_85043); })), made(SHAPE(1954), {(up6_85045 ? TX(500) : TX(1076)), Value((truthy(Jmod(j_85043, 3.0)) ? 1.0 : (-1.0))), Value(0.97)})}; call(G.farmer_3227, undefined, t201598, uint32_t(5)); });
const Value t201602 = listOf(({ const Value t201601[] = {K2_85037, add(X_85044, Value(0.9)), get(q2_85038, NM(493), SITE(127251))}; call(G.foot4_3225, undefined, t201601, uint32_t(3)); })); Value x_85046 = element(t201602, 0.0); Value y_85047 = element(t201602, 1.0); Value m3_85048 = element(t201602, 2.0); Value P15_85049 = ({ const Value t201603[] = {K2_85037, x_85046, y_85047, m3_85048, get(T6_85039, NM(190), SITE(127252))}; call(G.pen5_3174, undefined, t201603, uint32_t(5)); });
if ((less(m3_85048, Value(3.0), 1) && (Jmod(j_85043, 2.0) == 0.0))) {
(void)({ const Value t201604 = P15_85049; ({ const Value t201605[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value((-0.04)), Value(0.3)}), listed({Value((-0.24)), Value(0.56)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.24), Value(0.56)}), listed({Value(0.06), Value(0.3)}), listed({Value(0.16), Value(0.0)})}), ({ const Value t201606 = T6_85039; ({ const Value t201607[] = {(gold2_85041 ? listed({Value(208.0), Value(172.0), Value(84.0)}) : listed({Value(133.0), Value(158.0), Value(93.0)}))}; invoke(t201606, NM(204), SITE(127253), t201607, uint32_t(1)); }); })}; invoke(t201604, NM(562), SITE(127254), t201605, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// fallen 102728
Value w14051(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85165 = c[0]; Value q2_85166 = c[1]; Value T6_85167 = c[2]; 
Value P15_85168 = ({ const Value t201921[] = {K2_85165, get(T6_85167, NM(7), SITE(127501)), get(T6_85167, NM(8), SITE(127502)), get(T6_85167, NM(302), SITE(127503)), get(T6_85167, NM(190), SITE(127504))}; call(G.pen5_3174, undefined, t201921, uint32_t(5)); }); Value f3_85169 = get(T6_85167, NM(204), SITE(127505));
(void)({ const Value t201922 = T6_85167; ({ const Value t201923[] = {get(T6_85167, NM(7), SITE(127506)), get(T6_85167, NM(8), SITE(127507)), Value(3.0)}; invoke(t201922, NM(239), SITE(127508), t201923, uint32_t(3)); }); });
(void)({ const double t201924 = 0.9; set(get(K2_85165, NM(186), SITE(127509)), NM(290), Value(t201924), SITE(127510)); t201924; });
(void)({ const Value t201925 = P15_85168; ({ const Value t201926[] = {listed({listed({Value((-3.6)), Value(0.1)}), listed({Value((-2.0)), Value(0.5), Value(1.6), Value(0.55)}), listed({Value(3.0), Value(0.62)}), listed({Value(3.1), Value(0.1)}), listed({Value(1.0), Value(0.0), Value((-3.6)), Value((-0.05))})}), ({ const Value t201927[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_85169, undefined, t201927, uint32_t(1)); })}; invoke(t201925, NM(747), SITE(127511), t201926, uint32_t(2)); }); });
(void)({ const Value t201928 = P15_85168; ({ const Value t201929[] = {Value(3.05), Value(0.36), Value(0.27), ({ const Value t201930[] = {listed({Value(206.0), Value(172.0), Value(122.0)})}; call(f3_85169, undefined, t201930, uint32_t(1)); }), Value(true)}; invoke(t201928, NM(349), SITE(127512), t201929, uint32_t(5)); }); });
(void)({ const Value t201931 = P15_85168; ({ const Value t201932[] = {Value(3.05), Value(0.36), Value(0.12), null, Value(true)}; invoke(t201931, NM(349), SITE(127513), t201932, uint32_t(5)); }); });
(void)({ const Value t201933 = P15_85168; ({ const Value t201934[] = {listed({listed({listed({Value((-1.6)), Value(0.4)}), listed({Value((-2.2)), Value(1.1)}), listed({Value((-2.9)), Value(1.3)})}), listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.2)), Value(1.2)})})}), ({ const Value t201935[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_85169, undefined, t201935, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(T6_85167, NM(302), SITE(127514))))))}; invoke(t201933, NM(210), SITE(127515), t201934, uint32_t(3)); }); });
(void)({ const Value t201936 = P15_85168; ({ const Value t201937[] = {({ const Value t201938[] = {get(q2_85166, NM(495), SITE(127516)), Value((-3.4)), Value(0.8), Value(1.3), Value(0.7), Value(15.0), Value(0.4)}; call(G.blob2_3187, undefined, t201938, uint32_t(7)); }), ({ const Value t201939[] = {listed({Value(90.0), Value(108.0), Value(66.0)})}; call(f3_85169, undefined, t201939, uint32_t(1)); })}; invoke(t201936, NM(562), SITE(127517), t201937, uint32_t(2)); }); });
(void)({ const Value t201940 = P15_85168; ({ const Value t201941[] = {({ const Value t201942[] = {add(get(q2_85166, NM(495), SITE(127518)), Value(1.0)), Value((-2.6)), Value(1.6), Value(0.8), Value(0.5), Value(13.0), Value(0.4)}; call(G.blob2_3187, undefined, t201942, uint32_t(7)); }), ({ const Value t201943[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(f3_85169, undefined, t201943, uint32_t(1)); })}; invoke(t201940, NM(562), SITE(127519), t201941, uint32_t(2)); }); });
for (Walk t201944(listed({Value((-0.6)), Value(0.7), Value(1.6)})); t201944.next();) { Value a2_85170 = t201944.now();
{
(void)({ const Value t201945 = P15_85168; ({ const Value t201946[] = {listed({listed({listed({a2_85170, Value(0.4)}), listed({add(a2_85170, Value(0.1)), Value(0.7)})})}), ({ const Value t201947[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_85169, undefined, t201947, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T6_85167, NM(302), SITE(127520))))))}; invoke(t201945, NM(210), SITE(127521), t201946, uint32_t(3)); }); });
(void)({ const Value t201948 = P15_85168; ({ const Value t201949[] = {listed({listed({listed({add(a2_85170, Value(0.07)), Value(0.68)}), listed({add(a2_85170, Value(0.11)), Value(0.72)})})}), ({ const Value t201950[] = {listed({Value(210.0), Value(176.0), Value(120.0)})}; call(f3_85169, undefined, t201950, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T6_85167, NM(302), SITE(127522))))))}; invoke(t201948, NM(210), SITE(127523), t201949, uint32_t(3)); }); });
}
}
return undefined;
}
// fumaroles 104213
Value w14124(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85647 = c[0]; Value i_85648 = c[1]; Value T6_85649 = c[2]; 
Value P15_85650 = ({ const Value t203335[] = {K2_85647, T6_85649, Value(1.0), Value(2.0)}; call(G.P0_3254, undefined, t203335, uint32_t(4)); }); const Value t203336 = T6_85649; needObject(t203336); Value r4_85651 = get(t203336, NM(61), SITE(128387)); const Value t203337 = K2_85647; needObject(t203337); Value c2_85652 = get(t203337, NM(186), SITE(128388)); Value L5_85653 = get(t203337, NM(207), SITE(128389)); Value time_85654 = get(t203337, NM(502), SITE(128390));
(void)({ const Value t203338 = P15_85650; ({ const Value t203339[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value((-17.0)), Value(3.4)}), listed({Value((-9.0)), Value(2.4)}), listed({Value((-2.0)), Value(4.6)}), listed({Value(8.0), Value(5.4)}), listed({Value(15.0), Value(3.4)}), listed({Value(24.0), Value(3.6)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t203340 = T6_85649; ({ const Value t203341[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t203340, NM(559), SITE(128391), t203341, uint32_t(1)); }); })}; invoke(t203338, NM(562), SITE(128392), t203339, uint32_t(2)); }); });
{ double e_85655 = 0.0;
for (; (e_85655 < 7.0); (e_85655 = (e_85655 + 1.0))) {
(void)({ const Value t203343 = P15_85650; ({ const Value t203344[] = {({ const Value t203345[] = {({ Value t203346 = get(i_85648, NM(492), SITE(128393)); add(t203346, Value(e_85655)); }), Value(({ double t203348 = ((-21.0) + (e_85655 * 7.0)); (t203348 + (2.0 * num(({ const Value t203347[] = {Value(e_85655)}; call(r4_85651, undefined, t203347, uint32_t(1)); })))); })), Value((1.4 + (1.8 * num(({ const Value t203349[] = {Value((10.0 + e_85655))}; call(r4_85651, undefined, t203349, uint32_t(1)); }))))), Value(2.6), Value(0.8), Value(11.0), Value(0.4)}; call(G.blob2_3187, undefined, t203345, uint32_t(7)); }), ({ const Value t203350 = T6_85649; ({ const Value t203351[] = {(truthy(double(i32(e_85655) & i32(1.0))) ? listed({Value(206.0), Value(190.0), Value(92.0)}) : listed({Value(222.0), Value(212.0), Value(138.0)}))}; invoke(t203350, NM(559), SITE(128394), t203351, uint32_t(1)); }); }), Value(false)}; invoke(t203343, NM(562), SITE(128395), t203344, uint32_t(3)); }); });
} }
{ double e_85656 = 0.0;
for (; (e_85656 < 14.0); (e_85656 = (e_85656 + 1.0))) {
{
double a2_85657 = ({ double t203354 = ((-30.0) + (e_85656 * 4.6)); (t203354 + (2.0 * num(({ const Value t203353[] = {Value((20.0 + e_85656))}; call(r4_85651, undefined, t203353, uint32_t(1)); })))); }); double s2_85658 = (0.7 + (1.5 * num(({ const Value t203355[] = {Value((40.0 + e_85656))}; call(r4_85651, undefined, t203355, uint32_t(1)); }))));
(void)({ const Value t203356 = P15_85650; ({ const Value t203357[] = {listed({listed({Value((a2_85657 - (s2_85658 * 1.3))), Value((-0.2))}), listed({Value((a2_85657 - (s2_85658 * 0.9))), Value((s2_85658 * 0.5))}), listed({Value((a2_85657 - (s2_85658 * 0.3))), Value((s2_85658 * (0.7 + (0.5 * num(({ const Value t203358[] = {Value((60.0 + e_85656))}; call(r4_85651, undefined, t203358, uint32_t(1)); }))))))}), listed({Value((a2_85657 + (s2_85658 * 0.4))), Value((s2_85658 * 0.8))}), listed({Value((a2_85657 + (s2_85658 * 0.9))), Value((s2_85658 * 0.3))}), listed({Value((a2_85657 + (s2_85658 * 1.4))), Value((-0.2))})}), ({ const Value t203359 = T6_85649; ({ const Value t203360[] = {(truthy(double(i32(e_85656) & i32(1.0))) ? listed({Value(78.0), Value(74.0), Value(74.0)}) : listed({Value(96.0), Value(90.0), Value(86.0)}))}; invoke(t203359, NM(559), SITE(128396), t203360, uint32_t(1)); }); }), Value(false)}; invoke(t203356, NM(562), SITE(128397), t203357, uint32_t(3)); }); });
}
} }
{ double j_85659 = 0.0;
for (; (j_85659 < 4.0); (j_85659 = (j_85659 + 1.0))) {
{ double e_85660 = 0.0;
for (; (e_85660 < 7.0); (e_85660 = (e_85660 + 1.0))) {
{
Value u_85661 = ({ double t203363 = e_85660; f417(time_85654, 0.1, t203363, Value(7.0), Value((j_85659 * 0.13))); });
(void)({ Value t203376 = ({ const Value t203364 = P15_85650; ({ const Value t203365[] = {Value(({ double t203368 = ({ double t203366 = ((-20.0) + (j_85659 * 13.0)); (t203366 + ((9.0 * num(u_85661)) * num(u_85661))); }); (t203368 + (std::sin(({ double t203367 = (num(u_85661) * 6.0); (t203367 + j_85659); })) * 0.8)); }))}; invoke(t203364, NM(477), SITE(128398), t203365, uint32_t(1)); }); }); Value t203377 = ({ const Value t203369 = P15_85650; ({ const Value t203370[] = {Value((3.0 + (14.0 * num(u_85661))))}; invoke(t203369, NM(560), SITE(128399), t203370, uint32_t(1)); }); }); double t203378 = ({ double t203371 = (1.0 + (4.4 * num(u_85661))); (t203371 * num(get(T6_85649, NM(302), SITE(128400)))); }); Value t203379 = ({ const Value t203372 = K2_85647; ({ const Value t203373[] = {get(L5_85653, NM(579), SITE(128401)), G.WHITE15_3250, Value((0.3 + (0.4 * num(get(L5_85653, NM(576), SITE(128402))))))}; invoke(t203372, NM(556), SITE(128403), t203373, uint32_t(3)); }); }); double t203380 = ({ double t203375 = (0.55 * (1.0 - num(u_85661))); (t203375 * num(({ const Value t203374[] = {u_85661, Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t203374, uint32_t(3)); }))); }); f425(c2_85652, t203376, t203377, t203378, t203379, Value(t203380), Value(e_85660)); });
}
} }
} }
return undefined;
}
// cyclos 104631
Value w14165(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85976 = c[0]; Value q2_85977 = c[1]; Value T6_85978 = c[2]; 
Value f3_85979 = get(T6_85978, NM(204), SITE(128949)); bool ride6_85980 = less(({ const Value t204307 = T6_85978; ({ const Value t204308[] = {Value(1.0)}; invoke(t204307, NM(61), SITE(128950), t204308, uint32_t(1)); }); }), Value(0.5), 0); double n3_85981 = (ride6_85980 ? 2.0 : 3.0);
{ double j_85982 = 0.0;
for (; (j_85982 < n3_85981); (j_85982 = (j_85982 + 1.0))) {
{
double dir_85983 = (less(({ const Value t204310 = T6_85978; ({ const Value t204311[] = {Value(2.0)}; invoke(t204310, NM(61), SITE(128951), t204311, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85984 = (ride6_85980 ? (Jmod((Jmod(({ double t204315 = ({ double t204312 = (num(get(K2_85976, NM(502), SITE(128952))) * 1.9); (t204312 + (j_85982 * 5.0)); }); (t204315 + (num(({ const Value t204313 = T6_85978; ({ const Value t204314[] = {Value(3.0)}; invoke(t204313, NM(61), SITE(128953), t204314, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : ((j_85982 * 2.7) - 3.0)); Value X_85985 = add(get(q2_85977, NM(103), SITE(128954)), Value((dir_85983 * u_85984))); const Value t204317 = listOf(({ const Value t204316[] = {K2_85976, X_85985, get(q2_85977, NM(493), SITE(128955))}; call(G.foot4_3225, undefined, t204316, uint32_t(3)); })); Value x_85986 = element(t204317, 0.0); Value y_85987 = element(t204317, 1.0); Value m3_85988 = element(t204317, 2.0); Value P15_85989 = ({ const Value t204318[] = {K2_85976, x_85986, y_85987, m3_85988, get(T6_85978, NM(190), SITE(128956)), Value(dir_85983)}; call(G.pen5_3174, undefined, t204318, uint32_t(6)); }); Value a2_85990 = get(get(K2_85976, NM(186), SITE(128957)), NM(30), SITE(128958));
if (ride6_85980) {
(void)({ Value t204321 = get(K2_85976, NM(186), SITE(128959)); ({ const double t204320 = (num(a2_85990) * num(({ const Value t204319[] = {Value(std::fabs(u_85984)), Value(36.0), Value(31.0)}; call(G.ease_267, undefined, t204319, uint32_t(3)); }))); set(t204321, NM(30), Value(t204320), SITE(128960)); t204320; }); });
}
(void)({ const double t204322 = 0.9; set(get(K2_85976, NM(186), SITE(128961)), NM(290), Value(t204322), SITE(128962)); t204322; });
for (Walk t204323(listed({listed({Value((-1.05)), Value(0.33)}), listed({Value(0.6), Value(0.3)})})); t204323.next();) { const Value t204324 = listOf(t204323.now()); Value b_85992 = element(t204324, 0.0); Value R6_85993 = element(t204324, 1.0);
{
(void)({ const Value t204325 = P15_85989; ({ const Value t204326[] = {b_85992, R6_85993, R6_85993, null, Value(true)}; invoke(t204325, NM(349), SITE(128963), t204326, uint32_t(5)); }); });
if (less(m3_85988, Value(7.0), 1)) {
{ double e_85994 = 0.0;
for (; (e_85994 < 3.0); (e_85994 = (e_85994 + 1.0))) {
{
double g_85995 = ({ double t204329 = (({ double t204328 = e_85994; (t204328 * G.TAU42_3249); }) / 6.0); (t204329 + (ride6_85980 ? (u_85984 / num(R6_85993)) : 0.0)); });
(void)({ const Value t204330 = P15_85989; ({ const Value t204331[] = {listed({listed({listed({Value((num(b_85992) - (std::cos(g_85995) * num(R6_85993)))), Value((num(R6_85993) - (std::sin(g_85995) * num(R6_85993))))}), listed({add(b_85992, Value((std::cos(g_85995) * num(R6_85993)))), add(R6_85993, Value((std::sin(g_85995) * num(R6_85993))))})})}), ({ const Value t204332 = K2_85976; ({ const Value t204333[] = {get(K2_85976, NM(49), SITE(128964)), Value(0.4)}; invoke(t204332, NM(555), SITE(128965), t204333, uint32_t(2)); }); }), Value(0.5)}; invoke(t204330, NM(210), SITE(128966), t204331, uint32_t(3)); }); });
}
} }
}
}
}
(void)({ const Value t204334 = P15_85989; ({ const Value t204335[] = {listed({listed({listed({Value((-1.05)), Value(0.33)}), listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.1)), Value(0.5)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.78)), Value(1.0)})})}), ({ const Value t204336[] = {listed({Value(70.0), Value(80.0), Value(92.0)})}; call(f3_85979, undefined, t204336, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_85988))))}; invoke(t204334, NM(210), SITE(128967), t204335, uint32_t(3)); }); });
(void)({ const Value t204337 = P15_85989; ({ const Value t204338[] = {listed({listed({Value(0.02), Value(0.42)}), listed({Value(0.0), Value(1.1), Value(0.1), Value(1.24)}), listed({Value(0.3), Value(0.72)}), listed({Value(1.0), Value(0.68)}), listed({Value(1.04), Value(0.42)})}), ({ const Value t204339[] = {({ Value t204341 = listed({listed({Value(176.0), Value(58.0), Value(50.0)}), listed({Value(52.0), Value(102.0), Value(140.0)}), listed({Value(60.0), Value(118.0), Value(90.0)})}); element(t204341, Jmod(double(i32(num(({ Value t204340 = get(q2_85977, NM(495), SITE(128968)); add(t204340, Value(j_85982)); }))) & i32(255.0)), 3.0)); })}; call(f3_85979, undefined, t204339, uint32_t(1)); })}; invoke(t204337, NM(747), SITE(128969), t204338, uint32_t(2)); }); });
(void)({ const Value t204342 = P15_85989; ({ const Value t204343[] = {listed({listed({Value((-0.1)), Value(1.2)}), listed({Value((-0.06)), Value(1.9), Value(0.5), Value(1.9)}), listed({Value(1.0), Value(1.86), Value(1.06), Value(1.5)}), listed({Value(0.9), Value(1.66), Value(0.4), Value(1.62)}), listed({Value(0.16), Value(1.6), Value(0.1), Value(1.22)})}), ({ const Value t204344[] = {listed({Value(222.0), Value(206.0), Value(160.0)})}; call(f3_85979, undefined, t204344, uint32_t(1)); })}; invoke(t204342, NM(747), SITE(128970), t204343, uint32_t(2)); }); });
if ((ride6_85980 || (j_85982 == 0.0))) {
{
(void)({ const Value t204345 = P15_85989; ({ const Value t204346[] = {listed({listed({Value(0.24), Value(0.72)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.48), Value(1.32)}), listed({Value(0.54), Value(0.8)}), listed({Value(0.94), Value(0.74)}), listed({Value(0.94), Value(0.66)})}), ({ const Value t204347[] = {({ Value t204348 = listed({listed({Value(206.0), Value(168.0), Value(96.0)}), listed({Value(120.0), Value(146.0), Value(180.0)})}); element(t204348, double(i32(num(get(q2_85977, NM(495), SITE(128971)))) & i32(1.0))); })}; call(f3_85979, undefined, t204347, uint32_t(1)); })}; invoke(t204345, NM(562), SITE(128972), t204346, uint32_t(2)); }); });
(void)({ const Value t204349 = P15_85989; ({ const Value t204350[] = {Value(0.36), Value(1.46), Value(0.13), ({ const Value t204351[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; call(f3_85979, undefined, t204351, uint32_t(1)); })}; invoke(t204349, NM(349), SITE(128973), t204350, uint32_t(4)); }); });
}
}
double s2_85991 = (ride6_85980 ? (std::sin((u_85984 * 2.4)) * 0.1) : 0.0);
(void)({ const Value t204352 = P15_85989; ({ const Value t204353[] = {listed({listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.5)), Value((0.62 + s2_85991))}), listed({Value((-0.62)), Value((0.26 + s2_85991))})}), listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.42)), Value((0.62 - s2_85991))}), listed({Value((-0.54)), Value((0.26 - s2_85991))})})}), ({ const Value t204354[] = {listed({Value(52.0), Value(56.0), Value(66.0)})}; call(f3_85979, undefined, t204354, uint32_t(1)); }), Value(Jmax(1.3, (0.12 * num(m3_85988))))}; invoke(t204352, NM(210), SITE(128974), t204353, uint32_t(3)); }); });
(void)({ const Value t204355 = P15_85989; ({ const Value t204356[] = {listed({listed({Value((-0.86)), Value(0.98)}), listed({Value((-0.76)), Value(1.56)}), listed({Value((-0.5)), Value(1.56)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t204357[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_85979, undefined, t204357, uint32_t(1)); })}; invoke(t204355, NM(562), SITE(128975), t204356, uint32_t(2)); }); });
(void)({ const Value t204358 = P15_85989; ({ const Value t204359[] = {listed({listed({listed({Value((-0.58)), Value(1.46)}), listed({Value((-0.1)), Value(1.16)})})}), ({ const Value t204360[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_85979, undefined, t204360, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_85988))))}; invoke(t204358, NM(210), SITE(128976), t204359, uint32_t(3)); }); });
if (less(m3_85988, Value(3.0), 1)) {
(void)({ const Value t204361[] = {K2_85976, ({ const Value t204362 = P15_85989; ({ const Value t204363[] = {Value((-0.6))}; invoke(t204362, NM(477), SITE(128977), t204363, uint32_t(1)); }); }), y_85987, m3_85988, Value(1.84), Value(0.24)}; call(G.cone4_3223, undefined, t204361, uint32_t(6)); });
}
(void)({ const Value t204364 = P15_85989; ({ const Value t204365[] = {Value((-0.6)), Value(1.68), Value(0.12), ({ const Value t204366[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_85979, undefined, t204366, uint32_t(1)); }), Value(false)}; invoke(t204364, NM(349), SITE(128978), t204365, uint32_t(5)); }); });
(void)({ const Value t204367 = a2_85990; set(get(K2_85976, NM(186), SITE(128979)), NM(30), t204367, SITE(128980)); t204367; });
}
} }
return undefined;
}
// tasting 105549
Value w14221(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86376 = c[0]; Value i_86377 = c[1]; Value T6_86378 = c[2]; 
const Value t205242 = T6_86378; needObject(t205242); Value r4_86379 = get(t205242, NM(61), SITE(129519)); Value P15_86380 = ({ const Value t205243[] = {K2_86376, T6_86378, ({ const Value t205244[] = {T6_86378}; call(G.flip2_3293, undefined, t205244, uint32_t(1)); })}; call(G.P02_3290, undefined, t205243, uint32_t(3)); }); Value st6_86381 = ({ const Value t205245 = T6_86378; ({ const Value t205246[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t205245, NM(559), SITE(129520), t205246, uint32_t(1)); }); });
(void)({ const Value t205247 = P15_86380; ({ const Value t205248[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(5.0), st6_86381}; invoke(t205247, NM(476), SITE(129521), t205248, uint32_t(5)); }); });
(void)({ const Value t205249 = P15_86380; ({ const Value t205250[] = {Value((-3.0)), Value(0.0), Value(20.0), Value(4.2), ({ const Value t205251 = T6_86378; ({ const Value t205252[] = {listed({Value(96.0), Value(104.0), Value(106.0)})}; invoke(t205251, NM(559), SITE(129522), t205252, uint32_t(1)); }); })}; invoke(t205249, NM(476), SITE(129523), t205250, uint32_t(5)); }); });
{ double e_86382 = 0.0;
for (; (e_86382 < 7.0); (e_86382 = (e_86382 + 1.0))) {
(void)({ const Value t205254 = P15_86380; ({ const Value t205255[] = {Value(((-2.4) + (e_86382 * 2.7))), Value(0.3), Value(2.4), Value(3.3), ({ const Value t205256[] = {K2_86376, Value((0.2 + (0.1 * e_86382)))}; call(G.pane7_3173, undefined, t205256, uint32_t(2)); })}; invoke(t205254, NM(476), SITE(129524), t205255, uint32_t(5)); }); });
} }
(void)({ const Value t205257 = P15_86380; ({ const Value t205258[] = {Value((-19.0)), Value(4.9), Value(38.0), Value(0.5), ({ const Value t205259 = T6_86378; ({ const Value t205260[] = {listed({Value(112.0), Value(88.0), Value(70.0)})}; invoke(t205259, NM(559), SITE(129525), t205260, uint32_t(1)); }); })}; invoke(t205257, NM(476), SITE(129526), t205258, uint32_t(5)); }); });
{ double e_86383 = 0.0;
for (; (e_86383 < 6.0); (e_86383 = (e_86383 + 1.0))) {
{
(void)({ const Value t205262 = P15_86380; ({ const Value t205263[] = {Value(((-15.6) + (e_86383 * 1.3))), Value(0.6), Value(0.6), ({ const Value t205264 = T6_86378; ({ const Value t205265[] = {listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t205264, NM(559), SITE(129527), t205265, uint32_t(1)); }); })}; invoke(t205262, NM(349), SITE(129528), t205263, uint32_t(4)); }); });
if ((e_86383 < 5.0)) {
(void)({ const Value t205266 = P15_86380; ({ const Value t205267[] = {Value(((-14.95) + (e_86383 * 1.3))), Value(1.66), Value(0.6), ({ const Value t205268 = T6_86378; ({ const Value t205269[] = {listed({Value(134.0), Value(94.0), Value(64.0)})}; invoke(t205268, NM(559), SITE(129529), t205269, uint32_t(1)); }); })}; invoke(t205266, NM(349), SITE(129530), t205267, uint32_t(4)); }); });
}
}
} }
{ double e_86384 = 0.0;
for (; (e_86384 < 3.0); (e_86384 = (e_86384 + 1.0))) {
{
double a2_86385 = (20.0 + (e_86384 * 4.0));
(void)({ const Value t205271 = P15_86380; ({ const Value t205272[] = {listed({listed({listed({Value(a2_86385), Value(0.0)}), listed({Value(a2_86385), Value(2.4)})})}), ({ const Value t205273 = T6_86378; ({ const Value t205274[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t205273, NM(559), SITE(129531), t205274, uint32_t(1)); }); }), Value(1.1)}; invoke(t205271, NM(210), SITE(129532), t205272, uint32_t(3)); }); });
(void)({ const Value t205275 = P15_86380; ({ const Value t205276[] = {listed({listed({Value((a2_86385 - 1.5)), Value(2.1)}), listed({Value(a2_86385), Value(2.8)}), listed({Value((a2_86385 + 1.5)), Value(2.1)})}), ({ const Value t205277 = T6_86378; ({ const Value t205278[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t205277, NM(559), SITE(129533), t205278, uint32_t(1)); }); })}; invoke(t205275, NM(562), SITE(129534), t205276, uint32_t(2)); }); });
if (less(({ const Value t205279[] = {K2_86376, ({ Value t205280 = get(i_86377, NM(492), SITE(129535)); add(t205280, Value(e_86384)); })}; call(G.day10_3080, undefined, t205279, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t205281 = K2_86376; ({ const Value t205282[] = {({ Value t205283 = get(i_86377, NM(103), SITE(129536)); add(t205283, Value((num(get(P15_86380, NM(370), SITE(129537))) * (a2_86385 - 0.8)))); }), Value((num(get(i_86377, NM(493), SITE(129538))) - 0.5)), ({ Obj* t205284 = object(5); copyInto(t205284, ({ const Value t205285 = K2_86376; ({ const Value t205286[] = {({ Value t205287 = get(i_86377, NM(492), SITE(129539)); add(t205287, Value(e_86384)); })}; invoke(t205285, NM(631), SITE(129540), t205286, uint32_t(1)); }); })); t205284->put(NM(361), TX(1320)); t205284->put(NM(801), TX(1497)); t205284->put(NM(370), get(P15_86380, NM(370), SITE(129541))); t205284->put(NM(84), TX(1074)); Value{t205284}; })}; invoke(t205281, NM(505), SITE(129542), t205282, uint32_t(3)); }); });
if (less(({ const Value t205288[] = {Value((e_86384 + 5.0))}; call(r4_86379, undefined, t205288, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t205289 = K2_86376; ({ const Value t205290[] = {({ Value t205291 = get(i_86377, NM(103), SITE(129543)); add(t205291, Value((num(get(P15_86380, NM(370), SITE(129544))) * (a2_86385 + 0.9)))); }), Value((num(get(i_86377, NM(493), SITE(129545))) - 0.5)), ({ Obj* t205292 = object(4); copyInto(t205292, ({ const Value t205293 = K2_86376; ({ const Value t205294[] = {add(({ Value t205295 = get(i_86377, NM(492), SITE(129546)); add(t205295, Value(e_86384)); }), Value(4.0))}; invoke(t205293, NM(631), SITE(129547), t205294, uint32_t(1)); }); })); t205292->put(NM(361), TX(1320)); t205292->put(NM(801), TX(1497)); t205292->put(NM(370), Value((-num(get(P15_86380, NM(370), SITE(129548)))))); Value{t205292}; })}; invoke(t205289, NM(505), SITE(129549), t205290, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// hotsprings 105718
Value w14237(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86493 = c[0]; Value i_86494 = c[1]; Value T6_86495 = c[2]; 
Value P15_86496 = ({ const Value t205619[] = {K2_86493, T6_86495, Value(1.0), Value(2.0)}; call(G.P02_3290, undefined, t205619, uint32_t(4)); }); const Value t205620 = K2_86493; needObject(t205620); Value c2_86497 = get(t205620, NM(186), SITE(129740)); Value L5_86498 = get(t205620, NM(207), SITE(129741)); Value time_86499 = get(t205620, NM(502), SITE(129742)); const Value t205621 = T6_86495; needObject(t205621); Value r4_86500 = get(t205621, NM(61), SITE(129743));
(void)({ const Value t205622 = P15_86496; ({ const Value t205623[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-24.0)), Value(0.9)}), listed({Value((-8.0)), Value(1.3)}), listed({Value(10.0), Value(1.1)}), listed({Value(26.0), Value(0.8)}), listed({Value(36.0), Value(0.0)})}), ({ const Value t205624 = T6_86495; ({ const Value t205625[] = {listed({Value(216.0), Value(206.0), Value(182.0)})}; invoke(t205624, NM(559), SITE(129744), t205625, uint32_t(1)); }); })}; invoke(t205622, NM(562), SITE(129745), t205623, uint32_t(2)); }); });
{ double e_86501 = 0.0;
for (; (e_86501 < 5.0); (e_86501 = (e_86501 + 1.0))) {
(void)({ const Value t205627 = P15_86496; ({ const Value t205628[] = {listed({listed({Value(((-26.0) + (e_86501 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_86501 * 12.0))), Value(1.0), Value(((-18.0) + (e_86501 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_86501 * 12.0))), Value(0.3), Value(((-26.0) + (e_86501 * 12.0))), Value(0.5)})}), ({ const Value t205629 = K2_86493; ({ const Value t205630[] = {({ const Value t205631 = K2_86493; ({ const Value t205632[] = {get(L5_86498, NM(579), SITE(129746)), ({ const Value t205633 = L5_86498; ({ const Value t205634[] = {listed({Value(96.0), Value(156.0), Value(160.0)})}; invoke(t205633, NM(193), SITE(129747), t205634, uint32_t(1)); }); }), Value(0.6)}; invoke(t205631, NM(556), SITE(129748), t205632, uint32_t(3)); }); })}; invoke(t205629, NM(555), SITE(129749), t205630, uint32_t(1)); }); })}; invoke(t205627, NM(747), SITE(129750), t205628, uint32_t(2)); }); });
} }
{ double j_86502 = 0.0;
for (; (j_86502 < 3.0); (j_86502 = (j_86502 + 1.0))) {
{
double x_86503 = ({ double t205637 = ((-20.0) + (j_86502 * 19.0)); (t205637 + (5.0 * num(({ const Value t205636[] = {Value(j_86502)}; call(r4_86500, undefined, t205636, uint32_t(1)); })))); }); double p_86504 = (0.55 + (0.45 * std::sin(({ double t205638 = (num(time_86499) * (0.5 + (0.1 * j_86502))); (t205638 + (j_86502 * 2.0)); })))); double h4_86505 = ((2.4 + (3.4 * num(({ const Value t205639[] = {Value((j_86502 + 5.0))}; call(r4_86500, undefined, t205639, uint32_t(1)); })))) * (0.5 + p_86504));
{ double e_86506 = 0.0;
for (; (e_86506 < 7.0); (e_86506 = (e_86506 + 1.0))) {
(void)({ const Value t205641 = P15_86496; ({ const Value t205642[] = {listed({listed({listed({Value(x_86503), Value(1.0)}), listed({Value((x_86503 + ((e_86506 - 3.0) * 0.22))), Value((h4_86505 * (1.0 - (std::fabs((e_86506 - 3.0)) * 0.13))))}), listed({Value((x_86503 + ((e_86506 - 3.0) * 0.42))), Value((h4_86505 * 0.5))})})}), ({ const Value t205643 = K2_86493; ({ const Value t205644[] = {G.WHITE16_3285, Value(((0.5 * num(get(L5_86498, NM(576), SITE(129751)))) + 0.16))}; invoke(t205643, NM(555), SITE(129752), t205644, uint32_t(2)); }); }), Value(1.1)}; invoke(t205641, NM(210), SITE(129753), t205642, uint32_t(3)); }); });
} }
{ double e_86507 = 0.0;
for (; (e_86507 < 8.0); (e_86507 = (e_86507 + 1.0))) {
{
Value u_86508 = ({ double t205646 = e_86507; f417(time_86499, 0.11, t205646, Value(8.0), Value((j_86502 * 0.2))); });
(void)({ Value t205656 = ({ const Value t205647 = P15_86496; ({ const Value t205648[] = {Value((x_86503 + ((11.0 * num(u_86508)) * num(u_86508))))}; invoke(t205647, NM(477), SITE(129754), t205648, uint32_t(1)); }); }); Value t205657 = ({ const Value t205649 = P15_86496; ({ const Value t205650[] = {Value(((h4_86505 * 0.7) + (13.0 * num(u_86508))))}; invoke(t205649, NM(560), SITE(129755), t205650, uint32_t(1)); }); }); double t205658 = ({ double t205651 = (1.0 + (4.6 * num(u_86508))); (t205651 * num(get(T6_86495, NM(302), SITE(129756)))); }); Value t205659 = ({ const Value t205652 = K2_86493; ({ const Value t205653[] = {get(L5_86498, NM(579), SITE(129757)), G.WHITE16_3285, Value((0.3 + (0.4 * num(get(L5_86498, NM(576), SITE(129758))))))}; invoke(t205652, NM(556), SITE(129759), t205653, uint32_t(3)); }); }); double t205660 = ({ double t205655 = (0.6 * (1.0 - num(u_86508))); (t205655 * num(({ const Value t205654[] = {u_86508, Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t205654, uint32_t(3)); }))); }); f425(c2_86497, t205656, t205657, t205658, t205659, Value(t205660), Value(e_86507)); });
}
} }
}
} }
if ((less(({ const Value t205661[] = {K2_86493, get(i_86494, NM(492), SITE(129760))}; call(G.day10_3080, undefined, t205661, uint32_t(2)); }), Value(0.4), 1) && less(get(T6_86495, NM(302), SITE(129761)), Value(2.0), 1))) {
{
(void)({ const Value t205662 = K2_86493; ({ const Value t205663[] = {Value((num(get(i_86494, NM(103), SITE(129762))) - 29.0)), Value((num(get(i_86494, NM(493), SITE(129763))) - 1.5)), ({ Obj* t205664 = object(3); copyInto(t205664, ({ const Value t205665 = K2_86493; ({ const Value t205666[] = {get(i_86494, NM(492), SITE(129764))}; invoke(t205665, NM(631), SITE(129765), t205666, uint32_t(1)); }); })); t205664->put(NM(84), TX(1075)); t205664->put(NM(370), Value(1.0)); Value{t205664}; })}; invoke(t205662, NM(505), SITE(129766), t205663, uint32_t(3)); }); });
(void)({ const Value t205667 = K2_86493; ({ const Value t205668[] = {Value((num(get(i_86494, NM(103), SITE(129767))) - 30.6)), Value((num(get(i_86494, NM(493), SITE(129768))) - 1.5)), ({ Obj* t205669 = object(2); copyInto(t205669, ({ const Value t205670 = K2_86493; ({ const Value t205671[] = {add(get(i_86494, NM(492), SITE(129769)), Value(3.0))}; invoke(t205670, NM(631), SITE(129770), t205671, uint32_t(1)); }); })); t205669->put(NM(370), Value(1.0)); Value{t205669}; })}; invoke(t205667, NM(505), SITE(129771), t205668, uint32_t(3)); }); });
}
}
return undefined;
}
// function 106184
Value w14282(const Call& c) { (void)c;     Value a2_86842 = c[0]; 
return listed({listed({a2_86842, Value(0.0)}), listed({a2_86842, Value(2.5)})});
}
// carpets 106344
Value w14303(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86958 = c[0]; Value q2_86959 = c[1]; Value T6_86960 = c[2]; 
Value P15_86961 = ({ const Value t207097[] = {K2_86958, get(T6_86960, NM(7), SITE(130622)), get(T6_86960, NM(8), SITE(130623)), get(T6_86960, NM(302), SITE(130624)), get(T6_86960, NM(190), SITE(130625))}; call(G.pen5_3174, undefined, t207097, uint32_t(5)); }); Value f3_86962 = get(T6_86960, NM(204), SITE(130626));
(void)({ const Value t207098 = P15_86961; ({ const Value t207099[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.2)), Value(2.3)})}), listed({listed({Value(4.2), Value(0.0)}), listed({Value(4.2), Value(2.3)})}), listed({listed({Value((-4.2)), Value(2.2)}), listed({Value(4.2), Value(2.2)})})}), ({ const Value t207100[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_86962, undefined, t207100, uint32_t(1)); }), Value(Jmax(1.1, (0.1 * num(get(T6_86960, NM(302), SITE(130627))))))}; invoke(t207098, NM(210), SITE(130628), t207099, uint32_t(3)); }); });
{ double e_86963 = 0.0;
for (; (e_86963 < 6.0); (e_86963 = (e_86963 + 1.0))) {
{
double a2_86964 = ((-4.0) + (e_86963 * 1.36)); Value q0_86965 = ({ Value t207103 = listed({listed({Value(176.0), Value(54.0), Value(48.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(62.0), Value(84.0), Value(124.0)}), listed({Value(150.0), Value(70.0), Value(62.0)}), listed({Value(110.0), Value(120.0), Value(82.0)}), listed({Value(222.0), Value(206.0), Value(172.0)})}); element(t207103, Jmod(double(i32(num(({ double t207102 = e_86963; add(Value(t207102), get(q2_86959, NM(495), SITE(130629))); }))) & i32(255.0)), 6.0)); });
(void)({ const Value t207104 = P15_86961; ({ const Value t207105[] = {Value(a2_86964), Value(0.34), Value(1.24), Value(1.86), ({ const Value t207106[] = {q0_86965}; call(f3_86962, undefined, t207106, uint32_t(1)); })}; invoke(t207104, NM(476), SITE(130630), t207105, uint32_t(5)); }); });
if (less(get(T6_86960, NM(302), SITE(130631)), Value(5.0), 1)) {
{
(void)({ const Value t207107 = P15_86961; ({ const Value t207108[] = {Value((a2_86964 + 0.16)), Value(0.54), Value(0.92), Value(1.46), ({ const Value t207109[] = {({ const Value t207110 = K2_86958; ({ const Value t207111[] = {q0_86965, listed({Value(232.0), Value(214.0), Value(176.0)}), Value(0.3)}; invoke(t207110, NM(556), SITE(130632), t207111, uint32_t(3)); }); })}; call(f3_86962, undefined, t207109, uint32_t(1)); }), Value(false)}; invoke(t207107, NM(476), SITE(130633), t207108, uint32_t(6)); }); });
(void)({ const Value t207112 = P15_86961; ({ const Value t207113[] = {listed({listed({Value((a2_86964 + 0.62)), Value(0.74)}), listed({Value((a2_86964 + 0.3)), Value(1.26)}), listed({Value((a2_86964 + 0.62)), Value(1.8)}), listed({Value((a2_86964 + 0.94)), Value(1.26)})}), ({ const Value t207114[] = {q0_86965}; call(f3_86962, undefined, t207114, uint32_t(1)); }), Value(false)}; invoke(t207112, NM(562), SITE(130634), t207113, uint32_t(3)); }); });
(void)({ const Value t207115 = P15_86961; ({ const Value t207116[] = {listed({listed({listed({Value((a2_86964 + 0.08)), Value(0.34)}), listed({Value((a2_86964 + 0.08)), Value(0.22)})}), listed({listed({Value((a2_86964 + 0.6)), Value(0.34)}), listed({Value((a2_86964 + 0.6)), Value(0.22)})}), listed({listed({Value((a2_86964 + 1.14)), Value(0.34)}), listed({Value((a2_86964 + 1.14)), Value(0.22)})})}), get(T6_86960, NM(190), SITE(130635)), Value(0.7)}; invoke(t207115, NM(210), SITE(130636), t207116, uint32_t(3)); }); });
}
}
}
} }
(void)({ Value t207117 = add(get(q2_86959, NM(103), SITE(130637)), Value(5.2)); Value t207118 = get(q2_86959, NM(493), SITE(130638)); f3255(K2_86958, t207117, t207118, get(q2_86959, NM(495), SITE(130639)), Value((-1.0)), undefined); });
return undefined;
}
// snow 106622
Value w14346(const Call& c) { (void)c;     Value d_87193 = c[0]; 
return Value((5000.0 + (500.0 * std::cos(((((num(d_87193) - 20.0) / 365.0) * 2.0) * M_PI)))));
}
// function 108283
Value w14455(const Call& c) { (void)c;     Value e_87498 = c[0]; 
return Value(less(get(e_87498, NM(65), SITE(131325)), Value(0.4), 1));
}
// flat7 108303
Value w14465(const Call& c) { Globals& G = *now_; (void)c;     Value X_87516 = c[0]; Value z_87517 = c[1]; Value base11_87518 = c[2]; Value k_87519 = c[3]; Value sd_87520 = c[4]; 
Value n3_87521 = ({ const Value t208368[] = {sd_87520, k_87519, X_87516, Value(((num(z_87517) * 0.42) + 230.0)), Value(((num(z_87517) * 0.15) + 70.0)), Value(((num(z_87517) * 0.05) + 22.0))}; call(G.N32_3389, undefined, t208368, uint32_t(6)); }); double low9_87522 = ({ double t208369 = (num(base11_87518) - 0.9); (t208369 + ((Jmin(num(z_87517), 900.0) * 0.0012) * num(n3_87521))); });
if (less(z_87517, Value(3000.0), 0)) {
return Value(low9_87522);
}
Value on14_87523 = ({ const Value t208370[] = {({ const Value t208371[] = {sd_87520, add(k_87519, Value(160.0)), Value((num(X_87516) / 13000.0))}; call(G.noise_269, undefined, t208371, uint32_t(3)); }), Value((-0.3)), Value(0.15)}; call(G.ease_267, undefined, t208370, uint32_t(3)); }); Value r4_87524 = ({ const Value t208372[] = {sd_87520, add(k_87519, Value(100.0)), X_87516, Value(((num(z_87517) * 0.3) + 900.0))}; call(G.ridge5_3390, undefined, t208372, uint32_t(4)); });
return Value((low9_87522 + ({ double t208374 = (num(on14_87523) * (less(z_87517, Value(5000.0), 0) ? 60.0 : (less(z_87517, Value(9000.0), 0) ? 190.0 : (less(z_87517, Value(20000.0), 0) ? 520.0 : 980.0)))); (t208374 * ({ double t208373 = (0.25 + ((0.6 * num(r4_87524)) * num(r4_87524))); (t208373 + (0.3 * num(n3_87521))); })); })));
}
// kh 108356
Value w14478(const Call& c) { (void)c;      
return null;
}
// species 108890
Value w14499(const Call& c) { (void)c;     Value r4_87600 = c[0]; 
return (less(r4_87600, Value(0.4), 0) ? listed({TX(13315), Value(10.0), Value(20.0)}) : (less(r4_87600, Value(0.6), 0) ? listed({TX(13316), Value(2.4), Value(4.6)}) : (less(r4_87600, Value(0.8), 0) ? listed({TX(34), Value(6.0), Value(11.0)}) : listed({TX(1490), Value(2.4), Value(4.0)}))));
}
// function 109136
Value w14505(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87606 = c[0]; Value n3_87607 = c[1]; Value z_87608 = c[2]; Value l_87609 = restArgs(c, 3); 
(void)({ const Value t208448 = G.more4_3280; ({ Arr* t208449 = array(4); t208449->push(K2_87606); t208449->push(n3_87607); t208449->push(z_87608); spread(t208449, l_87609); const Value t208449r = invoke(t208448, NM(159), SITE(131341), t208449->a, uint32_t(t208449->n)); keep(t208449); t208449r; }); });
if ((equal(get(({ Value t208450 = get(K2_87606, NM(646), SITE(131342)); element(t208450, get(K2_87606, NM(647), SITE(131343))); }), NM(256), SITE(131344)), TX(2178)) || equal(get(({ Value t208451 = get(K2_87606, NM(646), SITE(131345)); element(t208451, get(K2_87606, NM(649), SITE(131346))); }), NM(256), SITE(131347)), TX(2178)))) {
(void)({ const Value t208452[] = {K2_87606, z_87608}; call(G.back2_3370, undefined, t208452, uint32_t(2)); });
}
return undefined;
}
// function 109141
Value w14507(const Call& c) { (void)c;   const Value K2_87611 = c.fn->held_()[0];  Value q2_87614 = c[0]; 
return Value(((equal(get(q2_87614, NM(83), SITE(131358)), TX(492)) && ({ double t208464 = (num(get(q2_87614, NM(103), SITE(131359))) - 700.0); less(Value(t208464), get(K2_87611, NM(103), SITE(131360)), 0); })) && ({ Value t208465 = add(get(q2_87614, NM(101), SITE(131361)), Value(700.0)); less(t208465, get(K2_87611, NM(103), SITE(131362)), 1); })));
}
// pier 109730
Value w14555(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87803 = c[0]; Value i_87804 = c[1]; Value T6_87805 = c[2]; 
const Value t208783 = K2_87803; needObject(t208783); Value c2_87806 = get(t208783, NM(186), SITE(131540)); Value css12_87807 = get(t208783, NM(555), SITE(131541)); Value L5_87808 = get(t208783, NM(207), SITE(131542)); Value ink2_87810 = get(T6_87805, NM(49), SITE(131543));
(void)({ const double t208784 = 0.9; set(c2_87806, NM(290), Value(t208784), SITE(131544)); t208784; });
(void)({ const Value t208785 = ink2_87810; set(c2_87806, NM(289), t208785, SITE(131545)); t208785; });
Value Z7_87812 = row({96.0, 106.0, 118.0, 132.0, 150.0, 172.0, 200.0, 236.0, 284.0, 330.0}); double D11_87813 = 5.2;
{ double e_87821 = (num(lengthOf(Z7_87812, SITE(131546))) - 1.0);
for (; (e_87821 >= 0.0); (e_87821 = (e_87821 - 1.0))) {
{
Value z_87822 = element(Z7_87812, e_87821); double m3_87823 = ({ Value t208787 = get(K2_87803, NM(116), SITE(131547)); (num(t208787) / num(add(z_87822, get(K2_87803, NM(587), SITE(131548))))); });
(void)({ const Value t208788 = c2_87806; invoke(t208788, NM(119), SITE(131549), nullptr, uint32_t(0)); });
for (Walk t208789(listed({Value((-2.6)), Value(2.6)})); t208789.next();) { Value x_87824 = t208789.now();
{
const Value t208790 = listOf(f14556(z_87822, x_87824, Value(D11_87813), K2_87803, i_87804)); Value px3_87825 = element(t208790, 0.0); Value py2_87826 = element(t208790, 1.0); const Value t208791 = listOf(f14556(z_87822, x_87824, Value((less(z_87822, Value(112.0), 0) ? 0.8 : 0.0)), K2_87803, i_87804)); Value y02_87827 = element(t208791, 1.0);
(void)({ const Value t208792 = c2_87806; ({ const Value t208793[] = {Value((num(px3_87825) - (0.22 * m3_87823))), py2_87826, Value((0.44 * m3_87823)), Value((num(y02_87827) - num(py2_87826)))}; invoke(t208792, NM(120), SITE(131550), t208793, uint32_t(4)); }); });
}
}
(void)({ const Value t208794 = f14557(z_87822, css12_87807, K2_87803, L5_87808); set(c2_87806, NM(27), t208794, SITE(131551)); t208794; });
(void)({ const Value t208795 = c2_87806; invoke(t208795, NM(204), SITE(131552), nullptr, uint32_t(0)); });
(void)({ const Value t208796 = c2_87806; invoke(t208796, NM(291), SITE(131553), nullptr, uint32_t(0)); });
(void)({ const Value t208797 = c2_87806; invoke(t208797, NM(119), SITE(131554), nullptr, uint32_t(0)); });
for (Walk t208798(listed({Value((-1.0)), Value(1.0)})); t208798.next();) { Value d_87828 = t208798.now();
{
(void)({ const Value t208799 = c2_87806; ({ Arr* t208800 = array(1); spread(t208800, f14556(z_87822, Value(((-2.6) * num(d_87828))), Value(1.6), K2_87803, i_87804)); const Value t208800r = invoke(t208799, NM(326), SITE(131555), t208800->a, uint32_t(t208800->n)); keep(t208800); t208800r; }); });
(void)({ const Value t208801 = c2_87806; ({ Arr* t208802 = array(1); spread(t208802, f14556(z_87822, Value((2.6 * num(d_87828))), Value((D11_87813 - 0.8)), K2_87803, i_87804)); const Value t208802r = invoke(t208801, NM(276), SITE(131556), t208802->a, uint32_t(t208802->n)); keep(t208802); t208802r; }); });
}
}
(void)({ const Value t208803 = c2_87806; invoke(t208803, NM(291), SITE(131557), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t208804 = c2_87806; invoke(t208804, NM(119), SITE(131558), nullptr, uint32_t(0)); });
(void)({ const Value t208805 = c2_87806; ({ Arr* t208806 = array(1); spread(t208806, f14556(element(Z7_87812, 0.0), Value((-3.0)), Value(D11_87813), K2_87803, i_87804)); const Value t208806r = invoke(t208805, NM(326), SITE(131559), t208806->a, uint32_t(t208806->n)); keep(t208806); t208806r; }); });
(void)({ const Value t208807 = c2_87806; ({ Arr* t208808 = array(1); spread(t208808, f14556(Value(330.0), Value((-3.0)), Value(D11_87813), K2_87803, i_87804)); const Value t208808r = invoke(t208807, NM(276), SITE(131560), t208808->a, uint32_t(t208808->n)); keep(t208808); t208808r; }); });
(void)({ const Value t208809 = c2_87806; ({ Arr* t208810 = array(1); spread(t208810, f14556(Value(330.0), Value(3.0), Value(D11_87813), K2_87803, i_87804)); const Value t208810r = invoke(t208809, NM(276), SITE(131561), t208810->a, uint32_t(t208810->n)); keep(t208810); t208810r; }); });
(void)({ const Value t208811 = c2_87806; ({ Arr* t208812 = array(1); spread(t208812, f14556(element(Z7_87812, 0.0), Value(3.0), Value(D11_87813), K2_87803, i_87804)); const Value t208812r = invoke(t208811, NM(276), SITE(131562), t208812->a, uint32_t(t208812->n)); keep(t208812); t208812r; }); });
(void)({ const Value t208813 = c2_87806; invoke(t208813, NM(277), SITE(131563), nullptr, uint32_t(0)); });
(void)({ const Value t208814 = f14557(Value(110.0), css12_87807, K2_87803, L5_87808); set(c2_87806, NM(27), t208814, SITE(131564)); t208814; });
(void)({ const Value t208815 = c2_87806; invoke(t208815, NM(204), SITE(131565), nullptr, uint32_t(0)); });
(void)({ const Value t208816 = c2_87806; invoke(t208816, NM(291), SITE(131566), nullptr, uint32_t(0)); });
(void)({ const Value t208817 = c2_87806; invoke(t208817, NM(119), SITE(131567), nullptr, uint32_t(0)); });
for (Walk t208818(listed({Value((-3.0)), Value(3.0)})); t208818.next();) { Value x_87829 = t208818.now();
for (Walk t208819(listed({Value(0.55), Value(1.1)})); t208819.next();) { Value h4_87830 = t208819.now();
{
(void)({ const Value t208820 = c2_87806; ({ Arr* t208821 = array(1); spread(t208821, ({ Value t208822 = element(Z7_87812, 0.0); f14556(t208822, x_87829, add(Value(D11_87813), h4_87830), K2_87803, i_87804); })); const Value t208821r = invoke(t208820, NM(326), SITE(131568), t208821->a, uint32_t(t208821->n)); keep(t208821); t208821r; }); });
(void)({ const Value t208823 = c2_87806; ({ Arr* t208824 = array(1); spread(t208824, f14556(Value(330.0), x_87829, add(Value(D11_87813), h4_87830), K2_87803, i_87804)); const Value t208824r = invoke(t208823, NM(276), SITE(131569), t208824->a, uint32_t(t208824->n)); keep(t208824); t208824r; }); });
}
}
}
for (Walk t208825(Z7_87812); t208825.next();) { Value z_87831 = t208825.now();
for (Walk t208826(listed({Value((-3.0)), Value(3.0)})); t208826.next();) { Value x_87832 = t208826.now();
{
(void)({ const Value t208827 = c2_87806; ({ Arr* t208828 = array(1); spread(t208828, f14556(z_87831, x_87832, Value(D11_87813), K2_87803, i_87804)); const Value t208828r = invoke(t208827, NM(326), SITE(131570), t208828->a, uint32_t(t208828->n)); keep(t208828); t208828r; }); });
(void)({ const Value t208829 = c2_87806; ({ Arr* t208830 = array(1); spread(t208830, f14556(z_87831, x_87832, Value((D11_87813 + 1.1)), K2_87803, i_87804)); const Value t208830r = invoke(t208829, NM(276), SITE(131571), t208830->a, uint32_t(t208830->n)); keep(t208830); t208830r; }); });
}
}
}
(void)({ const Value t208831 = c2_87806; invoke(t208831, NM(291), SITE(131572), nullptr, uint32_t(0)); });
Value E2_87814 = ({ const Value t208832[] = {K2_87803, ({ const Value t208833 = K2_87803; ({ const Value t208834[] = {get(i_87804, NM(103), SITE(131573)), Value(330.0)}; invoke(t208833, NM(592), SITE(131574), t208834, uint32_t(2)); }); }), ({ const Value t208835 = K2_87803; ({ const Value t208836[] = {Value(D11_87813), Value(330.0)}; invoke(t208835, NM(593), SITE(131575), t208836, uint32_t(2)); }); }), Value(({ Value t208837 = get(K2_87803, NM(116), SITE(131576)); (num(t208837) / num(add(Value(330.0), get(K2_87803, NM(587), SITE(131577))))); })), ink2_87810}; call(G.pen5_3174, undefined, t208832, uint32_t(5)); }); Value mat5_87815 = get(T6_87805, NM(559), SITE(131578));
(void)({ const Value t208838 = E2_87814; ({ const Value t208839[] = {Value((-9.0)), Value((-0.4)), Value(18.0), Value(0.5), ({ const Value t208840[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_87815, undefined, t208840, uint32_t(1)); })}; invoke(t208838, NM(476), SITE(131579), t208839, uint32_t(5)); }); });
(void)({ const Value t208841 = E2_87814; ({ const Value t208842[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.4), ({ const Value t208843[] = {listed({Value(224.0), Value(214.0), Value(196.0)})}; call(mat5_87815, undefined, t208843, uint32_t(1)); })}; invoke(t208841, NM(476), SITE(131580), t208842, uint32_t(5)); }); });
(void)({ const Value t208844 = E2_87814; ({ const Value t208845[] = {listed({listed({Value((-7.4)), Value(3.3)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.4), Value(3.3)})}), ({ const Value t208846[] = {listed({Value(176.0), Value(84.0), Value(70.0)})}; call(mat5_87815, undefined, t208846, uint32_t(1)); })}; invoke(t208844, NM(562), SITE(131581), t208845, uint32_t(2)); }); });
(void)({ const Value t208847 = E2_87814; ({ const Value t208848[] = {Value((-4.0)), Value(0.8), Value(3.0), Value(1.6), ({ const Value t208849[] = {K2_87803, ({ const Value t208850 = T6_87805; ({ const Value t208851[] = {Value(2.0)}; invoke(t208850, NM(61), SITE(131582), t208851, uint32_t(1)); }); })}; call(G.pane7_3173, undefined, t208849, uint32_t(2)); })}; invoke(t208847, NM(476), SITE(131583), t208848, uint32_t(5)); }); });
(void)({ const Value t208852 = E2_87814; ({ const Value t208853[] = {Value(1.0), Value(0.8), Value(3.0), Value(1.6), ({ const Value t208854[] = {K2_87803, ({ const Value t208855 = T6_87805; ({ const Value t208856[] = {Value(3.0)}; invoke(t208855, NM(61), SITE(131584), t208856, uint32_t(1)); }); })}; call(G.pane7_3173, undefined, t208854, uint32_t(2)); })}; invoke(t208852, NM(476), SITE(131585), t208853, uint32_t(5)); }); });
{ double e_87833 = 3.0;
for (; (e_87833 >= 0.0); (e_87833 = (e_87833 - 1.0))) {
{
double z_87834 = (104.0 + (40.0 * e_87833)); double m3_87835 = ({ Value t208858 = get(K2_87803, NM(116), SITE(131586)); (num(t208858) / num(add(Value(z_87834), get(K2_87803, NM(587), SITE(131587))))); }); const Value t208859 = listOf(f14556(Value(z_87834), Value(2.3), Value(D11_87813), K2_87803, i_87804)); Value x_87836 = element(t208859, 0.0); Value y_87837 = element(t208859, 1.0);
if ((less(({ const Value t208860 = T6_87805; ({ const Value t208861[] = {Value((20.0 + e_87833))}; invoke(t208860, NM(61), SITE(131588), t208861, uint32_t(1)); }); }), Value(0.7), 0) && less(get(L5_87808, NM(65), SITE(131589)), Value(0.9), 0))) {
{
Value Q6_87838 = ({ const Value t208862[] = {K2_87803, x_87836, y_87837, Value(m3_87835), ink2_87810}; call(G.pen5_3174, undefined, t208862, uint32_t(5)); });
(void)({ const Value t208863 = Q6_87838; ({ const Value t208864[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.8), ({ const Value t208865[] = {listed({Value(70.0), Value(78.0), Value(96.0)})}; call(mat5_87815, undefined, t208865, uint32_t(1)); }), Value(false)}; invoke(t208863, NM(476), SITE(131590), t208864, uint32_t(6)); }); });
(void)({ const Value t208866 = Q6_87838; ({ const Value t208867[] = {Value(0.0), Value(1.6), Value(0.16), ({ const Value t208868[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_87815, undefined, t208868, uint32_t(1)); }), Value(false)}; invoke(t208866, NM(349), SITE(131591), t208867, uint32_t(5)); }); });
(void)({ const Value t208869 = Q6_87838; ({ const Value t208870[] = {Value((-0.2)), Value(0.7), Value(0.4), Value(0.8), ({ const Value t208871[] = {({ Value t208873 = G.SHADE_3417; element(t208873, Jmod(num(({ Value t208872 = get(i_87804, NM(492), SITE(131592)); add(t208872, Value(e_87833)); })), 6.0)); })}; call(mat5_87815, undefined, t208871, uint32_t(1)); }), Value(false)}; invoke(t208869, NM(476), SITE(131593), t208870, uint32_t(6)); }); });
(void)({ const Value t208874 = Q6_87838; ({ const Value t208875[] = {listed({listed({listed({Value(0.1), Value(1.1)}), listed({Value(2.0), Value(2.5)}), listed({Value(2.3), Value((-D11_87813))})})}), ({ const Value t208876[] = {get(K2_87803, NM(49), SITE(131594)), Value(0.5)}; call(css12_87807, undefined, t208876, uint32_t(2)); }), Value(0.7)}; invoke(t208874, NM(210), SITE(131595), t208875, uint32_t(3)); }); });
}
}
}
} }
Value F6_87816 = ({ const Value t208877[] = {K2_87803, ({ const Value t208878 = K2_87803; ({ const Value t208879[] = {get(i_87804, NM(103), SITE(131596)), Value(96.0)}; invoke(t208878, NM(592), SITE(131597), t208879, uint32_t(2)); }); }), ({ const Value t208880 = K2_87803; ({ const Value t208881[] = {Value(D11_87813), Value(96.0)}; invoke(t208880, NM(593), SITE(131598), t208881, uint32_t(2)); }); }), Value(({ Value t208882 = get(K2_87803, NM(116), SITE(131599)); (num(t208882) / num(add(Value(96.0), get(K2_87803, NM(587), SITE(131600))))); })), ink2_87810}; call(G.pen5_3174, undefined, t208877, uint32_t(5)); });
(void)({ const Value t208883 = F6_87816; ({ const Value t208884[] = {Value((-3.6)), Value((-0.1)), Value(7.2), Value(0.35), ({ const Value t208885[] = {listed({Value(170.0), Value(148.0), Value(120.0)})}; call(mat5_87815, undefined, t208885, uint32_t(1)); })}; invoke(t208883, NM(476), SITE(131601), t208884, uint32_t(5)); }); });
(void)({ const Value t208886 = F6_87816; ({ const Value t208887[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(3.2)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.2)})})}), ({ const Value t208888[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_87815, undefined, t208888, uint32_t(1)); }), Value(1.6)}; invoke(t208886, NM(210), SITE(131602), t208887, uint32_t(3)); }); });
(void)({ const Value t208889 = F6_87816; ({ const Value t208890[] = {Value((-3.6)), Value(3.0), Value(7.2), Value(0.9), ({ const Value t208891[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_87815, undefined, t208891, uint32_t(1)); })}; invoke(t208889, NM(476), SITE(131603), t208890, uint32_t(5)); }); });
(void)({ const Value t208892 = F6_87816; ({ const Value t208893[] = {({ Value t208894 = listed({TX(13340), TX(13341), TX(13342)}); element(t208894, Jmod(num(get(i_87804, NM(492), SITE(131604))), 3.0)); }), Value(0.0), Value(3.2), Value(0.62), ({ const Value t208895[] = {G.WHITE17_3410, Value(0.95)}; call(css12_87807, undefined, t208895, uint32_t(2)); })}; invoke(t208892, NM(39), SITE(131605), t208893, uint32_t(5)); }); });
(void)({ const Value t208896[] = {K2_87803, F6_87816, listed({listed({Value((-3.0)), Value(4.1)}), listed({Value(3.0), Value(4.1)})}), G.WARM18_3411}; call(G.lampRow_3234, undefined, t208896, uint32_t(4)); });
{ double e_87839 = 1.0;
for (; ({ double t208898 = e_87839; less(Value(t208898), lengthOf(Z7_87812, SITE(131606)), 0); }); (void)(e_87839 = (e_87839 + 2.0))) {
{
double m3_87840 = ({ Value t208900 = get(K2_87803, NM(116), SITE(131607)); (num(t208900) / num(({ Value t208899 = element(Z7_87812, e_87839); add(t208899, get(K2_87803, NM(587), SITE(131608))); }))); }); const Value t208901 = listOf(f14556(element(Z7_87812, e_87839), Value((-3.0)), Value((D11_87813 + 3.0)), K2_87803, i_87804)); Value x_87841 = element(t208901, 0.0); Value y_87842 = element(t208901, 1.0);
(void)({ const Value t208902[] = {K2_87803, made(SHAPE(2115), {Value(m3_87840), Value(function(w14558, "X", 0, {x_87841}, 2)), Value(function(w14559, "Y", 0, {y_87842}, 2))}), listed({listed({Value(0.0), Value(0.0)})}), G.WARM18_3411}; call(G.lampRow_3234, undefined, t208902, uint32_t(4)); });
}
} }
return undefined;
}
// shrimpers 110129
Value w14588(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88107 = c[0]; Value i_88108 = c[1]; Value T6_88109 = c[2]; 
const Value t209746 = K2_88107; needObject(t209746); Value time_88110 = get(t209746, NM(502), SITE(132102));
{ double j_88111 = 0.0;
for (; (j_88111 < 3.0); (j_88111 = (j_88111 + 1.0))) {
{
double z_88112 = ({ Value t209748 = get(i_88108, NM(493), SITE(132103)); (num(t209748) * (1.0 + (0.14 * j_88111))); }); Value P15_88113 = ({ const Value t209749[] = {K2_88107, i_88108, T6_88109, Value(z_88112), ({ const Value t209750 = K2_88107; ({ const Value t209751[] = {Value(({ double t209754 = (num(({ Value t209752 = get(i_88108, NM(103), SITE(132104)); add(t209752, Value((j_88111 * 34.0))); })) - 30.0); (t209754 + (6.0 * std::sin(({ double t209753 = (num(time_88110) * 0.03); (t209753 + j_88111); })))); })), Value(z_88112)}; invoke(t209750, NM(592), SITE(132105), t209751, uint32_t(2)); }); })}; call(G.float_3423, undefined, t209749, uint32_t(5)); }); double b_88114 = (0.2 * std::sin(({ double t209755 = (num(time_88110) * 0.8); (t209755 + (j_88111 * 2.0)); })));
Value Q6_88115 = ({ const Value t209756[] = {K2_88107, ({ const Value t209757 = P15_88113; ({ const Value t209758[] = {Value(0.0)}; invoke(t209757, NM(477), SITE(132106), t209758, uint32_t(1)); }); }), ({ const Value t209759 = P15_88113; ({ const Value t209760[] = {Value(b_88114)}; invoke(t209759, NM(560), SITE(132107), t209760, uint32_t(1)); }); }), get(P15_88113, NM(302), SITE(132108)), get(P15_88113, NM(190), SITE(132109))}; call(G.pen5_3174, undefined, t209756, uint32_t(5)); });
(void)({ const Value t209761 = Q6_88115; ({ const Value t209762[] = {listed({listed({Value((-9.0)), Value(2.2)}), listed({Value((-8.0)), Value((-0.2))}), listed({Value(6.0), Value((-0.2))}), listed({Value(8.0), Value(1.4), Value(9.6), Value(3.8)}), listed({Value(3.0), Value(2.0), Value((-9.0)), Value(2.2)})}), ({ const Value t209763 = T6_88109; ({ const Value t209764[] = {({ Value t209765 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(186.0), Value(190.0)}), listed({Value(196.0), Value(96.0), Value(78.0)})}); element(t209765, j_88111); })}; invoke(t209763, NM(559), SITE(132110), t209764, uint32_t(1)); }); })}; invoke(t209761, NM(747), SITE(132111), t209762, uint32_t(2)); }); });
(void)({ const Value t209766 = Q6_88115; ({ const Value t209767[] = {Value(1.0), Value(2.0), Value(4.0), Value(3.2), ({ const Value t209768 = T6_88109; ({ const Value t209769[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t209768, NM(559), SITE(132112), t209769, uint32_t(1)); }); })}; invoke(t209766, NM(476), SITE(132113), t209767, uint32_t(5)); }); });
(void)({ const Value t209770 = Q6_88115; ({ const Value t209771[] = {Value(1.7), Value(3.6), Value(2.6), Value(0.9), ({ const Value t209772[] = {K2_88107, ({ const Value t209773 = T6_88109; ({ const Value t209774[] = {Value(j_88111)}; invoke(t209773, NM(61), SITE(132114), t209774, uint32_t(1)); }); })}; call(G.pane7_3173, undefined, t209772, uint32_t(2)); }), Value(false)}; invoke(t209770, NM(476), SITE(132115), t209771, uint32_t(6)); }); });
(void)({ const Value t209775 = Q6_88115; ({ const Value t209776[] = {listed({listed({listed({Value((-1.0)), Value(2.0)}), listed({Value((-1.0)), Value(12.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-13.0)), Value(13.0)}), listed({Value((-12.0)), Value(5.0)})}), listed({listed({Value(10.0), Value(14.0)}), listed({Value(9.4), Value(6.0)})})}), ({ const Value t209777 = K2_88107; ({ const Value t209778[] = {get(K2_88107, NM(49), SITE(132116)), Value(0.75)}; invoke(t209777, NM(555), SITE(132117), t209778, uint32_t(2)); }); }), Value(0.9)}; invoke(t209775, NM(210), SITE(132118), t209776, uint32_t(3)); }); });
(void)({ const Value t209779 = Q6_88115; ({ const Value t209780[] = {listed({listed({Value((-12.6)), Value(9.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value((-11.6)), Value(3.0)}), listed({Value((-12.4)), Value(3.0)})}), ({ const Value t209781 = T6_88109; ({ const Value t209782[] = {listed({Value(110.0), Value(150.0), Value(120.0)})}; invoke(t209781, NM(559), SITE(132119), t209782, uint32_t(1)); }); }), Value(false)}; invoke(t209779, NM(562), SITE(132120), t209780, uint32_t(3)); }); });
(void)({ const Value t209783[] = {K2_88107, Q6_88115, listed({listed({Value((-1.0)), Value(12.2)}), listed({Value(3.0), Value(5.6)})}), G.WARM18_3411}; call(G.lampRow_3234, undefined, t209783, uint32_t(4)); });
}
} }
return undefined;
}
// cabrio 110823
Value w14646(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88591 = c[0]; Value q2_88592 = c[1]; Value T6_88593 = c[2]; 
Value old3_88594 = ({ const Value t211337 = T6_88593; ({ const Value t211338[] = {Value(1.0)}; invoke(t211337, NM(61), SITE(133080), t211338, uint32_t(1)); }); });
(void)({ const Value t211339[] = {K2_88591, made(SHAPE(520), {(less(old3_88594, Value(0.4), 0) ? TX(265) : Value((less(old3_88594, Value(0.7), 0) ? 0.0 : 1.0))), get(q2_88592, NM(103), SITE(133081)), Value(1.0), Value(0.0), Value(5.0), ({ Value t211340 = G.COATS5_3426; element(t211340, double(i32(num(get(q2_88592, NM(495), SITE(133082)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_88592, NM(493), SITE(133083))) - 0.6)), (less(get(q2_88592, NM(493), SITE(133086)), Value(52.0), 0) ? get(get(K2_88591, NM(500), SITE(133084)), NM(42), SITE(133085)) : Value(function(w14647, "", 1, {K2_88591, q2_88592}, 2)))}; call(G.park_3425, undefined, t211339, uint32_t(4)); });
if (less(({ const Value t211341 = T6_88593; ({ const Value t211342[] = {Value(2.0)}; invoke(t211341, NM(61), SITE(133087), t211342, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t211343 = K2_88591; ({ const Value t211344[] = {Value((num(get(q2_88592, NM(103), SITE(133088))) - 3.0)), get(q2_88592, NM(493), SITE(133089)), ({ Obj* t211345 = object(3); copyInto(t211345, ({ const Value t211346 = K2_88591; ({ const Value t211347[] = {get(q2_88592, NM(495), SITE(133090))}; invoke(t211346, NM(631), SITE(133091), t211347, uint32_t(1)); }); })); t211345->put(NM(84), TX(1075)); t211345->put(NM(370), Value(1.0)); Value{t211345}; })}; invoke(t211343, NM(505), SITE(133092), t211344, uint32_t(3)); }); });
}
return undefined;
}
// stonefort 112483
Value w14764(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89284 = c[0]; Value i_89285 = c[1]; Value T6_89286 = c[2]; 
Value P15_89287 = ({ const Value t213278[] = {K2_89284, T6_89286}; call(G.P04_3484, undefined, t213278, uint32_t(2)); }); const Value t213279 = T6_89286; needObject(t213279); Value mat5_89288 = get(t213279, NM(559), SITE(134284)); Value r4_89289 = get(t213279, NM(61), SITE(134285)); Value st6_89290 = ({ const Value t213280[] = {listed({Value(188.0), Value(178.0), Value(156.0)})}; call(mat5_89288, undefined, t213280, uint32_t(1)); }); Value dk_89291 = ({ const Value t213281[] = {listed({Value(150.0), Value(142.0), Value(124.0)})}; call(mat5_89288, undefined, t213281, uint32_t(1)); }); Value g_89292 = ({ const Value t213282[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_89288, undefined, t213282, uint32_t(1)); });
(void)({ const Value t213283 = P15_89287; ({ const Value t213284[] = {listed({listed({Value((-64.0)), Value((-1.2))}), listed({Value((-58.0)), Value(1.6)}), listed({Value(58.0), Value(1.6)}), listed({Value(64.0), Value((-1.2))})}), g_89292, Value(false)}; invoke(t213283, NM(562), SITE(134286), t213284, uint32_t(3)); }); });
(void)({ const Value t213285 = P15_89287; ({ const Value t213286[] = {listed({listed({Value((-46.0)), Value(0.6)}), listed({Value((-44.0)), Value(9.6)}), listed({Value(44.0), Value(9.6)}), listed({Value(46.0), Value(0.6)})}), dk_89291}; invoke(t213285, NM(562), SITE(134287), t213286, uint32_t(2)); }); });
for (Walk t213287(listed({Value((-1.0)), Value(1.0)})); t213287.next();) { Value d_89294 = t213287.now();
{
(void)({ const Value t213288 = P15_89287; ({ const Value t213289[] = {listed({listed({Value((num(d_89294) * 24.0)), Value(0.4)}), listed({Value((num(d_89294) * 27.0)), Value(10.0)}), listed({Value((num(d_89294) * 50.0)), Value(10.0)}), listed({Value((num(d_89294) * 55.0)), Value(0.4)})}), st6_89290}; invoke(t213288, NM(562), SITE(134288), t213289, uint32_t(2)); }); });
(void)({ const Value t213290 = P15_89287; ({ const Value t213291[] = {listed({listed({Value((num(d_89294) * 50.0)), Value(10.0)}), listed({Value((num(d_89294) * 55.0)), Value(0.4)}), listed({Value((num(d_89294) * 58.0)), Value(0.4)}), listed({Value((num(d_89294) * 53.0)), Value(10.0)})}), dk_89291}; invoke(t213290, NM(562), SITE(134289), t213291, uint32_t(2)); }); });
(void)({ const Value t213292 = P15_89287; ({ const Value t213293[] = {Value((less(d_89294, Value(0.0), 1) ? 27.0 : (-50.0))), Value(9.8), Value(23.0), Value(0.5), dk_89291}; invoke(t213292, NM(476), SITE(134290), t213293, uint32_t(5)); }); });
(void)({ const Value t213294 = P15_89287; ({ const Value t213295[] = {({ const Value t213296[] = {P15_89287, Value((num(d_89294) * 29.0)), Value((num(d_89294) * 48.0)), Value(5.0), Value(9.9), Value(11.0)}; call(G.rows__3524, undefined, t213296, uint32_t(6)); }), st6_89290, Value(Jmax(1.6, (1.8 * num(get(P15_89287, NM(302), SITE(134291))))))}; invoke(t213294, NM(210), SITE(134292), t213295, uint32_t(3)); }); });
double x_89295 = (num(d_89294) * 50.6);
(void)({ const Value t213297 = P15_89287; ({ const Value t213298[] = {Value((x_89295 - 1.5)), Value(9.4), Value(3.0), Value(3.6), st6_89290}; invoke(t213297, NM(476), SITE(134293), t213298, uint32_t(5)); }); });
(void)({ const Value t213299 = P15_89287; ({ const Value t213300[] = {Value((x_89295 - 0.3)), Value(11.0), Value(0.6), Value(0.9), ({ const Value t213301[] = {listed({Value(62.0), Value(58.0), Value(54.0)})}; call(mat5_89288, undefined, t213301, uint32_t(1)); }), Value(false)}; invoke(t213299, NM(476), SITE(134294), t213300, uint32_t(6)); }); });
(void)({ const Value t213302 = P15_89287; ({ const Value t213303[] = {listed({listed({Value((x_89295 - 1.8)), Value(13.0)}), listed({Value((x_89295 - 1.4)), Value(15.0), Value(x_89295), Value(15.2)}), listed({Value((x_89295 + 1.4)), Value(15.0), Value((x_89295 + 1.8)), Value(13.0)})}), st6_89290}; invoke(t213302, NM(747), SITE(134295), t213303, uint32_t(2)); }); });
(void)({ const Value t213304 = P15_89287; ({ const Value t213305[] = {Value(x_89295), Value(15.5), Value(0.35), st6_89290}; invoke(t213304, NM(349), SITE(134296), t213305, uint32_t(4)); }); });
}
}
(void)({ const Value t213306 = P15_89287; ({ const Value t213307[] = {({ const Value t213308[] = {P15_89287, Value((-21.0)), Value(21.0), Value(8.0), Value(9.6), Value(10.9)}; call(G.rows__3524, undefined, t213308, uint32_t(6)); }), dk_89291, Value(Jmax(1.6, (1.8 * num(get(P15_89287, NM(302), SITE(134297))))))}; invoke(t213306, NM(210), SITE(134298), t213307, uint32_t(3)); }); });
if (less(get(P15_89287, NM(302), SITE(134299)), Value(1.0), 1)) {
{ double e_89296 = 0.0;
for (; (e_89296 < 22.0); (e_89296 = (e_89296 + 1.0))) {
{
double x_89297 = ((num(({ const Value t213310[] = {Value(e_89296)}; call(r4_89289, undefined, t213310, uint32_t(1)); })) - 0.5) * 96.0);
(void)({ const Value t213311 = P15_89287; ({ const Value t213312[] = {listed({listed({listed({Value(x_89297), Value((1.0 + (7.0 * num(({ const Value t213313[] = {Value((e_89296 + 30.0))}; call(r4_89289, undefined, t213313, uint32_t(1)); })))))}), listed({Value((x_89297 + 2.4)), Value((1.0 + (7.0 * num(({ const Value t213314[] = {Value((e_89296 + 30.0))}; call(r4_89289, undefined, t213314, uint32_t(1)); })))))})})}), ({ const Value t213315[] = {K2_89284, Value(0.12)}; call(G.dark3_3486, undefined, t213315, uint32_t(2)); }), Value(0.9)}; invoke(t213311, NM(210), SITE(134300), t213312, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t213316 = P15_89287; ({ const Value t213317[] = {Value((-3.0)), Value(0.4), Value(6.0), Value(5.4), ({ const Value t213318[] = {listed({Value(96.0), Value(84.0), Value(72.0)})}; call(mat5_89288, undefined, t213318, uint32_t(1)); })}; invoke(t213316, NM(476), SITE(134301), t213317, uint32_t(5)); }); });
(void)({ const Value t213319 = P15_89287; ({ const Value t213320[] = {listed({listed({Value((-3.6)), Value(5.8)}), listed({Value(0.0), Value(7.8)}), listed({Value(3.6), Value(5.8)})}), st6_89290}; invoke(t213319, NM(562), SITE(134302), t213320, uint32_t(2)); }); });
(void)({ const Value t213321 = P15_89287; ({ const Value t213322[] = {Value((-5.0)), Value(0.2), Value(10.0), Value(0.5), ({ const Value t213323[] = {listed({Value(140.0), Value(112.0), Value(84.0)})}; call(mat5_89288, undefined, t213323, uint32_t(1)); })}; invoke(t213321, NM(476), SITE(134303), t213322, uint32_t(5)); }); });
(void)({ const Value t213324 = P15_89287; ({ const Value t213325[] = {listed({listed({listed({Value(12.0), Value(9.6)}), listed({Value(12.0), Value(21.0)})})}), ({ const Value t213326[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_89288, undefined, t213326, uint32_t(1)); }), Value(1.5)}; invoke(t213324, NM(210), SITE(134304), t213325, uint32_t(3)); }); });
double s2_89293 = (0.3 * std::sin((num(get(K2_89284, NM(502), SITE(134305))) * 2.2)));
(void)({ const Value t213327 = P15_89287; ({ const Value t213328[] = {listed({listed({Value(12.0), Value(20.8)}), listed({Value(15.0), Value((20.8 + s2_89293))}), listed({Value(18.0), Value((20.8 - (s2_89293 * 0.4)))}), listed({Value(18.0), Value((17.0 - (s2_89293 * 0.4)))}), listed({Value(15.0), Value((17.0 + s2_89293))}), listed({Value(12.0), Value(17.0)})}), ({ const Value t213329[] = {listed({Value(242.0), Value(238.0), Value(226.0)})}; call(mat5_89288, undefined, t213329, uint32_t(1)); })}; invoke(t213327, NM(562), SITE(134306), t213328, uint32_t(2)); }); });
(void)({ const Value t213330 = P15_89287; ({ const Value t213331[] = {listed({listed({listed({Value(12.3), Value(20.5)}), listed({Value(17.7), Value(17.2)})}), listed({listed({Value(12.3), Value(17.3)}), listed({Value(17.7), Value(20.5)})})}), ({ const Value t213332[] = {listed({Value(184.0), Value(60.0), Value(52.0)})}; call(mat5_89288, undefined, t213332, uint32_t(1)); }), Value(Jmax(1.0, (0.5 * num(get(P15_89287, NM(302), SITE(134307))))))}; invoke(t213330, NM(210), SITE(134308), t213331, uint32_t(3)); }); });
for (Walk t213333(listed({Value((-34.0)), Value((-30.0)), Value(33.0)})); t213333.next();) { Value x_89298 = t213333.now();
(void)({ const Value t213334 = P15_89287; ({ const Value t213335[] = {listed({listed({listed({x_89298, Value(10.6)}), listed({add(x_89298, Value(2.6)), Value(11.2)})})}), ({ const Value t213336[] = {listed({Value(74.0), Value(80.0), Value(78.0)})}; call(mat5_89288, undefined, t213336, uint32_t(1)); }), Value(Jmax(1.6, (0.6 * num(get(P15_89287, NM(302), SITE(134309))))))}; invoke(t213334, NM(210), SITE(134310), t213335, uint32_t(3)); }); });
}
(void)({ const Value t213337[] = {K2_89284, P15_89287, listed({listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)})}), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t213337, uint32_t(6)); });
if (less(get(get(K2_89284, NM(207), SITE(134311)), NM(65), SITE(134312)), Value(0.01), 1)) {
for (Walk t213338(listed({Value((-38.0)), Value(0.0), Value(38.0)})); t213338.next();) { Value x_89299 = t213338.now();
(void)({ const Value t213339[] = {K2_89284, ({ const Value t213340 = P15_89287; ({ const Value t213341[] = {x_89299}; invoke(t213340, NM(477), SITE(134313), t213341, uint32_t(1)); }); }), ({ const Value t213342 = P15_89287; ({ const Value t213343[] = {Value(4.0)}; invoke(t213342, NM(560), SITE(134314), t213343, uint32_t(1)); }); }), Value((16.0 * num(get(P15_89287, NM(302), SITE(134315))))), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.26 * num(get(get(K2_89284, NM(207), SITE(134316)), NM(65), SITE(134317)))))}; call(G.glow3_3175, undefined, t213339, uint32_t(6)); });
}
}
if (truthy(({ const Value t213344[] = {K2_89284}; call(G.day13_3489, undefined, t213344, uint32_t(1)); }))) {
{ double e_89300 = 0.0;
for (; (e_89300 < 5.0); (e_89300 = (e_89300 + 1.0))) {
(void)({ const Value t213346 = K2_89284; ({ const Value t213347[] = {Value(({ double t213350 = (num(get(i_89285, NM(103), SITE(134318))) - 14.0); (t213350 + ({ double t213349 = (e_89300 * 6.0); (t213349 * num(({ const Value t213348[] = {Value((70.0 + e_89300))}; call(r4_89289, undefined, t213348, uint32_t(1)); }))); })); })), Value(({ double t213351 = (num(get(i_89285, NM(493), SITE(134319))) - 3.0); (t213351 - e_89300); })), ({ Obj* t213352 = object(3); copyInto(t213352, ({ const Value t213353 = K2_89284; ({ const Value t213354[] = {({ Value t213355 = get(i_89285, NM(492), SITE(134320)); add(t213355, Value(e_89300)); })}; invoke(t213353, NM(631), SITE(134321), t213354, uint32_t(1)); }); })); t213352->put(NM(370), Value((less(({ const Value t213356[] = {Value((80.0 + e_89300))}; call(r4_89289, undefined, t213356, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t213352->put(NM(84), ((e_89300 == 2.0) ? TX(1075) : ({ 0.0; undefined; }))); Value{t213352}; })}; invoke(t213346, NM(505), SITE(134322), t213347, uint32_t(3)); }); });
} }
}
return undefined;
}
// trailerpark 113102
Value w14820(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89728 = c[0]; Value i_89729 = c[1]; Value T6_89730 = c[2]; 
Value P15_89731 = ({ const Value t214756[] = {K2_89728, T6_89730}; call(G.P04_3484, undefined, t214756, uint32_t(2)); }); const Value t214757 = T6_89730; needObject(t214757); Value mat5_89732 = get(t214757, NM(559), SITE(135042)); Value r4_89733 = get(t214757, NM(61), SITE(135043));
{ double e_89734 = 0.0;
for (; (e_89734 < 5.0); (e_89734 = (e_89734 + 1.0))) {
{
double a2_89735 = ((-48.0) + (e_89734 * 20.0)); double k_89736 = Jmod(num(({ Value t214759 = get(i_89729, NM(492), SITE(135044)); add(t214759, Value(e_89734)); })), 4.0); Value q2_89737 = element(listed({listed({Value(238.0), Value(236.0), Value(226.0)}), listed({Value(176.0), Value(210.0), Value(198.0)}), listed({Value(236.0), Value(196.0), Value(182.0)}), listed({Value(240.0), Value(222.0), Value(160.0)})}), k_89736); double w_89738 = (13.0 + (2.0 * num(({ const Value t214760[] = {Value(e_89734)}; call(r4_89733, undefined, t214760, uint32_t(1)); }))));
if (truthy(({ const bool t214761 = (k_89736 == 2.0); !t214761 ? Value(t214761) : Value(double(i32(e_89734) & i32(1.0))); }))) {
{
(void)({ const Value t214762 = P15_89731; ({ const Value t214763[] = {listed({listed({Value(a2_89735), Value(0.7)}), listed({Value((a2_89735 - 0.8)), Value(2.9), Value((a2_89735 + 2.0)), Value(3.2)}), listed({Value((a2_89735 + 7.0)), Value(3.4)}), listed({Value((a2_89735 + 10.0)), Value(3.2), Value((a2_89735 + 9.0)), Value(0.7)})}), ({ const Value t214764[] = {listed({Value(208.0), Value(214.0), Value(214.0)})}; call(mat5_89732, undefined, t214764, uint32_t(1)); })}; invoke(t214762, NM(747), SITE(135045), t214763, uint32_t(2)); }); });
(void)({ const Value t214765 = P15_89731; ({ const Value t214766[] = {Value((a2_89735 + 4.4)), Value(0.5), Value(0.45), ({ const Value t214767[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_89732, undefined, t214767, uint32_t(1)); })}; invoke(t214765, NM(349), SITE(135046), t214766, uint32_t(4)); }); });
(void)({ const Value t214768 = P15_89731; ({ const Value t214769[] = {listed({listed({listed({Value((a2_89735 + 9.0)), Value(0.8)}), listed({Value((a2_89735 + 11.0)), Value(0.7)})})}), ({ const Value t214770[] = {listed({Value(120.0), Value(124.0), Value(124.0)})}; call(mat5_89732, undefined, t214770, uint32_t(1)); }), Value(1.4)}; invoke(t214768, NM(210), SITE(135047), t214769, uint32_t(3)); }); });
for (Walk t214771(listed({Value(1.4), Value(6.0)})); t214771.next();) { Value x_89739 = t214771.now();
(void)({ const Value t214772 = P15_89731; ({ const Value t214773[] = {add(Value(a2_89735), x_89739), Value(1.7), Value(1.8), Value(0.9), ({ const Value t214774[] = {K2_89728, ({ const Value t214775[] = {add(Value(e_89734), x_89739)}; call(r4_89733, undefined, t214775, uint32_t(1)); })}; call(G.pane7_3173, undefined, t214774, uint32_t(2)); })}; invoke(t214772, NM(476), SITE(135048), t214773, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t214776 = P15_89731; ({ const Value t214777[] = {Value(a2_89735), Value(0.7), Value(w_89738), Value(2.7), ({ const Value t214778[] = {q2_89737}; call(mat5_89732, undefined, t214778, uint32_t(1)); })}; invoke(t214776, NM(476), SITE(135049), t214777, uint32_t(5)); }); });
(void)({ const Value t214779 = P15_89731; ({ const Value t214780[] = {Value(a2_89735), Value(1.0), Value(w_89738), Value(0.7), ({ const Value t214781[] = {({ Value t214783 = G.TRIMS_3522; element(t214783, Jmod(num(({ double t214782 = e_89734; add(Value(t214782), get(i_89729, NM(492), SITE(135050))); })), 4.0)); })}; call(mat5_89732, undefined, t214781, uint32_t(1)); }), Value(false)}; invoke(t214779, NM(476), SITE(135051), t214780, uint32_t(6)); }); });
(void)({ const Value t214784 = P15_89731; ({ const Value t214785[] = {listed({listed({Value((a2_89735 - 0.3)), Value(3.3)}), listed({Value((a2_89735 + 0.3)), Value(3.8)}), listed({Value(((a2_89735 + w_89738) - 0.3)), Value(3.8)}), listed({Value(((a2_89735 + w_89738) + 0.3)), Value(3.3)})}), ({ const Value t214786[] = {listed({Value(206.0), Value(210.0), Value(208.0)})}; call(mat5_89732, undefined, t214786, uint32_t(1)); })}; invoke(t214784, NM(562), SITE(135052), t214785, uint32_t(2)); }); });
if (less(get(P15_89731, NM(302), SITE(135053)), Value(3.0), 1)) {
(void)({ const Value t214787 = P15_89731; ({ const Value t214788[] = {({ const Value t214789[] = {P15_89731, Value(a2_89735), Value((a2_89735 + w_89738)), Value(9.0), Value(0.0), Value(0.7)}; call(G.rows__3524, undefined, t214789, uint32_t(6)); }), ({ const Value t214790[] = {K2_89728, Value(0.2)}; call(G.dark3_3486, undefined, t214790, uint32_t(2)); }), Value(1.0)}; invoke(t214787, NM(210), SITE(135054), t214788, uint32_t(3)); }); });
}
for (Walk t214791(listed({Value(0.06), Value(0.3), Value(0.74)})); t214791.next();) { Value u_89740 = t214791.now();
{
(void)({ const Value t214792 = P15_89731; ({ const Value t214793[] = {Value((a2_89735 + (w_89738 * num(u_89740)))), Value(1.8), Value(1.7), Value(1.1), ({ const Value t214794[] = {K2_89728, ({ const Value t214795[] = {get(i_89729, NM(492), SITE(135055)), Value(e_89734), Value(double(i32((num(u_89740) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t214795, uint32_t(3)); })}; call(G.pane7_3173, undefined, t214794, uint32_t(2)); })}; invoke(t214792, NM(476), SITE(135056), t214793, uint32_t(5)); }); });
if (less(({ const Value t214796[] = {Value(({ double t214797 = (e_89734 * 3.0); (t214797 + (num(u_89740) * 10.0)); }))}; call(r4_89733, undefined, t214796, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t214798 = P15_89731; ({ const Value t214799[] = {listed({listed({Value(((a2_89735 + (w_89738 * num(u_89740))) - 0.1)), Value(3.1)}), listed({Value(((a2_89735 + (w_89738 * num(u_89740))) - 0.5)), Value(2.6)}), listed({Value(((a2_89735 + (w_89738 * num(u_89740))) + 2.2)), Value(2.6)}), listed({Value(((a2_89735 + (w_89738 * num(u_89740))) + 1.8)), Value(3.1)})}), ({ const Value t214800[] = {({ Value t214803 = G.SHADE_3417; element(t214803, Jmod(num(({ Value t214802 = ({ double t214801 = e_89734; add(Value(t214801), get(i_89729, NM(492), SITE(135057))); }); add(t214802, Value(double(i32((num(u_89740) * 10.0)) | i32(0.0)))); })), 6.0)); })}; call(mat5_89732, undefined, t214800, uint32_t(1)); })}; invoke(t214798, NM(562), SITE(135058), t214799, uint32_t(2)); }); });
}
}
}
(void)({ const Value t214804 = P15_89731; ({ const Value t214805[] = {Value((a2_89735 + (w_89738 * 0.53))), Value(0.7), Value(1.0), Value(2.0), ({ const Value t214806[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(mat5_89732, undefined, t214806, uint32_t(1)); })}; invoke(t214804, NM(476), SITE(135059), t214805, uint32_t(5)); }); });
(void)({ const Value t214807 = P15_89731; ({ const Value t214808[] = {listed({listed({Value((a2_89735 + (w_89738 * 0.5))), Value(0.7)}), listed({Value(((a2_89735 + (w_89738 * 0.5)) - 0.3)), Value(0.0)}), listed({Value(((a2_89735 + (w_89738 * 0.62)) + 0.3)), Value(0.0)}), listed({Value((a2_89735 + (w_89738 * 0.62))), Value(0.7)})}), ({ const Value t214809[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_89732, undefined, t214809, uint32_t(1)); })}; invoke(t214807, NM(562), SITE(135060), t214808, uint32_t(2)); }); });
}
}
(void)({ const Value t214810 = P15_89731; ({ const Value t214811[] = {listed({listed({listed({Value(((a2_89735 + w_89738) + 0.4)), Value(0.0)}), listed({Value(((a2_89735 + w_89738) + 0.4)), Value(2.6)})}), listed({listed({Value(((a2_89735 + w_89738) + 3.0)), Value(0.0)}), listed({Value(((a2_89735 + w_89738) + 3.0)), Value(2.4)})})}), ({ const Value t214812[] = {listed({Value(220.0), Value(218.0), Value(208.0)})}; call(mat5_89732, undefined, t214812, uint32_t(1)); }), Value(1.2)}; invoke(t214810, NM(210), SITE(135061), t214811, uint32_t(3)); }); });
(void)({ const Value t214813 = P15_89731; ({ const Value t214814[] = {listed({listed({Value(((a2_89735 + w_89738) - 0.2)), Value(2.9)}), listed({Value(((a2_89735 + w_89738) + 3.4)), Value(2.5)}), listed({Value(((a2_89735 + w_89738) + 3.4)), Value(2.3)}), listed({Value(((a2_89735 + w_89738) - 0.2)), Value(2.6)})}), ({ const Value t214815[] = {({ Value t214817 = G.SHADE_3417; element(t214817, Jmod(num(({ double t214816 = (e_89734 * 2.0); add(Value(t214816), get(i_89729, NM(492), SITE(135062))); })), 6.0)); })}; call(mat5_89732, undefined, t214815, uint32_t(1)); })}; invoke(t214813, NM(562), SITE(135063), t214814, uint32_t(2)); }); });
if (less(({ const Value t214818[] = {Value((30.0 + e_89734))}; call(r4_89733, undefined, t214818, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t214819[] = {P15_89731, Value(((a2_89735 + w_89738) + 1.6)), ({ const Value t214820[] = {({ Value t214821 = G.SHADE_3417; element(t214821, e_89734); })}; call(mat5_89732, undefined, t214820, uint32_t(1)); }), Value(1.0)}; call(G.lounger_3456, undefined, t214819, uint32_t(4)); });
if (truthy(({ const Value t214822[] = {K2_89728}; call(G.day13_3489, undefined, t214822, uint32_t(1)); }))) {
(void)({ const Value t214823 = K2_89728; ({ const Value t214824[] = {add(add(add(get(i_89729, NM(103), SITE(135064)), Value(a2_89735)), Value(w_89738)), Value(2.6)), Value((num(get(i_89729, NM(493), SITE(135065))) - 1.0)), ({ Obj* t214825 = object(3); copyInto(t214825, ({ const Value t214826 = K2_89728; ({ const Value t214827[] = {({ Value t214828 = get(i_89729, NM(492), SITE(135066)); add(t214828, Value(e_89734)); })}; invoke(t214826, NM(631), SITE(135067), t214827, uint32_t(1)); }); })); t214825->put(NM(361), (less(({ const Value t214829[] = {Value((40.0 + e_89734))}; call(r4_89733, undefined, t214829, uint32_t(1)); }), Value(0.5), 0) ? TX(500) : TX(1413))); t214825->put(NM(370), Value((-1.0))); Value{t214825}; })}; invoke(t214823, NM(505), SITE(135068), t214824, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t214830[] = {Value((50.0 + e_89734))}; call(r4_89733, undefined, t214830, uint32_t(1)); }), Value(0.6), 0)) {
{ double p_89741 = 0.0;
for (; (p_89741 < 2.0); (p_89741 = (p_89741 + 1.0))) {
{
double x_89742 = ((a2_89735 + 2.0) + (p_89741 * 1.1));
(void)({ const Value t214832 = P15_89731; ({ const Value t214833[] = {listed({listed({listed({Value(x_89742), Value(0.0)}), listed({Value((x_89742 + 0.04)), Value(0.6)})})}), ({ const Value t214834[] = {listed({Value(90.0), Value(84.0), Value(80.0)})}; call(mat5_89732, undefined, t214834, uint32_t(1)); }), Value(0.9)}; invoke(t214832, NM(210), SITE(135069), t214833, uint32_t(3)); }); });
(void)({ const Value t214835 = P15_89731; ({ const Value t214836[] = {listed({listed({Value((x_89742 - 0.3)), Value(0.62)}), listed({Value(x_89742), Value(0.98), Value((x_89742 + 0.3)), Value(0.7)}), listed({Value((x_89742 + 0.1)), Value(0.5), Value((x_89742 - 0.3)), Value(0.62)})}), ({ const Value t214837[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_89732, undefined, t214837, uint32_t(1)); })}; invoke(t214835, NM(747), SITE(135070), t214836, uint32_t(2)); }); });
(void)({ const Value t214838 = P15_89731; ({ const Value t214839[] = {listed({listed({listed({Value((x_89742 + 0.28)), Value(0.72)}), listed({Value((x_89742 + 0.36)), Value(1.1)}), listed({Value((x_89742 + 0.5)), Value(1.0)})})}), ({ const Value t214840[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_89732, undefined, t214840, uint32_t(1)); }), Value(1.4)}; invoke(t214838, NM(210), SITE(135071), t214839, uint32_t(3)); }); });
}
} }
}
if (truthy(double(i32(e_89734) & i32(1.0)))) {
(void)({ double t214844 = (9.0 + (3.0 * num(({ const Value t214841[] = {Value((60.0 + e_89734))}; call(r4_89733, undefined, t214841, uint32_t(1)); })))); Value t214845 = ({ Value t214842 = get(i_89729, NM(492), SITE(135072)); add(t214842, Value(e_89734)); }); f3284(K2_89728, P15_89731, Value((a2_89735 - 2.6)), Value(t214844), t214845, ({ const Value t214843[] = {G.LEAF2_3480}; call(mat5_89732, undefined, t214843, uint32_t(1)); }), TX(2247)); });
}
}
} }
(void)({ const Value t214846[] = {K2_89728, P15_89731, ({ const Value t214847 = global(NM(122), SITE(135073)); ({ const Value t214848[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w14821, "", 2, {}, 2))}; invoke(t214847, NM(123), SITE(135074), t214848, uint32_t(2)); }); }), G.WARM19_3477, Value(1.0), Value(1.4)}; call(G.lampRow_3234, undefined, t214846, uint32_t(6)); });
return undefined;
}
// S16 113696
Value w14886(const Call& c) { (void)c;     Value w_90156 = c[0]; Value d_90157 = c[1]; Value h4_90158 = c[2]; Value m3_90159 = restArgs(c, 3); 
return made(SHAPE(2092), {listed({w_90156, d_90157, h4_90158}), Value(1.0), m3_90159});
}
// species 114339
Value w14947(const Call& c) { (void)c;     Value r4_90339 = c[0]; 
return (less(r4_90339, Value(0.4), 0) ? listed({TX(2239), Value(7.0), Value(12.0)}) : (less(r4_90339, Value(0.6), 0) ? listed({TX(2241), Value(8.0), Value(12.0)}) : (less(r4_90339, Value(0.8), 0) ? listed({TX(2283), Value(2.0), Value(4.0)}) : listed({TX(2247), Value(5.0), Value(9.0)}))));
}
// fresh2 115041
Value w14996(const Call& c) { (void)c;     Value q2_90431 = c[0]; 
return made(SHAPE(2137), {q2_90431, ({ const Value t216541 = get(q2_90431, NM(1710), SITE(136100)); ({ const Value t216542[] = {Value(function(w14997, "", 0, {}, 2))}; invoke(t216541, NM(16), SITE(136101), t216542, uint32_t(1)); }); }), ({ const Value t216543 = get(q2_90431, NM(1710), SITE(136102)); ({ const Value t216544[] = {Value(function(w14998, "", 0, {}, 2))}; invoke(t216543, NM(16), SITE(136103), t216544, uint32_t(1)); }); }), ({ const Value t216545 = global(NM(122), SITE(136104)); ({ const Value t216546[] = {made(SHAPE(6), {get(q2_90431, NM(1711), SITE(136105))}), Value(function(w14999, "", 2, {q2_90431}, 2))}; invoke(t216545, NM(123), SITE(136106), t216546, uint32_t(2)); }); }), ({ const Value t216547[] = {get(q2_90431, NM(1711), SITE(136107))}; construct(global(NM(205), SITE(136108)), t216547, uint32_t(1)); }), ({ const Value t216548[] = {get(q2_90431, NM(1711), SITE(136109))}; construct(global(NM(217), SITE(136110)), t216548, uint32_t(1)); }), ({ const Value t216549 = get(q2_90431, NM(1710), SITE(136111)); ({ const Value t216550[] = {Value(function(w15000, "", 0, {}, 2))}; invoke(t216549, NM(16), SITE(136112), t216550, uint32_t(1)); }); }), construct(global(NM(679), SITE(136113)), nullptr, uint32_t(0)), ({ const Value t216551[] = {lengthOf(get(q2_90431, NM(1710), SITE(136114)), SITE(136115))}; construct(global(NM(77), SITE(136116)), t216551, uint32_t(1)); }), ({ const Value t216552[] = {lengthOf(get(q2_90431, NM(1710), SITE(136117)), SITE(136118))}; construct(global(NM(77), SITE(136119)), t216552, uint32_t(1)); }), Value(array()), Value(0.0), Value(0.0), Value(0.0), ({ const Value t216553[] = {get(q2_90431, NM(1711), SITE(136120))}; construct(global(NM(205), SITE(136121)), t216553, uint32_t(1)); }), Value(0.0)});
}
// on 115417
Value w15032(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_90561 = c[0]; Value t216748 = c[1]; if (t216748.undef()) t216748 = Value(1.0); Value a2_90562 = t216748; Value t216749 = c[2]; if (t216749.undef()) t216749 = Value(0.3); Value idle5_90563 = t216749; 
return ({ const Value t216750[] = {(truthy(get(self, NM(126), SITE(136264))) ? v_90561 : ({ const Value t216751[] = {G.GLASS7_3633, v_90561, idle5_90563}; call(G.mixc4_3623, undefined, t216751, uint32_t(3)); })), a2_90562}; call(G.css3_3622, undefined, t216750, uint32_t(2)); });
}
// furnace 115774
Value w15071(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90784 = c[0]; Value w_90785 = c[1]; Value h4_90786 = c[2]; Value sd_90787 = c[3]; 
Value st6_90788 = listed({Value(104.0), Value(100.0), Value(98.0)});
(void)({ const Value t217156 = B14_90784; ({ const Value t217157[] = {listed({listed({Value(((-num(w_90785)) * 0.3)), Value(0.0)}), listed({Value(((-num(w_90785)) * 0.34)), Value((num(h4_90786) * 0.5))}), listed({Value(((-num(w_90785)) * 0.16)), Value((num(h4_90786) * 0.7))}), listed({Value(((-num(w_90785)) * 0.14)), h4_90786}), listed({Value((num(w_90785) * 0.14)), h4_90786}), listed({Value((num(w_90785) * 0.16)), Value((num(h4_90786) * 0.7))}), listed({Value((num(w_90785) * 0.34)), Value((num(h4_90786) * 0.5))}), listed({Value((num(w_90785) * 0.3)), Value(0.0)})}), st6_90788}; invoke(t217156, NM(562), SITE(136466), t217157, uint32_t(2)); }); });
(void)({ const Value t217158 = B14_90784; ({ const Value t217159[] = {Value(((-num(w_90785)) * 0.34)), Value(0.0), Value((num(w_90785) * 0.68)), Value((num(h4_90786) * 0.7)), Value(0.4)}; invoke(t217158, NM(15), SITE(136467), t217159, uint32_t(5)); }); });
(void)({ const Value t217160 = B14_90784; ({ const Value t217161[] = {Value(((-num(w_90785)) * 0.2)), Value((num(h4_90786) * 0.08)), Value((num(w_90785) * 0.4)), Value((num(h4_90786) * 0.1)), ({ const Value t217162[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.95)}; call(G.css3_3622, undefined, t217162, uint32_t(2)); }), Value(0.0)}; invoke(t217160, NM(476), SITE(136468), t217161, uint32_t(6)); }); });
(void)({ const Value t217163 = B14_90784; ({ const Value t217164[] = {Value(0.0), Value((num(h4_90786) * 0.13)), Value((num(w_90785) * 0.7)), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.7)}; invoke(t217163, NM(524), SITE(136469), t217164, uint32_t(5)); }); });
{ double i_90789 = 0.0;
for (; (i_90789 < 4.0); (i_90789 = (i_90789 + 1.0))) {
(void)({ const Value t217166 = B14_90784; ({ const Value t217167[] = {listed({listed({Value(((-num(w_90785)) * 0.33)), Value((num(h4_90786) * (0.26 + (0.07 * i_90789))))}), listed({Value((num(w_90785) * 0.33)), Value((num(h4_90786) * (0.26 + (0.07 * i_90789))))})}), null, Value(0.0), Value(0.5)}; invoke(t217166, NM(49), SITE(136470), t217167, uint32_t(4)); }); });
} }
(void)({ const Value t217168 = B14_90784; ({ const Value t217169[] = {listed({listed({Value(((-num(w_90785)) * 0.5)), Value(0.0)}), listed({Value(((-num(w_90785)) * 0.5)), Value((num(h4_90786) * 0.8))}), listed({Value(((-num(w_90785)) * 0.14)), Value((num(h4_90786) * 0.9))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t217168, NM(49), SITE(136471), t217169, uint32_t(3)); }); });
(void)({ const Value t217170 = B14_90784; ({ const Value t217171[] = {listed({listed({Value((num(w_90785) * 0.5)), Value(0.0)}), listed({Value((num(w_90785) * 0.5)), Value((num(h4_90786) * 0.66))}), listed({Value((num(w_90785) * 0.2)), Value((num(h4_90786) * 0.74))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t217170, NM(49), SITE(136472), t217171, uint32_t(3)); }); });
(void)({ const Value t217172 = B14_90784; ({ const Value t217173[] = {Value((num(w_90785) * 0.26)), Value(0.0), Value((num(w_90785) * 0.26)), Value((num(h4_90786) * 0.3)), element(G.STONE3_3631, 3.0)}; invoke(t217172, NM(476), SITE(136473), t217173, uint32_t(5)); }); });
(void)({ const Value t217174 = B14_90784; ({ const Value t217175[] = {Value((num(w_90785) * 0.28)), Value((num(w_90785) * 0.5)), Value(1.0), Value((num(h4_90786) * 0.28)), Value(3.0), Value(4.0), Value(0.6), Value(0.5), sd_90787, Value(0.8)}; invoke(t217174, NM(1730), SITE(136474), t217175, uint32_t(10)); }); });
(void)({ const Value t217176 = B14_90784; ({ const Value t217177[] = {listed({listed({Value(((-num(w_90785)) * 0.14)), h4_90786}), listed({Value(((-num(w_90785)) * 0.14)), add(h4_90786, Value(9.0))})}), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.5)}; invoke(t217176, NM(49), SITE(136475), t217177, uint32_t(3)); }); });
return undefined;
}
// function 115890
Value w15086(const Call& c) { (void)c;   const Value k_90880 = c.fn->held_()[0];  Value v_90881 = c[0]; 
return Value(((num(v_90881) * num(k_90880)) + 14.0));
}
// campus 116118
Value w15107(const Call& c) { (void)c;     Value r4_91033 = c[0]; 
return Value((9.0 + (4.0 * num(r4_91033))));
}
// remember 116740
Value w15184(const Call& c) { Globals& G = *now_; (void)c;     Value w_91327 = c[0]; Value k_91328 = c[1]; Value make6_91329 = c[2]; 
Value m3_91330 = ({ const Value t218409 = G.places_3686; ({ const Value t218410[] = {w_91327}; invoke(t218409, NM(75), SITE(137119), t218410, uint32_t(1)); }); });
if (!truthy(m3_91330)) {
(void)({ const Value t218411 = G.places_3686; ({ const Value t218412[] = {w_91327, (m3_91330 = construct(global(NM(679), SITE(137120)), nullptr, uint32_t(0)))}; invoke(t218411, NM(76), SITE(137121), t218412, uint32_t(2)); }); });
}
Value q2_91331 = ({ const Value t218413 = m3_91330; ({ const Value t218414[] = {k_91328}; invoke(t218413, NM(75), SITE(137122), t218414, uint32_t(1)); }); });
if (!truthy(q2_91331)) {
{
if (less(get(m3_91330, NM(111), SITE(137123)), Value(24.0), 1)) {
(void)({ const Value t218415 = m3_91330; ({ const Value t218416[] = {get(({ const Value t218418 = ({ const Value t218417 = m3_91330; invoke(t218417, NM(112), SITE(137124), nullptr, uint32_t(0)); }); invoke(t218418, NM(113), SITE(137125), nullptr, uint32_t(0)); }), NM(114), SITE(137126))}; invoke(t218415, NM(115), SITE(137127), t218416, uint32_t(1)); }); });
}
(void)({ const Value t218419 = m3_91330; ({ const Value t218420[] = {k_91328, (q2_91331 = call(make6_91329, undefined, nullptr, uint32_t(0)))}; invoke(t218419, NM(76), SITE(137128), t218420, uint32_t(2)); }); });
}
}
return q2_91331;
}
// ground 116752
Value w15189(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91332 = c.fn->held_()[0]; const Value h4_91333 = c.fn->held_()[1];  Value X_91337 = c[0]; 
return Value((num(({ const Value t218424 = w_91332; ({ const Value t218425[] = {({ const Value t218426[] = {X_91337, get(h4_91333, NM(60), SITE(137135)), get(h4_91333, NM(129), SITE(137136))}; call(G.clamp4_264, undefined, t218426, uint32_t(3)); })}; invoke(t218424, NM(42), SITE(137137), t218425, uint32_t(1)); }); })) - 0.3));
}
// dusty 117515
Value w15232(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91439 = c[0]; Value P15_91440 = c[1]; Value x_91441 = c[2]; Value y_91442 = c[3]; Value r4_91443 = c[4]; Value m3_91444 = c[5]; Value k_91445 = c[6]; Value t218605 = c[7]; if (t218605.undef()) t218605 = Value(5.0); Value n3_91446 = t218605; 
({ const Value t218606 = G.fumes_3696; const Value t218608 = get(t218606, NM(126), SITE(137279)); const double t218609 = (num(t218608) + 1.0); set(t218606, NM(126), Value(t218609), SITE(137280)); t218609; });
{ double i_91447 = 0.0;
for (; less(Value(i_91447), n3_91446, 0); (i_91447 = (i_91447 + 1.0))) {
{
Value u_91448 = ({ Value t218612 = get(K2_91439, NM(502), SITE(137281)); double t218613 = i_91447; f417(t218612, 0.12, t218613, n3_91446, ({ const Value t218611[] = {k_91445, Value(9.0)}; call(G.hash_268, undefined, t218611, uint32_t(2)); })); });
(void)({ const Value t218614[] = {K2_91439, ({ const Value t218615 = P15_91440; ({ const Value t218616[] = {({ Value t218618 = add(x_91441, Value((((num(({ const Value t218617[] = {k_91445, Value(i_91447)}; call(G.hash_268, undefined, t218617, uint32_t(2)); })) - 0.5) * 2.0) * num(r4_91443)))); add(t218618, Value((num(u_91448) * 1.6))); })}; invoke(t218615, NM(477), SITE(137282), t218616, uint32_t(1)); }); }), ({ const Value t218619 = P15_91440; ({ const Value t218620[] = {add(y_91442, Value(((num(u_91448) * num(r4_91443)) * 1.6)))}; invoke(t218619, NM(560), SITE(137283), t218620, uint32_t(1)); }); }), Value((({ double t218621 = (num(r4_91443) * 0.5); (t218621 + (num(r4_91443) * num(u_91448))); }) * num(m3_91444))), ({ const Value t218622 = K2_91439; ({ const Value t218623[] = {({ const Value t218624 = get(K2_91439, NM(207), SITE(137284)); ({ const Value t218625[] = {listed({Value(176.0), Value(160.0), Value(142.0)})}; invoke(t218624, NM(193), SITE(137285), t218625, uint32_t(1)); }); }), get(get(K2_91439, NM(207), SITE(137286)), NM(104), SITE(137287)), Value(0.15)}; invoke(t218622, NM(556), SITE(137288), t218623, uint32_t(3)); }); }), Value((0.34 * std::sin((M_PI * num(u_91448)))))}; call(G.glow3_3175, undefined, t218614, uint32_t(6)); });
}
} }
return undefined;
}
// tone 118872
Value w15261(const Call& c) { Globals& G = *now_; (void)c;     Value p_91512 = c[0]; 
return (less(p_91512, Value(0.5), 0) ? listed({({ const Value t218709[] = {element(G.RED16_3753, 0.0), element(G.AMBER_3628, 0.0), Value((num(p_91512) * 2.0))}; call(G.mix3_265, undefined, t218709, uint32_t(3)); }), ({ const Value t218710[] = {element(G.RED16_3753, 1.0), element(G.AMBER_3628, 1.0), Value((num(p_91512) * 2.0))}; call(G.mix3_265, undefined, t218710, uint32_t(3)); }), ({ const Value t218711[] = {element(G.RED16_3753, 2.0), element(G.AMBER_3628, 2.0), Value((num(p_91512) * 2.0))}; call(G.mix3_265, undefined, t218711, uint32_t(3)); })}) : listed({({ const Value t218712[] = {element(G.AMBER_3628, 0.0), Value(255.0), Value(((num(p_91512) * 2.0) - 1.0))}; call(G.mix3_265, undefined, t218712, uint32_t(3)); }), ({ const Value t218713[] = {element(G.AMBER_3628, 1.0), Value(240.0), Value(((num(p_91512) * 2.0) - 1.0))}; call(G.mix3_265, undefined, t218713, uint32_t(3)); }), ({ const Value t218714[] = {element(G.AMBER_3628, 2.0), Value(214.0), Value(((num(p_91512) * 2.0) - 1.0))}; call(G.mix3_265, undefined, t218714, uint32_t(3)); })}));
}
// mural 119026
Value w15278(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91593 = c[0]; Value w_91594 = c[1]; Value h4_91595 = c[2]; Value sd_91596 = c[3]; 
(void)({ const Value t218940[] = {B14_91593, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3763, undefined, t218940, uint32_t(3)); });
{ Box* i_91597 = box(Value(0.0));
for (bool t218941 = false;; t218941 = true) { if (t218941) { i_91597 = box(i_91597->v); (i_91597->v = Value((num(i_91597->v) + 1.0)));
 } if (!less(i_91597->v, Value(5.0), 0)) break;
{
double x_91598 = ((-5.1) + (num(i_91597->v) * 2.1)); double y_91599 = (1.9 + (0.3 * num(({ const Value t218942[] = {sd_91596, i_91597->v}; call(G.hash_268, undefined, t218942, uint32_t(2)); }))));
(void)({ const Value t218943 = B14_91593; ({ const Value t218944[] = {Value((x_91598 - 0.06)), Value((y_91599 - 0.06)), Value(1.86), Value(1.5), listed({Value(250.0), Value(248.0), Value(238.0)}), Value(0.4)}; invoke(t218943, NM(476), SITE(137461), t218944, uint32_t(6)); }); });
(void)({ const Value t218945 = B14_91593; ({ const Value t218946[] = {Value(x_91598), Value(y_91599), Value(1.74), Value(1.38), ({ Value t218947 = listed({listed({Value(24.0), Value(30.0), Value(52.0)}), listed({Value(150.0), Value(200.0), Value(226.0)}), listed({Value(246.0), Value(226.0), Value(160.0)}), listed({Value(30.0), Value(34.0), Value(60.0)}), listed({Value(170.0), Value(214.0), Value(160.0)})}); element(t218947, Jmod(num(add(sd_91596, i_91597->v)), 5.0)); }), Value(0.0)}; invoke(t218945, NM(476), SITE(137462), t218946, uint32_t(6)); }); });
double t_91601 = Jmod(num(add(sd_91596, i_91597->v)), 5.0); Value bright3_91602 = ({ Value t218948 = listed({listed({Value(236.0), Value(90.0), Value(70.0)}), listed({Value(250.0), Value(200.0), Value(60.0)}), listed({Value(80.0), Value(170.0), Value(220.0)}), listed({Value(120.0), Value(200.0), Value(110.0)}), listed({Value(240.0), Value(140.0), Value(190.0)})}); element(t218948, std::floor((5.0 * num(f15279(1.0, sd_91596, i_91597))))); });
if (((t_91601 == 0.0) || (t_91601 == 3.0))) {
{
(void)({ const Value t218949 = B14_91593; ({ const Value t218950[] = {Value((x_91598 + 1.3)), Value((y_91599 + 1.0)), Value(0.2), listed({Value(96.0), Value(160.0), Value(220.0)})}; invoke(t218949, NM(349), SITE(137463), t218950, uint32_t(4)); }); });
(void)({ const Value t218951 = B14_91593; ({ const Value t218952[] = {listed({listed({Value(x_91598), Value(y_91599)}), listed({Value(x_91598), Value((y_91599 + 0.3))}), listed({Value((x_91598 + 1.74)), Value((y_91599 + 0.24))}), listed({Value((x_91598 + 1.74)), Value(y_91599)})}), listed({Value(196.0), Value(196.0), Value(190.0)}), Value(0.0)}; invoke(t218951, NM(562), SITE(137464), t218952, uint32_t(3)); }); });
(void)({ const Value t218953 = B14_91593; ({ const Value t218954[] = {listed({listed({Value((x_91598 + 0.4)), Value((y_91599 + 0.3))}), listed({Value((x_91598 + 0.4)), Value((y_91599 + 0.8))}), listed({Value((x_91598 + 0.55)), Value((y_91599 + 1.1))}), listed({Value((x_91598 + 0.7)), Value((y_91599 + 0.8))}), listed({Value((x_91598 + 0.7)), Value((y_91599 + 0.3))})}), bright3_91602, Value(0.0)}; invoke(t218953, NM(562), SITE(137465), t218954, uint32_t(3)); }); });
}
} else {
if ((t_91601 == 1.0)) {
{
(void)({ const Value t218955 = B14_91593; ({ const Value t218956[] = {listed({listed({Value(x_91598), Value(y_91599)}), listed({Value(x_91598), Value((y_91599 + 0.3))}), listed({Value((x_91598 + 1.74)), Value((y_91599 + 0.3))}), listed({Value((x_91598 + 1.74)), Value(y_91599)})}), listed({Value(110.0), Value(170.0), Value(90.0)}), Value(0.0)}; invoke(t218955, NM(562), SITE(137466), t218956, uint32_t(3)); }); });
(void)({ const Value t218957 = B14_91593; ({ const Value t218958[] = {Value((x_91598 + 0.3)), Value((y_91599 + 0.3)), Value(0.6), Value(0.4), bright3_91602, Value(0.0)}; invoke(t218957, NM(476), SITE(137467), t218958, uint32_t(6)); }); });
(void)({ const Value t218959 = B14_91593; ({ const Value t218960[] = {listed({listed({Value((x_91598 + 0.2)), Value((y_91599 + 0.7))}), listed({Value((x_91598 + 0.6)), Value((y_91599 + 1.05))}), listed({Value((x_91598 + 1.0)), Value((y_91599 + 0.7))})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(0.0)}; invoke(t218959, NM(562), SITE(137468), t218960, uint32_t(3)); }); });
(void)({ const Value t218961 = B14_91593; ({ const Value t218962[] = {Value((x_91598 + 1.4)), Value((y_91599 + 1.1)), Value(0.16), listed({Value(250.0), Value(210.0), Value(70.0)})}; invoke(t218961, NM(349), SITE(137469), t218962, uint32_t(4)); }); });
}
} else {
if ((t_91601 == 2.0)) {
{
(void)({ const Value t218963 = B14_91593; ({ const Value t218964[] = {Value((x_91598 + 0.3)), Value((y_91599 + 0.3)), Value(1.1), Value(0.3), bright3_91602, Value(0.0)}; invoke(t218963, NM(476), SITE(137470), t218964, uint32_t(6)); }); });
(void)({ const Value t218965 = B14_91593; ({ const Value t218966[] = {Value((x_91598 + 0.55)), Value((y_91599 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t218965, NM(349), SITE(137471), t218966, uint32_t(4)); }); });
(void)({ const Value t218967 = B14_91593; ({ const Value t218968[] = {Value((x_91598 + 1.15)), Value((y_91599 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t218967, NM(349), SITE(137472), t218968, uint32_t(4)); }); });
(void)({ const Value t218969 = B14_91593; ({ const Value t218970[] = {Value((x_91598 + 0.6)), Value((y_91599 + 0.6)), Value(0.5), Value(0.24), listed({Value(200.0), Value(230.0), Value(240.0)}), Value(0.0)}; invoke(t218969, NM(476), SITE(137473), t218970, uint32_t(6)); }); });
}
} else {
{
for (Walk t218971(listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.8), Value(0.36)}), listed({Value(1.2), Value(0.56)})})); t218971.next();) { const Value t218972 = listOf(t218971.now()); Value e_91604 = element(t218972, 0.0); Value k_91605 = element(t218972, 1.0);
{
(void)({ const Value t218973 = B14_91593; ({ const Value t218974[] = {listed({listed({add(Value(x_91598), e_91604), Value((y_91599 + 0.1))}), listed({add(Value(x_91598), e_91604), add(Value((y_91599 + 0.1)), k_91605)})}), bright3_91602, Value(0.1)}; invoke(t218973, NM(49), SITE(137474), t218974, uint32_t(3)); }); });
(void)({ const Value t218975 = B14_91593; ({ const Value t218976[] = {add(Value(x_91598), e_91604), add(Value((y_91599 + 0.2)), k_91605), Value(0.13), listed({Value(240.0), Value(200.0), Value(170.0)})}; invoke(t218975, NM(349), SITE(137475), t218976, uint32_t(4)); }); });
}
}
}
}
}
}
}
} }
(void)({ const Value t218977 = B14_91593; ({ const Value t218978[] = {add(add(TX(13634), Value((1.0 + Jmod(num(sd_91596), 4.0)))), TX(1561)), Value(0.0), Value(3.75), Value(0.5), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t218977, NM(39), SITE(137476), t218978, uint32_t(5)); }); });
(void)({ const Value t218979 = B14_91593; ({ const Value t218980[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), add(sd_91596, Value(1.0)), Value(0.8)}; invoke(t218979, NM(97), SITE(137477), t218980, uint32_t(6)); }); });
(void)({ const Value t218981 = B14_91593; ({ const Value t218982[] = {Value((-2.0)), Value(0.5), Value(4.0), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t218981, NM(476), SITE(137478), t218982, uint32_t(5)); }); });
for (Walk t218983(listed({Value((-1.8)), Value(1.7)})); t218983.next();) { Value x_91606 = t218983.now();
(void)({ const Value t218984 = B14_91593; ({ const Value t218985[] = {x_91606, Value(0.0), Value(0.1), Value(0.5), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t218984, NM(476), SITE(137479), t218985, uint32_t(5)); }); });
}
(void)({ const Value t218986[] = {B14_91593, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3762, undefined, t218986, uint32_t(2)); });
return undefined;
}
// luggage 121304
Value w15435(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92533 = c[0]; Value q2_92534 = c[1]; Value T6_92535 = c[2]; 
const Value t221542 = listOf(({ const Value t221538[] = {({ Value t221541 = get(K2_92533, NM(502), SITE(139016)); add(t221541, Value((90.0 * num(({ const Value t221539 = q2_92534; ({ const Value t221540[] = {Value(1.0)}; invoke(t221539, NM(61), SITE(139017), t221540, uint32_t(1)); }); }))))); }), Value(1.0), Value(11.0)}; call(G.turn2_3841, undefined, t221538, uint32_t(3)); })); Value u_92536 = element(t221542, 0.0); Value dir_92537 = element(t221542, 1.0); Value X_92538 = add(get(q2_92534, NM(103), SITE(139018)), u_92536); Value x_92539 = ({ const Value t221543 = K2_92533; ({ const Value t221544[] = {X_92538, get(q2_92534, NM(493), SITE(139019))}; invoke(t221543, NM(592), SITE(139020), t221544, uint32_t(2)); }); }); Value y_92540 = add(({ const Value t221545 = K2_92533; ({ const Value t221546[] = {({ const Value t221547 = get(K2_92533, NM(500), SITE(139021)); ({ const Value t221548[] = {X_92538}; invoke(t221547, NM(42), SITE(139022), t221548, uint32_t(1)); }); }), get(q2_92534, NM(493), SITE(139023))}; invoke(t221545, NM(593), SITE(139024), t221546, uint32_t(2)); }); }), Value(1.0)); Value P15_92541 = ({ const Value t221549[] = {K2_92533, x_92539, y_92540, get(T6_92535, NM(302), SITE(139025)), get(T6_92535, NM(190), SITE(139026)), dir_92537}; call(G.pen5_3174, undefined, t221549, uint32_t(6)); }); Value f3_92542 = get(T6_92535, NM(204), SITE(139027));
(void)({ const double t221550 = 0.9; set(get(K2_92533, NM(186), SITE(139028)), NM(290), Value(t221550), SITE(139029)); t221550; });
(void)({ const Value t221551 = T6_92535; ({ const Value t221552[] = {x_92539, y_92540, Value(1.6)}; invoke(t221551, NM(239), SITE(139030), t221552, uint32_t(3)); }); });
{ double e_92543 = 0.0;
for (; (e_92543 < 3.0); (e_92543 = (e_92543 + 1.0))) {
{
double a2_92544 = ((-e_92543) * 1.7);
(void)({ const Value t221554 = P15_92541; ({ const Value t221555[] = {Value((a2_92544 - 0.7)), Value(0.3), Value(1.4), Value(0.16), ({ const Value t221556[] = {listed({Value(110.0), Value(114.0), Value(120.0)})}; call(f3_92542, undefined, t221556, uint32_t(1)); })}; invoke(t221554, NM(476), SITE(139031), t221555, uint32_t(5)); }); });
(void)({ const Value t221557 = P15_92541; ({ const Value t221558[] = {Value((a2_92544 - 0.4)), Value(0.18), Value(0.16), ({ const Value t221559[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_92542, undefined, t221559, uint32_t(1)); }), Value(true)}; invoke(t221557, NM(349), SITE(139032), t221558, uint32_t(5)); }); });
(void)({ const Value t221560 = P15_92541; ({ const Value t221561[] = {Value((a2_92544 + 0.4)), Value(0.18), Value(0.16), ({ const Value t221562[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_92542, undefined, t221562, uint32_t(1)); }), Value(true)}; invoke(t221560, NM(349), SITE(139033), t221561, uint32_t(5)); }); });
(void)({ const Value t221563 = P15_92541; ({ const Value t221564[] = {Value((a2_92544 - 0.6)), Value(0.46), Value(0.7), Value(0.56), ({ const Value t221565[] = {({ Value t221567 = G.HUE2_3847; element(t221567, double(i32(num(({ Value t221566 = get(q2_92534, NM(495), SITE(139034)); add(t221566, Value(e_92543)); }))) & i32(3.0))); })}; call(f3_92542, undefined, t221565, uint32_t(1)); })}; invoke(t221563, NM(476), SITE(139035), t221564, uint32_t(5)); }); });
(void)({ const Value t221568 = P15_92541; ({ const Value t221569[] = {Value((a2_92544 + 0.14)), Value(0.46), Value(0.46), Value(0.8), ({ const Value t221570[] = {({ Value t221572 = G.HUE2_3847; element(t221572, double(i32(num(add(({ Value t221571 = get(q2_92534, NM(495), SITE(139036)); add(t221571, Value(e_92543)); }), Value(1.0)))) & i32(3.0))); })}; call(f3_92542, undefined, t221570, uint32_t(1)); })}; invoke(t221568, NM(476), SITE(139037), t221569, uint32_t(5)); }); });
}
} }
(void)({ const Value t221573[] = {K2_92533, add(X_92538, Value((num(dir_92537) * 1.7))), get(q2_92534, NM(493), SITE(139038)), made(SHAPE(2202), {dir_92537, Value((num(u_92536) * 4.6)), Value(((num(get(q2_92534, NM(495), SITE(139039))) * 7.0) + 3.0))})}; call(G.who_3848, undefined, t221573, uint32_t(4)); });
return undefined;
}
// susuki 121761
Value w15477(const Call& c) { Globals& G = *now_; (void)c;     Value d_92669 = c[0]; 
return ({ const Value t221755[] = {d_92669, Value(256.0), Value(272.0), Value(345.0), Value(362.0)}; call(G.span4_3896, undefined, t221755, uint32_t(5)); });
}
// function 121775
Value w15487(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_92681 = c.fn->held_()[0]; const Value b_92682 = c.fn->held_()[1]; const Value t_92683 = c.fn->held_()[2];  Value i_92684 = c[0]; 
return ({ const Value t221764[] = {element(a2_92681, i_92684), element(b_92682, i_92684), t_92683}; call(G.mix3_265, undefined, t221764, uint32_t(3)); });
}
// function 123314
Value w15585(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93270 = c.fn->held_()[0]; const Value P15_93271 = c.fn->held_()[1]; const Value G22_93274 = c.fn->held_()[2]; const double w_93280 = num(c.fn->held_()[3]); const double n3_93277 = num(c.fn->held_()[4]); const Value X_93275 = c.fn->held_()[5];   
return ({ const Value t222780[] = {K2_93270, P15_93271, Value((num(G22_93274) * w_93280)), Value((num(G22_93274) * (1.0 - w_93280))), Value((n3_93277 + 2.0)), X_93275, f15583(2.0, n3_93277)}; call(G.pencil_3982, undefined, t222780, uint32_t(7)); });
}
// function 125316
Value w15677(const Call& c) { (void)c;   const Value d_93878 = c.fn->held_()[0];  Value q2_93882 = c[0]; 
return Value((less(d_93878, element(q2_93882, 0.0), 3) && less(d_93878, element(q2_93882, 1.0), 0)));
}
// band5 125832
Value w15724(const Call& c) { (void)c;     Value K2_94233 = c[0]; Value a2_94234 = c[1]; Value b_94235 = c[2]; Value z_94236 = c[3]; Value h0_94237 = c[4]; Value h1_94238 = c[5]; Value col_94239 = c[6]; 
const Value t225294 = K2_94233; needObject(t225294); Value c2_94240 = get(t225294, NM(186), SITE(140856)); Value PX_94241 = get(t225294, NM(592), SITE(140857)); Value PY_94242 = get(t225294, NM(593), SITE(140858)); Value world_94243 = get(t225294, NM(500), SITE(140859));
(void)({ const Value t225295 = c2_94240; invoke(t225295, NM(119), SITE(140860), nullptr, uint32_t(0)); });
{ Value X_94244 = a2_94234;
for (; less(X_94244, b_94235, 2); (void)(X_94244 = add(X_94244, Value(10.0)))) {
(void)({ const Value t225297 = c2_94240; ({ const Value t225298[] = {({ const Value t225299[] = {X_94244, z_94236}; call(PX_94241, undefined, t225299, uint32_t(2)); }), ({ const Value t225300[] = {add(({ const Value t225301 = world_94243; ({ const Value t225302[] = {X_94244}; invoke(t225301, NM(42), SITE(140861), t225302, uint32_t(1)); }); }), h1_94238), z_94236}; call(PY_94242, undefined, t225300, uint32_t(2)); })}; invoke(t225297, NM(276), SITE(140862), t225298, uint32_t(2)); }); });
} }
(void)({ const Value t225303 = c2_94240; ({ const Value t225304[] = {({ const Value t225305[] = {b_94235, z_94236}; call(PX_94241, undefined, t225305, uint32_t(2)); }), ({ const Value t225306[] = {add(({ const Value t225307 = world_94243; ({ const Value t225308[] = {b_94235}; invoke(t225307, NM(42), SITE(140863), t225308, uint32_t(1)); }); }), h1_94238), z_94236}; call(PY_94242, undefined, t225306, uint32_t(2)); })}; invoke(t225303, NM(276), SITE(140864), t225304, uint32_t(2)); }); });
{ Value X_94245 = b_94235;
for (; less(X_94245, a2_94234, 3); (void)(X_94245 = Value((num(X_94245) - 10.0)))) {
(void)({ const Value t225310 = c2_94240; ({ const Value t225311[] = {({ const Value t225312[] = {X_94245, z_94236}; call(PX_94241, undefined, t225312, uint32_t(2)); }), ({ const Value t225313[] = {add(({ const Value t225314 = world_94243; ({ const Value t225315[] = {X_94245}; invoke(t225314, NM(42), SITE(140865), t225315, uint32_t(1)); }); }), h0_94237), z_94236}; call(PY_94242, undefined, t225313, uint32_t(2)); })}; invoke(t225310, NM(276), SITE(140866), t225311, uint32_t(2)); }); });
} }
(void)({ const Value t225316 = c2_94240; ({ const Value t225317[] = {({ const Value t225318[] = {a2_94234, z_94236}; call(PX_94241, undefined, t225318, uint32_t(2)); }), ({ const Value t225319[] = {add(({ const Value t225320 = world_94243; ({ const Value t225321[] = {a2_94234}; invoke(t225320, NM(42), SITE(140867), t225321, uint32_t(1)); }); }), h0_94237), z_94236}; call(PY_94242, undefined, t225319, uint32_t(2)); })}; invoke(t225316, NM(276), SITE(140868), t225317, uint32_t(2)); }); });
(void)({ const Value t225322 = c2_94240; invoke(t225322, NM(277), SITE(140869), nullptr, uint32_t(0)); });
(void)({ const Value t225323 = col_94239; set(c2_94240, NM(27), t225323, SITE(140870)); t225323; });
(void)({ const Value t225324 = c2_94240; invoke(t225324, NM(204), SITE(140871), nullptr, uint32_t(0)); });
return undefined;
}
// function 127222
Value w15864(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_95100 = c.fn->held_()[0]; const double low9_95104 = num(c.fn->held_()[1]); const Value P15_95101 = c.fn->held_()[2]; const double y_95102 = num(c.fn->held_()[3]); const double sw_95103 = num(c.fn->held_()[4]); const Value K2_95094 = c.fn->held_()[5]; const Value T6_95097 = c.fn->held_()[6];  Value q2_95105 = c[0]; Value e_95106 = c[1]; 
double a2_95107 = ((-0.4) + (num(e_95106) * 0.4)); double d_95108 = (truthy(({ const bool t227742 = equal(e_95106, Value(1.0)); !t227742 ? Value(t227742) : at19_95100; })) ? low9_95104 : (2.2 + (0.1 * num(e_95106))));
(void)({ const Value t227743 = P15_95101; ({ const Value t227744[] = {listed({listed({Value(a2_95107), Value((y_95102 - 0.42))}), listed({Value((a2_95107 + (sw_95103 * 2.0))), ({ const Value t227745[] = {Value(y_95102), Value(d_95108), Value(0.5)}; call(G.mix3_265, undefined, t227745, uint32_t(3)); }), Value((a2_95107 + sw_95103)), Value((d_95108 + 0.3))})}), null, ({ const Value t227746 = K2_95094; ({ const Value t227747[] = {({ const Value t227748 = T6_95097; ({ const Value t227749[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t227748, NM(876), SITE(142246), t227749, uint32_t(1)); }); })}; invoke(t227746, NM(555), SITE(142247), t227747, uint32_t(1)); }); })}; invoke(t227743, NM(747), SITE(142248), t227744, uint32_t(3)); }); });
(void)({ const Value t227750 = P15_95101; ({ const Value t227751[] = {Value(((a2_95107 - 0.06) + sw_95103)), Value(d_95108), Value(0.12), Value(0.32), ({ const Value t227752 = K2_95094; ({ const Value t227753[] = {({ const Value t227754 = T6_95097; ({ const Value t227755[] = {q2_95105}; invoke(t227754, NM(876), SITE(142249), t227755, uint32_t(1)); }); })}; invoke(t227752, NM(555), SITE(142250), t227753, uint32_t(1)); }); })}; invoke(t227750, NM(476), SITE(142251), t227751, uint32_t(5)); }); });
(void)({ const Value t227756 = P15_95101; ({ const Value t227757[] = {listed({listed({listed({Value((a2_95107 + sw_95103)), Value(d_95108)}), listed({Value(((a2_95107 + 0.13) + sw_95103)), Value((d_95108 - 0.16))})})}), ({ const Value t227758 = K2_95094; ({ const Value t227759[] = {({ const Value t227760 = T6_95097; ({ const Value t227761[] = {listed({Value(180.0), Value(184.0), Value(186.0)})}; invoke(t227760, NM(876), SITE(142252), t227761, uint32_t(1)); }); })}; invoke(t227758, NM(555), SITE(142253), t227759, uint32_t(1)); }); }), Value(1.4)}; invoke(t227756, NM(210), SITE(142254), t227757, uint32_t(3)); }); });
return undefined;
}
// function 127584
Value w15912(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_95305 = c.fn->held_()[0]; const Value X_95301 = c.fn->held_()[1];  Value q2_95312 = c[0]; 
return ({ const Value t228073[] = {({ const Value t228074[] = {sd_95305, Value(610.0), Value((num(add(X_95301, q2_95312)) / 1300.0))}; call(G.noise_269, undefined, t228074, uint32_t(3)); }), Value((-0.3)), Value(0.02)}; call(G.ease_267, undefined, t228073, uint32_t(3)); });
}
// mixc7 129535
Value w16043(const Call& c) { (void)c;     Value a2_95814 = c[0]; Value b_95815 = c[1]; Value t_95816 = c[2]; 
return listed({({ Value t229036 = element(a2_95814, 0.0); add(t229036, Value((({ Value t229035 = element(b_95815, 0.0); (num(t229035) - num(element(a2_95814, 0.0))); }) * num(t_95816)))); }), ({ Value t229038 = element(a2_95814, 1.0); add(t229038, Value((({ Value t229037 = element(b_95815, 1.0); (num(t229037) - num(element(a2_95814, 1.0))); }) * num(t_95816)))); }), ({ Value t229040 = element(a2_95814, 2.0); add(t229040, Value((({ Value t229039 = element(b_95815, 2.0); (num(t229039) - num(element(a2_95814, 2.0))); }) * num(t_95816)))); })});
}
// lerp32 129898
Value w16063(const Call& c) { (void)c;     Value a2_95888 = c[0]; Value b_95889 = c[1]; Value t_95890 = c[2]; 
return listed({({ Value t229159 = element(a2_95888, 0.0); add(t229159, Value((({ Value t229158 = element(b_95889, 0.0); (num(t229158) - num(element(a2_95888, 0.0))); }) * num(t_95890)))); }), ({ Value t229161 = element(a2_95888, 1.0); add(t229161, Value((({ Value t229160 = element(b_95889, 1.0); (num(t229160) - num(element(a2_95888, 1.0))); }) * num(t_95890)))); }), ({ Value t229163 = element(a2_95888, 2.0); add(t229163, Value((({ Value t229162 = element(b_95889, 2.0); (num(t229162) - num(element(a2_95888, 2.0))); }) * num(t_95890)))); })});
}
// r4 131624
Value f16188(Value n3_96632, Value i_96633, Value l_96624) { Globals& G = *now_; if (missing(i_96633)) i_96633 = Value(0.0); 
return ({ const Value t230220[] = {get(l_96624, NM(492), SITE(143846)), n3_96632, i_96633}; call(G.hash_268, undefined, t230220, uint32_t(3)); });
}
Value w16188(const Call& c) { (void)c; const Value l_96624 = c.fn->held_()[0]; return Value(f16188(c[0], c[1], l_96624)); }
// hall 133552
Value w16332(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97592 = c[0]; Value a2_97593 = c[1]; Value b_97594 = c[2]; 
Value g_97595 = get(get(K2_97592, NM(1902), SITE(144585)), NM(359), SITE(144586));
if (truthy(({ const Value t231825 = ({ const Value t231824 = g_97595; !truthy(t231824) ? t231824 : Value(less(a2_97593, element(g_97595, 1.0), 0)); }); !truthy(t231825) ? t231825 : Value(less(b_97594, element(g_97595, 0.0), 1)); }))) {
{
if (less(a2_97593, element(g_97595, 0.0), 0)) {
(void)({ const Value t231826 = G.FENCE_4390; ({ const Value t231827[] = {K2_97592, a2_97593, element(g_97595, 0.0)}; invoke(t231826, NM(1709), SITE(144587), t231827, uint32_t(3)); }); });
}
if (less(b_97594, element(g_97595, 1.0), 1)) {
(void)({ const Value t231828 = G.FENCE_4390; ({ const Value t231829[] = {K2_97592, element(g_97595, 1.0), b_97594}; invoke(t231828, NM(1709), SITE(144588), t231829, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t231830 = K2_97592; ({ const Value t231831[] = {a2_97593, b_97594, Value(0.0), Value(0.16), Value(0.12), listed({Value(186.0), Value(158.0), Value(60.0)})}; invoke(t231830, NM(621), SITE(144589), t231831, uint32_t(6)); }); });
(void)({ const Value t231832 = K2_97592; ({ const Value t231833[] = {a2_97593, b_97594, Value(0.12), Value(0.34), Value(0.16), Value(0.16), ({ const Value t231834[] = {get(G.C2_4379, NM(3395), SITE(144590)), Value(0.9)}; call(G.dim10_4378, undefined, t231834, uint32_t(2)); })}; invoke(t231832, NM(700), SITE(144591), t231833, uint32_t(7)); }); });
return undefined;
}
// function 134255
Value w16378(const Call& c) { Globals& G = *now_; (void)c;   const Value end2_97851 = c.fn->held_()[0]; const Value K2_97843 = c.fn->held_()[1]; const Value wallc_97847 = c.fn->held_()[2]; const Value ZONES_97849 = c.fn->held_()[3];  Value x_97854 = c[0]; Value i_97855 = c[1]; 
if (less(x_97854, end2_97851, 1)) {
return undefined;
}
for (Walk t233016(listed({listed({Value(0.62), Value(0.5)}), listed({Value(6.6), Value(0.5)}), listed({Value(12.4), Value(0.5)})})); t233016.next();) { const Value t233017 = listOf(t233016.now()); Value d_97856 = element(t233017, 0.0); Value w_97857 = element(t233017, 1.0);
{
(void)({ const Value t233018 = K2_97843; ({ const Value t233019[] = {x_97854, d_97856}; invoke(t233018, NM(81), SITE(145203), t233019, uint32_t(2)); }); });
(void)({ const Value t233020 = K2_97843; ({ const Value t233021[] = {Value((num(x_97854) - (num(w_97857) / 2.0))), add(x_97854, Value((num(w_97857) / 2.0))), d_97856, add(d_97856, w_97857), Value(0.0), get(get(K2_97843, NM(1902), SITE(145204)), NM(565), SITE(145205)), wallc_97847}; invoke(t233020, NM(476), SITE(145206), t233021, uint32_t(7)); }); });
if (less(d_97856, Value(7.0), 0)) {
{
(void)({ const Value t233022 = K2_97843; ({ const Value t233023[] = {Value(((num(x_97854) - (num(w_97857) / 2.0)) - 0.01)), add(add(x_97854, Value((num(w_97857) / 2.0))), Value(0.01)), Value(0.12), Value(1.25), Value((num(d_97856) - 0.012)), f16377(x_97854, ZONES_97849)}; invoke(t233022, NM(621), SITE(145207), t233023, uint32_t(6)); }); });
(void)({ const Value t233024 = K2_97843; ({ const Value t233025[] = {Value(((num(x_97854) - (num(w_97857) / 2.0)) - 0.012)), d_97856, add(d_97856, w_97857), Value(0.12), Value(1.25), ({ const Value t233026[] = {f16377(x_97854, ZONES_97849), Value(0.9)}; call(G.dim10_4378, undefined, t233026, uint32_t(2)); })}; invoke(t233024, NM(271), SITE(145208), t233025, uint32_t(6)); }); });
}
}
if (less(d_97856, Value(1.0), 0)) {
{
Value t_97858 = ({ const Value t233027 = Value(toStr(Value(Jmod((Jmod(num(i_97855), 100.0) + 100.0), 100.0)))); ({ const Value t233028[] = {Value(2.0), TX(10)}; invoke(t233027, NM(1194), SITE(145209), t233028, uint32_t(2)); }); });
(void)({ const Value t233029 = K2_97843; ({ const Value t233030[] = {t_97858, x_97854, Value(1.42), Value((num(d_97856) - 0.015)), Value(0.34), get(G.C2_4379, NM(613), SITE(145210))}; invoke(t233029, NM(1900), SITE(145211), t233030, uint32_t(6)); }); });
(void)({ const Value t233031 = K2_97843; ({ const Value t233032[] = {t_97858, Value(((num(x_97854) - (num(w_97857) / 2.0)) - 0.015)), Value(2.15), add(d_97856, Value((num(w_97857) / 2.0))), Value(0.4), get(G.C2_4379, NM(613), SITE(145212)), made(SHAPE(2268), {Value(1.0)})}; invoke(t233031, NM(1900), SITE(145213), t233032, uint32_t(7)); }); });
if ((less(x_97854, Value((-10.0)), 1) && less(x_97854, add(get(K2_97843, NM(586), SITE(145214)), Value(60.0)), 0))) {
{
{ double j_97859 = 0.0;
for (; (j_97859 < 4.0); (j_97859 = (j_97859 + 1.0))) {
{
(void)({ const Value t233034 = K2_97843; ({ const Value t233035[] = {Value((num(x_97854) - 0.62)), Value((({ double t233036 = (num(x_97854) - 0.02); (t233036 - (num(w_97857) / 2.0)); }) + 0.3)), Value((num(d_97856) - 0.1)), add(d_97856, Value(0.62)), Value((j_97859 * 0.22)), Value(((j_97859 * 0.22) + 0.2)), (truthy(double(i32(j_97859) & i32(1.0))) ? ({ const Value t233037[] = {get(G.C2_4379, NM(979), SITE(145215)), Value(1.35)}; call(G.dim10_4378, undefined, t233037, uint32_t(2)); }) : ({ const Value t233038[] = {get(G.C2_4379, NM(613), SITE(145216)), Value(0.82)}; call(G.dim10_4378, undefined, t233038, uint32_t(2)); }))}; invoke(t233034, NM(476), SITE(145217), t233035, uint32_t(7)); }); });
}
} }
}
}
}
}
}
}
return undefined;
}
// function 136177
Value w16536(const Call& c) { (void)c;     Value i_98596 = c[0]; 
return Value((equal(get(i_98596, NM(83), SITE(146144)), TX(54)) || (equal(get(i_98596, NM(83), SITE(146145)), TX(55)) && ({ Value t234469 = get(i_98596, NM(492), SITE(146146)); !equal(t234469, ({ 0.0; undefined; })); }))));
}
// at19 136528
Value f16623(Value p_99110, Value o2_99111, Value y_99112, Value pt_99101) { 
return ({ const Value t235052[] = {p_99110, o2_99111, Value((num(y_99112) - num(get(p_99110, NM(542), SITE(146489)))))}; call(pt_99101, undefined, t235052, uint32_t(3)); });
}
Value w16623(const Call& c) { (void)c; const Value pt_99101 = c.fn->held_()[0]; return Value(f16623(c[0], c[1], c[2], pt_99101)); }
// function 136547
Value w16634(const Call& c) { (void)c;   const Value o_99139 = c.fn->held_()[0]; const Value e_99143 = c.fn->held_()[1];  Value f3_99144 = c[0]; 
return add(({ const Value t235086[] = {f3_99144}; call(o_99139, undefined, t235086, uint32_t(1)); }), e_99143);
}
// function 136589
Value w16659(const Call& c) { (void)c;   const Value o_99215 = c.fn->held_()[0];  Value f3_99218 = c[0]; 
return add(({ const Value t235152[] = {f3_99218}; call(o_99215, undefined, t235152, uint32_t(1)); }), Value(0.8));
}
// isle 136665
Value w16681(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99345 = c[0]; Value h4_99346 = c[1]; Value Q6_99347 = c[2]; Value l_99348 = c[3]; const Value t235290 = c[4]; needObject(t235290); Value X_99349 = get(t235290, NM(477), SITE(146643)); Value z_99350 = get(t235290, NM(493), SITE(146644)); Value wd_99351 = get(t235290, NM(4), SITE(146645)); Value a2_99352 = c[5]; Value b_99353 = c[6]; 
Value s2_99354 = ({ const Value t235291 = Q6_99347; ({ const Value t235292[] = {X_99349}; invoke(t235291, NM(103), SITE(146646), t235292, uint32_t(1)); }); }); const Value t235293 = k_99345; needObject(t235293); Value L5_99355 = get(t235293, NM(207), SITE(146647)); Value F6_99356 = get(t235293, NM(586), SITE(146648)); Value pt_99357 = get(t235293, NM(3428), SITE(146649));
if ((less(s2_99354, a2_99352, 0) || less(s2_99354, b_99353, 3))) {
return undefined;
}
Value f3_99358 = ({ const Value t235294[] = {s2_99354}; call(F6_99356, undefined, t235294, uint32_t(1)); }); Value o_99359 = ({ const Value t235295 = self; ({ const Value t235296[] = {get(Q6_99347, NM(271), SITE(146650)), f3_99358, z_99350}; invoke(t235295, NM(677), SITE(146651), t235296, uint32_t(3)); }); }); double g_99361 = ({ Value t235299 = ({ const Value t235297 = Q6_99347; ({ const Value t235298[] = {X_99349}; invoke(t235297, NM(640), SITE(146652), t235298, uint32_t(1)); }); }); (num(t235299) - num(get(f3_99358, NM(542), SITE(146653)))); });
{ double e_99367 = 0.0;
for (; (e_99367 < 20.0); (e_99367 = (e_99367 + 1.0))) {
{
double p_99368 = ((e_99367 / 20.0) * 6.2832); double q2_99369 = (((e_99367 + 1.0) / 20.0) * 6.2832);
(void)({ const Value t235301 = L5_99355; ({ const Value t235302[] = {f16682(p_99368, 1.0, (g_99361 - 2.8), pt_99357, f3_99358, o_99359, Q6_99347, wd_99351), f16682(q2_99369, 1.0, (g_99361 - 2.8), pt_99357, f3_99358, o_99359, Q6_99347, wd_99351), f16682(q2_99369, 0.93, (g_99361 + 0.2), pt_99357, f3_99358, o_99359, Q6_99347, wd_99351), f16682(p_99368, 0.93, (g_99361 + 0.2), pt_99357, f3_99358, o_99359, Q6_99347, wd_99351), listed({Value(104.0), Value(100.0), Value(96.0)}), get(self, NM(3433), SITE(146654))}; invoke(t235301, NM(1749), SITE(146655), t235302, uint32_t(6)); }); });
(void)({ const Value t235303 = L5_99355; ({ const Value t235304[] = {f16682(p_99368, 0.93, (g_99361 + 0.2), pt_99357, f3_99358, o_99359, Q6_99347, wd_99351), f16682(q2_99369, 0.93, (g_99361 + 0.2), pt_99357, f3_99358, o_99359, Q6_99347, wd_99351), f16682(q2_99369, 0.86, (g_99361 + 0.4), pt_99357, f3_99358, o_99359, Q6_99347, wd_99351), f16682(p_99368, 0.86, (g_99361 + 0.4), pt_99357, f3_99358, o_99359, Q6_99347, wd_99351), listed({Value(150.0), Value(146.0), Value(136.0)}), get(self, NM(3433), SITE(146656))}; invoke(t235303, NM(1749), SITE(146657), t235304, uint32_t(6)); }); });
(void)({ const Value t235305 = L5_99355; ({ const Value t235306[] = {f16682(p_99368, 0.86, (g_99361 + 0.4), pt_99357, f3_99358, o_99359, Q6_99347, wd_99351), f16682(q2_99369, 0.86, (g_99361 + 0.4), pt_99357, f3_99358, o_99359, Q6_99347, wd_99351), f16682(0.0, 0.0, (g_99361 + 0.4), pt_99357, f3_99358, o_99359, Q6_99347, wd_99351), f16682(0.0, 0.0, (g_99361 + 0.4), pt_99357, f3_99358, o_99359, Q6_99347, wd_99351), listed({Value(104.0), Value(122.0), Value(88.0)}), Value(8.0)}; invoke(t235305, NM(1749), SITE(146658), t235306, uint32_t(6)); }); });
}
} }
return undefined;
}
// free 136743
Value w16691(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_99396 = c.fn->held_()[0];   
return ({ const Value t235385 = get(self, NM(522), SITE(146743)); ({ const Value t235386[] = {t_99396}; invoke(t235385, NM(1135), SITE(146744), t235386, uint32_t(1)); }); });
}
// arena 138498
Value w16794(const Call& c) { Globals& G = *now_; (void)c;      
return G.arena_8110;
}
// stalls2 140763
Value w16895(const Call& c) { (void)c;     Value w_100139 = c[0]; Value X_100140 = c[1]; 
Value R6_100141 = ({ const Value t236834 = get(({ const Value t236832 = w_100139; ({ const Value t236833[] = {X_100140}; invoke(t236832, NM(480), SITE(147897), t236833, uint32_t(1)); }); }), NM(329), SITE(147898)); truthy(t236834) ? t236834 : Value(object()); });
return Value((equal(get(get(w_100139, NM(104), SITE(147903)), NM(80), SITE(147904)), TX(493)) ? (truthy(get(R6_100141, NM(1667), SITE(147899))) ? 5.6 : 0.0) : ((equal(get(get(w_100139, NM(104), SITE(147900)), NM(80), SITE(147901)), TX(509)) && !equal(get(R6_100141, NM(256), SITE(147902)), TX(53))) ? 7.3 : 0.0)));
}
// function 140964
Value w16918(const Call& c) { (void)c;   const Value l_100213 = c.fn->held_()[0]; const Value X_100210 = c.fn->held_()[1]; const Value z_100211 = c.fn->held_()[2];   
return ({ const Value t237120 = l_100213; ({ const Value t237121[] = {X_100210, z_100211}; invoke(t237120, NM(81), SITE(148157), t237121, uint32_t(2)); }); });
}
// cuts 141492
Value w16986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100701 = c[0]; 
if (equal(({ const Value t238010 = self; ({ const Value t238011[] = {k_100701}; invoke(t238010, NM(2672), SITE(148824), t238011, uint32_t(1)); }); }), Value(1.0))) {
return G.TENS_4717;
}
Value M7_100702 = ({ const Value t238013 = self; Value t238012 = get(t238013, NM(3484), SITE(148825)); if (!truthy(t238012)) { t238012 = construct(global(NM(679), SITE(148827)), nullptr, uint32_t(0)); set(t238013, NM(3484), t238012, SITE(148826)); } t238012; });
Value l_100703 = ({ const Value t238014 = M7_100702; ({ const Value t238015[] = {k_100701}; invoke(t238014, NM(75), SITE(148828), t238015, uint32_t(1)); }); });
if (!truthy(l_100703)) {
{
(void)(l_100703 = Value(array()));
{ double j_100704 = 0.0;
for (; (j_100704 < 10.0); (j_100704 = (j_100704 + 1.0))) {
{
double c2_100705 = 0.0;
{ double e_100707 = (-5.0);
for (; (e_100707 <= 15.0); (void)(e_100707 = (e_100707 + 5.0))) {
(void)(c2_100705 = ({ double t238022 = c2_100705; Jmax(t238022, std::fabs(num(get(({ const Value t238018 = get(self, NM(174), SITE(148829)); ({ const Value t238019[] = {Value(({ double t238021 = ({ double t238020 = (num(k_100701) * G.PIECE_4679); (t238020 + (j_100704 * 10.0)); }); (t238021 + e_100707); })), G.PT4_4716}; invoke(t238018, NM(81), SITE(148830), t238019, uint32_t(2)); }); }), NM(152), SITE(148831))))); }));
} }
Value n3_100706 = ({ const Value t238023[] = {Value(c2_100705)}; call(G.manyOf_4718, undefined, t238023, uint32_t(1)); });
{ double i_100708 = 0.0;
for (; less(Value(i_100708), n3_100706, 0); (i_100708 = (i_100708 + 1.0))) {
(void)({ const Value t238025 = l_100703; ({ const Value t238026[] = {Value(({ double t238027 = (j_100704 * 10.0); (t238027 + ((i_100708 * 10.0) / num(n3_100706))); }))}; invoke(t238025, NM(2), SITE(148832), t238026, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t238028 = l_100703; ({ const Value t238029[] = {Value(G.PIECE_4679)}; invoke(t238028, NM(2), SITE(148833), t238029, uint32_t(1)); }); });
if (less(get(M7_100702, NM(111), SITE(148834)), Value(400.0), 1)) {
(void)({ const Value t238030 = M7_100702; invoke(t238030, NM(530), SITE(148835), nullptr, uint32_t(0)); });
}
(void)({ const Value t238031 = M7_100702; ({ const Value t238032[] = {k_100701, l_100703}; invoke(t238031, NM(76), SITE(148836), t238032, uint32_t(2)); }); });
}
}
return l_100703;
}
// function 141841
Value w17059(const Call& c) { Globals& G = *now_; (void)c;   const Value p_101012 = c.fn->held_()[0];  Value i_101013 = c[0]; 
double d_101014 = std::fabs(({ Value t238718 = get(p_101012, NM(103), SITE(149514)); (num(t238718) - num(get(i_101013, NM(103), SITE(149515)))); }));
return Value((((d_101014 > 103.0) && less(Value(d_101014), add(get(G.STOP_1480, NM(123), SITE(149516)), Value(20.0)), 0)) && ({ double t238721 = (({ Value t238720 = ({ const Value t238719[] = {Value(d_101014)}; call(G.slip_1485, undefined, t238719, uint32_t(1)); }); (num(t238720) * num(get(G.YARD_2000, NM(794), SITE(149517)))); }) - 1.75); less(Value(t238721), add(get(p_101012, NM(1788), SITE(149518)), Value(1.0)), 0); })));
}
// function 142608
Value w17190(const Call& c) { (void)c;   const Value face7_101768 = c.fn->held_()[0]; const Value st6_101721 = c.fn->held_()[1];  Value K2_101772 = c[0]; 
(void)({ const Value t240485 = ({ const Value t240484 = ({ const Value t240483 = ({ Value t240481; t240481 = ({ const Value t240482 = face7_101768; if (t240482.none()) goto L240480; get(t240482, NM(451), SITE(151262)); }); L240480: t240481; }); truthy(t240483) ? t240483 : get(get(get(st6_101721, NM(4), SITE(151263)), NM(104), SITE(151264)), NM(1483), SITE(151265)); }); truthy(t240484) ? t240484 : get(K2_101772, NM(1483), SITE(151266)); }); ({ const Value t240486[] = {({ Obj* t240487 = object(2); copyInto(t240487, K2_101772); t240487->put(NM(660), Value(true)); Value{t240487}; })}; call(t240485, undefined, t240486, uint32_t(1)); }); });
return undefined;
}
// at19 142824
Value w17204(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value n3_101873 = c.fn->held_()[0]; const Value c2_101871 = c.fn->held_()[1]; const Value i_101868 = c.fn->held_()[2]; const Value out10_101869 = c.fn->held_()[3]; const Value q2_101872 = c.fn->held_()[4]; const Value ground8_101870 = c.fn->held_()[5];  Value e_101877 = c[0]; 
double u_101878 = (num(e_101877) / num(n3_101873)); Value x_101879 = ({ const Value t240598[] = {get(c2_101871, NM(321), SITE(151438)), get(c2_101871, NM(322), SITE(151439)), Value(u_101878)}; call(G.mix3_265, undefined, t240598, uint32_t(3)); }); double X_101880 = ({ Value t240599 = get(i_101868, NM(477), SITE(151440)); (num(t240599) - (num(get(i_101868, NM(271), SITE(151441))) * num(x_101879))); }); Value p_101881 = ({ const Value t240600 = self; ({ const Value t240601[] = {Value(X_101880), out10_101869}; invoke(t240600, NM(178), SITE(151442), t240601, uint32_t(2)); }); }); double lat2_101882 = ({ Value t240603 = get(i_101868, NM(271), SITE(151443)); (num(t240603) * ({ double t240602 = std::fabs(num(get(i_101868, NM(677), SITE(151444)))); Jmax(t240602, num(add((less(get(i_101868, NM(271), SITE(151447)), Value(0.0), 0) ? get(p_101881, NM(1784), SITE(151445)) : get(p_101881, NM(1785), SITE(151446))), Value(12.0)))); })); }); Value o_101883 = ({ const Value t240604[] = {p_101881, Value(lat2_101882)}; call(G.lay3_4147, undefined, t240604, uint32_t(2)); }); Value s2_101884 = add(get(q2_101872, NM(103), SITE(151448)), x_101879);
return listed({({ Value t240605 = get(p_101881, NM(7), SITE(151449)); add(t240605, element(o_101883, 0.0)); }), add(Value(({ double t240613 = ({ Value t240608 = ({ const Value t240606 = self; ({ const Value t240607[] = {p_101881, get(i_101868, NM(271), SITE(151450)), Value(std::fabs(lat2_101882)), Value(X_101880)}; invoke(t240606, NM(1264), SITE(151451), t240607, uint32_t(4)); }); }); (num(t240608) - num(get(out10_101869, NM(8), SITE(151452)))); }); (t240613 - num((truthy(get(i_101868, NM(212), SITE(151460))) ? add(ground8_101870, Value((equal(get(i_101868, NM(83), SITE(151453)), TX(4497)) ? 0.25 : 0.15))) : (less(get(q2_101872, NM(493), SITE(151459)), Value(53.0), 0) ? ({ const Value t240609 = get(self, NM(4), SITE(151454)); ({ const Value t240610[] = {s2_101884}; invoke(t240609, NM(42), SITE(151455), t240610, uint32_t(1)); }); }) : ({ const Value t240611 = get(self, NM(3389), SITE(151456)); ({ const Value t240612[] = {s2_101884, get(q2_101872, NM(493), SITE(151457))}; invoke(t240611, NM(81), SITE(151458), t240612, uint32_t(2)); }); }))))); })), ground8_101870), ({ Value t240614 = get(p_101881, NM(493), SITE(151461)); add(t240614, element(o_101883, 1.0)); }), Value(u_101878)});
}
// stand 142837
Value w17205(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101887 = c[0]; Value out10_101888 = c[1]; Value p_101889 = c[2]; Value o_101890 = c[3]; Value H7_101891 = c[4]; Value flip4_101892 = c[5]; Value t240615 = c[6]; if (t240615.undef()) t240615 = Value(0.0); Value down5_101893 = t240615; 
Value far0_101894 = o_101890;
(void)(p_101889 = ({ const Value t240616[] = {p_101889, o_101890}; call(G.square_4149, undefined, t240616, uint32_t(2)); }));
(void)(o_101890 = ({ const Value t240617[] = {p_101889, o_101890}; call(G.bow2_4151, undefined, t240617, uint32_t(2)); }));
Value c2_101895 = get(i_101887, NM(1820), SITE(151462)); Value y02_101896 = ({ double t240618 = (num(H7_101891) - num(get(out10_101888, NM(8), SITE(151463)))); add(Value(t240618), get(c2_101895, NM(368), SITE(151464))); }); Value y12_101897 = ({ double t240619 = (num(H7_101891) - num(get(out10_101888, NM(8), SITE(151465)))); add(Value(t240619), get(c2_101895, NM(369), SITE(151466))); }); Value a2_101898 = listed({({ Value t240622 = get(p_101889, NM(7), SITE(151467)); add(t240622, Value(({ Value t240621 = get(p_101889, NM(186), SITE(151468)); (num(t240621) * num(({ Value t240620 = o_101890; add(t240620, get(c2_101895, NM(321), SITE(151469))); }))); }))); }), ({ Value t240625 = get(p_101889, NM(493), SITE(151470)); add(t240625, Value(({ Value t240624 = get(p_101889, NM(126), SITE(151471)); (num(t240624) * num(({ Value t240623 = o_101890; add(t240623, get(c2_101895, NM(321), SITE(151472))); }))); }))); })}); Value b_101899 = listed({({ Value t240628 = get(p_101889, NM(7), SITE(151473)); add(t240628, Value(({ Value t240627 = get(p_101889, NM(186), SITE(151474)); (num(t240627) * num(({ Value t240626 = o_101890; add(t240626, get(c2_101895, NM(322), SITE(151475))); }))); }))); }), ({ Value t240631 = get(p_101889, NM(493), SITE(151476)); add(t240631, Value(({ Value t240630 = get(p_101889, NM(126), SITE(151477)); (num(t240630) * num(({ Value t240629 = o_101890; add(t240629, get(c2_101895, NM(322), SITE(151478))); }))); }))); })}); double u0_101900 = (truthy(flip4_101892) ? 1.0 : 0.0); double u1_101901 = (1.0 - u0_101900);
(void)({ const Value t240632 = self; ({ const Value t240633[] = {i_101887, out10_101888, p_101889, far0_101894, H7_101891, a2_101898, b_101899, y02_101896, Value(u0_101900), Value(u1_101901)}; invoke(t240632, NM(3512), SITE(151479), t240633, uint32_t(10)); }); });
Value V5_101902 = listed({element(a2_101898, 0.0), y02_101896, element(a2_101898, 1.0), Value(u0_101900), Value(1.0), element(b_101899, 0.0), y02_101896, element(b_101899, 1.0), Value(u1_101901), Value(1.0), element(b_101899, 0.0), y12_101897, element(b_101899, 1.0), Value(u1_101901), Value(0.0), element(a2_101898, 0.0), y02_101896, element(a2_101898, 1.0), Value(u0_101900), Value(1.0), element(b_101899, 0.0), y12_101897, element(b_101899, 1.0), Value(u1_101901), Value(0.0), element(a2_101898, 0.0), y12_101897, element(a2_101898, 1.0), Value(u0_101900), Value(0.0)});
if ((less(down5_101893, Value((-0.04)), 0) || (equal(get(i_101887, NM(83), SITE(151480)), TX(1679)) && less(get(c2_101895, NM(368), SITE(151481)), Value(0.04), 1)))) {
(void)({ const Value t240634 = self; ({ const Value t240635[] = {V5_101902, element(a2_101898, 0.0), element(a2_101898, 1.0), Value(u0_101900), element(b_101899, 0.0), element(b_101899, 1.0), Value(u1_101901), Value((num(H7_101891) - num(get(out10_101888, NM(8), SITE(151482))))), y02_101896, Value((num(down5_101893) - 0.2)), c2_101895}; invoke(t240634, NM(258), SITE(151483), t240635, uint32_t(11)); }); });
}
(void)({ const Value t240639 = ({ const Value t240636 = get(self, NM(522), SITE(151484)); ({ const Value t240637[] = {TX(2617), ({ const Value t240638[] = {V5_101902}; construct(global(NM(205), SITE(151485)), t240638, uint32_t(1)); })}; invoke(t240636, NM(1889), SITE(151486), t240637, uint32_t(2)); }); }); set(i_101887, NM(302), t240639, SITE(151487)); t240639; });
return undefined;
}
// soft7 143185
Value w17254(const Call& c) { (void)c;     Value u_102283 = c[0]; 
(void)(u_102283 = Value(Jmax(0.0, Jmin(1.0, num(u_102283)))));
return Value(({ double t241289 = ({ Value t241288 = u_102283; (num(t241288) * num(u_102283)); }); (t241289 * (3.0 - (2.0 * num(u_102283)))); }));
}
// function 143539
Value w17273(const Call& c) { (void)c;     Value e_102397 = c[0]; 
return listed({get(e_102397, NM(495), SITE(152687)), get(e_102397, NM(2420), SITE(152688)), get(e_102397, NM(3537), SITE(152689))});
}
// mixc13 143618
Value w17286(const Call& c) { (void)c;     Value a2_102457 = c[0]; Value b_102458 = c[1]; Value t_102459 = c[2]; 
return ({ const Value t241918 = a2_102457; ({ const Value t241919[] = {Value(function(w17287, "", 2, {b_102458, t_102459}, 2))}; invoke(t241918, NM(16), SITE(152802), t241919, uint32_t(1)); }); });
}
// function 143709
Value w17306(const Call& c) { (void)c;     Value n3_102535 = c[0]; 
return Value(Jround((num(n3_102535) * 0.92)));
}
// mesh 145358
Value w17403(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_102899 = c[0]; Value data_102900 = c[1]; 
Value m3_102901 = made(SHAPE(583), {(G.ids_4774 = Value((num(G.ids_4774) + 1.0)))});
(void)({ const Value t242643 = self; ({ const Value t242644[] = {TX(266), get(m3_102901, NM(80), SITE(153236)), kind3_102899, ((instanceOf(data_102900, global(NM(205), SITE(153238))) || ({ Value t242646 = get(data_102900, NM(3419), SITE(153239)); !equal(t242646, get(get(data_102900, NM(1781), SITE(153240)), NM(3419), SITE(153241))); })) ? ({ const Value t242645 = data_102900; invoke(t242645, NM(74), SITE(153237), nullptr, uint32_t(0)); }) : data_102900)}; invoke(t242643, NM(1173), SITE(153242), t242644, uint32_t(4)); }); });
return m3_102901;
}
// face7 146184
Value f17503(Value y_103301, Value z_103302, Value w0_103303, Value w1_103304, Value c2_103305, Value q2_103306, double o_103307, Value L5_103264, double g_103286, double back6_103274, Value C7_103269, Value U2_103267, Value V5_103268) { if (missing(o_103307)) o_103307 = 0.0; 
return ({ const Value t243728 = L5_103264; ({ const Value t243729[] = {f17501((g_103286 + (back6_103274 * o_103307)), y_103301, Value((-num(w0_103303))), C7_103269, U2_103267, V5_103268), f17501((g_103286 + (back6_103274 * o_103307)), y_103301, w0_103303, C7_103269, U2_103267, V5_103268), f17501((g_103286 + (back6_103274 * o_103307)), z_103302, w1_103304, C7_103269, U2_103267, V5_103268), f17501((g_103286 + (back6_103274 * o_103307)), z_103302, Value((-num(w1_103304))), C7_103269, U2_103267, V5_103268), c2_103305, q2_103306}; invoke(t243728, NM(1749), SITE(154320), t243729, uint32_t(6)); }); });
}
// ours 146790
Value w17556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103680 = c[0]; Value st6_103681 = c[1]; Value s2_103682 = c[2]; Value ux_103683 = c[3]; Value uz_103684 = c[4]; 
Value v_103685 = ({ const Value t244640[] = {({ const Value t244641 = get(st6_103681, NM(296), SITE(155038)); truthy(t244641) ? t244641 : Value(0.0); })}; call(G.abs11_4826, undefined, t244640, uint32_t(1)); });
if ((less(v_103685, Value(0.3), 0) || !truthy(get(self, NM(81), SITE(155039))))) {
return Value(0.0);
}
Value X_103686 = ({ Value t244642 = get(get(self, NM(81), SITE(155040)), NM(103), SITE(155041)); add(t244642, get(q2_103680, NM(7), SITE(155042))); }); Value len3_103687 = ({ const Value t244643 = get(st6_103681, NM(85), SITE(155043)); truthy(t244643) ? t244643 : Value(4.5); }); Value on14_103688 = Value(function(w17557, "on14", 2, {s2_103682, st6_103681, len3_103687, v_103685, self}, 2));
return Value((truthy(({ const Value t244647[] = {X_103686, get(q2_103680, NM(171), SITE(155045))}; call(on14_103688, undefined, t244647, uint32_t(2)); })) ? 1.0 : (truthy(({ const Value t244646 = ux_103683; truthy(t244646) ? t244646 : uz_103684; })) ? (truthy(({ const Value t244644[] = {add(X_103686, Value((num(ux_103683) * 0.5))), ({ Value t244645 = get(q2_103680, NM(171), SITE(155044)); add(t244645, Value((num(uz_103684) * 0.5))); })}; call(on14_103688, undefined, t244644, uint32_t(2)); })) ? (-1.0) : 0.0) : 0.0)));
}
// share8 147410
Value w17583(const Call& c) { Globals& G = *now_; (void)c;     Value b_103871 = c[0]; Value wet7_103872 = c[1]; 
return ({ const Value t245174[] = {Value((1.0 - ({ double t245175 = (G.DARK14_4865 * Jmin(1.0, num(b_103871))); (t245175 * (1.0 - (0.5 * num(wet7_103872)))); })))}; call(G.one10_4860, undefined, t245174, uint32_t(1)); });
}
// function 147836
Value w17604(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_103986 = c.fn->held_()[0]; const bool still13_103985 = truthy(c.fn->held_()[1]); const Value o_103980 = c.fn->held_()[2]; const Value t_103949 = c.fn->held_()[3]; const Value i_103979 = c.fn->held_()[4]; const Value l_103950 = c.fn->held_()[5]; const Value s2_103946 = c.fn->held_()[6]; const Value H7_103953 = c.fn->held_()[7]; const Value lie2_103987 = c.fn->held_()[8]; const Value w_103948 = c.fn->held_()[9];  Value p_103989 = c[0]; Value n3_103990 = c[1]; 
Value q2_103991 = ({ const Value t245689 = element(st6_103986, n3_103990); truthy(t245689) ? t245689 : element(st6_103986, 0.0); }); Value X_103992 = (still13_103985 ? get(o_103980, NM(103), SITE(155969)) : ({ Value t245690 = get(q2_103991, NM(477), SITE(155970)); add(t245690, (truthy(get(o_103980, NM(1510), SITE(155972))) ? Value(0.0) : get(p_103989, NM(58), SITE(155971)))); })); Value at19_103993 = ({ const Value t245691 = t_103949; ({ const Value t245692[] = {X_103992, Value(object())}; invoke(t245691, NM(81), SITE(155973), t245692, uint32_t(2)); }); }); Value y_103994 = (still13_103985 ? get(o_103980, NM(442), SITE(155974)) : ({ const Value t245693[] = {Value((num(X_103992) - num(get(i_103979, NM(103), SITE(155975))))), get(o_103980, NM(442), SITE(155976))}; call(G.lat_2008, undefined, t245693, uint32_t(2)); }));
(void)({ const Value t245694 = l_103950; ({ const Value t245695[] = {made(SHAPE(2407), {o_103980, p_103989, n3_103990, Value((num(X_103992) - num(s2_103946))), ({ Value t245696 = get(at19_103993, NM(7), SITE(155977)); add(t245696, Value((std::cos(num(get(at19_103993, NM(60), SITE(155978)))) * num(y_103994)))); }), (still13_103985 ? f17598(get(o_103980, NM(103), SITE(155979)), w_103948) : ({ Value t245698 = get(q2_103991, NM(140), SITE(155980)); add(t245698, Value(({ double t245697 = (num(X_103992) - num(get(q2_103991, NM(477), SITE(155981)))); (t245697 * std::tan(num(get(q2_103991, NM(60), SITE(155982))))); }))); })), ({ Value t245699 = get(at19_103993, NM(493), SITE(155983)); add(t245699, Value((std::sin(num(get(at19_103993, NM(60), SITE(155984)))) * num(y_103994)))); }), ({ Value t245701 = add(get(at19_103993, NM(60), SITE(155985)), lie2_103987); add(t245701, ({ const Value t245700 = get(o_103980, NM(847), SITE(155986)); truthy(t245700) ? t245700 : Value(0.0); })); }), (still13_103985 ? Value(0.0) : get(q2_103991, NM(60), SITE(155987))), Value(0.0)})}; invoke(t245694, NM(2), SITE(155988), t245695, uint32_t(1)); }); });
return undefined;
}
// after 148577
Value w17652(const Call& c) { Globals& G = *now_; (void)c;     Value L5_104322 = c[0]; 
Value T6_104323 = get(L5_104322, NM(1434), SITE(156508));
{ double i_104324 = 0.0;
for (; ({ double t246315 = i_104324; less(Value(t246315), lengthOf(T6_104323, SITE(156509)), 0); }); (void)(i_104324 = (i_104324 + 4.0))) {
{
(void)({ double t246317 = i_104324; ({ const Value t246316 = element(G.DARK15_4941, 0.0); put(T6_104323, Value(t246317), t246316); t246316; }); });
(void)({ double t246319 = (i_104324 + 1.0); ({ const Value t246318 = element(G.DARK15_4941, 1.0); put(T6_104323, Value(t246319), t246318); t246318; }); });
(void)({ double t246321 = (i_104324 + 2.0); ({ const Value t246320 = element(G.DARK15_4941, 2.0); put(T6_104323, Value(t246321), t246320); t246320; }); });
}
} }
(void)({ const Value t246322 = G.FAR12_4942; set(L5_104322, NM(579), t246322, SITE(156510)); t246322; });
(void)({ const Value t246323 = G.DARK15_4941; set(L5_104322, NM(13), t246323, SITE(156511)); t246323; });
(void)({ const Value t246324 = G.DARK15_4941; set(L5_104322, NM(159), t246324, SITE(156512)); t246324; });
(void)({ const Value t246325 = G.FAR12_4942; set(L5_104322, NM(524), t246325, SITE(156513)); t246325; });
(void)({ const Value t246326 = listed({Value(22.0), Value(24.0), Value(24.0)}); set(L5_104322, NM(104), t246326, SITE(156514)); t246326; });
(void)({ const Value t246327 = listed({Value(150.0), Value(156.0), Value(154.0)}); set(L5_104322, NM(49), t246327, SITE(156515)); t246327; });
(void)({ const Value t246328 = G.FAR12_4942; set(L5_104322, NM(57), t246328, SITE(156516)); t246328; });
(void)({ const Value t246329 = Value(function(w17653, "", 0, {}, 2)); set(L5_104322, NM(626), t246329, SITE(156517)); t246329; });
(void)({ const Value t246330 = Value(function(w17654, "", 0, {}, 2)); set(L5_104322, NM(1438), t246330, SITE(156518)); t246330; });
(void)({ const Value t246331 = Value(function(w17655, "", 0, {}, 2)); set(L5_104322, NM(602), t246331, SITE(156519)); t246331; });
(void)({ const Value t246332 = Value(function(w17656, "", 0, {}, 2)); set(L5_104322, NM(533), t246332, SITE(156520)); t246332; });
(void)({ const Value t246333 = Value(function(w17657, "", 1, {}, 2)); set(L5_104322, NM(193), t246333, SITE(156521)); t246333; });
(void)({ const Value t246334 = Value(function(w17658, "", 1, {}, 2)); set(L5_104322, NM(66), t246334, SITE(156522)); t246334; });
(void)({ const Value t246335 = Value(function(w17659, "", 1, {}, 2)); set(L5_104322, NM(239), t246335, SITE(156523)); t246335; });
(void)({ const Value t246336 = get(L5_104322, NM(193), SITE(156524)); set(L5_104322, NM(651), t246336, SITE(156525)); t246336; });
(void)({ const double t246337 = 0.3; set(L5_104322, NM(576), Value(t246337), SITE(156526)); t246337; });
(void)({ const double t246338 = 0.7; set(L5_104322, NM(607), Value(t246338), SITE(156527)); t246338; });
(void)({ const double t246339 = 0.62; set(L5_104322, NM(65), Value(t246339), SITE(156528)); t246339; });
(void)({ const double t246340 = (-4.0); set(L5_104322, NM(630), Value(t246340), SITE(156529)); t246340; });
(void)({ const double t246341 = (-4.0); set(L5_104322, NM(605), Value(t246341), SITE(156530)); t246341; });
(void)({ const double t246355 = ({ const double t246354 = ({ const double t246353 = ({ const double t246352 = ({ const double t246351 = ({ const double t246350 = ({ const double t246349 = ({ const double t246348 = ({ const double t246347 = ({ const double t246346 = ({ const double t246345 = ({ const double t246344 = ({ const double t246343 = ({ const double t246342 = 0.0; set(L5_104322, NM(561), Value(t246342), SITE(156531)); t246342; }); set(L5_104322, NM(1432), Value(t246343), SITE(156532)); t246343; }); set(L5_104322, NM(1440), Value(t246344), SITE(156533)); t246344; }); set(L5_104322, NM(859), Value(t246345), SITE(156534)); t246345; }); set(L5_104322, NM(359), Value(t246346), SITE(156535)); t246346; }); set(L5_104322, NM(227), Value(t246347), SITE(156536)); t246347; }); set(L5_104322, NM(1246), Value(t246348), SITE(156537)); t246348; }); set(L5_104322, NM(68), Value(t246349), SITE(156538)); t246349; }); set(L5_104322, NM(1431), Value(t246350), SITE(156539)); t246350; }); set(L5_104322, NM(606), Value(t246351), SITE(156540)); t246351; }); set(L5_104322, NM(863), Value(t246352), SITE(156541)); t246352; }); set(L5_104322, NM(1439), Value(t246353), SITE(156542)); t246353; }); set(L5_104322, NM(585), Value(t246354), SITE(156543)); t246354; }); set(L5_104322, NM(575), Value(t246355), SITE(156544)); t246355; });
(void)({ const Value t246356 = listed({Value(0.0), Value(0.0)}); set(L5_104322, NM(1318), t246356, SITE(156545)); t246356; });
(void)({ const Value t246357 = listed({Value(244.0), Value(248.0), Value(242.0)}); set(L5_104322, NM(349), t246357, SITE(156546)); t246357; });
(void)({ const double t246358 = 0.55; set(L5_104322, NM(563), Value(t246358), SITE(156547)); t246358; });
(void)({ const Value t246359 = made(SHAPE(417), {Value(0.0), Value((-0.2)), Value(0.2), Value(0.0)}); set(L5_104322, NM(234), t246359, SITE(156548)); t246359; });
(void)({ G.mixc3_2555; undefined; });
return undefined;
}
// wire 148764
Value w17685(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_104444 = c[0]; Value ahead3_104445 = c[1]; 
Value o_104446 = Value(object());
for (Keys t246621(st6_104444); t246621.next();) { Value k_104450 = t246621.now();
{
Value v_104451 = element(st6_104444, k_104450);
if (((equal(Value(kindOf(v_104451)), TX(1960)) || equal(Value(kindOf(v_104451)), TX(523))) || equal(Value(kindOf(v_104451)), TX(13996)))) {
(void)({ const Value t246622 = v_104451; put(o_104446, k_104450, t246622); t246622; });
}
}
}
Value W9_104447 = get(get(self, NM(4), SITE(156724)), NM(693), SITE(156725)); Value H7_104448 = (truthy(({ const Value t246625 = ahead3_104445; !truthy(t246625) ? t246625 : W9_104447; })) ? ({ const Value t246623 = W9_104447; ({ const Value t246624[] = {get(st6_104444, NM(103), SITE(156726)), get(st6_104444, NM(174), SITE(156727))}; invoke(t246623, NM(1332), SITE(156728), t246624, uint32_t(2)); }); }) : get(get(self, NM(1195), SITE(156729)), NM(501), SITE(156730))); Value here3_104449 = Value(object());
for (Walk t246626(G.AIR8_4955); t246626.next();) { Value k_104452 = t246626.now();
if (({ Value t246627 = element(H7_104448, k_104452); !equal(t246627, ({ 0.0; undefined; })); })) {
(void)({ const Value t246628 = element(H7_104448, k_104452); put(here3_104449, k_104452, t246628); t246628; });
}
}
if (truthy(get(st6_104444, NM(693), SITE(156731)))) {
(void)({ const Value t246629 = get(st6_104444, NM(693), SITE(156732)); set(o_104446, NM(693), t246629, SITE(156733)); t246629; });
}
if (truthy(get(st6_104444, NM(3162), SITE(156734)))) {
(void)({ const Value t246630 = get(st6_104444, NM(3162), SITE(156735)); set(o_104446, NM(3162), t246630, SITE(156736)); t246630; });
}
(void)({ const Value t246631 = here3_104449; set(o_104446, NM(501), t246631, SITE(156737)); t246631; });
(void)({ const Value t246637 = (truthy(W9_104447) ? made(SHAPE(2413), {({ const Value t246632 = get(W9_104447, NM(83), SITE(156738)); truthy(t246632) ? t246632 : TX(2); }), ({ const Value t246633 = get(W9_104447, NM(219), SITE(156739)); truthy(t246633) ? t246633 : TX(2); }), (truthy(ahead3_104445) ? Value(1.0) : ({ const Value t246634 = get(W9_104447, NM(125), SITE(156740)); !t246634.none() ? t246634 : Value(1.0); })), ({ const Value t246635 = get(W9_104447, NM(1292), SITE(156741)); truthy(t246635) ? t246635 : Value(0.0); }), ({ Obj* t246636 = object(1); copyInto(t246636, get(W9_104447, NM(3163), SITE(156742))); Value{t246636}; })}) : made(SHAPE(2413), {TX(2), TX(2), Value(1.0), Value(0.0), Value(object())})); set(o_104446, NM(602), t246637, SITE(156743)); t246637; });
return o_104446;
}
// street_ 149593
Value w17769(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_104965 = c[0]; Value L5_104966 = c[1]; Value t248339 = c[2]; if (t248339.undef()) t248339 = Value(0.0); Value v_104967 = t248339; 
Value at19_104968 = ({ const Value t248341 = self; Value t248340 = get(t248341, NM(3687), SITE(158360)); if (!truthy(t248340)) { t248340 = ({ const Value t248342[] = {Value(80.0)}; construct(global(NM(205), SITE(158362)), t248342, uint32_t(1)); }); set(t248341, NM(3687), t248340, SITE(158361)); } t248340; }); Value col_104969 = ({ const Value t248344 = self; Value t248343 = get(t248344, NM(3688), SITE(158363)); if (!truthy(t248343)) { t248343 = ({ const Value t248345[] = {Value(80.0)}; construct(global(NM(205), SITE(158365)), t248345, uint32_t(1)); }); set(t248344, NM(3688), t248343, SITE(158364)); } t248343; }); Value on14_104970 = ({ const Value t248346[] = {get(L5_104966, NM(65), SITE(158366)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t248346, uint32_t(3)); }); Value fast_104971 = ({ const Value t248347[] = {Value(std::fabs(num(v_104967))), Value(42.0), Value(62.0)}; call(G.ease_267, undefined, t248347, uint32_t(3)); }); Value l_104972 = Value(array());
if (less(on14_104970, Value(0.01), 1)) {
for (Walk t248348(({ const Value t248349 = get(get(self, NM(173), SITE(158367)), NM(450), SITE(158368)); invoke(t248349, NM(1411), SITE(158369), nullptr, uint32_t(0)); })); t248348.next();) { Value q2_104975 = t248348.now();
{
if ((({ Value t248350 = get(q2_104975, NM(103), SITE(158370)); less(t248350, add(s2_104965, Value(320.0)), 1); }) || ({ Value t248352 = ({ Value t248351 = get(q2_104975, NM(103), SITE(158371)); add(t248351, Value(G.PIECE_4679)); }); less(t248352, Value((num(s2_104965) - 70.0)), 0); }))) {
continue;
}
double x_104976 = ({ Value t248353 = get(q2_104975, NM(7), SITE(158372)); (num(t248353) - num(element(get(self, NM(287), SITE(158373)), 0.0))); }); double y_104977 = ({ Value t248354 = get(q2_104975, NM(8), SITE(158374)); (num(t248354) - num(element(get(self, NM(287), SITE(158375)), 1.0))); }); double z_104978 = ({ Value t248355 = get(q2_104975, NM(493), SITE(158376)); (num(t248355) - num(element(get(self, NM(287), SITE(158377)), 2.0))); });
for (Walk t248356(get(q2_104975, NM(197), SITE(158378))); t248356.next();) { Value e_104979 = t248356.now();
if (truthy(get(e_104979, NM(1816), SITE(158379)))) {
{
Value X_104980 = add(element(get(e_104979, NM(124), SITE(158380)), 0.0), Value(x_104976)); Value Y_104981 = add(element(get(e_104979, NM(124), SITE(158381)), 1.0), Value(y_104977)); Value Z7_104982 = add(element(get(e_104979, NM(124), SITE(158382)), 2.0), Value(z_104978)); double d_104983 = Jhypot(num(X_104980), num(Z7_104982)); double a2_104984 = ({ double t248357 = (num(X_104980) * num(element(get(self, NM(1822), SITE(158383)), 0.0))); (t248357 + (num(Z7_104982) * num(element(get(self, NM(1822), SITE(158384)), 2.0)))); });
(void)({ const Value t248358 = l_104972; ({ const Value t248359[] = {listed({Value(d_104983), e_104979, X_104980, Y_104981, Z7_104982, Value(({ double t248362 = (1.0 - num(({ const Value t248360[] = {Value(d_104983), Value(210.0), Value(300.0)}; call(G.ease_267, undefined, t248360, uint32_t(3)); }))); (t248362 * (1.0 - num(({ const Value t248361[] = {Value((-a2_104984)), Value(30.0), Value(62.0)}; call(G.ease_267, undefined, t248361, uint32_t(3)); })))); }))})}; invoke(t248358, NM(2), SITE(158385), t248359, uint32_t(1)); }); });
}
}
}
}
}
}
(void)({ const Value t248363 = l_104972; ({ const Value t248364[] = {Value(function(w17770, "", 2, {}, 2))}; invoke(t248363, NM(78), SITE(158386), t248364, uint32_t(1)); }); });
Value next3_104973 = ({ const Value t248368 = ({ Value t248366; t248366 = ({ const Value t248367 = element(l_104972, 20.0); if (t248367.none()) goto L248365; element(t248367, 0.0); }); L248365: t248366; }); !t248368.none() ? t248368 : Value(1000000000.0); });
double n3_104974 = 0.0;
for (Walk t248369(l_104972); t248369.next();) { const Value t248370 = listOf(t248369.now()); Value d_104987 = element(t248370, 0.0); Value e_104988 = element(t248370, 1.0); Value X_104989 = element(t248370, 2.0); Value Y_104990 = element(t248370, 3.0); Value Z7_104991 = element(t248370, 4.0); Value w_104992 = element(t248370, 5.0);
{
double k_104993 = ((n3_104974 < 20.0) ? (num(w_104992) * (1.0 - num(({ const Value t248371[] = {d_104987, Value((0.8 * num(next3_104973))), next3_104973}; call(G.ease_267, undefined, t248371, uint32_t(3)); })))) : 0.0);
(void)({ const double t248372 = k_104993; set(e_104988, NM(66), Value(t248372), SITE(158387)); t248372; });
if ((k_104993 < 0.004)) {
continue;
}
(void)({ const Value t248373 = at19_104968; ({ const Value t248374[] = {listed({X_104989, Y_104990, Z7_104991, Value(({ double t248375 = (((1.05 - (0.6 * num(fast_104971))) * num(on14_104970)) * k_104993); (t248375 * num(get(e_104988, NM(1816), SITE(158388)))); }))}), Value((n3_104974 * 4.0))}; invoke(t248373, NM(76), SITE(158389), t248374, uint32_t(2)); }); });
(void)({ const Value t248376 = col_104969; ({ const Value t248377[] = {({ Arr* t248378 = array(2); spread(t248378, get(e_104988, NM(186), SITE(158390))); t248378->push(Value(({ double t248380 = Jpow(({ Value t248379 = element(get(e_104988, NM(124), SITE(158391)), 1.0); (num(t248379) - num(element(get(e_104988, NM(1817), SITE(158392)), 1.0))); }), 2.0); (t248380 * (1.0 + (1.4 * num(fast_104971)))); }))); Value{t248378}; }), Value((({ const double t248381 = n3_104974; n3_104974 = (t248381 + 1.0); t248381; }) * 4.0))}; invoke(t248376, NM(76), SITE(158393), t248377, uint32_t(2)); }); });
}
}
return made(SHAPE(2435), {Value(n3_104974), at19_104968, col_104969});
}
// lay5 150076
Value f17822(Value a2_105297, Value b_105298, Value o_105299, Value X_105300, double Y_105301, Value w2_105302, Value h4_105303, Value f__105281, Value x_105250, Value all6_105282, bool two11_105279, Value under__105278) { 
if (less(f__105281, Value(1.0), 0)) {
{
(void)({ const Value t249213 = x_105250; ({ const Value t249214[] = {o_105299, X_105300, Value(Y_105301), w2_105302, h4_105303}; invoke(t249213, NM(47), SITE(159194), t249214, uint32_t(5)); }); });
(void)({ const double t249215 = (num(all6_105282) * num(f__105281)); set(x_105250, NM(30), Value(t249215), SITE(159195)); t249215; });
}
}
if (less(f__105281, Value(0.0), 1)) {
(void)({ const Value t249216 = x_105250; ({ const Value t249217[] = {a2_105297, X_105300, Value(Y_105301), w2_105302, h4_105303}; invoke(t249216, NM(47), SITE(159196), t249217, uint32_t(5)); }); });
}
if ((two11_105279 && less(f__105281, Value(0.0), 1))) {
{
(void)({ const double t249218 = ((num(all6_105282) * num(under__105278)) * num(f__105281)); set(x_105250, NM(30), Value(t249218), SITE(159197)); t249218; });
(void)({ const Value t249219 = x_105250; ({ const Value t249220[] = {b_105298, X_105300, Value(Y_105301), w2_105302, h4_105303}; invoke(t249219, NM(47), SITE(159198), t249220, uint32_t(5)); }); });
}
}
(void)({ const Value t249221 = all6_105282; set(x_105250, NM(30), t249221, SITE(159199)); t249221; });
return undefined;
}
// constructor 151024
Value w17884(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t250059 = Value(array()); set(self, NM(117), t250059, SITE(159847)); t250059; });
(void)({ const double t250060 = 0.0; set(self, NM(457), Value(t250060), SITE(159848)); t250060; });
(void)({ const double t250061 = 0.0; set(self, NM(578), Value(t250061), SITE(159849)); t250061; });
(void)({ const double t250062 = 0.0; set(self, NM(1069), Value(t250062), SITE(159850)); t250062; });
(void)({ const double t250063 = 0.0; set(self, NM(502), Value(t250063), SITE(159851)); t250063; });
(void)({ const double t250064 = (1.0 + double(i32((chance() * 900000.0)) | i32(0.0))); set(self, NM(126), Value(t250064), SITE(159852)); t250064; });
return self;
}
// place 152103
Value w17967(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106083 = c[0]; Value y_106084 = c[1]; 
Value g_106085 = get(self, NM(3448), SITE(160429)); double a2_106086 = ({ Value t250875 = get(g_106085, NM(244), SITE(160430)); (num(t250875) * (1.0 - num(get(self, NM(381), SITE(160431))))); });
if (!truthy(a2_106086)) {
{
(void)({ const Value t250876 = x_106083; set(self, NM(185), t250876, SITE(160432)); t250876; });
(void)({ const Value t250877 = y_106084; set(self, NM(865), t250877, SITE(160433)); t250877; });
return undefined;
}
}
double C1_106087 = std::cos(a2_106086); double S110_106088 = std::sin(a2_106086);
(void)({ const double t250879 = ({ double t250878 = (num(x_106083) * C1_106087); (t250878 - ((num(y_106084) - num(get(g_106085, NM(61), SITE(160434)))) * S110_106088)); }); set(self, NM(185), Value(t250879), SITE(160435)); t250879; });
(void)({ const Value t250882 = ({ Value t250881 = ({ Value t250880 = get(g_106085, NM(61), SITE(160436)); add(t250880, Value(((num(y_106084) - num(get(g_106085, NM(61), SITE(160437)))) * C1_106087))); }); add(t250881, Value((num(x_106083) * S110_106088))); }); set(self, NM(865), t250882, SITE(160438)); t250882; });
return undefined;
}
// leaves 152305
Value w17983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_106178 = c[0]; Value t_106179 = c[1]; 
if (!truthy(get(self, NM(702), SITE(160731)))) {
return undefined;
}
Value g_106180 = get(self, NM(3448), SITE(160732)); Value X_106181 = get(self, NM(321), SITE(160733)); Value c2_106182 = get(self, NM(2195), SITE(160734)); Value hot3_106183 = ({ const Value t251218 = ({ const Value t251216 = self; ({ const Value t251217[] = {t_106179}; invoke(t251216, NM(3773), SITE(160735), t251217, uint32_t(1)); }); }); truthy(t251218) ? t251218 : Value(less(get(t_106179, NM(1318), SITE(160736)), Value(0.02), 1)); }); double w_106184 = (truthy(hot3_106183) ? 1.35 : (truthy(({ const Value t251219 = c2_106182; !truthy(t251219) ? t251219 : Value(equal(get(c2_106182, NM(2163), SITE(160737)), Value(2.0))); })) ? 0.9 : 1.05)); Value d_106186 = get(self, NM(1073), SITE(160738)); bool wing4_106187 = equal(get(get(self, NM(186), SITE(160739)), NM(143), SITE(160740)), TX(280)); const Value t251222 = listOf((wing4_106187 ? ({ const Value t251220 = self; ({ const Value t251221[] = {element(get(self, NM(801), SITE(160741)), 0.0), element(get(self, NM(801), SITE(160742)), 1.0)}; invoke(t251220, NM(245), SITE(160743), t251221, uint32_t(2)); }); }) : get(self, NM(801), SITE(160744)))); Value sx_106188 = element(t251222, 0.0); Value sy_106189 = element(t251222, 1.0); Value how_106190 = (truthy(({ const Value t251228 = ({ const Value t251227 = ({ const Value t251226 = ({ const bool t251225 = equal(get(get(self, NM(186), SITE(160747)), NM(143), SITE(160748)), TX(2688)); !t251225 ? Value(t251225) : ({ const Value t251223 = G.LOOSE2_5027; ({ const Value t251224[] = {get(self, NM(495), SITE(160749))}; invoke(t251223, NM(84), SITE(160750), t251224, uint32_t(1)); }); }); }); !truthy(t251226) ? t251226 : Value(less(get(self, NM(702), SITE(160751)), Value(1.0), 1)); }); !truthy(t251227) ? t251227 : Value(!truthy(c2_106182)); }); !truthy(t251228) ? t251228 : Value(less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.6), 0)); })) ? TX(78) : get(get(self, NM(186), SITE(160745)), NM(143), SITE(160746))); Value q2_106191 = Value(array()); Value F6_106192 = listed({Value(0.0), Value(G.AN_5030), Value(0.0)}); Value loose3_106193 = ({ const Value t251235 = ({ const Value t251234 = ({ const Value t251233 = ({ const Value t251232 = ({ const Value t251231 = ({ const Value t251229 = G.LOOSE2_5027; ({ const Value t251230[] = {get(self, NM(495), SITE(160752))}; invoke(t251229, NM(84), SITE(160753), t251230, uint32_t(1)); }); }); !truthy(t251231) ? t251231 : Value(less(get(self, NM(702), SITE(160754)), Value(1.0), 1)); }); !truthy(t251232) ? t251232 : Value(!truthy(c2_106182)); }); !truthy(t251233) ? t251233 : Value(!truthy(hot3_106183)); }); !truthy(t251234) ? t251234 : Value(!equal(how_106190, TX(2688))); }); !truthy(t251235) ? t251235 : Value(!!truthy(get(self, NM(1067), SITE(160755)))); }); bool jam_106194 = (equal(how_106190, TX(137)) || (((!!truthy(c2_106182) && equal(get(c2_106182, NM(2163), SITE(160756)), Value(2.0))) && (equal(how_106190, TX(2688)) || equal(how_106190, TX(78)))) && less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.45), 0))); bool far8_106195 = (equal(how_106190, TX(2688)) && !jam_106194);
Value a2_106196 = ({ const Value t251236 = self; ({ const Value t251237[] = {add(X_106181, sx_106188), Value((((equal(how_106190, TX(13995)) || equal(how_106190, TX(280))) || far8_106195) ? 0.0 : 1.0))}; invoke(t251236, NM(362), SITE(160757), t251237, uint32_t(2)); }); });
(void)({ const bool t251238 = false; set(get(self, NM(2039), SITE(160758)), NM(362), Value(t251238), SITE(160759)); t251238; });
double floor9_106197 = Jmax(0.1, (num(sy_106189) - 0.34));
if (equal(how_106190, TX(4197))) {
(void)({ const Value t251239 = q2_106191; ({ const Value t251240[] = {({ const Value t251241[] = {X_106181, listed({({ const Value t251242[] = {Value(0.0), sx_106188, sy_106189, Value((-12.0)), Value(5.0), listed({Value(0.62), Value((num(sy_106189) - 0.06)), Value(20.0)}), listed({Value(0.56), Value((num(sy_106189) - 0.06)), Value(20.0)}), TX(13072), TX(13072), Value(0.0)}; call(G.key3_5056, undefined, t251242, uint32_t(10)); }), ({ const Value t251243[] = {Value(f17984(0.5, w_106184)), add(sx_106188, Value(0.05)), add(sy_106189, Value(0.05)), Value(30.0), Value(10.0), listed({Value(0.25), Value(0.3), Value(0.0)}), listed({Value(0.2), Value(0.3), Value(0.0)}), TX(14029), TX(14029), Value(0.0)}; call(G.key3_5056, undefined, t251243, uint32_t(10)); }), ({ const Value t251244[] = {Value(f17984(1.1, w_106184)), add(sx_106188, Value(0.12)), Value(0.92), Value(26.0), Value(10.0), listed({Value(0.05), Value(0.3), Value(0.0)}), listed({Value(0.05), Value(0.3), Value(0.0)}), TX(14027), TX(14027), Value(20.0)}; call(G.key3_5056, undefined, t251244, uint32_t(10)); }), ({ const Value t251245[] = {Value(f17984(1.7, w_106184)), add(sx_106188, Value(0.1)), Value((G.STAND2_5034 + 0.22)), Value(0.0), Value(5.0), listed({Value(0.0), Value(0.29), Value(0.0)}), listed({Value(0.0), Value(0.29), Value(0.0)}), TX(2299), TX(2299), Value(60.0)}; call(G.key3_5056, undefined, t251245, uint32_t(10)); }), ({ const Value t251246[] = {Value(f17984(2.05, w_106184)), add(sx_106188, Value(0.04)), Value((G.STAND2_5034 + 0.05)), Value(6.0), Value(14.0), listed({Value(0.05), Value(0.14), Value((-10.0))}), listed({Value(0.0), Value(0.28), Value(0.0)}), TX(3020), TX(3020), Value(90.0)}; call(G.key3_5056, undefined, t251246, uint32_t(10)); }), ({ const Value t251247[] = {Value(f17984(2.4, w_106184)), sx_106188, Value(G.STAND2_5034), Value(0.0), Value(5.0), F6_106192, F6_106192, TX(2299), TX(2299), Value(90.0)}; call(G.key3_5056, undefined, t251247, uint32_t(10)); })}), Value(true)}; call(G.clip_5071, undefined, t251241, uint32_t(3)); })}; invoke(t251239, NM(2), SITE(160760), t251240, uint32_t(1)); }); });
} else {
if (equal(how_106190, TX(13995))) {
{
double fl_106199 = Jmax(0.08, (num(sy_106189) - 0.22)); Value e_106200 = get(get(self, NM(186), SITE(160761)), NM(13), SITE(160762)); Value st6_106201 = add(sx_106188, Value(0.3));
(void)({ const Value t251248 = q2_106191; ({ const Value t251249[] = {({ const Value t251250[] = {X_106181, listed({({ const Value t251251[] = {Value(0.0), sx_106188, sy_106189, Value((-32.0)), Value(20.0), listed({Value(0.74), Value((fl_106199 + 0.14)), Value(20.0)}), listed({Value(0.68), Value((fl_106199 + 0.14)), Value(20.0)}), TX(13072), TX(13072), Value(0.0), Value(0.0)}; call(G.key3_5056, undefined, t251251, uint32_t(11)); }), ({ const Value t251252[] = {Value(f17984(0.8, w_106184)), add(sx_106188, Value(0.08)), add(sy_106189, Value(0.1)), Value((-6.0)), Value(0.0), listed({Value(0.42), Value((fl_106199 + G.AN_5030)), Value(0.0)}), listed({Value(0.36), Value((fl_106199 + G.AN_5030)), Value(0.0)}), TX(14029), TX(14029), Value(0.0), Value(0.0)}; call(G.key3_5056, undefined, t251252, uint32_t(11)); }), ({ const Value t251253[] = {Value(f17984(1.5, w_106184)), add(sx_106188, Value(0.25)), Value((fl_106199 + 0.62)), Value(24.0), Value(6.0), listed({Value(0.05), Value((fl_106199 + G.AN_5030)), Value(0.0)}), listed({Value(0.08), Value((fl_106199 + G.AN_5030)), Value(0.0)}), TX(14027), TX(14027), Value(0.0), Value(0.0)}; call(G.key3_5056, undefined, t251253, uint32_t(11)); }), ({ const Value t251254[] = {Value(f17984(2.0, w_106184)), add(sx_106188, Value(0.29)), Value((fl_106199 + G.STAND2_5034)), Value(4.0), Value(6.0), listed({Value(0.0), Value((fl_106199 + G.AN_5030)), Value(0.0)}), listed({Value(0.0), Value((fl_106199 + G.AN_5030)), Value(0.0)}), TX(2299), TX(2299), Value(20.0), Value(0.0)}; call(G.key3_5056, undefined, t251254, uint32_t(11)); }), ({ const Value t251255[] = {Value(f17984(2.6, w_106184)), add(sx_106188, Value(0.26)), add(e_106200, Value(0.12)), Value(18.0), Value(12.0), listed({Value(0.3), Value((num(e_106200) - 0.26)), Value(0.0)}), listed({Value(0.22), Value((num(e_106200) - 0.2)), Value(0.0)}), TX(14029), TX(14029), Value(88.0)}; call(G.key3_5056, undefined, t251255, uint32_t(10)); }), ({ const Value t251256[] = {Value(f17984(3.1, w_106184)), st6_106201, Value(0.7), Value(26.0), Value(12.0), listed({Value(0.16), Value(G.AN_5030), Value(0.0)}), listed({Value(0.1), Value(0.12), Value((-10.0))}), TX(272), TX(272), Value(90.0)}; call(G.key3_5056, undefined, t251256, uint32_t(10)); }), ({ const Value t251257[] = {Value(f17984(3.7, w_106184)), st6_106201, Value(G.STAND2_5034), Value(0.0), Value(4.0), F6_106192, F6_106192, TX(2299), TX(2299), Value(90.0)}; call(G.key3_5056, undefined, t251257, uint32_t(10)); })}), Value(true)}; call(G.clip_5071, undefined, t251250, uint32_t(3)); })}; invoke(t251248, NM(2), SITE(160763), t251249, uint32_t(1)); }); });
}
} else {
if ((equal(how_106190, TX(177)) || equal(how_106190, TX(280)))) {
{
const Value t251261 = listOf((wing4_106187 ? ({ const Value t251258 = self; ({ const Value t251259[] = {Value((num(element(d_106186, 0.0)) - 0.35)), element(d_106186, 2.0)}; invoke(t251258, NM(245), SITE(160764), t251259, uint32_t(2)); }); }) : listed({Value((num(({ Value t251260 = element(d_106186, 0.0); add(t251260, element(d_106186, 1.0)); })) / 2.0)), element(d_106186, 2.0)}))); Value wx_106202 = element(t251261, 0.0); Value wy_106203 = element(t251261, 1.0); Value f3_106204 = wy_106203; double n3_106205 = Jmax(1.0, Jround(((num(f3_106204) - 0.1) / 0.4))); Value x_106206 = wx_106202; Value k0_106207 = (equal(how_106190, TX(280)) ? listed({({ const Value t251262[] = {Value(0.0), sx_106188, add(sy_106189, Value(0.1)), Value((-8.0)), Value(5.0), listed({Value(0.4), add(f3_106204, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_106204, Value(0.1)), Value(0.0)}), TX(13072), TX(13072), Value(0.0), Value(0.0)}; call(G.key3_5056, undefined, t251262, uint32_t(11)); }), ({ const Value t251263[] = {Value(f17984(0.7, w_106184)), sx_106188, add(sy_106189, Value(0.12)), Value((-4.0)), Value((-6.0)), listed({Value(0.4), add(f3_106204, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_106204, Value(0.1)), Value(0.0)}), TX(2392), TX(2392), Value(0.0), Value(0.0)}; call(G.key3_5056, undefined, t251263, uint32_t(11)); }), ({ const Value t251264[] = {Value(f17984(1.5, w_106184)), Value((num(sx_106188) - 0.05)), add(add(f3_106204, Value(G.STAND2_5034)), Value(0.12)), Value(6.0), Value(6.0), listed({Value(0.02), add(f3_106204, Value(0.19)), Value(0.0)}), listed({Value(0.0), add(f3_106204, Value(0.19)), Value(0.0)}), TX(14027), TX(14027), Value(0.0), Value(0.0)}; call(G.key3_5056, undefined, t251264, uint32_t(11)); }), ({ const Value t251265[] = {Value(f17984(2.1, w_106184)), Value((num(sx_106188) - 0.1)), add(add(f3_106204, Value(G.STAND2_5034)), Value(0.25)), Value(6.0), Value(10.0), listed({Value(0.02), add(f3_106204, Value(0.32)), Value(0.0)}), listed({Value(0.02), add(f3_106204, Value(0.32)), Value(0.0)}), TX(2299), TX(2299), Value(60.0), Value(0.0)}; call(G.key3_5056, undefined, t251265, uint32_t(11)); }), ({ const Value t251266[] = {Value(f17984(2.7, w_106184)), Value((num(sx_106188) - 0.12)), Value((num(add(f3_106204, Value(G.STAND2_5034))) - 0.08)), Value(14.0), Value(14.0), listed({Value(0.05), add(f3_106204, Value(G.AN_5030)), Value(0.0)}), listed({Value(0.05), add(f3_106204, Value(G.AN_5030)), Value(0.0)}), TX(3020), TX(3020), Value(90.0), Value(1.0)}; call(G.key3_5056, undefined, t251266, uint32_t(11)); }), ({ const Value t251267[] = {Value(f17984(3.4, w_106184)), x_106206, Value((num(add(f3_106204, Value(G.STAND2_5034))) - 0.03)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_106204, Value(G.AN_5030)), Value(0.0)}), listed({Value(0.0), add(f3_106204, Value(G.AN_5030)), Value(0.0)}), TX(3020), TX(3020), Value(180.0), Value(1.0)}; call(G.key3_5056, undefined, t251267, uint32_t(11)); }), ({ const Value t251268[] = {Value(f17984(3.9, w_106184)), x_106206, Value((num(add(f3_106204, Value(G.STAND2_5034))) - 0.06)), Value(14.0), Value(14.0), listed({Value(0.0), add(f3_106204, Value(G.AN_5030)), Value(0.0)}), listed({Value(0.0), add(f3_106204, Value(G.AN_5030)), Value(0.0)}), TX(3020), TX(3020), Value(268.0), Value(1.0)}; call(G.key3_5056, undefined, t251268, uint32_t(11)); })}) : listed({({ const Value t251269[] = {Value(0.0), sx_106188, sy_106189, Value((-4.0)), Value(5.0), listed({Value(0.42), add(f3_106204, Value(0.1)), Value(0.0)}), listed({Value(0.38), add(f3_106204, Value(0.1)), Value(0.0)}), TX(13072), TX(13072), Value(0.0)}; call(G.key3_5056, undefined, t251269, uint32_t(10)); }), ({ const Value t251270[] = {Value(f17984(0.8, w_106184)), add(sx_106188, Value(0.05)), sy_106189, Value(0.0), Value(5.0), listed({Value(0.4), add(f3_106204, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_106204, Value(0.1)), Value(0.0)}), TX(78), TX(78), Value(45.0)}; call(G.key3_5056, undefined, t251270, uint32_t(10)); }), ({ const Value t251271[] = {Value(f17984(1.5, w_106184)), x_106206, add(f3_106204, Value(0.78)), Value(14.0), Value(10.0), listed({Value(0.1), add(f3_106204, Value(G.AN_5030)), Value(0.0)}), listed({Value(0.06), add(f3_106204, Value(G.AN_5030)), Value(0.0)}), TX(2392), TX(3020), Value(180.0)}; call(G.key3_5056, undefined, t251271, uint32_t(10)); }), ({ const Value t251272[] = {Value(f17984(2.0, w_106184)), x_106206, Value((num(add(f3_106204, Value(G.STAND2_5034))) - 0.06)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_106204, Value(G.AN_5030)), Value(0.0)}), listed({Value(0.0), add(f3_106204, Value(G.AN_5030)), Value(0.0)}), TX(2392), TX(2392), Value(268.0)}; call(G.key3_5056, undefined, t251272, uint32_t(10)); })}));
double tt_106208 = (equal(how_106190, TX(280)) ? 3.9 : 2.0);
{ double i_106209 = 1.0;
for (; (i_106209 <= n3_106205); (i_106209 = (i_106209 + 1.0))) {
{
double y_106210 = (num(f3_106204) * (1.0 - (i_106209 / n3_106205))); double yy_106211 = (num(f3_106204) * (1.0 - ((i_106209 - 1.0) / n3_106205))); Value dn_106212 = listed({Value(0.0), Value((y_106210 + G.AN_5030)), Value((-8.0))}); Value st6_106213 = listed({Value(0.12), Value((yy_106211 + G.AN_5030)), Value((-8.0))}); double o_106214 = Jmod(i_106209, 2.0);
(void)(tt_106208 = (tt_106208 + 0.42));
(void)({ const Value t251274 = k0_106207; ({ const Value t251275[] = {({ const Value t251276[] = {Value(f17984(tt_106208, w_106184)), x_106206, Value(((y_106210 + G.STAND2_5034) - 0.1)), Value(9.0), Value(18.0), (truthy(o_106214) ? dn_106212 : st6_106213), (truthy(o_106214) ? st6_106213 : dn_106212), (truthy(o_106214) ? TX(2392) : TX(278)), (truthy(o_106214) ? TX(278) : TX(2392)), Value(270.0)}; call(G.key3_5056, undefined, t251276, uint32_t(10)); })}; invoke(t251274, NM(2), SITE(160765), t251275, uint32_t(1)); }); });
(void)(tt_106208 = (tt_106208 + 0.32));
(void)({ const Value t251277 = k0_106207; ({ const Value t251278[] = {({ const Value t251279[] = {Value(f17984(tt_106208, w_106184)), x_106206, Value(((y_106210 + G.STAND2_5034) - 0.03)), Value(5.0), Value(14.0), listed({Value(0.0), Value((y_106210 + G.AN_5030)), Value(0.0)}), listed({Value(0.0), Value((y_106210 + G.AN_5030)), Value(0.0)}), TX(2392), TX(2392), Value(270.0)}; call(G.key3_5056, undefined, t251279, uint32_t(10)); })}; invoke(t251277, NM(2), SITE(160766), t251278, uint32_t(1)); }); });
}
} }
(void)({ const Value t251280 = k0_106207; ({ const Value t251281[] = {({ const Value t251282[] = {Value(f17984((tt_106208 + 0.5), w_106184)), x_106206, Value(G.STAND2_5034), Value(0.0), Value(4.0), F6_106192, F6_106192, TX(2299), TX(2299), Value(270.0)}; call(G.key3_5056, undefined, t251282, uint32_t(10)); })}; invoke(t251280, NM(2), SITE(160767), t251281, uint32_t(1)); }); });
(void)({ const Value t251283 = q2_106191; ({ const Value t251284[] = {({ const Value t251285[] = {X_106181, k0_106207, Value(true)}; call(G.clip_5071, undefined, t251285, uint32_t(3)); }), ({ const Value t251286[] = {Value(180.0), Value(0.5)}; call(G.turn5_5068, undefined, t251286, uint32_t(2)); })}; invoke(t251283, NM(2), SITE(160768), t251284, uint32_t(2)); }); });
if (equal(how_106190, TX(177))) {
(void)({ const double t251287 = 1.0; set(self, NM(3747), Value(t251287), SITE(160769)); t251287; });
} else {
(void)({ const bool t251288 = true; set(self, NM(137), Value(t251288), SITE(160770)); t251288; });
}
(void)({ const double t251289 = 0.25; set(a2_106196, NM(3732), Value(t251289), SITE(160771)); t251289; });
}
} else {
if (equal(how_106190, TX(772))) {
{
Value S44_106215 = sy_106189; Value x_106216 = sx_106188; Value l_106217 = get(get(self, NM(186), SITE(160772)), NM(245), SITE(160773)); Value W9_106218 = get(get(self, NM(186), SITE(160774)), NM(214), SITE(160775));
(void)({ const Value t251290 = q2_106191; ({ const Value t251291[] = {({ const Value t251292[] = {X_106181, listed({({ const Value t251293[] = {Value(0.0), x_106216, S44_106215, l_106217, Value(((-num(l_106217)) * 0.4)), listed({Value(0.2), Value((num(S44_106215) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S44_106215) - 0.53)), Value((-10.0))}), W9_106218, W9_106218, Value(0.0)}; call(G.key3_5056, undefined, t251293, uint32_t(10)); }), ({ const Value t251294[] = {Value(0.6), add(x_106216, Value(0.06)), S44_106215, Value((num(l_106217) * 0.4)), Value(5.0), listed({Value(0.1), Value(G.AN_5030), Value((-10.0))}), listed({Value(0.08), Value(G.AN_5030), Value((-10.0))}), TX(13072), TX(13072), Value(0.0)}; call(G.key3_5056, undefined, t251294, uint32_t(10)); }), ({ const Value t251295[] = {Value(1.2), add(x_106216, Value(0.1)), Value(({ double t251296 = G.STAND2_5034; Jmax(t251296, num(add(S44_106215, Value(0.05)))); })), Value(24.0), Value(8.0), listed({Value(0.02), Value(G.AN_5030), Value(0.0)}), listed({Value((-0.1)), Value((G.AN_5030 + 0.1)), Value((-30.0))}), TX(13072), TX(14029), Value(0.0)}; call(G.key3_5056, undefined, t251295, uint32_t(10)); }), ({ const Value t251297[] = {Value(1.75), add(x_106216, Value(0.08)), Value((G.STAND2_5034 + 0.01)), Value(34.0), Value(8.0), listed({Value(0.02), Value(G.AN_5030), Value(0.0)}), listed({Value((-0.66)), Value(0.62), Value((-70.0))}), TX(13072), TX(14029), Value(0.0)}; call(G.key3_5056, undefined, t251297, uint32_t(10)); }), ({ const Value t251298[] = {Value(2.25), add(x_106216, Value(0.04)), Value((G.STAND2_5034 - 0.02)), Value(16.0), Value(8.0), listed({Value(0.04), Value(G.AN_5030), Value(0.0)}), listed({Value((-0.28)), Value(0.16), Value((-30.0))}), TX(13072), TX(2299), Value(0.0)}; call(G.key3_5056, undefined, t251298, uint32_t(10)); }), ({ const Value t251299[] = {Value(2.7), add(x_106216, Value(0.02)), Value(G.STAND2_5034), Value(0.0), Value(4.0), listed({Value(0.02), Value(G.AN_5030), Value(0.0)}), F6_106192, TX(2299), TX(2299), Value(0.0)}; call(G.key3_5056, undefined, t251299, uint32_t(10)); })}), Value(true)}; call(G.clip_5071, undefined, t251292, uint32_t(3)); })}; invoke(t251290, NM(2), SITE(160776), t251291, uint32_t(1)); }); });
}
} else {
if (jam_106194) {
{
double y_106219 = ({ Value t251300 = element(d_106186, 3.0); (num(t251300) - (equal(how_106190, TX(137)) ? 0.18 : 0.3)); }); double m3_106220 = ((num(({ Value t251301 = element(d_106186, 0.0); add(t251301, element(d_106186, 1.0)); })) / 2.0) - 0.1);
(void)({ const Value t251302 = q2_106191; ({ const Value t251303[] = {({ const Value t251304[] = {TX(500), Value(0.7)}; call(G.act_5069, undefined, t251304, uint32_t(2)); }), ({ const Value t251305[] = {X_106181, listed({({ const Value t251306[] = {Value(0.0), Value(m3_106220), Value(y_106219), Value((-30.0)), Value(10.0), listed({Value(0.1), Value((y_106219 + 0.02)), Value(60.0)}), listed({Value(0.06), Value((y_106219 + 0.04)), Value(60.0)}), TX(14029), TX(14029), Value(90.0)}; call(G.key3_5056, undefined, t251306, uint32_t(10)); }), ({ const Value t251307[] = {Value(f17984(0.6, w_106184)), Value(m3_106220), Value((y_106219 + 0.05)), Value((-10.0)), Value(10.0), listed({Value(0.4), Value((y_106219 - 0.22)), Value(20.0)}), listed({Value(0.36), Value((y_106219 - 0.18)), Value(20.0)}), TX(14029), TX(14029), Value(90.0)}; call(G.key3_5056, undefined, t251307, uint32_t(10)); }), ({ const Value t251308[] = {Value(f17984(1.3, w_106184)), Value(m3_106220), Value((y_106219 + 0.03)), Value(14.0), Value(14.0), listed({Value(0.24), Value(Jmax(0.2, (y_106219 - 0.52))), Value(0.0)}), listed({Value(0.18), Value(Jmax(0.2, (y_106219 - 0.48))), Value(0.0)}), TX(14029), TX(14029), Value(90.0)}; call(G.key3_5056, undefined, t251308, uint32_t(10)); }), ({ const Value t251309[] = {Value(f17984(1.75, w_106184)), Value(m3_106220), Value(0.72), Value(24.0), Value(10.0), listed({Value(0.08), Value(G.AN_5030), Value(0.0)}), listed({Value(0.02), Value(G.AN_5030), Value(0.0)}), TX(3020), TX(3020), Value(90.0)}; call(G.key3_5056, undefined, t251309, uint32_t(10)); }), ({ const Value t251310[] = {Value(f17984(2.4, w_106184)), Value(m3_106220), Value(G.STAND2_5034), Value(0.0), Value(4.0), F6_106192, F6_106192, TX(2299), TX(2299), Value(90.0)}; call(G.key3_5056, undefined, t251310, uint32_t(10)); })}), Value(true)}; call(G.clip_5071, undefined, t251305, uint32_t(3)); })}; invoke(t251302, NM(2), SITE(160777), t251303, uint32_t(2)); }); });
(void)({ const double t251311 = 0.7; set(a2_106196, NM(1069), Value(t251311), SITE(160778)); t251311; });
(void)({ const double t251312 = 0.35; set(a2_106196, NM(3732), Value(t251312), SITE(160779)); t251312; });
}
} else {
{
double f3_106221 = (far8_106195 ? (-90.0) : 90.0); double L5_106222 = (far8_106195 ? 0.0 : 1.0); Value x_106223 = add(element(d_106186, 0.0), Value(0.42)); Value fe_106224 = listed({Value(0.62), Value(floor9_106197), Value(20.0)}); Value fr_106225 = listed({Value(0.56), Value(floor9_106197), Value(20.0)});
(void)({ const Value t251313 = q2_106191; ({ const Value t251314[] = {({ const Value t251315[] = {X_106181, listed({({ const Value t251316[] = {Value(0.0), sx_106188, sy_106189, Value((-16.0)), Value(6.0), fe_106224, fr_106225, TX(13072), TX(13072), Value(0.0), Value(L5_106222)}; call(G.key3_5056, undefined, t251316, uint32_t(11)); }), ({ const Value t251317[] = {Value(f17984(0.6, w_106184)), sx_106188, sy_106189, Value((-10.0)), Value(4.0), fe_106224, fr_106225, TX(13072), TX(78), Value((f3_106221 * 0.17)), Value(L5_106222)}; call(G.key3_5056, undefined, t251317, uint32_t(11)); }), ({ const Value t251318[] = {Value(f17984(1.3, w_106184)), add(sx_106188, Value(0.04)), sy_106189, Value(4.0), Value(6.0), listed({Value(0.42), Value(0.16), Value(0.0)}), listed({Value(0.44), Value((G.AN_5030 + 0.02)), Value(0.0)}), TX(78), TX(78), Value((f3_106221 * 0.9)), Value(L5_106222)}; call(G.key3_5056, undefined, t251318, uint32_t(11)); }), ({ const Value t251319[] = {Value(f17984(1.9, w_106184)), ({ const Value t251320[] = {sx_106188, x_106223, Value(0.4)}; call(G.mix12_5016, undefined, t251320, uint32_t(3)); }), add(sy_106189, Value(0.06)), Value(38.0), Value((-8.0)), listed({Value(0.3), Value(G.AN_5030), Value(0.0)}), listed({Value(0.32), Value(G.AN_5030), Value(0.0)}), TX(14026), TX(14029), Value(f3_106221), Value(L5_106222)}; call(G.key3_5056, undefined, t251319, uint32_t(11)); }), ({ const Value t251321[] = {Value(f17984(2.45, w_106184)), x_106223, Value(0.74), Value(28.0), Value((-4.0)), listed({Value(0.1), Value(G.AN_5030), Value(0.0)}), listed({Value(0.1), Value(G.AN_5030), Value(0.0)}), TX(14026), TX(3020), Value(f3_106221), Value(L5_106222)}; call(G.key3_5056, undefined, t251321, uint32_t(11)); }), ({ const Value t251322[] = {Value(f17984(3.0, w_106184)), x_106223, Value(G.STAND2_5034), Value(0.0), Value(4.0), F6_106192, F6_106192, TX(2299), TX(2299), Value(f3_106221), Value(L5_106222)}; call(G.key3_5056, undefined, t251322, uint32_t(11)); })}), Value(true)}; call(G.clip_5071, undefined, t251315, uint32_t(3)); })}; invoke(t251313, NM(2), SITE(160780), t251314, uint32_t(1)); }); });
(void)({ const double t251323 = f17984(1.25, w_106184); set(a2_106196, NM(1188), Value(t251323), SITE(160781)); t251323; });
if (!far8_106195) {
(void)({ const double t251324 = 1.0; set(self, NM(3747), Value(t251324), SITE(160782)); t251324; });
} else {
{
Value end2_106226 = (truthy(({ const Value t251325 = c2_106182; truthy(t251325) ? t251325 : Value(less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.75), 0)); })) ? Value((num(get(g_106180, NM(394), SITE(160783))) - 0.55)) : add(get(g_106180, NM(166), SITE(160784)), Value(0.55)));
(void)({ const Value t251326 = q2_106191; ({ const Value t251327[] = {({ const Value t251328[] = {Value(function(w17985, "", 1, {}, 2))}; call(G.call2_5070, undefined, t251328, uint32_t(1)); }), (truthy(hot3_106183) ? ({ const Value t251329[] = {add(X_106181, end2_106226), Value(3.2)}; call(G.run5_5067, undefined, t251329, uint32_t(2)); }) : ({ const Value t251330[] = {add(X_106181, end2_106226)}; call(G.walk3_5065, undefined, t251330, uint32_t(1)); })), ({ const Value t251331[] = {Value(function(w17986, "", 1, {}, 2))}; call(G.call2_5070, undefined, t251331, uint32_t(1)); })}; invoke(t251326, NM(2), SITE(160785), t251327, uint32_t(3)); }); });
}
}
}
}
}
}
}
}
if (truthy(loose3_106193)) {
{
(void)({ const bool t251332 = true; set(self, NM(1530), Value(t251332), SITE(160786)); t251332; });
(void)({ const Value t251333 = q2_106191; ({ const Value t251334[] = {({ const Value t251335[] = {TX(500), Value(0.5)}; call(G.act_5069, undefined, t251335, uint32_t(2)); }), ({ const Value t251336[] = {TX(625), Value(1.3)}; call(G.act_5069, undefined, t251336, uint32_t(2)); }), ({ const Value t251337[] = {(less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(14034) : TX(1442)), Value(1.5)}; call(G.act_5069, undefined, t251337, uint32_t(2)); })}; invoke(t251333, NM(2), SITE(160787), t251334, uint32_t(3)); }); });
}
}
(void)({ const Value t251338 = a2_106196; ({ const Value t251339[] = {({ Arr* t251340 = array(2); spread(t251340, q2_106191); spread(t251340, ({ const Value t251341 = self; ({ const Value t251342[] = {why_106178, t_106179, hot3_106183}; invoke(t251341, NM(1441), SITE(160788), t251342, uint32_t(3)); }); })); Value{t251340}; })}; invoke(t251338, NM(3775), SITE(160789), t251339, uint32_t(1)); }); });
if (truthy(hot3_106183)) {
(void)({ const Value t251343 = self; ({ const Value t251344[] = {X_106181}; invoke(t251343, NM(3776), SITE(160790), t251344, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t251346 = ({ const Value t251345 = c2_106182; !truthy(t251345) ? t251345 : Value(equal(get(c2_106182, NM(2163), SITE(160791)), Value(2.0))); }); !truthy(t251346) ? t251346 : Value(less(get(self, NM(702), SITE(160792)), Value(1.0), 1)); }))) {
(void)({ const Value t251347 = self; ({ const Value t251348[] = {X_106181, Value(true)}; invoke(t251347, NM(3776), SITE(160793), t251348, uint32_t(2)); }); });
}
}
return undefined;
}
// fold 153187
Value w18030(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106628 = c[0]; Value ox_106629 = c[1]; Value y_106630 = c[2]; Value k_106631 = c[3]; Value c2_106632 = c[4]; Value o_106633 = c[5]; 
Value g_106634 = get(self, NM(3448), SITE(162062)); Value f3_106635 = get(c2_106632, NM(116), SITE(162063)); Value s2_106636 = get(c2_106632, NM(492), SITE(162064)); bool bus_106637 = equal(get(self, NM(83), SITE(162065)), TX(769)); double split4_106638 = (bus_106637 ? 0.01 : ((num(get(g_106634, NM(3452), SITE(162066))) * 2.0) + 0.03)); Value H7_106639 = add(get(g_106634, NM(227), SITE(162067)), Value(1.2)); double wA_106640 = (({ Value t252824 = get(g_106634, NM(149), SITE(162068)); (num(t252824) - num(get(g_106634, NM(3452), SITE(162069)))); }) - 0.05); double wB_106641 = ({ Value t252826 = get(g_106634, NM(166), SITE(162070)); Jmin(num(t252826), num(add(({ Value t252825 = get(g_106634, NM(149), SITE(162071)); add(t252825, get(g_106634, NM(3452), SITE(162072))); }), Value(0.05)))); }); double cowl_106642 = (bus_106637 ? (num(get(g_106634, NM(166), SITE(162073))) - 0.75) : Jmax((wA_106640 - 0.4), ({ double t252827 = (num(get(g_106634, NM(166), SITE(162074))) - 1.9); (t252827 - (num(f3_106635) * 0.3)); }))); Value sev_106643 = ({ const Value t252828[] = {Value((num(f3_106635) / 0.8))}; call(G.clamp19_5015, undefined, t252828, uint32_t(1)); }); double room9_106644 = (num(get(g_106634, NM(166), SITE(162075))) - cowl_106642);
(void)({ const Value t252829 = x_106628; invoke(t252829, NM(35), SITE(162076), nullptr, uint32_t(0)); });
(void)({ const Value t252830 = x_106628; invoke(t252830, NM(119), SITE(162077), nullptr, uint32_t(0)); });
(void)({ const Value t252831 = x_106628; ({ const Value t252832[] = {add(ox_106629, Value(((num(get(g_106634, NM(394), SITE(162078))) - 1.0) * num(k_106631)))), Value((num(y_106630) - (num(H7_106639) * num(k_106631)))), Value(((((cowl_106642 - num(get(g_106634, NM(394), SITE(162079)))) + 1.0) * num(k_106631)) + 0.6)), Value(((num(H7_106639) * num(k_106631)) + 6.0))}; invoke(t252831, NM(120), SITE(162080), t252832, uint32_t(4)); }); });
(void)({ const Value t252833 = x_106628; invoke(t252833, NM(121), SITE(162081), nullptr, uint32_t(0)); });
(void)f301(x_106628, get(self, NM(495), SITE(162082)), ox_106629, y_106630, k_106631, o_106633);
(void)({ const Value t252834 = x_106628; invoke(t252834, NM(40), SITE(162083), nullptr, uint32_t(0)); });
double W9_106645 = (room9_106644 / 4.0); double sum5_106646 = (4.0 + (0.35 * num(({ Value t252837 = ({ Value t252836 = ({ Value t252835 = element(s2_106636, 0.0); add(t252835, element(s2_106636, 1.0)); }); add(t252836, element(s2_106636, 2.0)); }); add(t252837, element(s2_106636, 3.0)); })))); double rise_106647 = (bus_106637 ? 0.3 : 1.0);
double a2_106648 = cowl_106642; double h0_106649 = 0.0;
{ double i_106655 = 0.0;
for (; (i_106655 < 4.0); (i_106655 = (i_106655 + 1.0))) {
{
double h1_106656 = ((((i_106655 == 0.0) ? (0.13 * (1.0 + (0.4 * num(element(s2_106636, 4.0))))) : ((i_106655 == 1.0) ? (0.3 * (1.0 + (0.3 * num(element(s2_106636, 5.0))))) : ((i_106655 == 2.0) ? 0.1 : (-0.12)))) * num(sev_106643)) * rise_106647); double b2_106657 = ((i_106655 == 3.0) ? (num(get(g_106634, NM(166), SITE(162084))) - num(f3_106635)) : ({ double t252839 = a2_106648; (t252839 + Jmax((0.08 * W9_106645), (W9_106645 - ((num(f3_106635) * (1.0 + (0.35 * num(element(s2_106636, i_106655))))) / sum5_106646)))); }));
(void)({ const Value t252840 = self; ({ const Value t252841[] = {x_106628, ox_106629, y_106630, k_106631, o_106633, Value((cowl_106642 + (i_106655 * W9_106645))), Value((cowl_106642 + ((i_106655 + 1.0) * W9_106645))), Value(a2_106648), Value(Jmax((a2_106648 + 0.02), b2_106657)), Value(split4_106638), H7_106639, Value(h0_106649), Value(h1_106656)}; invoke(t252840, NM(3515), SITE(162085), t252841, uint32_t(13)); }); });
(void)(a2_106648 = Jmax((a2_106648 + 0.02), b2_106657));
(void)(h0_106649 = h1_106656);
}
} }
if (bus_106637) {
return undefined;
}
double over25_106650 = Jmax(0.0, (num(get(g_106634, NM(166), SITE(162086))) - wB_106641)); double t1_106651 = Jmin(num(f3_106635), (over25_106650 * 0.72)); double t2_106652 = (num(f3_106635) - t1_106651); double A3_106653 = Jmax((cowl_106642 + 0.02), (wA_106640 - t2_106652)); double B14_106654 = (A3_106653 + ((wB_106641 - wA_106640) * 0.97));
(void)({ const Value t252842 = self; ({ const Value t252843[] = {x_106628, ox_106629, y_106630, k_106631, o_106633, Value(cowl_106642), Value(wA_106640), Value(cowl_106642), Value(A3_106653), Value(0.0), Value(split4_106638), Value(0.0), Value((0.02 * num(sev_106643)))}; invoke(t252842, NM(3515), SITE(162087), t252843, uint32_t(13)); }); });
(void)({ const Value t252844 = self; ({ const Value t252845[] = {x_106628, ox_106629, y_106630, k_106631, o_106633, Value(wB_106641), get(g_106634, NM(166), SITE(162088)), Value(B14_106654), Value(Jmax((B14_106654 + 0.03), (num(get(g_106634, NM(166), SITE(162089))) - num(f3_106635)))), Value(0.0), Value(split4_106638), Value(0.0), Value(((-0.05) * num(sev_106643)))}; invoke(t252844, NM(3515), SITE(162090), t252845, uint32_t(13)); }); });
(void)({ const Value t252846 = self; ({ const Value t252847[] = {x_106628, ox_106629, y_106630, k_106631, o_106633, Value(wA_106640), Value(wB_106641), Value(A3_106653), Value(B14_106654), Value(0.0), Value(split4_106638), Value(0.0), Value(0.0)}; invoke(t252846, NM(3515), SITE(162091), t252847, uint32_t(13)); }); });
return undefined;
}
// clear 153821
Value w18075(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t253700 = global(NM(50), SITE(162812)); ({ const Value t253701[] = {get(self, NM(124), SITE(162813)), G.REST4_5096}; invoke(t253700, NM(55), SITE(162814), t253701, uint32_t(2)); }); });
(void)({ const double t253702 = (-1.0); set(self, NM(174), Value(t253702), SITE(162815)); t253702; });
(void)({ const Value t253703 = TX(2); set(self, NM(83), t253703, SITE(162816)); t253703; });
(void)({ const bool t253704 = false; set(self, NM(159), Value(t253704), SITE(162817)); t253704; });
(void)({ const double t253705 = 0.0; set(get(self, NM(3813), SITE(162818)), NM(82), Value(t253705), SITE(162819)); t253705; });
(void)({ const double t253707 = ({ const double t253706 = 0.0; set(self, NM(441), Value(t253706), SITE(162820)); t253706; }); set(self, NM(1318), Value(t253707), SITE(162821)); t253707; });
(void)({ const Value t253710 = ({ const Value t253709 = ({ const Value t253708 = null; set(self, NM(196), t253708, SITE(162822)); t253708; }); set(self, NM(302), t253709, SITE(162823)); t253709; }); set(self, NM(484), t253710, SITE(162824)); t253710; });
(void)({ const Value t253711 = null; set(self, NM(1439), t253711, SITE(162825)); t253711; });
(void)({ const bool t253714 = ({ const bool t253713 = ({ const bool t253712 = false; set(self, NM(993), Value(t253712), SITE(162826)); t253712; }); set(self, NM(3814), Value(t253713), SITE(162827)); t253713; }); set(self, NM(3815), Value(t253714), SITE(162828)); t253714; });
(void)({ const Value t253715 = ({ 0.0; undefined; }); set(self, NM(191), t253715, SITE(162829)); t253715; });
(void)({ const Value t253716 = null; set(self, NM(1286), t253716, SITE(162830)); t253716; });
return undefined;
}
// ready 156726
Value w18346(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t257399 = element(get(self, NM(1850), SITE(166465)), 0.0); !truthy(t257399) ? t257399 : element(get(self, NM(1850), SITE(166466)), 1.0); });
}
// fit 157063
Value w18371(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t257840 = c[0]; if (t257840.undef()) t257840 = Value(object()); const Value t257841 = t257840; needObject(t257841); Value t257842 = get(t257841, NM(2010), SITE(166891)); if (t257842.undef()) t257842 = Value(1400.0); Value kg_108320 = t257842; Value t257843 = get(t257841, NM(760), SITE(166892)); if (t257843.undef()) t257843 = Value(false); Value two11_108321 = t257843; 
double m3_108322 = std::sqrt((num(kg_108320) / 1400.0));
(void)({ const Value t257844 = kg_108320; set(self, NM(2010), t257844, SITE(166893)); t257844; });
(void)({ const Value t257845 = two11_108321; set(self, NM(760), t257845, SITE(166894)); t257845; });
(void)({ const double t257846 = (0.05 + (0.05 * m3_108322)); set(self, NM(2063), Value(t257846), SITE(166895)); t257846; });
(void)({ const double t257847 = (4.0 * num(get(self, NM(2063), SITE(166896)))); set(self, NM(1238), Value(t257847), SITE(166897)); t257847; });
(void)({ const double t257848 = (0.05 + (0.035 * m3_108322)); set(self, NM(1512), Value(t257848), SITE(166898)); t257848; });
return undefined;
}
// acrossOf 157254
Value w18386(const Call& c) { Globals& G = *now_; (void)c;     Value q2_108398 = c[0]; 
return Value(({ Value t258120 = ({ const Value t258119 = ({ Value t258118 = G.SIDE7_5227; element(t258118, get(q2_108398, NM(495), SITE(167100))); }); !t258119.none() ? t258119 : Value(0.85); }); (num(t258120) * G.G20_5238); }));
}
// hush 159247
Value w18574(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t260657(({ Arr* t260658 = array(1); spread(t260658, get(self, NM(1474), SITE(169770))); Value{t260658}; })); t260657.next();) { Value v_109159 = t260657.now();
(void)({ const Value t260659 = self; ({ const Value t260660[] = {v_109159, Value(0.15)}; invoke(t260659, NM(1122), SITE(169771), t260660, uint32_t(2)); }); });
}
(void)({ const Value t260661 = Value(array()); set(self, NM(142), t260661, SITE(169772)); t260661; });
if (truthy(get(self, NM(819), SITE(169773)))) {
{
(void)({ const Value t260662 = self; ({ const Value t260663[] = {get(self, NM(819), SITE(169774)), Value(0.0), Value(0.15), Value(true)}; invoke(t260662, NM(1191), SITE(169775), t260663, uint32_t(4)); }); });
(void)({ const Value t260664 = null; set(self, NM(819), t260664, SITE(169776)); t260664; });
}
}
for (Keys t260665(get(self, NM(756), SITE(169777))); t260665.next();) { Value k_109160 = t260665.now();
if (truthy(get(element(get(self, NM(756), SITE(169778)), k_109160), NM(129), SITE(169779)))) {
{
(void)({ const Value t260666 = self; ({ const Value t260667[] = {get(element(get(self, NM(756), SITE(169780)), k_109160), NM(129), SITE(169781)), Value(0.0), Value(0.15), Value(true)}; invoke(t260666, NM(1191), SITE(169782), t260667, uint32_t(4)); }); });
(void)({ const Value t260668 = null; set(element(get(self, NM(756), SITE(169783)), k_109160), NM(129), t260668, SITE(169784)); t260668; });
}
}
}
return undefined;
}
// function 159263
Value w18576(const Call& c) { (void)c;     Value r4_109163 = c[0]; 
return ({ const Value t260692 = r4_109163; invoke(t260692, NM(1329), SITE(169801), nullptr, uint32_t(0)); });
}
// function 159681
Value w18733(const Call& c) { Globals& G = *now_; (void)c;     Value e_109402 = c[0]; 
return Value(({ double t261982 = ({ Value t261979 = ({ Value t261976 = ({ const Value t261973[] = {e_109402, TX(2537)}; call(G.at16_5326, undefined, t261973, uint32_t(2)); }); add(t261976, Value(({ Value t261975 = get(e_109402, NM(1743), SITE(170641)); (num(t261975) * num(({ const Value t261974[] = {e_109402, TX(2213)}; call(G.at16_5326, undefined, t261974, uint32_t(2)); }))); }))); }); (num(t261979) * num(({ Value t261978 = ({ Value t261977 = get(e_109402, NM(576), SITE(170642)); add(t261977, get(e_109402, NM(426), SITE(170643))); }); add(t261978, get(e_109402, NM(4063), SITE(170644))); }))); }); (t261982 * num(({ const Value t261980 = e_109402; ({ const Value t261981[] = {Value(308.0), Value(78.0), Value(8.0)}; invoke(t261980, NM(678), SITE(170645), t261981, uint32_t(3)); }); }))); }));
}
// function 159788
Value w18826(const Call& c) { (void)c;     Value e_109498 = c[0]; 
return Value(1.0);
}
// function 159915
Value w18902(const Call& c) { (void)c;     Value e_109579 = c[0]; 
return Value((({ Value t263052 = ({ Value t263048 = get(e_109579, NM(607), SITE(171157)); add(t263048, Value((0.5 * num(get(e_109579, NM(4063), SITE(171158)))))); }); (num(t263052) * num(({ Value t263051 = ({ const Value t263049 = e_109579; ({ const Value t263050[] = {TX(24), TX(2100)}; invoke(t263049, NM(81), SITE(171159), t263050, uint32_t(2)); }); }); add(t263051, Value((0.5 * double(equal(get(e_109579, NM(650), SITE(171160)), TX(14454)))))); }))); }) * 0.55));
}
// function 159972
Value w18953(const Call& c) { (void)c;     Value e_109630 = c[0]; 
return Value(({ double t263393 = ({ double t263392 = ({ Value t263389 = ({ const Value t263385 = e_109630; ({ const Value t263386[] = {Value(75.0), Value(195.0)}; invoke(t263385, NM(678), SITE(171354), t263386, uint32_t(2)); }); }); (num(t263389) * num(({ const Value t263387 = e_109630; ({ const Value t263388[] = {Value((-3.0)), Value(3.0)}; invoke(t263387, NM(651), SITE(171355), t263388, uint32_t(2)); }); }))); }); (t263392 * num(({ const Value t263390 = e_109630; ({ const Value t263391[] = {TX(2054), TX(179), TX(14434), TX(265)}; invoke(t263390, NM(81), SITE(171356), t263391, uint32_t(4)); }); }))); }); (t263393 * (truthy(get(e_109630, NM(1885), SITE(171357))) ? 0.5 : 1.0)); }));
}
// function 159973
Value w18958(const Call& c) { (void)c;     Value e_109635 = c[0]; 
return Value(({ double t263440 = ({ double t263439 = ({ Value t263436 = ({ const Value t263432 = e_109635; ({ const Value t263433[] = {Value(90.0), Value(195.0)}; invoke(t263432, NM(678), SITE(171377), t263433, uint32_t(2)); }); }); (num(t263436) * num(({ const Value t263434 = e_109635; ({ const Value t263435[] = {Value((-3.0)), Value(3.0)}; invoke(t263434, NM(651), SITE(171378), t263435, uint32_t(2)); }); }))); }); (t263439 * num(({ const Value t263437 = e_109635; ({ const Value t263438[] = {TX(2054)}; invoke(t263437, NM(81), SITE(171379), t263438, uint32_t(1)); }); }))); }); (t263440 * double(less(get(e_109635, NM(140), SITE(171380)), Value(1700.0), 0))); }));
}
// clear 159994
Value w18982(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t263593 = 0.0; set(self, NM(174), Value(t263593), SITE(171474)); t263593; });
(void)({ const Value t263594 = Value(array()); set(self, NM(1015), t263594, SITE(171475)); t263594; });
(void)({ const Value t263595 = Value(array()); set(self, NM(2162), t263595, SITE(171476)); t263595; });
(void)({ const Value t263596 = construct(global(NM(679), SITE(171477)), nullptr, uint32_t(0)); set(self, NM(3166), t263596, SITE(171478)); t263596; });
(void)({ const Value t263597 = construct(global(NM(679), SITE(171479)), nullptr, uint32_t(0)); set(self, NM(12), t263597, SITE(171480)); t263597; });
(void)({ const Value t263598 = construct(global(NM(679), SITE(171481)), nullptr, uint32_t(0)); set(self, NM(4066), t263598, SITE(171482)); t263598; });
(void)({ const Value t263599 = Value(array()); set(self, NM(4067), t263599, SITE(171483)); t263599; });
(void)({ const double t263600 = 0.0; set(self, NM(3657), Value(t263600), SITE(171484)); t263600; });
(void)({ const double t263601 = 0.0; set(self, NM(113), Value(t263601), SITE(171485)); t263601; });
(void)({ const double t263603 = (8.0 + (20.0 * num(({ const Value t263602 = self; invoke(t263602, NM(1383), SITE(171486), nullptr, uint32_t(0)); })))); set(self, NM(723), Value(t263603), SITE(171487)); t263603; });
(void)({ const double t263604 = 0.0; set(self, NM(780), Value(t263604), SITE(171488)); t263604; });
(void)({ const double t263605 = (-9.0); set(self, NM(256), Value(t263605), SITE(171489)); t263605; });
(void)({ const double t263606 = (-1000000000.0); set(self, NM(3479), Value(t263606), SITE(171490)); t263606; });
(void)({ const bool t263607 = false; set(self, NM(4068), Value(t263607), SITE(171491)); t263607; });
(void)({ const Value t263608 = null; set(self, NM(1766), t263608, SITE(171492)); t263608; });
(void)({ const double t263609 = (-1000000000.0); set(self, NM(1451), Value(t263609), SITE(171493)); t263609; });
(void)({ const double t263610 = (-1000000000.0); set(self, NM(3118), Value(t263610), SITE(171494)); t263610; });
(void)({ const Value t263611 = Value(array()); set(self, NM(479), t263611, SITE(171495)); t263611; });
(void)({ const Value t263612 = null; set(self, NM(549), t263612, SITE(171496)); t263612; });
(void)({ const double t263613 = 0.0; set(self, NM(144), Value(t263613), SITE(171497)); t263613; });
(void)({ const double t263614 = 0.0; set(self, NM(4060), Value(t263614), SITE(171498)); t263614; });
(void)({ const Value t263615 = Value(object()); set(self, NM(2190), t263615, SITE(171499)); t263615; });
(void)({ const Value t263616 = Value(object()); set(self, NM(4069), t263616, SITE(171500)); t263616; });
(void)({ const double t263617 = 0.0; set(self, NM(4070), Value(t263617), SITE(171501)); t263617; });
(void)({ const Value t263618 = null; set(self, NM(4071), t263618, SITE(171502)); t263618; });
(void)({ const Value t263619 = null; set(self, NM(653), t263619, SITE(171503)); t263619; });
(void)({ const double t263621 = (70.0 + (90.0 * num(({ const Value t263620 = self; invoke(t263620, NM(1383), SITE(171504), nullptr, uint32_t(0)); })))); set(self, NM(660), Value(t263621), SITE(171505)); t263621; });
(void)({ const Value t263622 = Value(array()); set(self, NM(51), t263622, SITE(171506)); t263622; });
(void)({ const double t263623 = 3.0; set(self, NM(211), Value(t263623), SITE(171507)); t263623; });
(void)({ const Value t263625 = ({ const Value t263624 = get(self, NM(1911), SITE(171508)); !t263624.none() ? t263624 : Value(0.0); }); set(self, NM(1911), t263625, SITE(171509)); t263625; });
return undefined;
}
// function 160964
Value w19095(const Call& c) { (void)c;     Value p_110114 = c[0]; 
return Value((!equal(get(p_110114, NM(2328), SITE(173100)), TX(650)) || equal(get(p_110114, NM(152), SITE(173101)), TX(14534))));
}
// hall 161480
Value w19148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value kind3_110320 = ({ const Value t266093 = ({ Value t266091; t266091 = ({ const Value t266092 = get(get(self, NM(4105), SITE(173863)), NM(549), SITE(173864)); if (t266092.none()) goto L266090; get(t266092, NM(4075), SITE(173865)); }); L266090: t266091; }); truthy(t266093) ? t266093 : TX(265); }); Value H7_110321 = ({ const Value t266095 = self; Value t266094 = get(t266095, NM(102), SITE(173866)); if (!truthy(t266094)) { t266094 = Value(object()); set(t266095, NM(102), t266094, SITE(173867)); } t266094; });
if ((({ Value t266096 = get(H7_110321, NM(267), SITE(173868)); equal(t266096, get(self, NM(2205), SITE(173869))); }) && equal(get(H7_110321, NM(83), SITE(173870)), kind3_110320))) {
return get(H7_110321, NM(664), SITE(173871));
}
Value c2_110322 = get(self, NM(2205), SITE(173872));
if (truthy(({ const bool t266098 = ({ Value t266097 = get(H7_110321, NM(267), SITE(173873)); equal(t266097, get(self, NM(2205), SITE(173874))); }); !t266098 ? Value(t266098) : get(H7_110321, NM(143), SITE(173875)); }))) {
{
Value old3_110327 = get(H7_110321, NM(143), SITE(173876)); Value o2_110328 = get(H7_110321, NM(664), SITE(173877));
(void)({ const Value t266099 = get(old3_110327, NM(870), SITE(173878)); ({ const Value t266100[] = {Value(0.0), get(c2_110322, NM(4025), SITE(173879)), Value(0.8)}; invoke(t266099, NM(4027), SITE(173880), t266100, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(140), SITE(173881)), NM(4120), SITE(173882)))) {
(void)({ const Value t266101[] = {Value(function(w19149, "", 0, {old3_110327, o2_110328}, 2)), Value(5000.0)}; call(global(NM(223), SITE(173883)), undefined, t266101, uint32_t(2)); });
}
}
}
Value b_110323 = ({ const Value t266103 = ({ const Value t266106 = H7_110321; Value t266105 = get(t266106, NM(93), SITE(173884)); if (!truthy(t266105)) { t266105 = Value(object()); set(t266106, NM(93), t266105, SITE(173885)); } t266105; }); const Value t266104 = add(kind3_110320, get(c2_110322, NM(4139), SITE(173886))); Value t266102 = element(t266103, t266104); if (!truthy(t266102)) { t266102 = ({ const Value t266107 = self; ({ const Value t266108[] = {c2_110322, element(G.ECHO_5350, kind3_110320)}; invoke(t266107, NM(48), SITE(173887), t266108, uint32_t(2)); }); }); put(t266103, t266104, t266102); } t266102; });
Value v_110324 = ({ const Value t266109 = c2_110322; invoke(t266109, NM(4142), SITE(173888), nullptr, uint32_t(0)); }); Value low9_110325 = ({ const Value t266110 = c2_110322; invoke(t266110, NM(4044), SITE(173889), nullptr, uint32_t(0)); }); Value out10_110326 = ({ const Value t266111 = c2_110322; invoke(t266111, NM(4043), SITE(173890), nullptr, uint32_t(0)); });
(void)({ const bool t266112 = false; set(v_110324, NM(4143), Value(t266112), SITE(173891)); t266112; });
(void)({ const Value t266113 = b_110323; set(v_110324, NM(1781), t266113, SITE(173892)); t266113; });
(void)({ const Value t266114 = TX(14431); set(low9_110325, NM(199), t266114, SITE(173893)); t266114; });
(void)({ const double t266115 = 180.0; set(get(low9_110325, NM(4045), SITE(173894)), NM(114), Value(t266115), SITE(173895)); t266115; });
(void)({ const Value t266116 = low9_110325; ({ const Value t266117[] = {v_110324}; invoke(t266116, NM(4035), SITE(173896), t266117, uint32_t(1)); }); });
(void)({ const Value t266118 = v_110324; ({ const Value t266119[] = {out10_110326}; invoke(t266118, NM(4035), SITE(173897), t266119, uint32_t(1)); }); });
(void)({ const Value t266120 = out10_110326; ({ const Value t266121[] = {get(self, NM(2380), SITE(173898))}; invoke(t266120, NM(4035), SITE(173899), t266121, uint32_t(1)); }); });
(void)({ const Value t266122 = c2_110322; set(H7_110321, NM(267), t266122, SITE(173900)); t266122; });
(void)({ const Value t266123 = kind3_110320; set(H7_110321, NM(83), t266123, SITE(173901)); t266123; });
(void)({ const Value t266124 = low9_110325; set(H7_110321, NM(664), t266124, SITE(173902)); t266124; });
(void)({ const Value t266125 = out10_110326; set(H7_110321, NM(143), t266125, SITE(173903)); t266125; });
return low9_110325;
}
// options 162023
Value w19203(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110564 = c[0]; 
const Value t266824 = get(self, NM(76), SITE(174546)); needObject(t266824); Value who3_110565 = get(t266824, NM(425), SITE(174547)); Value wild3_110566 = get(t266824, NM(110), SITE(174548));
(void)({ const Value t266825 = global(NM(50), SITE(174549)); ({ const Value t266826[] = {get(self, NM(76), SITE(174550)), o_110564}; invoke(t266825, NM(55), SITE(174551), t266826, uint32_t(2)); }); });
(void)({ Value t266828 = get(self, NM(76), SITE(174554)); ({ const double t266827 = (equal(get(get(self, NM(76), SITE(174552)), NM(425), SITE(174553)), Value(1.0)) ? 1.0 : 0.0); set(t266828, NM(425), Value(t266827), SITE(174555)); t266827; }); });
(void)({ const Value t266829 = self; invoke(t266829, NM(482), SITE(174556), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(76), SITE(174557)), NM(2503), SITE(174558)))) {
(void)({ const Value t266830 = self; invoke(t266830, NM(2584), SITE(174559), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t266831 = get(self, NM(2547), SITE(174560)); !truthy(t266831) ? t266831 : Value((!equal(who3_110565, get(get(self, NM(76), SITE(174561)), NM(425), SITE(174562))) || !equal(wild3_110566, get(get(self, NM(76), SITE(174563)), NM(110), SITE(174564))))); }))) {
(void)({ const Value t266832 = self; invoke(t266832, NM(818), SITE(174565), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 162153
Value w19234(const Call& c) { (void)c;      
return null;
}
// function 162225
Value w19252(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who3_110689 = c.fn->held_()[0];  Value c2_110710 = c[0]; 
return ({ const Value t267260 = self; ({ const Value t267261[] = {({ Value t267262 = add(who3_110689, TX(67)); add(t267262, get(c2_110710, NM(91), SITE(174864))); })}; invoke(t267260, NM(3006), SITE(174865), t267261, uint32_t(1)); }); });
}
// function 163070
Value w19359(const Call& c) { (void)c;   const Value now4_111091 = c.fn->held_()[0];  Value n3_111119 = c[0]; 
return ({ const Value t268481 = now4_111091; ({ const Value t268482[] = {Value(function(w19360, "", 2, {n3_111119}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t268481, NM(132), SITE(175898), t268482, uint32_t(2)); }); });
}
// tube8 163230
Value f19366(Value way4_111197, double r5_111198, Value x_111181, Value k_111183) { Globals& G = *now_; 
(void)({ const Value t268709 = TX(225); set(x_111181, NM(325), t268709, SITE(176100)); t268709; });
(void)({ const Value t268710 = TX(225); set(x_111181, NM(303), t268710, SITE(176101)); t268710; });
for (Walk t268711(listed({listed({G.INK8_5404, Value(r5_111198)}), listed({TX(14600), Value((r5_111198 - 1.8))}), listed({TX(14601), Value((r5_111198 * 0.3))})})); t268711.next();) { const Value t268712 = listOf(t268711.now()); Value c2_111199 = element(t268712, 0.0); Value l_111200 = element(t268712, 1.0);
{
(void)({ const Value t268713 = c2_111199; set(x_111181, NM(289), t268713, SITE(176102)); t268713; });
(void)({ const Value t268714 = l_111200; set(x_111181, NM(290), t268714, SITE(176103)); t268714; });
(void)call(way4_111197, undefined, nullptr, uint32_t(0));
(void)({ const Value t268715 = x_111181; invoke(t268715, NM(291), SITE(176104), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t268716 = TX(241); set(x_111181, NM(325), t268716, SITE(176105)); t268716; });
(void)({ const Value t268717 = TX(14602); set(x_111181, NM(289), t268717, SITE(176106)); t268717; });
(void)({ const double t268718 = (r5_111198 - 2.0); set(x_111181, NM(290), Value(t268718), SITE(176107)); t268718; });
(void)({ const Value t268719 = x_111181; ({ const Value t268720[] = {listed({Value(1.0), Value(Jmax(2.4, (0.06 * num(k_111183))))})}; invoke(t268719, NM(445), SITE(176108), t268720, uint32_t(1)); }); });
(void)call(way4_111197, undefined, nullptr, uint32_t(0));
(void)({ const Value t268721 = x_111181; invoke(t268721, NM(291), SITE(176109), nullptr, uint32_t(0)); });
(void)({ const Value t268722 = x_111181; ({ const Value t268723[] = {Value(array())}; invoke(t268722, NM(445), SITE(176110), t268723, uint32_t(1)); }); });
return undefined;
}
// inner 163758
Value w19404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_111376 = c[0]; 
return ({ const Value t269406 = global(NM(50), SITE(176665)); ({ const Value t269407[] = {({ const Value t269408 = global(NM(50), SITE(176666)); ({ const Value t269409[] = {w_111376}; invoke(t269408, NM(1608), SITE(176667), t269409, uint32_t(1)); }); }), made(SHAPE(2677), {({ const Value t269410 = global(NM(50), SITE(176668)); ({ const Value t269411[] = {({ const Value t269412 = global(NM(50), SITE(176669)); ({ const Value t269413[] = {get(w_111376, NM(104), SITE(176670))}; invoke(t269412, NM(1608), SITE(176671), t269413, uint32_t(1)); }); }), made(SHAPE(2678), {G.hall3_4945, ({ 0.0; undefined; })})}; invoke(t269410, NM(55), SITE(176672), t269411, uint32_t(2)); }); }), null})}; invoke(t269406, NM(55), SITE(176673), t269407, uint32_t(2)); }); });
}
// LEN 164507
Value w19513(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.mile_5434, undefined, nullptr, uint32_t(0))) ? TX(1251) : TX(762));
}
// fresh 166380
Value w19653(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t272841 = ({ const double t272840 = ({ const double t272839 = ({ const double t272838 = ({ const double t272837 = ({ const double t272836 = ({ const double t272835 = ({ const double t272834 = ({ const double t272833 = 0.0; set(self, NM(2437), Value(t272833), SITE(179881)); t272833; }); set(self, NM(1851), Value(t272834), SITE(179882)); t272834; }); set(self, NM(4194), Value(t272835), SITE(179883)); t272835; }); set(self, NM(850), Value(t272836), SITE(179884)); t272836; }); set(self, NM(847), Value(t272837), SITE(179885)); t272837; }); set(self, NM(374), Value(t272838), SITE(179886)); t272838; }); set(self, NM(849), Value(t272839), SITE(179887)); t272839; }); set(self, NM(882), Value(t272840), SITE(179888)); t272840; }); set(self, NM(143), Value(t272841), SITE(179889)); t272841; });
(void)({ const Value t272842 = null; set(self, NM(1305), t272842, SITE(179890)); t272842; });
(void)({ const Value t272843 = null; set(self, NM(493), t272843, SITE(179891)); t272843; });
(void)({ const double t272844 = 0.0; set(self, NM(125), Value(t272844), SITE(179892)); t272844; });
return undefined;
}
// steer 167018
Value w19718(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_112861 = c[0]; 
if (truthy(get(self, NM(2529), SITE(180754)))) {
return Value(false);
}
if (truthy(get(self, NM(2629), SITE(180755)))) {
(void)(side8_112861 = Value((-num(side8_112861))));
}
if (truthy(({ const bool t273641 = !truthy(get(self, NM(500), SITE(180756))); t273641 ? Value(t273641) : get(self, NM(143), SITE(180757)); }))) {
return Value(false);
}
{
Value q3_112868 = ({ const Value t273642 = get(self, NM(1098), SITE(180758)); ({ const Value t273643[] = {side8_112861}; invoke(t273642, NM(774), SITE(180759), t273643, uint32_t(1)); }); });
if (!equal(q3_112868, null)) {
return q3_112868;
}
}
if (truthy(get(self, NM(1585), SITE(180760)))) {
return Value(false);
}
Value T6_112862 = get(({ const Value t273644[] = {get(self, NM(500), SITE(180761))}; call(G.liveOf_2669, undefined, t273644, uint32_t(1)); }), NM(827), SITE(180762)); Value H7_112863 = get(T6_112862, NM(1512), SITE(180763)); Value D11_112864 = get(self, NM(1098), SITE(180764)); Value hand7_112865 = ({ const Value t273647 = get(H7_112863, NM(220), SITE(180765)); !truthy(t273647) ? t273647 : ({ const Value t273646 = ({ const Value t273645 = get(self, NM(1849), SITE(180766)); !truthy(t273645) ? t273645 : get(self, NM(1595), SITE(180767)); }); truthy(t273646) ? t273646 : get(T6_112862, NM(1891), SITE(180768)); }); }); Value over25_112866 = (truthy(hand7_112865) ? Value(less(get(H7_112863, NM(776), SITE(180769)), Value(0.5), 1)) : ({ const Value t273648 = self; invoke(t273648, NM(1394), SITE(180770), nullptr, uint32_t(0)); }));
if (truthy(({ const bool t273649 = less(side8_112861, Value(0.0), 0); !t273649 ? Value(t273649) : get(T6_112862, NM(1930), SITE(180771)); }))) {
return ({ const Value t273650 = T6_112862; ({ const Value t273651[] = {Value((-1.0))}; invoke(t273650, NM(774), SITE(180772), t273651, uint32_t(1)); }); });
}
Value q2_112867 = ({ const Value t273652[] = {D11_112864, side8_112861, over25_112866, hand7_112865}; call(G.wish_5465, undefined, t273652, uint32_t(4)); });
if (((equal(q2_112867, Value(false)) && less(side8_112861, Value(0.0), 1)) && !truthy(get(D11_112864, NM(639), SITE(180773))))) {
return ({ const Value t273653 = T6_112862; ({ const Value t273654[] = {Value(1.0)}; invoke(t273653, NM(774), SITE(180774), t273654, uint32_t(1)); }); });
}
if (!equal(q2_112867, null)) {
{
if (truthy(q2_112867)) {
(void)({ const bool t273655 = true; set(self, NM(2586), Value(t273655), SITE(180775)); t273655; });
}
return q2_112867;
}
}
return ({ const Value t273656 = T6_112862; ({ const Value t273657[] = {side8_112861}; invoke(t273656, NM(774), SITE(180776), t273657, uint32_t(1)); }); });
}
// hard 167373
Value w19743(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(({ const Value t274281 = get(({ const Value t274280 = get(self, NM(3851), SITE(181497)); invoke(t274280, NM(4192), SITE(181498), nullptr, uint32_t(0)); }), NM(702), SITE(181499)); !t274281.none() ? t274281 : Value(0.0); }), Value(2.0), 1));
}
// function 169132
Value w19934(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side8_113870 = c.fn->held_()[0]; const Value p_113868 = c.fn->held_()[1];  Value q2_113877 = c[0]; 
return (truthy(({ const Value t276878 = get(get(self, NM(3576), SITE(184222)), NM(220), SITE(184223)); ({ const Value t276879[] = {q2_113877}; invoke(t276878, NM(84), SITE(184224), t276879, uint32_t(1)); }); })) ? ({ Value t276874 = get(self, NM(4266), SITE(184219)); element(t276874, ({ const Value t276872 = q2_113877; ({ const Value t276873[] = {Value(1.0)}; invoke(t276872, NM(74), SITE(184220), t276873, uint32_t(1)); }); })); }) : Value((f19932(q2_113877, p_113868) && ({ Value t276877 = ({ const Value t276875 = self; ({ const Value t276876[] = {p_113868, q2_113877}; invoke(t276875, NM(1750), SITE(184221), t276876, uint32_t(2)); }); }); less(t276877, Value(G.ON2_5597), 1); }))));
}
// lasting 169335
Value w19955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113934 = c[0]; Value dt_113935 = c[1]; Value road7_113936 = c[2]; 
Box* s2_113937 = box(Value(0.0)); Box* w_113938 = box(Value(0.0));
double v_113940 = std::fabs(num(({ const Value t277037 = get(t_113934, NM(1991), SITE(184373)); truthy(t277037) ? t277037 : Value(0.0); }))); Value beat3_113941 = Value(function(w19957, "beat3", 1, {self}, 2));
if ((less(get(t_113934, NM(2618), SITE(184374)), Value(0.0), 1) && !less(get(t_113934, NM(2532), SITE(184375)), Value(0.0), 1))) {
(void)f19956((truthy(({ const Value t277038[] = {Value(5.0)}; call(beat3_113941, undefined, t277038, uint32_t(1)); })) ? 0.22 : 0.08), 0.12, s2_113937, w_113938);
}
double slip3_113942 = std::fabs(num(({ const Value t277039 = get(t_113934, NM(2207), SITE(184376)); truthy(t277039) ? t277039 : Value(0.0); })));
if ((((slip3_113942 > 0.12) && (std::fabs(num(({ const Value t277040 = get(t_113934, NM(2774), SITE(184377)); truthy(t277040) ? t277040 : Value(0.0); }))) > (v_113940 + 4.0))) && less(get(t_113934, NM(2862), SITE(184378)), Value(0.1), 1))) {
(void)({ double t277043 = (0.1 + (0.22 * num(({ const Value t277041[] = {Value(slip3_113942)}; call(G.clamp38_5600, undefined, t277041, uint32_t(1)); })))); f19956(t277043, (0.22 + (0.5 * num(({ const Value t277042[] = {Value(slip3_113942)}; call(G.clamp38_5600, undefined, t277042, uint32_t(1)); })))), s2_113937, w_113938); });
}
if (less(get(t_113934, NM(1799), SITE(184379)), Value(0.0), 1)) {
(void)({ double t277046 = (truthy(({ const Value t277044[] = {Value(12.0)}; call(beat3_113941, undefined, t277044, uint32_t(1)); })) ? 0.42 : 0.08); f19956(t277046, (truthy(({ const Value t277045[] = {Value(12.0)}; call(beat3_113941, undefined, t277045, uint32_t(1)); })) ? 0.5 : 0.1), s2_113937, w_113938); });
} else {
if ((less(get(t_113934, NM(1184), SITE(184380)), Value(0.0), 1) && (v_113940 > 5.0))) {
(void)f19956(0.38, 0.3, s2_113937, w_113938);
}
}
{
double c2_113946 = (1.0 - num(({ const Value t277047 = get(t_113934, NM(2137), SITE(184381)); !t277047.none() ? t277047 : Value(1.0); }))); Value x_113947 = ({ const Value t277048[] = {Value((c2_113946 * 1.15))}; call(G.clamp38_5600, undefined, t277048, uint32_t(1)); }); double grip2_113948 = Jpow((1.0 - ({ double t277049 = (num(x_113947) * num(x_113947)); (t277049 * (3.0 - (2.0 * num(x_113947)))); })), 1.5); bool half6_113949 = (((less(get(t_113934, NM(2532), SITE(184382)), Value(0.0), 1) && !equal(({ const Value t277050 = get(t_113934, NM(38), SITE(184383)); truthy(t277050) ? t277050 : Value(0.0); }), Value(0.0))) && (c2_113946 > 0.3)) && (c2_113946 < 0.8));
if (truthy(({ const Value t277052 = ({ const bool t277051 = half6_113949; !t277051 ? Value(t277051) : get(self, NM(735), SITE(184384)); }); !truthy(t277052) ? t277052 : Value((grip2_113948 > 0.03)); }))) {
{
(void)({ const bool t277053 = false; set(self, NM(735), Value(t277053), SITE(184385)); t277053; });
(void)({ const Value t277054 = self; ({ const Value t277055[] = {Value(45.0), Value(0.2), Value(0.28)}; invoke(t277054, NM(1070), SITE(184386), t277055, uint32_t(3)); }); });
}
}
if ((c2_113946 > 0.8)) {
(void)({ const bool t277056 = true; set(self, NM(735), Value(t277056), SITE(184387)); t277056; });
}
if ((half6_113949 && (less(get(t_113934, NM(4289), SITE(184388)), Value(0.0), 1) || (v_113940 < 8.0)))) {
{
double r4_113950 = (0.75 + (0.25 * std::sin((num(get(self, NM(790), SITE(184389))) * 73.0))));
(void)f19956((0.05 * r4_113950), ((0.1 + (0.22 * num(({ const Value t277057[] = {Value((grip2_113948 * 3.0))}; call(G.clamp38_5600, undefined, t277057, uint32_t(1)); })))) * r4_113950), s2_113937, w_113938);
}
}
}
if ((less(get(t_113934, NM(2006), SITE(184390)), Value(0.0), 1) && less(get(t_113934, NM(2532), SITE(184391)), Value(0.0), 1))) {
(void)f19956(0.1, (truthy(({ const Value t277058[] = {Value(14.0)}; call(beat3_113941, undefined, t277058, uint32_t(1)); })) ? 0.42 : 0.1), s2_113937, w_113938);
}
if ((less(get(t_113934, NM(2245), SITE(184392)), Value(0.0), 1) && (v_113940 > 4.0))) {
{
Value f3_113951 = ({ const Value t277059[] = {Value((v_113940 / 7.0)), Value(2.0), Value(14.0)}; call(G.clamp38_5600, undefined, t277059, uint32_t(3)); });
(void)f19956((truthy(({ const Value t277060[] = {f3_113951}; call(beat3_113941, undefined, t277060, uint32_t(1)); })) ? 0.6 : 0.15), 0.25, s2_113937, w_113938);
}
}
if (truthy(road7_113936)) {
{
double q2_113952 = ({ Value t277064 = ({ const Value t277061[] = {({ const Value t277062 = get(road7_113936, NM(2437), SITE(184393)); truthy(t277062) ? t277062 : Value(0.0); })}; call(G.clamp38_5600, undefined, t277061, uint32_t(1)); }); (num(t277064) * num(({ const Value t277063[] = {Value((v_113940 / 35.0))}; call(G.clamp38_5600, undefined, t277063, uint32_t(1)); }))); });
if ((q2_113952 > 0.04)) {
{
double r4_113953 = (0.7 + ({ double t277065 = (0.3 * std::sin((num(get(self, NM(790), SITE(184394))) * 41.0))); (t277065 * std::sin((num(get(self, NM(790), SITE(184395))) * 27.3))); }));
(void)f19956(((0.42 * q2_113952) * r4_113953), ((0.3 * q2_113952) * r4_113953), s2_113937, w_113938);
}
}
if (truthy(({ const Value t277067 = ({ const Value t277066 = get(road7_113936, NM(590), SITE(184396)); !truthy(t277066) ? t277066 : Value((v_113940 > 15.0)); }); !truthy(t277067) ? t277067 : Value((v_113940 < 150.0)); }))) {
(void)({ const Value t277068 = self; ({ const Value t277069[] = {Value(35.0), Value(0.14), Value(0.2)}; invoke(t277068, NM(1070), SITE(184397), t277069, uint32_t(3)); }); });
}
if (less(({ Value t277071; t277071 = ({ const Value t277072 = get(road7_113936, NM(3179), SITE(184398)); if (t277072.none()) goto L277070; get(t277072, NM(1307), SITE(184399)); }); L277070: t277071; }), Value(0.0), 1)) {
{
Value k_113954 = get(get(road7_113936, NM(3179), SITE(184400)), NM(1307), SITE(184401));
(void)({ const Value t277073 = self; ({ const Value t277074[] = {Value(55.0), k_113954, Value((0.8 * num(k_113954)))}; invoke(t277073, NM(1070), SITE(184402), t277074, uint32_t(3)); }); });
(void)({ const double t277075 = 0.0; set(get(road7_113936, NM(3179), SITE(184403)), NM(1307), Value(t277075), SITE(184404)); t277075; });
}
}
if (less(get(road7_113936, NM(1851), SITE(184405)), Value(0.0), 1)) {
{
(void)({ const Value t277076 = self; ({ const Value t277077[] = {Value((70.0 + (90.0 * num(get(road7_113936, NM(1851), SITE(184406)))))), Value((0.35 + (0.5 * num(get(road7_113936, NM(1851), SITE(184407)))))), Value((0.3 + (0.4 * num(get(road7_113936, NM(1851), SITE(184408))))))}; invoke(t277076, NM(1070), SITE(184409), t277077, uint32_t(3)); }); });
(void)({ const Value t277078 = self; ({ const Value t277079[] = {Value(60.0), Value((0.12 + (0.2 * num(get(road7_113936, NM(1851), SITE(184410)))))), Value(0.1), Value(210.0)}; invoke(t277078, NM(1070), SITE(184411), t277079, uint32_t(4)); }); });
(void)({ const double t277080 = 0.0; set(road7_113936, NM(1851), Value(t277080), SITE(184412)); t277080; });
}
}
}
}
return listed({s2_113937->v, w_113938->v});
}
// moved 171119
Value w20047(const Call& c) { (void)c;     Value x_114375 = c[0]; 
return Value(!!truthy(get(get(get(x_114375, NM(103), SITE(186021)), NM(2197), SITE(186022)), NM(49), SITE(186023))));
}
// log 171461
Value w20148(const Call& c) { (void)c;     Value x_114468 = c[0]; Value k_114469 = c[1]; 
return (equal(k_114469, TX(3239)) ? TX(15355) : glue({TX(15356), element(made(SHAPE(2797), {TX(15357), TX(15358), TX(15359)}), k_114469)}));
}
// none 171616
Value w20204(const Call& c) { (void)c;     Value x_114515 = c[0]; 
(void)({ const double t278593 = 1.0; set(get(x_114515, NM(116), SITE(186153)), NM(2218), Value(t278593), SITE(186154)); t278593; });
return TX(15524);
}
// ask 171639
Value w20208(const Call& c) { (void)c;      
return listed({TX(15543), listed({listed({TX(3238), TX(15544), TX(15545)}), listed({TX(3237), TX(15546), TX(15547)}), listed({TX(2593), TX(15548), TX(15549)}), listed({TX(3058), TX(15550), TX(15551)})})});
}
// set 171883
Value w20266(const Call& c) { (void)c;     Value x_114587 = c[0]; 
return (truthy(({ const Value t278660 = listed({TX(3237), TX(2593)}); ({ const Value t278661[] = {get(get(get(x_114587, NM(103), SITE(186285)), NM(2197), SITE(186286)), NM(101), SITE(186287))}; invoke(t278660, NM(443), SITE(186288), t278661, uint32_t(1)); }); })) ? TX(15803) : TX(14030));
}
// by2 172619
Value w20367(const Call& c) { Globals& G = *now_; (void)c;     Value i_114715 = c[0]; Value bike3_114716 = c[1]; Value other2_114717 = c[2]; 
return (truthy(({ const Value t278781[] = {i_114715}; call(G.bikey_5734, undefined, t278781, uint32_t(1)); })) ? bike3_114716 : other2_114717);
}
// low6 172728
Value w20386(const Call& c) { (void)c;     Value t_114745 = c[0]; 
return (truthy(t_114745) ? ({ Value t278838 = ({ const Value t278835 = element(t_114745, 0.0); invoke(t278835, NM(2193), SITE(186468), nullptr, uint32_t(0)); }); add(t278838, ({ const Value t278836 = t_114745; ({ const Value t278837[] = {Value(1.0)}; invoke(t278836, NM(74), SITE(186469), t278837, uint32_t(1)); }); })); }) : t_114745);
}
// dealer 173012
Value w20463(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114898 = c[0]; 
return Value((0.76 + (0.1 * num(({ const Value t279115[] = {car3_114898}; call(G.told3_5846, undefined, t279115, uint32_t(1)); })))));
}
// function 173266
Value w20496(const Call& c) { Globals& G = *now_; (void)c;     Value q2_114945 = c[0]; 
return ({ const Value t279220 = ({ const Value t279219 = ({ const Value t279218[] = {q2_114945}; call(G.wet5_5875, undefined, t279218, uint32_t(1)); }); truthy(t279219) ? t279219 : Value(equal(get(q2_114945, NM(495), SITE(186739)), Value(30.0))); }); truthy(t279220) ? t279220 : Value(equal(get(q2_114945, NM(495), SITE(186740)), Value(22.0))); });
}
// function 173799
Value w20640(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115142 = c.fn->held_()[0]; const Value c2_115144 = c.fn->held_()[1];  Value x_115148 = c[0]; 
return ({ const Value t279783[] = {s2_115142, c2_115144, x_115148}; call(G.spell3_5853, undefined, t279783, uint32_t(3)); });
}
// dyno 173816
Value w20642(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115156 = c[0]; Value id_115157 = c[1]; 
(void)({ const Value t279808[] = {s2_115156}; call(G.free2_5897, undefined, t279808, uint32_t(1)); });
Value c2_115158 = ({ const Value t279809[] = {s2_115156, id_115157}; call(G.own8_5824, undefined, t279809, uint32_t(2)); });
(void)({ const Value t279810[] = {({ const Value t279812 = c2_115158; !truthy(t279812) ? t279812 : ({ const Value t279811[] = {s2_115156, c2_115158}; call(G.ready6_5821, undefined, t279811, uint32_t(2)); }); }), TX(3421)}; call(G.need2_5896, undefined, t279810, uint32_t(2)); });
(void)({ const Value t279813[] = {s2_115156, Value(200.0)}; call(G.cash_5899, undefined, t279813, uint32_t(2)); });
(void)({ const Value t279814[] = {s2_115156}; call(G.evening_5898, undefined, t279814, uint32_t(1)); });
(void)f5767(s2_115156, Value((-200.0)), TX(3205));
(void)({ const Value t279815[] = {s2_115156, TX(3010), get(c2_115158, NM(495), SITE(187199)), TX(3176), listed({TX(16063), TX(1127)}), Value(6.0), Value(false)}; call(G.show3_5893, undefined, t279815, uint32_t(7)); });
if (truthy(get(c2_115158, NM(2146), SITE(187200)))) {
{
(void)({ const Value t279816 = G.W8_5975; ({ const Value t279817[] = {s2_115156, c2_115158, TX(3010)}; invoke(t279816, NM(2124), SITE(187201), t279817, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t279818 = G.W8_5975; ({ const Value t279819[] = {s2_115156, c2_115158}; invoke(t279818, NM(446), SITE(187202), t279819, uint32_t(2)); }); });
for (Walk t279820(get(c2_115158, NM(2132), SITE(187203))); t279820.next();) { Value x_115160 = t279820.now();
if (truthy(({ const Value t279821 = listed({TX(3027), TX(3028), TX(3182)}); ({ const Value t279822[] = {get(({ Value t279823 = G.FAULTS_5742; element(t279823, get(x_115160, NM(116), SITE(187204))); }), NM(1945), SITE(187205))}; invoke(t279821, NM(443), SITE(187206), t279822, uint32_t(1)); }); }))) {
(void)({ const bool t279825 = ({ const bool t279824 = true; set(x_115160, NM(2116), Value(t279824), SITE(187207)); t279824; }); set(x_115160, NM(817), Value(t279825), SITE(187208)); t279825; });
}
}
(void)({ const Value t279827 = ({ const Value t279826[] = {s2_115156}; call(G.stamp2_5823, undefined, t279826, uint32_t(1)); }); set(c2_115158, NM(2050), t279827, SITE(187209)); t279827; });
if (truthy(get(c2_115158, NM(829), SITE(187210)))) {
(void)({ const bool t279828 = true; set(get(c2_115158, NM(829), SITE(187211)), NM(1328), Value(t279828), SITE(187212)); t279828; });
}
Value k_115159 = ({ Value t279829 = G.CARS6_5720; element(t279829, get(c2_115158, NM(495), SITE(187213))); });
(void)({ const Value t279830[] = {s2_115156, glue({TX(16064), ({ const Value t279831[] = {get(c2_115158, NM(495), SITE(187214))}; call(G.the_5730, undefined, t279831, uint32_t(1)); }), TX(3038), ((less(get(k_115159, NM(870), SITE(187218)), Value(0.02), 1) && ({ Value t279835 = get(c2_115158, NM(2140), SITE(187219)); !equal(t279835, get(k_115159, NM(2140), SITE(187220))); })) ? glue({TX(16065), ({ const Value t279832[] = {({ const Value t279833[] = {get(c2_115158, NM(495), SITE(187215)), get(k_115159, NM(2140), SITE(187216))}; call(G.finalName_5905, undefined, t279833, uint32_t(2)); })}; call(G.low6_5784, undefined, t279832, uint32_t(1)); }), TX(16066), ({ const Value t279834[] = {get(k_115159, NM(870), SITE(187217))}; call(G.sec5_5711, undefined, t279834, uint32_t(1)); }), TX(16067)}) : TX(16068))})}; call(G.note_5786, undefined, t279830, uint32_t(2)); });
return undefined;
}
// function 175557
Value w20799(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115503 = c.fn->held_()[0];  Value c2_115527 = c[0]; 
return Value(((equal(({ Value t281063; t281063 = ({ const Value t281064 = get(c2_115527, NM(2133), SITE(188291)); if (t281064.none()) goto L281062; get(t281064, NM(478), SITE(188292)); }); L281062: t281063; }), TX(3019)) && !truthy(get(get(c2_115527, NM(2133), SITE(188293)), NM(12), SITE(188294)))) && ({ Value t281066 = get(c2_115527, NM(143), SITE(188295)); less(t281066, ({ const Value t281065[] = {s2_115503}; call(G.stamp2_5823, undefined, t281065, uint32_t(1)); }), 2); })));
}
// function 175557
Value w20801(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115503 = c.fn->held_()[0];  Value c2_115529 = c[0]; 
return ({ const bool t281070 = less(get(c2_115529, NM(1620), SITE(188298)), Value(800.0), 0); !t281070 ? Value(t281070) : ({ const Value t281069[] = {s2_115503, c2_115529}; call(G.ready6_5821, undefined, t281069, uint32_t(2)); }); });
}
// function 175681
Value w20878(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115637 = c.fn->held_()[0];  Value x_115687 = c[0]; 
return ({ const Value t281963[] = {get(element(G.GEAR_5825, x_115687), NM(91), SITE(189174)), listed({TX(2784), x_115687, get(c2_115637, NM(80), SITE(189175))}), made(SHAPE(2883), {get(element(G.GEAR_5825, x_115687), NM(743), SITE(189176)), glue({TX(16352), get(element(G.GEAR_5825, x_115687), NM(2292), SITE(189177)), TX(2883)})})}; call(G.ch_5966, undefined, t281963, uint32_t(3)); });
}
// function 176765
Value w21040(const Call& c) { (void)c;     Value c2_116041 = c[0]; 
return ({ const Value t283033 = c2_116041; ({ const Value t283034[] = {TX(4100), Value(function(w21041, "", 1, {c2_116041}, 2))}; invoke(t283033, NM(2432), SITE(190484), t283034, uint32_t(2)); }); });
}
// light4 178735
Value w21393(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116782 = c[0]; Value t284896 = c[1]; if (t284896.undef()) t284896 = Value(0.0); Value lamps4_116783 = t284896; 
Value d_116784 = ({ const Value t284897[] = {({ const Value t284898 = get(s2_116782, NM(488), SITE(191992)); !t284898.none() ? t284898 : Value(14.0); })}; call(G.dayOf4_5995, undefined, t284897, uint32_t(1)); }); Value dusk5_116785 = ({ const Value t284899[] = {Value((1.0 - (std::fabs((num(d_116784) - 0.45)) * 2.6)))}; call(G.clamp47_6122, undefined, t284899, uint32_t(1)); }); double grey2_116786 = (truthy(get(s2_116782, NM(754), SITE(191993))) ? 0.7 : 0.0);
return made(SHAPE(2947), {d_116784, dusk5_116785, Value(function(w21394, "dim", 1, {lamps4_116783, d_116784, dusk5_116785}, 2)), ({ const Value t284900[] = {({ const Value t284901[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(106.0), Value(158.0), Value(198.0)}), d_116784}; call(G.mixc17_6130, undefined, t284901, uint32_t(3)); }), ({ const Value t284902 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t284903[] = {Value(function(w21396, "", 1, {d_116784}, 2))}; invoke(t284902, NM(16), SITE(191994), t284903, uint32_t(1)); }); }), Value(grey2_116786)}; call(G.mixc17_6130, undefined, t284900, uint32_t(3)); }), ({ const Value t284904[] = {({ const Value t284905[] = {({ const Value t284906[] = {listed({Value(26.0), Value(32.0), Value(48.0)}), listed({Value(202.0), Value(218.0), Value(222.0)}), d_116784}; call(G.mixc17_6130, undefined, t284906, uint32_t(3)); }), listed({Value(230.0), Value(150.0), Value(98.0)}), Value((num(dusk5_116785) * (1.0 - grey2_116786)))}; call(G.mixc17_6130, undefined, t284905, uint32_t(3)); }), ({ const Value t284907 = listed({Value(164.0), Value(170.0), Value(172.0)}); ({ const Value t284908[] = {Value(function(w21397, "", 1, {d_116784}, 2))}; invoke(t284907, NM(16), SITE(191995), t284908, uint32_t(1)); }); }), Value(grey2_116786)}; call(G.mixc17_6130, undefined, t284904, uint32_t(3)); })});
}
// has9 179221
Value w21435(const Call& c) { Globals& G = *now_; (void)c;     Value H7_116899 = c[0]; Value k_116900 = c[1]; 
return Value(({ Value t285190 = ({ const Value t285187 = ({ Value t285185; t285185 = ({ const Value t285186 = H7_116899; if (t285186.none()) goto L285184; get(t285186, NM(260), SITE(192270)); }); L285184: t285185; }); !t285187.none() ? t285187 : Value(25.0); }); less(t285190, element(({ const Value t285188 = G.OWNED_6158; ({ const Value t285189[] = {Value(function(w21436, "", 1, {k_116900}, 2))}; invoke(t285188, NM(208), SITE(192271), t285189, uint32_t(1)); }); }), 0.0), 3); }));
}
// function 182275
Value w21755(const Call& c) { (void)c;   const Value x_117735 = c.fn->held_()[0];  Value p_117741 = c[0]; 
return ({ const Value t287350 = p_117741; ({ const Value t287351[] = {Value((num(x_117735) - 0.5)), Value(0.0), Value(function(w21756, "", 1, {}, 2))}; invoke(t287350, NM(664), SITE(193654), t287351, uint32_t(3)); }); });
}
// function 182345
Value w21780(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117805 = c[0]; 
const Value t287503 = c2_117805; needObject(t287503); Value P15_117806 = get(t287503, NM(876), SITE(193796)); Value a2_117807 = get(P15_117806, NM(715), SITE(193797)); Value h4_117808 = ({ const Value t287504[] = {TX(3158), a2_117807}; construct(G.Way2_6036, t287504, uint32_t(2)); });
(void)({ const Value t287507 = ({ const Value t287505 = h4_117808; ({ const Value t287506[] = {add(a2_117807, Value(0.5)), Value(1.0), made(SHAPE(181), {TX(1077)})}; invoke(t287505, NM(1127), SITE(193798), t287506, uint32_t(3)); }); }); ({ const Value t287508[] = {Value((-1.0))}; invoke(t287507, NM(169), SITE(193799), t287508, uint32_t(1)); }); });
Value t0_117809 = get(h4_117808, NM(174), SITE(193800));
(void)({ const Value t287515 = ({ const Value t287513 = ({ const Value t287511 = ({ const Value t287509 = h4_117808; ({ const Value t287510[] = {TX(617), Value(4.4), made(SHAPE(181), {TX(1077)})}; invoke(t287509, NM(1131), SITE(193801), t287510, uint32_t(3)); }); }); ({ const Value t287512[] = {TX(1209), Value(2.0)}; invoke(t287511, NM(1131), SITE(193802), t287512, uint32_t(2)); }); }); ({ const Value t287514[] = {a2_117807}; invoke(t287513, NM(1127), SITE(193803), t287514, uint32_t(1)); }); }); invoke(t287515, NM(101), SITE(193804), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(h4_117808, NM(174), SITE(193805)), listed({listed({Value(5.4), TX(3158), TX(17246)})}), ({ const Value t287516 = listed({Value(1.57), Value(3.67)}); ({ const Value t287517[] = {Value(function(w21781, "", 1, {t0_117809}, 2))}; invoke(t287516, NM(16), SITE(193806), t287517, uint32_t(1)); }); }), Value(function(w21782, "at", 1, {h4_117808, a2_117807, P15_117806}, 2))});
}
// function 182441
Value w21809(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117893 = c[0]; 
return ({ const Value t287734[] = {p3_117893, Value(0.17), TX(4068)}; call(G.spanner_2439, undefined, t287734, uint32_t(3)); });
}
// function 182577
Value w21858(const Call& c) { (void)c;      
return Value(1.0);
}
// function 182583
Value w21862(const Call& c) { Globals& G = *now_; (void)c;     Value r4_118006 = c[0]; 
return listed({r4_118006, ({ const Value t288004 = get(element(G.OWN9_6234, r4_118006), NM(4394), SITE(194194)); truthy(t288004) ? t288004 : Value(array()); })});
}
// speak 183379
Value w21946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_118254 = c[0]; Value id_118255 = c[1]; Value t288872 = c[2]; if (t288872.undef()) t288872 = Value(0.0); Value wait_118256 = t288872; 
(void)({ const Value t288881 = made(SHAPE(3011), {who3_118254, id_118255, ({ const Value t288876 = ({ Value t288874; t288874 = ({ const Value t288875 = element(G.BY_6274, id_118255); if (t288875.none()) goto L288873; element(t288875, 3.0); }); L288873: t288874; }); truthy(t288876) ? t288876 : TX(2); }), Value((-num(wait_118256))), Value((1.5 + (num(lengthOf(({ const Value t288880 = ({ Value t288878; t288878 = ({ const Value t288879 = element(G.BY_6274, id_118255); if (t288879.none()) goto L288877; element(t288879, 3.0); }); L288877: t288878; }); truthy(t288880) ? t288880 : TX(2); }), SITE(195008))) * 0.055)))}); set(self, NM(2238), t288881, SITE(195009)); t288881; });
(void)({ Value t288883; t288883 = ({ const Value t288884 = self; const Value t288885 = get(t288884, NM(2771), SITE(195010)); if (t288885.none()) goto L288882; ({ const Value t288886[] = {id_118255}; call(t288885, t288884, t288886, uint32_t(1)); }); }); L288882: t288883; });
return undefined;
}
// function 183559
Value w21977(const Call& c) { (void)c;     Value q2_118322 = c[0]; 
return Value(!truthy(({ const Value t289255 = listed({TX(596), TX(4104), TX(4211), TX(597)}); ({ const Value t289256[] = {get(q2_118322, NM(80), SITE(195397))}; invoke(t289255, NM(443), SITE(195398), t289256, uint32_t(1)); }); })));
}
// swap 184058
Value w22081(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_118630 = c[0]; Value was_118631 = c[1]; Value next3_118632 = c[2]; 
const Value t290247 = listOf(a2_118630); Value n3_118633 = element(t290247, 0.0); Value id_118634 = element(t290247, 1.0); Value x_118635 = element(t290247, 2.0); Value w_118636 = element(t290247, 3.0); Value b_118637 = ({ const Value t290248 = get(was_118631, NM(1508), SITE(196389)); ({ const Value t290249[] = {Value(function(w22082, "", 1, {id_118634}, 2))}; invoke(t290248, NM(208), SITE(196390), t290249, uint32_t(1)); }); }); Value c2_118638 = ({ const Value t290250 = get(next3_118632, NM(1508), SITE(196391)); ({ const Value t290251[] = {Value(function(w22083, "", 1, {id_118634}, 2))}; invoke(t290250, NM(208), SITE(196392), t290251, uint32_t(1)); }); });
if ((!truthy(b_118637) || !truthy(c2_118638))) {
return ({ 0.0; undefined; });
}
if (equal(n3_118633, TX(191))) {
{
Value k_118651 = ({ const Value t290258 = ({ Value t290253; t290253 = ({ const Value t290254 = get(get(next3_118632, NM(2143), SITE(196393)), NM(2146), SITE(196394)); if (t290254.none()) goto L290252; get(t290254, NM(152), SITE(196395)); }); L290252: t290253; }); truthy(t290258) ? t290258 : ({ Value t290256; t290256 = ({ const Value t290257 = get(get(was_118631, NM(2143), SITE(196396)), NM(2146), SITE(196397)); if (t290257.none()) goto L290255; get(t290257, NM(152), SITE(196398)); }); L290255: t290256; }); }); Value say6_118652 = ({ const Value t290264 = element(({ const Value t290259[] = {x_118635, add(TX(17333), k_118651)}; call(G.about_6275, undefined, t290259, uint32_t(2)); }), 0.0); truthy(t290264) ? t290264 : ({ Value t290261; t290261 = ({ const Value t290263 = ({ const Value t290262 = element(G.DOOMED_131, k_118651); if (t290262.none()) goto L290260; get(t290262, NM(2323), SITE(196399)); }); if (t290263.none()) goto L290260; element(t290263, x_118635); }); L290260: t290261; }); });
return (truthy(({ const Value t290265 = element(G.ROOM15_6324, x_118635); !truthy(t290265) ? t290265 : say6_118652; })) ? Value(function(w22084, "", 0, {x_118635, next3_118632, id_118634, say6_118652, self}, 2)) : null);
}
}
if (equal(n3_118633, TX(1563))) {
return null;
}
Value job3_118639 = (equal(({ Value t290267; t290267 = ({ const Value t290268 = get(b_118637, NM(2133), SITE(196401)); if (t290268.none()) goto L290266; get(t290268, NM(478), SITE(196402)); }); L290266: t290267; }), TX(3019)) ? get(b_118637, NM(2133), SITE(196400)) : null);
if ((!truthy(({ const Value t290269 = listed({TX(3129), TX(604), TX(55), TX(3096)}); ({ const Value t290270[] = {n3_118633}; invoke(t290269, NM(443), SITE(196403), t290270, uint32_t(1)); }); })) && !truthy(({ const bool t290271 = equal(n3_118633, TX(3139)); !t290271 ? Value(t290271) : job3_118639; })))) {
return ({ 0.0; undefined; });
}
if ((equal(n3_118633, TX(604)) && equal(w_118636, TX(3142)))) {
return null;
}
Value build9_118640 = ({ const Value t290272 = get(c2_118638, NM(717), SITE(196404)); truthy(t290272) ? t290272 : get(b_118637, NM(717), SITE(196405)); }); Value kit5_118641 = ({ const Value t290274 = build9_118640; !truthy(t290274) ? t290274 : ({ Value t290273 = G.KITS_130; element(t290273, get(build9_118640, NM(152), SITE(196406))); }); }); Value step5_118642 = (equal(n3_118633, TX(3139)) ? get(job3_118639, NM(681), SITE(196407)) : (equal(n3_118633, TX(3129)) ? ({ const Value t290278 = ({ Value t290276; t290276 = ({ const Value t290277 = get(c2_118638, NM(2133), SITE(196408)); if (t290277.none()) goto L290275; get(t290277, NM(681), SITE(196409)); }); L290275: t290276; }); truthy(t290278) ? t290278 : TX(3020); }) : (equal(n3_118633, TX(604)) ? x_118635 : (equal(n3_118633, TX(55)) ? TX(3026) : TX(272))))); bool done2_118643 = !truthy(({ Value t290280; t290280 = ({ const Value t290281 = get(c2_118638, NM(2133), SITE(196410)); if (t290281.none()) goto L290279; get(t290281, NM(12), SITE(196411)); }); L290279: t290280; })); Value who3_118644 = (equal(n3_118633, TX(604)) ? w_118636 : (equal(n3_118633, TX(55)) ? TX(3160) : TX(3154))); Value act5_118645 = (equal(step5_118642, TX(272)) ? TX(3019) : ({ Value t290283; t290283 = ({ const Value t290287 = ({ const Value t290285 = ({ const Value t290284 = kit5_118641; if (t290284.none()) goto L290282; get(t290284, NM(869), SITE(196412)); }); ({ const Value t290286[] = {Value(function(w22085, "", 1, {step5_118642}, 2))}; invoke(t290285, NM(208), SITE(196413), t290286, uint32_t(1)); }); }); if (t290287.none()) goto L290282; get(t290287, NM(2190), SITE(196414)); }); L290282: t290283; }));
if ((!truthy(act5_118645) || (equal(act5_118645, TX(3019)) && !done2_118643))) {
return null;
}
bool whole3_118646 = (equal(step5_118642, TX(272)) ? ({ Value t290288 = get(b_118637, NM(495), SITE(196415)); !equal(t290288, get(c2_118638, NM(495), SITE(196416))); }) : !!truthy(({ Value t290290; t290290 = ({ const Value t290291 = get(get(build9_118640, NM(2134), SITE(196417)), NM(391), SITE(196418)); if (t290291.none()) goto L290289; get(t290291, NM(292), SITE(196419)); }); L290289: t290290; }))); Value room9_118647 = ({ const Value t290292 = self; ({ const Value t290293[] = {who3_118644}; invoke(t290292, NM(81), SITE(196420), t290293, uint32_t(1)); }); }); Value last4_118648 = ({ const Value t290294[] = {next3_118632}; call(G.jobShow_5894, undefined, t290294, uint32_t(1)); });
return ({ const Value t290295 = self; ({ const Value t290296[] = {next3_118632, id_118634, room9_118647, act5_118645, made(SHAPE(3035), {Value((equal(act5_118645, TX(3019)) && !whole3_118646)), (equal(step5_118642, TX(272)) ? ({ const Value t290297[] = {get(b_118637, NM(495), SITE(196421))}; call(G.engineOf_128, undefined, t290297, uint32_t(1)); }) : ({ const Value t290298[] = {get(b_118637, NM(495), SITE(196422))}; call(G.bodyOf_127, undefined, t290298, uint32_t(1)); })), (equal(step5_118642, TX(272)) ? ({ const Value t290299[] = {get(b_118637, NM(495), SITE(196423))}; call(G.bodyOf_127, undefined, t290299, uint32_t(1)); }) : get(kit5_118641, NM(2000), SITE(196424))), (equal(({ const Value t290300[] = {room9_118647}; call(G.HOST_6326, undefined, t290300, uint32_t(1)); }), who3_118644) ? null : who3_118644), Value((equal(who3_118644, TX(3158)) && !!truthy(({ Value t290302; t290302 = ({ const Value t290303 = last4_118648; if (t290303.none()) goto L290301; get(t290303, NM(4327), SITE(196425)); }); L290301: t290302; })))), Value(function(w22086, "engine", 1, {next3_118632, c2_118638, self}, 2))})}; invoke(t290295, NM(1103), SITE(196426), t290296, uint32_t(5)); }); });
}
// see2 184310
Value w22127(const Call& c) { (void)c;     Value G22_118765 = c[0]; Value m3_118766 = c[1]; Value t_118767 = c[2]; Value u_118768 = c[3]; 
return made(SHAPE(3039), {listed({Value(function(w22128, "", 1, {G22_118765, m3_118766, u_118768}, 2))}), listed({Value(function(w22129, "", 1, {G22_118765, m3_118766, t_118767}, 2))})});
}
// on12 184448
Value w22147(const Call& c) { (void)c;     Value t_118800 = c[0]; Value a2_118801 = c[1]; Value b_118802 = c[2]; 
return Value((less(t_118800, a2_118801, 3) && less(t_118800, b_118802, 0)));
}
// hold 184760
Value w22188(const Call& c) { (void)c;   const Value snd_118908 = c.fn->held_()[0];  Value q2_118911 = restArgs(c, 0); 
return ({ Value t290842; t290842 = ({ const Value t290843 = snd_118908; if (t290843.none()) goto L290841; ({ Arr* t290844 = array(1); spread(t290844, q2_118911); const Value t290844r = invoke(t290843, NM(761), SITE(196886), t290844->a, uint32_t(t290844->n)); keep(t290844); t290844r; }); }); L290841: t290842; });
}
// function 185257
Value w22257(const Call& c) { (void)c;   const double g_119217 = num(c.fn->held_()[0]);  Value v_119218 = c[0]; 
return Value((num(v_119218) * g_119217));
}
// hand7 186270
Value f22371(double u_119724, double l_119725, double w_119726, Value c2_119727, double b_119728, Value p2_119716) { Globals& G = *now_; if (missing(b_119728)) b_119728 = 0.0; 
return ({ const Value t293094 = p2_119716; ({ const Value t293095[] = {listed({listed({Value(((-std::sin((u_119724 * num(G.TAU84_6446)))) * b_119728)), Value(((-std::cos((u_119724 * num(G.TAU84_6446)))) * b_119728))}), listed({Value((std::sin((u_119724 * num(G.TAU84_6446))) * l_119725)), Value((std::cos((u_119724 * num(G.TAU84_6446))) * l_119725))})}), c2_119727, Value(w_119726)}; invoke(t293094, NM(117), SITE(198602), t293095, uint32_t(3)); }); });
}
// function 186556
Value w22433(const Call& c) { (void)c;     Value a2_119964 = c[0]; Value q2_119965 = c[1]; 
return add(a2_119964, element(q2_119965, 1.0));
}
// steam3 187436
Value w22543(const Call& c) { Globals& G = *now_; (void)c;     Value p_120426 = c[0]; Value t_120427 = c[1]; Value a2_120428 = c[2]; Value y_120429 = c[3]; Value t294709 = c[4]; if (t294709.undef()) t294709 = Value(3.0); Value n3_120430 = t294709; 
return ({ const Value t294710[] = {p_120426, t_120427, a2_120428, y_120429, n3_120430, Value(0.4), Value(0.05), listed({Value(226.0), Value(230.0), Value(230.0)}), Value(0.32), Value(0.03), Value(0.22), Value(9.0)}; call(G.smoke5_6537, undefined, t294710, uint32_t(12)); });
}
// function 188118
Value w22648(const Call& c) { (void)c;     Value p4_120763 = c[0]; 
return ({ const Value t295585 = p4_120763; ({ const Value t295586[] = {listed({listed({Value((-0.03)), Value(0.05)}), listed({Value(0.03), Value(0.05)}), listed({Value(0.045), Value(0.18)}), listed({Value((-0.045)), Value(0.18)})}), TX(12075), Value(0.0)}; invoke(t295585, NM(124), SITE(200047), t295586, uint32_t(3)); }); });
}
// oil 188142
Value w22651(const Call& c) { (void)c;     Value q2_120769 = c[0]; 
return made(SHAPE(3083), {Value(10.2), Value(8.6), listed({TX(3335), Value(6.6), Value(14.5)}), listed({Value(242.0), Value(238.0), Value(228.0)}), listed({listed({Value(0.1), TX(4682), Value((-4.0)), Value(0.1)}), listed({Value(3.2), TX(1438), Value((-3.0)), Value(0.3)}), listed({Value(4.6), TX(4824), Value((-2.0)), Value(0.3), Value(0.0), Value(5.6)}), listed({Value(0.0), TX(4704), Value((-14.0)), Value(0.8), Value(0.8)})}), Value(function(w22652, "live", 2, {q2_120769}, 2))});
}
// function 188313
Value w22682(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120842 = c[0]; 
(void)({ const Value t295837 = p2_120842; ({ const Value t295838[] = {Value(0.1), Value(0.3), Value(0.4)}; invoke(t295837, NM(239), SITE(200131), t295838, uint32_t(3)); }); });
(void)({ const Value t295839 = p2_120842; ({ const Value t295840[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(0.0), Value(0.95)})}), TX(1882), Value(0.035)}; invoke(t295839, NM(117), SITE(200132), t295840, uint32_t(3)); }); });
(void)({ const Value t295841 = p2_120842; ({ const Value t295842[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.04), TX(1882)}; invoke(t295841, NM(61), SITE(200133), t295842, uint32_t(5)); }); });
(void)({ const Value t295843 = p2_120842; ({ const Value t295844[] = {Value((-0.1)), Value(0.95), Value(0.24), Value(0.17), TX(17103), G.INK21_6520, Value(0.02)}; invoke(t295843, NM(61), SITE(200134), t295844, uint32_t(7)); }); });
return undefined;
}
// function 188435
Value w22701(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120898 = c[0]; 
return ({ const Value t296017[] = {p3_120898, Value(object())}; call(G.gearbox_2426, undefined, t296017, uint32_t(2)); });
}
// at19 189184
Value f22793(double u_121216, Value x02_121208, Value x12_121210, Value y02_121209, Value y12_121211, Value sag_121212) { Globals& G = *now_; 
return listed({({ const Value t296737[] = {x02_121208, x12_121210, Value(u_121216)}; call(G.mix38_6577, undefined, t296737, uint32_t(3)); }), Value(({ Value t296739 = ({ const Value t296738[] = {y02_121209, y12_121211, Value(u_121216)}; call(G.mix38_6577, undefined, t296738, uint32_t(3)); }); (num(t296739) - (((num(sag_121212) * 4.0) * u_121216) * (1.0 - u_121216))); }))});
}
// chalk 189375
Value w22828(const Call& c) { Globals& G = *now_; (void)c;     Value p_121336 = c[0]; Value a2_121337 = c[1]; Value t_121338 = c[2]; Value t297032 = c[3]; if (t297032.undef()) t297032 = TX(18174); Value s2_121339 = t297032; 
double x02_121340 = (num(a2_121337) - (num(({ Value t297033 = get(element(G.ART2_708, 59.0), NM(394), SITE(200727)); add(t297033, get(element(G.ART2_708, 59.0), NM(166), SITE(200728))); })) / 2.0));
(void)({ const Value t297034 = p_121336; ({ const Value t297035[] = {Value((x02_121340 + 0.45)), Value(0.97), Value(function(w22829, "", 1, {s2_121339}, 2)), Value((-0.02))}; invoke(t297034, NM(664), SITE(200729), t297035, uint32_t(4)); }); });
return undefined;
}
// function 189505
Value w22850(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121392 = c[0]; 
(void)({ const Value t297192 = p2_121392; ({ const Value t297193[] = {Value(0.0), Value(0.0), Value(0.085), TX(17723), G.INK22_6575, Value(0.002)}; invoke(t297192, NM(171), SITE(200809), t297193, uint32_t(6)); }); });
(void)({ const Value t297194 = p2_121392; ({ const Value t297195[] = {Value(0.0), Value(0.0), Value(0.068), TX(17859), G.INK22_6575, Value(0.001)}; invoke(t297194, NM(171), SITE(200810), t297195, uint32_t(6)); }); });
(void)({ const Value t297196 = p2_121392; ({ const Value t297197[] = {Value((-0.03)), Value((-0.03)), Value(0.06), Value(0.05), TX(4785), G.INK22_6575, Value(0.002)}; invoke(t297196, NM(61), SITE(200811), t297197, uint32_t(7)); }); });
(void)({ const Value t297198 = p2_121392; ({ const Value t297199[] = {Value((-0.022)), Value((-0.012)), Value(0.044), Value(0.016), TX(17440), Value(0.0)}; invoke(t297198, NM(61), SITE(200812), t297199, uint32_t(6)); }); });
return undefined;
}
// over 189895
Value w22920(const Call& c) { (void)c;     Value p_121546 = c[0]; 
(void)({ const Value t297765 = p_121546; ({ const Value t297766[] = {Value(1.45), Value(2.6), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t297765, NM(524), SITE(201043), t297766, uint32_t(5)); }); });
(void)({ const Value t297767 = p_121546; ({ const Value t297768[] = {Value(4.4), Value(2.3), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t297767, NM(524), SITE(201044), t297768, uint32_t(5)); }); });
return undefined;
}
// live 190664
Value w23055(const Call& c) { Globals& G = *now_; (void)c;     Value p_121944 = c[0]; Value t_121945 = c[1]; Value q3_121946 = c[2]; 
(void)({ const Value t298843[] = {p_121944, Value(1.22), Value(((num(get(q3_121946, NM(542), SITE(201530))) * 0.14) + 0.03)), TX(17830), Value(1.5)}; call(G.MUG_6636, undefined, t298843, uint32_t(5)); });
(void)({ const Value t298844[] = {p_121944, t_121945, Value(1.22), Value(((num(get(q3_121946, NM(542), SITE(201531))) * 0.14) + 0.2)), Value(3.0)}; call(G.steam3_6538, undefined, t298844, uint32_t(5)); });
(void)({ double t298848 = (num(({ const Value t298845[] = {q3_121946, Value(1.25)}; call(G.pit2_6623, undefined, t298845, uint32_t(2)); })) - 0.04); f6771(p_121944, TX(15116), 0.56, Value(t298848), 1.25, made(SHAPE(3190), {t_121945, TX(1375), listed({Value(0.26), Value((-0.3))}), TX(4984), Value(function(w23056, "what", 2, {}, 2)), ({ const Value t298846 = q3_121946; ({ const Value t298847[] = {TX(15116), t_121945}; invoke(t298846, NM(2503), SITE(201532), t298847, uint32_t(2)); }); }), (equal(get(q3_121946, NM(1128), SITE(201533)), TX(13072)) ? TX(2) : ((Jmod(num(t_121945), 8.0) > 4.0) ? TX(3002) : TX(2))), TX(4956)})); });
return undefined;
}
// function 191075
Value w23146(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122226 = c[0]; 
(void)({ const Value t299488 = p3_122226; ({ const Value t299489[] = {Value((-0.036)), Value((-0.008)), Value(0.07), Value(0.016), TX(18594), G.INK22_6575, Value(0.004), Value(0.0016)}; invoke(t299488, NM(61), SITE(201828), t299489, uint32_t(8)); }); });
(void)({ const Value t299490 = p3_122226; ({ const Value t299491[] = {Value((-0.026)), Value(0.0), Value(0.015), TX(18464), G.INK22_6575, Value(0.0016)}; invoke(t299490, NM(171), SITE(201829), t299491, uint32_t(6)); }); });
(void)({ const Value t299492 = p3_122226; ({ const Value t299493[] = {Value((-0.026)), Value(0.0), Value(0.006), TX(18463), Value(0.0)}; invoke(t299492, NM(171), SITE(201830), t299493, uint32_t(5)); }); });
(void)({ const Value t299494 = p3_122226; ({ const Value t299495[] = {Value(0.018), Value((-0.006)), Value(0.02), Value(0.012), TX(18595), G.INK22_6575, Value(0.002), Value(0.0012)}; invoke(t299494, NM(61), SITE(201831), t299495, uint32_t(8)); }); });
return undefined;
}
// scene 191509
Value w23215(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t300126 = listOf(c[0]); Value name_122429 = element(t300126, 1.0); Value t300127 = element(t300126, 2.0); if (t300127.undef()) t300127 = TX(2); Value here3_122430 = t300127; 
(void)({ const Value t300128 = name_122429; set(self, NM(76), t300128, SITE(202379)); t300128; });
(void)({ Value t300132 = get(self, NM(1510), SITE(202384)); ({ const Value t300131 = ({ const Value t300129 = self; ({ const Value t300130[] = {get(self, NM(846), SITE(202380)), name_122429, get(self, NM(147), SITE(202381)), get(self, NM(81), SITE(202382))}; invoke(t300129, NM(425), SITE(202383), t300130, uint32_t(4)); }); }); set(t300132, NM(234), t300131, SITE(202385)); t300131; }); });
(void)({ Value t300134 = get(get(self, NM(1510), SITE(202386)), NM(550), SITE(202387)); ({ const Value t300133 = add(name_122429, Value(chance())); set(t300134, NM(221), t300133, SITE(202388)); t300133; }); });
(void)({ const Value t300135 = get(self, NM(1510), SITE(202389)); ({ const Value t300136[] = {name_122429, here3_122430}; invoke(t300135, NM(1961), SITE(202390), t300136, uint32_t(2)); }); });
return undefined;
}
// function 191678
Value w23244(const Call& c) { Globals& G = *now_; (void)c;   const Value e_122481 = c.fn->held_()[0]; Box* n3_122487 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t300339[] = {get(e_122481, NM(492), SITE(202607)), Value(771.0), (n3_122487->v = Value((num(n3_122487->v) + 1.0)))}; call(G.hash_268, undefined, t300339, uint32_t(3)); });
}
// way 191708
Value w23259(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_122536 = c[0]; 
Value V5_122537 = get(self, NM(296), SITE(202699)); Value h4_122538 = get(self, NM(140), SITE(202700)); Value t_122539 = get(v_122536, NM(2224), SITE(202701)); Value me_122540 = (truthy(({ const Value t300441 = get(v_122536, NM(1137), SITE(202704)); !truthy(t300441) ? t300441 : t_122539; })) ? ({ const Value t300439 = self; ({ const Value t300440[] = {get(v_122536, NM(1137), SITE(202702))}; invoke(t300439, NM(1062), SITE(202703), t300440, uint32_t(1)); }); }) : null); Value time_122541 = (truthy(me_122540) ? ({ const Value t300442[] = {me_122540, get(({ const Value t300443 = self; ({ const Value t300444[] = {get(get(v_122536, NM(1830), SITE(202705)), NM(80), SITE(202706))}; invoke(t300443, NM(1830), SITE(202707), t300444, uint32_t(1)); }); }), NM(1556), SITE(202708))}; call(G.timeFor_6646, undefined, t300442, uint32_t(2)); }) : Value(0.0)); Value c2_122542 = get(element(get(v_122536, NM(2171), SITE(202709)), 0.0), NM(2168), SITE(202710)); Value enter2_122543 = element(c2_122542, 0.0); Value best2_122544 = get(v_122536, NM(2071), SITE(202711)); Value can5_122545 = ({ const Value t300445 = c2_122542; ({ const Value t300446[] = {Value(1.0)}; invoke(t300445, NM(74), SITE(202712), t300446, uint32_t(1)); }); });
Value body3_122546 = listed({({ const Value t300447 = self; ({ const Value t300448[] = {v_122536, TX(3297)}; invoke(t300447, NM(1961), SITE(202713), t300448, uint32_t(2)); }); }), glue({TX(18673), ({ const Value t300449[] = {get(v_122536, NM(39), SITE(202714))}; call(h4_122538, undefined, t300449, uint32_t(1)); }), TX(2803)}), glue({TX(18668), ({ const Value t300450 = self; ({ const Value t300451[] = {v_122536, time_122541}; invoke(t300450, NM(16), SITE(202715), t300451, uint32_t(2)); }); }), (truthy(t_122539) ? ({ const Value t300452 = self; ({ const Value t300453[] = {get(t_122539, NM(2233), SITE(202716)), get(v_122536, NM(2235), SITE(202717))}; invoke(t300452, NM(2258), SITE(202718), t300453, uint32_t(2)); }); }) : TX(2)), (truthy(t_122539) ? glue({TX(18674), (truthy(get(v_122536, NM(2235), SITE(202719))) ? TX(18675) : TX(18676)), TX(18677), ({ const Value t300454[] = {get(t_122539, NM(87), SITE(202720))}; call(G.___6649, undefined, t300454, uint32_t(1)); }), TX(18678), ({ const Value t300455[] = {Value(G.TOW2_5699)}; call(G.___6649, undefined, t300455, uint32_t(1)); }), TX(18679), (({ Value t300458 = get(get(V5_122537, NM(103), SITE(202721)), NM(2106), SITE(202722)); less(t300458, ({ Value t300457 = get(t_122539, NM(3), SITE(202723)); add(t300457, Value(G.KEEP9_5700)); }), 0); }) ? glue({TX(18680), ({ const Value t300456[] = {Value(G.KEEP9_5700)}; call(G.___6649, undefined, t300456, uint32_t(1)); }), TX(18681)}) : TX(2)), (truthy(get(v_122536, NM(227), SITE(202724))) ? TX(18682) : TX(2)), TX(2803)}) : TX(2)), TX(2848)}), (truthy(best2_122544) ? glue({TX(18683), ({ const Value t300459[] = {element(best2_122544, 0.0)}; call(G.clock6_6651, undefined, t300459, uint32_t(1)); }), TX(18684), ({ const Value t300460[] = {({ const Value t300461[] = {element(best2_122544, 1.0)}; call(G.ours2_5729, undefined, t300461, uint32_t(1)); })}; call(h4_122538, undefined, t300460, uint32_t(1)); }), TX(16746)}) : TX(2)), (truthy(get(v_122536, NM(1305), SITE(202728))) ? glue({TX(18685), ({ const Value t300464 = ({ const Value t300462 = get(v_122536, NM(1305), SITE(202725)); ({ const Value t300463[] = {Value(function(w23260, "", 1, {h4_122538}, 2))}; invoke(t300462, NM(16), SITE(202726), t300463, uint32_t(1)); }); }); ({ const Value t300465[] = {TX(16059)}; invoke(t300464, NM(17), SITE(202727), t300465, uint32_t(1)); }); }), TX(16746)}) : TX(2)), ({ const Value t300466 = self; ({ const Value t300467[] = {get(v_122536, NM(2202), SITE(202729))}; invoke(t300466, NM(2236), SITE(202730), t300467, uint32_t(1)); }); }), (truthy(get(v_122536, NM(1137), SITE(202742))) ? glue({TX(18686), get(get(v_122536, NM(1137), SITE(202731)), NM(80), SITE(202732)), TX(18687), ({ const Value t300468[] = {({ const Value t300469[] = {get(get(v_122536, NM(1137), SITE(202733)), NM(495), SITE(202734))}; call(G.ours2_5729, undefined, t300469, uint32_t(1)); })}; call(h4_122538, undefined, t300468, uint32_t(1)); }), TX(18688), get(v_122536, NM(495), SITE(202735)), TX(18689), get(v_122536, NM(1223), SITE(202736)), TX(18690), (truthy(get(enter2_122543, NM(442), SITE(202738))) ? ({ const Value t300470[] = {get(enter2_122543, NM(442), SITE(202737))}; call(h4_122538, undefined, t300470, uint32_t(1)); }) : TX(18691)), TX(66), ({ const Value t300471 = V5_122537; ({ const Value t300472[] = {({ const Value t300473[] = {get(V5_122537, NM(103), SITE(202739)), get(v_122536, NM(1137), SITE(202740))}; call(G.asLeft_5972, undefined, t300473, uint32_t(2)); })}; invoke(t300471, NM(4456), SITE(202741), t300472, uint32_t(1)); }); }), TX(5149)}) : TX(2)), glue({TX(18668), ({ const Value t300476 = ({ const Value t300474 = can5_122545; ({ const Value t300475[] = {Value(function(w23261, "", 1, {V5_122537}, 2))}; invoke(t300474, NM(16), SITE(202743), t300475, uint32_t(1)); }); }); ({ const Value t300477[] = {TX(2)}; invoke(t300476, NM(17), SITE(202744), t300477, uint32_t(1)); }); }), TX(2848)})});
return made(SHAPE(3222), {get(v_122536, NM(107), SITE(202745)), get(v_122536, NM(1635), SITE(202746)), get(v_122536, NM(158), SITE(202747)), ({ const Value t300478 = body3_122546; ({ const Value t300479[] = {TX(2)}; invoke(t300478, NM(17), SITE(202748), t300479, uint32_t(1)); }); }), ({ const Value t300480 = V5_122537; ({ const Value t300481[] = {enter2_122543, (truthy(get(enter2_122543, NM(442), SITE(202749))) ? TX(2) : TX(18692))}; invoke(t300480, NM(2176), SITE(202750), t300481, uint32_t(2)); }); })});
}
// none 192363
Value w23379(const Call& c) { (void)c;     Value q2_122967 = c[0]; 
return made(SHAPE(3242), {Value(7.6), Value(0.5), listed({Value(150.0), Value(146.0), Value(144.0)}), listed({listed({Value(3.7), Value(1.6), Value(2.6), Value(2.1), listed({Value(255.0), Value(228.0), Value(176.0)}), Value(0.62)}), listed({Value(3.7), Value(0.1), Value(2.4), Value(0.6), listed({Value(255.0), Value(228.0), Value(176.0)}), Value(0.4)})}), Value(6.5), listed({listed({Value(0.8), TX(4709), Value((-12.0)), Value(0.7)}), listed({Value(4.2), TX(4713), Value((-14.0)), Value(0.4)})}), Value(function(w23380, "back", 3, {}, 2)), Value(function(w23382, "live", 2, {}, 2)), Value(function(w23383, "over", 1, {}, 2))});
}
// function 192964
Value w23486(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_123168 = c[0]; Value n3_123169 = c[1]; 
return made(SHAPE(3225), {get(p_123168, NM(495), SITE(204215)), element(get(get(get(self, NM(695), SITE(204216)), NM(219), SITE(204217)), NM(984), SITE(204218)), n3_123169), ({ const Value t302326 = get(p_123168, NM(80), SITE(204219)); truthy(t302326) ? t302326 : TX(2); })});
}
// box 192990
Value w23498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_123195 = c[0]; Value t302388 = c[1]; if (t302388.undef()) t302388 = get(g_123195, NM(2168), SITE(204274)); Value rows6_123196 = t302388; 
if (equal(get(g_123195, NM(83), SITE(204275)), TX(3223))) {
return ({ const Value t302389 = self; ({ const Value t302390[] = {g_123195}; invoke(t302389, NM(1679), SITE(204276), t302390, uint32_t(1)); }); });
}
return glue({TX(18940), (truthy(get(g_123195, NM(1451), SITE(204277))) ? TX(18941) : TX(2)), TX(5097), (truthy(get(g_123195, NM(107), SITE(204279))) ? glue({TX(18942), ({ const Value t302391[] = {get(g_123195, NM(107), SITE(204278))}; call(G.h3_6722, undefined, t302391, uint32_t(1)); }), TX(18943)}) : TX(2)), (truthy(get(g_123195, NM(39), SITE(204281))) ? glue({TX(2861), ({ const Value t302392[] = {get(g_123195, NM(39), SITE(204280))}; call(G.h3_6722, undefined, t302392, uint32_t(1)); }), TX(2803)}) : TX(2)), ({ const Value t302395 = ({ const Value t302393 = rows6_123196; ({ const Value t302394[] = {Value(function(w23499, "", 1, {self}, 2))}; invoke(t302393, NM(16), SITE(204282), t302394, uint32_t(1)); }); }); ({ const Value t302396[] = {TX(2)}; invoke(t302395, NM(17), SITE(204283), t302396, uint32_t(1)); }); }), TX(2848)});
}
// function 193096
Value w23551(const Call& c) { (void)c;   const Value main_123283 = c.fn->held_()[0]; const Value home2_123286 = c.fn->held_()[1];  Value c2_123307 = c[0]; 
return Value((!equal(c2_123307, main_123283) && !equal(c2_123307, home2_123286)));
}
// rivalData 193708
Value w23679(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6763, NM(2551), SITE(205452));
}
// handTo 194274
Value w23717(const Call& c) { Globals& G = *now_; (void)c;     Value to2_123618 = c[0]; Value e_123619 = c[1]; 
(void)(G.passing_6834 = true);
(void)({ const Value t304014 = to2_123618; ({ const Value t304015[] = {({ const Value t304016[] = {TX(5108), made(SHAPE(3275), {get(e_123619, NM(2564), SITE(205836)), get(e_123619, NM(2559), SITE(205837)), get(e_123619, NM(2560), SITE(205838)), get(e_123619, NM(2676), SITE(205839)), Value(true)})}; construct(global(NM(2680), SITE(205840)), t304016, uint32_t(2)); })}; invoke(t304014, NM(2608), SITE(205841), t304015, uint32_t(1)); }); });
(void)(G.passing_6834 = false);
return undefined;
}
// function 195392
Value w23930(const Call& c) { (void)c;     Value o_123880 = c[0]; 
return ({ const Value t305150 = get(o_123880, NM(2090), SITE(206911)); ({ const Value t305151[] = {Value(2.0)}; invoke(t305150, NM(437), SITE(206912), t305151, uint32_t(1)); }); });
}
// padRow 195417
Value w23949(const Call& c) { Globals& G = *now_; (void)c;     Value side8_123909 = c[0]; 
return ({ const Value t305259 = ({ const Value t305257 = element(G.PLACES6_5590, side8_123909); ({ const Value t305258[] = {Value(function(w23950, "", 1, {}, 2))}; invoke(t305257, NM(16), SITE(207005), t305258, uint32_t(1)); }); }); ({ const Value t305260[] = {TX(2)}; invoke(t305259, NM(17), SITE(207006), t305260, uint32_t(1)); }); });
}
// function 195419
Value w23951(const Call& c) { (void)c;     Value q2_123913 = c[0]; 
return (truthy(({ const Value t305276 = q2_123913; ({ const Value t305277[] = {TX(5198)}; invoke(t305276, NM(201), SITE(207013), t305277, uint32_t(1)); }); })) ? TX(19570) : (truthy(({ const Value t305274 = q2_123913; ({ const Value t305275[] = {TX(19561)}; invoke(t305274, NM(201), SITE(207012), t305275, uint32_t(1)); }); })) ? q2_123913 : element(({ const Value t305272 = q2_123913; ({ const Value t305273[] = {regex(TX(19571), "")}; invoke(t305272, NM(20), SITE(207011), t305273, uint32_t(1)); }); }), 0.0)));
}
// away2 195981
Value w24050(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S43_6763, NM(603), SITE(207606)), TX(637)) || equal(get(G.S43_6763, NM(603), SITE(207607)), TX(5100))));
}
// gauges 196096
Value w24057(const Call& c) { Globals& G = *now_; (void)c;      
return G.S43_6763;
}
// endHeat 196192
Value w24078(const Call& c) { (void)c;      
return f6884();
}
// pedal 196677
Value w24175(const Call& c) { Globals& G = *now_; (void)c;     Value n3_124161 = c[0]; Value v_124162 = c[1]; 
return ({ const Value t306548 = (equal(n3_124161, TX(5115)) ? G.setGas_6831 : (equal(n3_124161, TX(5217)) ? G.setBrake_6832 : (equal(n3_124161, TX(3006)) ? Value(function(w24176, "", 1, {}, 2)) : G.pull_6885))); ({ const Value t306549[] = {v_124162}; call(t306548, undefined, t306549, uint32_t(1)); }); });
}
// function 196701
Value w24187(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.downDown_6936, undefined, nullptr, uint32_t(0));
}
void endOf57() {}
extern const Place PLACES57[] = {{(const void*)f8, "clocks.js:206 ringed"},
{(const void*)f64, "loads.js:32 strap"},
{(const void*)w67, "loads.js:39 uv"},
{(const void*)f109, "traffic.js:150 big"},
{(const void*)f198, "bones.js:61 drawBody"},
{(const void*)w226, "carpipes.js:24 function"},
{(const void*)w251, "carart.js:1378 function"},
{(const void*)f254, "carart.js:1380 edge7"},
{(const void*)w327, "carart.js:1561 function"},
{(const void*)f329, "carart.js:1572 body3"},
{(const void*)f331, "carart.js:1576 laced"},
{(const void*)w467, "mould.js:37 arc"},
{(const void*)w496, "germanykit.js:26 tube"},
{(const void*)f594, "alpsview.js:112 ride"},
{(const void*)f644, "germanyland.js:141 heartIn"},
{(const void*)w704, "road.js:136 fuel"},
{(const void*)w705, "road.js:140 function"},
{(const void*)f852, "roadcars.js:72 kindOf4"},
{(const void*)f906, "massif.js:21 massif"},
{(const void*)f929, "blobs.js:10 outline2"},
{(const void*)w974, "figure.js:206 bottle"},
{(const void*)f1073, "fauna.js:180 lower2"},
{(const void*)f1089, "fauna.js:196 limbs"},
{(const void*)f1143, "wildkin.js:132 q2"},
{(const void*)w1144, "wildkin.js:132 g"},
{(const void*)f1193, "stationroom.js:84 rows6"},
{(const void*)g1355, "stationlocal.js:65 function"}, {(const void*)w1355, "stationlocal.js:65 function"},
{(const void*)w1618, "stationwild.js:55 function"},
{(const void*)g1628, "stationwild.js:56 function"}, {(const void*)w1628, "stationwild.js:56 function"},
{(const void*)w1659, "stationwild.js:64 function"},
{(const void*)w1706, "stationrest.js:58 function"},
{(const void*)g1744, "stationrest.js:74 function"}, {(const void*)w1744, "stationrest.js:74 function"},
{(const void*)g1758, "stationmoonrest.js:17 function"}, {(const void*)w1758, "stationmoonrest.js:17 function"},
{(const void*)w1786, "stationmoonrest.js:40 function"},
{(const void*)g1808, "stationplays.js:34 visit"}, {(const void*)w1808, "stationplays.js:34 visit"},
{(const void*)f1990, "clouds.js:232 stand9"},
{(const void*)f2062, "crops.js:36 farCrop"},
{(const void*)w2145, "roadpaint.js:50 function"},
{(const void*)w2168, "roadpaint.js:70 function"},
{(const void*)f2247, "lightview.js:8 mistOf"},
{(const void*)w2281, "roadview.js:301 function"},
{(const void*)f2384, "roadview.js:537 grow3"}, {(const void*)w2384, "roadview.js:537 grow3"},
{(const void*)w2390, "roadview.js:556 function"},
{(const void*)w2492, "roadview.js:750 function"},
{(const void*)f2566, "roadview.js:893 at19"},
{(const void*)w2621, "roadview.js:308 function"},
{(const void*)f2712, "roadview.js:949 key7"},
{(const void*)w2727, "alpsvillage.js:34 function"},
{(const void*)w2777, "nevadaview.js:110 function"},
{(const void*)w2793, "nevadaview.js:132 function"},
{(const void*)f2859, "nevadaland.js:106 hotel"},
{(const void*)f2894, "nevadaland.js:167 stucco"},
{(const void*)w3009, "africaview.js:97 function"},
{(const void*)w3081, "asiaview.js:104 function"},
{(const void*)w3217, "africaplaces.js:45 function"},
{(const void*)f3223, "africaplaces.js:56 barerows"},
{(const void*)f3233, "africaplaces.js:89 coralhouse"}, {(const void*)w3233, "africaplaces.js:89 coralhouse"},
{(const void*)f3282, "floridaview.js:116 at19"},
{(const void*)f3324, "floridaplaces.js:62 ok2"},
{(const void*)f3522, "mooncity.js:143 t"},
{(const void*)f3535, "mooncity.js:175 water4"},
{(const void*)f3618, "moonsky.js:30 picture2"},
{(const void*)f3666, "moonlockview.js:107 r4"},
{(const void*)f3771, "japankit.js:170 wood5"},
{(const void*)f3813, "japantokyo.js:77 half6"},
{(const void*)w3836, "japantokyo.js:135 function"},
{(const void*)w3855, "japantokyo.js:161 function"},
{(const void*)f3899, "japantokyo.js:222 dome2"},
{(const void*)f3914, "japantokyo.js:237 either3"},
{(const void*)w3937, "japantowns.js:40 function"},
{(const void*)f3944, "japansights.js:37 signal"},
{(const void*)w4031, "coarse.js:24 function"},
{(const void*)w4063, "coarse.js:91 function"},
{(const void*)w4169, "earth.js:90 function"},
{(const void*)w4197, "earth.js:133 function"},
{(const void*)w4202, "gorge.js:13 function"},
{(const void*)w4221, "gorge.js:59 function"},
{(const void*)f4435, "fans.js:50 y"},
{(const void*)f4438, "fans.js:63 sheet2"},
{(const void*)f4495, "mend.js:14 on14"},
{(const void*)f4499, "mend.js:17 lines7"},
{(const void*)w4582, "form3.js:40 function"},
{(const void*)f4657, "form3.js:119 z"}, {(const void*)w4657, "form3.js:119 z"},
{(const void*)w4789, "loose.js:35 function"},
{(const void*)f4854, "meet.js:19 box11"},
{(const void*)f4886, "meet.js:126 chute"}, {(const void*)w4886, "meet.js:126 chute"},
{(const void*)f4946, "tokyo.js:35 quad2"},
{(const void*)f4953, "tokyo.js:41 O2"},
{(const void*)f4964, "cliffs.js:13 v"},
{(const void*)f4980, "wetland.js:10 has10"},
{(const void*)w5054, "solid.js:9 function"},
{(const void*)w5070, "solid.js:21 at"},
{(const void*)f5116, "solid.js:65 W9"}, {(const void*)w5116, "solid.js:65 W9"},
{(const void*)w5132, "solid.js:71 function"},
{(const void*)w5152, "solid.js:80 f3"},
{(const void*)w5172, "solid.js:82 function"},
{(const void*)f5268, "out.js:76 o"},
{(const void*)w5380, "crash.js:141 bag"},
{(const void*)w5457, "radio.js:22 function"},
{(const void*)w5461, "radio.js:24 function"},
{(const void*)w5466, "stage.js:14 function"},
{(const void*)w5520, "board.js:140 function"},
{(const void*)f5558, "builder.js:64 amends"},
{(const void*)w5639, "builder.js:54 function"},
{(const void*)w5697, "story.js:550 function"},
{(const void*)w5702, "story.js:588 short"},
{(const void*)w5800, "career.js:362 function"},
{(const void*)w5834, "career.js:426 function"},
{(const void*)w5836, "career.js:428 function"},
{(const void*)f5938, "career.js:869 endWeek"},
{(const void*)w6026, "shopyard.js:29 function"},
{(const void*)w6173, "shopollie.js:70 function"},
{(const void*)w6322, "shophome.js:70 function"},
{(const void*)w6349, "shopshed.js:26 function"},
{(const void*)f6399, "shopshed.js:182 seizes"}, {(const void*)w6399, "shopshed.js:182 seizes"},
{(const void*)w6453, "shopshed.js:240 fx"},
{(const void*)w6455, "shopshed.js:247 at"},
{(const void*)w6477, "shopshed.js:263 function"},
{(const void*)w6511, "shopshed.js:296 function"},
{(const void*)w6515, "shopshed.js:296 function"},
{(const void*)w6708, "shopdeal.js:114 function"},
{(const void*)w6803, "careerfield.js:15 function"},
{(const void*)f6888, "main.js:589 keepHeat"},
{(const void*)w7051, "draw.js:227 glare"},
{(const void*)f7154, "dials2.js:10 kmOf"},
{(const void*)w7188, "dials2.js:72 live"},
{(const void*)w7202, "dials2.js:116 back"},
{(const void*)w7234, "dials2.js:208 function"},
{(const void*)w7274, "dials2.js:316 live"},
{(const void*)f7290, "dials2.js:348 T6"},
{(const void*)w7338, "dials2.js:461 live"},
{(const void*)w7427, "dials.js:144 over"},
{(const void*)w7515, "dials.js:339 wing"},
{(const void*)w7599, "dials.js:446 function"},
{(const void*)f7655, "dials.js:600 fits3"},
{(const void*)w7685, "clocks.js:40 TEMPS"},
{(const void*)w7694, "clocks.js:63 on"},
{(const void*)w7796, "report.js:6 now"},
{(const void*)w7817, "report.js:20 function"},
{(const void*)w7967, "paint.js:85 function"},
{(const void*)w7973, "paint.js:96 keeps"},
{(const void*)w8030, "threewheel.js:15 both"},
{(const void*)w8078, "traffic.js:15 sec"},
{(const void*)w8491, "eight.js:363 function"},
{(const void*)w8536, "carlines.js:71 closePath"},
{(const void*)w8653, "carart.js:1474 function"},
{(const void*)w8657, "carart.js:1482 function"},
{(const void*)w8666, "carart.js:1494 rubyOf"},
{(const void*)w8704, "young.js:12 function"},
{(const void*)w8781, "young.js:614 dash"},
{(const void*)w8808, "bikes.js:30 fins"},
{(const void*)f8912, "icons.js:3 t"},
{(const void*)w8951, "icons.js:293 bonnet"},
{(const void*)w8963, "icons.js:401 front"},
{(const void*)w8966, "icons.js:440 draw"},
{(const void*)w9024, "cars3.js:199 bonnet"},
{(const void*)w9162, "hoods.js:60 draw"},
{(const void*)w9177, "hoods.js:81 draw"},
{(const void*)w9204, "hoods.js:110 draw"},
{(const void*)w9210, "room.js:9 mix5"},
{(const void*)w9268, "young.js:27 door"},
{(const void*)w9334, "cars2.js:3 crank5"},
{(const void*)w9378, "peoples.js:21 ea"},
{(const void*)w9395, "tunnelwall.js:15 kitOf3"},
{(const void*)w9418, "form.js:38 moveTo"},
{(const void*)w9454, "townside.js:29 function"},
{(const void*)w9644, "germanchurches.js:11 function"},
{(const void*)w9718, "germanydom.js:101 day"},
{(const void*)f9825, "germanystation.js:96 at19"},
{(const void*)w10056, "germanyland.js:26 fruit"},
{(const void*)w10095, "germanyland.js:71 share"},
{(const void*)w10152, "germanylittles.js:5 cyc"},
{(const void*)w10237, "europe.js:50 species"},
{(const void*)w10296, "roadfine.js:46 sort"},
{(const void*)w10445, "roadclose.js:16 tail"},
{(const void*)w10468, "roadclose.js:80 do"},
{(const void*)w10649, "traffic.js:21 push"},
{(const void*)w10683, "traffic.js:92 zips"},
{(const void*)w10684, "traffic.js:94 function"},
{(const void*)w10820, "roadage.js:132 drip2"},
{(const void*)w10883, "figure.js:30 yawn"},
{(const void*)w11118, "roadyard.js:35 box8"},
{(const void*)w11194, "stationkinds.js:51 passhotel"},
{(const void*)w11556, "stationlife.js:148 all"},
{(const void*)w11770, "shopwrecks.js:1 net"},
{(const void*)w11850, "cloudpaint.js:24 function"},
{(const void*)w11859, "cloudpaint.js:84 calm"},
{(const void*)w11893, "cloudpaint.js:188 mam"},
{(const void*)w11981, "weather.js:132 low9"},
{(const void*)w12010, "wild.js:14 when"},
{(const void*)w12064, "wild.js:103 r4"},
{(const void*)f12086, "wild.js:145 wide4"},
{(const void*)w12126, "weatherview.js:89 function"},
{(const void*)w12186, "shopthings.js:44 wheel4"},
{(const void*)w12306, "shopwrecks.js:102 sack"},
{(const void*)w12308, "shopwrecks.js:107 plan"},
{(const void*)w12419, "light.js:147 lampAt"},
{(const void*)f12453, "roadview.js:55 L5"},
{(const void*)w12461, "roadview.js:77 brink"},
{(const void*)w12463, "roadview.js:83 shore"},
{(const void*)w12507, "roadview.js:159 function"},
{(const void*)w12522, "roadview.js:188 dodges"},
{(const void*)f12593, "alpsvillage.js:5 mat5"}, {(const void*)w12593, "alpsvillage.js:5 mat5"},
{(const void*)w12677, "alpsland.js:37 has"},
{(const void*)w12781, "alps.js:4 day3"},
{(const void*)w12814, "nevadaview.js:7 P24"},
{(const void*)w12926, "nevadaview.js:268 skull"},
{(const void*)w12964, "nevadaview.js:303 wagons"},
{(const void*)w12991, "nevadaland.js:8 function"},
{(const void*)w13135, "nevadasights.js:29 function"},
{(const void*)w13282, "nevadalittles.js:26 car2"},
{(const void*)w13352, "nevadalittles.js:123 sheepdrive"},
{(const void*)w13371, "nevadalittles.js:139 parachutes"},
{(const void*)w13409, "nevadalittles.js:190 blowntire"},
{(const void*)w13558, "africahouses.js:6 day10"},
{(const void*)w13576, "africalittles.js:15 shirtOf"},
{(const void*)w13724, "africaview.js:48 church"},
{(const void*)w13868, "africamarket.js:58 function"},
{(const void*)w13879, "asiaview.js:9 function"},
{(const void*)f13926, "asiaview.js:59 put7"},
{(const void*)w14038, "asiaview.js:372 planters"},
{(const void*)w14051, "asiaview.js:393 fallen"},
{(const void*)w14124, "asiaplaces.js:177 fumaroles"},
{(const void*)w14165, "asiaplaces.js:219 cyclos"},
{(const void*)w14221, "africaplaces.js:122 tasting"},
{(const void*)w14237, "africaplaces.js:140 hotsprings"},
{(const void*)w14282, "africaplaces.js:188 function"},
{(const void*)w14303, "africaplaces.js:217 carpets"},
{(const void*)w14346, "africa.js:47 snow"},
{(const void*)w14455, "asiabazaar.js:80 function"},
{(const void*)w14465, "asia.js:9 flat7"},
{(const void*)w14478, "asia.js:33 kh"},
{(const void*)w14499, "asia.js:94 species"},
{(const void*)w14505, "asia.js:150 function"},
{(const void*)w14507, "asia.js:151 function"},
{(const void*)w14555, "floridaview.js:136 pier"},
{(const void*)w14588, "floridaview.js:178 shrimpers"},
{(const void*)w14646, "floridaview.js:247 cabrio"},
{(const void*)w14764, "floridaplaces.js:170 stonefort"},
{(const void*)w14820, "floridaplaces.js:226 trailerpark"},
{(const void*)w14886, "floridaplaces.js:300 S16"},
{(const void*)w14947, "florida.js:53 species"},
{(const void*)w14996, "moonlock.js:28 fresh2"},
{(const void*)w15032, "moonstamp.js:12 on"},
{(const void*)w15071, "moonstamp.js:73 furnace"},
{(const void*)w15086, "moontown.js:13 function"},
{(const void*)w15107, "moontown.js:46 campus"},
{(const void*)w15184, "mooncity.js:14 remember"},
{(const void*)w15189, "mooncity.js:15 ground"},
{(const void*)w15232, "mooncity.js:134 dusty"},
{(const void*)w15261, "moonlockview.js:10 tone"},
{(const void*)w15278, "moonlockview.js:28 mural"},
{(const void*)w15435, "dreamview.js:160 luggage"},
{(const void*)w15477, "japankit.js:16 susuki"},
{(const void*)w15487, "japankit.js:20 function"},
{(const void*)w15585, "japantokyo.js:153 function"},
{(const void*)w15677, "japanplaces.js:55 function"},
{(const void*)w15724, "japanroad.js:12 band5"},
{(const void*)w15864, "japancars.js:36 function"},
{(const void*)w15912, "japan.js:32 function"},
{(const void*)w16043, "earth.js:8 mixc7"},
{(const void*)w16063, "earth.js:112 lerp32"},
{(const void*)f16188, "rails.js:62 r4"}, {(const void*)w16188, "rails.js:62 r4"},
{(const void*)w16332, "sites.js:152 hall"},
{(const void*)w16378, "sites.js:254 function"},
{(const void*)w16536, "moon.js:89 function"},
{(const void*)f16623, "moon.js:155 at19"}, {(const void*)w16623, "moon.js:155 at19"},
{(const void*)w16634, "moon.js:157 function"},
{(const void*)w16659, "moon.js:161 function"},
{(const void*)w16681, "moon.js:170 isle"},
{(const void*)w16691, "moon.js:182 free"},
{(const void*)w16794, "meet.js:1 arena"},
{(const void*)w16895, "scene.js:25 stalls2"},
{(const void*)w16918, "scene.js:57 function"},
{(const void*)w16986, "scene.js:186 cuts"},
{(const void*)w17059, "scene.js:236 function"},
{(const void*)w17190, "scene.js:381 function"},
{(const void*)w17204, "scene.js:404 at19"},
{(const void*)w17205, "scene.js:408 stand"},
{(const void*)w17254, "sky.js:8 soft7"},
{(const void*)w17273, "sky.js:65 function"},
{(const void*)w17286, "pen.js:14 mixc13"},
{(const void*)w17306, "pen.js:37 function"},
{(const void*)w17403, "maker.js:6 mesh"},
{(const void*)f17503, "moonview.js:23 face7"},
{(const void*)w17556, "yard.js:31 ours"},
{(const void*)w17583, "marks.js:6 share8"},
{(const void*)w17604, "others.js:48 function"},
{(const void*)w17652, "hall.js:7 after"},
{(const void*)w17685, "view.js:31 wire"},
{(const void*)w17769, "view.js:177 street_"},
{(const void*)f17822, "cab.js:75 lay5"},
{(const void*)w17884, "heat.js:8 constructor"},
{(const void*)w17967, "scene.js:290 place"},
{(const void*)w17983, "scene.js:358 leaves"},
{(const void*)w18030, "scene.js:576 fold"},
{(const void*)w18075, "crash.js:14 clear"},
{(const void*)w18346, "link.js:22 ready"},
{(const void*)w18371, "wheel.js:26 fit"},
{(const void*)w18386, "pace.js:21 acrossOf"},
{(const void*)w18574, "crowd.js:251 hush"},
{(const void*)w18576, "crowd.js:256 function"},
{(const void*)w18733, "surroundlife.js:136 function"},
{(const void*)w18826, "surroundlife.js:211 function"},
{(const void*)w18902, "surround.js:103 function"},
{(const void*)w18953, "surround.js:160 function"},
{(const void*)w18958, "surround.js:161 function"},
{(const void*)w18982, "surround.js:177 clear"},
{(const void*)w19095, "station.js:99 function"},
{(const void*)w19148, "station.js:199 hall"},
{(const void*)w19203, "announcer.js:25 options"},
{(const void*)w19234, "announcer.js:64 function"},
{(const void*)w19252, "announcer.js:79 function"},
{(const void*)w19359, "stage.js:122 function"},
{(const void*)f19366, "stage.js:143 tube8"},
{(const void*)w19404, "venue.js:49 inner"},
{(const void*)w19513, "board.js:11 LEN"},
{(const void*)w19653, "offroad.js:10 fresh"},
{(const void*)w19718, "tour.js:82 steer"},
{(const void*)w19743, "tour.js:157 hard"},
{(const void*)w19934, "pad.js:56 function"},
{(const void*)w19955, "rumble.js:16 lasting"},
{(const void*)w20047, "story.js:24 moved"},
{(const void*)w20148, "story.js:222 log"},
{(const void*)w20204, "story.js:308 none"},
{(const void*)w20208, "story.js:318 ask"},
{(const void*)w20266, "story.js:418 set"},
{(const void*)w20367, "career.js:83 by2"},
{(const void*)w20386, "career.js:172 low6"},
{(const void*)w20463, "career.js:317 dealer"},
{(const void*)w20496, "career.js:409 function"},
{(const void*)w20640, "career.js:571 function"},
{(const void*)w20642, "career.js:573 dyno"},
{(const void*)w20799, "career.js:974 function"},
{(const void*)w20801, "career.js:974 function"},
{(const void*)w20878, "career.js:1031 function"},
{(const void*)w21040, "shoprudy.js:65 function"},
{(const void*)w21393, "shopdrive.js:26 light4"},
{(const void*)w21435, "shophome.js:12 has9"},
{(const void*)w21755, "shoplife.js:23 function"},
{(const void*)w21780, "shoplife.js:31 function"},
{(const void*)w21809, "shoplife.js:38 function"},
{(const void*)w21858, "shoplife.js:57 function"},
{(const void*)w21862, "shoplife.js:61 function"},
{(const void*)w21946, "shop.js:25 speak"},
{(const void*)w21977, "shop.js:57 function"},
{(const void*)w22081, "shopview.js:43 swap"},
{(const void*)w22127, "shopdeal.js:60 see2"},
{(const void*)w22147, "shopbig.js:4 on12"},
{(const void*)w22188, "shopfilm.js:37 hold"},
{(const void*)w22257, "firstplaces.js:94 function"},
{(const void*)f22371, "firstevening.js:145 hand7"},
{(const void*)w22433, "tin.js:16 function"},
{(const void*)w22543, "weekcard.js:31 steam3"},
{(const void*)w22648, "weekcard.js:131 function"},
{(const void*)w22651, "weekcard.js:134 oil"},
{(const void*)w22682, "weekcard.js:151 function"},
{(const void*)w22701, "weekcard.js:170 function"},
{(const void*)f22793, "storyart.js:37 at19"},
{(const void*)w22828, "storyart.js:70 chalk"},
{(const void*)w22850, "storyart.js:91 function"},
{(const void*)w22920, "storyart.js:122 over"},
{(const void*)w23055, "storyart.js:191 live"},
{(const void*)w23146, "storyart.js:222 function"},
{(const void*)w23215, "storyview.js:49 scene"},
{(const void*)w23244, "roadpages.js:27 function"},
{(const void*)w23259, "roadpages.js:40 way"},
{(const void*)w23379, "roadcards.js:104 none"},
{(const void*)w23486, "careerview.js:152 function"},
{(const void*)w23498, "careerview.js:168 box"},
{(const void*)w23551, "careerview.js:216 function"},
{(const void*)w23679, "main.js:114 rivalData"},
{(const void*)w23717, "main.js:237 handTo"},
{(const void*)w23930, "main.js:430 function"},
{(const void*)w23949, "main.js:440 padRow"},
{(const void*)w23951, "main.js:440 function"},
{(const void*)w24050, "main.js:528 away2"},
{(const void*)w24057, "main.js:543 gauges"},
{(const void*)w24078, "main.js:556 endHeat"},
{(const void*)w24175, "main.js:637 pedal"},
{(const void*)w24187, "main.js:638 function"},
{(const void*)endOf57, nullptr}};
extern const size_t PLACED57 = sizeof PLACES57 / sizeof(Place);
