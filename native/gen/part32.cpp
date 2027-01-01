#include "game.hpp"
// function 9264
Value w27(const Call& c) { Globals& G = *now_; (void)c;   const Value x_8753 = c.fn->held_()[0]; Box* nx_8760 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_8754 = c.fn->held_()[2]; Box* ny_8761 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value t2_8764 = c[0]; 
return ({ const Value t413[] = {t2_8764, Value((num(x_8753) - (num(nx_8760->v) * 0.02))), Value((num(y_8754) - (num(ny_8761->v) * 0.02)))}; call(G.inside_277, undefined, t413, uint32_t(3)); });
}
// function 9342
Value w33(const Call& c) { (void)c;   const Value o_8840 = c.fn->held_()[0]; const double w_8838 = num(c.fn->held_()[1]);  Value p_8841 = c[0]; 
return listed({({ Value t473 = element(p_8841, 0.0); add(t473, Value((((truthy(o_8840) ? 1.0 : (-1.0)) * w_8838) * 2.2))); }), element(p_8841, 1.0)});
}
// paintLoad 10774
Value w65(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_9079 = c[0]; Value c2_9080 = c[1]; const Value t758 = listOf(c[2]); Value x02_9081 = element(t758, 0.0); Value y02_9082 = element(t758, 1.0); Value size2_9083 = element(t758, 2.0); Value P15_9084 = c[3]; 
double k_9085 = (num(size2_9083) / 340.0);
for (Keys t759(element(G.PICS_409, kind3_9079)); t759.next();) { Value n3_9086 = t759.now();
{
const Value t760 = listOf(element(element(G.AT_403, kind3_9079), n3_9086)); Value x_9087 = element(t760, 0.0); Value y_9088 = element(t760, 1.0); Value w_9089 = element(t760, 2.0); Value h4_9090 = element(t760, 3.0); Value s2_9091 = element(t760, 4.0); double a2_9092 = (k_9085 * num(s2_9091)); double m3_9093 = (2.0 / a2_9092);
(void)({ const Value t761 = c2_9080; invoke(t761, NM(35), SITE(387), nullptr, uint32_t(0)); });
(void)({ const Value t762 = c2_9080; ({ const Value t763[] = {Value(a2_9092), Value(0.0), Value(0.0), Value((-a2_9092)), add(add(x02_9081, Value((num(x_9087) * k_9085))), Value(4.0)), add(add(y02_9082, Value((num(add(y_9088, Value((num(h4_9090) * num(s2_9091))))) * k_9085))), Value(4.0))}; invoke(t762, NM(118), SITE(388), t763, uint32_t(6)); }); });
(void)({ const Value t764 = c2_9080; invoke(t764, NM(119), SITE(389), nullptr, uint32_t(0)); });
(void)({ const Value t765 = c2_9080; ({ const Value t766[] = {Value((-m3_9093)), Value((-m3_9093)), add(w_9089, Value((2.0 * m3_9093))), add(h4_9090, Value((2.0 * m3_9093)))}; invoke(t765, NM(120), SITE(390), t766, uint32_t(4)); }); });
(void)({ const Value t767 = c2_9080; invoke(t767, NM(121), SITE(391), nullptr, uint32_t(0)); });
(void)({ const Value t768 = element(G.PICS_409, kind3_9079); const Value t769 = element(t768, n3_9086); ({ const Value t770[] = {P15_9084, w_9089, h4_9090}; call(t769, t768, t770, uint32_t(3)); }); });
(void)({ const Value t771 = c2_9080; invoke(t771, NM(40), SITE(392), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 18555
Value w155(const Call& c) { (void)c;     Value f3_9611 = c[0]; 
return ({ const Value t2132 = get(f3_9611, NM(210), SITE(968)); ({ const Value t2133[] = {Value(function(w156, "", 1, {f3_9611}, 2))}; invoke(t2132, NM(16), SITE(969), t2133, uint32_t(1)); }); });
}
// paint2 38224
Value f412(bool rect_11496) { Globals& G = *now_; 
Value f3_11497 = get(G.c_1055, NM(27), SITE(3848));
if (!equal(Value(kindOf(f3_11497)), TX(523))) {
return undefined;
}
double w_11498 = ({ Value t6210 = G.x1_1058; (num(t6210) - num(G.x0_1056)); }); double h4_11499 = ({ Value t6211 = G.y1_1059; (num(t6211) - num(G.y0_1057)); }); double W9_11500 = (w_11498 * std::fabs(num(G.kx_1063))); double H7_11501 = (h4_11499 * std::fabs(num(G.ky_1064)));
if ((((((less(Value(W9_11500), get(G.S9_1060, NM(62), SITE(3849)), 1) && !G.up_1082) || (W9_11500 < 4.0)) || (H7_11501 < 6.0)) || !truthy(({ const Value t6212[] = {f3_11497}; call(G.solid_1081, undefined, t6212, uint32_t(1)); }))) || !equal(get(G.c_1055, NM(517), SITE(3850)), TX(524)))) {
return undefined;
}
double a2_11502 = ((Jmin(1.0, ((H7_11501 - 6.0) / 10.0)) * Jmin(1.0, ((W9_11500 - 4.0) / 6.0))) * num(({ const Value t6213[] = {Value(W9_11500)}; call(G.less_1083, undefined, t6213, uint32_t(1)); })));
if ((a2_11502 < 0.05)) {
return undefined;
}
(G.n_1062 = Value((num(G.n_1062) + 1.0)));
double mx_11503 = (num(({ Value t6214 = G.x0_1056; add(t6214, G.x1_1058); })) / 2.0); double my_11504 = (num(({ Value t6215 = G.y0_1057; add(t6215, G.y1_1059); })) / 2.0); Value sx_11505 = (G.up_1082 ? Value(0.0) : (less(G.kx_1063, Value(0.0), 0) ? Value((-num(get(G.S9_1060, NM(7), SITE(3851))))) : get(G.S9_1060, NM(7), SITE(3852)))); double sy_11506 = ({ double t6216 = (less(G.ky_1064, Value(0.0), 0) ? 1.0 : (-1.0)); (t6216 * num((G.up_1082 ? Value(1.0) : get(G.S9_1060, NM(8), SITE(3853))))); }); double r4_11507 = (((std::fabs(num(sx_11505)) * w_11498) + (std::fabs(sy_11506) * h4_11499)) / 2.0); Value g_11508 = ({ const Value t6217 = get(G.P_1053, NM(301), SITE(3854)); ({ const Value t6218[] = {G.c_1055, Value((mx_11503 + (num(sx_11505) * r4_11507))), Value((my_11504 + (sy_11506 * r4_11507))), Value((mx_11503 - (num(sx_11505) * r4_11507))), Value((my_11504 - (sy_11506 * r4_11507)))}; invoke(t6217, NM(516), SITE(3855), t6218, uint32_t(5)); }); });
(void)({ const Value t6219 = g_11508; ({ const Value t6220[] = {Value(0.0), get(G.S9_1060, NM(518), SITE(3856))}; invoke(t6219, NM(45), SITE(3857), t6220, uint32_t(2)); }); });
(void)({ const Value t6221 = g_11508; ({ const Value t6222[] = {Value(0.38), get(G.S9_1060, NM(519), SITE(3858))}; invoke(t6221, NM(45), SITE(3859), t6222, uint32_t(2)); }); });
(void)({ const Value t6223 = g_11508; ({ const Value t6224[] = {Value(0.5), get(G.S9_1060, NM(520), SITE(3860))}; invoke(t6223, NM(45), SITE(3861), t6224, uint32_t(2)); }); });
(void)({ const Value t6225 = g_11508; ({ const Value t6226[] = {Value(1.0), get(G.S9_1060, NM(521), SITE(3862))}; invoke(t6225, NM(45), SITE(3863), t6226, uint32_t(2)); }); });
Value A3_11509 = get(G.c_1055, NM(30), SITE(3864));
(void)({ Value t6228 = G.c_1055; ({ const double t6227 = (num(A3_11509) * a2_11502); set(t6228, NM(30), Value(t6227), SITE(3865)); t6227; }); });
(void)({ const Value t6229 = g_11508; set(G.c_1055, NM(27), t6229, SITE(3866)); t6229; });
if (rect_11496) {
(void)({ const Value t6230 = get(G.P_1053, NM(46), SITE(3867)); ({ const Value t6231[] = {G.c_1055, G.x0_1056, G.y0_1057, Value(w_11498), Value(h4_11499)}; invoke(t6230, NM(516), SITE(3868), t6231, uint32_t(5)); }); });
} else {
(void)({ const Value t6232 = get(G.P_1053, NM(204), SITE(3869)); ({ const Value t6233[] = {G.c_1055}; invoke(t6232, NM(516), SITE(3870), t6233, uint32_t(1)); }); });
}
(void)({ const Value t6234 = f3_11497; set(G.c_1055, NM(27), t6234, SITE(3871)); t6234; });
(void)({ const Value t6235 = A3_11509; set(G.c_1055, NM(30), t6235, SITE(3872)); t6235; });
return undefined;
}
// function 39554
Value w473(const Call& c) { (void)c; Value self = c.self;  Box* cur_11750 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* subs_11749 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* M7_11748 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x_11859 = c[0]; Value y_11860 = c[1]; Value r4_11861 = c[2]; Value s2_11862 = c[3]; Value t_11863 = c[4]; Value a2_11864 = c[5]; Value b_11865 = c[6]; Value q2_11866 = c[7]; 
double d_11867 = (num(b_11865) - num(a2_11864));
if (truthy(({ const Value t6698 = q2_11866; !truthy(t6698) ? t6698 : Value((d_11867 > 0.0)); }))) {
(void)(d_11867 = (d_11867 - (2.0 * M_PI)));
}
if ((!truthy(q2_11866) && (d_11867 < 0.0))) {
(void)(d_11867 = (d_11867 + (2.0 * M_PI)));
}
if ((std::fabs(d_11867) > (2.0 * M_PI))) {
(void)(d_11867 = (2.0 * M_PI));
}
double N8_11868 = Jmax(3.0, std::ceil((std::fabs(d_11867) / 0.5))); double ct_11869 = std::cos(num(t_11863)); double st6_11870 = std::sin(num(t_11863));
if (!truthy(cur_11750->v)) {
(void)({ const Value t6699 = subs_11749->v; ({ const Value t6700[] = {(cur_11750->v = Value(array()))}; invoke(t6699, NM(2), SITE(4190), t6700, uint32_t(1)); }); });
}
{ double i_11871 = 0.0;
for (; (i_11871 <= N8_11868); (i_11871 = (i_11871 + 1.0))) {
{
Value e_11872 = add(a2_11864, Value((({ double t6702 = d_11867; (t6702 * i_11871); }) / N8_11868))); double u_11873 = (num(r4_11861) * std::cos(num(e_11872))); double v_11874 = (num(s2_11862) * std::sin(num(e_11872)));
(void)({ double t6703 = (num(add(x_11859, Value((u_11873 * ct_11869)))) - (v_11874 * st6_11870)); f454(self, Value(t6703), add(add(y_11860, Value((u_11873 * st6_11870))), Value((v_11874 * ct_11869))), Value(1.0), cur_11750, subs_11749, M7_11748); });
}
} }
if ((less(r4_11861, Value(0.0), 1) && (std::fabs(d_11867) > 6.2))) {
(void)({ const double t6704 = 1.0; set(cur_11750->v, NM(349), Value(t6704), SITE(4191)); t6704; });
}
return undefined;
}
// function 40354
Value w531(const Call& c) { Globals& G = *now_; (void)c;   const Value wide4_12397 = c.fn->held_()[0]; const Value b_12333 = c.fn->held_()[1]; const Value c2_12334 = c.fn->held_()[2]; const Value PX_12338 = c.fn->held_()[3]; const Value PY_12339 = c.fn->held_()[4]; const Value H7_12355 = c.fn->held_()[5];  Value p_12398 = c[0]; Value i_12399 = c[1]; 
double e_12400 = (num(wide4_12397) * (0.7 + (0.5 * num(({ const Value t7703[] = {get(b_12333, NM(495), SITE(4849)), Value(3121.0), Value((num(element(p_12398, 4.0)) / 40.0))}; call(G.noise_269, undefined, t7703, uint32_t(3)); }))))); double q2_12401 = (num(element(p_12398, 6.0)) * (1.0 + (e_12400 * 1.6)));
(void)({ const Value t7704 = c2_12334; const Value t7705 = element(t7704, (truthy(i_12399) ? TX(257) : TX(258))); ({ const Value t7706[] = {({ const Value t7707[] = {element(p_12398, 4.0), Value(q2_12401)}; call(PX_12338, undefined, t7707, uint32_t(2)); }), ({ const Value t7708[] = {add(H7_12355, Value(0.3)), Value(q2_12401)}; call(PY_12339, undefined, t7708, uint32_t(2)); })}; call(t7705, t7704, t7706, uint32_t(2)); }); });
return undefined;
}
// function 40929
Value w546(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_12497 = c.fn->held_()[0];  Value p_12531 = c[0]; Value e_12532 = c[1]; 
return ({ const Value t7924 = c2_12497; const Value t7925 = element(t7924, (truthy(e_12532) ? TX(257) : TX(258))); ({ const Value t7926[] = {({ const Value t7927[] = {element(p_12531, 0.0), element(p_12531, 3.0), Value(0.62)}; call(G.mix3_265, undefined, t7927, uint32_t(3)); }), ({ const Value t7928[] = {element(p_12531, 1.0), element(p_12531, 4.0), Value(0.62)}; call(G.mix3_265, undefined, t7928, uint32_t(3)); })}; call(t7925, t7924, t7926, uint32_t(2)); }); });
}
// function 46512
Value w638(const Call& c) { (void)c;   const double a2_13270 = num(c.fn->held_()[0]); const double g0_13220 = num(c.fn->held_()[1]); Box* f3_13269 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double f0_13221 = num(c.fn->held_()[3]);  Value e_13271 = c[0]; 
return listed({listed({Value(((a2_13270 + 0.1) + (num(e_13271) * 0.457))), Value(((g0_13220 + ((num(f3_13269->v) - 1.0) * f0_13221)) + 0.2))}), listed({Value(((a2_13270 + 0.1) + (num(e_13271) * 0.457))), Value(((g0_13220 + ((num(f3_13269->v) - 1.0) * f0_13221)) + 1.15))})});
}
// levelOf2 48578
Value f755(Value c2_13894, Box* REG_13436, Box* seed2_13433) { Globals& G = *now_; 
Value R6_13895 = element(REG_13436->v, get(c2_13894, NM(199), SITE(6724)));
return (truthy(({ const Value t10774 = ({ const Value t10773 = get(R6_13895, NM(699), SITE(6729)); truthy(t10773) ? t10773 : get(R6_13895, NM(701), SITE(6730)); }); truthy(t10774) ? t10774 : get(R6_13895, NM(90), SITE(6731)); })) ? get(R6_13895, NM(702), SITE(6725)) : Value(({ Value t10772 = get(R6_13895, NM(702), SITE(6726)); (num(t10772) * num(({ const Value t10770[] = {Value(0.8), Value(1.25), ({ const Value t10771[] = {seed2_13433->v, Value(31.0), get(c2_13894, NM(632), SITE(6727)), get(c2_13894, NM(495), SITE(6728))}; call(G.hash_268, undefined, t10771, uint32_t(4)); })}; call(G.mix3_265, undefined, t10770, uint32_t(3)); }))); })));
}
// end0 49017
Value f788(Value c2_13967, Box* land2_13435, Box* REG_13436, Box* seed2_13433) { Globals& G = *now_; 
return ({ const Value t10872 = c2_13967; Value t10871 = get(t10872, NM(762), SITE(6803)); if (!truthy(t10871)) { t10871 = ({ const Value t10873[] = {land2_13435->v, element(REG_13436->v, get(c2_13967, NM(199), SITE(6805))), f787(c2_13967, REG_13436, seed2_13433)}; call(G.usual_307, undefined, t10873, uint32_t(3)); }); set(t10872, NM(762), t10871, SITE(6804)); } t10871; });
}
// follow 49570
Value f840(Value g_14292, double want_14293, Value dt_14294, double most2_14295) { Globals& G = *now_; if (missing(most2_14295)) most2_14295 = (72.0 * G.D2_1521); 
double A3_14296 = (most2_14295 * 7.0);
(void)({ const Value t11314 = g_14292; Value t11313 = get(t11314, NM(278), SITE(7170)); if (!truthy(t11313)) { t11313 = Value(0.0); set(t11314, NM(278), t11313, SITE(7171)); } t11313; });
{ double left_14297 = Jmin(num(dt_14294), 0.1);
for (; (left_14297 > 1e-9); ) {
{
double h4_14298 = Jmin(left_14297, (1.0 / 120.0));
(void)(left_14297 = (left_14297 - h4_14298));
double e_14299 = (want_14293 - num(get(g_14292, NM(374), SITE(7172)))); double u_14300 = (num(({ const Value t11316[] = {Value((8.0 * e_14299)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t11316, uint32_t(3)); })) * Jmin(Jmin(most2_14295, std::sqrt((A3_14296 * std::fabs(e_14299)))), (((9.0 * std::fabs(e_14299)) / Jmax(std::fabs((8.0 * e_14299)), 0.000001)) * Jmax(1.0, std::fabs((8.0 * e_14299))))));
(void)({ const Value t11317 = g_14292; const Value t11319 = get(t11317, NM(278), SITE(7173)); const Value t11320 = add(t11319, ({ const Value t11321[] = {Value((u_14300 - num(get(g_14292, NM(278), SITE(7174))))), Value(((-A3_14296) * h4_14298)), Value((A3_14296 * h4_14298))}; call(G.clamp4_264, undefined, t11321, uint32_t(3)); })); set(t11317, NM(278), t11320, SITE(7175)); t11320; });
(void)({ const Value t11322 = g_14292; const Value t11324 = get(t11322, NM(374), SITE(7176)); const Value t11325 = add(t11324, Value((num(get(g_14292, NM(278), SITE(7177))) * h4_14298))); set(t11322, NM(374), t11325, SITE(7178)); t11325; });
}
} }
return undefined;
}
// function 49827
Value w848(const Call& c) { (void)c;     Value a2_14391 = c[0]; Value b_14392 = c[1]; 
return Value(({ Value t11598 = get(a2_14391, NM(493), SITE(7346)); (num(t11598) - num(get(b_14392, NM(493), SITE(7347)))); }));
}
// patch2 55813
Value w918(const Call& c) { Globals& G = *now_; (void)c;     const Value t13029 = c[0]; needObject(t13029); Value Z7_15033 = get(t13029, NM(867), SITE(8518)); Value e_15034 = get(t13029, NM(549), SITE(8519)); Value f3_15035 = get(t13029, NM(116), SITE(8520)); Value dir_15036 = get(t13029, NM(370), SITE(8521)); Value hi_15037 = get(t13029, NM(320), SITE(8522)); Value reach9_15038 = get(t13029, NM(214), SITE(8523)); Value gap3_15039 = get(t13029, NM(359), SITE(8524)); Value edges2_15040 = get(t13029, NM(868), SITE(8525)); Value rough_15041 = get(t13029, NM(92), SITE(8526)); Value steps3_15042 = get(t13029, NM(869), SITE(8527)); Value warm16_15043 = get(t13029, NM(766), SITE(8528)); Value gain2_15044 = get(t13029, NM(870), SITE(8529)); 
double near15_15045 = Jmin(10.0, (num(Z7_15033) - 8.0)); Value key7_15046 = ({ const Value t13032 = ({ const Value t13030 = listed({Value((num(Z7_15033) * 2.0)), Value((num(e_15034) * 10.0)), Value((num(f3_15035) / 8.0)), dir_15036, Value((num(hi_15037) * 5.0)), reach9_15038, Value((num(gap3_15039) * 4.0)), Value((num(element(edges2_15040, 0.0)) * 2.0)), Value((num(element(edges2_15040, 1.0)) * 2.0)), Value((num(rough_15041) * 10.0)), steps3_15042, Value((num(warm16_15043) * 10.0)), Value((num(gain2_15044) * 5.0))}); ({ const Value t13031[] = {get(global(NM(14), SITE(8530)), NM(15), SITE(8531))}; invoke(t13030, NM(16), SITE(8532), t13031, uint32_t(1)); }); }); invoke(t13032, NM(17), SITE(8533), nullptr, uint32_t(0)); });
Value q2_15047 = ({ const Value t13033 = G.have_1781; ({ const Value t13034[] = {key7_15046}; invoke(t13033, NM(75), SITE(8534), t13034, uint32_t(1)); }); });
if (truthy(q2_15047)) {
{
(void)({ const Value t13035 = G.have_1781; ({ const Value t13036[] = {key7_15046}; invoke(t13035, NM(115), SITE(8535), t13036, uint32_t(1)); }); });
(void)({ const Value t13037 = G.have_1781; ({ const Value t13038[] = {key7_15046, q2_15047}; invoke(t13037, NM(76), SITE(8536), t13038, uint32_t(2)); }); });
return q2_15047;
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
double y02_15049 = f919(G.FAR3_1779, e_15034, f3_15035, Z7_15033); double y12_15050 = f919((-near15_15045), e_15034, f3_15035, Z7_15033); double x12_15051 = ({ double t13039 = (num(reach9_15038) * num(f3_15035)); (t13039 / (num(Z7_15033) - 3.0)); }); Value cv_15052 = ({ const Value t13040 = global(NM(5), SITE(8537)); ({ const Value t13041[] = {TX(19)}; invoke(t13040, NM(41), SITE(8538), t13041, uint32_t(1)); }); });
(void)({ const double t13042 = G.NX_1777; set(cv_15052, NM(29), Value(t13042), SITE(8539)); t13042; });
(void)({ const double t13043 = G.NY_1778; set(cv_15052, NM(42), Value(t13043), SITE(8540)); t13043; });
Value x_15053 = ({ const Value t13044 = cv_15052; ({ const Value t13045[] = {TX(20)}; invoke(t13044, NM(43), SITE(8541), t13045, uint32_t(1)); }); }); Value im_15054 = ({ Value t13047; t13047 = ({ const Value t13048 = x_15053; const Value t13049 = get(t13048, NM(871), SITE(8542)); if (t13049.none()) goto L13046; ({ const Value t13050[] = {Value(G.NX_1777), Value(G.NY_1778)}; call(t13049, t13048, t13050, uint32_t(2)); }); }); L13046: t13047; });
if (!truthy(({ Value t13052; t13052 = ({ const Value t13053 = im_15054; if (t13053.none()) goto L13051; get(t13053, NM(235), SITE(8543)); }); L13051: t13052; }))) {
return null;
}
Value D11_15055 = get(im_15054, NM(235), SITE(8544)); Value tint4_15056 = listed({Value(1.0), Value(0.82), Value(0.52)});
{ double j_15060 = 0.0;
for (; ({ double t13055 = j_15060; (t13055 < G.NY_1778); }); (j_15060 = (j_15060 + 1.0))) {
{
double y_15061 = (y02_15049 + ({ double t13056 = ((y12_15050 - y02_15049) * j_15060); (t13056 / (G.NY_1778 - 1.0)); })); double z_15062 = (1.0 / ({ double t13057 = (1.0 / num(Z7_15033)); (t13057 + (y_15061 / (num(e_15034) * num(f3_15035)))); })); double u_15063 = (z_15062 - num(Z7_15033)); double side8_15064 = ({ Value t13060 = ({ const Value t13058[] = {Value((G.FAR3_1779 - u_15063)), Value(0.0), Value(6.0)}; call(G.ease_267, undefined, t13058, uint32_t(3)); }); (num(t13060) * num(({ const Value t13059[] = {Value((u_15063 + near15_15045)), Value(0.0), Value(2.5)}; call(G.ease_267, undefined, t13059, uint32_t(3)); }))); }); double off3_15065 = ({ double t13061 = (num(element(edges2_15040, 0.0)) - u_15063); Jmax(t13061, (u_15063 - num(element(edges2_15040, 1.0)))); }); double k_15066 = (side8_15064 * (1.0 - ({ double t13063 = (1.0 - num(rough_15041)); (t13063 * num(({ const Value t13062[] = {Value(off3_15065), Value((-0.3)), Value(0.8)}; call(G.ease_267, undefined, t13062, uint32_t(3)); }))); })));
{ double i_15067 = 0.0;
for (; ({ double t13065 = i_15067; (t13065 < G.NX_1777); }); (i_15067 = (i_15067 + 1.0))) {
{
double s2_15068 = ({ double t13066 = i_15067; (t13066 / (G.NX_1777 - 1.0)); }); double X_15069 = ((x12_15051 * s2_15068) * s2_15068); double a2_15070 = ((X_15069 * z_15062) / num(f3_15035)); double b_15071 = ((-u_15063) * num(dir_15036)); double E2_15072 = ({ double t13072 = ({ double t13068 = (num(gain2_15044) * k_15066); (t13068 * (1.0 - num(({ const Value t13067[] = {Value(s2_15068), Value(0.9), Value(1.0)}; call(G.ease_267, undefined, t13067, uint32_t(3)); })))); }); (t13072 * ({ double t13071 = ({ double t13069 = (1.0 - (0.3 * num(hi_15037))); (t13069 * f916(a2_15070, b_15071, (-0.66), gap3_15039)); }); (t13071 + ({ double t13070 = (0.8 * num(hi_15037)); (t13070 * f917(a2_15070, b_15071, (-0.66), gap3_15039)); })); })); }); double o_15073 = (({ double t13074 = ({ double t13073 = j_15060; (t13073 * G.NX_1777); }); (t13074 + i_15067); }) * 4.0);
{ double n3_15074 = 0.0;
for (; (n3_15074 < 3.0); (n3_15074 = (n3_15074 + 1.0))) {
{
double G22_15075 = (1.0 + (E2_15072 * Jpow(num(element(tint4_15056, n3_15074)), ((E2_15072 > 1.0) ? 1.0 : E2_15072))));
(void)({ double t13077 = (o_15073 + n3_15074); ({ const double t13076 = (truthy(steps3_15042) ? (255.0 * (Jpow(G22_15075, (1.0 / num(steps3_15042))) - 1.0)) : (255.0 * (1.0 - (1.0 / G22_15075)))); put(D11_15055, Value(t13077), Value(t13076)); t13076; }); });
}
} }
(void)({ const double t13078 = 255.0; put(D11_15055, Value((o_15073 + 3.0)), Value(t13078)); t13078; });
}
} }
}
} }
(void)({ const Value t13079 = x_15053; ({ const Value t13080[] = {im_15054, Value(0.0), Value(0.0)}; invoke(t13079, NM(243), SITE(8545), t13080, uint32_t(3)); }); });
Value wide4_15057 = ({ const Value t13081 = global(NM(5), SITE(8546)); ({ const Value t13082[] = {TX(19)}; invoke(t13081, NM(41), SITE(8547), t13082, uint32_t(1)); }); });
(void)({ const double t13083 = 320.0; set(wide4_15057, NM(29), Value(t13083), SITE(8548)); t13083; });
(void)({ const double t13084 = G.NY_1778; set(wide4_15057, NM(42), Value(t13084), SITE(8549)); t13084; });
Value w_15058 = ({ const Value t13085 = wide4_15057; ({ const Value t13086[] = {TX(20)}; invoke(t13085, NM(43), SITE(8550), t13086, uint32_t(1)); }); });
{ double i_15076 = 0.0;
for (; (i_15076 < 320.0); (i_15076 = (i_15076 + 1.0))) {
{
double s2_15077 = ({ double t13088 = std::sqrt(((i_15076 + 0.5) / 320.0)); (t13088 * (G.NX_1777 - 1.0)); });
(void)({ const Value t13089 = w_15058; ({ const Value t13090[] = {cv_15052, ({ const Value t13091[] = {Value(s2_15077), Value(0.0), Value((G.NX_1777 - 1.0))}; call(G.clamp4_264, undefined, t13091, uint32_t(3)); }), Value(0.0), Value(1.0), Value(G.NY_1778), Value(i_15076), Value(0.0), Value(1.0), Value(G.NY_1778)}; invoke(t13089, NM(47), SITE(8551), t13090, uint32_t(9)); }); });
}
} }
(void)(q2_15047 = made(SHAPE(157), {wide4_15057, Value(0.0), Value(x12_15051), Value(y02_15049), Value(y12_15050)}));
(void)({ const Value t13092 = G.have_1781; ({ const Value t13093[] = {key7_15046, q2_15047}; invoke(t13092, NM(76), SITE(8552), t13093, uint32_t(2)); }); });
if (({ Value t13094 = get(G.have_1781, NM(111), SITE(8553)); less(t13094, Value(G.KEEP2_1780), 1); })) {
(void)({ const Value t13095 = G.have_1781; ({ const Value t13096[] = {get(({ const Value t13098 = ({ const Value t13097 = G.have_1781; invoke(t13097, NM(112), SITE(8554), nullptr, uint32_t(0)); }); invoke(t13098, NM(113), SITE(8555), nullptr, uint32_t(0)); }), NM(114), SITE(8556))}; invoke(t13095, NM(115), SITE(8557), t13096, uint32_t(1)); }); });
}
return q2_15047;
}
// bucket 57412
Value w990(const Call& c) { (void)c;   const Value area6_15333 = c.fn->held_()[0]; const Value x_15338 = c.fn->held_()[1]; const Value y_15339 = c.fn->held_()[2]; const Value tint4_15330 = c.fn->held_()[3]; const Value o_15336 = c.fn->held_()[4]; const Value line10_15331 = c.fn->held_()[5]; const Value c2_15327 = c.fn->held_()[6]; const Value w_15328 = c.fn->held_()[7];   
(void)({ const Value t13990[] = {listed({listed({Value((num(x_15338) - 0.13)), Value((num(y_15339) - 0.1))}), listed({add(x_15338, Value(0.15)), Value((num(y_15339) - 0.1))}), listed({add(x_15338, Value(0.11)), Value((num(y_15339) - 0.38))}), listed({Value((num(x_15338) - 0.09)), Value((num(y_15339) - 0.38))})}), ({ const Value t13991[] = {({ const Value t13992 = get(o_15336, NM(512), SITE(9117)); truthy(t13992) ? t13992 : TX(823); })}; call(tint4_15330, undefined, t13991, uint32_t(1)); })}; call(area6_15333, undefined, t13990, uint32_t(2)); });
(void)f964(listed({listed({Value((num(x_15338) - 0.13)), Value((num(y_15339) - 0.1))}), listed({x_15338, add(y_15339, Value(0.02))}), listed({add(x_15338, Value(0.15)), Value((num(y_15339) - 0.1))})}), 0.012, undefined, line10_15331, c2_15327, w_15328);
return undefined;
}
// torch 57531
Value w1022(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value c2_15327 = c.fn->held_()[3]; const Value area6_15333 = c.fn->held_()[4]; const Value line10_15331 = c.fn->held_()[5]; const Value w_15328 = c.fn->held_()[6];   
(void)({ Value t14116 = listed({listed({x_15338, y_15339}), listed({add(x_15338, Value(0.13)), add(y_15339, Value(0.01))})}); f964(t14116, 0.045, ({ const Value t14115[] = {TX(857)}; call(tint4_15330, undefined, t14115, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
(void)({ const Value t14117 = c2_15327; invoke(t14117, NM(35), SITE(9136), nullptr, uint32_t(0)); });
(void)({ const double t14118 = 0.13; set(c2_15327, NM(30), Value(t14118), SITE(9137)); t14118; });
(void)({ const Value t14119[] = {listed({listed({add(x_15338, Value(0.14)), add(y_15339, Value(0.03))}), listed({add(x_15338, Value(1.6)), add(y_15339, Value(0.3))}), listed({add(x_15338, Value(1.6)), Value((num(y_15339) - 0.5))}), listed({add(x_15338, Value(0.14)), Value((num(y_15339) - 0.02))})}), ({ const Value t14120[] = {TX(858)}; call(tint4_15330, undefined, t14120, uint32_t(1)); }), Value(false)}; call(area6_15333, undefined, t14119, uint32_t(3)); });
(void)({ const Value t14121 = c2_15327; invoke(t14121, NM(40), SITE(9138), nullptr, uint32_t(0)); });
return undefined;
}
// cuffs 57542
Value w1025(const Call& c) { (void)c;   const Value disc2_15334 = c.fn->held_()[0]; const Value x_15338 = c.fn->held_()[1]; const Value y_15339 = c.fn->held_()[2]; const Value tint4_15330 = c.fn->held_()[3];   
(void)({ const Value t14126[] = {add(x_15338, Value(0.05)), y_15339, Value(0.04), ({ const Value t14127[] = {TX(852)}; call(tint4_15330, undefined, t14127, uint32_t(1)); })}; call(disc2_15334, undefined, t14126, uint32_t(4)); });
return undefined;
}
// sack 57639
Value w1053(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_15327 = c.fn->held_()[0]; const Value S44_15335 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value w_15328 = c.fn->held_()[3]; const Value line10_15331 = c.fn->held_()[4];   
(void)({ const Value t14270 = c2_15327; invoke(t14270, NM(119), SITE(9146), nullptr, uint32_t(0)); });
(void)({ const Value t14271 = c2_15327; ({ const Value t14272[] = {Value((num(element(S44_15335, 0.0)) - 0.2)), add(element(S44_15335, 1.0), Value(0.16)), Value(0.19), Value(0.3), Value(0.5), Value(0.0), Value(G.TAU16_1841)}; invoke(t14271, NM(324), SITE(9147), t14272, uint32_t(7)); }); });
(void)({ const Value t14274 = ({ const Value t14273[] = {TX(889)}; call(tint4_15330, undefined, t14273, uint32_t(1)); }); set(c2_15327, NM(27), t14274, SITE(9148)); t14274; });
(void)({ const Value t14275 = c2_15327; invoke(t14275, NM(204), SITE(9149), nullptr, uint32_t(0)); });
if (less(w_15328, Value(0.11), 0)) {
{
(void)({ const Value t14276 = line10_15331; set(c2_15327, NM(289), t14276, SITE(9150)); t14276; });
(void)({ const double t14277 = (0.8 * num(w_15328)); set(c2_15327, NM(290), Value(t14277), SITE(9151)); t14277; });
(void)({ const Value t14278 = c2_15327; invoke(t14278, NM(291), SITE(9152), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 58681
Value w1097(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_15425 = c.fn->held_()[0]; const bool near15_15435 = truthy(c.fn->held_()[1]); const double px3_15429 = num(c.fn->held_()[2]); const bool blink2_15452 = truthy(c.fn->held_()[3]); Box* c2_15419 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value ink2_15446 = c.fn->held_()[5]; const Value hcol_15445 = c.fn->held_()[6]; const Value pat_15443 = c.fn->held_()[7]; const Value face7_15493 = c.fn->held_()[8]; const bool fine2_15434 = truthy(c.fn->held_()[9]); const Value al_15457 = c.fn->held_()[10]; const Value line10_15438 = c.fn->held_()[11]; const double lw_15437 = num(c.fn->held_()[12]); const double hs_15484 = num(c.fn->held_()[13]); const Value id_15431 = c.fn->held_()[14]; const Value o_15424 = c.fn->held_()[15]; const Value pale2_15447 = c.fn->held_()[16]; const Value other2_15444 = c.fn->held_()[17]; const Value base11_15442 = c.fn->held_()[18]; const Value chew_15453 = c.fn->held_()[19]; const bool young2_15430 = truthy(c.fn->held_()[20]); const Value suit2_15439 = c.fn->held_()[21]; const Value T6_15432 = c.fn->held_()[22]; const Value itch_15451 = c.fn->held_()[23]; const Value eat_15458 = c.fn->held_()[24]; const Value name_15420 = c.fn->held_()[25]; const Value given3_15441 = c.fn->held_()[26]; const double m3_15428 = num(c.fn->held_()[27]); const bool close3_15436 = truthy(c.fn->held_()[28]); const double flick22_15455 = num(c.fn->held_()[29]); const double flick3_15454 = num(c.fn->held_()[30]); const Value ha_15487 = c.fn->held_()[31]; const bool step5_15433 = truthy(c.fn->held_()[32]); const double ph_15459 = num(c.fn->held_()[33]);   
Value iris_15732 = (truthy(get(q2_15425, NM(1024), SITE(9834))) ? TX(958) : (truthy(({ const Value t15405 = ({ const Value t15403 = ({ const Value t15402 = get(q2_15425, NM(1012), SITE(9829)); !truthy(t15402) ? t15402 : Value(!truthy(get(q2_15425, NM(387), SITE(9830)))); }); !truthy(t15403) ? t15403 : Value(!truthy(get(q2_15425, NM(1013), SITE(9831)))); }); truthy(t15405) ? t15405 : ({ const Value t15404 = get(q2_15425, NM(506), SITE(9832)); !truthy(t15404) ? t15404 : Value(!truthy(get(q2_15425, NM(1013), SITE(9833)))); }); })) ? TX(959) : TX(960))); Value eyeAt_15733 = Value(function(w1098, "eyeAt", 3, {Value(near15_15435), Value(px3_15429), Value(blink2_15452), Value(reinterpret_cast<uint64_t>(c2_15419), 0), ink2_15446, hcol_15445, iris_15732, q2_15425}, 2)); bool wmark_15734 = (((((equal(pat_15443, TX(906)) || equal(pat_15443, TX(961))) || equal(pat_15443, TX(913))) || equal(pat_15443, TX(962))) || equal(pat_15443, TX(963))) || equal(pat_15443, TX(201))); Value white2_15735 = (wmark_15734 ? (less(element(({ const Value t15406[] = {hcol_15445}; call(G.rgb6_1876, undefined, t15406, uint32_t(1)); }), 0.0), Value(190.0), 1) ? Value(0.0) : TX(964)) : Value(0.0));
if (truthy(face7_15493)) {
{
const Value t15407 = listOf(get(q2_15425, NM(169), SITE(9835))); Value a2_15739 = element(t15407, 0.0); Value b_15740 = element(t15407, 1.0); Value l_15741 = element(t15407, 2.0); Value dy_15742 = element(get(q2_15425, NM(287), SITE(9836)), 1.0);
(void)f1069(true, q2_15425, young2_15430, o_15424, near15_15435, m3_15428, c2_15419, close3_15436, face7_15493, id_15431);
(void)f1069(false, q2_15425, young2_15430, o_15424, near15_15435, m3_15428, c2_15419, close3_15436, face7_15493, id_15431);
Value E2_15743 = get(q2_15425, NM(144), SITE(9837));
for (Walk t15408(listed({Value((-1.0)), Value(1.0)})); t15408.next();) { Value sg_15746 = t15408.now();
{
bool flap_15747 = (equal(element(E2_15743, 5.0), TX(923)) || equal(element(E2_15743, 5.0), TX(924))); bool up6_15748 = (equal(element(E2_15743, 5.0), TX(925)) || equal(element(E2_15743, 5.0), TX(225)));
(void)f1068(listed({Value(((num(sg_15746) * num(a2_15739)) * (up6_15748 ? 0.62 : 0.9))), Value((up6_15748 ? 0.13 : 0.075)), Value((num(element(E2_15743, 2.0)) * (up6_15748 ? 0.95 : 0.92))), element(E2_15743, 3.0), Value((up6_15748 ? 1.25 : (flap_15747 ? (-1.15) : (truthy(get(q2_15425, NM(1005), SITE(9838))) ? 1.25 : (0.12 + (less(element(E2_15743, 2.0), Value(0.24), 1) ? 0.7 : 0.0)))))), element(E2_15743, 5.0)}), false, sg_15746, undefined, hcol_15445, flick22_15455, flick3_15454, face7_15493, ha_15487, step5_15433, ph_15459, eat_15458, c2_15419, near15_15435, al_15457, line10_15438, lw_15437, hs_15484);
}
}
(void)({ const Value t15409 = c2_15419->v; invoke(t15409, NM(119), SITE(9839), nullptr, uint32_t(0)); });
(void)({ const Value t15410 = c2_15419->v; ({ const Value t15411[] = {Value(0.0), Value(0.15)}; invoke(t15410, NM(326), SITE(9840), t15411, uint32_t(2)); }); });
(void)({ const Value t15412 = c2_15419->v; ({ const Value t15413[] = {Value((num(a2_15739) * 1.05)), Value(0.16), Value((num(a2_15739) * 1.25)), Value(0.04), Value((num(a2_15739) * 0.95)), Value((-0.06))}; invoke(t15412, NM(338), SITE(9841), t15413, uint32_t(6)); }); });
(void)({ const Value t15414 = c2_15419->v; ({ const Value t15415[] = {Value((num(a2_15739) * 0.75)), Value(((-num(l_15741)) * 0.4)), Value((num(b_15740) * 1.25)), Value(((-num(l_15741)) * 0.5)), Value((num(b_15740) * 1.15)), Value(((-num(l_15741)) * 0.68))}; invoke(t15414, NM(338), SITE(9842), t15415, uint32_t(6)); }); });
(void)({ const Value t15416 = c2_15419->v; ({ const Value t15417[] = {Value((num(b_15740) * 1.05)), Value(((-num(l_15741)) * 0.86)), Value((num(b_15740) * 0.5)), Value(((-num(l_15741)) * 0.88)), Value(0.0), Value(((-num(l_15741)) * 0.88))}; invoke(t15416, NM(338), SITE(9843), t15417, uint32_t(6)); }); });
(void)({ const Value t15418 = c2_15419->v; ({ const Value t15419[] = {Value(((-num(b_15740)) * 0.5)), Value(((-num(l_15741)) * 0.88)), Value(((-num(b_15740)) * 1.05)), Value(((-num(l_15741)) * 0.86)), Value(((-num(b_15740)) * 1.15)), Value(((-num(l_15741)) * 0.68))}; invoke(t15418, NM(338), SITE(9844), t15419, uint32_t(6)); }); });
(void)({ const Value t15420 = c2_15419->v; ({ const Value t15421[] = {Value(((-num(b_15740)) * 1.25)), Value(((-num(l_15741)) * 0.5)), Value(((-num(a2_15739)) * 0.75)), Value(((-num(l_15741)) * 0.4)), Value(((-num(a2_15739)) * 0.95)), Value((-0.06))}; invoke(t15420, NM(338), SITE(9845), t15421, uint32_t(6)); }); });
(void)({ const Value t15422 = c2_15419->v; ({ const Value t15423[] = {Value(((-num(a2_15739)) * 1.25)), Value(0.04), Value(((-num(a2_15739)) * 1.05)), Value(0.16), Value(0.0), Value(0.15)}; invoke(t15422, NM(338), SITE(9846), t15423, uint32_t(6)); }); });
(void)({ const Value t15424 = c2_15419->v; invoke(t15424, NM(277), SITE(9847), nullptr, uint32_t(0)); });
if (fine2_15434) {
{
(void)({ Value t15426 = c2_15419->v; ({ const double t15425 = (num(al_15457) * 0.72); set(t15426, NM(30), Value(t15425), SITE(9848)); t15425; }); });
(void)({ const Value t15427 = line10_15438; set(c2_15419->v, NM(289), t15427, SITE(9849)); t15427; });
(void)({ const double t15428 = ((lw_15437 * 2.0) / hs_15484); set(c2_15419->v, NM(290), Value(t15428), SITE(9850)); t15428; });
(void)({ const Value t15429 = c2_15419->v; invoke(t15429, NM(291), SITE(9851), nullptr, uint32_t(0)); });
(void)({ const Value t15430 = al_15457; set(c2_15419->v, NM(30), t15430, SITE(9852)); t15430; });
}
}
(void)({ const Value t15431 = hcol_15445; set(c2_15419->v, NM(27), t15431, SITE(9853)); t15431; });
(void)({ const Value t15432 = c2_15419->v; invoke(t15432, NM(204), SITE(9854), nullptr, uint32_t(0)); });
(void)({ const Value t15433 = c2_15419->v; invoke(t15433, NM(35), SITE(9855), nullptr, uint32_t(0)); });
(void)({ const Value t15434 = c2_15419->v; invoke(t15434, NM(121), SITE(9856), nullptr, uint32_t(0)); });
if (truthy(({ const Value t15437 = ({ const Value t15436 = get(q2_15425, NM(1025), SITE(9857)); !truthy(t15436) ? t15436 : Value(less(({ const Value t15435[] = {id_15431, Value(45.0)}; call(G.hash_268, undefined, t15435, uint32_t(2)); }), Value(0.6), 0)); }); truthy(t15437) ? t15437 : white2_15735; }))) {
{
(void)({ const Value t15438 = c2_15419->v; invoke(t15438, NM(119), SITE(9858), nullptr, uint32_t(0)); });
(void)({ const Value t15439 = c2_15419->v; ({ const Value t15440[] = {Value((-0.02)), Value(0.16)}; invoke(t15439, NM(326), SITE(9859), t15440, uint32_t(2)); }); });
(void)({ const Value t15441 = c2_15419->v; ({ const Value t15442[] = {Value(0.02), Value(0.16)}; invoke(t15441, NM(276), SITE(9860), t15442, uint32_t(2)); }); });
(void)({ const Value t15443 = c2_15419->v; ({ const Value t15444[] = {Value((num(b_15740) * 0.5)), Value(((-num(l_15741)) * 0.8))}; invoke(t15443, NM(276), SITE(9861), t15444, uint32_t(2)); }); });
(void)({ const Value t15445 = c2_15419->v; ({ const Value t15446[] = {Value(((-num(b_15740)) * 0.5)), Value(((-num(l_15741)) * 0.8))}; invoke(t15445, NM(276), SITE(9862), t15446, uint32_t(2)); }); });
(void)({ const Value t15447 = c2_15419->v; invoke(t15447, NM(277), SITE(9863), nullptr, uint32_t(0)); });
(void)({ Value t15452 = c2_15419->v; ({ const Value t15451 = (truthy(({ const Value t15450 = white2_15735; !truthy(t15450) ? t15450 : get(o_15424, NM(168), SITE(9865)); })) ? ({ const Value t15448 = o_15424; ({ const Value t15449[] = {white2_15735}; invoke(t15448, NM(168), SITE(9864), t15449, uint32_t(1)); }); }) : pale2_15447); set(t15452, NM(27), t15451, SITE(9866)); t15451; }); });
(void)({ const Value t15453 = c2_15419->v; invoke(t15453, NM(204), SITE(9867), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15454 = get(q2_15425, NM(1013), SITE(9868)); truthy(t15454) ? t15454 : get(q2_15425, NM(36), SITE(9869)); }))) {
{
(void)({ const Value t15455 = c2_15419->v; invoke(t15455, NM(119), SITE(9870), nullptr, uint32_t(0)); });
(void)({ const Value t15456 = c2_15419->v; ({ const Value t15457[] = {Value(0.0), Value(((-num(l_15741)) * 0.74)), Value((num(b_15740) * 1.3)), Value((num(l_15741) * 0.2)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15456, NM(324), SITE(9871), t15457, uint32_t(7)); }); });
(void)({ Value t15461 = c2_15419->v; ({ const Value t15460 = (truthy(get(q2_15425, NM(36), SITE(9872))) ? pale2_15447 : (equal(pat_15443, TX(906)) ? ({ const Value t15458[] = {pale2_15447, TX(927), Value(0.5)}; call(G.blend3_1878, undefined, t15458, uint32_t(3)); }) : ({ const Value t15459[] = {hcol_15445, TX(941), Value(0.55)}; call(G.blend3_1878, undefined, t15459, uint32_t(3)); }))); set(t15461, NM(27), t15460, SITE(9873)); t15460; }); });
(void)({ const Value t15462 = c2_15419->v; invoke(t15462, NM(204), SITE(9874), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t15463 = equal(pat_15443, TX(965)); t15463 ? Value(t15463) : get(q2_15425, NM(896), SITE(9875)); }))) {
{
(void)({ Value t15466 = c2_15419->v; ({ const Value t15465 = ({ const Value t15464[] = {hcol_15445, TX(900), Value(0.72)}; call(G.blend3_1878, undefined, t15464, uint32_t(3)); }); set(t15466, NM(27), t15465, SITE(9876)); t15465; }); });
for (Walk t15467(listed({Value((-1.0)), Value(1.0)})); t15467.next();) { Value sg_15749 = t15467.now();
{
(void)({ const Value t15468 = c2_15419->v; invoke(t15468, NM(119), SITE(9877), nullptr, uint32_t(0)); });
(void)({ const Value t15469 = c2_15419->v; ({ const Value t15470[] = {Value(((num(sg_15749) * num(a2_15739)) * 0.5)), Value(0.1)}; invoke(t15469, NM(326), SITE(9878), t15470, uint32_t(2)); }); });
(void)({ const Value t15471 = c2_15419->v; ({ const Value t15472[] = {Value(((num(sg_15749) * num(a2_15739)) * 0.95)), Value(0.02)}; invoke(t15471, NM(276), SITE(9879), t15472, uint32_t(2)); }); });
(void)({ const Value t15473 = c2_15419->v; ({ const Value t15474[] = {Value(((num(sg_15749) * num(b_15740)) * 0.95)), Value(((-num(l_15741)) * 0.6))}; invoke(t15473, NM(276), SITE(9880), t15474, uint32_t(2)); }); });
(void)({ const Value t15475 = c2_15419->v; ({ const Value t15476[] = {Value(((num(sg_15749) * num(b_15740)) * 0.4)), Value(((-num(l_15741)) * 0.55))}; invoke(t15475, NM(276), SITE(9881), t15476, uint32_t(2)); }); });
(void)({ const Value t15477 = c2_15419->v; invoke(t15477, NM(277), SITE(9882), nullptr, uint32_t(0)); });
(void)({ const Value t15478 = c2_15419->v; invoke(t15478, NM(204), SITE(9883), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t15480 = ((((equal(pat_15443, TX(914)) || equal(pat_15443, TX(915))) || equal(pat_15443, TX(966))) || equal(pat_15443, TX(916))) || equal(pat_15443, TX(967))); t15480 ? Value(t15480) : ({ const bool t15479 = equal(pat_15443, TX(948)); !t15479 ? Value(t15479) : get(q2_15425, NM(995), SITE(9884)); }); }))) {
{
(void)({ const Value t15481 = c2_15419->v; invoke(t15481, NM(119), SITE(9885), nullptr, uint32_t(0)); });
(void)({ const Value t15482 = c2_15419->v; ({ const Value t15483[] = {Value(0.0), Value(((-num(l_15741)) * 0.7)), Value((num(a2_15739) * 0.8)), Value((num(l_15741) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15482, NM(324), SITE(9886), t15483, uint32_t(7)); }); });
(void)({ const Value t15484 = other2_15444; set(c2_15419->v, NM(27), t15484, SITE(9887)); t15484; });
(void)({ const Value t15485 = c2_15419->v; invoke(t15485, NM(204), SITE(9888), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t15487 = (equal(pat_15443, TX(916)) || equal(pat_15443, TX(968))); t15487 ? Value(t15487) : ({ const Value t15486 = get(q2_15425, NM(1026), SITE(9889)); !truthy(t15486) ? t15486 : Value(equal(pat_15443, TX(2))); }); }))) {
{
(void)({ const Value t15488 = c2_15419->v; invoke(t15488, NM(119), SITE(9890), nullptr, uint32_t(0)); });
(void)({ const Value t15489 = c2_15419->v; ({ const Value t15490[] = {Value(0.0), Value(-0.0), Value((num(a2_15739) * 1.1)), Value(0.05), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15489, NM(324), SITE(9891), t15490, uint32_t(7)); }); });
(void)({ Value t15493 = c2_15419->v; ({ const Value t15492 = ({ const Value t15491[] = {base11_15442, TX(900), Value(0.75)}; call(G.blend3_1878, undefined, t15491, uint32_t(3)); }); set(t15493, NM(27), t15492, SITE(9892)); t15492; }); });
(void)({ const Value t15494 = c2_15419->v; invoke(t15494, NM(204), SITE(9893), nullptr, uint32_t(0)); });
if (equal(pat_15443, TX(968))) {
{
(void)({ const Value t15495 = c2_15419->v; invoke(t15495, NM(119), SITE(9894), nullptr, uint32_t(0)); });
(void)({ const Value t15496 = c2_15419->v; ({ const Value t15497[] = {Value(0.0), Value(((-num(l_15741)) * 0.55)), Value((num(b_15740) * 1.3)), Value((num(l_15741) * 0.36)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15496, NM(324), SITE(9895), t15497, uint32_t(7)); }); });
(void)({ const Value t15498 = c2_15419->v; invoke(t15498, NM(204), SITE(9896), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t15499 = c2_15419->v; invoke(t15499, NM(40), SITE(9897), nullptr, uint32_t(0)); });
double ex_15744 = (num(a2_15739) * (truthy(get(q2_15425, NM(995), SITE(9898))) ? 0.5 : 0.82)); double ey_15745 = (truthy(get(q2_15425, NM(995), SITE(9899))) ? 0.02 : 0.025);
(void)({ const Value t15500[] = {Value((-ex_15744)), Value(ey_15745), Value((num(element(get(q2_15425, NM(287), SITE(9900)), 2.0)) * 1.05))}; call(eyeAt_15733, undefined, t15500, uint32_t(3)); });
(void)({ const Value t15501[] = {Value(ex_15744), Value(ey_15745), Value((num(element(get(q2_15425, NM(287), SITE(9901)), 2.0)) * 1.05))}; call(eyeAt_15733, undefined, t15501, uint32_t(3)); });
if (near15_15435) {
{
double ny_15750 = ({ double t15502 = (-num(l_15741)); (t15502 * (truthy(get(q2_15425, NM(995), SITE(9902))) ? 0.52 : 0.7)); });
(void)({ Value t15504 = c2_15419->v; ({ const Value t15503 = (truthy(get(q2_15425, NM(1027), SITE(9903))) ? TX(969) : TX(941)); set(t15504, NM(27), t15503, SITE(9904)); t15503; }); });
if (truthy(({ const Value t15506 = ({ const Value t15505 = get(q2_15425, NM(387), SITE(9905)); truthy(t15505) ? t15505 : get(q2_15425, NM(1027), SITE(9906)); }); truthy(t15506) ? t15506 : get(q2_15425, NM(995), SITE(9907)); }))) {
{
(void)({ const Value t15507 = c2_15419->v; invoke(t15507, NM(119), SITE(9908), nullptr, uint32_t(0)); });
(void)({ const Value t15508 = c2_15419->v; ({ const Value t15509[] = {Value(0.0), Value(ny_15750), Value((num(b_15740) * 0.42)), Value((num(b_15740) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15508, NM(324), SITE(9909), t15509, uint32_t(7)); }); });
(void)({ const Value t15510 = c2_15419->v; invoke(t15510, NM(204), SITE(9910), nullptr, uint32_t(0)); });
}
} else {
{
if (truthy(get(q2_15425, NM(349), SITE(9911)))) {
{
(void)({ const Value t15511 = c2_15419->v; invoke(t15511, NM(119), SITE(9912), nullptr, uint32_t(0)); });
(void)({ const Value t15512 = c2_15419->v; ({ const Value t15513[] = {Value(0.0), Value(ny_15750), Value((num(b_15740) * 0.8)), Value((num(b_15740) * 0.62)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15512, NM(324), SITE(9913), t15513, uint32_t(7)); }); });
(void)({ Value t15516 = c2_15419->v; ({ const Value t15515 = ({ const Value t15514[] = {base11_15442, TX(970), Value(0.5)}; call(G.blend3_1878, undefined, t15514, uint32_t(3)); }); set(t15516, NM(27), t15515, SITE(9914)); t15515; }); });
(void)({ const Value t15517 = c2_15419->v; invoke(t15517, NM(204), SITE(9915), nullptr, uint32_t(0)); });
(void)({ const Value t15518 = TX(971); set(c2_15419->v, NM(27), t15518, SITE(9916)); t15518; });
}
}
for (Walk t15519(listed({Value((-1.0)), Value(1.0)})); t15519.next();) { Value sg_15752 = t15519.now();
{
(void)({ const Value t15520 = c2_15419->v; invoke(t15520, NM(119), SITE(9917), nullptr, uint32_t(0)); });
(void)({ const Value t15521 = c2_15419->v; ({ const Value t15522[] = {Value(((num(sg_15752) * num(b_15740)) * 0.42)), Value(ny_15750), Value((num(b_15740) * 0.17)), Value((num(b_15740) * 0.22)), Value((num(sg_15752) * 0.5)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15521, NM(324), SITE(9918), t15522, uint32_t(7)); }); });
(void)({ const Value t15523 = c2_15419->v; invoke(t15523, NM(204), SITE(9919), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t15524 = c2_15419->v; invoke(t15524, NM(119), SITE(9920), nullptr, uint32_t(0)); });
(void)({ const Value t15525 = c2_15419->v; ({ const Value t15526[] = {Value(0.0), Value((ny_15750 - (num(b_15740) * 0.3)))}; invoke(t15525, NM(326), SITE(9921), t15526, uint32_t(2)); }); });
(void)({ const Value t15527 = c2_15419->v; ({ const Value t15528[] = {Value(0.0), Value((ny_15750 - (num(b_15740) * 0.55)))}; invoke(t15527, NM(276), SITE(9922), t15528, uint32_t(2)); }); });
double w_15751 = (num(chew_15453) * 0.01);
(void)({ const Value t15529 = c2_15419->v; ({ const Value t15530[] = {Value((((-num(b_15740)) * 0.5) + w_15751)), Value((ny_15750 - (num(b_15740) * 0.8)))}; invoke(t15529, NM(326), SITE(9923), t15530, uint32_t(2)); }); });
(void)({ const Value t15531 = c2_15419->v; ({ const Value t15532[] = {Value(w_15751), Value((ny_15750 - (num(b_15740) * 0.52))), Value(((num(b_15740) * 0.5) + w_15751)), Value((ny_15750 - (num(b_15740) * 0.8)))}; invoke(t15531, NM(327), SITE(9924), t15532, uint32_t(4)); }); });
(void)({ const Value t15533 = TX(972); set(c2_15419->v, NM(289), t15533, SITE(9925)); t15533; });
(void)({ const double t15534 = 0.01; set(c2_15419->v, NM(290), Value(t15534), SITE(9926)); t15534; });
(void)({ const Value t15535 = c2_15419->v; invoke(t15535, NM(291), SITE(9927), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15536 = get(q2_15425, NM(506), SITE(9928)); !truthy(t15536) ? t15536 : Value(!young2_15430); }))) {
{
(void)({ const Value t15537 = c2_15419->v; invoke(t15537, NM(119), SITE(9929), nullptr, uint32_t(0)); });
(void)({ const Value t15538 = c2_15419->v; ({ const Value t15539[] = {Value(((-num(b_15740)) * 0.5)), Value(((-num(l_15741)) * 0.84))}; invoke(t15538, NM(326), SITE(9930), t15539, uint32_t(2)); }); });
(void)({ const Value t15540 = c2_15419->v; ({ const Value t15541[] = {Value(((-num(b_15740)) * 0.3)), Value(({ double t15542 = ((-num(l_15741)) * 0.84); (t15542 - (num(get(q2_15425, NM(506), SITE(9931))) * 0.8)); })), Value((num(b_15740) * 0.15)), Value(({ double t15543 = ((-num(l_15741)) * 0.84); (t15543 - num(get(q2_15425, NM(506), SITE(9932)))); }))}; invoke(t15540, NM(327), SITE(9933), t15541, uint32_t(4)); }); });
(void)({ const Value t15544 = c2_15419->v; ({ const Value t15545[] = {Value((num(b_15740) * 0.6)), Value(((-num(l_15741)) * 0.9)), Value((num(b_15740) * 0.5)), Value(((-num(l_15741)) * 0.84))}; invoke(t15544, NM(327), SITE(9934), t15545, uint32_t(4)); }); });
(void)({ const Value t15546 = c2_15419->v; invoke(t15546, NM(277), SITE(9935), nullptr, uint32_t(0)); });
(void)({ Value t15548 = c2_15419->v; ({ const Value t15547 = (truthy(get(q2_15425, NM(1013), SITE(9936))) ? ink2_15446 : pale2_15447); set(t15548, NM(27), t15547, SITE(9937)); t15547; }); });
(void)({ const Value t15549 = c2_15419->v; invoke(t15549, NM(204), SITE(9938), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_15439)) {
{
(void)({ const Value t15550 = c2_15419->v; invoke(t15550, NM(119), SITE(9939), nullptr, uint32_t(0)); });
(void)({ const Value t15551 = c2_15419->v; ({ const Value t15552[] = {Value(0.0), Value((-0.04)), Value(0.26), Value(0.0), Value(G.TAU17_1863)}; invoke(t15551, NM(275), SITE(9940), t15552, uint32_t(5)); }); });
(void)({ const Value t15553 = TX(973); set(c2_15419->v, NM(27), t15553, SITE(9941)); t15553; });
(void)({ const Value t15554 = c2_15419->v; invoke(t15554, NM(204), SITE(9942), nullptr, uint32_t(0)); });
(void)({ const Value t15555 = TX(782); set(c2_15419->v, NM(289), t15555, SITE(9943)); t15555; });
(void)({ const double t15556 = 0.012; set(c2_15419->v, NM(290), Value(t15556), SITE(9944)); t15556; });
(void)({ const Value t15557 = c2_15419->v; invoke(t15557, NM(291), SITE(9945), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(({ const Value t15559 = ({ const Value t15558 = get(q2_15425, NM(506), SITE(9946)); !truthy(t15558) ? t15558 : Value(!young2_15430); }); !truthy(t15559) ? t15559 : Value(!truthy(get(q2_15425, NM(987), SITE(9947)))); }))) {
{
double s1_15753 = (0.02 * num(({ const Value t15560[] = {add(Value((num(T6_15432) * 1.9)), id_15431)}; call(G.sin4_1864, undefined, t15560, uint32_t(1)); })));
(void)({ const Value t15561 = c2_15419->v; invoke(t15561, NM(119), SITE(9948), nullptr, uint32_t(0)); });
(void)({ const Value t15562 = c2_15419->v; ({ const Value t15563[] = {Value(0.13), Value((-0.09))}; invoke(t15562, NM(326), SITE(9949), t15563, uint32_t(2)); }); });
(void)({ const Value t15564 = c2_15419->v; ({ const Value t15565[] = {Value((0.13 + s1_15753)), Value(((-0.09) - (num(get(q2_15425, NM(506), SITE(9950))) * 0.7))), Value((0.19 + (s1_15753 * 2.0))), Value(((-0.1) - num(get(q2_15425, NM(506), SITE(9951)))))}; invoke(t15564, NM(327), SITE(9952), t15565, uint32_t(4)); }); });
(void)({ const Value t15566 = c2_15419->v; ({ const Value t15567[] = {Value(0.25), Value((-0.12)), Value(0.25), Value((-0.085))}; invoke(t15566, NM(327), SITE(9953), t15567, uint32_t(4)); }); });
(void)({ const Value t15568 = c2_15419->v; invoke(t15568, NM(277), SITE(9954), nullptr, uint32_t(0)); });
(void)({ Value t15570 = c2_15419->v; ({ const Value t15569 = (truthy(get(q2_15425, NM(1013), SITE(9955))) ? ink2_15446 : pale2_15447); set(t15570, NM(27), t15569, SITE(9956)); t15569; }); });
(void)({ const Value t15571 = c2_15419->v; invoke(t15571, NM(204), SITE(9957), nullptr, uint32_t(0)); });
if (fine2_15434) {
{
(void)({ Value t15573 = c2_15419->v; ({ const double t15572 = (num(al_15457) * 0.5); set(t15573, NM(30), Value(t15572), SITE(9958)); t15572; }); });
(void)({ const Value t15574 = line10_15438; set(c2_15419->v, NM(289), t15574, SITE(9959)); t15574; });
(void)({ const double t15575 = lw_15437; set(c2_15419->v, NM(290), Value(t15575), SITE(9960)); t15575; });
(void)({ const Value t15576 = c2_15419->v; invoke(t15576, NM(291), SITE(9961), nullptr, uint32_t(0)); });
(void)({ const Value t15577 = al_15457; set(c2_15419->v, NM(30), t15577, SITE(9962)); t15577; });
}
}
}
}
if (truthy(({ const bool t15583 = near15_15435; !t15583 ? Value(t15583) : ({ const Value t15582 = chew_15453; truthy(t15582) ? t15582 : ({ const Value t15581 = ({ const Value t15579 = ({ const Value t15578 = get(q2_15425, NM(1016), SITE(9963)); !truthy(t15578) ? t15578 : Value(!truthy(itch_15451)); }); !truthy(t15579) ? t15579 : Value(!truthy(eat_15458)); }); !truthy(t15581) ? t15581 : Value(less(({ const Value t15580[] = {T6_15432, id_15431, Value(17.0), Value(0.4), Value(0.1), Value(0.9), Value(0.03), Value(8.0)}; call(G.spell_1903, undefined, t15580, uint32_t(8)); }), Value(0.5), 1)); }); }); }))) {
{
double j_15754 = (truthy(chew_15453) ? (0.012 + (0.012 * num(chew_15453))) : 0.035); const Value t15584 = listOf(get(q2_15425, NM(1028), SITE(9964))); Value a2_15755 = element(t15584, 0.0); Value b_15756 = element(t15584, 1.0); Value d_15757 = element(t15584, 2.0); Value e_15758 = element(t15584, 3.0);
(void)({ const Value t15585 = c2_15419->v; invoke(t15585, NM(119), SITE(9965), nullptr, uint32_t(0)); });
(void)({ const Value t15586 = c2_15419->v; ({ const Value t15587[] = {d_15757, add(e_15758, Value(0.01))}; invoke(t15586, NM(326), SITE(9966), t15587, uint32_t(2)); }); });
(void)({ const Value t15588 = c2_15419->v; ({ const Value t15589[] = {Value((num(a2_15755) - 0.02)), Value(((num(b_15756) - 0.05) - j_15754)), Value((num(a2_15755) - 0.012)), Value((num(b_15756) - (j_15754 * 0.6)))}; invoke(t15588, NM(327), SITE(9967), t15589, uint32_t(4)); }); });
(void)({ const Value t15590 = c2_15419->v; ({ const Value t15591[] = {Value((num(a2_15755) - 0.02)), add(b_15756, Value(0.01))}; invoke(t15590, NM(276), SITE(9968), t15591, uint32_t(2)); }); });
(void)({ const Value t15592 = c2_15419->v; invoke(t15592, NM(277), SITE(9969), nullptr, uint32_t(0)); });
(void)({ Value t15595 = c2_15419->v; ({ const Value t15594 = ({ const Value t15593[] = {hcol_15445, TX(926), Value(0.16)}; call(G.blend3_1878, undefined, t15593, uint32_t(3)); }); set(t15595, NM(27), t15594, SITE(9970)); t15594; }); });
(void)({ const Value t15596 = c2_15419->v; invoke(t15596, NM(204), SITE(9971), nullptr, uint32_t(0)); });
if (!truthy(chew_15453)) {
{
(void)({ const Value t15597 = c2_15419->v; invoke(t15597, NM(119), SITE(9972), nullptr, uint32_t(0)); });
(void)({ const Value t15598 = c2_15419->v; ({ const Value t15599[] = {Value((num(a2_15755) - 0.06)), Value(({ double t15601 = (num(b_15756) - 0.045); (t15601 - (0.008 * num(({ const Value t15600[] = {Value((num(T6_15432) * 16.0))}; call(G.sin4_1864, undefined, t15600, uint32_t(1)); })))); })), Value(0.026), Value(0.045), Value(0.35), Value(0.0), Value(G.TAU17_1863)}; invoke(t15598, NM(324), SITE(9973), t15599, uint32_t(7)); }); });
(void)({ const Value t15602 = TX(974); set(c2_15419->v, NM(27), t15602, SITE(9974)); t15602; });
(void)({ const Value t15603 = c2_15419->v; invoke(t15603, NM(204), SITE(9975), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t15604[] = {c2_15419->v, glue({TX(975), name_15420, TX(254), hcol_15445, TX(254), base11_15442, TX(254), other2_15444, TX(254), pat_15443, TX(254), ({ const Value t15605 = white2_15735; truthy(t15605) ? t15605 : TX(2); }), TX(254), Value(fine2_15434), Value(near15_15435), TX(254), Value((truthy(given3_15441) ? 1.0 : 0.0))}), listed({Value((-0.3)), Value((-0.3)), Value(0.55), Value(0.42)}), f1090(Value(function(w1099, "", 0, {hcol_15445, Value(reinterpret_cast<uint64_t>(c2_15419), 0), q2_15425, Value(fine2_15434), white2_15735, o_15424, pat_15443, other2_15444, pale2_15447, base11_15442, Value(near15_15435), suit2_15439}, 2)), c2_15419)}; call(G.still5_1884, undefined, t15604, uint32_t(4)); });
(void)({ Arr* t15606 = array(1); spread(t15606, get(q2_15425, NM(287), SITE(9976))); const Value t15606r = call(eyeAt_15733, undefined, t15606->a, uint32_t(t15606->n)); keep(t15606); t15606r; });
if (near15_15435) {
{
const Value t15607 = listOf(get(q2_15425, NM(166), SITE(9977))); Value nx_15771 = element(t15607, 0.0); Value ny_15772 = element(t15607, 1.0); double n3_15773 = 0.014;
(void)({ Value t15610 = c2_15419->v; ({ const Value t15609 = (truthy(get(q2_15425, NM(1027), SITE(9979))) ? TX(969) : (truthy(get(q2_15425, NM(349), SITE(9978))) ? ({ const Value t15608[] = {base11_15442, TX(970), Value(0.5)}; call(G.blend3_1878, undefined, t15608, uint32_t(3)); }) : TX(786))); set(t15610, NM(27), t15609, SITE(9980)); t15609; }); });
(void)({ const Value t15611 = c2_15419->v; invoke(t15611, NM(119), SITE(9981), nullptr, uint32_t(0)); });
if (truthy(get(q2_15425, NM(349), SITE(9982)))) {
{
(void)({ const Value t15612 = c2_15419->v; ({ const Value t15613[] = {add(nx_15771, Value(0.015)), Value((num(ny_15772) - 0.01)), Value(0.028), Value(0.078), Value(0.05), Value(0.0), Value(G.TAU17_1863)}; invoke(t15612, NM(324), SITE(9983), t15613, uint32_t(7)); }); });
(void)({ const Value t15614 = c2_15419->v; invoke(t15614, NM(204), SITE(9984), nullptr, uint32_t(0)); });
(void)({ const Value t15615 = c2_15419->v; invoke(t15615, NM(119), SITE(9985), nullptr, uint32_t(0)); });
(void)({ const Value t15616 = TX(971); set(c2_15419->v, NM(27), t15616, SITE(9986)); t15616; });
(void)({ const Value t15617 = c2_15419->v; ({ const Value t15618[] = {add(nx_15771, Value(0.02)), add(ny_15772, Value(0.01)), Value(0.008), Value(0.018), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15617, NM(324), SITE(9987), t15618, uint32_t(7)); }); });
}
} else {
if (truthy(({ const Value t15620 = ({ const Value t15619 = get(q2_15425, NM(387), SITE(9988)); truthy(t15619) ? t15619 : get(q2_15425, NM(1027), SITE(9989)); }); truthy(t15620) ? t15620 : get(q2_15425, NM(995), SITE(9990)); }))) {
(void)({ const Value t15621 = c2_15419->v; ({ const Value t15622[] = {Value((num(nx_15771) - 0.004)), ny_15772, Value(0.03), Value(0.024), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15621, NM(324), SITE(9991), t15622, uint32_t(7)); }); });
} else {
(void)({ const Value t15623 = c2_15419->v; ({ const Value t15624[] = {Value((num(nx_15771) - 0.012)), ny_15772, Value((n3_15773 * 1.3)), Value((n3_15773 * 0.8)), Value((-0.8)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15623, NM(324), SITE(9992), t15624, uint32_t(7)); }); });
}
}
(void)({ const Value t15625 = c2_15419->v; invoke(t15625, NM(204), SITE(9993), nullptr, uint32_t(0)); });
const Value t15626 = listOf(get(q2_15425, NM(1028), SITE(9994))); Value a2_15774 = element(t15626, 0.0); Value b_15775 = element(t15626, 1.0); Value d_15776 = element(t15626, 2.0); Value e_15777 = element(t15626, 3.0);
(void)({ const Value t15627 = c2_15419->v; invoke(t15627, NM(119), SITE(9995), nullptr, uint32_t(0)); });
(void)({ const Value t15628 = c2_15419->v; ({ const Value t15629[] = {a2_15774, b_15775}; invoke(t15628, NM(326), SITE(9996), t15629, uint32_t(2)); }); });
(void)({ const Value t15630 = c2_15419->v; ({ const Value t15631[] = {Value((num(add(a2_15774, d_15776)) / 2.0)), Value(({ double t15632 = (num(b_15775) - 0.012); (t15632 - (0.01 * num(chew_15453))); })), d_15776, e_15777}; invoke(t15630, NM(327), SITE(9997), t15631, uint32_t(4)); }); });
(void)({ const Value t15633 = TX(976); set(c2_15419->v, NM(289), t15633, SITE(9998)); t15633; });
(void)({ Value t15636 = c2_15419->v; ({ const Value t15635 = ({ const Value t15634[] = {Value(0.008), Value((0.6 / m3_15428))}; call(G.max4_1867, undefined, t15634, uint32_t(2)); }); set(t15636, NM(290), t15635, SITE(9999)); t15635; }); });
(void)({ const Value t15637 = c2_15419->v; invoke(t15637, NM(291), SITE(10000), nullptr, uint32_t(0)); });
if (truthy(({ const Value t15638 = get(q2_15425, NM(1024), SITE(10001)); !truthy(t15638) ? t15638 : Value(close3_15436); }))) {
{
(void)({ const Value t15639 = c2_15419->v; invoke(t15639, NM(119), SITE(10002), nullptr, uint32_t(0)); });
for (Walk t15640(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t15640.next();) { Value e2_15778 = t15640.now();
{
(void)({ const Value t15641 = c2_15419->v; ({ const Value t15642[] = {Value(0.2), Value((0.0 + (num(e2_15778) * 0.4)))}; invoke(t15641, NM(326), SITE(10003), t15642, uint32_t(2)); }); });
(void)({ const Value t15643 = c2_15419->v; ({ const Value t15644[] = {Value(0.34), e2_15778}; invoke(t15643, NM(276), SITE(10004), t15644, uint32_t(2)); }); });
}
}
(void)({ const Value t15645 = TX(977); set(c2_15419->v, NM(289), t15645, SITE(10005)); t15645; });
(void)({ const double t15646 = 0.005; set(c2_15419->v, NM(290), Value(t15646), SITE(10006)); t15646; });
(void)({ const Value t15647 = c2_15419->v; invoke(t15647, NM(291), SITE(10007), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t15648 = get(q2_15425, NM(1029), SITE(10008)); !truthy(t15648) ? t15648 : Value(near15_15435); }))) {
{
(void)({ const Value t15649 = c2_15419->v; invoke(t15649, NM(119), SITE(10009), nullptr, uint32_t(0)); });
(void)({ const Value t15650 = c2_15419->v; ({ const Value t15651[] = {Value(0.27), Value((-0.08))}; invoke(t15650, NM(326), SITE(10010), t15651, uint32_t(2)); }); });
(void)({ const Value t15652 = c2_15419->v; ({ const Value t15653[] = {Value(0.31), Value((-0.04)), Value(0.29), Value(0.03)}; invoke(t15652, NM(327), SITE(10011), t15653, uint32_t(4)); }); });
(void)({ const Value t15654 = TX(978); set(c2_15419->v, NM(289), t15654, SITE(10012)); t15654; });
(void)({ const double t15655 = 0.02; set(c2_15419->v, NM(290), Value(t15655), SITE(10013)); t15655; });
(void)({ const Value t15656 = c2_15419->v; invoke(t15656, NM(291), SITE(10014), nullptr, uint32_t(0)); });
}
}
(void)f1069(false, q2_15425, young2_15430, o_15424, near15_15435, m3_15428, c2_15419, close3_15436, face7_15493, id_15431);
if (truthy(get(q2_15425, NM(144), SITE(10015)))) {
(void)({ Value t15657 = get(q2_15425, NM(144), SITE(10016)); f1068(t15657, false, Value(1.0), ((equal(pat_15443, TX(963)) || (equal(pat_15443, TX(979)) && !equal(element(get(q2_15425, NM(144), SITE(10017)), 5.0), TX(925)))) ? other2_15444 : (equal(pat_15443, TX(906)) ? hcol_15445 : hcol_15445)), hcol_15445, flick22_15455, flick3_15454, face7_15493, ha_15487, step5_15433, ph_15459, eat_15458, c2_15419, near15_15435, al_15457, line10_15438, lw_15437, hs_15484); });
}
if (truthy(({ const Value t15659 = ({ const Value t15658 = get(q2_15425, NM(1005), SITE(10018)); !truthy(t15658) ? t15658 : Value(fine2_15434); }); !truthy(t15659) ? t15659 : Value(!truthy(suit2_15439)); }))) {
{
(void)({ const Value t15660 = c2_15419->v; invoke(t15660, NM(119), SITE(10019), nullptr, uint32_t(0)); });
(void)({ const Value t15661 = c2_15419->v; ({ const Value t15662[] = {Value((-0.03)), Value(0.12)}; invoke(t15661, NM(326), SITE(10020), t15662, uint32_t(2)); }); });
(void)({ const Value t15663 = c2_15419->v; ({ const Value t15664[] = {Value(0.06), Value(0.13), Value(0.1), Value(0.05)}; invoke(t15663, NM(327), SITE(10021), t15664, uint32_t(4)); }); });
(void)({ const Value t15665 = c2_15419->v; ({ const Value t15666[] = {Value(0.03), Value(0.07), Value((-0.04)), Value(0.06)}; invoke(t15665, NM(327), SITE(10022), t15666, uint32_t(4)); }); });
(void)({ const Value t15667 = c2_15419->v; invoke(t15667, NM(277), SITE(10023), nullptr, uint32_t(0)); });
(void)({ Value t15670 = c2_15419->v; ({ const Value t15669 = (equal(pat_15443, TX(920)) ? other2_15444 : ({ const Value t15668[] = {base11_15442, TX(919), Value((equal(pat_15443, TX(905)) ? 0.15 : 0.72))}; call(G.blend3_1878, undefined, t15668, uint32_t(3)); })); set(t15670, NM(27), t15669, SITE(10024)); t15669; }); });
(void)({ const Value t15671 = c2_15419->v; invoke(t15671, NM(204), SITE(10025), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_15439)) {
{
(void)({ const Value t15672 = c2_15419->v; invoke(t15672, NM(119), SITE(10026), nullptr, uint32_t(0)); });
(void)({ const Value t15673 = c2_15419->v; ({ const Value t15674[] = {Value(0.1), Value(0.02), Value(0.28), Value(0.0), Value(G.TAU17_1863)}; invoke(t15673, NM(275), SITE(10027), t15674, uint32_t(5)); }); });
(void)({ const Value t15675 = TX(973); set(c2_15419->v, NM(27), t15675, SITE(10028)); t15675; });
(void)({ const Value t15676 = c2_15419->v; invoke(t15676, NM(204), SITE(10029), nullptr, uint32_t(0)); });
(void)({ const Value t15677 = TX(782); set(c2_15419->v, NM(289), t15677, SITE(10030)); t15677; });
(void)({ Value t15680 = c2_15419->v; ({ const Value t15679 = ({ const Value t15678[] = {Value(0.012), Value((0.8 / m3_15428))}; call(G.max4_1867, undefined, t15678, uint32_t(2)); }); set(t15680, NM(290), t15679, SITE(10031)); t15679; }); });
(void)({ const Value t15681 = c2_15419->v; invoke(t15681, NM(291), SITE(10032), nullptr, uint32_t(0)); });
if (near15_15435) {
{
(void)({ const Value t15682 = c2_15419->v; invoke(t15682, NM(119), SITE(10033), nullptr, uint32_t(0)); });
(void)({ const Value t15683 = c2_15419->v; ({ const Value t15684[] = {Value(0.1), Value(0.02), Value(0.225), Value(1.75), Value(2.65)}; invoke(t15683, NM(275), SITE(10034), t15684, uint32_t(5)); }); });
(void)({ const Value t15685 = TX(783); set(c2_15419->v, NM(289), t15685, SITE(10035)); t15685; });
(void)({ const Value t15686 = c2_15419->v; invoke(t15686, NM(291), SITE(10036), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// trunk3 59308
Value f1112(Value a2_15813, Value b_15814, Value c2_15779, Value bx4_15811, Value ct_15820, Value st6_15821, double by3_15818) { 
Value A3_15922 = f1104(a2_15813, Value(0.0), bx4_15811, ct_15820, st6_15821, by3_15818); Value Z7_15923 = f1104(Value((-num(a2_15813))), Value(0.0), bx4_15811, ct_15820, st6_15821, by3_15818); Value t_15924 = f1104(Value(0.0), Value((num(b_15814) * 1.32)), bx4_15811, ct_15820, st6_15821, by3_15818); Value u_15925 = f1104(Value(0.0), Value(((-num(b_15814)) * 1.32)), bx4_15811, ct_15820, st6_15821, by3_15818); Value a1_15926 = f1104(a2_15813, Value((num(b_15814) * 1.05)), bx4_15811, ct_15820, st6_15821, by3_15818); Value a22_15927 = ({ double t16603 = (-num(a2_15813)); f1104(Value(t16603), Value((num(b_15814) * 0.75)), bx4_15811, ct_15820, st6_15821, by3_15818); }); Value a3_15928 = f1104(a2_15813, Value(((-num(b_15814)) * 1.1)), bx4_15811, ct_15820, st6_15821, by3_15818); Value a4_15929 = ({ double t16604 = (-num(a2_15813)); f1104(Value(t16604), Value(((-num(b_15814)) * 0.75)), bx4_15811, ct_15820, st6_15821, by3_15818); });
(void)({ t_15924; undefined; });
(void)({ u_15925; undefined; });
(void)({ const Value t16605 = c2_15779; ({ Arr* t16606 = array(1); spread(t16606, A3_15922); const Value t16606r = invoke(t16605, NM(326), SITE(10554), t16606->a, uint32_t(t16606->n)); keep(t16606); t16606r; }); });
(void)({ const Value t16607 = c2_15779; ({ Arr* t16608 = array(4); t16608->push(element(a1_15926, 0.0)); t16608->push(element(a1_15926, 1.0)); spread(t16608, ({ double t16609 = (num(a2_15813) * 0.3); f1104(Value(t16609), Value((num(b_15814) * 1.1)), bx4_15811, ct_15820, st6_15821, by3_15818); })); spread(t16608, f1104(Value(((-num(a2_15813)) * 0.1)), b_15814, bx4_15811, ct_15820, st6_15821, by3_15818)); const Value t16608r = invoke(t16607, NM(338), SITE(10555), t16608->a, uint32_t(t16608->n)); keep(t16608); t16608r; }); });
(void)({ const Value t16610 = c2_15779; ({ Arr* t16611 = array(4); spread(t16611, ({ double t16612 = ((-num(a2_15813)) * 0.5); f1104(Value(t16612), Value((num(b_15814) * 0.9)), bx4_15811, ct_15820, st6_15821, by3_15818); })); t16611->push(element(a22_15927, 0.0)); t16611->push(element(a22_15927, 1.0)); spread(t16611, Z7_15923); const Value t16611r = invoke(t16610, NM(338), SITE(10556), t16611->a, uint32_t(t16611->n)); keep(t16611); t16611r; }); });
(void)({ const Value t16613 = c2_15779; ({ Arr* t16614 = array(4); t16614->push(element(a4_15929, 0.0)); t16614->push(element(a4_15929, 1.0)); spread(t16614, ({ double t16615 = ((-num(a2_15813)) * 0.4); f1104(Value(t16615), Value(((-num(b_15814)) * 1.05)), bx4_15811, ct_15820, st6_15821, by3_15818); })); spread(t16614, ({ double t16616 = (num(a2_15813) * 0.1); f1104(Value(t16616), Value((-num(b_15814))), bx4_15811, ct_15820, st6_15821, by3_15818); })); const Value t16614r = invoke(t16613, NM(338), SITE(10557), t16614->a, uint32_t(t16614->n)); keep(t16614); t16614r; }); });
(void)({ const Value t16617 = c2_15779; ({ Arr* t16618 = array(4); spread(t16618, ({ double t16619 = (num(a2_15813) * 0.55); f1104(Value(t16619), Value((-num(b_15814))), bx4_15811, ct_15820, st6_15821, by3_15818); })); t16618->push(element(a3_15928, 0.0)); t16618->push(element(a3_15928, 1.0)); spread(t16618, A3_15922); const Value t16618r = invoke(t16617, NM(338), SITE(10558), t16618->a, uint32_t(t16618->n)); keep(t16618); t16618r; }); });
(void)({ const Value t16620 = c2_15779; invoke(t16620, NM(277), SITE(10559), nullptr, uint32_t(0)); });
return undefined;
}
// function 59609
Value w1114(const Call& c) { Globals& G = *now_; (void)c;   const Value base11_15966 = c.fn->held_()[0];  Value h4_15975 = c[0]; 
return ({ const Value t16651[] = {base11_15966, h4_15975, Value(0.75)}; call(G.blend3_1878, undefined, t16651, uint32_t(3)); });
}
// hands2 59752
Value f1124(double f3_16064, Box* c2_15989, Value paws_16017, Value K2_15996, Value hand7_16008) { Globals& G = *now_; 
(void)({ const Value t16920 = c2_15989->v; invoke(t16920, NM(119), SITE(10717), nullptr, uint32_t(0)); });
(void)({ Value t16921 = c2_15989->v; Value t16922 = element(element(paws_16017, f3_16064), 0.0); f1060(t16921, t16922, listed({Value(0.018), Value(0.019), Value(0.01)})); });
(void)({ Value t16923 = c2_15989->v; Value t16924 = element(element(paws_16017, f3_16064), 1.0); f1060(t16923, t16924, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t16925 = K2_15996; ({ const Value t16926[] = {(truthy(f3_16064) ? ({ const Value t16927[] = {hand7_16008, TX(911), Value(0.34)}; call(G.blend3_1878, undefined, t16927, uint32_t(3)); }) : hand7_16008)}; invoke(t16925, NM(204), SITE(10718), t16926, uint32_t(1)); }); });
return undefined;
}
// function 63530
Value w1315(const Call& c) { (void)c;     Value v_17278 = c[0]; 
return Value((num(v_17278) * 0.7));
}
// function 63846
static Sleeper g1326(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17341 = c[0]; 
Value o_17342 = ({ const Value t20372 = S44_17341; ({ const Value t20373[] = {({ const Value t20374 = S44_17341; ({ const Value t20375[] = {TX(53), TX(1168), TX(1118)}; invoke(t20374, NM(1128), SITE(12849), t20375, uint32_t(3)); }); }), TX(13)}; invoke(t20372, NM(1129), SITE(12850), t20373, uint32_t(2)); }); }); Value g_17343 = ({ const Value t20376 = S44_17341; ({ const Value t20377[] = {TX(1142), o_17342, made(SHAPE(273), {Value(false)})}; invoke(t20376, NM(1130), SITE(12851), t20377, uint32_t(3)); }); }); Value k_17344 = ({ const Value t20378 = listed({Value(0.0), Value(1.0)}); ({ const Value t20379[] = {Value(function(w1327, "", 1, {S44_17341, o_17342}, 2))}; invoke(t20378, NM(16), SITE(12852), t20379, uint32_t(1)); }); });
(void)({ const bool t20380 = true; set(g_17343, NM(1132), Value(t20380), SITE(12853)); t20380; });
(void)({ const double t20381 = (num(get(o_17342, NM(7), SITE(12854))) - 0.95); set(g_17343, NM(7), Value(t20381), SITE(12855)); t20381; });
(void)({ const Value t20382 = S44_17341; ({ const Value t20383[] = {TX(1142), Value((-18.0)), g_17343}; invoke(t20382, NM(1113), SITE(12856), t20383, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20384 = S44_17341; ({ Arr* t20385 = array(3); t20385->push(({ const Value t20386 = o_17342; ({ const Value t20387[] = {Value((num(get(S44_17341, NM(7), SITE(12857))) - 2.6)), add(get(S44_17341, NM(493), SITE(12858)), Value(0.25)), made(SHAPE(270), {Value(0.8)})}; invoke(t20386, NM(1127), SITE(12859), t20387, uint32_t(3)); }); })); t20385->push(({ const Value t20388 = g_17343; ({ const Value t20389[] = {Value((num(get(S44_17341, NM(7), SITE(12860))) - 0.9)), get(S44_17341, NM(493), SITE(12861)), made(SHAPE(270), {Value(0.8)})}; invoke(t20388, NM(1127), SITE(12862), t20389, uint32_t(3)); }); })); spread(t20385, ({ const Value t20390 = k_17344; ({ const Value t20391[] = {Value(function(w1328, "", 2, {S44_17341}, 2))}; invoke(t20390, NM(16), SITE(12863), t20391, uint32_t(1)); }); })); const Value t20385r = invoke(t20384, NM(292), SITE(12864), t20385->a, uint32_t(t20385->n)); keep(t20385); t20385r; }); })});
(void)({ const double t20392 = 1.0; set(o_17342, NM(370), Value(t20392), SITE(12865)); t20392; });
(void)({ const Value t20393 = TX(1209); set(o_17342, NM(723), t20393, SITE(12866)); t20393; });
(void)({ const Value t20394 = TX(1209); set(o_17342, NM(361), t20394, SITE(12867)); t20394; });
(void)({ const double t20395 = 1.0; set(g_17343, NM(990), Value(t20395), SITE(12868)); t20395; });

(void)(co_await Each{({ const Value t20396 = S44_17341; ({ const Value t20397[] = {({ Value t20398 = element(k_17344, 0.0); f1329(t20398, add(get(S44_17341, NM(7), SITE(12869)), Value(2.4)), S44_17341); }), ({ Value t20399 = element(k_17344, 1.0); f1329(t20399, add(get(S44_17341, NM(7), SITE(12870)), Value(0.9)), S44_17341); }), ({ const Value t20400 = Value(function(w1331, "", 0, {S44_17341, g_17343}, 0)); call(t20400, undefined, nullptr, uint32_t(0)); })}; invoke(t20396, NM(292), SITE(12871), t20397, uint32_t(3)); }); })});
(void)({ const double t20401 = 0.0; set(g_17343, NM(990), Value(t20401), SITE(12872)); t20401; });
(void)(co_await Each{({ const Value t20402 = o_17342; ({ const Value t20403[] = {TX(1183), Value(1.4)}; invoke(t20402, NM(1131), SITE(12873), t20403, uint32_t(2)); }); })});
(void)({ const double t20404 = 0.0; set(o_17342, NM(723), Value(t20404), SITE(12874)); t20404; });
(void)({ const Value t20405 = TX(500); set(o_17342, NM(361), t20405, SITE(12875)); t20405; });
(void)(co_await Each{({ const Value t20406 = S44_17341; ({ Arr* t20407 = array(2); t20407->push(({ const Value t20408 = o_17342; ({ const Value t20409[] = {Value(1.0), made(SHAPE(270), {Value(0.85)})}; invoke(t20408, NM(143), SITE(12876), t20409, uint32_t(2)); }); })); spread(t20407, ({ const Value t20411 = ({ Arr* t20410 = array(2); t20410->push(g_17343); spread(t20410, k_17344); Value{t20410}; }); ({ const Value t20412[] = {Value(function(w1332, "", 2, {S44_17341}, 2))}; invoke(t20411, NM(16), SITE(12877), t20412, uint32_t(1)); }); })); const Value t20407r = invoke(t20406, NM(292), SITE(12878), t20407->a, uint32_t(t20407->n)); keep(t20407); t20407r; }); })});
co_return undefined;
}
Value w1326(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1326(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64748
Value w1488(const Call& c) { (void)c;   const Value S44_17666 = c.fn->held_()[0];  Value a2_17670 = c[0]; Value i_17671 = c[1]; 
return ({ const Value t22353 = a2_17670; ({ const Value t22354[] = {add(Value((num(get(S44_17666, NM(7), SITE(14222))) - 1.0)), i_17671), get(S44_17666, NM(493), SITE(14223))}; invoke(t22353, NM(1127), SITE(14224), t22354, uint32_t(2)); }); });
}
// function 64869
Value w1508(const Call& c) { (void)c;   const Value S44_17715 = c.fn->held_()[0]; const Value KIMONO_17330 = c.fn->held_()[1];  Value i_17717 = c[0]; 
return ({ const Value t22655 = S44_17715; ({ const Value t22656[] = {({ const Value t22657 = S44_17715; ({ const Value t22658[] = {TX(1342), made(SHAPE(299), {element(KIMONO_17330, Jmod(num(({ double t22661 = (num(i_17717) * 2.0); add(Value(t22661), ({ const Value t22659 = S44_17715; ({ const Value t22660[] = {Value(0.0), Value(1.0)}; invoke(t22659, NM(1128), SITE(14410), t22660, uint32_t(2)); }); })); })), 5.0)), Value(1.05), element(KIMONO_17330, Jmod(num(({ double t22664 = (num(i_17717) * 2.0); add(Value(t22664), ({ const Value t22662 = S44_17715; ({ const Value t22663[] = {Value(0.0), Value(1.0)}; invoke(t22662, NM(1128), SITE(14411), t22663, uint32_t(2)); }); })); })), 5.0)), Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.75)})}; invoke(t22657, NM(425), SITE(14412), t22658, uint32_t(2)); }); }), TX(13)}; invoke(t22655, NM(1129), SITE(14413), t22656, uint32_t(2)); }); });
}
// function 64877
Value w1510(const Call& c) { (void)c;   const Value S44_17718 = c.fn->held_()[0];   
return ({ const Value t22688 = S44_17718; ({ const Value t22689[] = {({ const Value t22690 = S44_17718; ({ const Value t22691[] = {TX(1165), made(SHAPE(300), {TX(1447), TX(1509), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t22690, NM(425), SITE(14426), t22691, uint32_t(2)); }); }), TX(13)}; invoke(t22688, NM(1129), SITE(14427), t22689, uint32_t(2)); }); });
}
// function 65146
static Sleeper g1551(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17804 = c[0]; 
Value c2_17805 = TX(1576); Value a2_17806 = ({ const Value t23281 = S44_17804; ({ const Value t23282[] = {made(SHAPE(321), {c2_17805, c2_17805, c2_17805, c2_17805, Value(2.0), c2_17805, c2_17805, TX(1119)}), TX(13)}; invoke(t23281, NM(1129), SITE(14792), t23282, uint32_t(2)); }); }); Value h4_17807 = ({ const Value t23283 = S44_17804; ({ const Value t23284[] = {TX(88), add(get(S44_17804, NM(7), SITE(14793)), Value(0.8)), Value((num(get(S44_17804, NM(493), SITE(14794))) - 0.06))}; invoke(t23283, NM(411), SITE(14795), t23284, uint32_t(3)); }); }); Value b_17808 = ({ const Value t23285 = S44_17804; ({ const Value t23286[] = {TX(178), get(S44_17804, NM(7), SITE(14796)), add(get(S44_17804, NM(493), SITE(14797)), Value(0.02))}; invoke(t23285, NM(411), SITE(14798), t23286, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23287 = a2_17806; ({ const Value t23288[] = {get(S44_17804, NM(7), SITE(14799)), get(S44_17804, NM(493), SITE(14800))}; invoke(t23287, NM(1127), SITE(14801), t23288, uint32_t(2)); }); })});
(void)({ const double t23289 = 0.32; set(a2_17806, NM(145), Value(t23289), SITE(14802)); t23289; });
(void)({ const Value t23291 = ({ const Value t23290 = TX(1375); set(a2_17806, NM(361), t23290, SITE(14803)); t23290; }); set(a2_17806, NM(723), t23291, SITE(14804)); t23291; });
{ double i_17809 = 0.0;
for (; (i_17809 < 3.0); (i_17809 = (i_17809 + 1.0))) {
{
Value q2_17810 = ({ const Value t23293 = S44_17804; ({ const Value t23294[] = {TX(1131), ({ const Value t23295 = S44_17804; ({ const Value t23296[] = {TX(13), TX(9)}; invoke(t23295, NM(1128), SITE(14805), t23296, uint32_t(2)); }); })}; invoke(t23293, NM(1129), SITE(14806), t23294, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23297 = q2_17810; ({ const Value t23298[] = {add(get(S44_17804, NM(7), SITE(14807)), Value(1.3)), get(S44_17804, NM(493), SITE(14808))}; invoke(t23297, NM(1127), SITE(14809), t23298, uint32_t(2)); }); })});
(void)({ const double t23299 = (-1.0); set(q2_17810, NM(370), Value(t23299), SITE(14810)); t23299; });
(void)(co_await Each{({ const Value t23300 = q2_17810; ({ const Value t23301[] = {TX(1209), Value(3.0)}; invoke(t23300, NM(1131), SITE(14811), t23301, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23302 = q2_17810; ({ const Value t23303[] = {TX(117), Value(1.0)}; invoke(t23302, NM(1131), SITE(14812), t23303, uint32_t(2)); }); })});
(void)({ const Value t23304 = S44_17804; ({ const Value t23305[] = {TX(1405), Value((-22.0)), q2_17810}; invoke(t23304, NM(1113), SITE(14813), t23305, uint32_t(3)); }); });
(void)({ const Value t23307 = ({ const Value t23306 = TX(1364); set(a2_17806, NM(723), t23306, SITE(14814)); t23306; }); set(a2_17806, NM(361), t23307, SITE(14815)); t23307; });
if (truthy(({ const Value t23308 = S44_17804; ({ const Value t23309[] = {Value(0.5)}; invoke(t23308, NM(124), SITE(14816), t23309, uint32_t(1)); }); }))) {
{
(void)({ const Value t23310 = S44_17804; ({ const Value t23311[] = {TX(1440), Value((-16.0)), q2_17810}; invoke(t23310, NM(1113), SITE(14817), t23311, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23312 = q2_17810; ({ const Value t23313[] = {TX(1382), Value(1.6)}; invoke(t23312, NM(1131), SITE(14818), t23313, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23314 = q2_17810; ({ const Value t23315[] = {TX(1179), Value(1.8)}; invoke(t23314, NM(1131), SITE(14819), t23315, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t23316 = S44_17804; ({ const Value t23317[] = {Value(2.4)}; invoke(t23316, NM(1069), SITE(14820), t23317, uint32_t(1)); }); })});
}
(void)({ const Value t23321 = ({ const Value t23320 = ({ const Value t23318 = S44_17804; ({ const Value t23319[] = {TX(1375), TX(925), TX(1413)}; invoke(t23318, NM(1128), SITE(14821), t23319, uint32_t(3)); }); }); set(a2_17806, NM(723), t23320, SITE(14822)); t23320; }); set(a2_17806, NM(361), t23321, SITE(14823)); t23321; });
(void)({ const Value t23322 = S44_17804; ({ const Value t23323[] = {({ const Value t23324 = q2_17810; invoke(t23324, NM(143), SITE(14824), nullptr, uint32_t(0)); })}; invoke(t23322, NM(453), SITE(14825), t23323, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23325 = S44_17804; ({ const Value t23326[] = {({ const Value t23327 = S44_17804; ({ const Value t23328[] = {Value(2.0), Value(5.0)}; invoke(t23327, NM(126), SITE(14826), t23328, uint32_t(2)); }); })}; invoke(t23325, NM(1069), SITE(14827), t23326, uint32_t(1)); }); })});
}
} }
(void)({ const double t23329 = 0.0; set(a2_17806, NM(723), Value(t23329), SITE(14828)); t23329; });
(void)({ const double t23330 = 0.0; set(a2_17806, NM(145), Value(t23330), SITE(14829)); t23330; });
(void)({ const bool t23332 = ({ const bool t23331 = true; set(h4_17807, NM(1135), Value(t23331), SITE(14830)); t23331; }); set(b_17808, NM(1135), Value(t23332), SITE(14831)); t23332; });
(void)(co_await Each{({ const Value t23333 = a2_17806; ({ const Value t23334[] = {TX(1507), Value(3.0)}; invoke(t23333, NM(1131), SITE(14832), t23334, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23335 = a2_17806; ({ const Value t23336[] = {Value((-1.0))}; invoke(t23335, NM(143), SITE(14833), t23336, uint32_t(1)); }); })});
co_return undefined;
}
Value w1551(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1551(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66167
Value w1660(const Call& c) { (void)c;     Value q2_18057 = c[0]; Value i_18058 = c[1]; 
return Value(({ const double t25443 = (truthy(i_18058) ? (-1.0) : 1.0); set(q2_18057, NM(370), Value(t25443), SITE(16322)); t25443; }));
}
// function 66566
static Sleeper g1712(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18192 = c[0]; 
Value a2_18193 = ({ const Value t26182 = S44_18192; ({ const Value t26183[] = {TX(1165), TX(13)}; invoke(t26182, NM(1129), SITE(16753), t26183, uint32_t(2)); }); }); Value b_18194 = ({ const Value t26184 = S44_18192; ({ const Value t26185[] = {({ const Value t26186 = S44_18192; ({ const Value t26187[] = {TX(1165), TX(1119)}; invoke(t26186, NM(1128), SITE(16754), t26187, uint32_t(2)); }); }), TX(9)}; invoke(t26184, NM(1129), SITE(16755), t26185, uint32_t(2)); }); }); Value d_18195 = (truthy(({ const Value t26191 = S44_18192; ({ const Value t26192[] = {Value(0.5)}; invoke(t26191, NM(124), SITE(16757), t26192, uint32_t(1)); }); })) ? ({ const Value t26188 = S44_18192; ({ const Value t26189[] = {({ const Value t26190[] = {S44_18192}; call(G.breed_2154, undefined, t26190, uint32_t(1)); }), a2_18193}; invoke(t26188, NM(1130), SITE(16756), t26189, uint32_t(2)); }); }) : null);
(void)(co_await Each{({ const Value t26193 = S44_18192; ({ const Value t26194[] = {({ const Value t26195 = a2_18193; ({ const Value t26196[] = {Value((num(get(S44_18192, NM(7), SITE(16758))) - 3.4)), get(S44_18192, NM(493), SITE(16759))}; invoke(t26195, NM(1127), SITE(16760), t26196, uint32_t(2)); }); }), ({ const Value t26197 = b_18194; ({ const Value t26198[] = {add(get(S44_18192, NM(7), SITE(16761)), Value(3.4)), get(S44_18192, NM(493), SITE(16762))}; invoke(t26197, NM(1127), SITE(16763), t26198, uint32_t(2)); }); })}; invoke(t26193, NM(292), SITE(16764), t26194, uint32_t(2)); }); })});
(void)({ const double t26199 = 1.0; set(a2_18193, NM(370), Value(t26199), SITE(16765)); t26199; });
(void)({ const double t26200 = (-1.0); set(b_18194, NM(370), Value(t26200), SITE(16766)); t26200; });
Value f3_18196 = ({ const Value t26201 = S44_18192; ({ const Value t26202[] = {TX(1671), add(get(a2_18193, NM(7), SITE(16767)), Value(0.4)), Value((num(get(S44_18192, NM(493), SITE(16768))) - 0.05)), made(SHAPE(8), {Value(1.1)})}; invoke(t26201, NM(411), SITE(16769), t26202, uint32_t(4)); }); });
if (truthy(d_18195)) {
(void)({ const bool t26203 = true; set(d_18195, NM(1132), Value(t26203), SITE(16770)); t26203; });
}
{ double i_18197 = 0.0;
for (; ({ double t26207 = i_18197; less(Value(t26207), ({ const Value t26205 = S44_18192; ({ const Value t26206[] = {Value(5.0), Value(7.0)}; invoke(t26205, NM(1128), SITE(16771), t26206, uint32_t(2)); }); }), 0); }); (i_18197 = (i_18197 + 1.0))) {
{
const Value t26208 = listOf((truthy(double(i32(i_18197) & i32(1.0))) ? listed({b_18194, a2_18193}) : listed({a2_18193, b_18194}))); Value p_18198 = element(t26208, 0.0); Value q2_18199 = element(t26208, 1.0); Value from4_18200 = ({ Value t26209 = get(p_18198, NM(7), SITE(16772)); add(t26209, Value((num(get(p_18198, NM(370), SITE(16773))) * 0.4))); }); Value to2_18201 = ({ Value t26210 = get(q2_18199, NM(7), SITE(16774)); add(t26210, Value((num(get(q2_18199, NM(370), SITE(16775))) * 0.4))); });
(void)({ const Value t26211 = S44_18192; ({ const Value t26212[] = {({ const Value t26213 = p_18198; ({ const Value t26214[] = {TX(1390), Value(1.3)}; invoke(t26213, NM(1131), SITE(16776), t26214, uint32_t(2)); }); })}; invoke(t26211, NM(453), SITE(16777), t26212, uint32_t(1)); }); });
(void)({ const Value t26215 = TX(1486); set(q2_18199, NM(361), t26215, SITE(16778)); t26215; });
(void)(co_await Each{({ const Value t26216 = S44_18192; ({ const Value t26217[] = {Value(1.0)}; invoke(t26216, NM(1069), SITE(16779), t26217, uint32_t(1)); }); })});
double u_18202 = 0.0;
while ((u_18202 < 1.0)) {
{
(void)(u_18202 = Jmin(1.0, ({ double t26218 = u_18202; (t26218 + (num((co_await Rest{undefined})) / 1.1)); })));
(void)({ const Value t26220 = add(from4_18200, Value(({ double t26219 = (num(to2_18201) - num(from4_18200)); (t26219 * u_18202); }))); set(f3_18196, NM(7), t26220, SITE(16780)); t26220; });
(void)({ const double t26222 = (1.1 + (({ double t26221 = (1.5 * u_18202); (t26221 * (1.0 - u_18202)); }) * 2.0)); set(f3_18196, NM(145), Value(t26222), SITE(16781)); t26222; });
}
}
(void)({ const Value t26223 = TX(500); set(q2_18199, NM(361), t26223, SITE(16782)); t26223; });
if (truthy(d_18195)) {
{
(void)({ const Value t26224 = S44_18192; ({ const Value t26225[] = {({ const Value t26226 = d_18195; ({ const Value t26227[] = {Value((num(to2_18201) - (num(get(q2_18199, NM(370), SITE(16783))) * (-0.6)))), Value((num(get(S44_18192, NM(493), SITE(16784))) - 0.1)), made(SHAPE(270), {Value(4.0)})}; invoke(t26226, NM(1127), SITE(16785), t26227, uint32_t(3)); }); })}; invoke(t26224, NM(453), SITE(16786), t26225, uint32_t(1)); }); });
if (truthy(({ const Value t26228 = S44_18192; ({ const Value t26229[] = {Value(0.6)}; invoke(t26228, NM(124), SITE(16787), t26229, uint32_t(1)); }); }))) {
(void)({ const Value t26230[] = {S44_18192, d_18195, Value((-18.0))}; call(G.bark_2155, undefined, t26230, uint32_t(3)); });
}
}
}
(void)(co_await Each{({ const Value t26231 = S44_18192; ({ const Value t26232[] = {Value(0.6)}; invoke(t26231, NM(1069), SITE(16788), t26232, uint32_t(1)); }); })});
}
} }
(void)({ const bool t26233 = true; set(f3_18196, NM(1135), Value(t26233), SITE(16789)); t26233; });
if (truthy(d_18195)) {
(void)({ const bool t26234 = false; set(d_18195, NM(1132), Value(t26234), SITE(16790)); t26234; });
}
(void)(co_await Each{({ const Value t26235 = S44_18192; ({ const Value t26236[] = {({ const Value t26237 = a2_18193; ({ const Value t26238[] = {Value((-1.0))}; invoke(t26237, NM(143), SITE(16791), t26238, uint32_t(1)); }); }), ({ const Value t26239 = b_18194; ({ const Value t26240[] = {Value(1.0)}; invoke(t26239, NM(143), SITE(16792), t26240, uint32_t(1)); }); })}; invoke(t26235, NM(292), SITE(16793), t26236, uint32_t(2)); }); })});
co_return undefined;
}
Value w1712(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1712(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67274
static Sleeper g1790(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18436 = c[0]; 
Value l_18437 = ({ const Value t27758[] = {S44_18436, listed({TX(53), TX(1118), TX(1342), TX(1119)}), Value(3.0)}; call(G.group4_2147, undefined, t27758, uint32_t(3)); });
(void)(co_await Each{({ const Value t27759 = S44_18436; ({ Arr* t27760 = array(1); spread(t27760, ({ const Value t27761 = l_18437; ({ const Value t27762[] = {Value(function(w1791, "", 2, {S44_18436}, 2))}; invoke(t27761, NM(16), SITE(17772), t27762, uint32_t(1)); }); })); const Value t27760r = invoke(t27759, NM(292), SITE(17773), t27760->a, uint32_t(t27760->n)); keep(t27760); t27760r; }); })});
for (Walk t27763(listed({TX(1178), TX(1494), TX(691), TX(1489)})); t27763.next();) { Value p_18440 = t27763.now();
(void)(co_await Each{({ const Value t27764 = S44_18436; ({ Arr* t27765 = array(1); spread(t27765, ({ const Value t27766 = l_18437; ({ const Value t27767[] = {Value(function(w1792, "", 2, {p_18440}, 2))}; invoke(t27766, NM(16), SITE(17774), t27767, uint32_t(1)); }); })); const Value t27765r = invoke(t27764, NM(292), SITE(17775), t27765->a, uint32_t(t27765->n)); keep(t27765); t27765r; }); })});
}
(void)(co_await Each{({ const Value t27768 = S44_18436; ({ Arr* t27769 = array(1); spread(t27769, ({ const Value t27770 = l_18437; ({ const Value t27771[] = {Value(function(w1793, "", 1, {S44_18436}, 2))}; invoke(t27770, NM(16), SITE(17776), t27771, uint32_t(1)); }); })); const Value t27769r = invoke(t27768, NM(292), SITE(17777), t27769->a, uint32_t(t27769->n)); keep(t27769); t27769r; }); })});
(void)({ const Value t27772 = S44_18436; ({ const Value t27773[] = {TX(1488), Value((-23.0)), element(l_18437, 1.0)}; invoke(t27772, NM(1113), SITE(17778), t27773, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27774 = S44_18436; ({ Arr* t27775 = array(1); spread(t27775, ({ const Value t27776 = l_18437; ({ const Value t27777[] = {Value(function(w1794, "", 1, {}, 2))}; invoke(t27776, NM(16), SITE(17779), t27777, uint32_t(1)); }); })); const Value t27775r = invoke(t27774, NM(292), SITE(17780), t27775->a, uint32_t(t27775->n)); keep(t27775); t27775r; }); })});
(void)(co_await Each{({ const Value t27778 = S44_18436; ({ Arr* t27779 = array(1); spread(t27779, ({ const Value t27780 = l_18437; ({ const Value t27781[] = {Value(function(w1795, "", 1, {}, 2))}; invoke(t27780, NM(16), SITE(17781), t27781, uint32_t(1)); }); })); const Value t27779r = invoke(t27778, NM(292), SITE(17782), t27779->a, uint32_t(t27779->n)); keep(t27779); t27779r; }); })});
co_return undefined;
}
Value w1790(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1790(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bought 67579
static Sleeper g1814(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18525 = c[0]; Value a2_18526 = c[1]; Value car3_18527 = c[2]; 
Value k_18528 = ({ const Value t28239 = S44_18525; ({ const Value t28240[] = {TX(1074), TX(1739), TX(780), TX(1566), TX(496), TX(305), TX(1074), TX(1139), TX(1740)}; invoke(t28239, NM(1128), SITE(18104), t28240, uint32_t(9)); }); });
if (equal(k_18528, TX(1739))) {
{
const Value t28242 = listOf(({ const Value t28241[] = {S44_18525}; call(G.snack_2159, undefined, t28241, uint32_t(1)); })); Value has10_18529 = element(t28242, 0.0); Value pose4_18530 = element(t28242, 1.0);
(void)({ const Value t28243 = has10_18529; set(a2_18526, NM(84), t28243, SITE(18105)); t28243; });
(void)({ const Value t28246 = ({ const Value t28244 = S44_18525; ({ const Value t28245[] = {TX(809), TX(887), TX(1299), TX(865)}; invoke(t28244, NM(1128), SITE(18106), t28245, uint32_t(4)); }); }); set(a2_18526, NM(512), t28246, SITE(18107)); t28246; });
if (truthy(({ const Value t28247 = S44_18525; ({ const Value t28248[] = {Value(0.6)}; invoke(t28247, NM(124), SITE(18108), t28248, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28249 = a2_18526; ({ const Value t28250[] = {pose4_18530, ({ const Value t28251 = S44_18525; ({ const Value t28252[] = {Value(5.0), Value(14.0)}; invoke(t28251, NM(126), SITE(18109), t28252, uint32_t(2)); }); })}; invoke(t28249, NM(1131), SITE(18110), t28250, uint32_t(2)); }); })});
}
}
} else {
if (equal(k_18528, TX(1074))) {
{
(void)({ const Value t28253 = TX(1074); set(a2_18526, NM(84), t28253, SITE(18111)); t28253; });
(void)(co_await Each{({ const Value t28254 = a2_18526; ({ const Value t28255[] = {TX(1121), ({ const Value t28256 = S44_18525; ({ const Value t28257[] = {Value(4.0), Value(12.0)}; invoke(t28256, NM(126), SITE(18112), t28257, uint32_t(2)); }); })}; invoke(t28254, NM(1131), SITE(18113), t28255, uint32_t(2)); }); })});
if (truthy(({ const Value t28258 = S44_18525; ({ const Value t28259[] = {Value(0.12)}; invoke(t28258, NM(124), SITE(18114), t28259, uint32_t(1)); }); }))) {
{
(void)({ const Value t28260 = S44_18525; ({ const Value t28261[] = {TX(1440), Value((-24.0)), a2_18526}; invoke(t28260, NM(1113), SITE(18115), t28261, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28262 = a2_18526; ({ const Value t28263[] = {TX(1133), Value(2.4)}; invoke(t28262, NM(1131), SITE(18116), t28263, uint32_t(2)); }); })});
(void)({ const Value t28264 = S44_18525; ({ const Value t28265[] = {TX(1449), add(get(a2_18526, NM(7), SITE(18117)), Value(0.2)), get(a2_18526, NM(493), SITE(18118)), Value(60.0), made(SHAPE(286), {Value(0.2)})}; invoke(t28264, NM(1140), SITE(18119), t28265, uint32_t(5)); }); });
(void)({ const Value t28266 = ({ 0.0; undefined; }); set(a2_18526, NM(84), t28266, SITE(18120)); t28266; });
}
}
}
} else {
if (equal(k_18528, TX(780))) {
(void)({ const double t28267 = 1.0; set(a2_18526, NM(508), Value(t28267), SITE(18121)); t28267; });
} else {
if (equal(k_18528, TX(1566))) {
{
(void)({ const Value t28268 = TX(1566); set(a2_18526, NM(84), t28268, SITE(18122)); t28268; });
}
} else {
if (equal(k_18528, TX(496))) {
(void)({ const Value t28269 = TX(1259); set(a2_18526, NM(84), t28269, SITE(18123)); t28269; });
} else {
if (equal(k_18528, TX(1139))) {
{
(void)({ const Value t28270 = TX(1139); set(a2_18526, NM(84), t28270, SITE(18124)); t28270; });
(void)(co_await Each{({ const Value t28271 = a2_18526; ({ const Value t28272[] = {TX(1381), ({ const Value t28273 = S44_18525; ({ const Value t28274[] = {Value(3.0), Value(7.0)}; invoke(t28273, NM(126), SITE(18125), t28274, uint32_t(2)); }); })}; invoke(t28271, NM(1131), SITE(18126), t28272, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const bool t28277 = equal(k_18528, TX(1740)); !t28277 ? Value(t28277) : ({ const Value t28275 = S44_18525; ({ const Value t28276[] = {Value(0.4)}; invoke(t28275, NM(124), SITE(18127), t28276, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t28278 = TX(1740); set(a2_18526, NM(84), t28278, SITE(18128)); t28278; });
}
}
}
}
}
}
}
}
(void)(co_await Each{({ const Value t28279 = a2_18526; ({ const Value t28280[] = {add(get(car3_18527, NM(7), SITE(18129)), Value(0.3)), get(car3_18527, NM(271), SITE(18130)), made(SHAPE(277), {Value(false)})}; invoke(t28279, NM(1127), SITE(18131), t28280, uint32_t(3)); }); })});
(void)({ const Value t28281 = ({ 0.0; undefined; }); set(a2_18526, NM(84), t28281, SITE(18132)); t28281; });
(void)({ const double t28282 = 0.0; set(a2_18526, NM(508), Value(t28282), SITE(18133)); t28282; });
co_return undefined;
}
Value w1814(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1814(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// draw2 70485
Value f1916(Value K2_18909, Value a2_18910, Value x_18911, Value y_18912, double m3_18913) { Globals& G = *now_; 
Value roof6_18914 = (({ Value t29856 = get(a2_18910, NM(563), SITE(19186)); !equal(t29856, ({ 0.0; undefined; })); }) ? get(a2_18910, NM(563), SITE(19174)) : Value((equal(({ Value t29853; t29853 = ({ const Value t29855 = ({ const Value t29854 = get(K2_18909, NM(1083), SITE(19183)); if (t29854.none()) goto L29852; get(t29854, NM(1136), SITE(19184)); }); if (t29855.none()) goto L29852; get(t29855, NM(83), SITE(19185)); }); L29852: t29853; }), TX(54)) ? ({ double t29842 = ({ Value t29840 = ({ const Value t29837[] = {Value(((17.0 - num(({ const Value t29838[] = {get(a2_18910, NM(7), SITE(19175))}; call(G.abs8_2190, undefined, t29838, uint32_t(1)); }))) / 4.0))}; call(G.clamp7_2194, undefined, t29837, uint32_t(1)); }); (num(t29840) * num(({ const Value t29839[] = {Value(((25.0 - num(get(a2_18910, NM(493), SITE(19176)))) / 2.0))}; call(G.clamp7_2194, undefined, t29839, uint32_t(1)); }))); }); (t29842 * num(({ const Value t29841[] = {Value(((num(get(a2_18910, NM(493), SITE(19177))) - 12.4) / 2.0))}; call(G.clamp7_2194, undefined, t29841, uint32_t(1)); }))); }) : (equal(({ Value t29849; t29849 = ({ const Value t29851 = ({ const Value t29850 = get(K2_18909, NM(1083), SITE(19180)); if (t29850.none()) goto L29848; get(t29850, NM(1136), SITE(19181)); }); if (t29851.none()) goto L29848; get(t29851, NM(83), SITE(19182)); }); L29848: t29849; }), TX(55)) ? (0.15 + ({ double t29847 = (0.65 * num(({ const Value t29843[] = {Value(((num(get(a2_18910, NM(493), SITE(19178))) - 20.0) / 3.0))}; call(G.clamp7_2194, undefined, t29843, uint32_t(1)); }))); (t29847 * num(({ Arr* t29844 = array(1); spread(t29844, ({ const Value t29845 = G.LAMPS3_2108; ({ const Value t29846[] = {Value(function(w1917, "", 1, {a2_18910}, 2))}; invoke(t29845, NM(16), SITE(19179), t29846, uint32_t(1)); }); })); const Value t29844r = call(G.max9_2189, undefined, t29844->a, uint32_t(t29844->n)); keep(t29844); t29844r; }))); })) : 0.25)))); Value tint4_18915 = ({ const Value t29857[] = {K2_18909, roof6_18914}; call(G.toner_2208, undefined, t29857, uint32_t(2)); }); Value line10_18916 = (truthy(get(K2_18909, NM(1082), SITE(19189))) ? TX(1786) : ({ const Value t29858 = K2_18909; ({ const Value t29859[] = {get(K2_18909, NM(49), SITE(19187)), Value(0.7)}; invoke(t29858, NM(555), SITE(19188), t29859, uint32_t(2)); }); }));
if (truthy(get(a2_18910, NM(1191), SITE(19190)))) {
{
(void)({ const Value t29860 = get(K2_18909, NM(186), SITE(19191)); invoke(t29860, NM(35), SITE(19192), nullptr, uint32_t(0)); });
(void)({ const Value t29861 = get(K2_18909, NM(186), SITE(19193)); const Value t29863 = get(t29861, NM(30), SITE(19194)); const double t29864 = (num(t29863) * num(({ const Value t29865[] = {get(a2_18910, NM(1191), SITE(19195))}; call(G.clamp7_2194, undefined, t29865, uint32_t(1)); }))); set(t29861, NM(30), Value(t29864), SITE(19196)); t29864; });
}
}
if (truthy(get(a2_18910, NM(1143), SITE(19197)))) {
{
(void)({ const Value t29872 = ({ const Value t29871 = ({ Value t29870 = G.THINGS_2215; element(t29870, ({ const Value t29869 = ({ const Value t29868 = ({ const Value t29866[] = {K2_18909, a2_18910}; call(G.outside_2209, undefined, t29866, uint32_t(2)); }); !truthy(t29868) ? t29868 : ({ Value t29867 = G.PACKS2_2214; element(t29867, get(a2_18910, NM(1143), SITE(19198))); }); }); truthy(t29869) ? t29869 : get(a2_18910, NM(1143), SITE(19199)); })); }); truthy(t29871) ? t29871 : Value(function(w1918, "", 0, {}, 2)); }); ({ const Value t29873[] = {K2_18909, a2_18910, x_18911, y_18912, Value(m3_18913), tint4_18915, line10_18916}; call(t29872, undefined, t29873, uint32_t(7)); }); });
}
} else {
if (truthy(get(a2_18910, NM(1152), SITE(19200)))) {
{
Value B14_18918 = ({ Value t29874 = G.BEASTS_1948; element(t29874, get(a2_18910, NM(1152), SITE(19201))); }); Value lying5_18919 = get(a2_18910, NM(993), SITE(19202)); Value cloth4_18920 = ({ const bool t29876 = !truthy(get(K2_18909, NM(1082), SITE(19203))); !t29876 ? Value(t29876) : ({ const Value t29875[] = {K2_18909, a2_18910}; call(G.clothes_2210, undefined, t29875, uint32_t(2)); }); });
if (truthy(B14_18918)) {
{
if ((!truthy(get(a2_18910, NM(145), SITE(19204))) && !truthy(get(a2_18910, NM(602), SITE(19205))))) {
(void)({ Value t29881 = x_18911; Value t29882 = y_18912; f1914(K2_18909, t29881, t29882, (({ Value t29880 = ({ const Value t29878 = get(B14_18918, NM(62), SITE(19206)); truthy(t29878) ? t29878 : ({ const Value t29877[] = {Value(0.2), Value((num(get(B14_18918, NM(227), SITE(19207))) * 0.7))}; call(G.max9_2189, undefined, t29877, uint32_t(2)); }); }); (num(t29880) * num(({ const Value t29879 = get(a2_18910, NM(152), SITE(19208)); truthy(t29879) ? t29879 : Value(1.0); }))); }) * m3_18913)); });
}
Value o_18921 = made(SHAPE(367), {get(a2_18910, NM(370), SITE(19209)), (({ Value t29889 = get(a2_18910, NM(496), SITE(19218)); equal(t29889, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : (truthy(get(B14_18918, NM(451), SITE(19217))) ? get(a2_18910, NM(496), SITE(19210)) : Value(({ double t29888 = ({ Value t29887 = get(a2_18910, NM(496), SITE(19211)); (num(t29887) / num(({ const Value t29886 = ({ const Value t29885 = ({ const Value t29883[] = {get(a2_18910, NM(1152), SITE(19212)), get(a2_18910, NM(617), SITE(19213)), get(a2_18910, NM(152), SITE(19214))}; call(G.STRIDE_1901, undefined, t29883, uint32_t(3)); }); truthy(t29885) ? t29885 : ({ Value t29884 = G.PACE_2169; element(t29884, get(a2_18910, NM(1152), SITE(19215))); }); }); truthy(t29886) ? t29886 : Value((num(get(B14_18918, NM(227), SITE(19216))) * 0.85)); }))); }); (t29888 * G.TAU20_2193); })))), get(a2_18910, NM(80), SITE(19219)), tint4_18915, get(a2_18910, NM(256), SITE(19220)), get(a2_18910, NM(654), SITE(19221)), get(a2_18910, NM(756), SITE(19222)), get(a2_18910, NM(380), SITE(19223)), get(a2_18910, NM(985), SITE(19224)), get(a2_18910, NM(617), SITE(19225)), get(a2_18910, NM(390), SITE(19226)), get(a2_18910, NM(1039), SITE(19227)), get(a2_18910, NM(739), SITE(19228)), get(a2_18910, NM(1033), SITE(19229)), get(a2_18910, NM(258), SITE(19230)), get(a2_18910, NM(877), SITE(19231)), get(a2_18910, NM(1034), SITE(19232)), ({ const Value t29890 = get(a2_18910, NM(990), SITE(19233)); truthy(t29890) ? t29890 : Value(0.0); }), ({ double t29893 = ({ Value t29892 = get(K2_18909, NM(502), SITE(19234)); (num(t29892) * num(({ const Value t29891 = get(a2_18910, NM(983), SITE(19235)); truthy(t29891) ? t29891 : Value(5.0); }))); }); add(Value(t29893), get(a2_18910, NM(80), SITE(19236))); }), get(a2_18910, NM(1178), SITE(19237)), get(a2_18910, NM(991), SITE(19238)), lying5_18919, get(a2_18910, NM(152), SITE(19239)), get(K2_18909, NM(502), SITE(19240)), Value(0.8), line10_18916});
if (truthy(get(a2_18910, NM(1192), SITE(19241)))) {
{
(void)({ const Value t29894 = get(K2_18909, NM(186), SITE(19242)); invoke(t29894, NM(35), SITE(19243), nullptr, uint32_t(0)); });
(void)({ const Value t29895 = get(K2_18909, NM(186), SITE(19244)); ({ const Value t29896[] = {x_18911, y_18912}; invoke(t29895, NM(187), SITE(19245), t29896, uint32_t(2)); }); });
(void)({ const Value t29897 = get(K2_18909, NM(186), SITE(19246)); ({ const Value t29898[] = {get(a2_18910, NM(1192), SITE(19247))}; invoke(t29897, NM(279), SITE(19248), t29898, uint32_t(1)); }); });
(void)(x_18911 = (y_18912 = Value(0.0)));
}
}
if (truthy(({ const Value t29899 = get(B14_18918, NM(451), SITE(19249)); !truthy(t29899) ? t29899 : Value(!less(get(a2_18910, NM(390), SITE(19250)), Value(0.01), 1)); }))) {
(void)({ const Value t29900 = B14_18918; ({ const Value t29901[] = {get(K2_18909, NM(186), SITE(19251)), x_18911, y_18912, Value(m3_18913), ({ Obj* t29902 = object(2); copyInto(t29902, o_18921); t29902->put(NM(372), Value(function(w1919, "tone", 1, {tint4_18915}, 2))); Value{t29902}; })}; invoke(t29900, NM(451), SITE(19252), t29901, uint32_t(5)); }); });
} else {
(void)({ Value t29918 = get(K2_18909, NM(186), SITE(19253)); Value t29919 = get(a2_18910, NM(1152), SITE(19254)); Value t29920 = x_18911; Value t29921 = y_18912; f1145(t29918, t29919, t29920, t29921, Value(m3_18913), ({ Obj* t29903 = object(8); copyInto(t29903, o_18921); copyInto(t29903, (truthy(cloth4_18920) ? made(SHAPE(368), {made(SHAPE(369), {({ const Value t29904[] = {get(cloth4_18920, NM(408), SITE(19255))}; call(tint4_18915, undefined, t29904, uint32_t(1)); }), ({ const Value t29905[] = {get(cloth4_18920, NM(510), SITE(19256))}; call(tint4_18915, undefined, t29905, uint32_t(1)); }), ({ const Value t29907 = get(cloth4_18920, NM(348), SITE(19257)); !truthy(t29907) ? t29907 : ({ const Value t29906[] = {get(cloth4_18920, NM(348), SITE(19258))}; call(tint4_18915, undefined, t29906, uint32_t(1)); }); })})}) : Value(0.0))); t29903->put(NM(204), ({ const Value t29908[] = {(truthy(cloth4_18920) ? get(cloth4_18920, NM(178), SITE(19259)) : get(a2_18910, NM(178), SITE(19260)))}; call(tint4_18915, undefined, t29908, uint32_t(1)); })); t29903->put(NM(239), ({ const Value t29909[] = {({ const Value t29910[] = {(truthy(cloth4_18920) ? get(cloth4_18920, NM(178), SITE(19261)) : get(a2_18910, NM(178), SITE(19262)))}; call(G.dark2_2211, undefined, t29910, uint32_t(1)); })}; call(tint4_18915, undefined, t29909, uint32_t(1)); })); t29903->put(NM(986), ({ const Value t29912 = get(a2_18910, NM(986), SITE(19263)); !truthy(t29912) ? t29912 : ({ const Value t29911[] = {get(a2_18910, NM(986), SITE(19264))}; call(tint4_18915, undefined, t29911, uint32_t(1)); }); })); t29903->put(NM(255), (truthy(get(a2_18910, NM(255), SITE(19267))) ? ({ const Value t29913[] = {get(a2_18910, NM(255), SITE(19265))}; call(tint4_18915, undefined, t29913, uint32_t(1)); }) : (truthy(cloth4_18920) ? ({ const Value t29914[] = {get(a2_18910, NM(178), SITE(19266))}; call(tint4_18915, undefined, t29914, uint32_t(1)); }) : ({ 0.0; undefined; })))); t29903->put(NM(1012), ({ const Value t29915[] = {TX(928)}; call(tint4_18915, undefined, t29915, uint32_t(1)); })); t29903->put(NM(1010), ({ const Value t29917 = get(a2_18910, NM(1010), SITE(19268)); !truthy(t29917) ? t29917 : ({ const Value t29916[] = {TX(1787)}; call(tint4_18915, undefined, t29916, uint32_t(1)); }); })); Value{t29903}; })); });
}
if (truthy(get(a2_18910, NM(1192), SITE(19269)))) {
(void)({ const Value t29922 = get(K2_18909, NM(186), SITE(19270)); invoke(t29922, NM(40), SITE(19271), nullptr, uint32_t(0)); });
}
}
}
}
} else {
{
if (!truthy(get(a2_18910, NM(145), SITE(19272)))) {
(void)({ Value t29924 = x_18911; Value t29925 = y_18912; f1914(K2_18909, t29924, t29925, ((0.35 * m3_18913) * num(({ const Value t29923 = get(a2_18910, NM(152), SITE(19273)); truthy(t29923) ? t29923 : Value(1.0); })))); });
}
Value out10_18924 = ({ const Value t29926[] = {K2_18909, a2_18910}; call(G.outside_2209, undefined, t29926, uint32_t(2)); });
(void)({ Value t29930 = get(K2_18909, NM(186), SITE(19274)); Value t29931 = x_18911; Value t29932 = y_18912; f931(t29930, t29931, t29932, Value(m3_18913), ({ Obj* t29927 = object(6); copyInto(t29927, a2_18910); copyInto(t29927, ({ const Value t29928[] = {K2_18909, a2_18910}; call(G.clothes_2210, undefined, t29928, uint32_t(2)); })); t29927->put(NM(168), tint4_18915); t29927->put(NM(49), line10_18916); t29927->put(NM(502), ({ Value t29929 = get(K2_18909, NM(502), SITE(19275)); add(t29929, get(a2_18910, NM(80), SITE(19276))); })); t29927->put(NM(174), get(a2_18910, NM(174), SITE(19277))); Value{t29927}; })); });
if (truthy(({ const Value t29933 = get(a2_18910, NM(220), SITE(19278)); !truthy(t29933) ? t29933 : Value(!truthy(out10_18924)); }))) {
{
const Value t29934 = listOf(get(a2_18910, NM(220), SITE(19279))); Value k_18925 = element(t29934, 0.0); Value dx_18926 = element(t29934, 1.0); Value dy_18927 = element(t29934, 2.0); Value col_18928 = element(t29934, 3.0); double h4_18929 = (num(({ const Value t29935 = get(a2_18910, NM(152), SITE(19280)); truthy(t29935) ? t29935 : Value(1.0); })) * m3_18913);
(void)({ Value t29941 = get(K2_18909, NM(186), SITE(19281)); Value t29942 = ({ Value t29936 = x_18911; add(t29936, Value(((num(get(a2_18910, NM(370), SITE(19282))) * num(dx_18926)) * h4_18929))); }); double t29943 = ({ Value t29937 = y_18912; (num(t29937) - (num(dy_18927) * h4_18929)); }); f1145(t29941, k_18925, t29942, Value(t29943), Value(m3_18913), made(SHAPE(370), {get(a2_18910, NM(370), SITE(19283)), ({ const Value t29938[] = {({ const Value t29939 = col_18928; truthy(t29939) ? t29939 : TX(489); })}; call(tint4_18915, undefined, t29938, uint32_t(1)); }), ({ const Value t29940[] = {TX(521)}; call(tint4_18915, undefined, t29940, uint32_t(1)); }), line10_18916, Value((num(get(K2_18909, NM(502), SITE(19284))) * 4.0)), get(K2_18909, NM(502), SITE(19285)), get(a2_18910, NM(80), SITE(19286))})); });
}
}
}
}
}
if (truthy(get(a2_18910, NM(1191), SITE(19287)))) {
(void)({ const Value t29944 = get(K2_18909, NM(186), SITE(19288)); invoke(t29944, NM(40), SITE(19289), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 70486
Value w1917(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_18910 = c.fn->held_()[0];  Value x2_18917 = c[0]; 
return ({ const Value t29945[] = {Value((1.5 - (num(({ const Value t29946[] = {Value((num(get(a2_18910, NM(7), SITE(19290))) - num(x2_18917)))}; call(G.abs8_2190, undefined, t29946, uint32_t(1)); })) / 6.0)))}; call(G.clamp7_2194, undefined, t29945, uint32_t(1)); });
}
// head6 71805
Value f1929(Value f3_19038, Value c2_18981, Value q2_18987, double turn8_19006, double bob_19000) { 
return f1928(Value(function(w1930, "", 0, {c2_18981, q2_18987, Value(turn8_19006), f3_19038}, 2)), c2_18981, bob_19000);
}
// trunk3 71824
Value f1932(double T6_19043, Value q2_18987, Value o_18986, Value wag_18993, bool moving_18994, double ph_18998, Value c2_18981) { Globals& G = *now_; 
const Value t30240 = listOf(get(q2_18987, NM(52), SITE(19572))); Value tx_19044 = element(t30240, 0.0); Value ty_19045 = element(t30240, 1.0); Value W9_19046 = element(t30240, 2.0); Value len3_19047 = element(t30240, 3.0); Value e_19048 = ({ const Value t30241 = get(o_18986, NM(990), SITE(19573)); truthy(t30241) ? t30241 : Value(0.0); }); double sw_19049 = ({ double t30242 = (std::sin((num(wag_18993) * 0.7)) * 0.12); (t30242 + (moving_18994 ? (std::sin((ph_18998 * G.TAU22_2222)) * 0.08) : 0.0)); }); double n3_19050 = 8.0; Value L5_19051 = Value(array()); Value R6_19052 = Value(array());
{ double i_19053 = 0.0;
for (; (i_19053 <= n3_19050); (i_19053 = (i_19053 + 1.0))) {
{
double u_19054 = (i_19053 / n3_19050); double X_19055 = ({ double t30246 = ({ Value t30245 = ({ Value t30244 = add(tx_19044, Value((num(W9_19046) * (0.32 + (0.3 * std::sin((u_19054 * 2.4))))))); add(t30244, Value(((((sw_19049 * u_19054) * u_19054) * num(len3_19047)) * 0.5))); }); (num(t30245) - (((u_19054 * u_19054) * num(W9_19046)) * 0.5)); }); (t30246 - (((num(e_19048) * Jmax(0.0, (u_19054 - 0.55))) * num(len3_19047)) * 0.9)); }); double Y_19056 = ({ double t30248 = (num(ty_19045) - ({ double t30247 = (u_19054 * num(len3_19047)); (t30247 * (1.0 - (0.12 * num(e_19048)))); })); (t30248 + (((num(e_19048) * Jpow(Jmax(0.0, (u_19054 - 0.62)), 1.2)) * num(len3_19047)) * 0.9)); }); double t_19057 = ((num(W9_19046) * ((0.5 - (0.34 * u_19054)) + (0.24 * Jpow((1.0 - u_19054), 5.0)))) + T6_19043);
(void)({ const Value t30249 = L5_19051; ({ const Value t30250[] = {listed({Value((X_19055 - t_19057)), Value((Y_19056 + (t_19057 * 0.3)))})}; invoke(t30249, NM(2), SITE(19574), t30250, uint32_t(1)); }); });
(void)({ const Value t30251 = R6_19052; ({ const Value t30252[] = {listed({Value((X_19055 + t_19057)), Value((Y_19056 - (t_19057 * 0.1)))})}; invoke(t30251, NM(1181), SITE(19575), t30252, uint32_t(1)); }); });
}
} }
(void)({ const Value t30253 = c2_18981; invoke(t30253, NM(119), SITE(19576), nullptr, uint32_t(0)); });
for (Walk t30254(({ Arr* t30255 = array(2); spread(t30255, L5_19051); spread(t30255, R6_19052); Value{t30255}; })); t30254.next();) { Value p_19058 = t30254.now();
(void)({ const Value t30256 = c2_18981; ({ Arr* t30257 = array(1); spread(t30257, p_19058); const Value t30257r = invoke(t30256, NM(276), SITE(19577), t30257->a, uint32_t(t30257->n)); keep(t30257); t30257r; }); });
}
(void)({ const Value t30258 = c2_18981; invoke(t30258, NM(277), SITE(19578), nullptr, uint32_t(0)); });
return undefined;
}
// function 78459
Value w2050(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20448 = c[0]; 
return ({ const Value t32992[] = {p2_20448, Value(0.3)}; call(G.leaf_2480, undefined, t32992, uint32_t(2)); });
}
// h4 78797
Value f2058(Value q2_20510, Value w_20489, double k_20507) { Globals& G = *now_; 
return ({ const Value t33174[] = {get(w_20489, NM(492), SITE(21410)), add(Value(1830.0), q2_20510), Value(k_20507)}; call(G.hash_268, undefined, t33174, uint32_t(3)); });
}
Value w2058(const Call& c) { (void)c; const Value w_20489 = c.fn->held_()[0]; const double k_20507 = num(c.fn->held_()[1]); return Value(f2058(c[0], w_20489, k_20507)); }
// function 79684
Value w2118(const Call& c) { Globals& G = *now_; (void)c;   const Value near15_20949 = c.fn->held_()[0]; const Value world_20935 = c.fn->held_()[1];  Value X_20965 = c[0]; 
return Value(({ Value t34058 = f2113(X_20965, world_20935); (num(t34058) - G.OURS_289); }));
}
// curb 80118
Value f2206(Value K2_21349, Value R6_21350) { Globals& G = *now_; 
const Value t34530 = K2_21349; needObject(t34530); Value c2_21351 = get(t34530, NM(186), SITE(22232)); Value css12_21352 = get(t34530, NM(555), SITE(22233)); Value mixc18_21353 = get(t34530, NM(556), SITE(22234)); Value L5_21354 = get(t34530, NM(207), SITE(22235)); Value WHITE36_21355 = get(t34530, NM(1225), SITE(22236)); Value on14_21356 = Value(function(w2207, "on14", 1, {R6_21350}, 2));
for (Walk t34531(listed({listed({Value(function(w2208, "", 1, {R6_21350}, 2)), Value(0.7)}), listed({Value(function(w2209, "", 1, {R6_21350}, 2)), Value(0.95)})})); t34531.next();) { const Value t34532 = listOf(t34531.now()); Value z_21360 = element(t34532, 0.0); Value a2_21361 = element(t34532, 1.0);
{
(void)({ const Value t34533 = c2_21351; invoke(t34533, NM(119), SITE(22237), nullptr, uint32_t(0)); });
(void)({ const Value t34534[] = {K2_21349, R6_21350, z_21360, on14_21356, Value(0.06)}; call(G.path2_2536, undefined, t34534, uint32_t(5)); });
(void)({ const Value t34539 = ({ const Value t34535[] = {({ const Value t34536[] = {({ const Value t34537 = L5_21354; ({ const Value t34538[] = {listed({Value(164.0), Value(162.0), Value(156.0)})}; invoke(t34537, NM(193), SITE(22238), t34538, uint32_t(1)); }); }), WHITE36_21355, Value(0.1)}; call(mixc18_21353, undefined, t34536, uint32_t(3)); }), a2_21361}; call(css12_21352, undefined, t34535, uint32_t(2)); }); set(c2_21351, NM(289), t34539, SITE(22239)); t34539; });
(void)({ const double t34540 = 1.7; set(c2_21351, NM(290), Value(t34540), SITE(22240)); t34540; });
(void)({ const Value t34541 = c2_21351; invoke(t34541, NM(291), SITE(22241), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lights 80173
Value f2214(Value K2_21403, Value time_21404) { Globals& G = *now_; 
Value out10_21405 = Value(array()); const Value t34625 = K2_21403; needObject(t34625); Value c2_21406 = get(t34625, NM(186), SITE(22309)); Value PX_21407 = get(t34625, NM(592), SITE(22310)); Value PY_21408 = get(t34625, NM(593), SITE(22311)); Value world_21409 = get(t34625, NM(500), SITE(22312)); Value css12_21410 = get(t34625, NM(555), SITE(22313)); Value mixc18_21411 = get(t34625, NM(556), SITE(22314)); Value L5_21412 = get(t34625, NM(207), SITE(22315)); Value near15_21413 = get(t34625, NM(450), SITE(22316)); Value f3_21414 = get(t34625, NM(116), SITE(22317)); Value dz_21415 = get(t34625, NM(587), SITE(22318)); Value BLACK23_21416 = get(t34625, NM(1226), SITE(22319)); Value box11_21417 = get(t34625, NM(476), SITE(22320)); Value right2_21418 = get(t34625, NM(595), SITE(22321)); Value smear_21419 = get(t34625, NM(645), SITE(22322)); Value kind3_21420 = ({ const Value t34631 = ({ const Value t34630 = ({ Value t34627; t34627 = ({ const Value t34628 = get(get(world_21409, NM(104), SITE(22323)), NM(98), SITE(22324)); if (t34628.none()) goto L34626; get(t34628, NM(83), SITE(22325)); }); L34626: t34627; }); truthy(t34630) ? t34630 : ({ Value t34629 = made(SHAPE(415), {TX(1961), TX(1961), TX(606), TX(1961)}); element(t34629, get(get(world_21409, NM(104), SITE(22326)), NM(80), SITE(22327))); }); }); truthy(t34631) ? t34631 : TX(1780); });
for (Walk t34632(near15_21413); t34632.next();) { Value i_21421 = t34632.now();
{
if (!equal(get(i_21421, NM(83), SITE(22328)), TX(644))) {
continue;
}
Value q2_21422 = ({ const Value t34633 = world_21409; ({ const Value t34634[] = {get(i_21421, NM(103), SITE(22329))}; invoke(t34633, NM(497), SITE(22330), t34634, uint32_t(1)); }); }); Value zf_21423 = add(({ const Value t34635[] = {q2_21422}; call(G.farOf_299, undefined, t34635, uint32_t(1)); }), Value(0.9)); double zn_21424 = (num(({ const Value t34636[] = {q2_21422}; call(G.nearOf_298, undefined, t34636, uint32_t(1)); })) - 0.7);
if ((({ Value t34638 = ({ const Value t34637[] = {add(get(i_21421, NM(103), SITE(22331)), Value(14.0)), zf_21423}; call(PX_21407, undefined, t34637, uint32_t(2)); }); less(t34638, Value((num(get(box11_21417, NM(7), SITE(22332))) - 60.0)), 0); }) || ({ Value t34640 = ({ const Value t34639[] = {Value((num(get(i_21421, NM(103), SITE(22333))) - 14.0)), zf_21423}; call(PX_21407, undefined, t34639, uint32_t(2)); }); less(t34640, add(right2_21418, Value(60.0)), 1); }))) {
continue;
}
const Value t34641 = listOf(f58(i_21421, time_21404, get(world_21409, NM(104), SITE(22334)))); Value now4_21425 = element(t34641, 0.0);

if (equal(kind3_21420, TX(1780))) {
{
(void)f2216(zf_21423, Value((num(get(i_21421, NM(103), SITE(22335))) - 9.0)), 3.0, 0.0, out10_21405, f3_21414, dz_21415, PX_21407, PY_21408, world_21409, mixc18_21411, L5_21412, kind3_21420, smear_21419, css12_21410, c2_21406, BLACK23_21416, now4_21425);
(void)f2216(Value(zn_21424), Value((num(get(i_21421, NM(103), SITE(22336))) - 9.4)), 3.0, 0.0, out10_21405, f3_21414, dz_21415, PX_21407, PY_21408, world_21409, mixc18_21411, L5_21412, kind3_21420, smear_21419, css12_21410, c2_21406, BLACK23_21416, now4_21425);
}
} else {
{
(void)f2216(zf_21423, add(get(i_21421, NM(103), SITE(22337)), Value(9.0)), 5.2, (-2.4), out10_21405, f3_21414, dz_21415, PX_21407, PY_21408, world_21409, mixc18_21411, L5_21412, kind3_21420, smear_21419, css12_21410, c2_21406, BLACK23_21416, now4_21425);
(void)f2216(Value(zn_21424), Value((num(get(i_21421, NM(103), SITE(22338))) - 10.0)), 3.0, 0.0, out10_21405, f3_21414, dz_21415, PX_21407, PY_21408, world_21409, mixc18_21411, L5_21412, kind3_21420, smear_21419, css12_21410, c2_21406, BLACK23_21416, now4_21425);
}
}
}
}
return out10_21405;
}
// grey_ 80664
Value f2233(Value v_21726) { Globals& G = *now_; 
(void)(v_21726 = ({ const Value t35343[] = {v_21726, Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t35343, uint32_t(3)); }));
return element(({ const Value t35344[] = {listed({v_21726, v_21726, v_21726})}; call(G.lab_2565, undefined, t35344, uint32_t(1)); }), 0.0);
}
// function 80716
Value w2241(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_21528 = c.fn->held_()[0];  Value r4_21768 = c[0]; Value p_21769 = c[1]; 
return ({ const Value t35409[] = {L5_21528, get(L5_21528, NM(488), SITE(22544)), Value((num(r4_21768) * 0.97)), p_21769}; call(G.window__2595, undefined, t35409, uint32_t(4)); });
}
// function 83972
Value w2388(const Call& c) { (void)c;   Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39546 = c2_22022->v; invoke(t39546, NM(204), SITE(25142), nullptr, uint32_t(0)); });
}
// little 84762
Value f2437(Value q2_23703, Box* rests_22026, Box* f3_22043, Box* dz_22035, Box* PX_22058, Box* PY_22059, Value world_22024, Box* land2_22040, Box* line10_22119, Box* airy2_22121, Box* tone3_22123, Box* L5_22080, Box* c2_22022, Box* SOFT11_22083, Box* herd_22251, Box* time_22037, Box* here3_22050, Box* dust2_22252, Box* veh_22293, Box* turn8_22039, Box* white2_22074, Box* blinkOn_22253, Box* folk4_22247, Box* looks_22246, Box* RG_22036, Box* v_22032, Box* s2_22045, Box* frost_22113, Box* LEAFS2_22108, Box* stroll2_22248, Value st6_22025, Box* carX_22053, Box* yh_22055, Box* H0_22052, Box* keep4_22134, Box* big4_22127, Box* sunX_22064, Box* view10_22060, Box* along4_22254, Box* inTunnel_22140, Value box11_22023, Box* right2_22057, Box* vel_22031, Box* k_22042, Box* bot_22056, Box* X0_22158, Box* X1_22159, Box* pale2_22118, Box* here__22078, Box* sky3_22061, Box* lamps4_22093, Box* lampK_22090, Box* glare2_22097, Box* thick_22099, Box* win3_22102, Box* hour_22098, Box* dew_22126, Box* doy_22069, Box* sunEl_22062, Box* bare6_22071, Box* autumn2_22070, Box* snow2_22072, Box* ra_22075, Box* rb_22076, Box* rt_22077, Box* now4_22105, Box* own9_22030, Box* len3_22041, Box* water5_22139, Box* seaNow_22148, Box* FARS2_22153, Box* motor_22154, Box* across4_22206, Box* dry6_22114, Box* ground8_22116, Box* rock3_22117, Box* smear_22124, Box* ride6_22291, Box* lives_22243, Box* animal_22249, Box* headlamp_22295, Box* near15_22174, Box* clearOf_22181, Box* kit__22130, Box* WX_22081, Box* note2_22128, Box* gone__22038, Box* snowy7_22112, Box* mo_22029, Box* need3_22088, Box* LIT6_22165, Box* facing_22067, Box* w_22027) { 
(void)(rests_22026->v = ({ const Value t40626 = get(q2_23703, NM(1500), SITE(25747)); truthy(t40626) ? t40626 : Value(0.0); }));
{ Finally fin_40627([&] {
(void)(rests_22026->v = Value(0.0));
});
{
(void)f2438(q2_23703, f3_22043, dz_22035, PX_22058, PY_22059, world_22024, land2_22040, line10_22119, airy2_22121, tone3_22123, L5_22080, c2_22022, SOFT11_22083, herd_22251, time_22037, here3_22050, dust2_22252, veh_22293, turn8_22039, white2_22074, blinkOn_22253, folk4_22247, looks_22246, RG_22036, v_22032, s2_22045, frost_22113, LEAFS2_22108, stroll2_22248, st6_22025, carX_22053, yh_22055, H0_22052, keep4_22134, big4_22127, sunX_22064, view10_22060, along4_22254, inTunnel_22140, box11_22023, right2_22057, vel_22031, k_22042, bot_22056, X0_22158, X1_22159, pale2_22118, here__22078, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, across4_22206, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, lives_22243, animal_22249, headlamp_22295, near15_22174, clearOf_22181, kit__22130, WX_22081, note2_22128, rests_22026, gone__22038, snowy7_22112, mo_22029, need3_22088, LIT6_22165, facing_22067, w_22027);
}
}
return undefined;
}
// herd 84976
Value f2454(Value q2_23831, Value name_23832, Value more8_23833, Box* L5_22080, Box* c2_22022, Box* WX_22081, Box* here3_22050, Box* time_22037, Box* s2_22045, Box* v_22032, Box* land2_22040, Box* animal_22249, Box* lampK_22090, Box* glare2_22097, Box* PX_22058, Box* PY_22059, Box* f3_22043, Box* dz_22035, Box* note2_22128, Value box11_22023, Box* right2_22057, Value world_22024, Box* tone3_22123, Box* airy2_22121, Box* line10_22119, Box* carX_22053, Box* yh_22055, Box* H0_22052, Value st6_22025, Box* keep4_22134, Box* big4_22127, Box* turn8_22039, Box* sunX_22064, Box* view10_22060, Box* along4_22254, Box* inTunnel_22140, Box* vel_22031, Box* k_22042, Box* bot_22056, Box* X0_22158, Box* X1_22159, Box* pale2_22118, Box* white2_22074, Box* here__22078, Box* sky3_22061, Box* lamps4_22093, Box* thick_22099, Box* win3_22102, Box* hour_22098, Box* dew_22126, Box* doy_22069, Box* sunEl_22062, Box* bare6_22071, Box* autumn2_22070, Box* snow2_22072, Box* ra_22075, Box* rb_22076, Box* rt_22077, Box* RG_22036, Box* now4_22105, Box* own9_22030, Box* len3_22041, Box* water5_22139, Box* seaNow_22148, Box* FARS2_22153, Box* motor_22154, Box* across4_22206, Box* frost_22113, Box* dry6_22114, Box* ground8_22116, Box* rock3_22117, Box* smear_22124, Box* ride6_22291, Box* veh_22293, Box* folk4_22247, Box* lives_22243, Box* herd_22251, Box* stroll2_22248, Box* looks_22246, Box* dust2_22252, Box* blinkOn_22253, Box* headlamp_22295, Box* near15_22174, Box* clearOf_22181, Box* kit__22130) { Globals& G = *now_; if (missing(more8_23833)) more8_23833 = Value(object()); 
const Value t41008 = q2_23831; needObject(t41008); Value r4_23834 = get(t41008, NM(61), SITE(25999)); Value z_23835 = get(t41008, NM(493), SITE(26000)); double up__23836 = ((equal(name_23832, TX(2024)) || equal(name_23832, TX(2025))) ? 1.0 : (1.0 - num(({ const Value t41009[] = {get(L5_22080->v, NM(630), SITE(26001)), ({ const Value t41010[] = {Value(12.0)}; call(r4_23834, undefined, t41010, uint32_t(1)); }), Value((-1.5)), Value((-5.5)), Value(1.3)}; call(G.lampAt_2590, undefined, t41009, uint32_t(5)); }))));
if ((up__23836 <= 0.0)) {
return undefined;
}
(void)({ const double t41011 = up__23836; set(c2_22022->v, NM(30), Value(t41011), SITE(26002)); t41011; });
Value k2_23837 = ({ const Value t41012 = element(G.HERD_2673, name_23832); truthy(t41012) ? t41012 : name_23832; }); bool few2_23838 = (((equal(name_23832, TX(2024)) || equal(name_23832, TX(2026))) || equal(name_23832, TX(934))) || equal(name_23832, TX(2025))); Value n3_23839 = ({ const Value t41017 = get(more8_23833, NM(126), SITE(26003)); truthy(t41017) ? t41017 : Value((few2_23838 ? double(i32((2.0 + (num(({ const Value t41013[] = {Value(1.0)}; call(r4_23834, undefined, t41013, uint32_t(1)); })) * 4.0))) | i32(0.0)) : (equal(name_23832, TX(1431)) ? double(i32((1.0 + (num(({ const Value t41014[] = {Value(1.0)}; call(r4_23834, undefined, t41014, uint32_t(1)); })) * 3.0))) | i32(0.0)) : (equal(name_23832, TX(2027)) ? double(i32((5.0 + (num(({ const Value t41015[] = {Value(1.0)}; call(r4_23834, undefined, t41015, uint32_t(1)); })) * 6.0))) | i32(0.0)) : double(i32((4.0 + (num(({ const Value t41016[] = {Value(1.0)}; call(r4_23834, undefined, t41016, uint32_t(1)); })) * 7.0))) | i32(0.0)))))); }); Value hide_23840 = ({ const Value t41019 = ({ const Value t41018 = get(more8_23833, NM(1568), SITE(26004)); truthy(t41018) ? t41018 : element(G.HIDE_2674, name_23832); }); truthy(t41019) ? t41019 : get(G.HIDE_2674, NM(1569), SITE(26005)); }); Value wide4_23841 = ({ const Value t41020 = get(more8_23833, NM(62), SITE(26006)); truthy(t41020) ? t41020 : Value((few2_23838 ? 14.0 : (equal(name_23832, TX(2027)) ? 5.0 : ((equal(name_23832, TX(2028)) || equal(name_23832, TX(2029))) ? 9.0 : 24.0)))); }); Value one11_23842 = element(hide_23840, double(i32(({ Value t41022 = ({ const Value t41021[] = {Value(2.0)}; call(r4_23834, undefined, t41021, uint32_t(1)); }); (num(t41022) * num(lengthOf(hide_23840, SITE(26007)))); })) | i32(0.0))); Value base11_23843 = get(element(G.BEASTS_1948, k2_23837), NM(227), SITE(26008)); Value HD_23844 = ({ const Value t41025 = WX_22081->v; !truthy(t41025) ? t41025 : ({ const Value t41023 = WX_22081->v; ({ const Value t41024[] = {here3_22050->v}; invoke(t41023, NM(1570), SITE(26009), t41024, uint32_t(1)); }); }); });
{ Box* j_23845 = box(Value(0.0));
for (bool t41026 = false;; t41026 = true) { if (t41026) { j_23845 = box(j_23845->v); (j_23845->v = Value((num(j_23845->v) + 1.0)));
 } if (!less(j_23845->v, n3_23839, 0)) break;
{
double T7_23847 = (26.0 + (30.0 * num(f2455(4.0, j_23845, q2_23831)))); double u_23848 = Jmod(({ double t41027 = (num(time_22037->v) / T7_23847); (t41027 + (num(f2455(5.0, j_23845, q2_23831)) * 2.0)); }), 2.0); double half6_23849 = Jmod(u_23848, 1.0); Value step5_23850 = ({ const Value t41028[] = {Value(half6_23849), Value(0.78), Value(0.97)}; call(G.ease_267, undefined, t41028, uint32_t(3)); }); double D__23851 = (1.1 * Jmax(0.5, num(base11_23843))); double to2_23852 = ((u_23848 < 1.0) ? 1.0 : (-1.0)); double X12_23853 = (num(({ Value t41031 = ({ Value t41030 = get(q2_23831, NM(103), SITE(26010)); add(t41030, Value(({ double t41029 = (((num(f2455(0.0, j_23845, q2_23831)) - 0.5) * 2.0) * num(wide4_23841)); (t41029 * (truthy(HD_23844) ? (1.0 - (0.74 * num(get(HD_23844, NM(510), SITE(26011))))) : 1.0)); }))); }); add(t41031, Value(((num(((u_23848 < 1.0) ? step5_23850 : Value((1.0 - num(step5_23850))))) * D__23851) * 2.0))); })) - D__23851); bool walk6_23854 = ((half6_23849 > 0.78) && (half6_23849 < 0.97)); bool wary_23855 = (((few2_23838 && (std::fabs((X12_23853 - num(s2_22045->v))) < 90.0)) && less(v_22032->v, Value(8.0), 1)) || ((({ double t41033 = (num(time_22037->v) - num(({ const Value t41032 = get(land2_22040->v, NM(1447), SITE(26012)); !t41032.none() ? t41032 : Value((-99.0)); }))); (t41033 > (0.3 * num(f2455(0.0, j_23845, q2_23831)))); }) && ({ double t41035 = (num(time_22037->v) - num(({ const Value t41034 = get(land2_22040->v, NM(1447), SITE(26013)); !t41034.none() ? t41034 : Value((-99.0)); }))); (t41035 < (4.0 + (4.0 * num(f2455(3.0, j_23845, q2_23831))))); })) && (std::fabs((X12_23853 - num(s2_22045->v))) < 130.0))); Value col_23856 = (less(f2455(6.0, j_23845, q2_23831), Value(0.65), 0) ? one11_23842 : element(hide_23840, double(i32(({ Value t41036 = f2455(7.0, j_23845, q2_23831); (num(t41036) * num(lengthOf(hide_23840, SITE(26014)))); })) | i32(0.0))));
(void)({ Value t41050 = (truthy(({ const Value t41039 = ({ const Value t41038 = j_23845->v; !truthy(t41038) ? t41038 : Value(equal(k2_23837, TX(906))); }); !truthy(t41039) ? t41039 : Value(less(f2455(8.0, j_23845, q2_23831), Value(0.16), 0)); })) ? TX(2030) : (truthy(({ const bool t41037 = equal(k2_23837, TX(2032)); !t41037 ? Value(t41037) : j_23845->v; })) ? TX(2031) : k2_23837)); f2450(t41050, Value(X12_23853), z_23835, made(SHAPE(482), {(truthy(({ const Value t41042 = ({ const Value t41041 = HD_23844; !truthy(t41041) ? t41041 : Value(({ Value t41040 = get(HD_23844, NM(510), SITE(26016)); less(t41040, Value((0.35 + (0.3 * num(f2455(12.0, j_23845, q2_23831))))), 1); })); }); !truthy(t41042) ? t41042 : Value(!walk6_23854); })) ? get(HD_23844, NM(1571), SITE(26015)) : Value((to2_23852 * ((less(f2455(1.0, j_23845, q2_23831), Value(0.5), 0) && !walk6_23854) ? (-1.0) : 1.0)))), (walk6_23854 ? Value((({ double t41043 = ((num(step5_23850) * D__23851) * 2.0); (t41043 / (num(base11_23843) * 0.8)); }) * M_PI)) : ({ 0.0; undefined; })), Value(((walk6_23854 || wary_23855) ? 0.0 : ({ double t41047 = (truthy(HD_23844) ? (0.42 * num(get(HD_23844, NM(510), SITE(26017)))) : 0.0); Jmax(t41047, ({ double t41046 = (truthy(HD_23844) ? (1.0 - num(get(HD_23844, NM(510), SITE(26018)))) : 1.0); (t41046 * num(({ const Value t41044[] = {Value(std::sin(({ double t41045 = (num(time_22037->v) * (0.1 + (0.08 * num(f2455(9.0, j_23845, q2_23831))))); (t41045 + (num(f2455(3.0, j_23845, q2_23831)) * 6.0)); }))), Value((-0.35)), Value(0.1)}; call(G.ease_267, undefined, t41044, uint32_t(3)); }))); })); }))), element(col_23856, 0.0), element(col_23856, 1.0), ({ double t41048 = (num(time_22037->v) * num(add(Value(1.0), f2455(2.0, j_23845, q2_23831)))); add(Value(t41048), j_23845->v); }), ({ const Value t41049 = get(more8_23833, NM(1010), SITE(26019)); !truthy(t41049) ? t41049 : Value(less(f2455(10.0, j_23845, q2_23831), Value(0.6), 0)); })}), note2_22128, c2_22022, PX_22058, box11_22023, right2_22057, f3_22043, dz_22035, PY_22059, world_22024, land2_22040, tone3_22123, L5_22080, airy2_22121, time_22037, line10_22119, WX_22081, here3_22050, carX_22053, s2_22045, yh_22055, H0_22052, st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, v_22032, vel_22031, k_22042, bot_22056, X0_22158, X1_22159, pale2_22118, white2_22074, here__22078, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, across4_22206, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130); });
if ((equal(name_23832, TX(2024)) && ((num(lampK_22090->v) * num(glare2_22097->v)) > 0.02))) {
{
const Value t41053 = listOf(listed({f2571(Value(X12_23853), z_23835, carX_22053, s2_22045, f3_22043, dz_22035), Value(f2572(({ const Value t41051 = land2_22040->v; ({ const Value t41052[] = {Value(X12_23853), z_23835}; invoke(t41051, NM(81), SITE(26020), t41052, uint32_t(2)); }); }), z_23835, yh_22055, H0_22052, f3_22043, dz_22035))})); Value x12_23858 = element(t41053, 0.0); Value y12_23859 = element(t41053, 1.0); double m3_23860 = (num(f3_22043->v) / num(add(z_23835, dz_22035->v)));
(void)({ Value t41056 = c2_22022->v; ({ const Value t41055 = ({ const Value t41054[] = {listed({Value(190.0), Value(230.0), Value(170.0)}), Value(((0.9 * num(lampK_22090->v)) * num(glare2_22097->v)))}; call(G.css2_2554, undefined, t41054, uint32_t(2)); }); set(t41056, NM(27), t41055, SITE(26021)); t41055; }); });
(void)({ const Value t41057 = c2_22022->v; ({ const Value t41058[] = {add(x12_23858, Value((0.8 * m3_23860))), Value((num(y12_23859) - (1.5 * m3_23860))), Value(1.3), Value(1.3)}; invoke(t41057, NM(46), SITE(26022), t41058, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
Value w2454(const Call& c) { (void)c; Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* WX_22081 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* time_22037 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* v_22032 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* animal_22249 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_22090 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* glare2_22097 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* note2_22128 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value box11_22023 = c.fn->held_()[16]; Box* right2_22057 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value world_22024 = c.fn->held_()[18]; Box* tone3_22123 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* line10_22119 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_22053 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st6_22025 = c.fn->held_()[25]; Box* keep4_22134 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big4_22127 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn8_22039 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_22064 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_22060 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along4_22254 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_22140 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* vel_22031 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* k_22042 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* bot_22056 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X0_22158 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X1_22159 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_22118 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_22074 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here__22078 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky3_22061 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps4_22093 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_22099 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* win3_22102 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* hour_22098 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* dew_22126 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* doy_22069 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sunEl_22062 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* bare6_22071 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* autumn2_22070 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* snow2_22072 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* ra_22075 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rb_22076 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rt_22077 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* RG_22036 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* now4_22105 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* own9_22030 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* len3_22041 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* water5_22139 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* seaNow_22148 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* FARS2_22153 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* motor_22154 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* across4_22206 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_22113 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_22114 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_22117 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_22124 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride6_22291 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_22293 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk4_22247 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_22243 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_22251 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22248 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22246 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22252 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22253 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22295 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near15_22174 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_22181 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__22130 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2454(c[0], c[1], c[2], L5_22080, c2_22022, WX_22081, here3_22050, time_22037, s2_22045, v_22032, land2_22040, animal_22249, lampK_22090, glare2_22097, PX_22058, PY_22059, f3_22043, dz_22035, note2_22128, box11_22023, right2_22057, world_22024, tone3_22123, airy2_22121, line10_22119, carX_22053, yh_22055, H0_22052, st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, vel_22031, k_22042, bot_22056, X0_22158, X1_22159, pale2_22118, white2_22074, here__22078, sky3_22061, lamps4_22093, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, across4_22206, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130)); }
// pump 85895
Value f2520(double x_24275, Value y_24276, Value a2_24277, Box* c2_22022) { Globals& G = *now_; 
(void)({ Value t42167 = c2_22022->v; ({ const Value t42166 = ({ const Value t42165[] = {G.WHITE10_2631, a2_24277}; call(G.css2_2554, undefined, t42165, uint32_t(2)); }); set(t42167, NM(27), t42166, SITE(26676)); t42166; }); });
(void)({ const Value t42168 = c2_22022->v; ({ const Value t42169[] = {Value((x_24275 - 3.0)), Value((num(y_24276) - 5.0)), Value(5.4), Value(10.0)}; invoke(t42168, NM(46), SITE(26677), t42169, uint32_t(4)); }); });
(void)({ const Value t42170 = TX(2048); set(c2_22022->v, NM(27), t42170, SITE(26678)); t42170; });
(void)({ const Value t42171 = c2_22022->v; ({ const Value t42172[] = {Value((x_24275 - 2.0)), Value((num(y_24276) - 3.8)), Value(3.4), Value(2.6)}; invoke(t42171, NM(46), SITE(26679), t42172, uint32_t(4)); }); });
(void)({ Value t42175 = c2_22022->v; ({ const Value t42174 = ({ const Value t42173[] = {G.WHITE10_2631, a2_24277}; call(G.css2_2554, undefined, t42173, uint32_t(2)); }); set(t42175, NM(289), t42174, SITE(26680)); t42174; }); });
(void)({ const double t42176 = 1.0; set(c2_22022->v, NM(290), Value(t42176), SITE(26681)); t42176; });
(void)({ const Value t42177 = c2_22022->v; invoke(t42177, NM(119), SITE(26682), nullptr, uint32_t(0)); });
(void)({ const Value t42178 = c2_22022->v; ({ const Value t42179[] = {Value((x_24275 + 2.4)), add(y_24276, Value(1.0))}; invoke(t42178, NM(326), SITE(26683), t42179, uint32_t(2)); }); });
(void)({ const Value t42180 = c2_22022->v; ({ const Value t42181[] = {Value((x_24275 + 4.0)), add(y_24276, Value(1.0))}; invoke(t42180, NM(276), SITE(26684), t42181, uint32_t(2)); }); });
(void)({ const Value t42182 = c2_22022->v; ({ const Value t42183[] = {Value((x_24275 + 4.0)), Value((num(y_24276) - 3.0))}; invoke(t42182, NM(276), SITE(26685), t42183, uint32_t(2)); }); });
(void)({ const Value t42184 = c2_22022->v; ({ const Value t42185[] = {Value((x_24275 + 3.0)), Value((num(y_24276) - 4.4))}; invoke(t42184, NM(276), SITE(26686), t42185, uint32_t(2)); }); });
(void)({ const Value t42186 = c2_22022->v; invoke(t42186, NM(291), SITE(26687), nullptr, uint32_t(0)); });
return undefined;
}
// function 90084
Value w2783(const Call& c) { (void)c;     Value q2_25706 = c[0]; 
return Value((truthy(get(q2_25706, NM(618), SITE(28478))) ? 1.0 : 0.0));
}
// h4 91832
Value f2853(double q2_26239, Value K2_26222, Value o_26226) { Globals& G = *now_; 
return ({ const Value t45876[] = {get(get(K2_26222, NM(500), SITE(29067)), NM(492), SITE(29068)), Value((763.0 + q2_26239)), get(o_26226, NM(495), SITE(29069)), get(o_26226, NM(126), SITE(29070))}; call(G.hash_268, undefined, t45876, uint32_t(4)); });
}
// area6 91832
Value f2858(Value l_26244, Value q2_26245, Value c2_26227, Value o_26226, Value x_26223, Value m3_26225, Value y_26224) { 
(void)({ const Value t45889 = c2_26227; invoke(t45889, NM(119), SITE(29082), nullptr, uint32_t(0)); });
{ double i_26246 = 0.0;
for (; ({ double t45891 = i_26246; less(Value(t45891), lengthOf(l_26244, SITE(29083)), 0); }); (i_26246 = (i_26246 + 1.0))) {
(void)({ const Value t45892 = c2_26227; const Value t45893 = element(t45892, (truthy(i_26246) ? TX(257) : TX(258))); ({ const Value t45894[] = {f2856(element(element(l_26244, i_26246), 0.0), x_26223, m3_26225), Value(f2857(element(element(l_26244, i_26246), 1.0), y_26224, m3_26225))}; call(t45893, t45892, t45894, uint32_t(2)); }); });
} }
(void)({ const Value t45895 = c2_26227; invoke(t45895, NM(277), SITE(29084), nullptr, uint32_t(0)); });
(void)({ const Value t45896 = q2_26245; set(c2_26227, NM(27), t45896, SITE(29085)); t45896; });
(void)({ const Value t45897 = c2_26227; invoke(t45897, NM(204), SITE(29086), nullptr, uint32_t(0)); });
if (less(get(o_26226, NM(493), SITE(29087)), Value(1000.0), 0)) {
(void)({ const Value t45898 = c2_26227; invoke(t45898, NM(291), SITE(29088), nullptr, uint32_t(0)); });
}
return undefined;
}
// water3 101266
Value f3103(Value K2_27992) { Globals& G = *now_; 
const Value t49640 = K2_27992; needObject(t49640); Value c2_27993 = get(t49640, NM(186), SITE(31297)); Value L5_27994 = get(t49640, NM(207), SITE(31298)); Value world_27995 = get(t49640, NM(500), SITE(31299)); Value PX_27996 = get(t49640, NM(592), SITE(31300)); Value PY_27997 = get(t49640, NM(593), SITE(31301)); Value css12_27998 = get(t49640, NM(555), SITE(31302)); Value mixc18_27999 = get(t49640, NM(556), SITE(31303)); Value tone3_28000 = get(t49640, NM(372), SITE(31304)); Value box11_28001 = get(t49640, NM(476), SITE(31305)); Value right2_28002 = get(t49640, NM(595), SITE(31306)); Value f3_28003 = get(t49640, NM(116), SITE(31307)); Value dz_28004 = get(t49640, NM(587), SITE(31308)); Value R6_28005 = get((less(({ Value t49644; t49644 = ({ const Value t49646 = get(({ Value t49645 = get(K2_27992, NM(646), SITE(31313)); element(t49645, get(K2_27992, NM(647), SITE(31314))); }), NM(701), SITE(31315)); if (t49646.none()) goto L49643; get(t49646, NM(702), SITE(31316)); }); L49643: t49644; }), Value(1.0), 1) ? ({ Value t49641 = get(K2_27992, NM(646), SITE(31309)); element(t49641, get(K2_27992, NM(647), SITE(31310))); }) : ({ Value t49642 = get(K2_27992, NM(646), SITE(31311)); element(t49642, get(K2_27992, NM(649), SITE(31312))); })), NM(701), SITE(31317)); Value top3_28006 = Value(array()); double step5_28007 = 8.0;
bool any2_28008 = false;
{ double i_28017 = std::floor((num(({ Value t49651 = get(K2_27992, NM(103), SITE(31318)); add(t49651, Value((({ double t49650 = ({ double t49649 = (num(get(box11_28001, NM(7), SITE(31319))) - 20.0); (t49649 - num(({ const Value t49648[] = {get(K2_27992, NM(103), SITE(31320)), Value(300.0)}; call(PX_27996, undefined, t49648, uint32_t(2)); }))); }); (t49650 * num(add(Value(300.0), dz_28004))); }) / num(f3_28003)))); })) / step5_28007)); Value x_28018 = Value((-9000000000.0));
for (; ({ Value t49652 = x_28018; less(t49652, add(right2_28002, Value(20.0)), 2); }); (i_28017 = (i_28017 + 1.0))) {
{
(void)(x_28018 = ({ const Value t49653[] = {Value((i_28017 * step5_28007)), Value(300.0)}; call(PX_27996, undefined, t49653, uint32_t(2)); }));
Value zf_28019 = Value(300.0);
{ double e_28020 = 0.0;
for (; (e_28020 < 2.0); (e_28020 = (e_28020 + 1.0))) {
(void)(zf_28019 = ({ const Value t49655[] = {world_27995, ({ Value t49659 = get(K2_27992, NM(103), SITE(31321)); add(t49659, Value((({ double t49658 = ({ Value t49657 = x_28018; (num(t49657) - num(({ const Value t49656[] = {get(K2_27992, NM(103), SITE(31322)), Value(30.0)}; call(PX_27996, undefined, t49656, uint32_t(2)); }))); }); (t49658 * num(add(zf_28019, dz_28004))); }) / num(f3_28003)))); })}; call(G.far3_1205, undefined, t49655, uint32_t(2)); }));
} }
if (less(({ const Value t49660 = world_27995; ({ const Value t49661[] = {({ Value t49665 = get(K2_27992, NM(103), SITE(31323)); add(t49665, Value((({ double t49664 = ({ Value t49663 = x_28018; (num(t49663) - num(({ const Value t49662[] = {get(K2_27992, NM(103), SITE(31324)), Value(30.0)}; call(PX_27996, undefined, t49662, uint32_t(2)); }))); }); (t49664 * num(add(Value(120.0), dz_28004))); }) / num(f3_28003)))); })}; invoke(t49660, NM(42), SITE(31325), t49661, uint32_t(1)); }); }), Value(9.5), 1)) {
(void)(zf_28019 = Value(78.0));
}
if (less(zf_28019, Value(84.0), 1)) {
(void)(any2_28008 = true);
}
(void)({ const Value t49666 = top3_28006; ({ const Value t49667[] = {listed({x_28018, ({ const Value t49668[] = {get(R6_28005, NM(702), SITE(31326)), zf_28019}; call(PY_27997, undefined, t49668, uint32_t(2)); })})}; invoke(t49666, NM(2), SITE(31327), t49667, uint32_t(1)); }); });
}
} }
if (!any2_28008) {
return undefined;
}
Value y12_28009 = ({ const Value t49669[] = {get(R6_28005, NM(702), SITE(31328)), Value(78.0)}; call(PY_27997, undefined, t49669, uint32_t(2)); }); double y02_28010 = num(({ const Value t49670 = global(NM(14), SITE(31329)); ({ Arr* t49671 = array(1); spread(t49671, ({ const Value t49672 = top3_28006; ({ const Value t49673[] = {Value(function(w3104, "", 1, {}, 2))}; invoke(t49672, NM(16), SITE(31330), t49673, uint32_t(1)); }); })); const Value t49671r = invoke(t49670, NM(134), SITE(31331), t49671->a, uint32_t(t49671->n)); keep(t49671); t49671r; }); })); Value g_28011 = ({ const Value t49674 = c2_27993; ({ const Value t49675[] = {Value(0.0), Value(y02_28010), Value(0.0), Value(Jmax(num(y12_28009), (y02_28010 + 4.0)))}; invoke(t49674, NM(301), SITE(31332), t49675, uint32_t(4)); }); }); Value wood5_28012 = ({ const Value t49676[] = {({ const Value t49677[] = {Value(500.0), ({ const Value t49678 = L5_27994; ({ const Value t49679[] = {listed({Value(75.0), Value(89.0), Value(57.0)})}; invoke(t49678, NM(193), SITE(31333), t49679, uint32_t(1)); }); })}; call(tone3_28000, undefined, t49677, uint32_t(2)); }), get(L5_27994, NM(104), SITE(31334)), Value(0.3)}; call(mixc18_27999, undefined, t49676, uint32_t(3)); }); Value sky3_28013 = ({ const Value t49680[] = {get(L5_27994, NM(13), SITE(31335)), get(L5_27994, NM(579), SITE(31336)), Value(0.7)}; call(mixc18_27999, undefined, t49680, uint32_t(3)); }); Value deep4_28014 = ({ const Value t49681[] = {sky3_28013, ({ const Value t49682 = L5_27994; ({ const Value t49683[] = {listed({Value(150.0), Value(128.0), Value(92.0)})}; invoke(t49682, NM(193), SITE(31337), t49683, uint32_t(1)); }); }), Value(0.42)}; call(mixc18_27999, undefined, t49681, uint32_t(3)); });
(void)({ const Value t49684 = g_28011; ({ const Value t49685[] = {Value(0.0), ({ const Value t49686[] = {({ const Value t49687[] = {wood5_28012, deep4_28014, Value(0.3)}; call(mixc18_27999, undefined, t49687, uint32_t(3)); })}; call(css12_27998, undefined, t49686, uint32_t(1)); })}; invoke(t49684, NM(45), SITE(31338), t49685, uint32_t(2)); }); });
(void)({ const Value t49688 = g_28011; ({ const Value t49689[] = {Value(0.28), ({ const Value t49690[] = {({ const Value t49691[] = {wood5_28012, deep4_28014, Value(0.75)}; call(mixc18_27999, undefined, t49691, uint32_t(3)); })}; call(css12_27998, undefined, t49690, uint32_t(1)); })}; invoke(t49688, NM(45), SITE(31339), t49689, uint32_t(2)); }); });
(void)({ const Value t49692 = g_28011; ({ const Value t49693[] = {Value(0.7), ({ const Value t49694[] = {deep4_28014}; call(css12_27998, undefined, t49694, uint32_t(1)); })}; invoke(t49692, NM(45), SITE(31340), t49693, uint32_t(2)); }); });
(void)({ const Value t49695 = g_28011; ({ const Value t49696[] = {Value(1.0), ({ const Value t49697[] = {({ const Value t49698[] = {deep4_28014, get(L5_27994, NM(104), SITE(31341)), Value(0.3)}; call(mixc18_27999, undefined, t49698, uint32_t(3)); })}; call(css12_27998, undefined, t49697, uint32_t(1)); })}; invoke(t49695, NM(45), SITE(31342), t49696, uint32_t(2)); }); });
(void)f3105(c2_27993, top3_28006, y12_28009);
(void)({ const Value t49699 = g_28011; set(c2_27993, NM(27), t49699, SITE(31343)); t49699; });
(void)({ const Value t49700 = c2_27993; invoke(t49700, NM(204), SITE(31344), nullptr, uint32_t(0)); });
(void)f524(K2_27992, 0.7);
(void)({ const Value t49701 = c2_27993; invoke(t49701, NM(119), SITE(31345), nullptr, uint32_t(0)); });
(void)({ const Value t49702 = top3_28006; ({ const Value t49703[] = {Value(function(w3106, "", 2, {c2_27993}, 2))}; invoke(t49702, NM(21), SITE(31346), t49703, uint32_t(1)); }); });
(void)({ const Value t49706 = ({ const Value t49704[] = {({ const Value t49705[] = {get(K2_27992, NM(49), SITE(31347)), wood5_28012, Value(0.3)}; call(mixc18_27999, undefined, t49705, uint32_t(3)); }), Value(0.6)}; call(css12_27998, undefined, t49704, uint32_t(2)); }); set(c2_27993, NM(289), t49706, SITE(31348)); t49706; });
(void)({ const double t49707 = 0.9; set(c2_27993, NM(290), Value(t49707), SITE(31349)); t49707; });
(void)({ const Value t49708 = c2_27993; invoke(t49708, NM(291), SITE(31350), nullptr, uint32_t(0)); });
(void)({ const Value t49709 = c2_27993; invoke(t49709, NM(35), SITE(31351), nullptr, uint32_t(0)); });
(void)f3105(c2_27993, top3_28006, y12_28009);
(void)({ const Value t49710 = c2_27993; invoke(t49710, NM(121), SITE(31352), nullptr, uint32_t(0)); });
(void)({ const Value t49711[] = {K2_27992, made(SHAPE(524), {get(R6_28005, NM(702), SITE(31353)), Value(80.0), Value(290.0), Value(92.0), listed({Value(150.0), Value(128.0), Value(92.0)})})}; call(G.waves_7345, undefined, t49711, uint32_t(2)); });
(void)({ const Value t49712 = c2_27993; invoke(t49712, NM(119), SITE(31354), nullptr, uint32_t(0)); });
double T6_28016 = (num(get(K2_27992, NM(502), SITE(31355))) * 0.5);
for (Walk t49713(listed({Value(96.0), Value(118.0), Value(150.0), Value(190.0)})); t49713.next();) { Value zz_28027 = t49713.now();
{
double G22_28028 = (46.0 + (num(zz_28027) * 0.2)); double m3_28029 = (num(f3_28003) / num(add(zz_28027, dz_28004))); Value y_28030 = ({ const Value t49714[] = {get(R6_28005, NM(702), SITE(31356)), zz_28027}; call(PY_27997, undefined, t49714, uint32_t(2)); });
{ double i_28031 = (std::floor(((({ Value t49716 = get(K2_27992, NM(103), SITE(31357)); (num(t49716) - ((40.0 * num(zz_28027)) / 30.0)); }) - T6_28016) / G22_28028)) - 1.0);
for (; ({ double t49718 = i_28031; (t49718 <= (std::ceil(((num(({ Value t49717 = get(K2_27992, NM(103), SITE(31358)); add(t49717, Value(((60.0 * num(zz_28027)) / 30.0))); })) - T6_28016) / G22_28028)) + 1.0)); }); (i_28031 = (i_28031 + 1.0))) {
{
if (less(({ const Value t49719[] = {get(world_27995, NM(492), SITE(31359)), Value(1460.0), Value(i_28031), zz_28027}; call(G.hash_268, undefined, t49719, uint32_t(4)); }), Value(0.5), 1)) {
continue;
}
double X_28032 = ((num(({ double t49721 = i_28031; add(Value(t49721), ({ const Value t49720[] = {get(world_27995, NM(492), SITE(31360)), Value(1461.0), Value(i_28031), zz_28027}; call(G.hash_268, undefined, t49720, uint32_t(4)); })); })) * G22_28028) + T6_28016); Value x_28033 = ({ const Value t49722[] = {Value(X_28032), zz_28027}; call(PX_27996, undefined, t49722, uint32_t(2)); }); double w_28034 = ((1.6 + (5.0 * num(({ const Value t49723[] = {get(world_27995, NM(492), SITE(31361)), Value(1462.0), Value(i_28031), zz_28027}; call(G.hash_268, undefined, t49723, uint32_t(4)); })))) * m3_28029);
if ((less(x_28033, Value((num(get(box11_28001, NM(7), SITE(31362))) - 60.0)), 0) || less(x_28033, add(right2_28002, Value(60.0)), 1))) {
continue;
}
(void)({ const Value t49724 = c2_27993; ({ const Value t49725[] = {add(x_28033, Value(w_28034)), y_28030}; invoke(t49724, NM(326), SITE(31363), t49725, uint32_t(2)); }); });
(void)({ const Value t49726 = c2_27993; ({ const Value t49727[] = {x_28033, y_28030, Value(w_28034), Value(Jmax(0.9, (0.2 * m3_28029))), Value(0.0), Value(0.0), Value(G.TAU41_3163)}; invoke(t49726, NM(324), SITE(31364), t49727, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t49732 = ({ const Value t49728[] = {({ const Value t49729[] = {({ const Value t49730 = L5_27994; ({ const Value t49731[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t49730, NM(193), SITE(31365), t49731, uint32_t(1)); }); }), get(L5_27994, NM(104), SITE(31366)), Value(0.25)}; call(mixc18_27999, undefined, t49729, uint32_t(3)); }), Value(0.9)}; call(css12_27998, undefined, t49728, uint32_t(2)); }); set(c2_27993, NM(27), t49732, SITE(31367)); t49732; });
(void)({ const Value t49733 = c2_27993; invoke(t49733, NM(204), SITE(31368), nullptr, uint32_t(0)); });
(void)({ const Value t49734 = c2_27993; invoke(t49734, NM(40), SITE(31369), nullptr, uint32_t(0)); });
return undefined;
}
// sand 101423
Value f3121(Value K2_28144, Value z_28145, Value i0_28146, Value N8_28147, Value x02_28148, Value dx_28149, Value SP_28150, Value Y_28151, Value tint4_28152) { Globals& G = *now_; if (missing(tint4_28152)) tint4_28152 = listed({listed({Value(208.0), Value(190.0), Value(150.0)}), listed({Value(214.0), Value(196.0), Value(156.0)}), listed({Value(168.0), Value(150.0), Value(118.0)})}); 
const Value t49963 = K2_28144; needObject(t49963); Value c2_28153 = get(t49963, NM(186), SITE(31515)); Value L5_28154 = get(t49963, NM(207), SITE(31516)); Value css12_28155 = get(t49963, NM(555), SITE(31517)); Value mixc18_28156 = get(t49963, NM(556), SITE(31518)); Value tone3_28157 = get(t49963, NM(372), SITE(31519)); Value world_28158 = get(t49963, NM(500), SITE(31520)); Value PY_28159 = get(t49963, NM(593), SITE(31521)); Value on14_28160 = Value(array()); Value sd_28161 = get(world_28158, NM(492), SITE(31522)); double first4_28162 = double(i32(num(i0_28146)) & i32(1.0));
{ double i_28166 = first4_28162;
for (; less(Value(i_28166), N8_28147, 0); (void)(i_28166 = (i_28166 + 2.0))) {
{
double X_28167 = (num(add(i0_28146, Value(i_28166))) * num(dx_28149));
(void)({ const Value t49965 = on14_28160; ({ const Value t49966[] = {(((less(({ const Value t49967 = world_28158; ({ const Value t49968[] = {Value(X_28167), Value(function(w3122, "", 1, {}, 2))}; invoke(t49967, NM(267), SITE(31523), t49968, uint32_t(2)); }); }), Value(0.85), 1) && less(({ const Value t49969 = get(K2_28144, NM(104), SITE(31524)); ({ const Value t49970[] = {Value(X_28167), Value(95.0)}; invoke(t49969, NM(81), SITE(31525), t49970, uint32_t(2)); }); }), Value(0.2), 1)) && less(({ const Value t49971 = get(K2_28144, NM(104), SITE(31526)); ({ const Value t49972[] = {Value(X_28167), z_28145}; invoke(t49971, NM(599), SITE(31527), t49972, uint32_t(2)); }); }), Value(1.0), 0)) ? listed({add(x02_28148, Value((i_28166 * num(SP_28150)))), element(Y_28151, i_28166), Value(X_28167), Value(i_28166)}) : null)}; invoke(t49965, NM(2), SITE(31528), t49966, uint32_t(1)); }); });
}
} }
Value runs5_28163 = Value(array());
Value l_28164 = Value(array());
for (Walk t49973(({ Arr* t49974 = array(2); spread(t49974, on14_28160); t49974->push(null); Value{t49974}; })); t49973.next();) { Value p_28169 = t49973.now();
{
if (truthy(p_28169)) {
(void)({ const Value t49975 = l_28164; ({ const Value t49976[] = {p_28169}; invoke(t49975, NM(2), SITE(31529), t49976, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_28164, SITE(31530)), Value(3.0), 1)) {
(void)({ const Value t49977 = runs5_28163; ({ const Value t49978[] = {l_28164}; invoke(t49977, NM(2), SITE(31531), t49978, uint32_t(1)); }); });
}
(void)(l_28164 = Value(array()));
}
}
}
}
double z2_28165 = (less(z_28145, Value(80.0), 1) ? 68.0 : 57.0);
for (Walk t49979(runs5_28163); t49979.next();) { Value q2_28170 = t49979.now();
{
Value n3_28171 = lengthOf(q2_28170, SITE(31532)); bool a2_28172 = less(element(element(q2_28170, 0.0), 3.0), Value(2.0), 1); bool b_28173 = ({ Value t49980 = element(element(q2_28170, (num(n3_28171) - 1.0)), 3.0); less(t49980, Value((num(N8_28147) - 3.0)), 0); });
{ double i_28175 = 0.0;
for (; ((i_28175 < 4.0) && ({ double t49982 = i_28175; (t49982 < double(i32(num(n3_28171)) >> (u32(1.0) & 31))); })); (i_28175 = (i_28175 + 1.0))) {
for (Walk t49983(listed({listed({element(q2_28170, i_28175), Value(a2_28172)}), listed({element(q2_28170, ({ double t49985 = (num(n3_28171) - 1.0); (t49985 - i_28175); })), Value(b_28173)})})); t49983.next();) { const Value t49984 = listOf(t49983.now()); Value p_28176 = element(t49984, 0.0); Value cut3_28177 = element(t49984, 1.0);
if (truthy(cut3_28177)) {
(void)({ const Value t49992 = ({ const Value t49986[] = {Value(({ Value t49990 = element(p_28176, 1.0); Jmax(num(t49990), num(({ const Value t49987[] = {({ const Value t49988 = get(K2_28144, NM(104), SITE(31533)); ({ const Value t49989[] = {element(p_28176, 2.0), Value(z2_28165)}; invoke(t49988, NM(81), SITE(31534), t49989, uint32_t(2)); }); }), Value(z2_28165)}; call(PY_28159, undefined, t49987, uint32_t(2)); }))); })), element(p_28176, 1.0), ({ Value t49991 = listed({Value(0.0), Value(0.5), Value(0.82), Value(0.96)}); element(t49991, i_28175); })}; call(G.mix3_265, undefined, t49986, uint32_t(3)); }); put(p_28176, Value(1.0), t49992); t49992; });
}
}
} }
if (less(z_28145, Value(80.0), 0)) {
{
(void)({ const Value t49993 = c2_28153; invoke(t49993, NM(119), SITE(31535), nullptr, uint32_t(0)); });
(void)({ const Value t49994 = q2_28170; ({ const Value t49995[] = {Value(function(w3123, "", 2, {c2_28153}, 2))}; invoke(t49994, NM(21), SITE(31536), t49995, uint32_t(1)); }); });
for (Walk t49996(({ const Value t49998 = ({ const Value t49997 = q2_28170; invoke(t49997, NM(74), SITE(31537), nullptr, uint32_t(0)); }); invoke(t49998, NM(59), SITE(31538), nullptr, uint32_t(0)); })); t49996.next();) { Value p_28180 = t49996.now();
(void)({ const Value t49999 = c2_28153; ({ const Value t50000[] = {element(p_28180, 0.0), ({ Value t50005 = ({ const Value t50001[] = {({ const Value t50002 = get(K2_28144, NM(104), SITE(31539)); ({ const Value t50003[] = {element(p_28180, 2.0), Value(z2_28165)}; invoke(t50002, NM(81), SITE(31540), t50003, uint32_t(2)); }); }), Value(z2_28165)}; call(PY_28159, undefined, t50001, uint32_t(2)); }); add(t50005, Value((2.0 * num(({ const Value t50004[] = {sd_28161, Value(1971.0), Value((num(element(p_28180, 2.0)) / 9.0))}; call(G.noise_269, undefined, t50004, uint32_t(3)); }))))); })}; invoke(t49999, NM(276), SITE(31541), t50000, uint32_t(2)); }); });
}
(void)({ const Value t50006 = c2_28153; invoke(t50006, NM(277), SITE(31542), nullptr, uint32_t(0)); });
(void)({ const Value t50011 = ({ const Value t50007[] = {({ const Value t50008[] = {z_28145, ({ const Value t50009 = L5_28154; ({ const Value t50010[] = {element(tint4_28152, 0.0)}; invoke(t50009, NM(193), SITE(31543), t50010, uint32_t(1)); }); })}; call(tone3_28157, undefined, t50008, uint32_t(2)); })}; call(css12_28155, undefined, t50007, uint32_t(1)); }); set(c2_28153, NM(27), t50011, SITE(31544)); t50011; });
(void)({ const Value t50012 = c2_28153; invoke(t50012, NM(204), SITE(31545), nullptr, uint32_t(0)); });
continue;
}
}

(void)({ const Value t50013 = c2_28153; invoke(t50013, NM(119), SITE(31546), nullptr, uint32_t(0)); });
(void)({ const Value t50014 = q2_28170; ({ const Value t50015[] = {Value(function(w3125, "", 2, {c2_28153}, 2))}; invoke(t50014, NM(21), SITE(31547), t50015, uint32_t(1)); }); });
for (Walk t50016(({ const Value t50018 = ({ const Value t50017 = q2_28170; invoke(t50017, NM(74), SITE(31548), nullptr, uint32_t(0)); }); invoke(t50018, NM(59), SITE(31549), nullptr, uint32_t(0)); })); t50016.next();) { Value p_28184 = t50016.now();
(void)({ const Value t50019 = c2_28153; ({ const Value t50020[] = {element(p_28184, 0.0), add(({ const Value t50021[] = {({ const Value t50022 = get(K2_28144, NM(104), SITE(31550)); ({ const Value t50023[] = {element(p_28184, 2.0), Value(z2_28165)}; invoke(t50022, NM(81), SITE(31551), t50023, uint32_t(2)); }); }), Value(z2_28165)}; call(PY_28159, undefined, t50021, uint32_t(2)); }), Value(1.0))}; invoke(t50019, NM(276), SITE(31552), t50020, uint32_t(2)); }); });
}
(void)({ const Value t50024 = c2_28153; invoke(t50024, NM(277), SITE(31553), nullptr, uint32_t(0)); });
(void)({ const Value t50029 = ({ const Value t50025[] = {({ const Value t50026[] = {Value(95.0), ({ const Value t50027 = L5_28154; ({ const Value t50028[] = {element(tint4_28152, 1.0)}; invoke(t50027, NM(193), SITE(31554), t50028, uint32_t(1)); }); })}; call(tone3_28157, undefined, t50026, uint32_t(2)); })}; call(css12_28155, undefined, t50025, uint32_t(1)); }); set(c2_28153, NM(27), t50029, SITE(31555)); t50029; });
(void)({ const Value t50030 = c2_28153; invoke(t50030, NM(204), SITE(31556), nullptr, uint32_t(0)); });
(void)({ const Value t50031 = c2_28153; invoke(t50031, NM(119), SITE(31557), nullptr, uint32_t(0)); });
(void)({ const Value t50032 = q2_28170; ({ const Value t50033[] = {Value(function(w3126, "", 2, {c2_28153}, 2))}; invoke(t50032, NM(21), SITE(31558), t50033, uint32_t(1)); }); });
for (Walk t50034(({ const Value t50036 = ({ const Value t50035 = q2_28170; invoke(t50035, NM(74), SITE(31559), nullptr, uint32_t(0)); }); invoke(t50036, NM(59), SITE(31560), nullptr, uint32_t(0)); })); t50034.next();) { Value p_28187 = t50034.now();
(void)({ const Value t50037 = c2_28153; ({ const Value t50038[] = {element(p_28187, 0.0), add(({ Value t50039 = element(p_28187, 1.0); add(t50039, Value(f3124(p_28187, K2_28144, sd_28161))); }), Value(1.6))}; invoke(t50037, NM(276), SITE(31561), t50038, uint32_t(2)); }); });
}
(void)({ const Value t50040 = c2_28153; invoke(t50040, NM(277), SITE(31562), nullptr, uint32_t(0)); });
(void)({ const Value t50045 = ({ const Value t50041[] = {({ const Value t50042[] = {Value(95.0), ({ const Value t50043 = L5_28154; ({ const Value t50044[] = {element(tint4_28152, 2.0)}; invoke(t50043, NM(193), SITE(31563), t50044, uint32_t(1)); }); })}; call(tone3_28157, undefined, t50042, uint32_t(2)); }), Value(0.8)}; call(css12_28155, undefined, t50041, uint32_t(2)); }); set(c2_28153, NM(27), t50045, SITE(31564)); t50045; });
(void)({ const Value t50046 = c2_28153; invoke(t50046, NM(204), SITE(31565), nullptr, uint32_t(0)); });
(void)({ const Value t50047 = c2_28153; invoke(t50047, NM(119), SITE(31566), nullptr, uint32_t(0)); });
(void)({ const Value t50048 = q2_28170; ({ const Value t50049[] = {Value(function(w3127, "", 2, {c2_28153}, 2))}; invoke(t50048, NM(21), SITE(31567), t50049, uint32_t(1)); }); });
for (Walk t50050(({ const Value t50052 = ({ const Value t50051 = q2_28170; invoke(t50051, NM(74), SITE(31568), nullptr, uint32_t(0)); }); invoke(t50052, NM(59), SITE(31569), nullptr, uint32_t(0)); })); t50050.next();) { Value p_28190 = t50050.now();
(void)({ const Value t50053 = c2_28153; ({ const Value t50054[] = {element(p_28190, 0.0), Value(({ double t50055 = (num(element(p_28190, 1.0)) - 0.4); (t50055 + (f3124(p_28190, K2_28144, sd_28161) * 0.7)); }))}; invoke(t50053, NM(276), SITE(31570), t50054, uint32_t(2)); }); });
}
(void)({ const Value t50056 = c2_28153; invoke(t50056, NM(277), SITE(31571), nullptr, uint32_t(0)); });
(void)({ const Value t50059 = ({ const Value t50057[] = {({ const Value t50058[] = {get(L5_28154, NM(49), SITE(31572)), G.WHITE14_3164, Value((0.8 * num(get(L5_28154, NM(576), SITE(31573)))))}; call(mixc18_28156, undefined, t50058, uint32_t(3)); }), Value((0.3 + (0.5 * num(get(L5_28154, NM(576), SITE(31574))))))}; call(css12_28155, undefined, t50057, uint32_t(2)); }); set(c2_28153, NM(27), t50059, SITE(31575)); t50059; });
(void)({ const Value t50060 = c2_28153; invoke(t50060, NM(204), SITE(31576), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// skyline3 103512
Value w3171(const Call& c) { Globals& G = *now_; (void)c;     Value K2_28618 = c[0]; Value z_28619 = c[1]; Value i0_28620 = c[2]; Value N8_28621 = c[3]; Value x02_28622 = c[4]; Value dx_28623 = c[5]; Value SP_28624 = c[6]; Value Y_28625 = c[7]; 
const Value t51031 = K2_28618; needObject(t51031); Value c2_28626 = get(t51031, NM(186), SITE(32125)); Value L5_28627 = get(t51031, NM(207), SITE(32126)); Value css12_28628 = get(t51031, NM(555), SITE(32127)); Value mixc18_28629 = get(t51031, NM(556), SITE(32128)); Value tone3_28630 = get(t51031, NM(372), SITE(32129)); Value sd_28631 = get(get(K2_28618, NM(500), SITE(32130)), NM(492), SITE(32131)); double G22_28632 = (less(z_28619, Value(1500.0), 1) ? 46.0 : (less(z_28619, Value(600.0), 1) ? 44.0 : 40.0)); double m3_28633 = ({ Value t51032 = get(K2_28618, NM(116), SITE(32132)); (num(t51032) / num(add(z_28619, get(K2_28618, NM(587), SITE(32133))))); }); Value q0_28634 = ({ const Value t51033 = listed({listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(150.0), Value(166.0), Value(178.0)}), listed({Value(198.0), Value(184.0), Value(160.0)}), listed({Value(140.0), Value(148.0), Value(158.0)})}); ({ const Value t51034[] = {Value(function(w3172, "", 1, {css12_28628, mixc18_28629, tone3_28630, z_28619, L5_28627}, 2))}; invoke(t51033, NM(16), SITE(32134), t51034, uint32_t(1)); }); }); Value ink2_28635 = ({ const Value t51035[] = {get(K2_28618, NM(49), SITE(32135)), Value((0.4 * (1.0 - num(({ const Value t51036 = K2_28618; ({ const Value t51037[] = {z_28619}; invoke(t51036, NM(589), SITE(32136), t51037, uint32_t(1)); }); })))))}; call(css12_28628, undefined, t51035, uint32_t(2)); });
(void)({ const double t51038 = 0.7; set(c2_28626, NM(290), Value(t51038), SITE(32137)); t51038; });
{ Box* i_28637 = box(Value((std::floor(((num(i0_28620) * num(dx_28623)) / G22_28632)) - 1.0)));
for (bool t51039 = false;; t51039 = true) { if (t51039) { i_28637 = box(i_28637->v); (i_28637->v = Value((num(i_28637->v) + 1.0)));
 } if (!({ Value t51040 = i_28637->v; less(t51040, Value((std::ceil(((num(add(i0_28620, N8_28621)) * num(dx_28623)) / G22_28632)) + 1.0)), 2); })) break;
{
double X_28639 = (num(i_28637->v) * G22_28632); double on14_28640 = ({ Value t51045 = ({ const Value t51041 = get(K2_28618, NM(500), SITE(32138)); ({ const Value t51042[] = {Value(X_28639), Value(function(w3174, "", 1, {}, 2))}; invoke(t51041, NM(267), SITE(32139), t51042, uint32_t(2)); }); }); (num(t51045) * (0.35 + (0.65 * num(({ const Value t51043[] = {({ const Value t51044[] = {sd_28631, add(Value(2341.0), z_28619), Value((X_28639 / 900.0))}; call(G.noise_269, undefined, t51044, uint32_t(3)); }), Value((-0.5)), Value(0.2)}; call(G.ease_267, undefined, t51043, uint32_t(3)); }))))); });
if (((on14_28640 < 0.12) || less(f3173(0.0, sd_28631, z_28619, i_28637), Value(0.82), 1))) {
continue;
}
double h4_28641 = (({ double t51047 = (16.0 + (40.0 * num(f3173(1.0, sd_28631, z_28619, i_28637)))); (t51047 + ({ double t51046 = (less(z_28619, Value(600.0), 1) ? 190.0 : 70.0); (t51046 * Jpow(num(f3173(2.0, sd_28631, z_28619, i_28637)), 4.0)); })); }) * on14_28640); double w_28642 = (16.0 + (18.0 * num(f3173(3.0, sd_28631, z_28619, i_28637)))); Value x_28643 = ({ const Value t51048 = K2_28618; ({ const Value t51049[] = {Value(X_28639), z_28619}; invoke(t51048, NM(592), SITE(32140), t51049, uint32_t(2)); }); }); Value y_28644 = add(element(Y_28625, ({ const Value t51050[] = {Value(Jround(((num(x_28643) - num(x02_28622)) / num(SP_28624)))), Value(0.0), Value((num(N8_28621) - 1.0))}; call(G.clamp4_264, undefined, t51050, uint32_t(3)); })), Value(2.0));
if ((((less(x_28643, get(K2_28618, NM(595), SITE(32141)), 1) || ({ Value t51051 = add(x_28643, Value((w_28642 * m3_28633))); less(t51051, get(get(K2_28618, NM(476), SITE(32142)), NM(7), SITE(32143)), 0); })) || ((h4_28641 * m3_28633) < 2.0)) || (less(({ const Value t51052 = get(K2_28618, NM(104), SITE(32144)); ({ const Value t51053[] = {Value(X_28639), z_28619}; invoke(t51052, NM(81), SITE(32145), t51053, uint32_t(2)); }); }), Value(1.0), 0) && less(({ const Value t51054 = get(K2_28618, NM(500), SITE(32146)); ({ const Value t51055[] = {Value(X_28639)}; invoke(t51054, NM(42), SITE(32147), t51055, uint32_t(1)); }); }), Value(1.5), 1)))) {
continue;
}
(void)({ const Value t51056[] = {K2_28618, glue({TX(1718), z_28619, TX(115), i_28637->v}), x_28643, y_28644, Value(m3_28633), listed({Value(((-3.0) / m3_28633)), Value((h4_28641 + (3.0 / m3_28633))), Value((w_28642 + (3.0 / m3_28633))), Value((3.0 / m3_28633))}), Value(function(w3175, "", 1, {q0_28634, y_28644, Value(h4_28641), Value(m3_28633), x_28643, Value(w_28642), ink2_28635, sd_28631, Value(reinterpret_cast<uint64_t>(i_28637), 0), z_28619, L5_28627, css12_28628}, 2)), Value(function(w3176, "", 0, {}, 2))}; call(G.kept8_2610, undefined, t51056, uint32_t(8)); });
}
} }
return undefined;
}
// function 112007
Value w3343(const Call& c) { (void)c;   const double x_30257 = num(c.fn->held_()[0]);  Value __30258 = c[0]; Value e_30259 = c[1]; 
return listed({listed({Value(((x_30257 - 0.7) + (num(e_30259) * 0.35))), Value(0.1)}), listed({Value(((x_30257 - 0.7) + (num(e_30259) * 0.35))), Value(2.7)})});
}
// look 117370
Value w3486(const Call& c) { (void)c;     Value id_31253 = c[0]; 
return ({ Obj* t56901 = object(6); copyInto(t56901, f3439(id_31253)); t56901->put(NM(462), ({ Value t56902 = listed({TX(2318), TX(2319), TX(2304)}); element(t56902, Jmod(num(id_31253), 3.0)); })); t56901->put(NM(151), Value(0.0)); t56901->put(NM(508), Value(0.0)); t56901->put(NM(510), Value(0.0)); t56901->put(NM(152), Value(0.97)); Value{t56901}; });
}
// r4 118341
Value f3586(double n3_31946, Value Q6_31935, Box* i_31940) { Globals& G = *now_; 
return ({ const Value t58665[] = {get(Q6_31935, NM(492), SITE(36578)), Value((7800.0 + n3_31946)), i_31940->v}; call(G.hash_268, undefined, t58665, uint32_t(3)); });
}
// function 118345
Value w3590(const Call& c) { Globals& G = *now_; (void)c;   Box* i_31940 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_31935 = c.fn->held_()[1];  Value B14_31951 = c[0]; 
return ({ const Value t58669 = G.TOWER2_3641; ({ const Value t58670[] = {B14_31951, Value(2.0), Value(1.4), Value(f3588(6.0, i_31940, Q6_31935))}; invoke(t58669, NM(1744), SITE(36584), t58670, uint32_t(4)); }); });
}
// function 118350
Value w3592(const Call& c) { Globals& G = *now_; (void)c;   Box* i_31940 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_31935 = c.fn->held_()[1];  Value B14_31953 = c[0]; 
return ({ const Value t58675[] = {B14_31953, Value(2.6), Value(0.7), Value(f3588(8.0, i_31940, Q6_31935))}; call(G.PLANTER_3706, undefined, t58675, uint32_t(4)); });
}
// dishOn 120811
Value f3722(Value K2_32978, Value P15_32979, double x_32980, Value y_32981, Value R6_32982, Value a2_32983, Value fill_32984, Value foot8_32985) { 
double u_32986 = std::cos(num(a2_32983)); double v_32987 = std::sin(num(a2_32983));
if (truthy(foot8_32985)) {
(void)({ const Value t60827 = P15_32979; ({ const Value t60828[] = {listed({listed({Value((x_32980 - (num(R6_32982) * 0.32))), Value(0.0)}), listed({Value((x_32980 - (num(R6_32982) * 0.1))), y_32981}), listed({Value((x_32980 + (num(R6_32982) * 0.1))), y_32981}), listed({Value((x_32980 + (num(R6_32982) * 0.32))), Value(0.0)})}), foot8_32985}; invoke(t60827, NM(562), SITE(37914), t60828, uint32_t(2)); }); });
}
Value l_32989 = Value(array());
{ double i_32992 = 0.0;
for (; (i_32992 <= 14.0); (i_32992 = (i_32992 + 1.0))) {
{
double e_32993 = ((i_32992 / 7.0) - 1.0);
(void)({ const Value t60830 = l_32989; ({ const Value t60831[] = {({ double t60832 = (((num(R6_32982) * 0.34) * e_32993) * e_32993); f3723(t60832, Value((e_32993 * num(R6_32982))), x_32980, u_32986, v_32987, y_32981); })}; invoke(t60830, NM(2), SITE(37915), t60831, uint32_t(1)); }); });
}
} }
(void)({ const Value t60833 = P15_32979; ({ const Value t60834[] = {l_32989, fill_32984}; invoke(t60833, NM(562), SITE(37916), t60834, uint32_t(2)); }); });
(void)({ const Value t60835 = P15_32979; ({ const Value t60836[] = {listed({listed({({ double t60837 = (num(R6_32982) * 0.34); f3723(t60837, Value((-num(R6_32982))), x_32980, u_32986, v_32987, y_32981); }), f3723((num(R6_32982) * 0.8), Value(0.0), x_32980, u_32986, v_32987, y_32981), f3723((num(R6_32982) * 0.34), R6_32982, x_32980, u_32986, v_32987, y_32981)}), listed({f3723(0.0, Value(0.0), x_32980, u_32986, v_32987, y_32981), f3723((num(R6_32982) * 0.8), Value(0.0), x_32980, u_32986, v_32987, y_32981)})}), null, Value(0.8)}; invoke(t60835, NM(210), SITE(37917), t60836, uint32_t(3)); }); });
(void)({ const Value t60838 = P15_32979; ({ Arr* t60839 = array(4); spread(t60839, f3723((num(R6_32982) * 0.8), Value(0.0), x_32980, u_32986, v_32987, y_32981)); t60839->push(Value((num(R6_32982) * 0.06))); t60839->push(fill_32984); t60839->push(Value(false)); const Value t60839r = invoke(t60838, NM(349), SITE(37918), t60839->a, uint32_t(t60839->n)); keep(t60839); t60839r; }); });
return undefined;
}
// function 122832
Value w3804(const Call& c) { Globals& G = *now_; (void)c;   const Value css12_33592 = c.fn->held_()[0]; const Value mixc18_33593 = c.fn->held_()[1]; const Value tone3_33594 = c.fn->held_()[2]; const Value z_33582 = c.fn->held_()[3]; const Value L5_33591 = c.fn->held_()[4]; const double dim15_33600 = num(c.fn->held_()[5]); const Value shone_33603 = c.fn->held_()[6]; const double sun_33602 = num(c.fn->held_()[7]);  Value d_33614 = c[0]; 
return ({ const Value t62119 = G.BODY3_3974; ({ const Value t62120[] = {Value(function(w3805, "", 2, {css12_33592, mixc18_33593, tone3_33594, z_33582, L5_33591, Value(dim15_33600), shone_33603, d_33614, Value(sun_33602)}, 2))}; invoke(t62119, NM(16), SITE(38715), t62120, uint32_t(1)); }); });
}
// function 123044
Value w3821(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_33748 = c.fn->held_()[0]; const double w_33749 = num(c.fn->held_()[1]); const Value s2_33751 = c.fn->held_()[2];  Value K3_33769 = c[0]; Value P16_33770 = c[1]; 
return ({ const Value t62576[] = {K3_33769, P16_33770, add(a2_33748, Value((w_33749 * 0.52))), Value(1.7), Value(0.52), Value(0.86), ({ const Value t62577[] = {listed({TX(2426), TX(2404), TX(2427)}), ({ const Value t62578[] = {s2_33751, Value(9.0)}; call(G.hash_268, undefined, t62578, uint32_t(2)); })}; call(G.pickOf3_3959, undefined, t62577, uint32_t(2)); }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(1.0)}; call(G.chochin_3917, undefined, t62576, uint32_t(10)); });
}
// function 124207
Value w3941(const Call& c) { (void)c;   const double a2_34535 = num(c.fn->held_()[0]); const double w_34536 = num(c.fn->held_()[1]);  Value __34553 = c[0]; Value e_34554 = c[1]; 
return listed({listed({Value(((a2_34535 + 0.3) + ((num(e_34554) * (w_34536 - 0.6)) / 8.0))), Value(0.1)}), listed({Value(((a2_34535 + 0.3) + ((num(e_34554) * (w_34536 - 0.6)) / 8.0))), Value(2.6)})});
}
// templegate 124490
Value f3961(Value K2_34719, Value i_34720, Value T6_34721) { Globals& G = *now_; 
Value P15_34722 = ({ const Value t65045[] = {K2_34719, T6_34721}; call(G.at10_4012, undefined, t65045, uint32_t(2)); }); Value f3_34723 = ({ const Value t65046[] = {K2_34719}; call(G.near6_3171, undefined, t65046, uint32_t(1)); }); Value s2_34724 = get(i_34720, NM(492), SITE(40034));
(void)({ const Value t65047[] = {K2_34719, P15_34722, listed({listed({Value((-13.0)), Value(12.0), TX(2387)}), listed({Value(12.0), Value(14.0), TX(2387)}), listed({Value((-18.0)), Value(9.0), TX(2477)}), listed({Value(18.0), Value(12.0), TX(2387)}), listed({Value(9.0), Value(7.0), TX(2477)})}), s2_34724}; call(G.trees_4017, undefined, t65047, uint32_t(4)); });
for (Walk t65048(listed({Value((-1.0)), Value(1.0)})); t65048.next();) { Value d_34725 = t65048.now();
{
(void)({ const Value t65049 = P15_34722; ({ const Value t65050[] = {Value(((num(d_34725) * 14.0) - 8.0)), Value(0.0), Value(16.0), Value(2.1), ({ const Value t65051[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(f3_34723, undefined, t65051, uint32_t(1)); })}; invoke(t65049, NM(476), SITE(40035), t65050, uint32_t(5)); }); });
(void)({ const Value t65052 = P15_34722; ({ const Value t65053[] = {listed({listed({Value(((num(d_34725) * 14.0) - 8.3)), Value(2.0)}), listed({Value(((num(d_34725) * 14.0) - 7.9)), Value(2.7)}), listed({Value(((num(d_34725) * 14.0) + 7.9)), Value(2.7)}), listed({Value(((num(d_34725) * 14.0) + 8.3)), Value(2.0)})}), ({ const Value t65054[] = {element(G.TILE5_4000, 1.0)}; call(f3_34723, undefined, t65054, uint32_t(1)); })}; invoke(t65052, NM(562), SITE(40036), t65053, uint32_t(2)); }); });
}
}
(void)({ double t65059 = (9.0 + (3.0 * num(({ const Value t65055 = T6_34721; ({ const Value t65056[] = {Value(1.0)}; invoke(t65055, NM(61), SITE(40037), t65056, uint32_t(1)); }); })))); f3921(K2_34719, P15_34722, 0.0, t65059, made(SHAPE(642), {s2_34724, ({ Value t65058 = listed({TX(2513), TX(2514), TX(2515)}); element(t65058, ({ const Value t65057[] = {s2_34724, Value(3.0)}; call(G.mod2_3958, undefined, t65057, uint32_t(2)); })); })})); });
for (Walk t65060(listed({Value((-1.0)), Value(1.0)})); t65060.next();) { Value d_34726 = t65060.now();
(void)({ const Value t65061[] = {K2_34719, P15_34722, Value((num(d_34726) * 8.0)), Value(2.0)}; call(G.lantern_4006, undefined, t65061, uint32_t(4)); });
}
(void)G.komainu_4007;
return undefined;
}
Value w3961(const Call& c) { (void)c;  return Value(f3961(c[0], c[1], c[2])); }
// function 129057
Value w4028(const Call& c) { (void)c;     Value q3_35364 = c[0]; 
return Value((truthy(get(q3_35364, NM(1668), SITE(40914))) ? 1.0 : 0.0));
}
// base11 129277
Value f4069(Value a2_35670, double b_35671, Value c2_35672, double d2_35673, double k2_35674, Value wall7_35659, Value under13_35665, Value out10_35591, Value L5_35590, Box* y02_35629, Value sc_35589, Value q2_35616, Value v_35627, Value side8_35605, double X_35610) { Globals& G = *now_; 
Value C7_35675 = f4062(({ const Value t67126[] = {wall7_35659, under13_35665, Value(0.55)}; call(G.mixc6_4162, undefined, t67126, uint32_t(3)); }), k2_35674); Value p2_35676 = f4067(a2_35670, b_35671, y02_35629, sc_35589, out10_35591, q2_35616, v_35627, side8_35605, X_35610); Value q3_35677 = f4067(c2_35672, d2_35673, y02_35629, sc_35589, out10_35591, q2_35616, v_35627, side8_35605, X_35610);
double low9_35678 = 0.0;
{ double e_35679 = 1.0;
for (; (e_35679 < 8.0); (e_35679 = (e_35679 + 1.0))) {
{
double u2_35680 = (e_35679 / 8.0);
(void)(low9_35678 = ({ double t67134 = low9_35678; Jmin(t67134, ({ double t67133 = (({ Value t67131 = ({ Value t67130 = ({ const Value t67128[] = {a2_35670, c2_35672, Value(u2_35680)}; call(G.mix3_265, undefined, t67128, uint32_t(3)); }); f4065(t67130, ({ const Value t67129[] = {Value(b_35671), Value(d2_35673), Value(u2_35680)}; call(G.mix3_265, undefined, t67129, uint32_t(3)); }), sc_35589, out10_35591, q2_35616, v_35627, side8_35605, X_35610); }); (num(t67131) - num(get(out10_35591, NM(8), SITE(41167)))); }) - 0.15); (t67133 - num(({ const Value t67132[] = {element(p2_35676, 1.0), element(q3_35677, 1.0), Value(u2_35680)}; call(G.mix3_265, undefined, t67132, uint32_t(3)); }))); })); }));
}
} }
(void)({ const Value t67135 = p2_35676; const Value t67136 = Value(1.0); const Value t67137 = element(t67135, t67136); const Value t67138 = add(t67137, Value(low9_35678)); put(t67135, t67136, t67138); t67138; });
(void)({ const Value t67139 = q3_35677; const Value t67140 = Value(1.0); const Value t67141 = element(t67139, t67140); const Value t67142 = add(t67141, Value(low9_35678)); put(t67139, t67140, t67142); t67142; });
(void)({ const Value t67143 = L5_35590; ({ const Value t67144[] = {p2_35676, q3_35677, f4066(c2_35672, d2_35673, Value(0.25), q2_35616, v_35627, side8_35605, y02_35629, out10_35591), f4066(a2_35670, b_35671, Value(0.25), q2_35616, v_35627, side8_35605, y02_35629, out10_35591), C7_35675, Value(3.0)}; invoke(t67143, NM(1749), SITE(41168), t67144, uint32_t(6)); }); });
return undefined;
}
// old2 129501
Value f4101(Value sc_35898, Value L5_35899, Value out10_35900) { Globals& G = *now_; 
Value w_35901 = get(sc_35898, NM(4), SITE(41327));
if (truthy(({ const bool t67401 = !equal(get(get(w_35901, NM(104), SITE(41328)), NM(80), SITE(41329)), TX(47)); t67401 ? Value(t67401) : get(w_35901, NM(482), SITE(41330)); }))) {
return undefined;
}
double G22_35902 = 13.0; double deck4_35903 = 4.6; double O2_35904 = (-74.0); double half6_35905 = 3.0; Value col_35906 = listed({Value(160.0), Value(150.0), Value(132.0)}); Value C7_35907 = construct(global(NM(679), SITE(41331)), nullptr, uint32_t(0));
for (Walk t67402(({ const Value t67403 = w_35901; ({ const Value t67404[] = {get(out10_35900, NM(103), SITE(41332)), ({ Value t67405 = get(out10_35900, NM(103), SITE(41333)); add(t67405, get(out10_35900, NM(85), SITE(41334))); }), TX(495)}; invoke(t67403, NM(100), SITE(41335), t67404, uint32_t(3)); }); })); t67402.next();) { Value b_35920 = t67402.now();
{
if (((!truthy(get(b_35920, NM(137), SITE(41336))) || !less(get(b_35920, NM(85), SITE(41337)), Value(1450.0), 1)) || ({ Value t67406 = get(b_35920, NM(101), SITE(41338)); less(t67406, get(out10_35900, NM(103), SITE(41339)), 0); }))) {
continue;
}
Value gone2_35921 = ({ Value t67409 = get(b_35920, NM(103), SITE(41340)); add(t67409, Value(({ Value t67408 = get(b_35920, NM(85), SITE(41341)); (num(t67408) * (0.38 + (0.24 * num(({ const Value t67407[] = {Value(double(i32(num(get(b_35920, NM(103), SITE(41342)))) | i32(0.0))), Value(9.0)}; call(G.hash_268, undefined, t67407, uint32_t(2)); }))))); }))); });
{ double i_35924 = std::ceil((num(get(out10_35900, NM(103), SITE(41343))) / G22_35902));
for (; ({ double t67412 = (i_35924 * G22_35902); less(Value(t67412), ({ Value t67411 = get(out10_35900, NM(103), SITE(41344)); add(t67411, get(out10_35900, NM(85), SITE(41345))); }), 0); }); (i_35924 = (i_35924 + 1.0))) {
{
double X_35925 = (i_35924 * G22_35902);
if ((less(Value(X_35925), add(get(b_35920, NM(103), SITE(41346)), Value(40.0)), 0) || (X_35925 > (num(get(b_35920, NM(101), SITE(41347))) - 40.0)))) {
continue;
}
double top3_35926 = (f4104(X_35925, gone2_35921, G22_35902) ? 2.0 : (deck4_35903 - 0.9));
(void)({ Value t67413 = f4102(Value((X_35925 - 0.75)), Value((O2_35904 + half6_35905)), Value((-2.0)), C7_35907, sc_35898, out10_35900); Value t67414 = f4102(Value((X_35925 + 0.75)), Value((O2_35904 + half6_35905)), Value((-2.0)), C7_35907, sc_35898, out10_35900); Value t67415 = f4102(Value((X_35925 + 0.75)), Value((O2_35904 + half6_35905)), Value(top3_35926), C7_35907, sc_35898, out10_35900); f4103(t67413, t67414, t67415, f4102(Value((X_35925 - 0.75)), Value((O2_35904 + half6_35905)), Value(top3_35926), C7_35907, sc_35898, out10_35900), Value(0.78), L5_35899, col_35906); });
(void)({ Value t67416 = f4102(Value((X_35925 - 0.75)), Value((O2_35904 - half6_35905)), Value((-2.0)), C7_35907, sc_35898, out10_35900); Value t67417 = f4102(Value((X_35925 - 0.75)), Value((O2_35904 + half6_35905)), Value((-2.0)), C7_35907, sc_35898, out10_35900); Value t67418 = f4102(Value((X_35925 - 0.75)), Value((O2_35904 + half6_35905)), Value(top3_35926), C7_35907, sc_35898, out10_35900); f4103(t67416, t67417, t67418, f4102(Value((X_35925 - 0.75)), Value((O2_35904 - half6_35905)), Value(top3_35926), C7_35907, sc_35898, out10_35900), Value(0.66), L5_35899, col_35906); });
(void)({ Value t67419 = f4102(Value((X_35925 + 0.75)), Value((O2_35904 - half6_35905)), Value((-2.0)), C7_35907, sc_35898, out10_35900); Value t67420 = f4102(Value((X_35925 + 0.75)), Value((O2_35904 + half6_35905)), Value((-2.0)), C7_35907, sc_35898, out10_35900); Value t67421 = f4102(Value((X_35925 + 0.75)), Value((O2_35904 + half6_35905)), Value(top3_35926), C7_35907, sc_35898, out10_35900); f4103(t67419, t67420, t67421, f4102(Value((X_35925 + 0.75)), Value((O2_35904 - half6_35905)), Value(top3_35926), C7_35907, sc_35898, out10_35900), Value(0.66), L5_35899, col_35906); });
(void)({ Value t67422 = f4102(Value((X_35925 - 0.75)), Value((O2_35904 - half6_35905)), Value(top3_35926), C7_35907, sc_35898, out10_35900); Value t67423 = f4102(Value((X_35925 + 0.75)), Value((O2_35904 - half6_35905)), Value(top3_35926), C7_35907, sc_35898, out10_35900); Value t67424 = f4102(Value((X_35925 + 0.75)), Value((O2_35904 + half6_35905)), Value(top3_35926), C7_35907, sc_35898, out10_35900); f4103(t67422, t67423, t67424, f4102(Value((X_35925 - 0.75)), Value((O2_35904 + half6_35905)), Value(top3_35926), C7_35907, sc_35898, out10_35900), Value(0.95), L5_35899, col_35906); });
double a2_35927 = X_35925; double c2_35928 = (X_35925 + G22_35902);
if (((f4104(a2_35927, gone2_35921, G22_35902) || f4104(c2_35928, gone2_35921, G22_35902)) || (c2_35928 > (num(get(b_35920, NM(101), SITE(41348))) - 40.0)))) {
continue;
}
for (Walk t67425(listed({listed({Value(((O2_35904 + half6_35905) + 0.2)), Value(0.9)}), listed({Value(((O2_35904 - half6_35905) - 0.2)), Value(0.8)})})); t67425.next();) { const Value t67426 = listOf(t67425.now()); Value o_35929 = element(t67426, 0.0); Value k_35930 = element(t67426, 1.0);
(void)({ Value t67427 = f4102(Value(a2_35927), o_35929, Value((deck4_35903 - 1.0)), C7_35907, sc_35898, out10_35900); Value t67428 = f4102(Value(c2_35928), o_35929, Value((deck4_35903 - 1.0)), C7_35907, sc_35898, out10_35900); Value t67429 = f4102(Value(c2_35928), o_35929, Value(deck4_35903), C7_35907, sc_35898, out10_35900); f4103(t67427, t67428, t67429, f4102(Value(a2_35927), o_35929, Value(deck4_35903), C7_35907, sc_35898, out10_35900), k_35930, L5_35899, col_35906); });
}
(void)({ Value t67430 = f4102(Value(a2_35927), Value(((O2_35904 - half6_35905) - 0.2)), Value(deck4_35903), C7_35907, sc_35898, out10_35900); Value t67431 = f4102(Value(c2_35928), Value(((O2_35904 - half6_35905) - 0.2)), Value(deck4_35903), C7_35907, sc_35898, out10_35900); Value t67432 = f4102(Value(c2_35928), Value(((O2_35904 + half6_35905) + 0.2)), Value(deck4_35903), C7_35907, sc_35898, out10_35900); f4103(t67430, t67431, t67432, f4102(Value(a2_35927), Value(((O2_35904 + half6_35905) + 0.2)), Value(deck4_35903), C7_35907, sc_35898, out10_35900), Value(1.02), L5_35899, col_35906); });
(void)({ Value t67433 = f4102(Value(a2_35927), Value((O2_35904 - half6_35905)), Value((deck4_35903 - 1.0)), C7_35907, sc_35898, out10_35900); Value t67434 = f4102(Value(c2_35928), Value((O2_35904 - half6_35905)), Value((deck4_35903 - 1.0)), C7_35907, sc_35898, out10_35900); Value t67435 = f4102(Value(c2_35928), Value((O2_35904 + half6_35905)), Value((deck4_35903 - 1.0)), C7_35907, sc_35898, out10_35900); f4103(t67433, t67434, t67435, f4102(Value(a2_35927), Value((O2_35904 + half6_35905)), Value((deck4_35903 - 1.0)), C7_35907, sc_35898, out10_35900), Value(0.5), L5_35899, col_35906); });
for (Walk t67436(listed({Value((O2_35904 + half6_35905)), Value((O2_35904 - half6_35905))})); t67436.next();) { Value o_35931 = t67436.now();
{
for (Walk t67437(listed({Value(0.55), Value(1.0)})); t67437.next();) { Value y_35932 = t67437.now();
(void)({ const Value t67438 = L5_35899; ({ const Value t67439[] = {f4102(Value(a2_35927), o_35931, Value((num(add(Value(deck4_35903), y_35932)) - 0.05)), C7_35907, sc_35898, out10_35900), f4102(Value(c2_35928), o_35931, Value((num(add(Value(deck4_35903), y_35932)) - 0.05)), C7_35907, sc_35898, out10_35900), f4102(Value(c2_35928), o_35931, add(add(Value(deck4_35903), y_35932), Value(0.04)), C7_35907, sc_35898, out10_35900), f4102(Value(a2_35927), o_35931, add(add(Value(deck4_35903), y_35932), Value(0.04)), C7_35907, sc_35898, out10_35900), listed({Value(146.0), Value(118.0), Value(96.0)}), Value(3.0)}; invoke(t67438, NM(1749), SITE(41349), t67439, uint32_t(6)); }); });
}
for (Walk t67440(listed({Value(a2_35927), Value((a2_35927 + (G22_35902 / 2.0)))})); t67440.next();) { Value X2_35933 = t67440.now();
(void)({ const Value t67441 = L5_35899; ({ const Value t67442[] = {f4102(Value((num(X2_35933) - 0.05)), o_35931, Value(deck4_35903), C7_35907, sc_35898, out10_35900), f4102(add(X2_35933, Value(0.05)), o_35931, Value(deck4_35903), C7_35907, sc_35898, out10_35900), f4102(add(X2_35933, Value(0.05)), o_35931, Value((deck4_35903 + 1.1)), C7_35907, sc_35898, out10_35900), f4102(Value((num(X2_35933) - 0.05)), o_35931, Value((deck4_35903 + 1.1)), C7_35907, sc_35898, out10_35900), listed({Value(132.0), Value(106.0), Value(88.0)}), Value(3.0)}; invoke(t67441, NM(1749), SITE(41350), t67442, uint32_t(6)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// function 130450
Value w4273(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_37058 = c.fn->held_()[0]; const Value out10_37060 = c.fn->held_()[1]; Box* X_37074 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_37064 = c.fn->held_()[3];  Value d_37084 = c[0]; 
return ({ const Value t69472[] = {sc_37058, out10_37060, X_37074->v, d_37084, side8_37064}; call(G.spot4_4252, undefined, t69472, uint32_t(5)); });
}
// joint3 134562
Value f4451(Value X_38480, double f3_38481, double w_38482, Value out10_38461, Value L5_38462, Value R6_38463) { if (missing(f3_38481)) f3_38481 = 0.62; if (missing(w_38482)) w_38482 = 0.06; 
return ({ const Value t71764 = out10_38461; ({ const Value t71765[] = {made(SHAPE(684), {listed({listed({X_38480, L5_38462}), listed({X_38480, R6_38463})}), Value(w_38482), listed({Value(f3_38481), Value(f3_38481), Value(f3_38481)})})}; invoke(t71764, NM(2), SITE(44147), t71765, uint32_t(1)); }); });
}
// function 134581
Value w4454(const Call& c) { (void)c;   const Value q2_38464 = c.fn->held_()[0]; const Value L5_38462 = c.fn->held_()[1]; const Value out10_38461 = c.fn->held_()[2]; const Value R6_38463 = c.fn->held_()[3];  Value i_38495 = c[0]; Value X_38496 = c[1]; Value h4_38497 = c[2]; 
if (({ Value t71796 = ({ const Value t71795[] = {Value(0.0)}; call(h4_38497, undefined, t71795, uint32_t(1)); }); less(t71796, Value((equal(q2_38464, TX(53)) ? 0.75 : 0.2)), 0); })) {
{
Value o_38498 = ({ Value t71798 = add(L5_38462, Value(1.0)); add(t71798, Value((7.0 * num(({ const Value t71797[] = {Value(1.0)}; call(h4_38497, undefined, t71797, uint32_t(1)); }))))); }); Value l_38499 = Value(array());
{ double k_38500 = 0.0;
for (; (k_38500 < 4.0); (k_38500 = (k_38500 + 1.0))) {
(void)({ const Value t71800 = l_38499; ({ const Value t71801[] = {listed({add(X_38496, Value(({ double t71803 = k_38500; (t71803 * (1.0 + (2.0 * num(({ const Value t71802[] = {Value(2.0)}; call(h4_38497, undefined, t71802, uint32_t(1)); }))))); }))), add(o_38498, Value(((num(({ const Value t71804[] = {Value(3.0), Value(k_38500)}; call(h4_38497, undefined, t71804, uint32_t(2)); })) - 0.5) * 1.6)))})}; invoke(t71800, NM(2), SITE(44152), t71801, uint32_t(1)); }); });
} }
(void)({ const Value t71805 = out10_38461; ({ const Value t71806[] = {made(SHAPE(684), {l_38499, Value(0.06), listed({Value(0.56), Value(0.56), Value(0.57)})})}; invoke(t71805, NM(2), SITE(44153), t71806, uint32_t(1)); }); });
}
}
if (({ Value t71808 = ({ const Value t71807[] = {Value(4.0)}; call(h4_38497, undefined, t71807, uint32_t(1)); }); less(t71808, Value((equal(q2_38464, TX(53)) ? 0.22 : 0.3)), 0); })) {
{
double w_38501 = (1.1 + (1.5 * num(({ const Value t71809[] = {Value(7.0)}; call(h4_38497, undefined, t71809, uint32_t(1)); })))); double k_38502 = (3.5 + (6.0 * num(({ const Value t71810[] = {Value(8.0)}; call(h4_38497, undefined, t71810, uint32_t(1)); })))); bool far8_38503 = less(({ const Value t71811[] = {Value(5.0)}; call(h4_38497, undefined, t71811, uint32_t(1)); }), Value(0.5), 0); Value o_38504 = ({ Value t71814 = (far8_38503 ? add(L5_38462, Value(0.45)) : Value((-1.45))); add(t71814, Value(({ double t71813 = ((num((far8_38503 ? Value(((-2.25) - num(L5_38462))) : add(R6_38463, Value(1.0)))) - 0.45) - w_38501); (t71813 * num(({ const Value t71812[] = {Value(9.0)}; call(h4_38497, undefined, t71812, uint32_t(1)); }))); }))); }); double v_38505 = (less(({ const Value t71815[] = {Value(6.0)}; call(h4_38497, undefined, t71815, uint32_t(1)); }), Value(0.6), 0) ? 0.84 : 1.09); Value p_38507 = listed({listed({add(X_38496, Value(f4455(0.0, h4_38497))), add(o_38504, Value(f4455(1.0, h4_38497)))}), listed({add(X_38496, Value((k_38502 * 0.46))), add(o_38504, Value((f4455(2.0, h4_38497) * 0.6)))}), listed({({ Value t71816 = add(X_38496, Value(k_38502)); add(t71816, Value(f4455(3.0, h4_38497))); }), add(o_38504, Value(f4455(4.0, h4_38497)))}), listed({({ Value t71817 = add(add(X_38496, Value(k_38502)), Value(0.3)); add(t71817, Value(f4455(5.0, h4_38497))); }), ({ Value t71818 = add(o_38504, Value(w_38501)); add(t71818, Value(f4455(6.0, h4_38497))); })}), listed({add(X_38496, Value((k_38502 * 0.6))), ({ Value t71819 = add(o_38504, Value(w_38501)); add(t71819, Value((f4455(7.0, h4_38497) * 0.6))); })}), listed({({ Value t71820 = add(X_38496, Value(0.25)); add(t71820, Value(f4455(8.0, h4_38497))); }), ({ Value t71821 = add(o_38504, Value(w_38501)); add(t71821, Value(f4455(9.0, h4_38497))); })})});
(void)({ const Value t71822 = out10_38461; ({ const Value t71823[] = {made(SHAPE(683), {p_38507, listed({Value(v_38505), Value(v_38505), Value(v_38505)})}), made(SHAPE(684), {({ Arr* t71824 = array(2); spread(t71824, p_38507); t71824->push(element(p_38507, 0.0)); Value{t71824}; }), Value(0.05), listed({Value(0.66), Value(0.66), Value(0.67)})})}; invoke(t71822, NM(2), SITE(44154), t71823, uint32_t(2)); }); });
}
}
return undefined;
}
// dot4 135170
Value f4538(Value y2_39112, double h4_39113, Value L5_39081, double o_39084, Value w_39090, Value face7_39092, Value at19_39083, Value f3_39093, Value p_39082) { 
return ({ const Value t72537 = L5_39081; ({ const Value t72538[] = {({ double t72539 = (o_39084 - (num(w_39090) * 0.24)); f4536(t72539, Value((num(y2_39112) - h4_39113)), at19_39083, f3_39093, p_39082); }), ({ double t72540 = (o_39084 + (num(w_39090) * 0.24)); f4536(t72540, Value((num(y2_39112) - h4_39113)), at19_39083, f3_39093, p_39082); }), ({ double t72541 = (o_39084 + (num(w_39090) * 0.24)); f4536(t72541, add(y2_39112, Value(h4_39113)), at19_39083, f3_39093, p_39082); }), ({ double t72542 = (o_39084 - (num(w_39090) * 0.24)); f4536(t72542, add(y2_39112, Value(h4_39113)), at19_39083, f3_39093, p_39082); }), face7_39092, Value(3.0)}; invoke(t72537, NM(1749), SITE(44461), t72538, uint32_t(6)); }); });
}
// function 137663
Value w4628(const Call& c) { (void)c;     Value a2_39725 = c[0]; Value b_39726 = c[1]; 
return Value((num(a2_39725) - num(b_39726)));
}
// function 137831
Value w4667(const Call& c) { (void)c;     Value v_39944 = c[0]; 
return element(v_39944, 1.0);
}
// r4 138042
double f4711(Value z_40166, Value card5_40128, double k_40134, double q2_40140) { 
return Jround((((num(get(card5_40128, NM(369), SITE(46243))) - num(z_40166)) * k_40134) / q2_40140));
}
// M7 138072
Value f4712(Value v_40204, Value card5_40128, double q2_40140, double k_40134) { 
return ({ Value t74660 = get(card5_40128, NM(321), SITE(46244)); add(t74660, Value(((num(v_40204) * q2_40140) / k_40134))); });
}
// e 138481
Value f4774(Value x_40576, Value g_40559, Value P15_40533, Value mid6_40556) { 
return listed({({ Value t75108 = element(g_40559, 0.0); add(t75108, Value(({ Value t75107 = element(get(P15_40533, NM(1880), SITE(46689)), 0.0); (num(t75107) * (num(x_40576) - num(mid6_40556))); }))); }), ({ Value t75110 = element(g_40559, 2.0); add(t75110, Value(({ Value t75109 = element(get(P15_40533, NM(1880), SITE(46690)), 1.0); (num(t75109) * (num(x_40576) - num(mid6_40556))); }))); })});
}
// P15 139177
Value f4798(double a2_40749, double b_40750, double h0_40751, double h1_40752, Value c2_40753, double z_40754, Value K2_40736, Value x_40746, Value e_40747) { if (missing(z_40754)) z_40754 = 0.0; 
return ({ const Value t75592 = K2_40736; ({ const Value t75593[] = {add(x_40746, Value(a2_40749)), add(x_40746, Value(b_40750)), Value(h0_40751), Value(h1_40752), Value((num(e_40747) - z_40754)), c2_40753}; invoke(t75592, NM(621), SITE(47016), t75593, uint32_t(6)); }); });
}
// function 139229
Value w4802(const Call& c) { (void)c;     Value f3_40783 = c[0]; Value i_40784 = c[1]; 
return ({ const Value t75661 = i_40784; set(f3_40783, NM(495), t75661, SITE(47074)); t75661; });
}
// at19 139966
Value f4877(Value X_41258, double o_41259, Value h4_41260, Value A3_41250, Value m3_41252, Value e_41255) { 
Value p_41261 = ({ const Value t76582 = get(A3_41250, NM(1556), SITE(47589)); ({ const Value t76583[] = {add(get(m3_41252, NM(103), SITE(47590)), X_41258), Value(o_41259), h4_41260}; invoke(t76582, NM(1044), SITE(47591), t76583, uint32_t(3)); }); });
return listed({Value(({ Value t76584 = element(p_41261, 0.0); (num(t76584) - num(element(e_41255, 0.0))); })), Value(({ Value t76585 = element(p_41261, 1.0); (num(t76585) - num(element(e_41255, 1.0))); })), Value(({ Value t76586 = element(p_41261, 2.0); (num(t76586) - num(element(e_41255, 2.0))); }))});
}
// lie2 140228
double f4912(Value X_41493, Value o_41494, Value sc_41376, Value cache2_41383, Value out10_41378) { 
return ({ Value t77029 = ({ const Value t77027 = sc_41376; ({ const Value t77028[] = {f4898(X_41493, cache2_41383, sc_41376, out10_41378), Value((less(o_41494, Value(0.0), 0) ? (-1.0) : 1.0)), Value(std::fabs(num(o_41494))), X_41493}; invoke(t77027, NM(1264), SITE(47872), t77028, uint32_t(4)); }); }); (num(t77029) - num(get(f4898(X_41493, cache2_41383, sc_41376, out10_41378), NM(542), SITE(47873)))); });
}
// hh 140497
double f4942(Value X_41733, double H7_41712, Value a0_41724, Value b0_41725) { Globals& G = *now_; 
return (H7_41712 * num(({ const Value t77306[] = {Value(({ double t77307 = (num(X_41733) - num(a0_41724)); Jmin(t77307, (num(b0_41725) - num(X_41733))); })), Value(0.0), Value(190.0)}; call(G.ease_267, undefined, t77306, uint32_t(3)); })));
}
Value w4942(const Call& c) { (void)c; const double H7_41712 = num(c.fn->held_()[0]); const Value a0_41724 = c.fn->held_()[1]; const Value b0_41725 = c.fn->held_()[2]; return Value(f4942(c[0], H7_41712, a0_41724, b0_41725)); }
// horizon 140563
Value f4955(Value sc_41784, Value w_41785, Value s2_41786) { Globals& G = *now_; 
Value id_41787 = get(get(w_41785, NM(104), SITE(48108)), NM(80), SITE(48109)); Value rows6_41788 = element(G.ROWS9_4670, id_41787); Value marks5_41789 = element(G.MARKS3_4672, id_41787); Value out10_41790 = Value(array());
if (truthy(({ const Value t77359 = get(w_41785, NM(482), SITE(48110)); truthy(t77359) ? t77359 : Value((!truthy(rows6_41788) && !truthy(marks5_41789))); }))) {
return out10_41790;
}
{ Value X_41791 = Value((num(s2_41786) - 1500.0)); double n3_41792 = 0.0;
for (; (({ Value t77361 = X_41791; less(t77361, add(s2_41786, Value(14000.0)), 0); }) && (n3_41792 < 40.0)); (n3_41792 = (n3_41792 + 1.0))) {
{
Value c2_41793 = ({ const Value t77362 = w_41785; ({ const Value t77363[] = {X_41791}; invoke(t77362, NM(480), SITE(48111), t77363, uint32_t(1)); }); });
(void)(X_41791 = add(get(c2_41793, NM(101), SITE(48112)), Value(0.5)));
Value l_41794 = ({ const Value t77365 = c2_41793; Value t77364 = get(t77365, NM(1940), SITE(48113)); if (!truthy(t77364)) { t77364 = ({ Arr* t77366 = array(2); spread(t77366, ({ const Value t77372 = ({ const Value t77371 = ({ Value t77368; t77368 = ({ const Value t77369 = marks5_41789; if (t77369.none()) goto L77367; ({ const Value t77370[] = {c2_41793}; call(t77369, undefined, t77370, uint32_t(1)); }); }); L77367: t77368; }); truthy(t77371) ? t77371 : Value(array()); }); ({ const Value t77373[] = {Value(function(w4956, "", 1, {}, 2))}; invoke(t77372, NM(16), SITE(48115), t77373, uint32_t(1)); }); })); spread(t77366, ({ const Value t77379 = ({ const Value t77378 = ({ Value t77375; t77375 = ({ const Value t77376 = rows6_41788; if (t77376.none()) goto L77374; ({ const Value t77377[] = {get(c2_41793, NM(329), SITE(48116))}; call(t77376, undefined, t77377, uint32_t(1)); }); }); L77374: t77375; }); truthy(t77378) ? t77378 : Value(array()); }); ({ const Value t77380[] = {Value(function(w4957, "", 1, {c2_41793, id_41787}, 2))}; invoke(t77379, NM(206), SITE(48117), t77380, uint32_t(1)); }); })); Value{t77366}; }); set(t77365, NM(1940), t77364, SITE(48114)); } t77364; });
for (Walk t77381(l_41794); t77381.next();) { Value g_41809 = t77381.now();
{
(void)({ const bool t77382 = true; set(g_41809, NM(57), Value(t77382), SITE(48118)); t77382; });
(void)({ const Value t77383 = TX(2688); set(g_41809, NM(478), t77383, SITE(48119)); t77383; });
(void)({ const Value t77385 = ({ Value t77384 = add(add(TX(2688), get(g_41809, NM(493), SITE(48120))), TX(115)); add(t77384, Value(Jround(num(get(g_41809, NM(103), SITE(48121)))))); }); set(g_41809, NM(221), t77385, SITE(48122)); t77385; });
if ((({ Value t77387 = ({ Value t77386 = get(g_41809, NM(103), SITE(48123)); add(t77386, Value((num(element(get(g_41809, NM(111), SITE(48124)), 0.0)) / 2.0))); }); less(t77387, Value((num(s2_41786) - 60.0)), 1); }) && ({ double t77388 = (num(get(g_41809, NM(103), SITE(48125))) - num(s2_41786)); (t77388 < ((num(get(g_41809, NM(493), SITE(48126))) * 3.0) + 2500.0)); }))) {
(void)({ const Value t77389 = out10_41790; ({ const Value t77390[] = {g_41809}; invoke(t77389, NM(2), SITE(48127), t77390, uint32_t(1)); }); });
}
}
}
}
} }
return out10_41790;
}
// rear 143837
Value w5008(const Call& c) { (void)c;   const Value rear2_42076 = c.fn->held_()[0]; const Value base11_42066 = c.fn->held_()[1]; const double N8_42070 = num(c.fn->held_()[2]);  Value y_42098 = c[0]; 
return f5002(rear2_42076, y_42098, base11_42066, N8_42070);
}
// function 144074
Value w5057(const Call& c) { (void)c;   const Value n4_42376 = c.fn->held_()[0]; const Value K2_42349 = c.fn->held_()[1]; const double back6_42351 = num(c.fn->held_()[2]);  Value w_42377 = c[0]; 
return made(SHAPE(754), {Value(((num(({ Value t78097 = (truthy(n4_42376) ? element(get(element(get(K2_42349, NM(798), SITE(48544)), 0.0), NM(418), SITE(48545)), 0.0) : Value(0.0)); add(t78097, element(w_42377, 0.0)); })) * 100.0) - back6_42351)), Value((num(element(w_42377, 1.0)) * 100.0))});
}
// dim15 144075
Value f5058(Value c2_42378, double k_42379) { Globals& G = *now_; 
return ({ const Value t78098[] = {({ const Value t78100 = ({ const Value t78099[] = {c2_42378}; call(G.hex8_4751, undefined, t78099, uint32_t(1)); }); ({ const Value t78101[] = {Value(function(w5059, "", 1, {Value(k_42379)}, 2))}; invoke(t78100, NM(16), SITE(48546), t78101, uint32_t(1)); }); })}; call(G.css5_4750, undefined, t78098, uint32_t(1)); });
}
// out10 144146
Value f5076(Value q2_42451, Value sec7_42447) { 
return add(add(TX(89), ({ const Value t78199 = ({ const Value t78197 = ({ Arr* t78190 = array(2); spread(t78190, ({ const Value t78191 = sec7_42447; ({ const Value t78192[] = {Value(function(w5077, "", 1, {}, 2))}; invoke(t78191, NM(16), SITE(48586), t78192, uint32_t(1)); }); })); spread(t78190, ({ const Value t78195 = ({ const Value t78194 = ({ const Value t78193 = sec7_42447; invoke(t78193, NM(74), SITE(48587), nullptr, uint32_t(0)); }); invoke(t78194, NM(59), SITE(48588), nullptr, uint32_t(0)); }); ({ const Value t78196[] = {Value(function(w5078, "", 1, {}, 2))}; invoke(t78195, NM(16), SITE(48589), t78196, uint32_t(1)); }); })); Value{t78190}; }); ({ const Value t78198[] = {Value(function(w5079, "", 1, {}, 2))}; invoke(t78197, NM(16), SITE(48590), t78198, uint32_t(1)); }); }); ({ const Value t78200[] = {TX(69)}; invoke(t78199, NM(17), SITE(48591), t78200, uint32_t(1)); }); })), TX(91));
}
// bare6 144310
Value f5096(Value z_42572, Value Ol_42483, Value len3_42475) { Globals& G = *now_; 
return element(({ const Value t79207 = Ol_42483; ({ const Value t79208[] = {({ const Value t79209[] = {z_42572, Value(1.0), Value((num(len3_42475) - 1.0))}; call(G.clamp4_264, undefined, t79209, uint32_t(3)); })}; invoke(t79207, NM(81), SITE(49187), t79208, uint32_t(1)); }); }), 0.0);
}
// function 144633
Value w5168(const Call& c) { (void)c;   const Value base11_42720 = c.fn->held_()[0];  Value __42935 = c[0]; Value i_42936 = c[1]; 
return add(base11_42720, i_42936);
}
// function 144711
Value w5187(const Call& c) { (void)c;     Value a2_43028 = c[0]; 
return Value((({ Value t79634 = get(a2_43028, NM(7), SITE(49385)); (num(t79634) - num(get(a2_43028, NM(61), SITE(49386)))); }) - 1.0));
}
// four4 144877
Value f5213(Value q2_43269, Value k_43270, Value n4_43271, Value uv_43272, double m4_43273, Value out__42752, Value put7_42517, Value shine5_42750, Value V5_42516, Value len3_42475) { if (missing(m4_43273)) m4_43273 = 0.0; 
for (Walk t79739((truthy(({ const Value t79740[] = {element(q2_43269, 0.0), element(q2_43269, 1.0), element(q2_43269, 2.0), n4_43271}; call(out__42752, undefined, t79740, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t79739.next();) { Value i_43274 = t79739.now();
(void)({ Value t79742 = element(q2_43269, i_43274); Value t79743 = (truthy(uv_43272) ? ({ const Value t79741[] = {element(q2_43269, i_43274)}; call(uv_43272, undefined, t79741, uint32_t(1)); }) : (equal(k_43270, Value(5.0)) ? shine5_42750 : listed({Value(0.0), Value(0.0)}))); f5112(t79742, t79743, (equal(k_43270, Value(5.0)) ? Value(0.0) : k_43270), Value(m4_43273), n4_43271, V5_42516, len3_42475); });
}
return undefined;
}
// fan2 144968
Value f5242(Value l_43438) { 
return ({ const Value t79809 = ({ const Value t79807 = l_43438; ({ const Value t79808[] = {Value(2.0)}; invoke(t79807, NM(74), SITE(49454), t79808, uint32_t(1)); }); }); ({ const Value t79810[] = {Value(function(w5243, "", 2, {l_43438}, 2))}; invoke(t79809, NM(206), SITE(49455), t79810, uint32_t(1)); }); });
}
// top 145005
Value w5255(const Call& c) { (void)c;   const Value Ol_42483 = c.fn->held_()[0]; const double h4_42474 = num(c.fn->held_()[1]); const Value len3_42475 = c.fn->held_()[2];  Value z_43484 = c[0]; 
return (truthy(Ol_42483) ? f5096(z_43484, Ol_42483, len3_42475) : Value(h4_42474));
}
// on14 150785
Value f5348(Value r4_44144, double deg_44145, Value B14_44120) { 
double a2_44146 = ((deg_44145 * M_PI) / 180.0);
return listed({({ Value t81274 = get(B14_44120, NM(61), SITE(50521)); add(t81274, Value((num(r4_44144) * std::sin(a2_44146)))); }), ({ Value t81275 = get(B14_44120, NM(81), SITE(50522)); add(t81275, Value((num(r4_44144) * std::cos(a2_44146)))); })});
}
// stride2 151272
Value f5355(Value p_44255, Value amp_44256, Value run9_44257, Value o_44258) { Globals& G = *now_; 
double L5_44259 = ((truthy(run9_44257) ? G.RUNLONG_5038 : G.LONG8_5037) * num(amp_44256));
(void)({ const Value t81334 = (truthy(run9_44257) ? Value((0.855 - (0.03 * std::cos(({ double t81331 = ((num(p_44255) - 0.14) * 2.0); (t81331 * G.TAU63_5010); }))))) : ({ const Value t81332[] = {Value(0.918), Value((0.902 + (0.016 * std::cos(({ double t81333 = ((num(p_44255) - 0.3) * 2.0); (t81333 * G.TAU63_5010); }))))), Value(Jmin(1.0, num(amp_44256)))}; call(G.mix12_5016, undefined, t81332, uint32_t(3)); })); put(o_44258, Value(0.0), t81334); t81334; });
{ double s2_44260 = 0.0;
for (; (s2_44260 < 2.0); (s2_44260 = (s2_44260 + 1.0))) {
{
Value c2_44261 = add(p_44255, Value((s2_44260 * 0.5))); double b_44262 = (3.0 + (s2_44260 * 3.0));
(void)f5353(c2_44261, Value(L5_44259), amp_44256, run9_44257);
(void)({ const Value t81336 = element(G._f_5049, 0.0); put(o_44258, Value(b_44262), t81336); t81336; });
(void)({ const Value t81337 = element(G._f_5049, 1.0); put(o_44258, Value((b_44262 + 1.0)), t81337); t81337; });
(void)({ const Value t81338 = element(G._f_5049, 2.0); put(o_44258, Value((b_44262 + 2.0)), t81338); t81338; });
double w_44263 = std::cos(({ Value t81339 = add(c2_44261, Value(0.53)); (num(t81339) * G.TAU63_5010); })); double ua_44264 = ({ double t81340 = (truthy(run9_44257) ? (5.0 + (34.0 * w_44263)) : ((-4.0) + ((17.0 * w_44263) * num(amp_44256)))); (t81340 * G.D6_5011); }); double el2_44265 = ({ double t81341 = (truthy(run9_44257) ? (88.0 + (14.0 * w_44263)) : (20.0 + ((11.0 * w_44263) * num(amp_44256)))); (t81341 * G.D6_5011); }); double h4_44266 = (9.0 + (s2_44260 * 2.0));
(void)({ const double t81343 = ({ double t81342 = (G.UA_5031 * std::sin(ua_44264)); (t81342 + (G.FA_5032 * std::sin((ua_44264 + el2_44265)))); }); put(o_44258, Value(h4_44266), Value(t81343)); t81343; });
(void)({ const double t81345 = ({ double t81344 = ((-G.UA_5031) * std::cos(ua_44264)); (t81344 - (G.FA_5032 * std::cos((ua_44264 + el2_44265)))); }); put(o_44258, Value((h4_44266 + 1.0)), Value(t81345)); t81345; });
}
} }
(void)({ const double t81347 = ({ double t81346 = (truthy(run9_44257) ? 12.0 : 2.5); (t81346 * G.D6_5011); }); put(o_44258, Value(1.0), Value(t81347)); t81347; });
(void)({ const double t81348 = 0.0; put(o_44258, Value(2.0), Value(t81348)); t81348; });
return undefined;
}
Value w5355(const Call& c) { (void)c;  return Value(f5355(c[0], c[1], c[2], c[3])); }
// function 161788
Value w5456(const Call& c) { (void)c;   const Value n3_44996 = c.fn->held_()[0]; const Value left_44994 = c.fn->held_()[1];  Value q3_45002 = c[0]; 
return Value(({ double t82794 = (num(element(n3_44996, get(q3_45002, NM(22), SITE(51526)))) * 2.0); less(Value(t82794), lengthOf(left_44994, SITE(51527)), 1); }));
}
// dream2 170640
Value f5603(Value s2_45741, Box* die2_45497) { Globals& G = *now_; 
Value l_45742 = ({ const Value t84264 = global(NM(50), SITE(52980)); ({ const Value t84265[] = {G.DOOMED_131}; invoke(t84264, NM(112), SITE(52981), t84265, uint32_t(1)); }); }); Value gone2_45743 = ({ const Value t84266 = get(get(s2_45741, NM(2143), SITE(52982)), NM(2148), SITE(52983)); truthy(t84266) ? t84266 : Value(array()); }); double n3_45744 = std::floor(({ Value t84269 = ({ const Value t84267[] = {({ const Value t84268 = get(s2_45741, NM(492), SITE(52984)); truthy(t84268) ? t84268 : Value(1.0); }), Value(31.0), Value(7.0)}; call(die2_45497->v, undefined, t84267, uint32_t(3)); }); (num(t84269) * num(lengthOf(l_45742, SITE(52985)))); })); Value d_45745 = get(get(s2_45741, NM(2143), SITE(52986)), NM(2146), SITE(52987));
if (truthy(d_45745)) {
return listed({get(d_45745, NM(152), SITE(52988))});
}
return ({ const Value t84274 = ({ const Value t84272 = ({ const Value t84270 = l_45742; ({ const Value t84271[] = {Value(function(w5604, "", 2, {l_45742, Value(n3_45744)}, 2))}; invoke(t84270, NM(16), SITE(52989), t84271, uint32_t(1)); }); }); ({ const Value t84273[] = {Value(function(w5605, "", 1, {gone2_45743}, 2))}; invoke(t84272, NM(70), SITE(52990), t84273, uint32_t(1)); }); }); ({ const Value t84275[] = {Value(0.0), Value(2.0)}; invoke(t84274, NM(74), SITE(52991), t84275, uint32_t(2)); }); });
}
// ok 170926
Value w5648(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_45492 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_45491 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_45858 = c[0]; 
return ({ const Value t84620 = f5650(s2_45858, own9_45492, stamp3_45491); !truthy(t84620) ? t84620 : Value(({ Value t84619 = get(s2_45858, NM(2106), SITE(53273)); less(t84619, get(({ Value t84618 = G.DOOMED_131; element(t84618, get(get(get(s2_45858, NM(2143), SITE(53274)), NM(2146), SITE(53275)), NM(152), SITE(53276))); }), NM(743), SITE(53277)), 3); })); });
}
// function 172173
Value w5678(const Call& c) { (void)c;     Value t2_45963 = c[0]; 
return Value(less(element(t2_45963, 2.0), Value(99.0), 0));
}
// weekStart 173288
Value f5826(Value s2_46483) { Globals& G = *now_; 
(void)({ const Value t86279 = G.TALE_5978; ({ const Value t86280[] = {s2_46483}; invoke(t86279, NM(2121), SITE(54801), t86280, uint32_t(1)); }); });
(void)({ const double t86281 = G.EVENINGS_5704; set(s2_46483, NM(2173), Value(t86281), SITE(54802)); t86281; });
(void)({ const double t86282 = 0.0; set(s2_46483, NM(2268), Value(t86282), SITE(54803)); t86282; });
(void)({ const bool t86284 = ({ const bool t86283 = false; set(s2_46483, NM(2270), Value(t86283), SITE(54804)); t86283; }); set(s2_46483, NM(2269), Value(t86284), SITE(54805)); t86284; });
Value now4_46484 = ({ const Value t86285[] = {s2_46483}; call(G.stamp2_5823, undefined, t86285, uint32_t(1)); }); Value t_46485 = ({ const Value t86286[] = {s2_46483}; call(G.tier_5879, undefined, t86286, uint32_t(1)); });
for (Walk t86287(get(s2_46483, NM(1508), SITE(54806))); t86287.next();) { Value c2_46489 = t86287.now();
if (truthy(({ const Value t86288 = get(c2_46489, NM(143), SITE(54807)); !truthy(t86288) ? t86288 : Value(less(get(c2_46489, NM(143), SITE(54808)), now4_46484, 2)); }))) {
{
(void)({ const double t86289 = 0.0; set(c2_46489, NM(143), Value(t86289), SITE(54809)); t86289; });
(void)eraseName(c2_46489, NM(2319));
if (truthy(get(c2_46489, NM(2098), SITE(54810)))) {
{
(void)({ const Value t86290[] = {s2_46483, get(c2_46489, NM(2098), SITE(54811))}; call(G.note_5786, undefined, t86290, uint32_t(2)); });
(void)({ const Value t86291 = null; set(c2_46489, NM(2098), t86291, SITE(54812)); t86291; });
}
}
}
}
}
(void)({ const Value t86294 = ({ const Value t86292 = get(s2_46483, NM(1310), SITE(54813)); ({ const Value t86293[] = {Value(function(w5827, "", 1, {now4_46484}, 2))}; invoke(t86292, NM(70), SITE(54814), t86293, uint32_t(1)); }); }); set(s2_46483, NM(1310), t86294, SITE(54815)); t86294; });
Value can5_46486 = ({ const Value t86299 = ({ const Value t86297 = ({ const Value t86295 = global(NM(50), SITE(54816)); ({ const Value t86296[] = {G.CARS6_5720}; invoke(t86295, NM(112), SITE(54817), t86296, uint32_t(1)); }); }); ({ const Value t86298[] = {Value(function(w5828, "", 1, {t_46485}, 2))}; invoke(t86297, NM(70), SITE(54818), t86298, uint32_t(1)); }); }); ({ const Value t86300[] = {global(NM(305), SITE(54819))}; invoke(t86299, NM(16), SITE(54820), t86300, uint32_t(1)); }); });
double guard2_46487 = 0.0;
while ((less(lengthOf(get(s2_46483, NM(1310), SITE(54821)), SITE(54822)), Value(5.0), 0) && (({ const double t86301 = guard2_46487; guard2_46487 = (t86301 + 1.0); t86301; }) < 20.0))) {
{
Box* i_46492 = box(({ const Value t86302[] = {s2_46483, can5_46486}; call(G.pick4_5714, undefined, t86302, uint32_t(2)); }));
if (truthy(({ const Value t86303[] = {s2_46483, Value(0.45)}; call(G.hit_5716, undefined, t86303, uint32_t(2)); }))) {
(void)(i_46492->v = ({ const Value t86304[] = {s2_46483, ({ const Value t86305 = can5_46486; ({ const Value t86306[] = {Value(function(w5829, "", 1, {t_46485}, 2))}; invoke(t86305, NM(70), SITE(54823), t86306, uint32_t(1)); }); })}; call(G.pick4_5714, undefined, t86304, uint32_t(2)); }));
}
if (({ Value t86309 = lengthOf(({ const Value t86307 = get(s2_46483, NM(1310), SITE(54824)); ({ const Value t86308[] = {Value(function(w5830, "", 1, {Value(reinterpret_cast<uint64_t>(i_46492), 0)}, 2))}; invoke(t86307, NM(70), SITE(54825), t86308, uint32_t(1)); }); }), SITE(54826)); less(t86309, Value((1.0 + double((guard2_46487 > 12.0)))), 0); })) {
(void)({ const Value t86310 = get(s2_46483, NM(1310), SITE(54827)); ({ const Value t86311[] = {f5817(s2_46483, i_46492->v, undefined)}; invoke(t86310, NM(2), SITE(54828), t86311, uint32_t(1)); }); });
}
}
}
if ((!truthy(({ const Value t86312 = get(s2_46483, NM(1310), SITE(54829)); ({ const Value t86313[] = {Value(function(w5831, "", 1, {s2_46483}, 2))}; invoke(t86312, NM(73), SITE(54830), t86313, uint32_t(1)); }); })) && !truthy(lengthOf(get(s2_46483, NM(1508), SITE(54831)), SITE(54832))))) {
(void)({ Value t86316 = get(s2_46483, NM(1310), SITE(54833)); ({ const Value t86315 = f5817(s2_46483, ({ const Value t86314[] = {s2_46483, listed({Value(61.0), Value(19.0), Value(14.0)})}; call(G.pick4_5714, undefined, t86314, uint32_t(2)); }), Value(0.7)); put(t86316, Value(0.0), t86315); t86315; }); });
}
(void)({ const Value t86330 = ({ const Value t86328 = ({ const Value t86326 = ({ const Value t86324 = ({ const Value t86317[] = {s2_46483, ({ const Value t86322 = ({ const Value t86320 = ({ const Value t86318 = global(NM(50), SITE(54834)); ({ const Value t86319[] = {G.CARS6_5720}; invoke(t86318, NM(112), SITE(54835), t86319, uint32_t(1)); }); }); ({ const Value t86321[] = {global(NM(305), SITE(54836))}; invoke(t86320, NM(16), SITE(54837), t86321, uint32_t(1)); }); }); ({ const Value t86323[] = {Value(function(w5832, "", 1, {t_46485, s2_46483}, 2))}; invoke(t86322, NM(70), SITE(54838), t86323, uint32_t(1)); }); })}; call(G.shuffle_5717, undefined, t86317, uint32_t(2)); }); ({ const Value t86325[] = {Value(0.0), Value(3.0)}; invoke(t86324, NM(74), SITE(54839), t86325, uint32_t(2)); }); }); ({ const Value t86327[] = {Value(function(w5833, "", 2, {}, 2))}; invoke(t86326, NM(78), SITE(54840), t86327, uint32_t(1)); }); }); ({ const Value t86329[] = {Value(function(w5834, "", 1, {}, 2))}; invoke(t86328, NM(16), SITE(54841), t86329, uint32_t(1)); }); }); set(s2_46483, NM(2275), t86330, SITE(54842)); t86330; });
if ((!truthy(lengthOf(get(s2_46483, NM(1508), SITE(54843)), SITE(54844))) && !truthy(({ const Value t86331 = get(s2_46483, NM(2275), SITE(54845)); ({ const Value t86332[] = {Value(function(w5835, "", 1, {}, 2))}; invoke(t86331, NM(73), SITE(54846), t86332, uint32_t(1)); }); })))) {
(void)({ const Value t86333 = get(s2_46483, NM(2275), SITE(54847)); ({ const Value t86334[] = {made(SHAPE(934), {Value(19.0), Value(60.0), Value(250.0)})}; invoke(t86333, NM(1181), SITE(54848), t86334, uint32_t(1)); }); });
}
{
Value l_46501 = ({ const Value t86335 = G.lands2_5880; ({ const Value t86336[] = {Value(function(w5836, "", 1, {}, 2))}; invoke(t86335, NM(70), SITE(54849), t86336, uint32_t(1)); }); });
Value to2_46502 = ({ const Value t86337 = G.TALE_5978; ({ const Value t86338[] = {s2_46483, Value((less(get(s2_46483, NM(2121), SITE(54850)), Value(10.0), 1) ? 1.0 : 0.0))}; invoke(t86337, NM(1571), SITE(54851), t86338, uint32_t(2)); }); });
(void)({ const Value t86345 = (truthy(({ const Value t86344 = to2_46502; !truthy(t86344) ? t86344 : ({ const Value t86342 = G.lands2_5880; ({ const Value t86343[] = {(equal(to2_46502, TX(628)) ? TX(509) : to2_46502)}; invoke(t86342, NM(443), SITE(54855), t86343, uint32_t(1)); }); }); })) ? to2_46502 : ({ const Value t86341 = element(l_46501, ({ double t86340 = ({ double t86339 = (num(get(s2_46483, NM(678), SITE(54852))) * 2.0); (t86339 + (less(get(s2_46483, NM(2121), SITE(54853)), Value(10.0), 1) ? 1.0 : 0.0)); }); Jmod(t86340, num(lengthOf(l_46501, SITE(54854)))); })); truthy(t86341) ? t86341 : TX(49); })); set(s2_46483, NM(1571), t86345, SITE(54856)); t86345; });
}
if (!(equal(get(s2_46483, NM(678), SITE(54857)), Value(1.0)) && equal(get(s2_46483, NM(2121), SITE(54858)), Value(1.0)))) {
(void)({ const Value t86347 = ({ const Value t86346[] = {s2_46483}; call(G.jobsNow_5868, undefined, t86346, uint32_t(1)); }); set(s2_46483, NM(695), t86347, SITE(54859)); t86347; });
}
(void)({ const Value t86348 = f5838(s2_46483); set(s2_46483, NM(2151), t86348, SITE(54860)); t86348; });
(void)({ const Value t86349 = f5841(s2_46483); set(s2_46483, NM(2276), t86349, SITE(54861)); t86349; });
if (truthy(({ const bool t86352 = (((!truthy(lengthOf(get(s2_46483, NM(2144), SITE(54862)), SITE(54863))) && less(lengthOf(get(s2_46483, NM(2145), SITE(54864)), SITE(54865)), Value(2.0), 0)) && less(get(s2_46483, NM(2277), SITE(54866)), now4_46484, 2)) && ({ Value t86350 = get(s2_46483, NM(2121), SITE(54867)); less(t86350, Value((G.LAST_RACE_5766 - 3.0)), 0); })); !t86352 ? Value(t86352) : ({ const Value t86351[] = {s2_46483, Value((0.1 + (num(get(s2_46483, NM(91), SITE(54868))) / 250.0)))}; call(G.hit_5716, undefined, t86351, uint32_t(2)); }); }))) {
(void)({ const Value t86353 = f5842(s2_46483); set(s2_46483, NM(2144), t86353, SITE(54869)); t86353; });
} else {
if (truthy(({ const Value t86355 = lengthOf(get(s2_46483, NM(2144), SITE(54870)), SITE(54871)); !truthy(t86355) ? t86355 : ({ const Value t86354[] = {s2_46483, Value(0.4)}; call(G.hit_5716, undefined, t86354, uint32_t(2)); }); }))) {
(void)({ const Value t86356 = Value(array()); set(s2_46483, NM(2144), t86356, SITE(54872)); t86356; });
}
}
if (truthy(({ const bool t86358 = (!truthy(get(s2_46483, NM(244), SITE(54873))) && less(get(s2_46483, NM(2121), SITE(54874)), Value(1.0), 1)); !t86358 ? Value(t86358) : ({ const Value t86357[] = {s2_46483, Value(0.33)}; call(G.hit_5716, undefined, t86357, uint32_t(2)); }); }))) {
(void)({ const Value t86359 = f5849(s2_46483); set(s2_46483, NM(244), t86359, SITE(54875)); t86359; });
}
Value cz_46488 = get(get(s2_46483, NM(2143), SITE(54876)), NM(2320), SITE(54877));
if (truthy(({ const Value t86360 = cz_46488; !truthy(t86360) ? t86360 : Value(less(cz_46488, now4_46484, 2)); }))) {
{
(void)eraseName(get(s2_46483, NM(2143), SITE(54878)), NM(2320));
if (truthy(({ const Value t86361[] = {s2_46483, Value(0.67)}; call(G.hit_5716, undefined, t86361, uint32_t(2)); }))) {
{
(void)f5767(s2_46483, Value(550.0), TX(3050));
(void)({ const Value t86362[] = {s2_46483, TX(3489)}; call(G.note_5786, undefined, t86362, uint32_t(2)); });
}
} else {
(void)({ const Value t86363[] = {s2_46483, TX(3490), TX(3030)}; call(G.note_5786, undefined, t86363, uint32_t(3)); });
}
}
}
if (truthy(element(G.T5_5725, (-11.0)))) {
(void)({ const Value t86364 = G.W8_5975; ({ const Value t86365[] = {s2_46483}; invoke(t86364, NM(2121), SITE(54879), t86365, uint32_t(1)); }); });
}
(void)({ const Value t86366 = G.WAY6_5976; ({ const Value t86367[] = {s2_46483}; invoke(t86366, NM(2121), SITE(54880), t86367, uint32_t(1)); }); });
return undefined;
}
// function 175139
Value w5925(const Call& c) { (void)c;     Value x_46873 = c[0]; 
return get(x_46873, NM(2090), SITE(56566));
}
// function 175166
Value w5928(const Call& c) { (void)c;     Value x_46880 = c[0]; 
return ({ const Value t87987 = regex(TX(3815), ""); ({ const Value t87988[] = {x_46880}; invoke(t87987, NM(72), SITE(56569), t87988, uint32_t(1)); }); });
}
// function 176603
Value w6049(const Call& c) { (void)c;     Value p2_47290 = c[0]; 
return ({ const Value t89227 = p2_47290; ({ const Value t89228[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.03), TX(4144)}; invoke(t89227, NM(61), SITE(57574), t89228, uint32_t(5)); }); });
}
// at 177531
Value w6126(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_47539 = num(c.fn->held_()[0]); const Value a2_47536 = c.fn->held_()[1]; const Value c2_47534 = c.fn->held_()[2]; const Value x_47542 = c.fn->held_()[3]; const double d_47541 = num(c.fn->held_()[4]); const Value ex_47540 = c.fn->held_()[5]; const Value y02_47543 = c.fn->held_()[6]; const Value up6_47538 = c.fn->held_()[7];  Value t_47547 = c[0]; 
if (less(t_47547, Value(cut3_47539), 3)) {
{
Value q2_47550 = ({ const Value t89755 = a2_47536; ({ const Value t89756[] = {t_47547}; invoke(t89755, NM(81), SITE(57934), t89756, uint32_t(1)); }); });
for (Walk t89757(get(q2_47550, NM(2413), SITE(57935))); t89757.next();) { Value m4_47551 = t89757.now();
(void)({ const Value t89758 = get(c2_47534, NM(425), SITE(57936)); set(m4_47551, NM(425), t89758, SITE(57937)); t89758; });
}
return q2_47550;
}
}
double run9_47548 = ({ Value t89761 = ({ const Value t89759[] = {t_47547, Value(0.6), Value(0.75)}; call(G.S24_6042, undefined, t89759, uint32_t(3)); }); (num(t89761) * (1.0 - (0.55 * num(({ const Value t89760[] = {t_47547, Value(1.5), Value(cut3_47539)}; call(G.S24_6042, undefined, t89760, uint32_t(3)); }))))); }); Value m3_47549 = ({ const Value t89762[] = {t_47547, get(c2_47534, NM(425), SITE(57938)), x_47542, Value(d_47541), made(SHAPE(181), {(less(t_47547, Value(0.7), 0) ? TX(4241) : ({ 0.0; undefined; }))})}; call(G.lies2_6049, undefined, t89762, uint32_t(5)); });
if (less(t_47547, Value(0.7), 0)) {
(void)({ const Value t89763[] = {m3_47549, add(ex_47540, Value((d_47541 * 0.12))), add(y02_47543, Value((0.03 * num(({ const Value t89764[] = {Value(Jmin(num(t_47547), 0.6)), Value(0.02)}; call(G.swing2_6030, undefined, t89764, uint32_t(2)); })))))}; call(G.reach7_6045, undefined, t89763, uint32_t(3)); });
} else {
(void)({ const Value t89765[] = {m3_47549, add(ex_47540, Value((d_47541 * 0.5))), Value((G.LIE_6044 + 0.34))}; call(G.reach7_6045, undefined, t89765, uint32_t(3)); });
}
return made(SHAPE(1004), {made(SHAPE(8), {up6_47538}), listed({m3_47549}), listed({({ const Value t89766[] = {x_47542, Value(d_47541)}; call(G.board8_6046, undefined, t89766, uint32_t(2)); })}), listed({Value(function(w6127, "", 1, {ex_47540, t_47547, Value(run9_47548), y02_47543}, 2))})});
}
// function 178127
Value w6185(const Call& c) { (void)c;   const Value d_47743 = c.fn->held_()[0];  Value q2_47751 = c[0]; 
return Value((num(q2_47751) * (0.2 + (0.8 * num(d_47743)))));
}
// view 180791
Value w6378(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48341 = c.fn->held_()[0];  Value t_48344 = c[0]; 
return (less(t_48344, Value(7.2), 0) ? listed({Value((num(X_48341) - 0.1)), Value(1.0), ({ const Value t92147[] = {Value(1.5), Value(1.75), ({ const Value t92148[] = {t_48344, Value(0.0), Value(6.0)}; call(G.S37_6195, undefined, t92148, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92147, uint32_t(3)); })}) : (less(t_48344, Value(12.2), 0) ? listed({({ const Value t92149[] = {add(X_48341, Value(0.16)), add(X_48341, Value(0.34)), ({ const Value t92150[] = {t_48344, Value(9.6), Value(10.8)}; call(G.S37_6195, undefined, t92150, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92149, uint32_t(3)); }), ({ const Value t92151[] = {Value(1.02), Value(0.66), ({ const Value t92152[] = {t_48344, Value(9.6), Value(10.8)}; call(G.S37_6195, undefined, t92152, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92151, uint32_t(3)); }), ({ const Value t92153[] = {Value(5.4), Value(5.8), ({ const Value t92154[] = {t_48344, Value(9.6), Value(10.8)}; call(G.S37_6195, undefined, t92154, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92153, uint32_t(3)); })}) : listed({X_48341, Value(1.0), Value(1.7)})));
}
// folds2 180948
Value f6404(Value c2_48424, Value d_48425) { 
const Value t92312 = c2_48424; needObject(t92312); Value P15_48426 = get(t92312, NM(876), SITE(59264)); Value G22_48427 = get(t92312, NM(703), SITE(59265)); Value X_48428 = add(get(G22_48427, NM(166), SITE(59266)), Value(0.42)); double t0_48429 = 5.0; double t1_48430 = 6.5; double len3_48431 = 15.4; Value f3_48432 = get(G22_48427, NM(149), SITE(59267)); double mid6_48433 = (num(add(add(get(G22_48427, NM(394), SITE(59268)), X_48428), Value(1.05))) / 2.0);
return made(SHAPE(1050), {Value(len3_48431), listed({Value(4.3), Value(8.2)}), listed({Value(0.7)}), Value((len3_48431 - 0.1)), Value(function(w6405, "view", 1, {Value(mid6_48433), f3_48432}, 2)), listed({listed({Value(1.4), TX(3051), TX(4706)}), listed({Value(9.0), TX(3051), TX(4707)})}), listed({listed({Value(0.8), TX(4708), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4708), Value(0.0), Value(0.3)}), listed({Value(3.2), TX(4708), Value(1.0), Value(0.3)}), listed({Value((t0_48429 - 0.3)), TX(4709), Value(6.0), Value(0.7), Value(t1_48430)}), listed({Value(t1_48430), TX(4710), Value(3.0), Value(0.7)}), listed({Value((t1_48430 + 0.01)), TX(4246), Value(2.0), Value(0.7)}), listed({Value(12.4), TX(1469), Value(0.0), Value(0.3)})}), Value(function(w6406, "at", 1, {Value(t0_48429), Value(t1_48430), X_48428, G22_48427, d_48425, f3_48432}, 0))});
}
Value w6404(const Call& c) { (void)c;  return Value(f6404(c[0], c[1])); }
// at 181019
Value w6426(const Call& c) { Globals& G = *now_; (void)c;   const double dies_48496 = num(c.fn->held_()[0]); const Value X_48495 = c.fn->held_()[1]; const Value G22_48494 = c.fn->held_()[2]; const Value d_48492 = c.fn->held_()[3]; const Value pitch_48500 = c.fn->held_()[4]; const double len3_48497 = num(c.fn->held_()[5]);  Value t_48503 = c[0]; 
Value run9_48504 = ({ const Value t92400[] = {t_48503, Value(0.6), Value(dies_48496)}; call(G.on7_6196, undefined, t92400, uint32_t(3)); }); Value bad_48505 = ({ const Value t92401[] = {t_48503, Value((dies_48496 - 1.6)), Value(dies_48496)}; call(G.on7_6196, undefined, t92401, uint32_t(3)); }); double hop2_48506 = Jmax(0.0, (1.0 - (std::fabs((num(t_48503) - dies_48496)) * 7.0))); double j_48507 = (truthy(run9_48504) ? ({ double t92402 = (truthy(bad_48505) ? 0.016 : 0.007); (t92402 * std::sin((num(t_48503) * (truthy(bad_48505) ? 47.0 : 83.0)))); }) : 0.0); Value y_48508 = ({ Value t92403 = listed({listed({Value(0.0), X_48495, TX(1209)}), listed({Value(3.4), X_48495, TX(4714)}), listed({Value((dies_48496 + 0.4)), X_48495, TX(500)}), listed({Value(10.6), Value((num(X_48495) - 0.3)), TX(4391)}), listed({Value(12.0), Value((num(X_48495) - 0.3)), TX(1122)}), listed({Value(14.4), Value((num(X_48495) - 0.3)), TX(1375)})}); f6108(t_48503, TX(3154), t92403, made(SHAPE(272), {Value((-1.0))})); }); Value z_48509 = ({ Value t92404 = listed({listed({Value(0.0), add(X_48495, Value(0.85)), TX(1236)}), listed({Value(3.4), add(X_48495, Value(0.85)), TX(1261)}), listed({Value((dies_48496 - 0.5)), add(X_48495, Value(0.85)), TX(500)}), listed({Value((dies_48496 + 0.4)), add(X_48495, Value(0.85)), TX(1382)}), listed({Value(11.4), add(X_48495, Value(0.85)), TX(1442)})}); f6108(t_48503, TX(3070), t92404, made(SHAPE(272), {Value((-1.0))})); });
if (equal(get(y_48508, NM(361), SITE(59350)), TX(4714))) {
{
(void)({ const Value t92405 = TX(500); set(y_48508, NM(361), t92405, SITE(59351)); t92405; });
(void)({ const Value t92406 = made(SHAPE(1063), {Value(((-0.18) + (0.05 * std::sin((num(t_48503) * 9.0)))))}); set(y_48508, NM(876), t92406, SITE(59352)); t92406; });
}
}
if (truthy(({ const Value t92407[] = {t_48503, Value(10.7), Value(12.0)}; call(G.on7_6196, undefined, t92407, uint32_t(3)); }))) {
(void)({ double t92410 = (num(get(G22_48494, NM(166), SITE(59353))) - 0.02); f6109(y_48508, Value(t92410), ({ const Value t92408[] = {Value(0.3), Value(1.1), ({ const Value t92409[] = {t_48503, Value(11.3), Value(12.0)}; call(G.S37_6195, undefined, t92409, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92408, uint32_t(3)); }), undefined); });
}
return made(SHAPE(1065), {({ Obj* t92411 = object(4); copyInto(t92411, ({ const Value t92412[] = {d_48492}; call(G.low7_6217, undefined, t92412, uint32_t(1)); })); t92411->put(NM(98), run9_48504); t92411->put(NM(2437), Value(j_48507)); t92411->put(NM(380), Value((num(pitch_48500) - (0.02 * hop2_48506)))); Value{t92411}; }), listed({z_48509, y_48508}), listed({({ const Value t92413[] = {d_48492, G22_48494, Value((num(pitch_48500) - (0.02 * hop2_48506))), Value(0.0), Value(j_48507), made(SHAPE(1066), {Value(f6424(t_48503, dies_48496))})}; call(G.ghost_6220, undefined, t92413, uint32_t(6)); })}), ({ const Value t92416 = ({ const Value t92414 = listed({Value(9.2), Value(9.9)}); ({ const Value t92415[] = {Value(function(w6427, "", 1, {t_48503}, 2))}; invoke(t92414, NM(70), SITE(59354), t92415, uint32_t(1)); }); }); ({ const Value t92417[] = {Value(function(w6428, "", 1, {G22_48494}, 2))}; invoke(t92416, NM(16), SITE(59355), t92417, uint32_t(1)); }); }), made(SHAPE(1053), {Value(({ Value t92420 = ({ const Value t92418[] = {t_48503, Value(1.6), Value(3.0)}; call(G.S37_6195, undefined, t92418, uint32_t(3)); }); (num(t92420) * (1.0 - num(({ const Value t92419[] = {t_48503, Value(12.0), Value(13.5)}; call(G.S37_6195, undefined, t92419, uint32_t(3)); })))); }))}), Value(function(w6431, "fx", 2, {t_48503, Value(dies_48496), G22_48494, d_48492, Value(len3_48497)}, 2)), listed({Value(function(w6432, "", 1, {t_48503, X_48495}, 2))})});
}
// x 181069
double f6447(Value t_48573) { Globals& G = *now_; 
return ((-9.0) * ({ double t92493 = (1.0 - (num(({ const Value t92491[] = {Value(Jmin(1.0, (num(t_48573) / 4.4)))}; call(G.ease21_6192, undefined, t92491, uint32_t(1)); })) * 0.2)); (t92493 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t92492[] = {Value((num(t_48573) / 4.4))}; call(G.clamp49_6191, undefined, t92492, uint32_t(1)); }))), 2.0)))); }));
}
// view 181070
Value w6449(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48565 = c.fn->held_()[0]; const Value end2_48572 = c.fn->held_()[1]; const Value G22_48566 = c.fn->held_()[2];  Value t_48575 = c[0]; 
return listed({({ const Value t92495[] = {Value((num(get(P15_48565, NM(186), SITE(59404))) - 1.7)), Value((num(add(end2_48572, get(G22_48566, NM(166), SITE(59405)))) / 2.0)), ({ const Value t92496[] = {t_48575, Value(3.4), Value(5.4)}; call(G.S37_6195, undefined, t92496, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92495, uint32_t(3)); }), Value(1.2), Value(1.0)});
}
// function 181199
Value w6497(const Call& c) { (void)c;   const Value P15_48687 = c.fn->held_()[0];  Value p_48712 = c[0]; 
(void)({ const Value t92738 = p_48712; ({ const Value t92739[] = {glue({TX(89), Value((num(get(P15_48687, NM(12), SITE(59591))) - 0.2)), TX(4737), Value((num(get(P15_48687, NM(186), SITE(59592))) - 2.7)), TX(4738), Value((num(get(P15_48687, NM(186), SITE(59593))) - 1.9)), TX(4739), get(P15_48687, NM(186), SITE(59594)), TX(4740), add(get(P15_48687, NM(595), SITE(59595)), Value(1.0)), TX(4741), Value((num(get(P15_48687, NM(12), SITE(59596))) - 0.2)), TX(4007)}), TX(4742), Value(0.0)}; invoke(t92738, NM(550), SITE(59597), t92739, uint32_t(3)); }); });
return undefined;
}
// function 181280
Value w6521(const Call& c) { (void)c;   const Value c2_48769 = c.fn->held_()[0];  Value q2_48774 = c[0]; 
return Value(({ Value t92946 = get(q2_48774, NM(80), SITE(59714)); equal(t92946, ({ Value t92944; t92944 = ({ const Value t92945 = c2_48769; if (t92945.none()) goto L92943; get(t92945, NM(80), SITE(59715)); }); L92943: t92944; })); }));
}
// idle4 182616
Value f6655(Value room9_49335, double t_49336, Value P15_49337, Value s2_49338) { Globals& G = *now_; if (missing(s2_49338)) s2_49338 = Value(object()); 
if (truthy(element(G.OWN9_6234, room9_49335))) {
return ({ const Value t93912 = ({ Value t93908; t93908 = ({ const Value t93909 = element(G.OWN9_6234, room9_49335); const Value t93910 = get(t93909, NM(2024), SITE(60279)); if (t93910.none()) goto L93907; ({ const Value t93911[] = {Value(t_49336), P15_49337, s2_49338}; call(t93910, t93909, t93911, uint32_t(3)); }); }); L93907: t93908; }); truthy(t93912) ? t93912 : null; });
}
Value l_49339 = (equal(room9_49335, TX(3158)) ? listed({listed({TX(1121), made(SHAPE(184), {TX(1074), TX(4165)})}), listed({TX(1209)}), listed({TX(1442)}), listed({TX(499)}), listed({TX(1507)}), listed({TX(500), made(SHAPE(181), {TX(1227)})}), listed({TX(1669)})}) : listed({listed({TX(1396)}), listed({TX(500), made(SHAPE(1156), {TX(31), listed({Value(0.24), Value((-0.24))})})}), listed({TX(1209)}), listed({TX(1072), made(SHAPE(184), {TX(1074), TX(2780)})}), listed({TX(925), made(SHAPE(1157), {listed({Value(0.4), Value((-0.34))})})}), listed({TX(1376), made(SHAPE(184), {TX(4620), TX(877)})})})); double q2_49340 = (t_49336 / 7.4); double i_49341 = std::floor(q2_49340); const Value t93915 = listOf(element(l_49339, ({ Value t93914 = add(Value((i_49341 * 3.0)), ({ const Value t93913 = get(s2_49338, NM(126), SITE(60280)); truthy(t93913) ? t93913 : Value(0.0); })); Jmod(num(t93914), num(lengthOf(l_49339, SITE(60281)))); }))); Value pose4_49342 = element(t93915, 0.0); Value o_49343 = element(t93915, 1.0);
return ({ Obj* t93916 = object(6); t93916->put(NM(425), room9_49335); t93916->put(NM(7), get(P15_49337, NM(715), SITE(60282))); t93916->put(NM(361), pose4_49342); t93916->put(NM(174), Value(((q2_49340 - i_49341) * 7.4))); t93916->put(NM(370), Value((equal(room9_49335, TX(3158)) ? 1.0 : (-1.0)))); copyInto(t93916, o_49343); Value{t93916}; });
}
// function 193665
Value w6830(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_50049 = c.fn->held_()[0]; Box* ran3_50050 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* key7_50051 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
double at19_50052 = (num(({ const Value t95439 = global(NM(218), SITE(61608)); invoke(t95439, NM(219), SITE(61609), nullptr, uint32_t(0)); })) - num(t0_50049)); Value t_50053 = get(G.host4_6744, NM(219), SITE(61610));
if (!equal(get(G.S43_6763, NM(603), SITE(61611)), TX(637))) {
return f6828(undefined);
}
if (truthy(ran3_50050->v)) {
{
double q2_50054 = ({ Value t95441 = ({ const Value t95440 = global(NM(218), SITE(61612)); invoke(t95440, NM(219), SITE(61613), nullptr, uint32_t(0)); }); (num(t95441) - num(ran3_50050->v)); });
(void)({ const Value t95442 = G.host4_6744; ({ const Value t95443[] = {TX(5053), made(SHAPE(1215), {Value((((q2_50054 > 1100.0) && (q2_50054 < 1700.0)) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t95442, NM(2528), SITE(61614), t95443, uint32_t(2)); }); });
if ((q2_50054 > 4200.0)) {
(void)f6828(Value(true));
}
return undefined;
}
}
if (((at19_50052 > 400.0) && !truthy(key7_50051->v))) {
{
(void)(key7_50051->v = Value(true));
(void)({ const Value t95444 = G.host4_6744; ({ const Value t95445[] = {TX(1597), made(SHAPE(119), {Value(true)})}; invoke(t95444, NM(2528), SITE(61615), t95445, uint32_t(2)); }); });
}
}
if (((at19_50052 > 700.0) && less(get(t_50053, NM(2532), SITE(61616)), Value(0.0), 1))) {
{
(void)(ran3_50050->v = ({ const Value t95446 = global(NM(218), SITE(61617)); invoke(t95446, NM(219), SITE(61618), nullptr, uint32_t(0)); }));
(void)({ const Value t95447 = G.host4_6744; ({ const Value t95448[] = {TX(1597), made(SHAPE(119), {Value(false)})}; invoke(t95447, NM(2528), SITE(61619), t95448, uint32_t(2)); }); });
}
} else {
if (((at19_50052 > 9000.0) || ((at19_50052 > 700.0) && less(get(t_50053, NM(2000), SITE(61620)), Value(0.0), 2)))) {
(void)f6828(Value(true));
}
}
return undefined;
}
// say4 193756
Value w6835(const Call& c) { Globals& G = *now_; (void)c;     Value text2_50072 = c[0]; Value t95530 = c[1]; if (t95530.undef()) t95530 = TX(2); Value cls_50073 = t95530; Value t95531 = c[2]; if (t95531.undef()) t95531 = Value(0.0); Value hold4_50074 = t95531; 
Value p_50075 = ({ const Value t95532[] = {TX(5057)}; call(G.__6736, undefined, t95532, uint32_t(1)); });
if ((!truthy(hold4_50074) && ({ Value t95534 = ({ const Value t95533 = global(NM(218), SITE(61720)); invoke(t95533, NM(219), SITE(61721), nullptr, uint32_t(0)); }); less(t95534, G.sayT_6801, 0); }))) {
return undefined;
}
if (truthy(({ const Value t95537 = text2_50072; !truthy(t95537) ? t95537 : ({ const Value t95535 = get(G.body2_6737, NM(18), SITE(61722)); ({ const Value t95536[] = {TX(5058)}; invoke(t95535, NM(2082), SITE(61723), t95536, uint32_t(1)); }); }); }))) {
(void)(text2_50072 = ({ const Value t95538[] = {text2_50072}; call(G.spoken_7156, undefined, t95538, uint32_t(1)); }));
}
if (({ Value t95539 = get(p_50075, NM(109), SITE(61724)); !equal(t95539, text2_50072); })) {
{
Value l_50076 = ({ const Value t95540 = text2_50072; ({ const Value t95541[] = {regex(TX(5059), "")}; invoke(t95540, NM(20), SITE(61725), t95541, uint32_t(1)); }); });
(void)({ const Value t95542 = TX(2); set(p_50075, NM(109), t95542, SITE(61726)); t95542; });
if (less(lengthOf(l_50076, SITE(61727)), Value(1.0), 1)) {
for (Walk t95543(l_50076); t95543.next();) { Value q2_50077 = t95543.now();
{
Value e_50078 = ({ const Value t95544 = global(NM(5), SITE(61728)); ({ const Value t95545[] = {TX(5060)}; invoke(t95544, NM(41), SITE(61729), t95545, uint32_t(1)); }); });
(void)({ const Value t95546 = q2_50077; set(e_50078, NM(109), t95546, SITE(61730)); t95546; });
(void)({ const Value t95547 = p_50075; ({ const Value t95548[] = {e_50078}; invoke(t95547, NM(2554), SITE(61731), t95548, uint32_t(1)); }); });
}
}
} else {
(void)({ const Value t95549 = text2_50072; set(p_50075, NM(109), t95549, SITE(61732)); t95549; });
}
}
}
(void)({ const Value t95550[] = {p_50075, cls_50073}; call(G.fitted_6800, undefined, t95550, uint32_t(2)); });
(void)({ const Value t95551 = cls_50073; set(p_50075, NM(2555), t95551, SITE(61733)); t95551; });
(void)(G.sayT_6801 = (truthy(hold4_50074) ? add(({ const Value t95552 = global(NM(218), SITE(61734)); invoke(t95552, NM(219), SITE(61735), nullptr, uint32_t(0)); }), hold4_50074) : Value(0.0)));
return undefined;
}
// __export 2
Value w6924(const Call& c) { Globals& G = *now_; (void)c;     Value target_50402 = c[0]; Value all6_50403 = c[1]; Value name_50404{};
for (Keys t97647(all6_50403); t97647.next();) { name_50404 = t97647.now();
(void)({ const Value t97648[] = {target_50402, name_50404, made(SHAPE(1251), {element(all6_50403, name_50404), Value(true)})}; call(G.__defProp_1, undefined, t97648, uint32_t(3)); });
}
return undefined;
}
// setCar 947
Value w7066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_50815 = c[0]; 
(void)({ const Value t98667 = car3_50815; set(self, NM(1137), t98667, SITE(64964)); t98667; });
(void)({ const Value t98668 = null; set(self, NM(292), t98668, SITE(64965)); t98668; });
(void)({ const Value t98669 = get(self, NM(989), SITE(64966)); invoke(t98669, NM(530), SITE(64967), nullptr, uint32_t(0)); });
Value all6_50816 = ({ const Value t98670 = global(NM(50), SITE(64968)); ({ const Value t98671[] = {({ const Value t98675 = ({ const Value t98673 = ({ const Value t98672[] = {car3_50815}; call(G.channels_63, undefined, t98672, uint32_t(1)); }); ({ const Value t98674[] = {Value(function(w7067, "", 1, {}, 2))}; invoke(t98673, NM(206), SITE(64969), t98674, uint32_t(1)); }); }); ({ const Value t98676[] = {Value(function(w7068, "", 1, {}, 2))}; invoke(t98675, NM(16), SITE(64970), t98676, uint32_t(1)); }); })}; invoke(t98670, NM(1380), SITE(64971), t98671, uint32_t(1)); }); });
Value want_50817 = ({ const Value t98679 = get(self, NM(2526), SITE(64972)); truthy(t98679) ? t98679 : ({ const Value t98677 = G.SIDE_STD_117; ({ const Value t98678[] = {Value(function(w7069, "", 1, {car3_50815}, 2))}; invoke(t98677, NM(16), SITE(64973), t98678, uint32_t(1)); }); }); });
if ((less(({ Value t98681; t98681 = ({ const Value t98682 = get(car3_50815, NM(2346), SITE(64974)); if (t98682.none()) goto L98680; get(t98682, NM(2289), SITE(64975)); }); L98680: t98681; }), Value(0.0), 1) && !truthy(({ const Value t98683 = want_50817; ({ const Value t98684[] = {TX(1259)}; invoke(t98683, NM(443), SITE(64976), t98684, uint32_t(1)); }); })))) {
{
(void)(want_50817 = ({ Arr* t98685 = array(1); spread(t98685, want_50817); Value{t98685}; }));
if (less(lengthOf(want_50817, SITE(64977)), Value(8.0), 0)) {
(void)({ const Value t98686 = want_50817; ({ const Value t98687[] = {TX(1259)}; invoke(t98686, NM(2), SITE(64978), t98687, uint32_t(1)); }); });
} else {
(void)({ Value t98693 = want_50817; ({ const Value t98692 = TX(1259); put(t98693, (truthy(({ const Value t98690 = want_50817; ({ const Value t98691[] = {TX(5413)}; invoke(t98690, NM(443), SITE(64981), t98691, uint32_t(1)); }); })) ? ({ const Value t98688 = want_50817; ({ const Value t98689[] = {TX(5413)}; invoke(t98688, NM(229), SITE(64979), t98689, uint32_t(1)); }); }) : Value((num(lengthOf(want_50817, SITE(64980))) - 1.0))), t98692); t98692; }); });
}
}
}
(void)(want_50817 = ({ const Value t98695 = ({ Arr* t98694 = array(1); spread(t98694, want_50817); Value{t98694}; }); ({ const Value t98696[] = {Value(function(w7070, "", 2, {}, 2))}; invoke(t98695, NM(78), SITE(64982), t98696, uint32_t(1)); }); }));
(void)({ const Value t98703 = ({ const Value t98701 = ({ const Value t98699 = ({ const Value t98697 = want_50817; ({ const Value t98698[] = {Value(function(w7071, "", 1, {car3_50815, all6_50816}, 2))}; invoke(t98697, NM(16), SITE(64983), t98698, uint32_t(1)); }); }); ({ const Value t98700[] = {global(NM(332), SITE(64984))}; invoke(t98699, NM(70), SITE(64985), t98700, uint32_t(1)); }); }); ({ const Value t98702[] = {Value(0.0), Value(8.0)}; invoke(t98701, NM(74), SITE(64986), t98702, uint32_t(2)); }); }); set(self, NM(186), t98703, SITE(64987)); t98703; });
{
Value L5_50827 = ({ const Value t98704 = G.RUN_91; ({ const Value t98705[] = {Value(function(w7072, "", 1, {all6_50816}, 2))}; invoke(t98704, NM(16), SITE(64988), t98705, uint32_t(1)); }); }); Value rest5_50828 = ({ const Value t98708 = ({ const Value t98706 = get(self, NM(186), SITE(64989)); ({ const Value t98707[] = {Value(function(w7073, "", 1, {}, 2))}; invoke(t98706, NM(70), SITE(64990), t98707, uint32_t(1)); }); }); ({ const Value t98709[] = {Value(function(w7074, "", 2, {}, 2))}; invoke(t98708, NM(78), SITE(64991), t98709, uint32_t(1)); }); }); Value sort2_50829 = Value(function(w7075, "sort2", 1, {self}, 2));
(void)({ const Value t98716 = ({ const Value t98710[] = {({ const Value t98714 = ({ Arr* t98711 = array(2); spread(t98711, ({ const Value t98712 = L5_50827; ({ const Value t98713[] = {Value(0.0), Value(4.0)}; invoke(t98712, NM(74), SITE(64992), t98713, uint32_t(2)); }); })); spread(t98711, rest5_50828); Value{t98711}; }); ({ const Value t98715[] = {Value(0.0), Value(Jmax(4.0, num(lengthOf(get(self, NM(186), SITE(64993)), SITE(64994)))))}; invoke(t98714, NM(74), SITE(64995), t98715, uint32_t(2)); }); })}; call(sort2_50829, undefined, t98710, uint32_t(1)); }); set(self, NM(293), t98716, SITE(64996)); t98716; });
(void)({ const Value t98721 = ({ const Value t98717[] = {({ const Value t98719 = ({ Arr* t98718 = array(2); spread(t98718, L5_50827); spread(t98718, rest5_50828); Value{t98718}; }); ({ const Value t98720[] = {Value(0.0), Value(6.0)}; invoke(t98719, NM(74), SITE(64997), t98720, uint32_t(2)); }); })}; call(sort2_50829, undefined, t98717, uint32_t(1)); }); set(self, NM(2698), t98721, SITE(64998)); t98721; });
}
(void)({ const Value t98725 = ({ const Value t98722[] = {({ const Value t98723 = get(self, NM(186), SITE(64999)); ({ const Value t98724[] = {Value(function(w7077, "", 1, {}, 2))}; invoke(t98723, NM(16), SITE(65000), t98724, uint32_t(1)); }); })}; construct(global(NM(306), SITE(65001)), t98722, uint32_t(1)); }); set(self, NM(112), t98725, SITE(65002)); t98725; });
(void)({ Value t98727 = G.HUD_71; ({ const Value t98726 = lengthOf(get(self, NM(186), SITE(65003)), SITE(65004)); set(t98727, NM(2699), t98726, SITE(65005)); t98726; }); });
(void)({ Value t98729 = G.HUD_71; ({ const Value t98728 = get(self, NM(186), SITE(65006)); set(t98729, NM(271), t98728, SITE(65007)); t98728; }); });
(void)({ const bool t98730 = true; set(get(self, NM(103), SITE(65008)), NM(2569), Value(t98730), SITE(65009)); t98730; });
return undefined;
}
// function 951
Value w7067(const Call& c) { (void)c;     Value g_50818 = c[0]; 
return element(g_50818, 1.0);
}
// back 2401
Value w7227(const Call& c) { (void)c; Value self = c.self;  const Value figured_51248 = c.fn->held_()[0]; const Value U2_51229 = c.fn->held_()[1]; const Value clk2_51218 = c.fn->held_()[2]; const Value TOP17_51240 = c.fn->held_()[3]; const Value bodyOf3_51230 = c.fn->held_()[4];  Value p_51731 = c[0]; Value S44_51732 = c[1]; Value D11_51733 = c[2]; 
Value W9_51734 = TX(5836); Value st6_51735 = made(SHAPE(1269), {Value(0.54), Value(0.13), Value(0.9)});
(void)({ const Value t100846 = p_51731; ({ const Value t100847[] = {row({-192.0, 78.0, -190.0, -16.0, -120.0, -52.0, -44.0, -84.0, 172.0, -88.0, 190.0, -72.0, 192.0, 78.0, 182.0, 90.0, -182.0, 90.0}), row({12.0, 26.0, 40.0, 40.0, 16.0, 16.0, 12.0, 10.0, 10.0}), ({ const Value t100848 = p_51731; ({ const Value t100849[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(90.0), TX(5837), TX(5701), TX(5780)}; invoke(t100848, NM(335), SITE(66553), t100849, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t100846, NM(581), SITE(66554), t100847, uint32_t(5)); }); });
(void)({ const Value t100850 = p_51731; ({ const Value t100851[] = {row({-184.0, 72.0, -182.0, -10.0, -116.0, -44.0, -42.0, -76.0, 168.0, -80.0, 182.0, -66.0, 184.0, 72.0, 176.0, 81.0, -176.0, 81.0}), row({9.0, 22.0, 36.0, 36.0, 12.0, 12.0, 9.0, 8.0, 8.0}), TX(5756), TX(5517), Value(1.2)}; invoke(t100850, NM(581), SITE(66555), t100851, uint32_t(5)); }); });
(void)({ const Value t100852[] = {p_51731, Value((-26.0)), Value(0.0), Value(60.0), f7153(D11_51733, TOP17_51240, bodyOf3_51230), made(SHAPE(1322), {Value((-128.0)), Value(128.0), Value(8.4), st6_51735, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_51248, undefined, t100852, uint32_t(6)); });
(void)({ const Value t100853 = p_51731; ({ const Value t100854[] = {get(U2_51229, NM(126), SITE(66556)), Value((-26.0)), Value(20.0), Value(6.8), W9_51734}; invoke(t100853, NM(440), SITE(66557), t100854, uint32_t(5)); }); });
(void)({ const Value t100855 = p_51731; ({ const Value t100856[] = {S44_51732, Value(56.0), made(SHAPE(1295), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W9_51734, W9_51734, W9_51734}), TX(5838)})}; invoke(t100855, NM(2733), SITE(66558), t100856, uint32_t(3)); }); });
(void)({ const Value t100857 = p_51731; ({ const Value t100858[] = {S44_51732, get(S44_51732, NM(24), SITE(66559)), get(S44_51732, NM(130), SITE(66560)), Value(57.0), Value(3.0), TX(5839)}; invoke(t100857, NM(1112), SITE(66561), t100858, uint32_t(6)); }); });
(void)({ const Value t100859 = p_51731; ({ const Value t100860[] = {S44_51732, Value(39.0), Value(12.0), W9_51734, made(SHAPE(1296), {st6_51735, TX(5840)})}; invoke(t100859, NM(2734), SITE(66562), t100860, uint32_t(5)); }); });
(void)({ const Value t100861 = p_51731; ({ const Value t100862[] = {add(add(TX(5534), get(S44_51732, NM(2735), SITE(66563))), TX(2828)), Value(104.0), Value(26.0), Value(6.6), W9_51734, made(SHAPE(1299), {Value(46.0)})}; invoke(t100861, NM(440), SITE(66564), t100862, uint32_t(6)); }); });
for (Walk t100863(get(self, NM(1253), SITE(66565))); t100863.next();) { const Value t100864 = listOf(t100863.now()); Value X_51736 = element(t100864, 0.0); Value y_51737 = element(t100864, 1.0); Value a2_51738 = element(t100864, 2.0); Value b_51739 = element(t100864, 3.0); Value n3_51740 = element(t100864, 4.0);
{
{ double k_51741 = 0.0;
for (; (k_51741 <= 4.0); (k_51741 = (k_51741 + 1.0))) {
{
Value w_51742 = ({ const Value t100866[] = {Value((20.0 + (k_51741 * 22.5)))}; call(clk2_51218, undefined, t100866, uint32_t(1)); }); double c2_51743 = std::cos(num(w_51742)); double s2_51744 = std::sin(num(w_51742)); bool hot3_51745 = (equal(n3_51740, TX(5491)) ? (k_51741 == 4.0) : (k_51741 == 0.0));
(void)({ const Value t100867 = p_51731; ({ const Value t100868[] = {(hot3_51745 ? TX(5838) : W9_51734), Value((truthy(Jmod(k_51741, 2.0)) ? 1.1 : 2.2)), Value(((num(X_51736) - 12.0) + (c2_51743 * 38.0))), add(y_51737, Value((s2_51744 * 38.0))), Value(((num(X_51736) - 12.0) + (c2_51743 * 31.0))), add(y_51737, Value((s2_51744 * 31.0)))}; invoke(t100867, NM(49), SITE(66566), t100868, uint32_t(6)); }); });
}
} }
(void)({ const Value t100869 = p_51731; ({ const Value t100870[] = {(equal(n3_51740, TX(5491)) ? b_51739 : b_51739), add(X_51736, Value(8.0)), Value((num(y_51737) - 42.0)), Value(7.0), W9_51734, st6_51735}; invoke(t100869, NM(2732), SITE(66567), t100870, uint32_t(6)); }); });
(void)({ const Value t100871 = p_51731; ({ const Value t100872[] = {a2_51738, add(X_51736, Value(26.0)), add(y_51737, Value(24.0)), Value(7.0), W9_51734, st6_51735}; invoke(t100871, NM(2732), SITE(66568), t100872, uint32_t(6)); }); });
(void)({ const Value t100873 = p_51731; ({ const Value t100874[] = {n3_51740, Value((num(X_51736) - 6.0)), add(y_51737, Value(34.0)), Value(6.0), TX(5841), made(SHAPE(1299), {Value(34.0)})}; invoke(t100873, NM(440), SITE(66569), t100874, uint32_t(6)); }); });
}
}
(void)({ const Value t100875 = p_51731; ({ const Value t100876[] = {Value((-66.0)), Value(61.0), Value(80.0), Value(14.0), Value(2.0), TX(5842), TX(5544), Value(0.8)}; invoke(t100875, NM(476), SITE(66570), t100876, uint32_t(8)); }); });
return undefined;
}
// a2 2473
Value f7232(double v_51774, Value clk2_51218) { 
return ({ const Value t100984[] = {Value(((-125.0) + ((250.0 * (v_51774 + 1.0)) / 3.0)))}; call(clk2_51218, undefined, t100984, uint32_t(1)); });
}
// function 3046
Value w7280(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52134 = c.fn->held_()[0]; const Value clk2_51218 = c.fn->held_()[1]; const Value clamp64_51220 = c.fn->held_()[2]; const Value N8_52139 = c.fn->held_()[3]; const Value hub2_52140 = c.fn->held_()[4];  Value f3_52141 = c[0]; Value i_52142 = c[1]; 
const Value t101882 = listOf(element(get(self, NM(1253), SITE(67160)), i_52142)); Value X_52143 = element(t101882, 0.0); Value y_52144 = element(t101882, 1.0); Value r4_52145 = element(t101882, 5.0); double q2_52146 = (num(r4_52145) / 26.0);
(void)({ const Value t101883 = p_52134; ({ const Value t101884[] = {X_52143, y_52144, ({ const Value t101885[] = {Value(((-120.0) + (240.0 * num(({ const Value t101886[] = {f3_52141, Value((-0.02)), Value(1.02)}; call(clamp64_51220, undefined, t101886, uint32_t(3)); })))))}; call(clk2_51218, undefined, t101885, uint32_t(1)); }), TX(5537), Value((22.0 * q2_52146)), Value(1.8), N8_52139, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t101883, NM(1512), SITE(67161), t101884, uint32_t(9)); }); });
(void)({ const Value t101887 = p_52134; ({ const Value t101888[] = {X_52143, y_52144, Value((5.0 * q2_52146)), hub2_52140}; invoke(t101887, NM(349), SITE(67162), t101888, uint32_t(4)); }); });
(void)({ const Value t101889 = p_52134; ({ const Value t101890[] = {X_52143, y_52144, Value((5.0 * q2_52146)), Value(0.7), TX(6018)}; invoke(t101889, NM(48), SITE(67163), t101890, uint32_t(5)); }); });
return undefined;
}
// live 3560
Value w7331(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51224 = c.fn->held_()[0]; const Value water5_51223 = c.fn->held_()[1]; const Value clk2_51218 = c.fn->held_()[2]; const Value clamp64_51220 = c.fn->held_()[3]; const Value SANS3_51232 = c.fn->held_()[4]; const Value SOFT11_51236 = c.fn->held_()[5]; const Value U2_51229 = c.fn->held_()[6];  Value p_52495 = c[0]; Value S44_52496 = c[1]; Value D11_52497 = c[2]; Value v_52498 = c[3]; 
Value t_52499 = get(v_52498, NM(174), SITE(67587)); Value N8_52500 = TX(6106); Value hub2_52501 = TX(1913);
(void)({ const Value t102639 = listed({({ const Value t102637[] = {t_52499, D11_52497}; call(fuel2_51224, undefined, t102637, uint32_t(2)); }), ({ const Value t102638[] = {t_52499}; call(water5_51223, undefined, t102638, uint32_t(1)); })}); ({ const Value t102640[] = {Value(function(w7332, "", 2, {p_52495, clk2_51218, clamp64_51220, N8_52500, hub2_52501, self}, 2))}; invoke(t102639, NM(21), SITE(67588), t102640, uint32_t(1)); }); });
(void)({ const Value t102646 = listed({listed({TX(5833), ({ const Value t102641 = get(v_52498, NM(220), SITE(67589)); !truthy(t102641) ? t102641 : Value(!truthy(get(t_52499, NM(2532), SITE(67590)))); })}), listed({TX(5833), ({ const Value t102644 = ({ const Value t102642 = get(v_52498, NM(220), SITE(67591)); !truthy(t102642) ? t102642 : get(t_52499, NM(2532), SITE(67592)); }); !truthy(t102644) ? t102644 : Value(less(({ const Value t102643 = get(t_52499, NM(2695), SITE(67593)); truthy(t102643) ? t102643 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t102645 = get(v_52498, NM(220), SITE(67594)); !truthy(t102645) ? t102645 : Value(!!truthy(get(t_52499, NM(2696), SITE(67595)))); })}), listed({TX(5833), Value(!!truthy(get(t_52499, NM(1512), SITE(67596))))})}); ({ const Value t102647[] = {Value(function(w7333, "", 2, {p_52495}, 2))}; invoke(t102646, NM(21), SITE(67597), t102647, uint32_t(1)); }); });
(void)f7152(p_52495, get(v_52498, NM(1110), SITE(67598)), Value((-62.0)), Value(40.0), 11.0, 3.0, undefined, undefined, SOFT11_51236);
(void)({ const Value t102648 = p_52495; ({ const Value t102649[] = {get(v_52498, NM(38), SITE(67599)), Value(62.0), Value(42.0), Value(13.0), ({ const Value t102650 = v_52498; ({ const Value t102651[] = {TX(6102), TX(5844)}; invoke(t102650, NM(190), SITE(67600), t102651, uint32_t(2)); }); }), ({ Obj* t102652 = object(2); copyInto(t102652, SANS3_51232); t102652->put(NM(1960), Value(14.0)); Value{t102652}; })}; invoke(t102648, NM(2732), SITE(67601), t102649, uint32_t(6)); }); });
for (Walk t102653(listed({listed({Value((-62.0)), ({ const Value t102655[] = {Value(((-110.0) + (220.0 * num(f7157(v_52498, Value(240.0), clamp64_51220, U2_51229)))))}; call(clk2_51218, undefined, t102655, uint32_t(1)); })}), listed({Value(62.0), ({ const Value t102656 = p_52495; ({ const Value t102657[] = {S44_52496, get(v_52498, NM(0), SITE(67602))}; invoke(t102656, NM(1502), SITE(67603), t102657, uint32_t(2)); }); })})})); t102653.next();) { const Value t102654 = listOf(t102653.now()); Value X_52510 = element(t102654, 0.0); Value w_52511 = element(t102654, 1.0);
{
(void)({ const Value t102658 = p_52495; ({ const Value t102659[] = {X_52510, Value(14.0), w_52511, TX(5566), Value(52.0), Value(2.6), N8_52500, Value(0.0)}; invoke(t102658, NM(1512), SITE(67604), t102659, uint32_t(8)); }); });
(void)({ const Value t102660 = p_52495; ({ const Value t102661[] = {X_52510, Value(14.0), Value(10.5), hub2_52501}; invoke(t102660, NM(349), SITE(67605), t102661, uint32_t(4)); }); });
(void)({ const Value t102662 = p_52495; ({ const Value t102663[] = {X_52510, Value(14.0), Value(10.5), Value(0.8), TX(5720)}; invoke(t102662, NM(48), SITE(67606), t102663, uint32_t(5)); }); });
}
}
return undefined;
}
// kitOf 4316
Value w7345(const Call& c) { Globals& G = *now_; (void)c;     Value place9_52571 = c[0]; 
return ({ const Value t102912 = ({ const Value t102910 = ({ const Value t102908 = global(NM(50), SITE(67751)); ({ const Value t102909[] = {G.KITS_130}; invoke(t102908, NM(112), SITE(67752), t102909, uint32_t(1)); }); }); ({ const Value t102911[] = {Value(function(w7346, "", 1, {place9_52571}, 2))}; invoke(t102910, NM(208), SITE(67753), t102911, uint32_t(1)); }); }); truthy(t102912) ? t102912 : TX(2); });
}
// function 4317
Value w7348(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_52573 = c.fn->held_()[0];  Value k_52574 = c[0]; 
return Value(equal(get(element(G.DOOMED_131, k_52574), NM(1136), SITE(67759)), place9_52573));
}
// poly 4681
Value w7384(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_52838 = c[0]; Value r4_52839 = c[1]; Value c2_52840 = c[2]; Value e_52841 = c[3]; Value t103324 = c[4]; if (t103324.undef()) t103324 = Value(1.0); Value ew_52842 = t103324; 
Value x_52843 = get(self, NM(7), SITE(68032));
(void)({ const Value t103325 = self; ({ const Value t103326[] = {q2_52838, r4_52839}; invoke(t103325, NM(314), SITE(68033), t103326, uint32_t(2)); }); });
if (truthy(c2_52840)) {
{
(void)({ const Value t103327 = c2_52840; set(x_52843, NM(27), t103327, SITE(68034)); t103327; });
(void)({ const Value t103328 = x_52843; invoke(t103328, NM(204), SITE(68035), nullptr, uint32_t(0)); });
}
}
if (truthy(e_52841)) {
{
(void)({ const Value t103329 = e_52841; set(x_52843, NM(289), t103329, SITE(68036)); t103329; });
(void)({ const Value t103330 = ew_52842; set(x_52843, NM(290), t103330, SITE(68037)); t103330; });
(void)({ const Value t103331 = x_52843; invoke(t103331, NM(291), SITE(68038), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// two 5014
Value w7442(const Call& c) { (void)c;     Value D11_53116 = c[0]; 
return (equal(get(get(D11_53116, NM(1137), SITE(68368)), NM(2058), SITE(68369)), TX(1326)) ? TX(6164) : TX(5505));
}
// live 6380
Value w7550(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53691 = c[0]; Value S44_53692 = c[1]; Value D11_53693 = c[2]; Value v_53694 = c[3]; 
(void)({ const Value t105848 = p_53691; ({ const Value t105849[] = {get(v_53694, NM(1110), SITE(69650)), Value(78.0), Value(30.5), Value(13.0), TX(6556), ({ Obj* t105850 = object(2); copyInto(t105850, G.SANS_166); t105850->put(NM(1960), Value(37.0)); Value{t105850}; })}; invoke(t105848, NM(2732), SITE(69651), t105849, uint32_t(6)); }); });
(void)({ const Value t105851 = p_53691; ({ const Value t105852[] = {get(v_53694, NM(2740), SITE(69652)), Value(78.0), Value(48.0), Value(7.6), TX(6558), made(SHAPE(1299), {Value(30.0)})}; invoke(t105851, NM(39), SITE(69653), t105852, uint32_t(6)); }); });
(void)({ const Value t105853 = p_53691; ({ const Value t105854[] = {get(v_53694, NM(38), SITE(69654)), Value(0.0), Value(45.0), Value(22.0), ({ const Value t105855 = v_53694; ({ const Value t105856[] = {TX(6556), TX(6560)}; invoke(t105855, NM(190), SITE(69655), t105856, uint32_t(2)); }); }), ({ Obj* t105857 = object(2); copyInto(t105857, G.SANS_166); t105857->put(NM(1960), Value(24.0)); Value{t105857}; })}; invoke(t105853, NM(2732), SITE(69656), t105854, uint32_t(6)); }); });
(void)({ const Value t105858 = p_53691; ({ const Value t105859[] = {Value(78.0), Value(0.0), ({ const Value t105860 = p_53691; ({ const Value t105861[] = {get(self, NM(789), SITE(69657)), Value(({ Value t105862 = get(v_53694, NM(1991), SITE(69658)); (num(t105862) * num(get(G.U_21, NM(152), SITE(69659)))); }))}; invoke(t105860, NM(1502), SITE(69660), t105861, uint32_t(2)); }); }), TX(5537), Value(61.0), Value(5.0), TX(5562), Value(10.0)}; invoke(t105858, NM(1512), SITE(69661), t105859, uint32_t(8)); }); });
(void)({ const Value t105863 = p_53691; ({ const Value t105864[] = {Value(78.0), Value(0.0), Value(11.0), TX(5578)}; invoke(t105863, NM(349), SITE(69662), t105864, uint32_t(4)); }); });
(void)({ const Value t105865 = p_53691; ({ const Value t105866[] = {Value((-78.0)), Value(0.0), ({ const Value t105867 = p_53691; ({ const Value t105868[] = {S44_53692, get(v_53694, NM(0), SITE(69663))}; invoke(t105867, NM(1502), SITE(69664), t105868, uint32_t(2)); }); }), TX(5537), Value(61.0), Value(5.0), TX(5562), Value(10.0)}; invoke(t105865, NM(1512), SITE(69665), t105866, uint32_t(8)); }); });
(void)({ const Value t105869 = p_53691; ({ const Value t105870[] = {Value((-78.0)), Value(0.0), Value(11.0), TX(5578)}; invoke(t105869, NM(349), SITE(69666), t105870, uint32_t(4)); }); });
return undefined;
}
// pos 6428
Value w7556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53711 = c[0]; Value r4_53712 = c[1]; 
Value f3_53713 = ({ const Value t105932[] = {Value((num(r4_53712) / num(get(S44_53711, NM(130), SITE(69704)))))}; call(G.clamp2_136, undefined, t105932, uint32_t(1)); });
return listed({({ const Value t105933 = self; ({ const Value t105934[] = {f3_53713}; invoke(t105933, NM(477), SITE(69705), t105934, uint32_t(1)); }); }), Value((num(({ const Value t105935 = self; ({ const Value t105936[] = {f3_53713}; invoke(t105935, NM(790), SITE(69706), t105936, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// on 7612
Value w7693(const Call& c) { Globals& G = *now_; (void)c;     Value p_54365 = c[0]; Value v_54366 = c[1]; 
(void)f8(p_54365, 0.0, 0.0, 4.7, ({ Value t107523 = get(v_54366, NM(1110), SITE(71143)); (num(t107523) / num(get(v_54366, NM(2776), SITE(71144)))); }), TX(309), TX(6204));
(void)({ const Value t107524 = p_54365; ({ const Value t107525[] = {get(v_54366, NM(1110), SITE(71145)), Value(0.0), Value(0.1), Value(2.1), TX(309)}; invoke(t107524, NM(2665), SITE(71146), t107525, uint32_t(5)); }); });
(void)({ const Value t107526 = p_54365; ({ const Value t107527[] = {get(G.U_21, NM(126), SITE(71147)), Value(0.0), Value(2.6), Value(1.05), TX(6722)}; invoke(t107526, NM(2777), SITE(71148), t107527, uint32_t(5)); }); });
return undefined;
}
// a2 7627
Value f7695(double f3_54376) { Globals& G = *now_; 
return ({ const Value t107559[] = {({ const Value t107560[] = {Value((-140.0)), Value(140.0), ({ const Value t107561[] = {Value(f3_54376)}; call(G.clamp3_188, undefined, t107561, uint32_t(1)); })}; call(G.mix2_189, undefined, t107560, uint32_t(3)); })}; call(G.rad_190, undefined, t107559, uint32_t(1)); });
}
// digits 8546
Value w7791(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54867 = c[0]; Value c2_54868 = c[1]; 
double h4_54869 = (truthy(get(c2_54868, NM(176), SITE(72256))) ? 1.15 : (truthy(get(c2_54868, NM(268), SITE(72255))) ? (num(get(c2_54868, NM(140), SITE(72253))) * 0.66) : Jmin((num(get(c2_54868, NM(140), SITE(72254))) * 0.5), 1.25)));
(void)({ const Value t108681 = self; ({ const Value t108682[] = {p_54867, get(c2_54868, NM(478), SITE(72257)), get(c2_54868, NM(7), SITE(72258)), (truthy(get(c2_54868, NM(176), SITE(72262))) ? Value(({ Value t108683 = get(c2_54868, NM(560), SITE(72259)); (num(t108683) - (num(get(c2_54868, NM(140), SITE(72260))) * 0.2)); })) : get(c2_54868, NM(560), SITE(72261))), Value(h4_54869), get(c2_54868, NM(178), SITE(72263))}; invoke(t108681, NM(233), SITE(72264), t108682, uint32_t(6)); }); });
if (truthy(get(c2_54868, NM(176), SITE(72265)))) {
(void)({ const Value t108684 = self; ({ const Value t108685[] = {p_54867, get(c2_54868, NM(176), SITE(72266)), get(c2_54868, NM(7), SITE(72267)), ({ Value t108686 = get(c2_54868, NM(560), SITE(72268)); add(t108686, Value((num(get(c2_54868, NM(140), SITE(72269))) * 0.22))); }), Value(h4_54869), get(c2_54868, NM(178), SITE(72270))}; invoke(t108684, NM(233), SITE(72271), t108685, uint32_t(6)); }); });
}
return undefined;
}
// reel 8569
Value w7793(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54883 = c[0]; Value c2_54884 = c[1]; 
Value q2_54885 = get(c2_54884, NM(2785), SITE(72285)); Value s2_54886 = ({ const Value t108717 = Value(toStr(Value(Jmod(std::floor((({ Value t108716 = get(self, NM(474), SITE(72286)); (num(t108716) * num(get(G.U_21, NM(152), SITE(72287)))); }) * 10.0)), 10000.0)))); ({ const Value t108718[] = {Value(4.0), TX(10)}; invoke(t108717, NM(1194), SITE(72288), t108718, uint32_t(2)); }); }); double w_54887 = (num(get(q2_54885, NM(140), SITE(72289))) * 0.92); double X_54888 = (num(get(c2_54884, NM(7), SITE(72290))) - (w_54887 * 2.0));
(void)({ const Value t108719 = p_54883; ({ const Value t108720[] = {Value((X_54888 - (w_54887 * 0.12))), Value(({ Value t108721 = get(q2_54885, NM(8), SITE(72291)); (num(t108721) - (num(get(q2_54885, NM(140), SITE(72292))) * 0.72)); })), Value((w_54887 * 4.24)), Value((num(get(q2_54885, NM(140), SITE(72293))) * 1.44)), element(get(q2_54885, NM(178), SITE(72294)), 0.0)}; invoke(t108719, NM(120), SITE(72295), t108720, uint32_t(5)); }); });
(void)({ const Value t108722 = p_54883; ({ const Value t108723[] = {Value((X_54888 + (w_54887 * 3.0))), Value(({ Value t108724 = get(q2_54885, NM(8), SITE(72296)); (num(t108724) - (num(get(q2_54885, NM(140), SITE(72297))) * 0.72)); })), Value((w_54887 * 1.1)), Value((num(get(q2_54885, NM(140), SITE(72298))) * 1.44)), element(get(q2_54885, NM(178), SITE(72299)), 2.0)}; invoke(t108722, NM(120), SITE(72300), t108723, uint32_t(5)); }); });
{ double i_54889 = 0.0;
for (; (i_54889 < 4.0); (i_54889 = (i_54889 + 1.0))) {
(void)({ const Value t108726 = p_54883; ({ const Value t108727[] = {element(s2_54886, i_54889), Value((X_54888 + (w_54887 * (i_54889 + 0.5)))), get(q2_54885, NM(8), SITE(72301)), get(q2_54885, NM(140), SITE(72302)), element(get(q2_54885, NM(178), SITE(72303)), 1.0), G.DIN2_199}; invoke(t108726, NM(2665), SITE(72304), t108727, uint32_t(6)); }); });
} }
return undefined;
}
// function 8780
Value w7828(const Call& c) { (void)c;     Value q2_54953 = c[0]; 
return Value(!equal(q2_54953, TX(2)));
}
// farOf 9543
Value w7890(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55178 = c[0]; 
return ({ Value t109494 = ({ Value t109493 = ({ Value t109492 = ({ const Value t109490[] = {q2_55178}; call(G.base_295, undefined, t109490, uint32_t(1)); }); add(t109492, Value(({ double t109491 = G.LANE_288; (t109491 * (num(get(q2_55178, NM(302), SITE(72916))) - 1.0)); }))); }); add(t109493, Value(G.HALF_290)); }); add(t109494, get(q2_55178, NM(57), SITE(72917))); });
}
// fields 9995
Value w7927(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55399 = c[0]; 
Value q2_55400 = ({ const Value t109982[] = {Value(std::fabs(num(get(K2_55399, NM(296), SITE(73319))))), Value(9.0), Value(40.0)}; call(G.ease_267, undefined, t109982, uint32_t(3)); });
if ((!truthy(get(self, NM(1579), SITE(73320))) || less(q2_55400, Value(0.02), 0))) {
return undefined;
}
const Value t109983 = K2_55399; needObject(t109983); Value c2_55401 = get(t109983, NM(186), SITE(73321)); Value f3_55402 = get(t109983, NM(116), SITE(73322)); Value dz_55403 = get(t109983, NM(587), SITE(73323)); Value PX_55404 = get(t109983, NM(592), SITE(73324)); Value PY_55405 = get(t109983, NM(593), SITE(73325)); Value world_55406 = get(t109983, NM(500), SITE(73326)); Value s2_55407 = get(t109983, NM(103), SITE(73327)); Value L5_55408 = get(t109983, NM(207), SITE(73328)); Value css12_55409 = get(t109983, NM(555), SITE(73329)); Value mixc18_55410 = get(t109983, NM(556), SITE(73330)); Value right2_55411 = get(t109983, NM(595), SITE(73331)); Value box11_55412 = get(t109983, NM(476), SITE(73332)); Value here3_55413 = get(t109983, NM(501), SITE(73333)); Value R6_55414 = ({ Value t109984 = get(K2_55399, NM(646), SITE(73334)); element(t109984, get(here3_55413, NM(650), SITE(73335))); });
if (truthy(({ const Value t109986 = get(R6_55414, NM(487), SITE(73336)); truthy(t109986) ? t109986 : ({ const Value t109985 = get(K2_55399, NM(1592), SITE(73337)); !truthy(t109985) ? t109985 : Value(less(get(L5_55408, NM(576), SITE(73338)), Value(0.0), 0)); }); }))) {
return undefined;
}
Value leaf4_55415 = ({ const Value t109987 = K2_55399; ({ const Value t109988[] = {({ const Value t109989 = L5_55408; ({ const Value t109990[] = {({ const Value t109991 = K2_55399; ({ const Value t109992[] = {({ const Value t109995 = ({ const Value t109993 = K2_55399; ({ const Value t109994[] = {get(R6_55414, NM(1529), SITE(73339))}; invoke(t109993, NM(219), SITE(73340), t109994, uint32_t(1)); }); }); truthy(t109995) ? t109995 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t109991, NM(628), SITE(73341), t109992, uint32_t(1)); }); })}; invoke(t109989, NM(193), SITE(73342), t109990, uint32_t(1)); }); })}; invoke(t109987, NM(584), SITE(73343), t109988, uint32_t(1)); }); }); double sm_55416 = (std::fabs(num(get(K2_55399, NM(296), SITE(73344)))) * 0.034); Value z0_55417 = add(get(K2_55399, NM(1593), SITE(73345)), Value(2.2)); Value cx_55418 = ({ const Value t109996[] = {s2_55407, Value(1000000000.0)}; call(PX_55404, undefined, t109996, uint32_t(2)); });
for (Walk t109997(listed({Value(0.0), Value(1.0)})); t109997.next();) { Value two11_55419 = t109997.now();
{
(void)({ const Value t109998 = c2_55401; invoke(t109998, NM(119), SITE(73346), nullptr, uint32_t(0)); });
{ Value e_55420 = two11_55419;
for (; less(e_55420, Value(8.0), 0); (void)(e_55420 = add(e_55420, Value(2.0)))) {
{
Value z_55421 = ({ Value t110001 = add(z0_55417, Value((num(e_55420) * 1.9))); add(t110001, Value((({ Value t110000 = e_55420; (num(t110000) * num(e_55420)); }) * 0.12))); }); double gap3_55422 = (5.3 + (num(e_55420) * 0.9)); double k_55423 = (num(add(z_55421, dz_55403)) / num(f3_55402)); double a2_55424 = (num(s2_55407) - ((num(cx_55418) - num(get(box11_55412, NM(7), SITE(73347)))) * k_55423)); Value b_55425 = add(s2_55407, Value(((num(right2_55411) - num(cx_55418)) * k_55423)));
{ double i_55426 = (std::floor(((a2_55424 - sm_55416) / gap3_55422)) - 1.0);
for (; ({ double t110003 = (i_55426 * gap3_55422); less(Value(t110003), add(b_55425, Value(sm_55416)), 0); }); (i_55426 = (i_55426 + 1.0))) {
{
Value r4_55427 = ({ const Value t110004[] = {get(world_55406, NM(492), SITE(73348)), add(Value(1580.0), e_55420), Value(i_55426)}; call(G.hash_268, undefined, t110004, uint32_t(3)); });
if (less(r4_55427, Value(0.66), 1)) {
continue;
}
double X_55428 = (({ double t110005 = i_55426; (t110005 + (num(r4_55427) / 0.66)); }) * gap3_55422); double l_55429 = (0.3 + (sm_55416 * (0.5 + (0.8 * num(({ const Value t110006[] = {get(world_55406, NM(492), SITE(73349)), add(Value(1590.0), e_55420), Value(i_55426)}; call(G.hash_268, undefined, t110006, uint32_t(3)); }))))));
if ((!truthy(Jmod(i_55426, 5.0)) && !truthy(({ const Value t110007 = self; ({ const Value t110008[] = {K2_55399, Value(X_55428)}; invoke(t110007, NM(137), SITE(73350), t110008, uint32_t(2)); }); })))) {
continue;
}
(void)({ const Value t110009 = c2_55401; ({ const Value t110010[] = {({ const Value t110011[] = {Value((X_55428 - l_55429)), z_55421}; call(PX_55404, undefined, t110011, uint32_t(2)); }), ({ const Value t110012[] = {({ const Value t110013 = world_55406; ({ const Value t110014[] = {Value((X_55428 - l_55429))}; invoke(t110013, NM(42), SITE(73351), t110014, uint32_t(1)); }); }), z_55421}; call(PY_55405, undefined, t110012, uint32_t(2)); })}; invoke(t110009, NM(326), SITE(73352), t110010, uint32_t(2)); }); });
(void)({ const Value t110015 = c2_55401; ({ const Value t110016[] = {({ const Value t110017[] = {Value((X_55428 + l_55429)), z_55421}; call(PX_55404, undefined, t110017, uint32_t(2)); }), ({ const Value t110018[] = {({ const Value t110019 = world_55406; ({ const Value t110020[] = {Value((X_55428 + l_55429))}; invoke(t110019, NM(42), SITE(73353), t110020, uint32_t(1)); }); }), z_55421}; call(PY_55405, undefined, t110018, uint32_t(2)); })}; invoke(t110015, NM(276), SITE(73354), t110016, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t110025 = ({ const Value t110021[] = {(truthy(two11_55419) ? ({ const Value t110022[] = {leaf4_55415, G.WHITE_319, Value((0.16 * num(get(L5_55408, NM(576), SITE(73355)))))}; call(mixc18_55410, undefined, t110022, uint32_t(3)); }) : ({ const Value t110023[] = {leaf4_55415, G.BLACK_318, Value(0.45)}; call(mixc18_55410, undefined, t110023, uint32_t(3)); })), Value(({ double t110024 = ((truthy(two11_55419) ? 0.34 : 0.5) * num(q2_55400)); (t110024 * (0.35 + (0.65 * num(get(L5_55408, NM(576), SITE(73356)))))); }))}; call(css12_55409, undefined, t110021, uint32_t(2)); }); set(c2_55401, NM(289), t110025, SITE(73357)); t110025; });
(void)({ const double t110026 = 1.2; set(c2_55401, NM(290), Value(t110026), SITE(73358)); t110026; });
(void)({ const Value t110027 = c2_55401; invoke(t110027, NM(291), SITE(73359), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// draw 10508
Value w7964(const Call& c) { (void)c;     Value x_55717 = c[0]; Value w_55718 = c[1]; Value h4_55719 = c[2]; 
Value g_55720 = ({ const Value t110534 = x_55717; ({ const Value t110535[] = {Value(0.0), Value(0.0), Value(0.0), h4_55719}; invoke(t110534, NM(301), SITE(73725), t110535, uint32_t(4)); }); });
(void)({ const Value t110536 = listed({listed({TX(6872), Value(0.0)}), listed({TX(6873), Value(0.3)}), listed({TX(6874), Value(0.46)}), listed({TX(4833), Value(0.5)}), listed({TX(6875), Value(0.62)}), listed({TX(6876), Value(0.82)}), listed({TX(6877), Value(1.0)})}); ({ const Value t110537[] = {Value(function(w7965, "", 1, {g_55720}, 2))}; invoke(t110536, NM(21), SITE(73726), t110537, uint32_t(1)); }); });
(void)({ const Value t110538 = g_55720; set(x_55717, NM(27), t110538, SITE(73727)); t110538; });
(void)({ const Value t110539 = x_55717; ({ const Value t110540[] = {Value(0.0), Value(0.0), w_55718, h4_55719}; invoke(t110539, NM(46), SITE(73728), t110540, uint32_t(4)); }); });
return undefined;
}
// at19 11065
Value f8034(double q2_56021, Value w_56011, Value y_56010, Value up6_56012) { 
return listed({Value((num(w_56011) * q2_56021)), add(y_56010, Value((num(up6_56012) * (1.0 - (q2_56021 * q2_56021)))))});
}
// function 11208
Value w8057(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56063 = c.fn->held_()[0];  Value s2_56081 = c[0]; 
return ({ const Value t111147[] = {K2_56063, listed({Value(87.0), Value(99.0), Value((num(s2_56081) * 58.0))}), listed({Value(67.0), Value(156.0), Value((num(s2_56081) * 56.0))}), Value(2.2), G.DARK3_418}; call(G.rod_433, undefined, t111147, uint32_t(5)); });
}
// face 12983
Value w8199(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56462 = c[0]; 
(void)({ const Value t112914 = P15_56462; ({ const Value t112915[] = {({ const Value t112916[] = {Value((-122.0)), Value(128.0), Value(122.0), Value(133.0)}; call(G.bx3_445, undefined, t112916, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t112914, NM(116), SITE(74441), t112915, uint32_t(2)); }); });
return undefined;
}
// keip 13253
Value w8224(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56509 = c[0]; Value y_56510 = c[1]; Value t113315 = c[2]; if (t113315.undef()) t113315 = Value(0.0); Value x_56511 = t113315; 
return ({ const Value t113316[] = {P15_56509, y_56510, TX(126), x_56511, G.KEI_464}; call(G.plate_7236, undefined, t113316, uint32_t(5)); });
}
// function 13345
Value w8230(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56516 = c.fn->held_()[0];   
(void)({ const Value t113400 = P15_56516; ({ const Value t113401[] = {({ const Value t113402[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(104.0)}; call(G.bx3_445, undefined, t113402, uint32_t(4)); }), Value(97.0), Value(104.0), listed({listed({Value(0.0), TX(70), Value(0.65)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t113400, NM(127), SITE(74578), t113401, uint32_t(4)); }); });
return undefined;
}
// back 13874
Value w8265(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56601 = c[0]; 
(void)({ const Value t113739 = P15_56601; ({ const Value t113740[] = {({ const Value t113741[] = {Value((-121.0)), Value(60.0), Value(121.0), Value(116.0), Value(4.0)}; call(G.bx3_445, undefined, t113741, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t113739, NM(116), SITE(74671), t113740, uint32_t(2)); }); });
(void)({ const Value t113742 = P15_56601; ({ const Value t113743[] = {({ const Value t113744[] = {Value((-112.0)), Value(124.0), Value(112.0), Value(366.0), Value(8.0)}; call(G.bx3_445, undefined, t113744, uint32_t(5)); }), Value(0.7), TX(123), Value(0.5)}; invoke(t113742, NM(117), SITE(74672), t113743, uint32_t(4)); }); });
for (Walk t113745(listed({Value(40.0), Value(78.0)})); t113745.next();) { Value x_56602 = t113745.now();
(void)({ const Value t113746 = P15_56601; ({ const Value t113747[] = {glue({TX(89), x_56602, TX(7085), x_56602, TX(7086)}), Value(0.8), TX(123), Value(0.4)}; invoke(t113746, NM(128), SITE(74673), t113747, uint32_t(4)); }); });
}
(void)({ const Value t113748 = P15_56601; ({ const Value t113749[] = {({ const Value t113750[] = {Value(0.0), Value(118.0), Value(46.0), Value(9.0)}; call(G.ov3_446, undefined, t113750, uint32_t(4)); }), TX(129)}; invoke(t113748, NM(116), SITE(74674), t113749, uint32_t(2)); }); });
(void)({ const Value t113751 = P15_56601; ({ const Value t113752[] = {({ const Value t113753[] = {Value((-6.0)), Value(106.0), Value(6.0), Value(122.0)}; call(G.bx3_445, undefined, t113753, uint32_t(4)); }), TX(70)}; invoke(t113751, NM(116), SITE(74675), t113752, uint32_t(2)); }); });
(void)({ const Value t113754 = P15_56601; ({ const Value t113755[] = {({ const Value t113756[] = {Value(96.0), Value(104.0), Value(7.0)}; call(G.ov3_446, undefined, t113756, uint32_t(3)); }), TX(119)}; invoke(t113754, NM(129), SITE(74676), t113755, uint32_t(2)); }); });
(void)f131(P15_56601, 96.0, made(SHAPE(9), {Value(0.0)}));
(void)({ const Value t113757 = P15_56601; ({ const Value t113758[] = {TX(7087), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t113757, NM(117), SITE(74677), t113758, uint32_t(4)); }); });
(void)({ const Value t113759 = P15_56601; ({ const Value t113760[] = {TX(7088), Value(2.0), listed({Value(52.0), Value(84.0), Value(140.0)}), Value(0.9)}; invoke(t113759, NM(117), SITE(74678), t113760, uint32_t(4)); }); });
(void)({ const Value t113761[] = {P15_56601, Value(104.0), Value(364.0)}; call(G.tops_524, undefined, t113761, uint32_t(3)); });
return undefined;
}
// lamps 13887
Value w8267(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56604 = c[0]; 
(void)({ const Value t113787 = ({ const Value t113786[] = {Value(68.0), Value(118.0), Value(66.0), Value(90.0), Value(5.0)}; call(G.pair_530, undefined, t113786, uint32_t(5)); }); ({ const Value t113788[] = {P16_56604}; call(t113787, undefined, t113788, uint32_t(1)); }); });
(void)({ const Value t113789[] = {P16_56604, ({ const Value t113790[] = {Value(50.0), Value(46.0), Value(88.0), Value(52.0), Value(5.0)}; call(G.pan_447, undefined, t113790, uint32_t(5)); }), Value(50.0), Value(88.0)}; call(G.hole_470, undefined, t113789, uint32_t(4)); });
(void)({ const Value t113791[] = {P16_56604, Value(54.0), Value(86.0), Value(3.0), Value(44.0), Value(49.0), TX(129), Value(0.5), Value(1.4)}; call(G.slats_469, undefined, t113791, uint32_t(9)); });
(void)({ const Value t113792 = P16_56604; ({ const Value t113793[] = {({ const Value t113794[] = {Value(84.0), Value(50.0), Value(6.4)}; call(G.ov3_446, undefined, t113794, uint32_t(3)); }), TX(70)}; invoke(t113792, NM(129), SITE(74687), t113793, uint32_t(2)); }); });
(void)f107(P16_56604, 84.0, 50.0, 4.6);
return undefined;
}
// nose 13977
Value w8273(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56619 = c[0]; 
(void)({ const Value t113867 = P15_56619; ({ const Value t113868[] = {({ const Value t113869[] = {Value((-125.0)), Value(106.0), Value(125.0), Value(300.0)}; call(G.bx3_445, undefined, t113869, uint32_t(4)); }), TX(70), Value(0.12)}; invoke(t113867, NM(116), SITE(74713), t113868, uint32_t(3)); }); });
(void)f130(P15_56619, made(SHAPE(1423), {Value(121.0), Value(48.0), Value(296.0), TX(165), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), listed({Value(116.0), Value(164.0), Value(70.0), Value(76.0), Value(4.0)}), listed({Value(48.0), Value(100.0), TX(119)}), ({ const Value t113870[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair_530, undefined, t113870, uint32_t(5)); }), Value(1.0)}));
(void)({ const Value t113871[] = {P15_56619, Value(92.0), Value(284.0), TX(149)}; call(G.tops_524, undefined, t113871, uint32_t(4)); });
return undefined;
}
// first 14754
Value w8335(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56781 = c[0]; 
for (Walk t114721(listed({Value(0.0)})); t114721.next();) { Value x_56782 = t114721.now();
{
Value d_56783 = ({ const Value t114722[] = {Value(358.0), Value(52.0), Value(372.0), Value(46.0), Value(5.0)}; call(G.pan_447, undefined, t114722, uint32_t(5)); });
(void)({ const Value t114723 = P15_56781; ({ const Value t114724[] = {d_56783, TX(113)}; invoke(t114723, NM(116), SITE(74982), t114724, uint32_t(2)); }); });
(void)({ const Value t114725 = P15_56781; ({ const Value t114726[] = {d_56783, Value(358.0), Value(373.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t114725, NM(127), SITE(74983), t114726, uint32_t(4)); }); });
(void)({ const Value t114727 = P15_56781; ({ const Value t114728[] = {d_56783, Value(0.5), TX(123), Value(0.6)}; invoke(t114727, NM(117), SITE(74984), t114728, uint32_t(4)); }); });
}
}
return undefined;
}
// back 15825
Value w8410(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57007 = c[0]; 
for (Walk t116035(listed({Value((-34.0)), Value(34.0)})); t116035.next();) { Value x_57009 = t116035.now();
{
(void)f142(P15_57007, x_57009, 168.0, 0.0, 1.0, undefined);
(void)({ const Value t116036 = P15_57007; ({ const Value t116037[] = {({ const Value t116038[] = {Value((num(x_57009) - 25.0)), Value(72.0), add(x_57009, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx3_445, undefined, t116038, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(76.0)})}; invoke(t116036, NM(116), SITE(75471), t116037, uint32_t(2)); }); });
{ double i_57010 = 0.0;
for (; (i_57010 < 5.0); (i_57010 = (i_57010 + 1.0))) {
(void)({ const Value t116040 = P15_57007; ({ const Value t116041[] = {glue({TX(89), Value((num(x_57009) - 23.0)), TX(1), Value((80.0 + (i_57010 * 9.0))), TX(69), add(x_57009, Value(23.0)), TX(1), Value((80.0 + (i_57010 * 9.0)))}), Value(1.4), listed({Value(120.0), Value(126.0), Value(128.0)}), Value(0.8)}; invoke(t116040, NM(117), SITE(75472), t116041, uint32_t(4)); }); });
} }
(void)({ const Value t116042 = P15_57007; ({ const Value t116043[] = {({ const Value t116044[] = {Value((num(x_57009) - 25.0)), Value(72.0), add(x_57009, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx3_445, undefined, t116044, uint32_t(5)); }), Value(2.2), TX(152), Value(1.0)}; invoke(t116042, NM(117), SITE(75473), t116043, uint32_t(4)); }); });
}
}
Value t_57008 = ({ const Value t116045[] = {Value((-56.0)), Value(72.0), Value(56.0), Value(104.0), Value(2.0)}; call(G.bx3_445, undefined, t116045, uint32_t(5)); });
(void)({ const Value t116046 = P15_57007; ({ const Value t116047[] = {t_57008, listed({Value(198.0), Value(148.0), Value(66.0)})}; invoke(t116046, NM(116), SITE(75474), t116047, uint32_t(2)); }); });
(void)({ const Value t116048 = P15_57007; ({ const Value t116049[] = {t_57008, Value(72.0), Value(104.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t116048, NM(127), SITE(75475), t116049, uint32_t(4)); }); });
for (Walk t116050(listed({Value((-20.0)), Value(18.0)})); t116050.next();) { Value x_57011 = t116050.now();
(void)({ const Value t116051 = P15_57007; ({ const Value t116052[] = {glue({TX(89), x_57011, TX(7234), add(x_57011, Value(3.0)), TX(7235)}), Value(0.6), TX(70), Value(0.4)}; invoke(t116051, NM(117), SITE(75476), t116052, uint32_t(4)); }); });
}
(void)({ const Value t116053 = P15_57007; ({ const Value t116054[] = {t_57008, Value(0.6), TX(70), Value(0.7)}; invoke(t116053, NM(117), SITE(75477), t116054, uint32_t(4)); }); });
(void)({ const Value t116055[] = {P15_57007, listed({listed({Value(60.0), Value(57.0)}), listed({Value(80.0), Value(57.0)}), listed({Value(80.0), Value(66.0)}), listed({Value(60.0), Value(66.0)})}), TX(7137), Value(false), Value(2.0)}; call(G.lam_7232, undefined, t116055, uint32_t(5)); });
(void)({ const Value t116056 = P15_57007; ({ const Value t116057[] = {({ const Value t116058[] = {Value((-16.0)), Value(58.0), Value(16.0), Value(65.0), Value(1.0)}; call(G.bx3_445, undefined, t116058, uint32_t(5)); }), TX(165), Value(0.9)}; invoke(t116056, NM(116), SITE(75478), t116057, uint32_t(3)); }); });
return undefined;
}
// back 16034
Value w8427(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57047 = c[0]; 
(void)({ const Value t116276[] = {P15_57047, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_569, undefined, t116276, uint32_t(5)); });
(void)({ const Value t116277[] = {P15_57047, ({ const Value t116278[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx3_445, undefined, t116278, uint32_t(4)); }), Value(function(w8428, "", 0, {P15_57047}, 2))}; call(G.inside3_452, undefined, t116277, uint32_t(3)); });
(void)({ const Value t116279[] = {P15_57047, TX(60), ({ const Value t116280[] = {Value(88.0), Value(146.0), Value(120.0), Value(158.0), Value(3.0)}; call(G.bx3_445, undefined, t116280, uint32_t(5)); })}; call(G.strip_564, undefined, t116279, uint32_t(3)); });
(void)({ const Value t116281[] = {P15_57047, TX(143), ({ const Value t116282[] = {Value(88.0), Value(160.0), Value(100.0), Value(168.0), Value(2.0)}; call(G.bx3_445, undefined, t116282, uint32_t(5)); })}; call(G.strip_564, undefined, t116281, uint32_t(3)); });
return undefined;
}
// rear 17013
Value w8486(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57262 = c[0]; 
Value B14_57263 = ({ const Value t118029[] = {G.S46_591, TX(7621)}; call(G.hull_578, undefined, t118029, uint32_t(2)); });
(void)({ const Value t118030 = P15_57262; ({ const Value t118031[] = {Value(79.8), Value(36.4), Value(29.5)}; invoke(t118030, NM(150), SITE(76135), t118031, uint32_t(3)); }); });
(void)({ const Value t118032 = P15_57262; ({ const Value t118033[] = {({ const Value t118034[] = {TX(7622)}; call(G.m_577, undefined, t118034, uint32_t(1)); }), TX(70)}; invoke(t118032, NM(116), SITE(76136), t118033, uint32_t(2)); }); });
(void)({ const Value t118035 = P15_57262; ({ const Value t118036[] = {B14_57263}; invoke(t118035, NM(116), SITE(76137), t118036, uint32_t(1)); }); });
(void)({ const Value t118037[] = {P15_57262, B14_57263, Value(190.4), Value(125.2), Value(24.0), Value(66.0)}; call(G.round3_581, undefined, t118037, uint32_t(6)); });
(void)({ const Value t118038[] = {P15_57262, B14_57263, Value(112.0), Value(126.0), TX(113), Value(0.16)}; call(G.band2_582, undefined, t118038, uint32_t(6)); });
Value K2_57264 = ({ const Value t118039[] = {TX(7623)}; call(G.m_577, undefined, t118039, uint32_t(1)); });
(void)({ const Value t118040 = P15_57262; ({ const Value t118041[] = {K2_57264, TX(70)}; invoke(t118040, NM(116), SITE(76138), t118041, uint32_t(2)); }); });
(void)({ const Value t118042 = P15_57262; ({ const Value t118043[] = {({ const Value t118044[] = {TX(7624)}; call(G.m_577, undefined, t118044, uint32_t(1)); }), Value(93.0), Value(120.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(273)}), listed({Value(1.0), listed({Value(18.0), Value(22.0), Value(25.0)})})})}; invoke(t118042, NM(127), SITE(76139), t118043, uint32_t(4)); }); });
(void)({ const Value t118045 = P15_57262; ({ const Value t118046[] = {({ const Value t118047[] = {TX(7625)}; call(G.s_576, undefined, t118047, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t118045, NM(128), SITE(76140), t118046, uint32_t(4)); }); });
{ double i_57269 = 0.0;
for (; (i_57269 < 9.0); (i_57269 = (i_57269 + 1.0))) {
{
double f3_57270 = (i_57269 / 9.0); double x_57271 = ((50.6 - (f3_57270 * 9.6)) - ((f3_57270 * f3_57270) * 1.2)); double y_57272 = (95.4 + (f3_57270 * 22.0));
(void)({ const Value t118049 = P15_57262; ({ const Value t118050[] = {({ const Value t118051[] = {glue({Value(x_57271), TX(1), Value(y_57272), TX(7305), Value((x_57271 + 4.6)), TX(1), Value((y_57272 + 0.4)), TX(7305), Value((x_57271 + 3.9)), TX(1), Value((y_57272 + 1.7)), TX(7305), Value((x_57271 - 0.6)), TX(1), Value((y_57272 + 1.4)), TX(7306)})}; call(G.s_576, undefined, t118051, uint32_t(1)); }), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t118049, NM(129), SITE(76141), t118050, uint32_t(2)); }); });
}
} }
(void)({ const Value t118052 = P15_57262; ({ const Value t118053[] = {({ const Value t118054[] = {TX(7626)}; call(G.m_577, undefined, t118054, uint32_t(1)); }), TX(70)}; invoke(t118052, NM(116), SITE(76142), t118053, uint32_t(2)); }); });
(void)({ const Value t118055 = P15_57262; ({ const Value t118056[] = {TX(287), ({ const Value t118057[] = {TX(7627)}; call(G.m_577, undefined, t118057, uint32_t(1)); }), listed({Value(96.0), Value(20.0), Value(22.0)})}; invoke(t118055, NM(133), SITE(76143), t118056, uint32_t(3)); }); });
(void)({ const Value t118058 = P15_57262; ({ const Value t118059[] = {({ const Value t118060[] = {TX(7628)}; call(G.s_576, undefined, t118060, uint32_t(1)); }), Value(80.0), Value(94.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118058, NM(135), SITE(76144), t118059, uint32_t(4)); }); });
(void)({ const Value t118061 = P15_57262; ({ const Value t118062[] = {({ const Value t118063[] = {TX(7629)}; call(G.m_577, undefined, t118063, uint32_t(1)); }), Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.55), TX(281), Value(0.0)}), listed({Value(0.8), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t118061, NM(127), SITE(76145), t118062, uint32_t(4)); }); });
(void)({ const Value t118064 = P15_57262; ({ const Value t118065[] = {({ const Value t118066[] = {TX(7630)}; call(G.s_576, undefined, t118066, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t118064, NM(128), SITE(76146), t118065, uint32_t(4)); }); });
Value G22_57265 = ({ const Value t118067[] = {TX(7631)}; call(G.m_577, undefined, t118067, uint32_t(1)); });
(void)({ const Value t118068 = P15_57262; ({ const Value t118069[] = {G22_57265, TX(70)}; invoke(t118068, NM(116), SITE(76147), t118069, uint32_t(2)); }); });
(void)({ const Value t118070 = P15_57262; ({ const Value t118071[] = {({ const Value t118072[] = {TX(7632)}; call(G.s_576, undefined, t118072, uint32_t(1)); }), Value(0.4), TX(113), Value(0.5)}; invoke(t118070, NM(117), SITE(76148), t118071, uint32_t(4)); }); });
(void)({ const Value t118073 = P15_57262; ({ const Value t118074[] = {({ const Value t118075[] = {TX(7633)}; call(G.s_576, undefined, t118075, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t118073, NM(117), SITE(76149), t118074, uint32_t(4)); }); });
Value L5_57266 = TX(7634);
(void)({ const Value t118076 = P15_57262; ({ const Value t118077[] = {({ const Value t118078[] = {L5_57266}; call(G.s_576, undefined, t118078, uint32_t(1)); }), listed({Value(34.0), Value(14.0), Value(17.0)})}; invoke(t118076, NM(129), SITE(76150), t118077, uint32_t(2)); }); });
(void)({ const Value t118079 = P15_57262; ({ const Value t118080[] = {({ const Value t118081[] = {L5_57266}; call(G.s_576, undefined, t118081, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(70.0), Value(72.0)}), Value(0.4)})})}; invoke(t118079, NM(135), SITE(76151), t118080, uint32_t(4)); }); });
(void)({ const Value t118082 = P15_57262; ({ const Value t118083[] = {({ const Value t118084[] = {L5_57266}; call(G.s_576, undefined, t118084, uint32_t(1)); }), Value(0.45), TX(123), Value(0.85)}; invoke(t118082, NM(128), SITE(76152), t118083, uint32_t(4)); }); });
(void)({ const Value t118085 = P15_57262; ({ const Value t118086[] = {TX(279), ({ const Value t118087[] = {TX(7635)}; call(G.s_576, undefined, t118087, uint32_t(1)); }), listed({Value(120.0), Value(16.0), Value(20.0)})}; invoke(t118085, NM(133), SITE(76153), t118086, uint32_t(3)); }); });
for (Walk t118088(listed({Value(60.4), Value(73.4)})); t118088.next();) { Value x_57273 = t118088.now();
{
(void)({ const Value t118089 = P15_57262; ({ const Value t118090[] = {({ const Value t118091[] = {glue({Value((num(x_57273) - 5.0)), TX(7636), add(x_57273, Value(4.6)), TX(7636), add(x_57273, Value(5.6)), TX(7637), add(x_57273, Value(4.0)), TX(7638), Value((num(x_57273) - 4.0)), TX(7639), Value((num(x_57273) - 5.4)), TX(7640)})}; call(G.s_576, undefined, t118091, uint32_t(1)); }), listed({Value(84.0), Value(12.0), Value(16.0)})}; invoke(t118089, NM(129), SITE(76154), t118090, uint32_t(2)); }); });
(void)({ const Value t118092 = P15_57262; ({ const Value t118093[] = {TX(5217), ({ const Value t118094[] = {glue({Value((num(x_57273) - 3.6)), TX(7641), add(x_57273, Value(3.4)), TX(7641), add(x_57273, Value(4.0)), TX(7642), add(x_57273, Value(2.8)), TX(7643), Value((num(x_57273) - 2.8)), TX(7644), Value((num(x_57273) - 3.8)), TX(7645)})}; call(G.s_576, undefined, t118094, uint32_t(1)); }), listed({Value(196.0), Value(36.0), Value(34.0)})}; invoke(t118092, NM(133), SITE(76155), t118093, uint32_t(3)); }); });
(void)({ const Value t118095 = P15_57262; ({ const Value t118096[] = {({ const Value t118097[] = {glue({Value((num(x_57273) - 1.9)), TX(7646), add(x_57273, Value(1.8)), TX(7646), add(x_57273, Value(1.8)), TX(7647), Value((num(x_57273) - 1.8)), TX(7648)})}; call(G.s_576, undefined, t118097, uint32_t(1)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t118095, NM(129), SITE(76156), t118096, uint32_t(2)); }); });
}
}
(void)({ const Value t118098 = P15_57262; ({ const Value t118099[] = {TX(143), ({ const Value t118100[] = {TX(7649)}; call(G.s_576, undefined, t118100, uint32_t(1)); }), listed({Value(196.0), Value(190.0), Value(184.0)})}; invoke(t118098, NM(133), SITE(76157), t118099, uint32_t(3)); }); });
(void)({ const Value t118101 = P15_57262; ({ const Value t118102[] = {TX(144), ({ const Value t118103[] = {TX(7650)}; call(G.s_576, undefined, t118103, uint32_t(1)); }), listed({Value(150.0), Value(150.0), Value(152.0)})}; invoke(t118101, NM(133), SITE(76158), t118102, uint32_t(3)); }); });
Value D11_57267 = ({ const Value t118104[] = {TX(7651)}; call(G.m_577, undefined, t118104, uint32_t(1)); });
(void)({ const Value t118105 = P15_57262; ({ const Value t118106[] = {D11_57267, TX(70)}; invoke(t118105, NM(116), SITE(76159), t118106, uint32_t(2)); }); });
(void)({ const Value t118107 = P15_57262; ({ const Value t118108[] = {D11_57267, Value(41.0), Value(67.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)}), Value(0.9)}), listed({Value(0.5), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.5)})})}; invoke(t118107, NM(127), SITE(76160), t118108, uint32_t(4)); }); });
(void)({ const Value t118109 = P15_57262; ({ const Value t118110[] = {({ const Value t118111[] = {TX(7652)}; call(G.s_576, undefined, t118111, uint32_t(1)); }), Value(0.6), TX(116), Value(0.8)}; invoke(t118109, NM(117), SITE(76161), t118110, uint32_t(4)); }); });
(void)({ const Value t118112 = P15_57262; ({ const Value t118113[] = {({ const Value t118114[] = {TX(7653)}; call(G.m_577, undefined, t118114, uint32_t(1)); })}; invoke(t118112, NM(116), SITE(76162), t118113, uint32_t(1)); }); });
(void)({ const Value t118115 = P15_57262; ({ const Value t118116[] = {({ const Value t118117[] = {TX(7653)}; call(G.m_577, undefined, t118117, uint32_t(1)); }), Value(40.0), Value(67.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t118115, NM(127), SITE(76163), t118116, uint32_t(4)); }); });
(void)({ const Value t118118 = P15_57262; ({ const Value t118119[] = {({ const Value t118120[] = {TX(7654)}; call(G.s_576, undefined, t118120, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t118118, NM(128), SITE(76164), t118119, uint32_t(4)); }); });
(void)({ const Value t118121 = P15_57262; ({ const Value t118122[] = {({ const Value t118123[] = {TX(7655)}; call(G.s_576, undefined, t118123, uint32_t(1)); }), Value(0.45), TX(113), Value(0.4)}; invoke(t118121, NM(128), SITE(76165), t118122, uint32_t(4)); }); });
(void)({ const Value t118124 = P15_57262; ({ const Value t118125[] = {({ const Value t118126[] = {TX(7656)}; call(G.s_576, undefined, t118126, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t118124, NM(129), SITE(76166), t118125, uint32_t(2)); }); });
{ double y_57274 = 45.0;
for (; (y_57274 < 65.0); (void)(y_57274 = (y_57274 + 2.1))) {
(void)({ const Value t118128 = P15_57262; ({ const Value t118129[] = {glue({TX(89), ({ const Value t118130[] = {Value((47.4 - ((y_57274 - 43.0) * 0.25)))}; call(G.n2_574, undefined, t118130, uint32_t(1)); }), TX(1), ({ const Value t118131[] = {Value(y_57274)}; call(G.n2_574, undefined, t118131, uint32_t(1)); }), TX(7341), ({ const Value t118132[] = {Value((80.0 + ((y_57274 - 45.0) * 0.36)))}; call(G.n2_574, undefined, t118132, uint32_t(1)); })}), Value(0.28), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.55)}; invoke(t118128, NM(128), SITE(76167), t118129, uint32_t(4)); }); });
} }
{ double x_57275 = 46.0;
for (; (x_57275 < 85.0); (void)(x_57275 = (x_57275 + 2.6))) {
(void)({ const Value t118134 = P15_57262; ({ const Value t118135[] = {glue({TX(89), ({ const Value t118136[] = {Value(x_57275)}; call(G.n2_574, undefined, t118136, uint32_t(1)); }), TX(7657), ({ const Value t118137[] = {Value((x_57275 + 1.6))}; call(G.n2_574, undefined, t118137, uint32_t(1)); }), TX(7658)}), Value(0.22), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.4)}; invoke(t118134, NM(128), SITE(76168), t118135, uint32_t(4)); }); });
} }
for (Walk t118138(listed({listed({Value(62.2), Value(41.6), Value(88.4)}), listed({Value(57.4), Value(43.0), Value(87.8)}), listed({Value(52.6), Value(44.3), Value(86.4)}), listed({Value(47.8), Value(45.6), Value(83.4)})})); t118138.next();) { const Value t118139 = listOf(t118138.now()); Value y_57276 = element(t118139, 0.0); Value a2_57277 = element(t118139, 1.0); Value b_57278 = element(t118139, 2.0);
{
(void)({ const Value t118140 = P15_57262; ({ const Value t118141[] = {({ const Value t118142[] = {glue({a2_57277, TX(1), y_57276, TX(7305), b_57278, TX(1), add(y_57276, Value(0.5)), TX(7305), Value((num(b_57278) - 0.6)), TX(1), Value((num(y_57276) - 1.7)), TX(7305), Value((num(a2_57277) - 0.3)), TX(1), Value((num(y_57276) - 1.9)), TX(7306)})}; call(G.s_576, undefined, t118142, uint32_t(1)); }), Value((num(y_57276) - 2.0)), add(y_57276, Value(0.5)), listed({listed({Value(0.0), TX(70)}), listed({Value(0.5), listed({Value(48.0), Value(53.0), Value(57.0)})}), listed({Value(0.8), listed({Value(170.0), Value(178.0), Value(183.0)})}), listed({Value(1.0), TX(116)})})}; invoke(t118140, NM(135), SITE(76169), t118141, uint32_t(4)); }); });
}
}
(void)({ const Value t118143 = P15_57262; ({ const Value t118144[] = {Value(0.0), Value(54.4), Value(52.0), Value(11.0)}; invoke(t118143, NM(136), SITE(76170), t118144, uint32_t(4)); }); });
(void)({ const Value t118145 = P15_57262; ({ const Value t118146[] = {({ const Value t118147[] = {TX(7659)}; call(G.m_577, undefined, t118147, uint32_t(1)); }), Value(16.0), Value(42.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(281), Value(0.12)}), listed({Value(0.85), TX(113), Value(0.14)}), listed({Value(1.0), TX(113), Value(0.38)})})}; invoke(t118145, NM(127), SITE(76171), t118146, uint32_t(4)); }); });
(void)({ const Value t118148 = P15_57262; ({ const Value t118149[] = {({ const Value t118150[] = {TX(7660)}; call(G.s_576, undefined, t118150, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t118148, NM(128), SITE(76172), t118149, uint32_t(4)); }); });
(void)({ const Value t118151 = P15_57262; ({ const Value t118152[] = {({ const Value t118153[] = {TX(7661)}; call(G.s_576, undefined, t118153, uint32_t(1)); }), listed({Value(120.0), Value(20.0), Value(22.0)})}; invoke(t118151, NM(129), SITE(76173), t118152, uint32_t(2)); }); });
for (Walk t118154(listed({Value((-1.0)), Value(1.0)})); t118154.next();) { Value k_57279 = t118154.now();
{
(void)({ const Value t118155 = P15_57262; ({ const Value t118156[] = {({ const Value t118157[] = {Value((num(k_57279) * 62.0)), Value(32.6), Value(10.6), Value(6.6)}; call(G.ring_579, undefined, t118157, uint32_t(4)); }), TX(281), Value(0.8)}; invoke(t118155, NM(116), SITE(76174), t118156, uint32_t(3)); }); });
(void)({ const Value t118158 = P15_57262; ({ const Value t118159[] = {({ const Value t118160[] = {Value((num(k_57279) * 62.0)), Value(32.6), Value(9.9), Value(6.0)}; call(G.ring_579, undefined, t118160, uint32_t(4)); }), TX(70)}; invoke(t118158, NM(116), SITE(76175), t118159, uint32_t(2)); }); });
(void)({ const Value t118161 = P15_57262; ({ const Value t118162[] = {({ const Value t118163[] = {Value((num(k_57279) * 62.0)), Value(32.6), Value(9.3), Value(5.4)}; call(G.ring_579, undefined, t118163, uint32_t(4)); }), Value(1.3), TX(116), Value(1.0)}; invoke(t118161, NM(117), SITE(76176), t118162, uint32_t(4)); }); });
(void)({ const Value t118164 = P15_57262; ({ const Value t118165[] = {({ const Value t118166[] = {Value((num(k_57279) * 62.0)), Value(32.8), Value(9.6), Value(5.7)}; call(G.ring_579, undefined, t118166, uint32_t(4)); }), Value(0.35), TX(92), Value(0.7)}; invoke(t118164, NM(117), SITE(76177), t118165, uint32_t(4)); }); });
(void)({ const Value t118167 = P15_57262; ({ const Value t118168[] = {({ const Value t118169[] = {Value((num(k_57279) * 62.0)), Value(32.6), Value(8.3), Value(4.5)}; call(G.ring_579, undefined, t118169, uint32_t(4)); }), Value(28.0), Value(37.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(58.0)})}), listed({Value(0.5), listed({Value(14.0), Value(15.0), Value(16.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t118167, NM(127), SITE(76178), t118168, uint32_t(4)); }); });
}
}
Value U2_57268 = ({ const Value t118170[] = {TX(7662)}; call(G.m_577, undefined, t118170, uint32_t(1)); });
(void)({ const Value t118171 = P15_57262; ({ const Value t118172[] = {U2_57268, listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t118171, NM(116), SITE(76179), t118172, uint32_t(2)); }); });
(void)({ const Value t118173 = P15_57262; ({ const Value t118174[] = {U2_57268, Value(13.0), Value(29.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t118173, NM(127), SITE(76180), t118174, uint32_t(4)); }); });
(void)({ const Value t118175 = P15_57262; ({ const Value t118176[] = {({ const Value t118177[] = {TX(7663)}; call(G.s_576, undefined, t118177, uint32_t(1)); }), Value(0.7), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t118175, NM(117), SITE(76181), t118176, uint32_t(4)); }); });
(void)({ const Value t118178 = P15_57262; ({ const Value t118179[] = {({ const Value t118180[] = {TX(7664)}; call(G.s_576, undefined, t118180, uint32_t(1)); }), Value(0.45), TX(70), Value(0.9)}; invoke(t118178, NM(117), SITE(76182), t118179, uint32_t(4)); }); });
for (Walk t118181(listed({Value(15.0), Value(34.0)})); t118181.next();) { Value x_57280 = t118181.now();
{
(void)({ const Value t118182 = P15_57262; ({ const Value t118183[] = {({ const Value t118184[] = {glue({Value((num(x_57280) - 0.9)), TX(7665), add(x_57280, Value(0.9)), TX(7665), add(x_57280, Value(1.1)), TX(7666), Value((num(x_57280) - 1.1)), TX(7667)})}; call(G.s_576, undefined, t118184, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t118182, NM(129), SITE(76183), t118183, uint32_t(2)); }); });
(void)({ const Value t118185 = P15_57262; ({ const Value t118186[] = {glue({TX(89), add(x_57280, Value(1.0)), TX(7668)}), Value(0.4), TX(70), Value(0.9)}; invoke(t118185, NM(128), SITE(76184), t118186, uint32_t(4)); }); });
}
}
for (Walk t118187(listed({listed({Value(33.0), Value(36.0)}), listed({Value(82.0), Value(36.0)})})); t118187.next();) { const Value t118188 = listOf(t118187.now()); Value x_57281 = element(t118188, 0.0); Value y_57282 = element(t118188, 1.0);
(void)({ const Value t118189 = P15_57262; ({ const Value t118190[] = {({ const Value t118191[] = {x_57281, y_57282, Value(0.9)}; call(G.ring_579, undefined, t118191, uint32_t(3)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t118189, NM(128), SITE(76185), t118190, uint32_t(4)); }); });
}
return undefined;
}
// function 19781
Value w8576(const Call& c) { (void)c;     Value q2_57810 = c[0]; 
return get(q2_57810, NM(66), SITE(77336));
}
// function 24030
Value w8678(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_58082 = c.fn->held_()[0];   
Value v_58083 = ({ const Value t121810 = ({ const Value t121808 = h4_58082; ({ const Value t121809[] = {regex(TX(310), "gi")}; invoke(t121808, NM(309), SITE(77670), t121809, uint32_t(1)); }); }); ({ const Value t121811[] = {Value(function(w8679, "", 1, {}, 2))}; invoke(t121810, NM(16), SITE(77671), t121811, uint32_t(1)); }); }); double t_58084 = num(({ const Value t121814 = ({ const Value t121812 = global(NM(14), SITE(77672)); ({ Arr* t121813 = array(1); spread(t121813, v_58083); const Value t121813r = invoke(t121812, NM(130), SITE(77673), t121813->a, uint32_t(t121813->n)); keep(t121813); t121813r; }); }); truthy(t121814) ? t121814 : Value(1.0); })); double sat_58085 = (1.0 - (num(({ const Value t121815 = global(NM(14), SITE(77674)); ({ Arr* t121816 = array(1); spread(t121816, v_58083); const Value t121816r = invoke(t121815, NM(134), SITE(77675), t121816->a, uint32_t(t121816->n)); keep(t121816); t121816r; }); })) / t_58084));
return ({ const Value t121817[] = {add(TX(1788), ({ const Value t121820 = ({ const Value t121818 = v_58083; ({ const Value t121819[] = {Value(function(w8680, "", 1, {Value(t_58084)}, 2))}; invoke(t121818, NM(16), SITE(77676), t121819, uint32_t(1)); }); }); ({ const Value t121821[] = {TX(2)}; invoke(t121820, NM(17), SITE(77677), t121821, uint32_t(1)); }); })), TX(309), Value((1.0 - (0.52 * sat_58085)))}; call(G.mix4_712, undefined, t121817, uint32_t(3)); });
}
// function 24043
Value w8686(const Call& c) { Globals& G = *now_; (void)c;   const double n3_58099 = num(c.fn->held_()[0]);  Value q2_58101 = c[0]; 
return ({ Value t121867 = G.SUITS_723; element(t121867, Jmod(num(add(Value(n3_58099), q2_58101)), 5.0)); });
}
// ov4 25436
Value w8708(const Call& c) { (void)c;     Value x_58165 = c[0]; Value y_58166 = c[1]; Value a2_58167 = c[2]; Value t121959 = c[3]; if (t121959.undef()) t121959 = a2_58167; Value b_58168 = t121959; 
return glue({TX(89), Value((num(x_58165) - num(a2_58167))), TX(1), y_58166, TX(6931), a2_58167, TX(1), b_58168, TX(2757), Value((2.0 * num(a2_58167))), TX(6932), a2_58167, TX(1), b_58168, TX(2757), Value(((-2.0) * num(a2_58167))), TX(6905)});
}
// bonnet 28139
Value w8837(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58751 = c[0]; 
Value s2_58752 = ({ const Value t126430[] = {TX(8968)}; call(G.half_737, undefined, t126430, uint32_t(1)); });
(void)({ const Value t126431 = P15_58751; ({ const Value t126432[] = {s2_58752, listed({Value(176.0), Value(192.0), Value(200.0)}), Value(0.09)}; invoke(t126431, NM(116), SITE(79242), t126432, uint32_t(3)); }); });
(void)({ const Value t126433 = P15_58751; ({ const Value t126434[] = {({ const Value t126435[] = {TX(8969)}; call(G.arch_738, undefined, t126435, uint32_t(1)); }), Value(0.55), listed({Value(212.0), Value(220.0), Value(224.0)}), Value(0.7)}; invoke(t126433, NM(117), SITE(79243), t126434, uint32_t(4)); }); });
(void)({ const Value t126436 = P15_58751; ({ const Value t126437[] = {({ const Value t126438[] = {TX(8970)}; call(G.run2_740, undefined, t126438, uint32_t(1)); }), Value(0.5), TX(92), Value(0.35)}; invoke(t126436, NM(117), SITE(79244), t126437, uint32_t(4)); }); });
(void)({ const Value t126439 = P15_58751; ({ const Value t126440[] = {({ const Value t126441[] = {TX(8971)}; call(G.run2_740, undefined, t126441, uint32_t(1)); }), Value(0.35), TX(92), Value(0.22)}; invoke(t126439, NM(117), SITE(79245), t126440, uint32_t(4)); }); });
return undefined;
}
// X 30901
double f8971(double x_59484, Value s2_59481) { 
return (33.0 + (num(s2_59481) * x_59484));
}
// draw 31312
Value w8985(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59582 = c[0]; 
Value s2_59583 = TX(10050);
(void)({ const Value t131830 = P15_59582; ({ const Value t131831[] = {s2_59583, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t131830, NM(129), SITE(81358), t131831, uint32_t(2)); }); });
(void)({ const Value t131832 = P15_59582; ({ const Value t131833[] = {s2_59583, Value((-5.0)), Value(3.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.4)})})}; invoke(t131832, NM(135), SITE(81359), t131833, uint32_t(4)); }); });
(void)({ const Value t131834 = P15_59582; ({ const Value t131835[] = {s2_59583, Value(0.35), TX(70), Value(0.8)}; invoke(t131834, NM(128), SITE(81360), t131835, uint32_t(4)); }); });
(void)({ const Value t131836 = P15_59582; ({ const Value t131837[] = {({ const Value t131838[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_837, undefined, t131838, uint32_t(5)); }), TX(70)}; invoke(t131836, NM(129), SITE(81361), t131837, uint32_t(2)); }); });
(void)({ const Value t131839 = P15_59582; ({ const Value t131840[] = {({ const Value t131841[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_837, undefined, t131841, uint32_t(5)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.8)}; invoke(t131839, NM(128), SITE(81362), t131840, uint32_t(4)); }); });
(void)({ const Value t131842 = P15_59582; ({ const Value t131843[] = {TX(10051), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t131842, NM(116), SITE(81363), t131843, uint32_t(2)); }); });
(void)({ const Value t131844 = P15_59582; ({ const Value t131845[] = {TX(10052), TX(70)}; invoke(t131844, NM(116), SITE(81364), t131845, uint32_t(2)); }); });
Value r4_59584 = TX(10053);
(void)({ const Value t131846 = P15_59582; ({ const Value t131847[] = {r4_59584, Value(3.5), TX(70), Value(1.0)}; invoke(t131846, NM(117), SITE(81365), t131847, uint32_t(4)); }); });
(void)({ const Value t131848 = P15_59582; ({ const Value t131849[] = {r4_59584, Value(2.9), listed({Value(38.0), Value(40.0), Value(43.0)}), Value(1.0)}; invoke(t131848, NM(117), SITE(81366), t131849, uint32_t(4)); }); });
(void)({ const Value t131850 = P15_59582; ({ const Value t131851[] = {TX(10054), Value(0.7), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t131850, NM(117), SITE(81367), t131851, uint32_t(4)); }); });
(void)({ const Value t131852 = P15_59582; ({ const Value t131853[] = {({ const Value t131854[] = {Value(0.0), Value((-0.6)), Value(7.4)}; call(G.el_838, undefined, t131854, uint32_t(3)); }), TX(70)}; invoke(t131852, NM(116), SITE(81368), t131853, uint32_t(2)); }); });
(void)({ const Value t131855 = P15_59582; ({ const Value t131856[] = {({ const Value t131857[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_838, undefined, t131857, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t131855, NM(116), SITE(81369), t131856, uint32_t(2)); }); });
(void)({ const Value t131858 = P15_59582; ({ const Value t131859[] = {({ const Value t131860[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_838, undefined, t131860, uint32_t(3)); }), Value((-8.0)), Value(6.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.35)})})}; invoke(t131858, NM(127), SITE(81370), t131859, uint32_t(4)); }); });
(void)({ const Value t131861 = P15_59582; ({ const Value t131862[] = {({ const Value t131863[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_838, undefined, t131863, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t131861, NM(116), SITE(81371), t131862, uint32_t(2)); }); });
(void)({ const Value t131864 = P15_59582; ({ const Value t131865[] = {({ const Value t131866[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_838, undefined, t131866, uint32_t(3)); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t131864, NM(117), SITE(81372), t131865, uint32_t(4)); }); });
return undefined;
}
// pump 31514
Value w8993(const Call& c) { (void)c;     Value t_59625 = c[0]; 
return Value(!!truthy(get(t_59625, NM(2696), SITE(81494))));
}
// p 31800
Value f9014(Value r4_59746, double t_59747, double c2_59742, double s2_59743) { 
return glue({({ const Value t132592 = Value(((num(r4_59746) * c2_59742) - (t_59747 * s2_59743))); ({ const Value t132593[] = {Value(2.0)}; invoke(t132592, NM(437), SITE(81657), t132593, uint32_t(1)); }); }), TX(1), ({ const Value t132594 = Value(((num(r4_59746) * s2_59743) + (t_59747 * c2_59742))); ({ const Value t132595[] = {Value(2.0)}; invoke(t132594, NM(437), SITE(81658), t132595, uint32_t(1)); }); })});
}
// front 32098
Value w9023(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59825 = c[0]; 
Value D11_59826 = ({ const Value t133100[] = {G.F38_883}; call(G.sym_803, undefined, t133100, uint32_t(1)); });
(void)({ const Value t133101 = P15_59825; ({ const Value t133102[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t133101, NM(150), SITE(81858), t133102, uint32_t(3)); }); });
(void)({ const Value t133103[] = {P15_59825, Value(100.0), Value(13.0), Value(26.0)}; call(G.under2_809, undefined, t133103, uint32_t(4)); });
(void)({ const Value t133104 = P15_59825; ({ const Value t133105[] = {({ const Value t133106[] = {Value(0.0), Value(18.0), Value(44.0), Value(9.0), Value(3.0)}; call(G.box5_806, undefined, t133106, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t133104, NM(116), SITE(81859), t133105, uint32_t(2)); }); });
(void)({ const Value t133107 = P15_59825; ({ const Value t133108[] = {D11_59826}; invoke(t133107, NM(116), SITE(81860), t133108, uint32_t(1)); }); });
(void)({ const Value t133109[] = {P15_59825, D11_59826, Value(82.8), Value(24.0), Value(122.2)}; call(G.round6_807, undefined, t133109, uint32_t(5)); });
Value W9_59827 = TX(10312);
(void)({ const Value t133110[] = {P15_59825, W9_59827, TX(10313), Value(86.0), Value(117.0)}; call(G.pane3_810, undefined, t133110, uint32_t(5)); });
(void)({ const Value t133111 = P15_59825; ({ const Value t133112[] = {W9_59827, Value(0.9), TX(116), Value(0.95)}; invoke(t133111, NM(117), SITE(81861), t133112, uint32_t(4)); }); });
(void)({ const Value t133113 = P15_59825; ({ const Value t133114[] = {W9_59827, Value(0.25), TX(123), Value(0.45)}; invoke(t133113, NM(117), SITE(81862), t133114, uint32_t(4)); }); });
for (Walk t133115(listed({Value((-30.0)), Value(2.0), Value(34.0)})); t133115.next();) { Value x_59834 = t133115.now();
{
(void)({ const Value t133116 = P15_59825; ({ const Value t133117[] = {glue({TX(89), x_59834, TX(10314), Value((num(x_59834) - 21.0)), TX(10315)}), Value(0.7), TX(152), Value(1.0)}; invoke(t133116, NM(117), SITE(81863), t133117, uint32_t(4)); }); });
(void)({ const Value t133118 = P15_59825; ({ const Value t133119[] = {glue({TX(89), Value((num(x_59834) - 24.0)), TX(10316), Value((num(x_59834) - 2.0)), TX(10317)}), Value(0.5), TX(70), Value(0.8)}; invoke(t133118, NM(117), SITE(81864), t133119, uint32_t(4)); }); });
}
}
Value N8_59828 = TX(10318);
(void)({ const Value t133120 = P15_59825; ({ const Value t133121[] = {N8_59828}; invoke(t133120, NM(116), SITE(81865), t133121, uint32_t(1)); }); });
(void)({ const Value t133122 = P15_59825; ({ const Value t133123[] = {N8_59828, Value(50.0), Value(89.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133122, NM(127), SITE(81866), t133123, uint32_t(4)); }); });
(void)({ const Value t133124 = P15_59825; ({ const Value t133125[] = {TX(10319), Value(0.45), TX(123), Value(0.55)}; invoke(t133124, NM(117), SITE(81867), t133125, uint32_t(4)); }); });
(void)({ const Value t133126 = P15_59825; ({ const Value t133127[] = {TX(10320), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(281), Value(0.04)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t133126, NM(135), SITE(81868), t133127, uint32_t(4)); }); });
(void)({ const Value t133128 = P15_59825; ({ const Value t133129[] = {TX(10321), Value(66.0), Value(87.0), listed({listed({Value(0.0), TX(281), Value(0.04)}), listed({Value(1.0), TX(281), Value(0.26)})})}; invoke(t133128, NM(135), SITE(81869), t133129, uint32_t(4)); }); });
(void)({ const Value t133130 = P15_59825; ({ const Value t133131[] = {TX(10322), Value(72.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133130, NM(127), SITE(81870), t133131, uint32_t(4)); }); });
(void)({ const Value t133132 = P15_59825; ({ const Value t133133[] = {TX(10323), Value(76.0), Value(87.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133132, NM(135), SITE(81871), t133133, uint32_t(4)); }); });
{ double i_59835 = 0.0;
for (; (i_59835 < 5.0); (i_59835 = (i_59835 + 1.0))) {
(void)({ const Value t133135 = P15_59825; ({ const Value t133136[] = {glue({TX(10324), Value((80.0 + (i_59835 * 1.0))), TX(10325), Value((79.0 + (i_59835 * 0.95)))}), Value(0.4), TX(281), Value(0.75)}; invoke(t133135, NM(128), SITE(81872), t133136, uint32_t(4)); }); });
} }
(void)({ const Value t133137 = P15_59825; ({ const Value t133138[] = {TX(10326), Value(0.3), TX(281), Value(0.3)}; invoke(t133137, NM(128), SITE(81873), t133138, uint32_t(4)); }); });
Value M7_59829 = TX(10327);
(void)({ const Value t133139 = P15_59825; ({ const Value t133140[] = {TX(10328), Value(28.0), Value(56.0), listed({listed({Value(0.0), TX(113), Value(0.4)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.34)})})}; invoke(t133139, NM(127), SITE(81874), t133140, uint32_t(4)); }); });
(void)({ const Value t133141 = P15_59825; ({ const Value t133142[] = {M7_59829, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t133141, NM(116), SITE(81875), t133142, uint32_t(2)); }); });
(void)({ const Value t133143 = P15_59825; ({ const Value t133144[] = {M7_59829, Value(31.0), Value(53.0), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.8)}), listed({Value(0.4), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(1.0)})})}; invoke(t133143, NM(127), SITE(81876), t133144, uint32_t(4)); }); });
(void)({ const Value t133145 = P15_59825; ({ const Value t133146[] = {M7_59829, Value(0.5), TX(123), Value(0.85)}; invoke(t133145, NM(117), SITE(81877), t133146, uint32_t(4)); }); });
(void)({ const Value t133147 = P15_59825; ({ const Value t133148[] = {TX(10329), TX(116)}; invoke(t133147, NM(116), SITE(81878), t133148, uint32_t(2)); }); });
(void)({ const Value t133149 = P15_59825; ({ const Value t133150[] = {TX(10330), Value(0.3), TX(123), Value(0.7)}; invoke(t133149, NM(117), SITE(81879), t133150, uint32_t(4)); }); });
(void)({ const Value t133151 = P15_59825; ({ const Value t133152[] = {({ const Value t133153[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_805, undefined, t133153, uint32_t(3)); }), TX(116)}; invoke(t133151, NM(116), SITE(81880), t133152, uint32_t(2)); }); });
(void)({ const Value t133154 = P15_59825; ({ const Value t133155[] = {({ const Value t133156[] = {Value(0.0), Value(42.2), Value(2.3)}; call(G.ell_805, undefined, t133156, uint32_t(3)); }), listed({Value(128.0), Value(24.0), Value(26.0)})}; invoke(t133154, NM(116), SITE(81881), t133155, uint32_t(2)); }); });
(void)({ const Value t133157 = P15_59825; ({ const Value t133158[] = {({ const Value t133159[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_805, undefined, t133159, uint32_t(3)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t133157, NM(117), SITE(81882), t133158, uint32_t(4)); }); });
Value G22_59830 = TX(10331);
(void)({ const Value t133160 = P15_59825; ({ const Value t133161[] = {G22_59830, TX(116)}; invoke(t133160, NM(129), SITE(81883), t133161, uint32_t(2)); }); });
(void)({ const Value t133162 = P15_59825; ({ const Value t133163[] = {G22_59830, Value(0.4), TX(123), Value(0.8)}; invoke(t133162, NM(128), SITE(81884), t133163, uint32_t(4)); }); });
Value H7_59831 = TX(10332);
(void)({ const Value t133164 = P15_59825; ({ const Value t133165[] = {H7_59831, TX(120)}; invoke(t133164, NM(129), SITE(81885), t133165, uint32_t(2)); }); });
(void)({ const Value t133166 = P15_59825; ({ const Value t133167[] = {H7_59831, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(281), Value(0.15)}), listed({Value(0.5), TX(281), Value(0.5)}), listed({Value(1.0), TX(1971), Value(0.8)})})}; invoke(t133166, NM(135), SITE(81886), t133167, uint32_t(4)); }); });
(void)({ const Value t133168 = P15_59825; ({ const Value t133169[] = {({ const Value t133170[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_805, undefined, t133170, uint32_t(3)); }), TX(116)}; invoke(t133168, NM(129), SITE(81887), t133169, uint32_t(2)); }); });
(void)({ const Value t133171 = P15_59825; ({ const Value t133172[] = {({ const Value t133173[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_805, undefined, t133173, uint32_t(3)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t133171, NM(128), SITE(81888), t133172, uint32_t(4)); }); });
(void)({ const Value t133174 = P15_59825; ({ const Value t133175[] = {TX(117), ({ const Value t133176[] = {Value(57.6), Value(64.6), Value(7.0)}; call(G.ell_805, undefined, t133176, uint32_t(3)); })}; invoke(t133174, NM(133), SITE(81889), t133175, uint32_t(2)); }); });
{ double x_59836 = 52.0;
for (; (x_59836 < 64.0); (void)(x_59836 = (x_59836 + 1.7))) {
(void)({ const Value t133178 = P15_59825; ({ const Value t133179[] = {glue({TX(89), Value(x_59836), TX(10333), Value(x_59836), TX(10334)}), Value(0.18), TX(129), Value(0.55)}; invoke(t133178, NM(128), SITE(81890), t133179, uint32_t(4)); }); });
} }
(void)({ const Value t133180 = P15_59825; ({ const Value t133181[] = {H7_59831, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.55), TX(92), Value(0.06)}), listed({Value(0.6), TX(92), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t133180, NM(135), SITE(81891), t133181, uint32_t(4)); }); });
(void)({ const Value t133182 = P15_59825; ({ const Value t133183[] = {TX(10335), Value(0.5), TX(92), Value(0.7)}; invoke(t133182, NM(128), SITE(81892), t133183, uint32_t(4)); }); });
Value U2_59832 = TX(10336);
(void)({ const Value t133184 = P15_59825; ({ const Value t133185[] = {U2_59832, TX(116)}; invoke(t133184, NM(129), SITE(81893), t133185, uint32_t(2)); }); });
(void)({ const Value t133186 = P15_59825; ({ const Value t133187[] = {U2_59832, Value(38.0), Value(46.0), listed({listed({Value(0.0), TX(123), Value(0.7)}), listed({Value(0.3), TX(129), Value(0.5)}), listed({Value(0.6), TX(92), Value(0.8)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t133186, NM(135), SITE(81894), t133187, uint32_t(4)); }); });
(void)({ const Value t133188 = P15_59825; ({ const Value t133189[] = {U2_59832, Value(0.4), TX(123), Value(0.7)}; invoke(t133188, NM(128), SITE(81895), t133189, uint32_t(4)); }); });
Value I2_59833 = TX(10337);
(void)({ const Value t133190 = P15_59825; ({ const Value t133191[] = {I2_59833, TX(116)}; invoke(t133190, NM(129), SITE(81896), t133191, uint32_t(2)); }); });
(void)({ const Value t133192 = P15_59825; ({ const Value t133193[] = {I2_59833, Value(0.35), TX(123), Value(0.7)}; invoke(t133192, NM(128), SITE(81897), t133193, uint32_t(4)); }); });
(void)({ const Value t133194 = P15_59825; ({ const Value t133195[] = {TX(143), TX(10338), listed({Value(232.0), Value(134.0), Value(40.0)})}; invoke(t133194, NM(133), SITE(81898), t133195, uint32_t(3)); }); });
(void)({ const Value t133196 = P15_59825; ({ const Value t133197[] = {TX(7020), TX(10339)}; invoke(t133196, NM(133), SITE(81899), t133197, uint32_t(2)); }); });
(void)({ const Value t133198[] = {P15_59825, Value(39.4), Value(31.6), Value(51.0)}; call(G.horn_884, undefined, t133198, uint32_t(4)); });
(void)({ const Value t133199 = P15_59825; ({ const Value t133200[] = {TX(10340), Value(21.0), Value(42.0), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.05)})})}; invoke(t133199, NM(135), SITE(81900), t133200, uint32_t(4)); }); });
(void)({ const Value t133201 = P15_59825; ({ const Value t133202[] = {({ const Value t133203[] = {Value(0.0), Value(26.4), Value(45.0), Value(10.4), Value(0.6)}; call(G.box5_806, undefined, t133203, uint32_t(5)); }), TX(70)}; invoke(t133201, NM(116), SITE(81901), t133202, uint32_t(2)); }); });
(void)({ const Value t133204 = P15_59825; ({ const Value t133205[] = {Value(0.0), Value(26.4), Value(44.0), Value(9.6)}; invoke(t133204, NM(136), SITE(81902), t133205, uint32_t(4)); }); });
return undefined;
}
// COLOUR 35604
Value w9208(const Call& c) { Globals& G = *now_; (void)c;     Value i_61001 = c[0]; Value v_61002 = c[1]; 
Value p_61003 = ({ const Value t139534 = ({ const Value t139533[] = {i_61001, v_61002}; call(G.paintOf_378, undefined, t139533, uint32_t(2)); }); truthy(t139534) ? t139534 : Value(object()); }); Value t_61004 = ({ const Value t139535[] = {p_61003, Value(!!truthy(({ Value t139537; t139537 = ({ const Value t139538 = element(G.ENDS_940, i_61001); if (t139538.none()) goto L139536; get(t139538, NM(212), SITE(84025)); }); L139536: t139537; })))}; call(G.second2_942, undefined, t139535, uint32_t(2)); });
return listed({({ const Value t139539[] = {(truthy(({ const Value t139540 = regex(TX(11337), ""); ({ const Value t139541[] = {({ const Value t139542 = get(p_61003, NM(186), SITE(84027)); truthy(t139542) ? t139542 : TX(2); })}; invoke(t139540, NM(72), SITE(84028), t139541, uint32_t(1)); }); })) ? get(p_61003, NM(186), SITE(84026)) : TX(11336))}; call(G.hex2_941, undefined, t139539, uint32_t(1)); }), (truthy(t_61004) ? ({ const Value t139543[] = {t_61004}; call(G.hex2_941, undefined, t139543, uint32_t(1)); }) : null)});
}
// pillar 35750
Value w9244(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_61165 = get(self, NM(806), SITE(84152)); Value P15_61166 = get(self, NM(876), SITE(84153)); const Value t139808 = listOf(get(q2_61165, NM(191), SITE(84154))); Value uf_61167 = element(t139808, 0.0); Value vf_61168 = element(t139808, 1.0); const Value t139810 = listOf(({ const Value t139809 = get(q2_61165, NM(62), SITE(84155)); truthy(t139809) ? t139809 : listed({Value(9.0), Value(12.0)}); })); Value wf_61169 = element(t139810, 0.0); Value col_61170 = ({ const Value t139811 = get(q2_61165, NM(2888), SITE(84156)); truthy(t139811) ? t139811 : TX(70); }); double H7_61171 = (num(element(get(q2_61165, NM(13), SITE(84157)), 1.0)) - num(vf_61168)); Value fr_61172 = get(q2_61165, NM(386), SITE(84158)); Value base11_61173 = Value(function(w9245, "base11", 1, {uf_61167, self}, 2)); double grow3_61174 = (equal(get(q2_61165, NM(1063), SITE(84159)), Value(0.0)) ? 0.0 : 1.7);
Value side8_61175 = Value(function(w9246, "side8", 1, {Value(H7_61171), base11_61173, vf_61168, self}, 2));
Value sh4_61176 = Value(function(w9248, "sh4", 2, {self}, 2)); Value ln_61177 = Value(function(w9251, "ln", 1, {self}, 2));
if (truthy(fr_61172)) {
{
(void)({ const Value t139812 = P15_61166; ({ const Value t139813[] = {({ const Value t139814[] = {({ const Value t139815[] = {Value(1.0), Value((-0.6))}; call(side8_61175, undefined, t139815, uint32_t(2)); }), ({ const Value t139816[] = {Value(1.0), element(fr_61172, 0.0)}; call(side8_61175, undefined, t139816, uint32_t(2)); })}; call(sh4_61176, undefined, t139814, uint32_t(2)); }), element(fr_61172, 1.0)}; invoke(t139812, NM(116), SITE(84160), t139813, uint32_t(2)); }); });
(void)({ const Value t139817 = P15_61166; ({ const Value t139818[] = {({ const Value t139819[] = {({ const Value t139820[] = {Value(1.0), element(fr_61172, 0.0)}; call(side8_61175, undefined, t139820, uint32_t(2)); })}; call(ln_61177, undefined, t139819, uint32_t(1)); }), Value(0.7), TX(70), Value(0.95)}; invoke(t139817, NM(117), SITE(84161), t139818, uint32_t(4)); }); });
}
}
Value body3_61178 = ({ const Value t139821[] = {({ const Value t139822[] = {Value(0.0), Value(0.0), Value(grow3_61174)}; call(side8_61175, undefined, t139822, uint32_t(3)); }), ({ const Value t139823[] = {Value(1.0)}; call(side8_61175, undefined, t139823, uint32_t(1)); })}; call(sh4_61176, undefined, t139821, uint32_t(2)); });
(void)({ const Value t139824 = P15_61166; ({ const Value t139825[] = {body3_61178, col_61170}; invoke(t139824, NM(116), SITE(84162), t139825, uint32_t(2)); }); });
(void)({ const Value t139826 = P15_61166; ({ const Value t139827[] = {({ const Value t139828[] = {({ const Value t139829[] = {Value(0.5)}; call(side8_61175, undefined, t139829, uint32_t(1)); }), ({ const Value t139830[] = {Value(1.0)}; call(side8_61175, undefined, t139830, uint32_t(1)); })}; call(sh4_61176, undefined, t139828, uint32_t(2)); }), listed({Value(200.0), Value(206.0), Value(210.0)}), Value(0.07)}; invoke(t139826, NM(116), SITE(84163), t139827, uint32_t(3)); }); });
Value c2_61179 = get(P15_61166, NM(186), SITE(84164));
(void)({ const Value t139831 = c2_61179; invoke(t139831, NM(35), SITE(84165), nullptr, uint32_t(0)); });
(void)({ const Value t139832 = c2_61179; ({ const Value t139833[] = {({ const Value t139834[] = {body3_61178}; construct(global(NM(274), SITE(84166)), t139834, uint32_t(1)); })}; invoke(t139832, NM(121), SITE(84167), t139833, uint32_t(1)); }); });
if (!equal(get(q2_61165, NM(1063), SITE(84168)), Value(0.0))) {
{
Value n3_61197 = add(vf_61168, Value(3.6)); double m3_61198 = (num(vf_61168) - 3.0);
(void)({ const Value t139835 = P15_61166; ({ const Value t139836[] = {body3_61178, Value(m3_61198), add(n3_61197, Value(4.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t139835, NM(127), SITE(84169), t139836, uint32_t(4)); }); });
(void)({ const Value t139837 = P15_61166; ({ const Value t139838[] = {glue({TX(89), Value(({ double t139839 = (num(uf_61167) - 6.0); (t139839 * num(get(self, NM(103), SITE(84170)))); })), TX(1), n3_61197, TX(69), Value(({ Value t139840 = add(add(uf_61167, wf_61169), Value(6.0)); (num(t139840) * num(get(self, NM(103), SITE(84171)))); })), TX(1), Value((num(n3_61197) - 0.5))}), Value(0.35), TX(70), Value(0.7)}; invoke(t139837, NM(117), SITE(84172), t139838, uint32_t(4)); }); });
}
}
(void)({ const Value t139841 = P15_61166; ({ const Value t139842[] = {({ const Value t139843[] = {({ const Value t139844[] = {Value(1.0)}; call(side8_61175, undefined, t139844, uint32_t(1)); })}; call(ln_61177, undefined, t139843, uint32_t(1)); }), Value((truthy(fr_61172) ? 1.0 : 1.8)), TX(70), Value(0.95)}; invoke(t139841, NM(117), SITE(84173), t139842, uint32_t(4)); }); });
if (!truthy(fr_61172)) {
(void)({ const Value t139845 = P15_61166; ({ const Value t139846[] = {({ const Value t139847[] = {({ const Value t139848[] = {Value(1.0), Value((-1.3))}; call(side8_61175, undefined, t139848, uint32_t(2)); })}; call(ln_61177, undefined, t139847, uint32_t(1)); }), Value(0.3), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.3)}; invoke(t139845, NM(117), SITE(84174), t139846, uint32_t(4)); }); });
}
(void)({ const Value t139849 = c2_61179; invoke(t139849, NM(40), SITE(84175), nullptr, uint32_t(0)); });
(void)({ const Value t139850 = P15_61166; ({ const Value t139851[] = {({ const Value t139852[] = {({ const Value t139853[] = {Value(0.0), Value(0.0), Value(grow3_61174)}; call(side8_61175, undefined, t139853, uint32_t(3)); })}; call(ln_61177, undefined, t139852, uint32_t(1)); }), Value(0.45), TX(70), Value(0.85)}; invoke(t139850, NM(117), SITE(84176), t139851, uint32_t(4)); }); });
(void)({ const Value t139854 = P15_61166; ({ const Value t139855[] = {({ const Value t139856[] = {listed({element(({ const Value t139857[] = {Value(0.0), Value(0.0), Value(grow3_61174)}; call(side8_61175, undefined, t139857, uint32_t(3)); }), 0.0), element(({ const Value t139858[] = {Value(1.0)}; call(side8_61175, undefined, t139858, uint32_t(1)); }), 0.0)})}; call(ln_61177, undefined, t139856, uint32_t(1)); }), Value(0.45), TX(70), Value(0.85)}; invoke(t139854, NM(117), SITE(84177), t139855, uint32_t(4)); }); });
return undefined;
}
// row 38213
Value w9416(const Call& c) { Globals& G = *now_; (void)c;     Value f3_61767 = c[0]; 
bool was_61768 = G.up_1082;
(void)(G.up_1082 = true);
(void)({ const Value t142190 = global(NM(525), SITE(85403)); ({ const Value t142191[] = {Value(true)}; invoke(t142190, NM(145), SITE(85404), t142191, uint32_t(1)); }); });
{ Finally fin_142192([&] {
(void)(G.up_1082 = was_61768);
(void)({ const Value t142193 = global(NM(525), SITE(85405)); ({ const Value t142194[] = {Value(was_61768)}; invoke(t142193, NM(145), SITE(85406), t142194, uint32_t(1)); }); });
});
{
return call(f3_61767, undefined, nullptr, uint32_t(0));
}
}
}
// quadraticCurveTo 38264
Value w9420(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_61773 = c[0]; Value b_61774 = c[1]; Value x_61775 = c[2]; Value y_61776 = c[3]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = true);
(void)(G.ax_1070 = x_61775);
(void)(G.ay_1071 = y_61776);
(void)({ const Value t142201[] = {Value((num(add(a2_61773, x_61775)) / 2.0)), Value((num(add(b_61774, y_61776)) / 2.0))}; call(G.see_1066, undefined, t142201, uint32_t(2)); });
(void)({ const Value t142202[] = {x_61775, y_61776}; call(G.see_1066, undefined, t142202, uint32_t(2)); });
(void)({ const Value t142203 = get(G.P_1053, NM(327), SITE(85411)); ({ const Value t142204[] = {self, a2_61773, b_61774, x_61775, y_61776}; invoke(t142203, NM(516), SITE(85412), t142204, uint32_t(5)); }); });
return undefined;
}
// rect 38296
Value w9424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_61797 = c[0]; Value y_61798 = c[1]; Value w_61799 = c[2]; Value h4_61800 = c[3]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142217[] = {x_61797, y_61798}; call(G.see_1066, undefined, t142217, uint32_t(2)); });
(void)({ const Value t142218[] = {add(x_61797, w_61799), add(y_61798, h4_61800)}; call(G.see_1066, undefined, t142218, uint32_t(2)); });
(void)({ const Value t142219 = get(G.P_1053, NM(120), SITE(85419)); ({ const Value t142220[] = {self, x_61797, y_61798, w_61799, h4_61800}; invoke(t142219, NM(516), SITE(85420), t142220, uint32_t(5)); }); });
return undefined;
}
// function 38558
Value w9455(const Call& c) { (void)c;     Value i_61898 = c[0]; 
return listed({Value((num(get(i_61898, NM(103), SITE(85583))) - 9.0)), add(get(i_61898, NM(101), SITE(85584)), Value(9.0))});
}
// hallig 40725
Value w9603(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62687 = c[0]; Value i_62688 = c[1]; Value T6_62689 = c[2]; 
const Value t143925 = T6_62689; needObject(t143925); Value r4_62690 = get(t143925, NM(61), SITE(86687)); double m3_62691 = Jmax(num(get(T6_62689, NM(302), SITE(86688))), 0.3); Value y_62692 = ({ const Value t143926 = K2_62687; ({ const Value t143927[] = {Value(0.0), get(i_62688, NM(493), SITE(86689))}; invoke(t143926, NM(593), SITE(86690), t143927, uint32_t(2)); }); }); Value P15_62693 = ({ const Value t143928[] = {K2_62687, get(T6_62689, NM(477), SITE(86691)), y_62692, Value(m3_62691), get(T6_62689, NM(49), SITE(86692))}; call(G.pen_1193, undefined, t143928, uint32_t(5)); });
(void)({ const double t143929 = 0.8; set(get(K2_62687, NM(186), SITE(86693)), NM(290), Value(t143929), SITE(86694)); t143929; });
(void)({ const Value t143930 = P15_62693; ({ const Value t143931[] = {listed({listed({Value((-190.0)), Value(0.0)}), listed({Value((-150.0)), Value(2.2)}), listed({Value((-46.0)), Value(2.4)}), listed({Value((-28.0)), Value(7.0)}), listed({Value(26.0), Value(7.0)}), listed({Value(44.0), Value(2.4)}), listed({Value(160.0), Value(2.0)}), listed({Value(210.0), Value(0.0)})}), ({ const Value t143932 = K2_62687; ({ const Value t143933[] = {({ const Value t143934 = K2_62687; ({ const Value t143935[] = {get(i_62688, NM(493), SITE(86695)), ({ const Value t143936 = K2_62687; ({ const Value t143937[] = {({ const Value t143938 = get(K2_62687, NM(207), SITE(86696)); ({ const Value t143939[] = {listed({Value(102.0), Value(118.0), Value(76.0)})}; invoke(t143938, NM(193), SITE(86697), t143939, uint32_t(1)); }); })}; invoke(t143936, NM(584), SITE(86698), t143937, uint32_t(1)); }); })}; invoke(t143934, NM(372), SITE(86699), t143935, uint32_t(2)); }); })}; invoke(t143932, NM(555), SITE(86700), t143933, uint32_t(1)); }); })}; invoke(t143930, NM(562), SITE(86701), t143931, uint32_t(2)); }); });
{ double e_62694 = 0.0;
for (; (e_62694 < 4.0); (e_62694 = (e_62694 + 1.0))) {
{
double a2_62695 = ((-23.0) + (e_62694 * 12.4)); double w_62696 = (8.0 + (3.0 * num(({ const Value t143941[] = {Value(e_62694)}; call(r4_62690, undefined, t143941, uint32_t(1)); }))));
(void)({ const Value t143942 = P15_62693; ({ const Value t143943[] = {Value(a2_62695), Value(6.6), Value(w_62696), Value(4.0), ({ const Value t143944 = T6_62689; ({ const Value t143945[] = {(less(({ const Value t143946[] = {Value((e_62694 + 9.0))}; call(r4_62690, undefined, t143946, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(146.0), Value(78.0), Value(62.0)}) : listed({Value(208.0), Value(202.0), Value(190.0)}))}; invoke(t143944, NM(559), SITE(86702), t143945, uint32_t(1)); }); })}; invoke(t143942, NM(476), SITE(86703), t143943, uint32_t(5)); }); });
(void)({ const Value t143947 = P15_62693; ({ const Value t143948[] = {listed({listed({Value((a2_62695 - 0.8)), Value(10.4)}), listed({Value((a2_62695 + 2.0)), Value(16.0)}), listed({Value(((a2_62695 + w_62696) - 2.0)), Value(16.0)}), listed({Value(((a2_62695 + w_62696) + 0.8)), Value(10.4)})}), ({ const Value t143949 = T6_62689; ({ const Value t143950[] = {listed({Value(116.0), Value(98.0), Value(82.0)})}; invoke(t143949, NM(559), SITE(86704), t143950, uint32_t(1)); }); })}; invoke(t143947, NM(562), SITE(86705), t143948, uint32_t(2)); }); });
}
} }
(void)({ Value t143954 = get(K2_62687, NM(186), SITE(86707)); ({ const Value t143953 = ({ const Value t143951 = T6_62689; ({ const Value t143952[] = {listed({Value(70.0), Value(82.0), Value(57.0)})}; invoke(t143951, NM(559), SITE(86706), t143952, uint32_t(1)); }); }); set(t143954, NM(27), t143953, SITE(86708)); t143953; }); });
(void)({ const Value t143955 = get(K2_62687, NM(186), SITE(86709)); invoke(t143955, NM(119), SITE(86710), nullptr, uint32_t(0)); });
(void)({ const Value t143956 = get(K2_62687, NM(186), SITE(86711)); ({ const Value t143957[] = {({ const Value t143958 = P15_62693; ({ const Value t143959[] = {Value(30.0)}; invoke(t143958, NM(477), SITE(86712), t143959, uint32_t(1)); }); }), ({ const Value t143960 = P15_62693; ({ const Value t143961[] = {Value(9.6)}; invoke(t143960, NM(560), SITE(86713), t143961, uint32_t(1)); }); }), Value((3.6 * m3_62691)), Value(0.0), Value(G.TAU11_1188)}; invoke(t143956, NM(275), SITE(86714), t143957, uint32_t(5)); }); });
(void)({ const Value t143962 = get(K2_62687, NM(186), SITE(86715)); invoke(t143962, NM(204), SITE(86716), nullptr, uint32_t(0)); });
if (less(get(get(K2_62687, NM(207), SITE(86717)), NM(65), SITE(86718)), Value(0.01), 1)) {
{
(void)({ Value t143966 = get(K2_62687, NM(186), SITE(86720)); ({ const Value t143965 = ({ const Value t143963 = T6_62689; ({ const Value t143964[] = {Value(0.9)}; invoke(t143963, NM(66), SITE(86719), t143964, uint32_t(1)); }); }); set(t143966, NM(27), t143965, SITE(86721)); t143965; }); });
for (Walk t143967(listed({Value((-19.0)), Value((-7.0)), Value(6.0)})); t143967.next();) { Value a2_62697 = t143967.now();
(void)({ const Value t143968 = get(K2_62687, NM(186), SITE(86722)); ({ const Value t143969[] = {({ const Value t143970 = P15_62693; ({ const Value t143971[] = {a2_62697}; invoke(t143970, NM(477), SITE(86723), t143971, uint32_t(1)); }); }), ({ const Value t143972 = P15_62693; ({ const Value t143973[] = {Value(9.4)}; invoke(t143972, NM(560), SITE(86724), t143973, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t143968, NM(46), SITE(86725), t143969, uint32_t(4)); }); });
}
}
}
return undefined;
}
// ground2 40792
Value w9615(const Call& c) { (void)c;     Value K2_62752 = c[0]; Value X_62753 = c[1]; 
Value h4_62754 = Value(array());
{ double e_62755 = 0.0;
for (; (e_62755 < 7.0); (e_62755 = (e_62755 + 1.0))) {
(void)({ const Value t144068 = h4_62754; ({ const Value t144069[] = {({ const Value t144070 = get(K2_62752, NM(104), SITE(86792)); ({ const Value t144071[] = {Value(({ double t144072 = (num(X_62753) - 27.0); (t144072 + (e_62755 * 9.0)); })), Value(53.0)}; invoke(t144070, NM(81), SITE(86793), t144071, uint32_t(2)); }); })}; invoke(t144068, NM(2), SITE(86794), t144069, uint32_t(1)); }); });
} }
return Value(function(w9616, "", 1, {X_62753, K2_62752, h4_62754}, 2));
}
// draw 41129
Value w9647(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62948 = c[0]; Value r4_62949 = c[1]; Value s2_62950 = c[2]; 
(void)({ const Value t144440 = P15_62948; ({ const Value t144441[] = {Value(3.0), Value((-2.0)), Value(12.0), Value(27.0), ({ const Value t144442 = G.TUFF_1208; ({ const Value t144443[] = {Value(function(w9648, "", 1, {}, 2))}; invoke(t144442, NM(16), SITE(87055), t144443, uint32_t(1)); }); })}; invoke(t144440, NM(476), SITE(87056), t144441, uint32_t(5)); }); });
(void)({ const Value t144444 = P15_62948; ({ const Value t144445[] = {Value(12.0), Value((-2.0)), Value(32.0), Value(21.0), G.TUFF_1208}; invoke(t144444, NM(476), SITE(87057), t144445, uint32_t(5)); }); });
(void)({ const Value t144446 = P15_62948; ({ const Value t144447[] = {listed({listed({Value(12.0), Value(18.6)}), listed({Value(13.0), Value(26.4)}), listed({Value(43.0), Value(26.4)}), listed({Value(45.0), Value(18.6)})}), ({ const Value t144448 = P15_62948; ({ const Value t144449[] = {G.LEAD_1213}; invoke(t144448, NM(565), SITE(87058), t144449, uint32_t(1)); }); })}; invoke(t144446, NM(562), SITE(87059), t144447, uint32_t(2)); }); });
(void)({ const Value t144450[] = {P15_62948, Value(17.0), Value(13.0), Value(6.0), Value(4.4), Value(1.5), Value(3.4), s2_62950}; call(G.win_1219, undefined, t144450, uint32_t(8)); });
(void)({ const Value t144451[] = {P15_62948, Value(42.0), Value(12.0), Value(14.0), G.TUFF_1208, G.LEAD_1213, add(s2_62950, Value(1.0))}; call(G.apse_1222, undefined, t144451, uint32_t(7)); });
(void)({ const Value t144452 = P15_62948; ({ const Value t144453[] = {Value(16.0), Value((-2.0)), Value(27.0), Value(10.4), G.TUFF_1208}; invoke(t144452, NM(476), SITE(87060), t144453, uint32_t(5)); }); });
(void)({ const Value t144454 = P15_62948; ({ const Value t144455[] = {listed({listed({Value(15.6), Value(8.0)}), listed({Value(16.0), Value(12.4)}), listed({Value(43.0), Value(12.4)}), listed({Value(43.6), Value(8.0)})}), ({ const Value t144456 = P15_62948; ({ const Value t144457[] = {G.LEAD_1213}; invoke(t144456, NM(565), SITE(87061), t144457, uint32_t(1)); }); })}; invoke(t144454, NM(562), SITE(87062), t144455, uint32_t(2)); }); });
(void)({ const Value t144458[] = {P15_62948, Value(18.6), Value(3.0), Value(5.0), Value(5.0), Value(1.5), Value(3.0), add(s2_62950, Value(2.0))}; call(G.win_1219, undefined, t144458, uint32_t(8)); });
for (Walk t144459(listed({Value(0.0), Value(9.0)})); t144459.next();) { Value a2_62952 = t144459.now();
{
(void)({ const Value t144460 = P15_62948; ({ const Value t144461[] = {a2_62952, Value((-2.0)), Value(8.4), Value(41.0), G.TUFF_1208}; invoke(t144460, NM(476), SITE(87063), t144461, uint32_t(5)); }); });
for (Walk t144462(listed({Value(10.0), Value(20.0), Value(30.0)})); t144462.next();) { Value b_62953 = t144462.now();
(void)({ const Value t144463 = P15_62948; ({ const Value t144464[] = {listed({listed({listed({a2_62952, b_62953}), listed({add(a2_62952, Value(8.4)), b_62953})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P15_62948, NM(302), SITE(87064))))))}; invoke(t144463, NM(210), SITE(87065), t144464, uint32_t(3)); }); });
}
(void)({ const Value t144465 = P15_62948; ({ const Value t144466[] = {add(a2_62952, Value(1.6)), Value(13.0), Value(2.0), Value(3.0), Value(3.2), Value(9.0), Value(1.7), Value(4.0), add(s2_62950, a2_62952), made(SHAPE(510), {Value(1.0), Value(0.2)})}; invoke(t144465, NM(569), SITE(87066), t144466, uint32_t(10)); }); });
(void)({ const Value t144467 = P15_62948; ({ const Value t144468[] = {listed({listed({Value((num(a2_62952) - 0.2)), Value(38.8)}), listed({add(a2_62952, Value(2.1)), Value(45.0)}), listed({add(a2_62952, Value(4.2)), Value(53.0)}), listed({add(a2_62952, Value(6.3)), Value(45.0)}), listed({add(a2_62952, Value(8.6)), Value(38.8)})}), ({ const Value t144469 = P15_62948; ({ const Value t144470[] = {G.LEAD_1213}; invoke(t144469, NM(565), SITE(87067), t144470, uint32_t(1)); }); })}; invoke(t144467, NM(562), SITE(87068), t144468, uint32_t(2)); }); });
(void)({ const Value t144471[] = {P15_62948, add(a2_62952, Value(4.2)), Value(53.0)}; call(G.cross2_1220, undefined, t144471, uint32_t(3)); });
}
}
return undefined;
}
// draw 41237
Value w9654(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62982 = c[0]; Value r4_62983 = c[1]; Value s2_62984 = c[2]; 
Value q2_62985 = (less(({ const Value t144598[] = {Value(1.0)}; call(r4_62983, undefined, t144598, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_1212 : listed({Value(226.0), Value(200.0), Value(140.0)})); Value w_62986 = listed({Value(240.0), Value(236.0), Value(224.0)});
(void)({ const Value t144599 = P15_62982; ({ const Value t144600[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(16.0), q2_62985}; invoke(t144599, NM(476), SITE(87116), t144600, uint32_t(5)); }); });
(void)({ const Value t144601 = P15_62982; ({ const Value t144602[] = {listed({listed({Value(15.0), Value(13.7)}), listed({Value(16.0), Value(24.0)}), listed({Value(42.0), Value(24.0)}), listed({Value(47.0), Value(13.7)})}), ({ const Value t144603 = P15_62982; ({ const Value t144604[] = {G.TILE2_1216}; invoke(t144603, NM(565), SITE(87117), t144604, uint32_t(1)); }); })}; invoke(t144601, NM(562), SITE(87118), t144602, uint32_t(2)); }); });
(void)({ const Value t144605[] = {P15_62982, Value(27.0), Value(4.0), Value(4.0), Value(4.4), Value(1.8), Value(6.6), s2_62984, Value(0.3)}; call(G.win_1219, undefined, t144605, uint32_t(9)); });
(void)({ const Value t144606 = P15_62982; ({ const Value t144607[] = {Value(7.0), Value((-2.0)), Value(13.0), Value(20.0), q2_62985}; invoke(t144606, NM(476), SITE(87119), t144607, uint32_t(5)); }); });
(void)({ const Value t144608 = P15_62982; ({ const Value t144609[] = {listed({listed({Value(7.0), Value(17.8)}), listed({Value(7.6), Value(21.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(10.8), Value(25.4)}), listed({Value(13.5), Value(27.4)}), listed({Value(16.2), Value(25.4)}), listed({Value(17.0), Value(22.0)}), listed({Value(19.4), Value(21.0)}), listed({Value(20.0), Value(17.8)})}), q2_62985}; invoke(t144608, NM(562), SITE(87120), t144609, uint32_t(2)); }); });
(void)({ const Value t144610 = P15_62982; ({ const Value t144611[] = {Value(13.5), Value(21.6), Value(1.3), G.DARK4_1225}; invoke(t144610, NM(349), SITE(87121), t144611, uint32_t(4)); }); });
(void)({ const Value t144612 = P15_62982; ({ const Value t144613[] = {Value(11.9), Value(0.0), Value(3.2), Value(5.2), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t144612, NM(476), SITE(87122), t144613, uint32_t(5)); }); });
(void)({ const Value t144614[] = {P15_62982, Value(12.1), Value(8.0), Value(1.0), Value(0.0), Value(2.8), Value(6.0), add(s2_62984, Value(1.0)), Value(0.3)}; call(G.win_1219, undefined, t144614, uint32_t(9)); });
for (Walk t144615(listed({Value(0.0), Value(19.0)})); t144615.next();) { Value a2_62987 = t144615.now();
{
(void)({ const Value t144616 = P15_62982; ({ const Value t144617[] = {a2_62987, Value((-2.0)), Value(7.6), Value(34.0), q2_62985}; invoke(t144616, NM(476), SITE(87123), t144617, uint32_t(5)); }); });
for (Walk t144618(listed({Value(11.0), Value(22.0), Value(31.0)})); t144618.next();) { Value b_62988 = t144618.now();
(void)({ const Value t144619 = P15_62982; ({ const Value t144620[] = {Value((num(a2_62987) - 0.3)), b_62988, Value(8.2), Value(0.8), w_62986}; invoke(t144619, NM(476), SITE(87124), t144620, uint32_t(5)); }); });
}
(void)({ const Value t144621[] = {P15_62982, add(a2_62987, Value(2.6)), Value(24.4), Value(1.0), Value(0.0), Value(2.4), Value(5.0), add(s2_62984, a2_62987), Value(0.2)}; call(G.win_1219, undefined, t144621, uint32_t(9)); });
(void)({ const Value t144622[] = {P15_62982, add(a2_62987, Value(2.8)), Value(13.0), Value(1.0), Value(0.0), Value(2.0), Value(4.0), add(add(s2_62984, a2_62987), Value(1.0)), Value(0.2)}; call(G.win_1219, undefined, t144622, uint32_t(9)); });
(void)({ const Value t144623[] = {P15_62982, add(a2_62987, Value(3.8)), Value(20.0), Value(1.3)}; call(G.clock_1221, undefined, t144623, uint32_t(4)); });
(void)({ const Value t144624[] = {P15_62982, a2_62987, Value(32.0), Value(7.6), G.COPPER_1214}; call(G.onion_1223, undefined, t144624, uint32_t(5)); });
}
}
return undefined;
}
// h 42112
Value w9733(const Call& c) { (void)c;     Value o_63416 = c[0]; 
return Value((4.1 + ((16.6 - num(o_63416)) * 0.087)));
}
// bandsOf 42146
Value w9747(const Call& c) { Globals& G = *now_; (void)c;     Value w_63433 = c[0]; Value s2_63434 = c[1]; 
return ({ const Value t145775 = ({ Value t145774 = G.BANDS_1309; element(t145774, ({ const Value t145773[] = {w_63433, s2_63434}; call(G.peopleAt_991, undefined, t145773, uint32_t(2)); })); }); truthy(t145775) ? t145775 : get(G.BANDS_1309, NM(2918), SITE(87880)); });
}
// function 42157
Value w9753(const Call& c) { Globals& G = *now_; (void)c;   const Value k_63446 = c.fn->held_()[0];   
return ({ const Value t145797[] = {element(G.SLABS_1268, k_63446), Value(15.7)}; call(G.slabTop_1271, undefined, t145797, uint32_t(2)); });
}
// text 42251
Value w9781(const Call& c) { (void)c;   const Value B14_63472 = c.fn->held_()[0]; const Value y_63489 = c.fn->held_()[1];  Value t_63526 = c[0]; Value x_63527 = c[1]; Value u_63528 = c[2]; Value h4_63529 = c[3]; Value f3_63530 = c[4]; Value w_63531 = c[5]; Value l_63532 = c[6]; 
return ({ const Value t145978 = B14_63472; ({ const Value t145979[] = {t_63526, add(Value(3.0), x_63527), ({ Value t145980 = add(y_63489, Value(0.2)); add(t145980, Value((num(u_63528) * 1.5))); }), Value((num(h4_63529) * 1.5)), f3_63530, w_63531, l_63532}; invoke(t145978, NM(39), SITE(88000), t145979, uint32_t(7)); }); });
}
// lit8 42411
Value f9803(double n3_63660, Value K2_63647, Value P15_63651, Value L5_63658) { Globals& G = *now_; 
return ({ const Value t146429 = K2_63647; ({ const Value t146430[] = {({ const Value t146431 = K2_63647; ({ const Value t146432[] = {({ const Value t146433[] = {G.GLASS3_1326}; call(P15_63651, undefined, t146433, uint32_t(1)); }), G.WARM6_1327, Value((0.85 * num(({ const Value t146434 = L5_63658; ({ const Value t146435[] = {Value((0.2 + (0.3 * n3_63660))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t146434, NM(220), SITE(88261), t146435, uint32_t(4)); }); }))))}; invoke(t146431, NM(556), SITE(88262), t146432, uint32_t(3)); }); })}; invoke(t146429, NM(555), SITE(88263), t146430, uint32_t(1)); }); });
}
// function 45760
Value w10030(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65279 = c[0]; Value i_65280 = c[1]; Value T6_65281 = c[2]; 
Value P15_65282 = f477(K2_65279, T6_65281, made(SHAPE(1561), {Value(1.0), Value((less(({ const Value t151303 = T6_65281; ({ const Value t151304[] = {Value(1.0)}; invoke(t151303, NM(61), SITE(91559), t151304, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall6_65283 = ({ Value t151307 = G.PALE_1379; element(t151307, double(i32((num(({ const Value t151305 = T6_65281; ({ const Value t151306[] = {Value(2.0)}; invoke(t151305, NM(61), SITE(91560), t151306, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value roof6_65284 = (less(({ const Value t151308 = T6_65281; ({ const Value t151309[] = {Value(3.0)}; invoke(t151308, NM(61), SITE(91561), t151309, uint32_t(1)); }); }), Value(0.5), 0) ? G.TILE_1161 : G.SLATE_1160); double w_65285 = (9.0 + (2.0 * num(({ const Value t151310 = T6_65281; ({ const Value t151311[] = {Value(4.0)}; invoke(t151310, NM(61), SITE(91562), t151311, uint32_t(1)); }); })))); bool cap5_65286 = less(({ const Value t151312 = T6_65281; ({ const Value t151313[] = {Value(5.0)}; invoke(t151312, NM(61), SITE(91563), t151313, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t151314 = P15_65282; ({ const Value t151315[] = {Value((-4.4)), Value(0.0), Value((12.0 + (3.0 * num(({ const Value t151316 = T6_65281; ({ const Value t151317[] = {Value(6.0)}; invoke(t151316, NM(61), SITE(91564), t151317, uint32_t(1)); }); }))))), TX(225), Value(Jmod(num(get(i_65280, NM(492), SITE(91565))), 5.0))}; invoke(t151314, NM(574), SITE(91566), t151315, uint32_t(5)); }); });
(void)({ const Value t151318 = P15_65282; ({ const Value t151319[] = {Value(0.0), Value((-0.3)), Value(w_65285), Value(4.4), Value(4.0), wall6_65283, roof6_65284, Value(0.0)}; invoke(t151318, NM(282), SITE(91567), t151319, uint32_t(8)); }); });
(void)({ const Value t151320 = P15_65282; ({ const Value t151321[] = {listed({listed({Value((w_65285 - 0.2)), Value((-0.3))}), listed({Value((w_65285 - 0.2)), Value(3.8)}), listed({Value((w_65285 + 2.4)), Value(3.4)}), listed({Value((w_65285 + 3.0)), Value((-0.3))})}), wall6_65283}; invoke(t151320, NM(562), SITE(91568), t151321, uint32_t(2)); }); });
(void)({ const Value t151322 = P15_65282; ({ const Value t151323[] = {listed({listed({Value((w_65285 - 0.4)), Value(3.7)}), listed({Value((w_65285 - 0.2)), Value(6.6)}), listed({Value((w_65285 + 1.4)), Value(5.4)}), listed({Value((w_65285 + 3.3)), Value(3.2)})}), ({ const Value t151324 = P15_65282; ({ const Value t151325[] = {roof6_65284}; invoke(t151324, NM(565), SITE(91569), t151325, uint32_t(1)); }); })}; invoke(t151322, NM(562), SITE(91570), t151323, uint32_t(2)); }); });
(void)({ const Value t151326 = P15_65282; ({ const Value t151327[] = {Value(0.9), Value(7.4), Value(1.8), Value(2.6), wall6_65283}; invoke(t151326, NM(476), SITE(91571), t151327, uint32_t(5)); }); });
(void)({ const Value t151328 = P15_65282; ({ const Value t151329[] = {Value(1.4), Value(8.1), Value(0.8), Value(1.2), listed({Value(62.0), Value(60.0), Value(58.0)}), Value(false)}; invoke(t151328, NM(476), SITE(91572), t151329, uint32_t(6)); }); });
if (cap5_65286) {
(void)({ const Value t151330 = P15_65282; ({ const Value t151331[] = {listed({listed({Value(0.6), Value(9.9)}), listed({Value(1.1), Value(11.0)}), listed({Value(0.8), Value(12.0)}), listed({Value(1.8), Value(14.2)}), listed({Value(2.8), Value(12.0)}), listed({Value(2.5), Value(11.0)}), listed({Value(3.0), Value(9.9)})}), ({ const Value t151332 = P15_65282; ({ const Value t151333[] = {G.COPPER2_1376}; invoke(t151332, NM(565), SITE(91573), t151333, uint32_t(1)); }); })}; invoke(t151330, NM(562), SITE(91574), t151331, uint32_t(2)); }); });
} else {
(void)({ const Value t151334 = P15_65282; ({ const Value t151335[] = {listed({listed({Value(0.5), Value(9.9)}), listed({Value(1.8), Value(14.0)}), listed({Value(3.1), Value(9.9)})}), ({ const Value t151336 = P15_65282; ({ const Value t151337[] = {G.SLATE_1160}; invoke(t151336, NM(565), SITE(91575), t151337, uint32_t(1)); }); })}; invoke(t151334, NM(562), SITE(91576), t151335, uint32_t(2)); }); });
}
(void)({ const Value t151338 = P15_65282; ({ const Value t151339[] = {listed({listed({listed({Value(1.8), Value(14.0)}), listed({Value(1.8), Value(15.4)})}), listed({listed({Value(1.35), Value(14.9)}), listed({Value(2.25), Value(14.9)})})}), get(P15_65282, NM(190), SITE(91577)), Value(1.0)}; invoke(t151338, NM(210), SITE(91578), t151339, uint32_t(3)); }); });
(void)({ const Value t151340 = P15_65282; ({ const Value t151341[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.8)}), listed({Value(1.8), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(2.4), Value(0.0)})}), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t151340, NM(562), SITE(91579), t151341, uint32_t(2)); }); });
(void)({ const Value t151342 = P15_65282; ({ const Value t151343[] = {Value(4.0), Value(1.5), Value(3.0), Value(1.0), Value((w_65285 * 0.2)), Value(0.0), Value(0.8), Value(1.8), get(i_65280, NM(492), SITE(91580)), made(SHAPE(510), {Value(1.0), Value(0.5)})}; invoke(t151342, NM(569), SITE(91581), t151343, uint32_t(10)); }); });
(void)({ const Value t151344 = P15_65282; ({ const Value t151345[] = {Value((w_65285 + 6.4)), Value(0.0), Value((9.0 + (3.0 * num(({ const Value t151346 = T6_65281; ({ const Value t151347[] = {Value(7.0)}; invoke(t151346, NM(61), SITE(91582), t151347, uint32_t(1)); }); }))))), TX(225), Value((2.0 + Jmod(num(get(i_65280, NM(492), SITE(91583))), 3.0)))}; invoke(t151344, NM(574), SITE(91584), t151345, uint32_t(5)); }); });
(void)({ const Value t151348 = P15_65282; ({ const Value t151349[] = {Value((-2.8)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t151348, NM(476), SITE(91585), t151349, uint32_t(6)); }); });
(void)({ const Value t151350 = P15_65282; ({ const Value t151351[] = {Value((-1.4)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t151350, NM(476), SITE(91586), t151351, uint32_t(6)); }); });
(void)({ const Value t151352 = P15_65282; ({ const Value t151353[] = {Value((-3.0)), Value(0.42), Value(1.9), Value(0.14), listed({Value(140.0), Value(108.0), Value(78.0)}), Value(false)}; invoke(t151352, NM(476), SITE(91587), t151353, uint32_t(6)); }); });
(void)({ const Value t151354 = P15_65282; ({ const Value t151355[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(w_65285), Value(4.0)}), listed({Value(w_65285), Value(0.0)})}), Value(0.35), Value(0.3)}; invoke(t151354, NM(567), SITE(91588), t151355, uint32_t(3)); }); });
return undefined;
}
// glass 46198
Value w10072(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65595 = c[0]; Value r4_65596 = c[1]; Value s2_65597 = c[2]; 
{ double e_65598 = 0.0;
for (; (e_65598 < 3.0); (e_65598 = (e_65598 + 1.0))) {
{
double a2_65599 = ((-34.0) + (e_65598 * 24.0)); double f3_65600 = (5.0 + double(i32((num(({ const Value t152090[] = {s2_65597, Value(e_65598)}; call(G.hash_268, undefined, t152090, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_65601 = (17.0 + (4.0 * num(({ const Value t152091[] = {s2_65597, Value(e_65598), Value(2.0)}; call(G.hash_268, undefined, t152091, uint32_t(3)); })))); Value q2_65602 = ({ Value t152092 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(120.0), Value(140.0), Value(150.0)}), listed({Value(206.0), Value(202.0), Value(190.0)})}); element(t152092, Jmod(num(add(Value(e_65598), s2_65597)), 3.0)); });
(void)({ const Value t152093 = P15_65595; ({ const Value t152094[] = {Value(a2_65599), Value((-1.0)), Value(w_65601), Value(((f3_65600 * 3.6) + 1.0)), q2_65602}; invoke(t152093, NM(476), SITE(91992), t152094, uint32_t(5)); }); });
(void)({ const Value t152095 = P15_65595; ({ const Value t152096[] = {Value((a2_65599 + 0.8)), Value(1.0), Value(5.0), Value(f3_65600), Value((w_65601 / 5.0)), Value(3.6), Value(((w_65601 / 5.0) - 0.9)), Value(2.5), add(s2_65597, Value(e_65598)), made(SHAPE(518), {Value(0.8)})}; invoke(t152095, NM(569), SITE(91993), t152096, uint32_t(10)); }); });
}
} }
return undefined;
}
// function 51314
Value w10397(const Call& c) { (void)c;   const Value s2_66840 = c.fn->held_()[0];  Value o_66853 = c[0]; 
return ({ const Value t154900 = ({ const Value t154898 = ({ const Value t154897 = ({ const Value t154896 = ({ const Value t154895 = get(o_66853, NM(2976), SITE(93898)); !truthy(t154895) ? t154895 : Value(less(get(o_66853, NM(370), SITE(93899)), Value(0.0), 1)); }); !truthy(t154896) ? t154896 : Value(!truthy(get(o_66853, NM(780), SITE(93900)))); }); !truthy(t154897) ? t154897 : Value(((num(get(o_66853, NM(103), SITE(93901))) - num(s2_66840)) < 260.0)); }); !truthy(t154898) ? t154898 : Value(((num(get(o_66853, NM(103), SITE(93902))) - num(s2_66840)) > (-650.0))); }); !truthy(t154900) ? t154900 : Value((({ Value t154899 = get(o_66853, NM(103), SITE(93903)); less(t154899, add(s2_66840, Value(30.0)), 0); }) || less(get(o_66853, NM(81), SITE(93904)), Value(0.1), 1))); });
}
// every 51668
Value w10442(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_67059 = c[0]; Value t155481 = c[1]; if (t155481.undef()) t155481 = Value(1.0); Value k_67060 = t155481; 
Value share9_67061 = ({ const Value t155482[] = {({ const Value t155483 = get(st6_67059, NM(87), SITE(94491)); !t155483.none() ? t155483 : Value(1.0); }), Value(0.3), Value(2.0)}; call(G.clamp4_264, undefined, t155482, uint32_t(3)); }); double m3_67062 = (((60.0 * num(({ Value t155486 = G.EVERY2_1676; element(t155486, ({ const Value t155484[] = {Value(Jround(num(({ const Value t155485 = get(st6_67059, NM(702), SITE(94492)); !t155485.none() ? t155485 : Value(1.0); })))), Value(0.0), Value(4.0)}; call(G.clamp4_264, undefined, t155484, uint32_t(3)); })); }))) * num(k_67060)) / num(share9_67061));
return Value((m3_67062 * (0.35 + (0.65 * (-std::log((1.0 - (0.97 * num(({ const Value t155487 = self; invoke(t155487, NM(1383), SITE(94493), nullptr, uint32_t(0)); }))))))))));
}
// constructor 52209
Value w10486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67298 = c[0]; 
(void)({ const Value t156106 = T6_67298; set(self, NM(790), t156106, SITE(95192)); t156106; });
(void)({ const Value t156107 = null; set(self, NM(1070), t156107, SITE(95193)); t156107; });
(void)({ const double t156108 = (-9.0); set(self, NM(1499), Value(t156108), SITE(95194)); t156108; });
(void)({ const double t156109 = 0.0; set(self, NM(1972), Value(t156109), SITE(95195)); t156109; });
(void)({ const double t156110 = 0.0; set(self, NM(3007), Value(t156110), SITE(95196)); t156110; });
(void)({ const Value t156111 = null; set(self, NM(1851), t156111, SITE(95197)); t156111; });
(void)({ const double t156112 = 0.0; set(self, NM(2958), Value(t156112), SITE(95198)); t156112; });
(void)({ const double t156113 = 0.0; set(self, NM(1081), Value(t156113), SITE(95199)); t156113; });
return self;
}
// lane 52683
Value w10538(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (equal(get(self, NM(152), SITE(95808)), null) ? get(self, NM(117), SITE(95801)) : ({ Value t156754 = ({ Value t156753 = ({ const Value t156752 = ({ Value t156750; t156750 = ({ const Value t156751 = get(self, NM(806), SITE(95802)); if (t156751.none()) goto L156749; get(t156751, NM(126), SITE(95803)); }); L156749: t156750; }); !t156752.none() ? t156752 : get(self, NM(126), SITE(95804)); }); add(t156753, get(self, NM(152), SITE(95805))); }); add(t156754, (truthy(get(self, NM(3009), SITE(95807))) ? get(self, NM(62), SITE(95806)) : Value(0.0))); }));
}
// function 53540
Value w10595(const Call& c) { (void)c;   const Value s2_67984 = c.fn->held_()[0]; const Value me_67989 = c.fn->held_()[1];  Value o_68022 = c[0]; 
return Value(((((less(get(o_68022, NM(370), SITE(97106)), Value(0.0), 1) && !truthy(get(o_68022, NM(780), SITE(97107)))) && less(get(o_68022, NM(103), SITE(97108)), s2_67984, 1)) && ({ Value t157999 = get(o_68022, NM(103), SITE(97109)); less(t157999, add(s2_67984, Value(260.0)), 0); })) && (std::fabs((num(get(o_68022, NM(81), SITE(97110))) - num(me_67989))) < 0.58)));
}
// down 55431
Value w10722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68799 = c[0]; Value dt_68800 = c[1]; Value s2_68801 = c[2]; Value v_68802 = c[3]; const Value t160723 = c[4]; needObject(t160723); Value want_68803 = get(t160723, NM(2526), SITE(100359)); Value odd3_68804 = get(t160723, NM(2947), SITE(100360)); Value idler_68805 = get(t160723, NM(2948), SITE(100361)); Value inLane2_68806 = get(t160723, NM(3097), SITE(100362)); Value m3_68807 = get(t160723, NM(302), SITE(100363)); Value me_68808 = get(t160723, NM(1062), SITE(100364)); Value q2_68809 = get(t160723, NM(806), SITE(100365)); 
if ((less(get(o_68799, NM(3062), SITE(100366)), Value(0.0), 1) && ({ Value t160725 = get(o_68799, NM(103), SITE(100367)); less(t160725, add(({ Value t160724 = add(s2_68801, me_68808); add(t160724, Value((num(get(o_68799, NM(85), SITE(100368))) / 2.0))); }), Value(5.0)), 0); }))) {
return undefined;
}
if (truthy(({ const Value t160729 = m3_68807; !truthy(t160729) ? t160729 : Value((std::fabs(({ Value t160728 = get(o_68799, NM(81), SITE(100369)); (num(t160728) - num(({ const Value t160726 = self; ({ const Value t160727[] = {o_68799, get(o_68799, NM(776), SITE(100370)), q2_68809}; invoke(t160726, NM(715), SITE(100371), t160727, uint32_t(3)); }); }))); })) > 0.3)); }))) {
return undefined;
}
{
bool ours3_68810 = less(get(o_68799, NM(370), SITE(100372)), Value(0.0), 1); Value B14_68811 = ({ const Value t160730 = self; ({ const Value t160731[] = {o_68799, (truthy(m3_68807) ? ({ const Value t160732 = self; ({ const Value t160733[] = {o_68799, Value((num(get(o_68799, NM(776), SITE(100373))) - 1.0)), q2_68809}; invoke(t160732, NM(715), SITE(100374), t160733, uint32_t(3)); }); }) : Value(0.0)), G.F25_1766}; invoke(t160730, NM(256), SITE(100375), t160731, uint32_t(3)); }); });
bool clear2_68812 = (((({ Value t160736 = get(B14_68811, NM(149), SITE(100376)); less(t160736, Value(({ double t160735 = (9.0 + (0.35 * num(get(o_68799, NM(296), SITE(100377))))); (t160735 + (Jmax(0.0, ({ Value t160734 = get(o_68799, NM(296), SITE(100378)); (num(t160734) - num(get(B14_68811, NM(3069), SITE(100379)))); })) * 6.0)); })), 1); }) && ({ Value t160739 = get(B14_68811, NM(158), SITE(100380)); less(t160739, Value(({ double t160738 = (4.0 + (0.16 * num(get(o_68799, NM(296), SITE(100381))))); (t160738 + (Jmax(0.0, ({ Value t160737 = get(B14_68811, NM(3074), SITE(100382)); (num(t160737) - num(get(o_68799, NM(296), SITE(100383)))); })) * 3.0)); })), 1); })) && less(get(o_68799, NM(2517), SITE(100384)), Value(1.2), 1)) && ((!truthy(m3_68807) || less(want_68803, add(get(B14_68811, NM(3069), SITE(100385)), Value(1.5)), 0)) || ({ Value t160743 = get(B14_68811, NM(149), SITE(100386)); less(t160743, Value(({ double t160742 = (34.0 + (({ Value t160740 = get(o_68799, NM(296), SITE(100387)); (num(t160740) * num(get(o_68799, NM(359), SITE(100388)))); }) * 1.35)); (t160742 + (Jmax(0.0, ({ Value t160741 = get(o_68799, NM(296), SITE(100389)); (num(t160741) - num(get(B14_68811, NM(3069), SITE(100390)))); })) * 7.0)); })), 1); })));
if (truthy(({ const Value t160746 = ({ const Value t160745 = ({ const bool t160744 = !clear2_68812; !t160744 ? Value(t160744) : m3_68807; }); !truthy(t160745) ? t160745 : Value(less(get(o_68799, NM(2517), SITE(100391)), Value(0.6), 1)); }); !truthy(t160746) ? t160746 : Value(!truthy(get(o_68799, NM(822), SITE(100392)))); }))) {
{
Value C7_68813 = ({ const Value t160747 = self; ({ const Value t160748[] = {o_68799, ({ const Value t160749 = self; ({ const Value t160750[] = {o_68799, get(o_68799, NM(776), SITE(100393)), q2_68809}; invoke(t160749, NM(715), SITE(100394), t160750, uint32_t(3)); }); }), G.F1_1765}; invoke(t160747, NM(256), SITE(100395), t160748, uint32_t(3)); }); }); double behind6_68814 = (truthy(({ const Value t160754 = ({ const bool t160753 = ours3_68810; !t160753 ? Value(t160753) : inLane2_68806; }); !truthy(t160754) ? t160754 : Value(less(s2_68801, get(o_68799, NM(103), SITE(100399)), 0)); })) ? ({ double t160752 = ({ double t160751 = ((num(get(o_68799, NM(103), SITE(100396))) - num(s2_68801)) - num(me_68808)); (t160751 - (num(get(o_68799, NM(85), SITE(100397))) / 2.0)); }); (t160752 / Jmax(0.1, (num(v_68802) - num(get(o_68799, NM(296), SITE(100398)))))); }) : 99.0);
if (((((({ Value t160755 = get(C7_68813, NM(158), SITE(100400)); less(t160755, get(C7_68813, NM(1062), SITE(100401)), 0); }) && (({ Value t160757 = get(C7_68813, NM(158), SITE(100402)); (num(t160757) / Jmax(0.1, ({ Value t160756 = get(C7_68813, NM(3074), SITE(100403)); (num(t160756) - num(get(o_68799, NM(296), SITE(100404)))); }))); }) < 6.0)) && ({ Value t160758 = get(C7_68813, NM(3074), SITE(100405)); less(t160758, add(get(o_68799, NM(296), SITE(100406)), Value(1.0)), 1); })) || ((behind6_68814 > 0.0) && less(Value(behind6_68814), (truthy(get(get(self, NM(1512), SITE(100409)), NM(220), SITE(100410))) ? ({ const Value t160759 = get(self, NM(1512), SITE(100407)); ({ const Value t160760[] = {o_68799}; invoke(t160759, NM(1764), SITE(100408), t160760, uint32_t(1)); }); }) : Value(5.0)), 0))) || less(get(o_68799, NM(2958), SITE(100411)), Value(0.0), 1))) {
(void)(clear2_68812 = (({ Value t160763 = get(B14_68811, NM(149), SITE(100412)); less(t160763, Value(({ double t160762 = (6.0 + (0.22 * num(get(o_68799, NM(296), SITE(100413))))); (t160762 + (Jmax(0.0, ({ Value t160761 = get(o_68799, NM(296), SITE(100414)); (num(t160761) - num(get(B14_68811, NM(3069), SITE(100415)))); })) * 1.8)); })), 1); }) && ({ Value t160766 = get(B14_68811, NM(158), SITE(100416)); less(t160766, Value(({ double t160765 = (3.0 + (0.1 * num(get(o_68799, NM(296), SITE(100417))))); (t160765 + (Jmax(0.0, ({ Value t160764 = get(B14_68811, NM(3074), SITE(100418)); (num(t160764) - num(get(o_68799, NM(296), SITE(100419)))); })) * 2.0)); })), 1); })));
}
}
}
if (truthy(({ const Value t160779 = ({ const Value t160774 = ({ const Value t160772 = ({ const Value t160771 = ({ const Value t160770 = ({ const Value t160769 = ({ const Value t160768 = ({ const bool t160767 = clear2_68812; !t160767 ? Value(t160767) : get(get(self, NM(1512), SITE(100420)), NM(220), SITE(100421)); }); !truthy(t160768) ? t160768 : m3_68807; }); !truthy(t160769) ? t160769 : Value(ours3_68810); }); !truthy(t160770) ? t160770 : inLane2_68806; }); !truthy(t160771) ? t160771 : Value(less(s2_68801, get(o_68799, NM(103), SITE(100422)), 0)); }); !truthy(t160772) ? t160772 : Value(less(v_68802, get(o_68799, NM(296), SITE(100423)), 1)); }); !truthy(t160774) ? t160774 : Value((std::fabs(({ Value t160773 = get(get(self, NM(1512), SITE(100424)), NM(776), SITE(100425)); (num(t160773) - num(get(o_68799, NM(776), SITE(100426)))); })) < 0.6)); }); !truthy(t160779) ? t160779 : ({ const Value t160775 = get(self, NM(1512), SITE(100427)); ({ const Value t160776[] = {o_68799, Value(({ double t160778 = ({ double t160777 = ((num(get(o_68799, NM(103), SITE(100428))) - num(s2_68801)) - num(me_68808)); (t160777 - (num(get(o_68799, NM(85), SITE(100429))) / 2.0)); }); (t160778 / (num(v_68802) - num(get(o_68799, NM(296), SITE(100430))))); }))}; invoke(t160775, NM(1713), SITE(100431), t160776, uint32_t(2)); }); }); }))) {
(void)(clear2_68812 = false);
}
if (({ Value t160780 = get(B14_68811, NM(1062), SITE(100432)); less(t160780, Value((3.0 + (Jmax(0.0, (num(v_68802) - num(get(o_68799, NM(296), SITE(100433))))) * 2.0))), 0); })) {
(void)(clear2_68812 = false);
}
if (truthy(({ const Value t160784 = ({ const Value t160783 = odd3_68804; !truthy(t160783) ? t160783 : Value(({ Value t160782 = get(o_68799, NM(103), SITE(100434)); less(t160782, ({ Value t160781 = add(s2_68801, Value(9.0)); add(t160781, Value((num(get(o_68799, NM(85), SITE(100435))) / 2.0))); }), 0); })); }); !truthy(t160784) ? t160784 : Value(((num(s2_68801) - num(get(o_68799, NM(103), SITE(100436)))) < 90.0)); }))) {
(void)(clear2_68812 = false);
}
if (truthy(({ const Value t160788 = ({ const Value t160786 = ({ const Value t160785 = idler_68805; !truthy(t160785) ? t160785 : Value(!truthy(odd3_68804)); }); !truthy(t160786) ? t160786 : Value(ours3_68810); }); !truthy(t160788) ? t160788 : Value(({ double t160787 = std::fabs((num(get(o_68799, NM(103), SITE(100437))) - num(s2_68801))); (t160787 < (14.0 + (num(get(o_68799, NM(85), SITE(100438))) / 2.0))); })); }))) {
(void)(clear2_68812 = false);
}
if (truthy(({ const Value t160789 = get(o_68799, NM(1123), SITE(100439)); truthy(t160789) ? t160789 : Value(less(get(o_68799, NM(2959), SITE(100440)), Value(0.0), 1)); }))) {
(void)(clear2_68812 = false);
}
(void)({ const Value t160790 = o_68799; const Value t160792 = get(t160790, NM(2959), SITE(100441)); const double t160793 = (num(t160792) - num(dt_68800)); set(t160790, NM(2959), Value(t160793), SITE(100442)); t160793; });
if (clear2_68812) {
{
({ const Value t160794 = o_68799; const Value t160796 = get(t160794, NM(776), SITE(100443)); const double t160797 = (num(t160796) - 1.0); set(t160794, NM(776), Value(t160797), SITE(100444)); t160797; });
(void)({ const double t160798 = 0.0; set(o_68799, NM(2517), Value(t160798), SITE(100445)); t160798; });
}
}
}
return undefined;
}
// h 56068
Value w10753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_68915 = c[0]; Value i_68916 = c[1]; Value t160993 = c[2]; if (t160993.undef()) t160993 = Value(0.0); Value j_68917 = t160993; 
return ({ const Value t160994[] = {get(self, NM(492), SITE(100630)), add(Value(G.SALT_1818), e_68915), i_68916, j_68917}; call(G.hash_268, undefined, t160994, uint32_t(4)); });
}
// function 56517
Value w10854(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* j_69434 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
Value l_69435 = ({ const Value t161956 = ({ const Value t161954 = ({ const Value t161952 = ({ const Value t161950 = self; ({ const Value t161951[] = {j_69434->v}; invoke(t161950, NM(1215), SITE(101019), t161951, uint32_t(1)); }); }); ({ const Value t161953[] = {Value(function(w10855, "", 1, {}, 2))}; invoke(t161952, NM(70), SITE(101020), t161953, uint32_t(1)); }); }); ({ const Value t161955[] = {Value(function(w10856, "", 1, {}, 2))}; invoke(t161954, NM(16), SITE(101021), t161955, uint32_t(1)); }); }); ({ const Value t161957[] = {Value(function(w10857, "", 2, {}, 2))}; invoke(t161956, NM(78), SITE(101022), t161957, uint32_t(1)); }); }); Value keep4_69436 = Value(array());
for (Walk t161958(l_69435); t161958.next();) { Value s3_69441 = t161958.now();
if ((!truthy(lengthOf(keep4_69436, SITE(101023))) || ((num(s3_69441) - num(({ const Value t161959 = keep4_69436; ({ const Value t161960[] = {Value((-1.0))}; invoke(t161959, NM(81), SITE(101024), t161960, uint32_t(1)); }); }))) > 70.0))) {
(void)({ const Value t161961 = keep4_69436; ({ const Value t161962[] = {s3_69441}; invoke(t161961, NM(2), SITE(101025), t161962, uint32_t(1)); }); });
}
}
return keep4_69436;
}
// function 56518
Value w10855(const Call& c) { (void)c;     Value m3_69437 = c[0]; 
return get(m3_69437, NM(2186), SITE(101026));
}
// lie 56628
Value w10902(const Call& c) { Globals& G = *now_; (void)c;     Value t_69515 = c[0]; 
return made(SHAPE(1706), {Value(0.14), Value(((-num(G.PI3_1847)) / 2.0)), Value(1.0), listed({Value(0.05), Value(0.3)}), listed({Value(0.01), Value((-0.545))}), listed({listed({Value(0.06), Value((-0.72))}), listed({Value((-0.04)), Value((-0.74))})}), Value(0.0), Value((0.02 * num(({ const Value t162071[] = {Value((num(t_69515) * 1.1))}; call(G.sin3_1842, undefined, t162071, uint32_t(1)); }))))});
}
// torque 56765
Value w10987(const Call& c) { Globals& G = *now_; (void)c;     Value t_69612 = c[0]; 
double u_69613 = (0.5 - (0.5 * num(({ const Value t162237[] = {Value((num(t_69612) * 3.0))}; call(G.cos2_1843, undefined, t162237, uint32_t(1)); }))));
return made(SHAPE(1704), {Value(0.5), Value((0.2 + (0.1 * u_69613))), listed({Value(0.46), Value(((-0.12) - (0.24 * u_69613)))}), listed({Value(0.42), Value((-0.36))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.2)});
}
// grow3 60892
Value f11073(Value v2_69981, double r4_69982, bool on14_69983) { 
return ({ const Value t162864 = v2_69981; ({ const Value t162865[] = {Value(function(w11074, "", 2, {Value(r4_69982), v2_69981, Value(on14_69983)}, 2))}; invoke(t162864, NM(16), SITE(101384), t162865, uint32_t(1)); }); });
}
// block 61042
Value w11103(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70118 = c[0]; Value side8_70119 = c[1]; 
Value w_70120 = get(self, NM(4), SITE(101577));
if (truthy(get(w_70120, NM(482), SITE(101578)))) {
return null;
}
Value k_70121 = ({ const Value t163153 = self; ({ const Value t163154[] = {X_70118, side8_70119}; invoke(t163153, NM(656), SITE(101579), t163154, uint32_t(2)); }); }); Value q2_70122 = ({ const Value t163155 = w_70120; ({ const Value t163156[] = {X_70118}; invoke(t163155, NM(497), SITE(101580), t163156, uint32_t(1)); }); });
if (equal(k_70121, TX(495))) {
return made(SHAPE(1743), {Value(0.24), TX(11874)});
}
if (equal(k_70121, TX(61))) {
return made(SHAPE(1743), {Value(0.24), TX(11875)});
}
if (equal(k_70121, TX(62))) {
return made(SHAPE(1743), {Value(0.24), TX(11876)});
}
if ((equal(k_70121, TX(775)) || equal(k_70121, TX(1101)))) {
return made(SHAPE(1743), {Value(0.24), TX(11877)});
}
if (equal(k_70121, TX(1803))) {
return made(SHAPE(1743), {Value((num(get(G.WALL_1802, NM(442), SITE(101581))) - 0.03)), TX(11877)});
}
double d_70123 = 99.0;
for (Walk t163157(({ const Value t163158 = w_70120; ({ const Value t163159[] = {Value((num(X_70118) - 40.0)), add(X_70118, Value(40.0)), TX(495)}; invoke(t163158, NM(100), SITE(101582), t163159, uint32_t(3)); }); })); t163157.next();) { Value i_70125 = t163157.now();
(void)(d_70123 = ({ double t163161 = d_70123; Jmin(t163161, ({ double t163160 = (num(get(i_70125, NM(103), SITE(101583))) - num(X_70118)); Jmax(Jmax(0.0, t163160), (num(X_70118) - num(get(i_70125, NM(101), SITE(101584))))); })); }));
}
Value rail4_70124 = ({ const Value t163162 = self; ({ const Value t163163[] = {X_70118, side8_70119}; invoke(t163162, NM(763), SITE(101585), t163163, uint32_t(2)); }); });
if (truthy(({ const Value t163164 = rail4_70124; truthy(t163164) ? t163164 : Value((d_70123 < 16.0)); }))) {
return made(SHAPE(1743), {Value((num(((d_70123 > 26.0) ? ({ const Value t163165[] = {q2_70122, side8_70119}; call(G.railOff_1980, undefined, t163165, uint32_t(2)); }) : ({ const Value t163166[] = {Value(0.24), ({ const Value t163167[] = {q2_70122, side8_70119}; call(G.railOff_1980, undefined, t163167, uint32_t(2)); }), ({ const Value t163168[] = {Value(d_70123), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t163168, uint32_t(3)); })}; call(G.mix3_265, undefined, t163166, uint32_t(3)); }))) - 0.05)), (truthy(({ const Value t163170 = rail4_70124; !truthy(t163170) ? t163170 : Value(equal(get(rail4_70124, NM(83), SITE(101587)), Value(2.0))); })) ? TX(11878) : (truthy(({ const Value t163169 = rail4_70124; !truthy(t163169) ? t163169 : Value(equal(get(rail4_70124, NM(83), SITE(101586)), Value(1.0))); })) ? TX(11877) : ((d_70123 < 26.0) ? TX(11874) : TX(11879))))});
}
for (Walk t163171(({ const Value t163172 = self; ({ const Value t163173[] = {X_70118, add(X_70118, Value(0.01)), side8_70119}; invoke(t163172, NM(1553), SITE(101588), t163173, uint32_t(3)); }); })); t163171.next();) { Value b_70126 = t163171.now();
if (truthy(({ const Value t163178 = ({ const Value t163174 = get(b_70126, NM(806), SITE(101589)); !truthy(t163174) ? t163174 : Value(!truthy(get(get(b_70126, NM(806), SITE(101590)), NM(1117), SITE(101591)))); }); !truthy(t163178) ? t163178 : Value(({ double t163177 = std::fabs((num(X_70118) - num(get(get(b_70126, NM(806), SITE(101592)), NM(103), SITE(101593))))); (t163177 < (truthy(({ const Value t163175 = G.LONGER_1987; ({ const Value t163176[] = {get(get(b_70126, NM(806), SITE(101594)), NM(91), SITE(101595))}; invoke(t163175, NM(84), SITE(101596), t163176, uint32_t(1)); }); })) ? 5.0 : 2.4)); })); }))) {
return made(SHAPE(1743), {Value((num(get(get(b_70126, NM(806), SITE(101597)), NM(442), SITE(101598))) - 0.9)), TX(11880)});
}
}
return (truthy(({ const bool t163184 = less(side8_70119, Value(0.0), 0); !t163184 ? Value(t163184) : ({ Value t163180; t163180 = lengthOf(({ const Value t163181 = get(self, NM(104), SITE(101599)); const Value t163182 = get(t163181, NM(1472), SITE(101600)); if (t163182.none()) goto L163179; ({ const Value t163183[] = {Value((num(X_70118) - 0.5)), add(X_70118, Value(0.5))}; call(t163182, t163181, t163183, uint32_t(2)); }); }), SITE(101601)); L163179: t163180; }); })) ? made(SHAPE(1743), {Value(2.2), TX(11881)}) : null);
}
// function 62289
Value w11218(const Call& c) { (void)c;     Value __70598 = c[0]; Value e_70599 = c[1]; 
return listed({listed({Value((5.3 + (num(e_70599) * 0.72))), Value(0.0)}), listed({Value((4.6 + (num(e_70599) * 0.72))), Value(1.5)})});
}
// function 63183
Value w11291(const Call& c) { (void)c;   const Value K2_70911 = c.fn->held_()[0]; const Value g_70913 = c.fn->held_()[1]; const Value z_70914 = c.fn->held_()[2];   
return ({ const Value t165767 = K2_70911; ({ const Value t165768[] = {g_70913, z_70914}; invoke(t165767, NM(1595), SITE(103564), t165768, uint32_t(2)); }); });
}
// function 68151
static Sleeper g11398(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71234 = c[0]; 
Value m3_71235 = ({ const Value t167440 = S44_71234; ({ const Value t167441[] = {({ const Value t167442 = S44_71234; ({ const Value t167443[] = {TX(1342), TX(1119), TX(53), TX(1118)}; invoke(t167442, NM(1128), SITE(104789), t167443, uint32_t(4)); }); }), TX(78)}; invoke(t167440, NM(1129), SITE(104790), t167441, uint32_t(2)); }); }); Value a2_71236 = ({ const Value t167444 = S44_71234; ({ const Value t167445[] = {({ const Value t167446 = S44_71234; ({ const Value t167447[] = {TX(1399), TX(1168)}; invoke(t167446, NM(1128), SITE(104791), t167447, uint32_t(2)); }); }), TX(78)}; invoke(t167444, NM(1129), SITE(104792), t167445, uint32_t(2)); }); });
(void)({ const Value t167448 = TX(998); set(a2_71236, NM(84), t167448, SITE(104793)); t167448; });
(void)({ const Value t167451 = ({ const Value t167449 = S44_71234; ({ const Value t167450[] = {TX(809), TX(1406), TX(1407), TX(1408)}; invoke(t167449, NM(1128), SITE(104794), t167450, uint32_t(4)); }); }); set(a2_71236, NM(512), t167451, SITE(104795)); t167451; });
(void)(co_await Each{({ const Value t167452 = S44_71234; ({ const Value t167453[] = {({ const Value t167454 = m3_71235; ({ const Value t167455[] = {add(get(S44_71234, NM(7), SITE(104796)), Value(0.8)), get(S44_71234, NM(493), SITE(104797))}; invoke(t167454, NM(1127), SITE(104798), t167455, uint32_t(2)); }); }), ({ const Value t167456 = a2_71236; ({ const Value t167457[] = {get(S44_71234, NM(7), SITE(104799)), get(S44_71234, NM(493), SITE(104800))}; invoke(t167456, NM(1127), SITE(104801), t167457, uint32_t(2)); }); })}; invoke(t167452, NM(292), SITE(104802), t167453, uint32_t(2)); }); })});
(void)({ const Value t167458 = TX(498); set(m3_71235, NM(361), t167458, SITE(104803)); t167458; });
(void)({ const Value t167459 = TX(498); set(m3_71235, NM(84), t167459, SITE(104804)); t167459; });
(void)(co_await Each{({ const Value t167460 = a2_71236; ({ const Value t167461[] = {TX(1409), ({ const Value t167462 = S44_71234; ({ const Value t167463[] = {Value(8.0), Value(16.0)}; invoke(t167462, NM(126), SITE(104805), t167463, uint32_t(2)); }); })}; invoke(t167460, NM(1131), SITE(104806), t167461, uint32_t(2)); }); })});
if (truthy(({ const Value t167464 = S44_71234; ({ const Value t167465[] = {Value(0.4)}; invoke(t167464, NM(124), SITE(104807), t167465, uint32_t(1)); }); }))) {
{
(void)({ const Value t167466 = ({ 0.0; undefined; }); set(a2_71236, NM(84), t167466, SITE(104808)); t167466; });
Value b_71237 = ({ const Value t167467 = S44_71234; ({ const Value t167468[] = {TX(1449), add(get(a2_71236, NM(7), SITE(104809)), Value(0.3)), get(S44_71234, NM(493), SITE(104810)), Value(100.0), made(SHAPE(286), {Value(0.12)})}; invoke(t167467, NM(1140), SITE(104811), t167468, uint32_t(5)); }); });
(void)({ b_71237; undefined; });
(void)({ const Value t167469 = S44_71234; ({ const Value t167470[] = {TX(1674), Value((-18.0)), a2_71236}; invoke(t167469, NM(1113), SITE(104812), t167470, uint32_t(3)); }); });
(void)({ const Value t167471 = TX(1570); set(a2_71236, NM(361), t167471, SITE(104813)); t167471; });
(void)({ const Value t167472 = TX(500); set(m3_71235, NM(361), t167472, SITE(104814)); t167472; });
(void)({ const Value t167473 = ({ 0.0; undefined; }); set(m3_71235, NM(84), t167473, SITE(104815)); t167473; });
(void)({ const Value t167474 = m3_71235; ({ const Value t167475[] = {a2_71236}; invoke(t167474, NM(256), SITE(104816), t167475, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167476 = m3_71235; ({ const Value t167477[] = {TX(1237), Value(3.0)}; invoke(t167476, NM(1131), SITE(104817), t167477, uint32_t(2)); }); })});
Value d_71238 = ({ const Value t167483 = ({ const Value t167478 = S44_71234; ({ const Value t167479[] = {Value(0.4)}; invoke(t167478, NM(124), SITE(104818), t167479, uint32_t(1)); }); }); !truthy(t167483) ? t167483 : ({ const Value t167480 = S44_71234; ({ const Value t167481[] = {({ const Value t167482[] = {S44_71234}; call(G.breed_2154, undefined, t167482, uint32_t(1)); }), null, made(SHAPE(287), {Value((num(element(get(S44_71234, NM(603), SITE(104819)), 0.0)) - 1.0)), get(S44_71234, NM(493), SITE(104820))})}; invoke(t167480, NM(1130), SITE(104821), t167481, uint32_t(3)); }); }); });
if (truthy(d_71238)) {
{
(void)(co_await Each{({ const Value t167484 = d_71238; ({ const Value t167485[] = {add(get(S44_71234, NM(7), SITE(104822)), Value(0.1)), get(S44_71234, NM(493), SITE(104823)), made(SHAPE(270), {Value(2.0)})}; invoke(t167484, NM(1127), SITE(104824), t167485, uint32_t(3)); }); })});
(void)({ const double t167486 = 1.0; set(d_71238, NM(990), Value(t167486), SITE(104825)); t167486; });
(void)(co_await Each{({ const Value t167487 = S44_71234; ({ const Value t167488[] = {Value(3.0)}; invoke(t167487, NM(1069), SITE(104826), t167488, uint32_t(1)); }); })});
(void)({ const double t167489 = 0.0; set(d_71238, NM(990), Value(t167489), SITE(104827)); t167489; });
(void)({ const Value t167490 = S44_71234; ({ const Value t167491[] = {({ const Value t167492 = Value(function(w11399, "", 0, {d_71238, S44_71234}, 0)); call(t167492, undefined, nullptr, uint32_t(0)); })}; invoke(t167490, NM(453), SITE(104828), t167491, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t167493 = m3_71235; ({ const Value t167494[] = {TX(1569), Value(2.5)}; invoke(t167493, NM(1131), SITE(104829), t167494, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167495 = m3_71235; ({ const Value t167496[] = {Value(9.0)}; invoke(t167495, NM(636), SITE(104830), t167496, uint32_t(1)); }); })});
(void)({ const Value t167497 = TX(1236); set(a2_71236, NM(361), t167497, SITE(104831)); t167497; });
(void)({ const Value t167498 = TX(998); set(m3_71235, NM(84), t167498, SITE(104832)); t167498; });
(void)(co_await Each{({ const Value t167499 = m3_71235; ({ const Value t167500[] = {add(get(a2_71236, NM(7), SITE(104833)), Value(0.8)), get(S44_71234, NM(493), SITE(104834))}; invoke(t167499, NM(1127), SITE(104835), t167500, uint32_t(2)); }); })});
(void)({ const Value t167501 = ({ 0.0; undefined; }); set(m3_71235, NM(84), t167501, SITE(104836)); t167501; });
(void)({ const Value t167502 = TX(998); set(a2_71236, NM(84), t167502, SITE(104837)); t167502; });
(void)(co_await Each{({ const Value t167503 = a2_71236; ({ const Value t167504[] = {TX(1409), Value(6.0)}; invoke(t167503, NM(1131), SITE(104838), t167504, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t167505 = S44_71234; ({ const Value t167506[] = {({ const Value t167507 = m3_71235; invoke(t167507, NM(143), SITE(104839), nullptr, uint32_t(0)); }), ({ const Value t167508 = a2_71236; invoke(t167508, NM(143), SITE(104840), nullptr, uint32_t(0)); })}; invoke(t167505, NM(292), SITE(104841), t167506, uint32_t(2)); }); })});
co_return undefined;
}
Value w11398(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11398(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// car 69864
static Sleeper g11517(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t169296 = c[0]; if (t169296.undef()) t169296 = Value(object()); Value o_71618 = t169296; 
Value g_71619 = ({ const Value t169297 = get(get(self, NM(1083), SITE(106179)), NM(1516), SITE(106180)); ({ const Value t169298[] = {({ Obj* t169299 = object(3); t169299->put(NM(761), Value(true)); t169299->put(NM(776), TX(1561)); copyInto(t169299, o_71618); Value{t169299}; })}; invoke(t169297, NM(3123), SITE(106181), t169298, uint32_t(1)); }); });
if (!truthy(g_71619)) {
co_return null;
}
(void)({ const Value t169300 = get(self, NM(1508), SITE(106182)); ({ const Value t169301[] = {g_71619}; invoke(t169300, NM(2), SITE(106183), t169301, uint32_t(1)); }); });
(void)({ const Value t169302 = self; set(g_71619, NM(2202), t169302, SITE(106184)); t169302; });
(void)(co_await Each{({ const Value t169303 = self; ({ const Value t169304[] = {Value(function(w11518, "", 0, {g_71619}, 2)), Value(75.0)}; invoke(t169303, NM(1142), SITE(106185), t169304, uint32_t(2)); }); })});
if (less(get(g_71619, NM(174), SITE(106186)), Value(0.0), 0)) {
{
(void)({ const bool t169305 = false; set(g_71619, NM(761), Value(t169305), SITE(106187)); t169305; });
co_return null;
}
}
(void)(co_await Each{({ const Value t169306 = self; ({ const Value t169307[] = {Value(0.8)}; invoke(t169306, NM(1069), SITE(106188), t169307, uint32_t(1)); }); })});
co_return ({ const Value t169308 = self; ({ const Value t169309[] = {g_71619}; invoke(t169308, NM(3142), SITE(106189), t169309, uint32_t(1)); }); });
}
Value w11517(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11517(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70273
Value w11585(const Call& c) { (void)c;     Value q2_71802 = c[0]; 
return element(get(q2_71802, NM(140), SITE(106882)), 1.0);
}
// spot 70290
Value w11590(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_71814 = c[0]; 
if ((({ Value t170017 = get(p_71814, NM(1171), SITE(106891)); !equal(t170017, ({ 0.0; undefined; })); }) && !(({ Value t170018 = get(p_71814, NM(1171), SITE(106892)); less(t170018, add(element(get(self, NM(603), SITE(106893)), 0.0), Value(1.0)), 1); }) && ({ Value t170019 = get(p_71814, NM(1171), SITE(106894)); less(t170019, Value((num(element(get(self, NM(603), SITE(106895)), 1.0)) - 1.0)), 0); })))) {
return null;
}
if (equal(get(p_71814, NM(1112), SITE(106896)), TX(1109))) {
{
Value F6_71829 = ({ const Value t170021 = ({ const Value t170020 = get(self, NM(1663), SITE(106897)); truthy(t170020) ? t170020 : Value(array()); }); ({ const Value t170022[] = {Value(function(w11591, "", 1, {self}, 2))}; invoke(t170021, NM(70), SITE(106898), t170022, uint32_t(1)); }); });
return (({ Value t170023 = lengthOf(F6_71829, SITE(106900)); less(t170023, Value((truthy(get(self, NM(1891), SITE(106901))) ? 0.0 : 1.0)), 1); }) ? made(SHAPE(1804), {get(element(F6_71829, 0.0), NM(7), SITE(106899)), Value(25.2), Value(0.0), TX(1109)}) : null);
}
}
Box* zn_71815 = box((truthy(({ const Value t170028 = global(NM(122), SITE(106907)); ({ const Value t170029[] = {get(p_71814, NM(1112), SITE(106908))}; invoke(t170028, NM(785), SITE(106909), t170029, uint32_t(1)); }); })) ? ({ Value t170026 = get(p_71814, NM(1112), SITE(106902)); element(t170026, double(i32(({ Value t170025 = ({ const Value t170024 = self; invoke(t170024, NM(1383), SITE(106903), nullptr, uint32_t(0)); }); (num(t170025) * num(lengthOf(get(p_71814, NM(1112), SITE(106904)), SITE(106905)))); })) | i32(0.0))); }) : ({ const Value t170027 = get(p_71814, NM(1112), SITE(106906)); truthy(t170027) ? t170027 : TX(501); })));
Value w_71816 = ({ const Value t170030 = get(p_71814, NM(4), SITE(106910)); truthy(t170030) ? t170030 : Value(2.4); });
if ((((equal(zn_71815->v, TX(272)) && !equal(get(get(self, NM(1136), SITE(106911)), NM(83), SITE(106912)), TX(55))) && ({ Value t170031 = element(get(self, NM(603), SITE(106913)), 0.0); less(t170031, Value(((-12.0) - num(w_71816))), 1); })) && ({ Value t170032 = element(get(self, NM(603), SITE(106914)), 1.0); less(t170032, add(Value(18.0), w_71816), 0); }))) {
(void)(zn_71815->v = TX(1116));
}
if (equal(zn_71815->v, TX(1125))) {
(void)(zn_71815->v = TX(1116));
}
if (truthy(({ const Value t170036 = ({ const Value t170035 = ({ const Value t170034 = ({ const bool t170033 = equal(zn_71815->v, TX(1116)); !t170033 ? Value(t170033) : get(self, NM(287), SITE(106915)); }); !truthy(t170034) ? t170034 : Value(!equal(get(get(self, NM(1136), SITE(106916)), NM(83), SITE(106917)), TX(55))); }); !truthy(t170035) ? t170035 : get(self, NM(1062), SITE(106918)); }); !truthy(t170036) ? t170036 : Value(less(get(get(self, NM(1062), SITE(106919)), NM(493), SITE(106920)), Value(17.0), 1)); }))) {
{
if ((!truthy(({ const Value t170037 = global(NM(122), SITE(106921)); ({ const Value t170038[] = {get(p_71814, NM(1112), SITE(106922))}; invoke(t170037, NM(785), SITE(106923), t170038, uint32_t(1)); }); })) || !truthy(({ const Value t170039 = get(p_71814, NM(1112), SITE(106924)); ({ const Value t170040[] = {TX(501)}; invoke(t170039, NM(443), SITE(106925), t170040, uint32_t(1)); }); })))) {
return null;
}
(void)(zn_71815->v = TX(501));
}
}
Value z_71817 = ((equal(zn_71815->v, TX(1145)) && equal(get(get(self, NM(1136), SITE(106927)), NM(83), SITE(106928)), TX(55))) ? Value(22.9) : ({ const Value t170042 = ({ Value t170041 = G.Z2_2196; element(t170041, zn_71815->v); }); !t170042.none() ? t170042 : get(G.Z2_2196, NM(496), SITE(106926)); })); Value E2_71818 = get(self, NM(287), SITE(106929)); double near15_71819 = (truthy(E2_71818) ? ({ Value t170043 = add(z_71817, get(E2_71818, NM(587), SITE(106930))); (num(t170043) / num(add(Value(21.5), get(E2_71818, NM(587), SITE(106931))))); }) : 1.0); const Value t170046 = listOf(({ const Value t170044 = get(self, NM(603), SITE(106932)); ({ const Value t170045[] = {Value(function(w11592, "", 1, {E2_71818, Value(near15_71819)}, 2))}; invoke(t170044, NM(16), SITE(106933), t170045, uint32_t(1)); }); })); Value a2_71820 = element(t170046, 0.0); Value b_71821 = element(t170046, 1.0); Value P15_71822 = get(self, NM(1136), SITE(106934)); Value R6_71823 = (equal(get(P15_71822, NM(83), SITE(106935)), TX(55)) ? made(SHAPE(1805), {listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)})}) : made(SHAPE(1806), {listed({Value((-55.0)), Value(55.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-40.0)), Value(40.0)}), listed({Value((-50.0)), Value(50.0)})})); const Value t170048 = listOf(({ const Value t170047 = element(R6_71823, zn_71815->v); truthy(t170047) ? t170047 : listed({Value((-50.0)), Value(50.0)}); })); Value lo_71824 = element(t170048, 0.0); Value hi_71825 = element(t170048, 1.0); Value A3_71826 = ({ const Value t170049[] = {lo_71824, add(add(a2_71820, Value((num(w_71816) / 2.0))), Value(0.6))}; call(G.max9_2189, undefined, t170049, uint32_t(2)); }); Value B14_71827 = ({ const Value t170050[] = {hi_71825, Value(((num(b_71821) - (num(w_71816) / 2.0)) - 0.6))}; call(G.min9_2188, undefined, t170050, uint32_t(2)); });
if (less(B14_71827, A3_71826, 0)) {
return (truthy(get(p_71814, NM(1115), SITE(106936))) ? made(SHAPE(1804), {({ const Value t170051[] = {Value((num(add(a2_71820, b_71821)) / 2.0)), lo_71824, hi_71825}; call(G.clamp7_2194, undefined, t170051, uint32_t(3)); }), z_71817, Value(0.0), zn_71815->v}) : null);
}
Value best2_71828 = null;
{ double n3_71832 = 0.0;
for (; (n3_71832 < 48.0); (n3_71832 = (n3_71832 + 1.0))) {
{
Value x_71833 = add(A3_71826, Value(({ double t170054 = (num(B14_71827) - num(A3_71826)); (t170054 * num(({ const Value t170053 = self; invoke(t170053, NM(1383), SITE(106937), nullptr, uint32_t(0)); }))); })));
if ((((equal(zn_71815->v, TX(272)) && !equal(get(P15_71822, NM(83), SITE(106938)), TX(55))) && less(x_71833, Value((-11.0)), 1)) && less(x_71833, Value(17.0), 0))) {
continue;
}
if (truthy(({ const Value t170059 = ({ const bool t170055 = equal(zn_71815->v, TX(1125)); !t170055 ? Value(t170055) : get(self, NM(1062), SITE(106939)); }); !truthy(t170059) ? t170059 : Value(({ Value t170058 = ({ const Value t170056[] = {Value((num(x_71833) - num(get(get(self, NM(1062), SITE(106940)), NM(7), SITE(106941)))))}; call(G.abs8_2190, undefined, t170056, uint32_t(1)); }); less(t170058, Value(({ double t170057 = (num(get(get(self, NM(1062), SITE(106942)), NM(85), SITE(106943))) / 2.0); (t170057 + (num(w_71816) / 2.0)); })), 0); })); }))) {
continue;
}
if (((equal(zn_71815->v, TX(1531)) || equal(zn_71815->v, TX(501))) && ({ Value t170062 = ({ const Value t170060[] = {Value((num(x_71833) - num(({ const Value t170061 = get(P15_71822, NM(1073), SITE(106944)); !t170061.none() ? t170061 : Value(99.0); }))))}; call(G.abs8_2190, undefined, t170060, uint32_t(1)); }); less(t170062, Value(((num(w_71816) / 2.0) + 0.5)), 0); }))) {
continue;
}
if (truthy(({ const Value t170063 = get(self, NM(3146), SITE(106945)); ({ const Value t170064[] = {Value(function(w11593, "", 1, {Value(reinterpret_cast<uint64_t>(zn_71815), 0), x_71833, w_71816}, 2))}; invoke(t170063, NM(73), SITE(106946), t170064, uint32_t(1)); }); }))) {
continue;
}
if (!truthy(({ const Value t170065 = self; ({ const Value t170066[] = {x_71833, z_71817, w_71816, Value((n3_71832 > 43.0))}; invoke(t170065, NM(1857), SITE(106947), t170066, uint32_t(4)); }); }))) {
continue;
}
Value cover3_71834 = ({ const Value t170067 = self; ({ const Value t170068[] = {x_71833, z_71817, Value(((equal(get(p_71814, NM(61), SITE(106948)), Value(0.0)) && less(w_71816, Value(3.0), 0)) ? 0.5 : 1.0))}; invoke(t170067, NM(3151), SITE(106949), t170068, uint32_t(3)); }); });
if (less(cover3_71834, Value(0.05), 1)) {
{
if ((!truthy(best2_71828) || less(cover3_71834, get(best2_71828, NM(1063), SITE(106950)), 0))) {
(void)(best2_71828 = made(SHAPE(1807), {x_71833, z_71817, w_71816, zn_71815->v, cover3_71834}));
}
continue;
}
}
return made(SHAPE(1804), {x_71833, z_71817, w_71816, zn_71815->v});
}
} }
if (truthy(best2_71828)) {
return best2_71828;
}
return (truthy(get(p_71814, NM(1115), SITE(106952))) ? made(SHAPE(1804), {add(A3_71826, Value(({ double t170070 = (num(B14_71827) - num(A3_71826)); (t170070 * num(({ const Value t170069 = self; invoke(t170069, NM(1383), SITE(106951), nullptr, uint32_t(0)); }))); }))), z_71817, Value(0.0), zn_71815->v}) : null);
}
// disc 70562
Value w11642(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_71988 = c.fn->held_()[0]; const Value X_71990 = c.fn->held_()[1]; const Value Y_71991 = c.fn->held_()[2]; const Value m3_71986 = c.fn->held_()[3]; const Value line10_71987 = c.fn->held_()[4]; const Value x_71984 = c.fn->held_()[5]; const Value d_71989 = c.fn->held_()[6]; const Value y_71985 = c.fn->held_()[7];  Value u_72006 = c[0]; Value v_72007 = c[1]; Value r4_72008 = c[2]; Value col_72009 = c[3]; Value t170445 = c[4]; if (t170445.undef()) t170445 = Value(true); Value ink2_72010 = t170445; 
(void)({ const Value t170446 = c2_71988; invoke(t170446, NM(119), SITE(107270), nullptr, uint32_t(0)); });
(void)({ const Value t170447 = c2_71988; ({ const Value t170448[] = {f11637(u_72006, x_71984, m3_71986, d_71989), Value(f11638(v_72007, y_71985, m3_71986)), Value((num(r4_72008) * num(m3_71986))), Value(0.0), Value(G.TAU20_2193)}; invoke(t170447, NM(275), SITE(107271), t170448, uint32_t(5)); }); });
(void)({ const Value t170449 = col_72009; set(c2_71988, NM(27), t170449, SITE(107272)); t170449; });
(void)({ const Value t170450 = c2_71988; invoke(t170450, NM(204), SITE(107273), nullptr, uint32_t(0)); });
if (truthy(ink2_72010)) {
{
(void)({ const Value t170451 = line10_71987; set(c2_71988, NM(289), t170451, SITE(107274)); t170451; });
(void)({ const double t170452 = 0.8; set(c2_71988, NM(290), Value(t170452), SITE(107275)); t170452; });
(void)({ const Value t170453 = c2_71988; invoke(t170453, NM(291), SITE(107276), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// skateboard 70827
Value w11689(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72376 = c[0]; Value a2_72377 = c[1]; Value x_72378 = c[2]; Value y_72379 = c[3]; Value m3_72380 = c[4]; Value t_72381 = c[5]; 
Value P15_72382 = ({ const Value t170913[] = {K2_72376, a2_72377, x_72378, y_72379, m3_72380}; call(G.pen2_2212, undefined, t170913, uint32_t(5)); });
(void)({ const Value t170914 = P15_72382; ({ const Value t170915[] = {listed({listed({Value((-0.42)), Value(0.13)}), listed({Value((-0.32)), Value(0.1)}), listed({Value(0.32), Value(0.1)}), listed({Value(0.42), Value(0.13)})}), ({ const Value t170916[] = {TX(887)}; call(t_72381, undefined, t170916, uint32_t(1)); }), Value(0.035)}; invoke(t170914, NM(49), SITE(107480), t170915, uint32_t(3)); }); });
(void)({ const Value t170917 = P15_72382; ({ const Value t170918[] = {Value((-0.24)), Value(0.04), Value(0.04), ({ const Value t170919[] = {TX(519)}; call(t_72381, undefined, t170919, uint32_t(1)); }), Value(false)}; invoke(t170917, NM(349), SITE(107481), t170918, uint32_t(5)); }); });
(void)({ const Value t170920 = P15_72382; ({ const Value t170921[] = {Value(0.24), Value(0.04), Value(0.04), ({ const Value t170922[] = {TX(519)}; call(t_72381, undefined, t170922, uint32_t(1)); }), Value(false)}; invoke(t170920, NM(349), SITE(107482), t170921, uint32_t(5)); }); });
return undefined;
}
// ready3 71753
Value w11733(const Call& c) { Globals& G = *now_; (void)c;     Value q2_72676 = c[0]; 
if (truthy(get(q2_72676, NM(1328), SITE(108121)))) {
return q2_72676;
}
if (equal(Value(kindOf(get(q2_72676, NM(1012), SITE(108122)))), TX(523))) {
(void)({ const Value t171827 = ({ const Value t171825 = ({ const Value t171823 = ({ const Value t171821 = get(q2_72676, NM(1012), SITE(108123)); ({ const Value t171822[] = {regex(TX(8175), "g")}; invoke(t171821, NM(309), SITE(108124), t171822, uint32_t(1)); }); }); ({ const Value t171824[] = {Value(0.0), Value(2.0)}; invoke(t171823, NM(74), SITE(108125), t171824, uint32_t(2)); }); }); ({ const Value t171826[] = {global(NM(305), SITE(108126))}; invoke(t171825, NM(16), SITE(108127), t171826, uint32_t(1)); }); }); set(q2_72676, NM(1207), t171827, SITE(108128)); t171827; });
}
for (Walk t171828(listed({TX(74), TX(975), TX(12013), TX(12014), TX(774), TX(11864), TX(12015), TX(12016), TX(12017), TX(1961), TX(12018), TX(12019)})); t171828.next();) { Value k_72677 = t171828.now();
if (equal(Value(kindOf(element(q2_72676, k_72677))), TX(523))) {
(void)({ const Value t171830 = ({ const Value t171829[] = {element(q2_72676, k_72677)}; call(G.P9_2224, undefined, t171829, uint32_t(1)); }); put(q2_72676, k_72677, t171830); t171830; });
}
}
if (truthy(get(q2_72676, NM(1005), SITE(108129)))) {
(void)({ const Value t171832 = listed({({ const Value t171831[] = {element(get(q2_72676, NM(1005), SITE(108130)), 0.0)}; call(G.P9_2224, undefined, t171831, uint32_t(1)); }), element(get(q2_72676, NM(1005), SITE(108131)), 1.0)}); set(q2_72676, NM(1005), t171832, SITE(108132)); t171832; });
}
if (truthy(get(q2_72676, NM(1215), SITE(108133)))) {
(void)({ const Value t171835 = ({ const Value t171833 = get(q2_72676, NM(1215), SITE(108134)); ({ const Value t171834[] = {Value(function(w11734, "", 1, {}, 2))}; invoke(t171833, NM(16), SITE(108135), t171834, uint32_t(1)); }); }); set(q2_72676, NM(1215), t171835, SITE(108136)); t171835; });
}
(void)({ const bool t171836 = true; set(q2_72676, NM(1328), Value(t171836), SITE(108137)); t171836; });
return q2_72676;
}
// drainer 72588
Value w11801(const Call& c) { Globals& G = *now_; (void)c;      
return G.drainer_2463;
}
// pour 73039
Value w11866(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73057 = c[0]; Value seed2_73058 = c[1]; Value ph_73059 = c[2]; 
Value r4_73060 = ({ const Value t172500[] = {seed2_73058, Value(18.0)}; call(G.dice3_2270, undefined, t172500, uint32_t(2)); }); Value s2_73061 = ({ const Value t172501[] = {seed2_73058, Value(5.0)}; call(G.hash_268, undefined, t172501, uint32_t(2)); }); Value lean6_73062 = ({ const Value t172502[] = {Value(0.1), Value(0.42)}; call(r4_73060, undefined, t172502, uint32_t(2)); }); double n3_73063 = (less(call(r4_73060, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 2.0); Value C7_73064 = Value(array());
{ double i_73066 = 0.0;
for (; (i_73066 < n3_73063); (i_73066 = (i_73066 + 1.0))) {
(void)({ const Value t172504 = C7_73064; ({ const Value t172505[] = {listed({Value(({ double t172507 = (num(W9_73057) * ((n3_73063 > 1.0) ? (0.33 + (0.34 * i_73066)) : 0.48)); (t172507 + (num(({ const Value t172506[] = {Value((-0.05)), Value(0.05)}; call(r4_73060, undefined, t172506, uint32_t(2)); })) * num(W9_73057))); })), Value((num(W9_73057) * num(({ const Value t172508[] = {Value(0.09), Value(0.15)}; call(r4_73060, undefined, t172508, uint32_t(2)); })))), ({ const Value t172509[] = {Value(0.7), Value(1.0)}; call(r4_73060, undefined, t172509, uint32_t(2)); })})}; invoke(t172504, NM(2), SITE(108521), t172505, uint32_t(1)); }); });
} }
double reach9_73065 = ({ Value t172511 = ({ const Value t172510[] = {Value(0.0), Value(0.35)}; call(r4_73060, undefined, t172510, uint32_t(2)); }); (num(t172511) * (less(call(r4_73060, undefined, nullptr, uint32_t(0)), Value(0.4), 0) ? 1.0 : 0.0)); });
return Value(function(w11867, "", 2, {lean6_73062, s2_73061, ph_73059, C7_73064, Value(reach9_73065)}, 2));
}
// small 74011
Value w11932(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_73592 = c[0]; Value want_73593 = c[1]; Value in__73594 = c[2]; Value swift_73595 = c[3]; 
if ((less(want_73593, Value(0.0), 2) && !truthy(({ const Value t173281 = get(self, NM(1309), SITE(108782)); ({ const Value t173282[] = {id_73592}; invoke(t173281, NM(84), SITE(108783), t173282, uint32_t(1)); }); })))) {
return Value(0.0);
}
Value q2_73596 = ({ const Value t173283 = self; ({ const Value t173284[] = {id_73592}; invoke(t173283, NM(1310), SITE(108784), t173284, uint32_t(1)); }); });
if (truthy(({ const Value t173287 = ({ const Value t173285 = get(self, NM(485), SITE(108785)); truthy(t173285) ? t173285 : Value(!truthy(in__73594)); }); truthy(t173287) ? t173287 : ({ const bool t173286 = less(get(q2_73596, NM(296), SITE(108786)), Value(0.0), 0); !t173286 ? Value(t173286) : get(self, NM(3164), SITE(108787)); }); }))) {
(void)({ const Value t173288 = want_73593; set(q2_73596, NM(296), t173288, SITE(108788)); t173288; });
} else {
{
double e_73597 = ({ Value t173290 = get(self, NM(1307), SITE(108789)); (num(t173290) / num(get(({ Value t173289 = G.PACE2_2328; element(t173289, (truthy(swift_73595) ? TX(752) : TX(5063))); }), NM(461), SITE(108790)))); });
(void)({ const double t173291 = Jmax(0.0, num(get(q2_73596, NM(296), SITE(108791)))); set(q2_73596, NM(296), Value(t173291), SITE(108792)); t173291; });
(void)({ const Value t173292 = q2_73596; const Value t173294 = get(t173292, NM(296), SITE(108793)); const Value t173295 = add(t173294, ({ const Value t173296[] = {Value((num(want_73593) - num(get(q2_73596, NM(296), SITE(108794))))), Value((-e_73597)), Value(e_73597)}; call(G.clamp4_264, undefined, t173296, uint32_t(3)); })); set(t173292, NM(296), t173295, SITE(108795)); t173295; });
}
}
return get(q2_73596, NM(296), SITE(108796));
}
// field 74991
Value w11977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_73790 = c[0]; Value s2_73791 = c[1]; Value t_73792 = c[2]; Value o_73793 = c[3]; Value F6_73794 = c[4]; 
Value n12_73795 = ({ const Value t173960[] = {get(self, NM(492), SITE(109542)), Value(111.0), Value(({ double t173961 = (num(t_73792) * 0.31); (t173961 + (num(s2_73791) / 61000.0)); }))}; call(G.noise_269, undefined, t173960, uint32_t(3)); }); Value n22_73796 = ({ const Value t173962[] = {get(self, NM(492), SITE(109543)), Value(112.0), Value(({ double t173963 = (num(t_73792) * 0.23); (t173963 - (num(s2_73791) / 83000.0)); }))}; call(G.noise_269, undefined, t173962, uint32_t(3)); }); Value n3_73797 = ({ const Value t173964[] = {get(self, NM(492), SITE(109544)), Value(113.0), Value(({ double t173965 = (num(t_73792) * 0.37); (t173965 + (num(s2_73791) / 47000.0)); }))}; call(G.noise_269, undefined, t173964, uint32_t(3)); });
if (equal(name_73790, TX(3548))) {
{
(void)({ const Value t173966 = get(o_73793, NM(533), SITE(109545)); set(F6_73794, NM(533), t173966, SITE(109546)); t173966; });
(void)({ const Value t173967 = get(o_73793, NM(481), SITE(109547)); set(F6_73794, NM(489), t173967, SITE(109548)); t173967; });
(void)({ const Value t173968 = get(o_73793, NM(641), SITE(109549)); set(F6_73794, NM(641), t173968, SITE(109550)); t173968; });
(void)({ const Value t173969 = get(o_73793, NM(490), SITE(109551)); set(F6_73794, NM(490), t173969, SITE(109552)); t173969; });
(void)({ const Value t173970 = get(o_73793, NM(600), SITE(109553)); set(F6_73794, NM(578), t173970, SITE(109554)); t173970; });
(void)({ const Value t173971 = get(o_73793, NM(370), SITE(109555)); set(F6_73794, NM(370), t173971, SITE(109556)); t173971; });
(void)({ const double t173976 = ({ const double t173975 = ({ const double t173974 = ({ const double t173973 = ({ const double t173972 = 0.0; set(F6_73794, NM(433), Value(t173972), SITE(109557)); t173972; }); set(F6_73794, NM(1458), Value(t173973), SITE(109558)); t173973; }); set(F6_73794, NM(3173), Value(t173974), SITE(109559)); t173974; }); set(F6_73794, NM(534), Value(t173975), SITE(109560)); t173975; }); set(F6_73794, NM(1368), Value(t173976), SITE(109561)); t173976; });
(void)({ const Value t173978 = ({ const Value t173977[] = {Value(((num(get(o_73793, NM(600), SITE(109562))) - 4.0) / 9.0))}; call(G.clamp4_264, undefined, t173977, uint32_t(1)); }); set(F6_73794, NM(1369), t173978, SITE(109563)); t173978; });
(void)({ const double t173979 = ((less(get(o_73793, NM(481), SITE(109565)), Value(0.75), 1) && less(get(o_73793, NM(490), SITE(109566)), Value(7.0), 1)) ? (0.67 * (num(get(o_73793, NM(481), SITE(109564))) - 0.55)) : 0.0); set(F6_73794, NM(1262), Value(t173979), SITE(109567)); t173979; });
double h4_73800 = Jmod(num(t_73792), 24.0); double early3_73801 = ({ Value t173982 = ({ const Value t173980[] = {Value(h4_73800), Value(2.5), Value(5.0)}; call(G.ease_267, undefined, t173980, uint32_t(3)); }); (num(t173982) * (1.0 - num(({ const Value t173981[] = {Value(h4_73800), Value(8.2), Value(10.5)}; call(G.ease_267, undefined, t173981, uint32_t(3)); })))); });
(void)({ const double t173996 = (((early3_73801 > 0.0) && less(get(o_73793, NM(481), SITE(109576)), Value(0.1), 0)) ? ({ double t173995 = ({ double t173993 = ({ double t173990 = ((truthy(({ Value t173984; t173984 = ({ const Value t173986 = ({ const Value t173985 = get(get(self, NM(104), SITE(109568)), NM(675), SITE(109569)); if (t173985.none()) goto L173983; element(t173985, get(o_73793, NM(650), SITE(109570))); }); if (t173986.none()) goto L173983; get(t173986, NM(744), SITE(109571)); }); L173983: t173984; })) ? 0.0 : 0.8) * early3_73801); (t173990 * num(({ const Value t173987[] = {({ const Value t173988[] = {get(self, NM(492), SITE(109572)), Value(91.0), Value(({ double t173989 = (num(s2_73791) / 7000.0); (t173989 + (std::floor((num(t_73792) / 24.0)) * 3.7)); }))}; call(G.noise_269, undefined, t173988, uint32_t(3)); }), Value(0.1), Value(0.55)}; call(G.ease_267, undefined, t173987, uint32_t(3)); }))); }); (t173993 * (1.0 - num(({ const Value t173991[] = {({ const Value t173992 = get(o_73793, NM(989), SITE(109573)); !t173992.none() ? t173992 : get(o_73793, NM(600), SITE(109574)); }), Value(3.5), Value(6.0)}; call(G.ease_267, undefined, t173991, uint32_t(3)); })))); }); (t173995 * (1.0 - num(({ const Value t173994[] = {get(o_73793, NM(533), SITE(109575)), Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t173994, uint32_t(3)); })))); }) : 0.0); set(F6_73794, NM(1246), Value(t173996), SITE(109577)); t173996; });
Value c2_73802 = get(o_73793, NM(533), SITE(109578)); Value w_73803 = get(o_73793, NM(481), SITE(109579));
(void)({ const Value t174000 = ({ const Value t173997[] = {Value(({ double t173999 = ({ double t173998 = ((num(c2_73802) * 1.25) - 0.3); (t173998 + (0.2 * num(n12_73795))); }); (t173999 + (0.5 * num(w_73803))); }))}; call(G.clamp4_264, undefined, t173997, uint32_t(1)); }); set(F6_73794, NM(1366), t174000, SITE(109580)); t174000; });
(void)({ const Value t174005 = ({ const Value t174001[] = {Value(({ double t174004 = (num(c2_73802) * 0.8); (t174004 + ({ double t174003 = (0.25 * num(n22_73796)); (t174003 * num(({ const Value t174002[] = {c2_73802, Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t174002, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t174001, uint32_t(1)); }); set(F6_73794, NM(1367), t174005, SITE(109581)); t174005; });
(void)({ const Value t174008 = ({ const Value t174006[] = {Value(({ double t174007 = (0.42 + (0.75 * num(n3_73797))); (t174007 * (1.0 - (0.8 * num(w_73803)))); }))}; call(G.clamp4_264, undefined, t174006, uint32_t(1)); }); set(F6_73794, NM(532), t174008, SITE(109582)); t174008; });
(void)({ const Value t174014 = ({ const Value t174009[] = {Value(({ double t174013 = ({ double t174010 = (1.12 - (0.95 * num(c2_73802))); (t174010 - (0.3 * num(w_73803))); }); (t174013 + ({ double t174012 = (0.3 * num(n22_73796)); (t174012 * num(({ const Value t174011[] = {c2_73802, Value(0.1), Value(0.4)}; call(G.ease_267, undefined, t174011, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t174009, uint32_t(1)); }); set(F6_73794, NM(730), t174014, SITE(109583)); t174014; });
(void)({ const Value t174020 = ({ const Value t174015[] = {Value(({ double t174019 = ({ double t174016 = (1.05 - (0.8 * num(c2_73802))); (t174016 - (0.35 * num(w_73803))); }); (t174019 + ({ double t174018 = (0.55 * num(n12_73795)); (t174018 * num(({ const Value t174017[] = {c2_73802, Value(0.15), Value(0.5)}; call(G.ease_267, undefined, t174017, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t174015, uint32_t(1)); }); set(F6_73794, NM(359), t174020, SITE(109584)); t174020; });
return F6_73794;
}
}
if (equal(name_73790, TX(12030))) {
{
Value q2_73804 = get(self, NM(3163), SITE(109585)); Value w_73805 = get(q2_73804, NM(489), SITE(109586)); double c2_73806 = ({ Value t174022 = get(q2_73804, NM(1063), SITE(109587)); double t174023 = (0.92 * num(({ const Value t174021[] = {w_73805, Value(0.0), Value(0.22)}; call(G.ease_267, undefined, t174021, uint32_t(3)); }))); Jmax(Jmax(num(t174022), t174023), (0.5 * num(get(q2_73804, NM(1278), SITE(109588))))); });
(void)({ const double t174024 = c2_73806; set(F6_73794, NM(533), Value(t174024), SITE(109589)); t174024; });
(void)({ const Value t174025 = w_73805; set(F6_73794, NM(489), t174025, SITE(109590)); t174025; });
(void)({ const double t174026 = (0.12 * c2_73806); set(F6_73794, NM(641), Value(t174026), SITE(109591)); t174026; });
(void)({ const Value t174027 = get(o_73793, NM(490), SITE(109592)); set(F6_73794, NM(490), t174027, SITE(109593)); t174027; });
(void)({ const double t174028 = (30.0 * Jpow(num(get(q2_73804, NM(578), SITE(109594))), 1.4)); set(F6_73794, NM(578), Value(t174028), SITE(109595)); t174028; });
(void)({ const double t174031 = ({ double t174030 = (258.0 + (34.0 * num(({ const Value t174029[] = {get(self, NM(492), SITE(109596)), Value(92.0), Value((num(get(self, NM(502), SITE(109597))) / 420.0))}; call(G.noise_269, undefined, t174029, uint32_t(3)); })))); (t174030 * G.RAD6_2336); }); set(F6_73794, NM(370), Value(t174031), SITE(109598)); t174031; });
(void)({ const double t174035 = ({ const double t174034 = ({ const double t174033 = ({ const double t174032 = 0.0; set(F6_73794, NM(1458), Value(t174032), SITE(109599)); t174032; }); set(F6_73794, NM(3173), Value(t174033), SITE(109600)); t174033; }); set(F6_73794, NM(534), Value(t174034), SITE(109601)); t174034; }); set(F6_73794, NM(1368), Value(t174035), SITE(109602)); t174035; });
(void)({ const double t174039 = ({ Value t174038 = ({ const Value t174036[] = {get(F6_73794, NM(578), SITE(109603)), Value(25.0), Value(34.0)}; call(G.ease_267, undefined, t174036, uint32_t(3)); }); (num(t174038) * num(({ const Value t174037[] = {w_73805, Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t174037, uint32_t(3)); }))); }); set(F6_73794, NM(433), Value(t174039), SITE(109604)); t174039; });
(void)({ const Value t174041 = ({ const Value t174040[] = {Value(((num(get(F6_73794, NM(578), SITE(109605))) - 4.0) / 14.0))}; call(G.clamp4_264, undefined, t174040, uint32_t(1)); }); set(F6_73794, NM(1369), t174041, SITE(109606)); t174041; });
(void)({ const Value t174042 = get(q2_73804, NM(1278), SITE(109607)); set(F6_73794, NM(1262), t174042, SITE(109608)); t174042; });
(void)({ const double t174043 = (0.95 * Jpow(num(get(q2_73804, NM(1246), SITE(109609))), 1.7)); set(F6_73794, NM(1246), Value(t174043), SITE(109610)); t174043; });
(void)({ const Value t174045 = ({ const Value t174044[] = {Value((((c2_73806 * 1.25) - 0.3) + (0.5 * num(w_73805))))}; call(G.clamp4_264, undefined, t174044, uint32_t(1)); }); set(F6_73794, NM(1366), t174045, SITE(109611)); t174045; });
(void)({ const Value t174047 = ({ const Value t174046[] = {Value((c2_73806 * 0.8))}; call(G.clamp4_264, undefined, t174046, uint32_t(1)); }); set(F6_73794, NM(1367), t174047, SITE(109612)); t174047; });
(void)({ const Value t174050 = ({ const Value t174048[] = {Value(({ double t174049 = (0.42 + (0.4 * num(n3_73797))); (t174049 * (1.0 - (0.8 * num(w_73805)))); }))}; call(G.clamp4_264, undefined, t174048, uint32_t(1)); }); set(F6_73794, NM(532), t174050, SITE(109613)); t174050; });
(void)({ const Value t174052 = ({ const Value t174051[] = {Value(((1.12 - (0.95 * c2_73806)) - (0.3 * num(w_73805))))}; call(G.clamp4_264, undefined, t174051, uint32_t(1)); }); set(F6_73794, NM(730), t174052, SITE(109614)); t174052; });
(void)({ const Value t174054 = ({ const Value t174053[] = {Value(((1.05 - (0.8 * c2_73806)) - (0.35 * num(w_73805))))}; call(G.clamp4_264, undefined, t174053, uint32_t(1)); }); set(F6_73794, NM(359), t174054, SITE(109615)); t174054; });
return F6_73794;
}
}
Value p_73798 = (equal(name_73790, TX(12032)) ? ({ const Value t174055 = get(self, NM(1015), SITE(109616)); truthy(t174055) ? t174055 : get(G.P10_2343, NM(3195), SITE(109617)); }) : element(G.P10_2343, name_73790));
for (Walk t174056(G.KEYS_2346); t174056.next();) { Value k_73807 = t174056.now();
(void)({ const Value t174058 = ({ const Value t174057 = element(p_73798, k_73807); truthy(t174057) ? t174057 : Value(0.0); }); put(F6_73794, k_73807, t174058); t174058; });
}
{
Value l_73808 = (equal(name_73790, TX(12032)) ? null : element(G.LAYERS_2344, name_73790));
if (truthy(l_73808)) {
{
(void)({ const Value t174059 = element(l_73808, 0.0); set(F6_73794, NM(1366), t174059, SITE(109618)); t174059; });
(void)({ const Value t174062 = ({ const Value t174060[] = {Value(({ Value t174061 = element(l_73808, 1.0); (num(t174061) * (1.0 + (0.3 * num(n22_73796)))); }))}; call(G.clamp4_264, undefined, t174060, uint32_t(1)); }); set(F6_73794, NM(1367), t174062, SITE(109619)); t174062; });
(void)({ const Value t174065 = ({ const Value t174063[] = {Value(({ Value t174064 = element(l_73808, 2.0); (num(t174064) * (1.0 + (1.1 * num(n3_73797)))); }))}; call(G.clamp4_264, undefined, t174063, uint32_t(1)); }); set(F6_73794, NM(532), t174065, SITE(109620)); t174065; });
(void)({ const Value t174069 = ({ const Value t174066[] = {({ Value t174068 = element(l_73808, 3.0); add(t174068, Value(({ double t174067 = (0.22 * num(n22_73796)); (t174067 * num(element(l_73808, 1.0))); }))); })}; call(G.clamp4_264, undefined, t174066, uint32_t(1)); }); set(F6_73794, NM(730), t174069, SITE(109621)); t174069; });
(void)({ const Value t174074 = ({ const Value t174070[] = {({ Value t174073 = element(l_73808, 4.0); add(t174073, Value(({ double t174072 = ({ double t174071 = (0.4 * num(n12_73795)); (t174071 * Jmin(1.0, (3.0 * num(element(l_73808, 4.0))))); }); (t174072 * (less(element(l_73808, 0.0), Value(0.3), 1) ? 1.0 : 0.1)); }))); })}; call(G.clamp4_264, undefined, t174070, uint32_t(1)); }); set(F6_73794, NM(359), t174074, SITE(109622)); t174074; });
}
} else {
if (equal(({ Value t174076 = ({ Value t174075 = get(F6_73794, NM(1366), SITE(109623)); add(t174075, get(F6_73794, NM(1367), SITE(109624))); }); add(t174076, get(F6_73794, NM(532), SITE(109625))); }), Value(0.0))) {
{
(void)({ const Value t174077 = get(F6_73794, NM(533), SITE(109626)); set(F6_73794, NM(1366), t174077, SITE(109627)); t174077; });
}
}
}
}
(void)({ const Value t174079 = ({ const Value t174078 = get(p_73798, NM(641), SITE(109628)); !t174078.none() ? t174078 : Value((0.12 * num(get(F6_73794, NM(533), SITE(109629))))); }); set(F6_73794, NM(641), t174079, SITE(109630)); t174079; });
Value T6_73799 = (equal(name_73790, TX(12032)) ? ({ Value t174082 = get(p_73798, NM(490), SITE(109631)); add(t174082, Value((0.0065 * ({ Value t174081 = ({ const Value t174080 = get(p_73798, NM(1370), SITE(109632)); !t174080.none() ? t174080 : Value(500.0); }); (num(t174081) - num(get(o_73793, NM(42), SITE(109633)))); })))); }) : get(o_73793, NM(490), SITE(109634)));
if ((!equal(name_73790, TX(12032)) && ({ Value t174083 = get(self, NM(3174), SITE(109635)); !equal(t174083, Value(G.RANDOM_2339)); }))) {
{
if ((({ Value t174084 = get(p_73798, NM(458), SITE(109636)); !equal(t174084, ({ 0.0; undefined; })); }) && ({ Value t174085 = T6_73799; less(t174085, get(p_73798, NM(458), SITE(109637)), 1); }))) {
(void)(T6_73799 = Value(({ Value t174087 = get(p_73798, NM(458), SITE(109638)); Jmax(num(t174087), ({ Value t174086 = T6_73799; (num(t174086) - num(get(p_73798, NM(1122), SITE(109639)))); })); })));
}
if ((({ Value t174088 = get(p_73798, NM(457), SITE(109640)); !equal(t174088, ({ 0.0; undefined; })); }) && ({ Value t174089 = T6_73799; less(t174089, get(p_73798, NM(457), SITE(109641)), 0); }))) {
(void)(T6_73799 = Value(({ Value t174091 = get(p_73798, NM(457), SITE(109642)); Jmin(num(t174091), num(({ Value t174090 = T6_73799; add(t174090, get(p_73798, NM(882), SITE(109643))); }))); })));
}
if ((({ Value t174092 = get(p_73798, NM(2949), SITE(109644)); !equal(t174092, ({ 0.0; undefined; })); }) && ({ Value t174093 = T6_73799; less(t174093, get(p_73798, NM(2949), SITE(109645)), 0); }))) {
(void)(T6_73799 = Value(({ Value t174094 = get(p_73798, NM(2949), SITE(109646)); Jmin(num(t174094), num(add(T6_73799, Value(10.0)))); })));
}
}
} else {
if (({ Value t174095 = get(self, NM(3174), SITE(109647)); equal(t174095, Value(G.RANDOM_2339)); })) {
{
Value H7_73809 = get(self, NM(3181), SITE(109648)); Value a2_73810 = ({ const Value t174096[] = {get(self, NM(492), SITE(109649)), Value(131.0), Value((num(H7_73809) / 1.7))}; call(G.noise_269, undefined, t174096, uint32_t(3)); }); Value b_73811 = ({ const Value t174097[] = {get(self, NM(492), SITE(109650)), Value(132.0), Value((num(H7_73809) / 2.6))}; call(G.noise_269, undefined, t174097, uint32_t(3)); });
(void)({ const Value t174098 = F6_73794; const Value t174100 = get(t174098, NM(489), SITE(109651)); const double t174101 = (num(t174100) * (0.82 + (0.4 * num(a2_73810)))); set(t174098, NM(489), Value(t174101), SITE(109652)); t174101; });
(void)({ const Value t174105 = ({ const Value t174102[] = {({ Value t174104 = get(F6_73794, NM(533), SITE(109653)); add(t174104, Value(({ double t174103 = (0.16 * num(b_73811)); (t174103 * Jmin(1.0, (4.0 * num(get(F6_73794, NM(533), SITE(109654)))))); }))); })}; call(G.clamp4_264, undefined, t174102, uint32_t(1)); }); set(F6_73794, NM(533), t174105, SITE(109655)); t174105; });
(void)({ const Value t174109 = ({ const Value t174106[] = {({ Value t174108 = get(F6_73794, NM(1366), SITE(109656)); add(t174108, Value(({ double t174107 = (0.16 * num(b_73811)); (t174107 * Jmin(1.0, (4.0 * num(get(F6_73794, NM(1366), SITE(109657)))))); }))); })}; call(G.clamp4_264, undefined, t174106, uint32_t(1)); }); set(F6_73794, NM(1366), t174109, SITE(109658)); t174109; });
(void)({ const Value t174110 = F6_73794; const Value t174112 = get(t174110, NM(578), SITE(109659)); const double t174113 = (num(t174112) * (1.0 + (0.35 * num(a2_73810)))); set(t174110, NM(578), Value(t174113), SITE(109660)); t174113; });
if (truthy(get(p_73798, NM(457), SITE(109661)))) {
(void)(T6_73799 = add(T6_73799, Value(4.0)));
}
(void)(T6_73799 = Value(({ Value t174115 = T6_73799; (num(t174115) - (1.5 * num(({ const Value t174114[] = {get(F6_73794, NM(489), SITE(109662)), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t174114, uint32_t(3)); })))); })));
}
}
}
(void)({ const Value t174116 = T6_73799; set(F6_73794, NM(490), t174116, SITE(109663)); t174116; });
(void)({ const Value t174120 = ({ const Value t174119 = get(p_73798, NM(370), SITE(109664)); !t174119.none() ? t174119 : Value(({ double t174118 = (258.0 + (34.0 * num(({ const Value t174117[] = {get(self, NM(492), SITE(109665)), Value(92.0), Value((num(get(self, NM(502), SITE(109666))) / 420.0))}; call(G.noise_269, undefined, t174117, uint32_t(3)); })))); (t174118 * G.RAD6_2336); })); }); set(F6_73794, NM(370), t174120, SITE(109667)); t174120; });
if (truthy(get(p_73798, NM(1735), SITE(109668)))) {
{
Value q0_73812 = ({ const Value t174121[] = {Value(({ double t174125 = (num(({ const Value t174122[] = {get(self, NM(492), SITE(109669)), Value(93.0), Value(({ Value t174123 = add(s2_73791, Value((num(get(self, NM(502), SITE(109670))) * 9.0))); (num(t174123) / num(get(p_73798, NM(1735), SITE(109671)))); }))}; call(G.noise_269, undefined, t174122, uint32_t(3)); })) * 0.8); (t174125 + (num(({ const Value t174124[] = {get(self, NM(492), SITE(109672)), Value(94.0), Value((num(s2_73791) / (num(get(p_73798, NM(1735), SITE(109673))) * 0.3)))}; call(G.noise_269, undefined, t174124, uint32_t(3)); })) * 0.3)); })), Value((-0.45)), Value(0.25)}; call(G.ease_267, undefined, t174121, uint32_t(3)); }); Value k_73813 = get(self, NM(1308), SITE(109674)); Value beat3_73814 = (less(k_73813, Value(0.0), 1) ? ({ const Value t174126[] = {Value((0.15 - std::cos(((2.0 * M_PI) * ({ double t174128 = (num(get(self, NM(502), SITE(109675))) / 96.0); (t174128 + (0.1 * num(({ const Value t174127[] = {get(self, NM(492), SITE(109676)), Value(97.0), Value((num(get(self, NM(502), SITE(109677))) / 140.0))}; call(G.noise_269, undefined, t174127, uint32_t(3)); })))); }))))), Value((-0.5)), Value(0.6)}; call(G.ease_267, undefined, t174126, uint32_t(3)); }) : Value(0.0)); Value q2_73815 = ({ const Value t174129[] = {q0_73812, Value(Jmax(num(q0_73812), num(beat3_73814))), k_73813}; call(G.mix3_265, undefined, t174129, uint32_t(3)); });
(void)({ const Value t174130 = F6_73794; const Value t174132 = get(t174130, NM(489), SITE(109678)); const double t174133 = (num(t174132) * num(({ const Value t174134[] = {Value((0.12 + (0.88 * num(q2_73815)))), Value((0.34 + (0.66 * num(q2_73815)))), k_73813}; call(G.mix3_265, undefined, t174134, uint32_t(3)); }))); set(t174130, NM(489), Value(t174133), SITE(109679)); t174133; });
(void)({ const Value t174135 = F6_73794; const Value t174137 = get(t174135, NM(1368), SITE(109680)); const double t174138 = (num(t174137) * num((less(q2_73815, Value(0.6), 1) ? Value(1.0) : ({ const Value t174139[] = {q2_73815, Value(0.3), Value(0.6)}; call(G.ease_267, undefined, t174139, uint32_t(3)); })))); set(t174135, NM(1368), Value(t174138), SITE(109681)); t174138; });
}
}
if (truthy(get(F6_73794, NM(1246), SITE(109682)))) {
{
Value k_73816 = ({ const Value t174140[] = {Value(({ double t174143 = (0.78 + (0.34 * num(({ const Value t174141[] = {get(self, NM(492), SITE(109683)), Value(95.0), Value((num(s2_73791) / 900.0))}; call(G.noise_269, undefined, t174141, uint32_t(3)); })))); (t174143 + (0.3 * num(({ const Value t174142[] = {get(self, NM(492), SITE(109684)), Value(96.0), Value((num(s2_73791) / 260.0))}; call(G.noise_269, undefined, t174142, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t174140, uint32_t(1)); });
(void)({ const Value t174144 = F6_73794; const Value t174146 = get(t174144, NM(1246), SITE(109685)); const double t174147 = (num(t174146) * num(({ const Value t174148[] = {k_73816, Value((0.72 + (0.3 * (num(k_73816) - 0.72)))), get(self, NM(1308), SITE(109686))}; call(G.mix3_265, undefined, t174148, uint32_t(3)); }))); set(t174144, NM(1246), Value(t174147), SITE(109687)); t174147; });
}
}
if (equal(name_73790, TX(12038))) {
{
Value e_73817 = get(self, NM(287), SITE(109688));
(void)({ const Value t174149 = F6_73794; const Value t174151 = get(t174149, NM(578), SITE(109689)); const double t174152 = (num(t174151) * num(({ const Value t174153[] = {Value(1.0), Value(0.07), e_73817}; call(G.mix3_265, undefined, t174153, uint32_t(3)); }))); set(t174149, NM(578), Value(t174152), SITE(109690)); t174152; });
(void)({ const Value t174154 = F6_73794; const Value t174156 = get(t174154, NM(489), SITE(109691)); const double t174157 = (num(t174156) * (1.0 - num(e_73817))); set(t174154, NM(489), Value(t174157), SITE(109692)); t174157; });
(void)({ const Value t174159 = ({ const Value t174158[] = {Value(1.0), Value(0.32), e_73817}; call(G.mix3_265, undefined, t174158, uint32_t(3)); }); set(F6_73794, NM(533), t174159, SITE(109693)); t174159; });
(void)({ const Value t174161 = ({ const Value t174160[] = {get(F6_73794, NM(1366), SITE(109694)), Value(0.2), e_73817}; call(G.mix3_265, undefined, t174160, uint32_t(3)); }); set(F6_73794, NM(1366), t174161, SITE(109695)); t174161; });
(void)({ const Value t174163 = ({ const Value t174162[] = {get(F6_73794, NM(1367), SITE(109696)), Value(0.2), e_73817}; call(G.mix3_265, undefined, t174162, uint32_t(3)); }); set(F6_73794, NM(1367), t174163, SITE(109697)); t174163; });
(void)({ const Value t174165 = ({ const Value t174164[] = {get(F6_73794, NM(532), SITE(109698)), Value(0.5), e_73817}; call(G.mix3_265, undefined, t174164, uint32_t(3)); }); set(F6_73794, NM(532), t174165, SITE(109699)); t174165; });
(void)({ const Value t174167 = ({ const Value t174166[] = {get(F6_73794, NM(730), SITE(109700)), Value(0.8), e_73817}; call(G.mix3_265, undefined, t174166, uint32_t(3)); }); set(F6_73794, NM(730), t174167, SITE(109701)); t174167; });
(void)({ const Value t174169 = ({ const Value t174168[] = {get(F6_73794, NM(359), SITE(109702)), Value(0.1), e_73817}; call(G.mix3_265, undefined, t174168, uint32_t(3)); }); set(F6_73794, NM(359), t174169, SITE(109703)); t174169; });
(void)({ const Value t174170 = F6_73794; const Value t174172 = get(t174170, NM(1369), SITE(109704)); const double t174173 = (num(t174172) * (1.0 - num(e_73817))); set(t174170, NM(1369), Value(t174173), SITE(109705)); t174173; });
if (({ Value t174174 = get(self, NM(1236), SITE(109706)); less(t174174, Value((G.EYE3_2365 + 100.0)), 1); })) {
(void)({ const Value t174175 = F6_73794; const Value t174177 = get(t174175, NM(370), SITE(109707)); const Value t174178 = add(t174177, Value(M_PI)); set(t174175, NM(370), t174178, SITE(109708)); t174178; });
}
}
}
return F6_73794;
}
// LANDSCAPE 75586
Value w12017(const Call& c) { (void)c;     Value l_74012 = c[0]; 
return ({ const Value t174827 = ({ Value t174826 = made(SHAPE(1856), {TX(49), TX(49), TX(1796), TX(1796), TX(1796)}); element(t174826, get(l_74012, NM(80), SITE(110291))); }); truthy(t174827) ? t174827 : TX(2688); });
}
// flood 76994
Value w12132(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74788 = c[0]; Value R6_74789 = c[1]; 
const Value t176924 = K2_74788; needObject(t176924); Value c2_74790 = get(t176924, NM(186), SITE(111998)); Value css12_74791 = get(t176924, NM(555), SITE(111999)); Value mixc18_74792 = get(t176924, NM(556), SITE(112000)); Value L5_74793 = get(t176924, NM(207), SITE(112001)); Value PX_74794 = get(t176924, NM(592), SITE(112002)); Value PY_74795 = get(t176924, NM(593), SITE(112003)); Value world_74796 = get(t176924, NM(500), SITE(112004)); Value f3_74797 = get(t176924, NM(116), SITE(112005)); Value dz_74798 = get(t176924, NM(587), SITE(112006)); Value WHITE36_74799 = get(t176924, NM(1225), SITE(112007)); Value time_74800 = get(t176924, NM(502), SITE(112008)); Value l_74801 = ({ const Value t176927 = ({ const Value t176925 = get(self, NM(997), SITE(112009)); ({ const Value t176926[] = {Value((num(get(K2_74788, NM(498), SITE(112010))) - 90.0)), add(get(K2_74788, NM(499), SITE(112011)), Value(90.0))}; invoke(t176925, NM(1978), SITE(112012), t176926, uint32_t(2)); }); }); set(self, NM(1977), t176927, SITE(112013)); t176927; });
if (!truthy(lengthOf(l_74801, SITE(112014)))) {
return undefined;
}
for (Walk t176928(l_74801); t176928.next();) { Value q2_74802 = t176928.now();
{
if ((({ Value t176929 = get(q2_74802, NM(428), SITE(112015)); less(t176929, get(K2_74788, NM(498), SITE(112016)), 0); }) || ({ Value t176930 = get(q2_74802, NM(123), SITE(112017)); less(t176930, get(K2_74788, NM(499), SITE(112018)), 1); }))) {
continue;
}
Value back6_74803 = add(get(R6_74789, NM(1593), SITE(112019)), Value(9.0)); double low9_74804 = 23.0; Value y02_74805 = ({ const Value t176931[] = {get(q2_74802, NM(13), SITE(112020)), back6_74803}; call(PY_74795, undefined, t176931, uint32_t(2)); }); Value y12_74806 = ({ const Value t176932[] = {get(q2_74802, NM(13), SITE(112021)), Value(low9_74804)}; call(PY_74795, undefined, t176932, uint32_t(2)); }); Value g_74807 = ({ const Value t176933 = c2_74790; ({ const Value t176934[] = {Value(0.0), y02_74805, Value(0.0), y12_74806}; invoke(t176933, NM(301), SITE(112022), t176934, uint32_t(4)); }); }); Value mud_74808 = ({ const Value t176935[] = {({ const Value t176936 = L5_74793; ({ const Value t176937[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t176936, NM(193), SITE(112023), t176937, uint32_t(1)); }); }), get(L5_74793, NM(579), SITE(112024)), Value(0.3)}; call(mixc18_74792, undefined, t176935, uint32_t(3)); });
(void)({ const Value t176938 = g_74807; ({ const Value t176939[] = {Value(0.0), ({ const Value t176940[] = {({ const Value t176941[] = {get(L5_74793, NM(579), SITE(112025)), WHITE36_74799, Value((0.12 * num(get(L5_74793, NM(576), SITE(112026)))))}; call(mixc18_74792, undefined, t176941, uint32_t(3)); }), Value(0.95)}; call(css12_74791, undefined, t176940, uint32_t(2)); })}; invoke(t176938, NM(45), SITE(112027), t176939, uint32_t(2)); }); });
(void)({ const Value t176942 = g_74807; ({ const Value t176943[] = {Value(0.45), ({ const Value t176944[] = {({ const Value t176945[] = {mud_74808, get(L5_74793, NM(579), SITE(112028)), Value(0.45)}; call(mixc18_74792, undefined, t176945, uint32_t(3)); }), Value(0.94)}; call(css12_74791, undefined, t176944, uint32_t(2)); })}; invoke(t176942, NM(45), SITE(112029), t176943, uint32_t(2)); }); });
(void)({ const Value t176946 = g_74807; ({ const Value t176947[] = {Value(0.66), ({ const Value t176948[] = {mud_74808, Value(0.88)}; call(css12_74791, undefined, t176948, uint32_t(2)); })}; invoke(t176946, NM(45), SITE(112030), t176947, uint32_t(2)); }); });
(void)({ const Value t176949 = g_74807; ({ const Value t176950[] = {Value(1.0), ({ const Value t176951[] = {mud_74808, Value(0.0)}; call(css12_74791, undefined, t176951, uint32_t(2)); })}; invoke(t176949, NM(45), SITE(112031), t176950, uint32_t(2)); }); });
Value a2_74809 = get(q2_74802, NM(123), SITE(112032)); Value b_74810 = get(q2_74802, NM(428), SITE(112033)); double e_74811 = 5.0;
(void)({ const Value t176952 = c2_74790; invoke(t176952, NM(119), SITE(112034), nullptr, uint32_t(0)); });
(void)({ const Value t176953 = c2_74790; ({ const Value t176954[] = {({ const Value t176955[] = {a2_74809, Value(32.0)}; call(PX_74794, undefined, t176955, uint32_t(2)); }), ({ const Value t176956[] = {get(q2_74802, NM(13), SITE(112035)), Value(32.0)}; call(PY_74795, undefined, t176956, uint32_t(2)); })}; invoke(t176953, NM(326), SITE(112036), t176954, uint32_t(2)); }); });
(void)({ const Value t176957 = c2_74790; ({ const Value t176958[] = {({ const Value t176959[] = {add(a2_74809, Value(e_74811)), back6_74803}; call(PX_74794, undefined, t176959, uint32_t(2)); }), y02_74805, ({ const Value t176960[] = {add(a2_74809, Value((e_74811 * 3.0))), back6_74803}; call(PX_74794, undefined, t176960, uint32_t(2)); }), y02_74805}; invoke(t176957, NM(327), SITE(112037), t176958, uint32_t(4)); }); });
(void)({ const Value t176961 = c2_74790; ({ const Value t176962[] = {({ const Value t176963[] = {Value((num(b_74810) - (e_74811 * 3.0))), back6_74803}; call(PX_74794, undefined, t176963, uint32_t(2)); }), y02_74805}; invoke(t176961, NM(276), SITE(112038), t176962, uint32_t(2)); }); });
(void)({ const Value t176964 = c2_74790; ({ const Value t176965[] = {({ const Value t176966[] = {Value((num(b_74810) - e_74811)), back6_74803}; call(PX_74794, undefined, t176966, uint32_t(2)); }), y02_74805, ({ const Value t176967[] = {b_74810, Value(32.0)}; call(PX_74794, undefined, t176967, uint32_t(2)); }), ({ const Value t176968[] = {get(q2_74802, NM(13), SITE(112039)), Value(32.0)}; call(PY_74795, undefined, t176968, uint32_t(2)); })}; invoke(t176964, NM(327), SITE(112040), t176965, uint32_t(4)); }); });
(void)({ const Value t176969 = c2_74790; ({ const Value t176970[] = {({ const Value t176971[] = {Value((num(b_74810) - e_74811)), Value(low9_74804)}; call(PX_74794, undefined, t176971, uint32_t(2)); }), y12_74806, ({ const Value t176972[] = {Value((num(b_74810) - (e_74811 * 3.0))), Value(low9_74804)}; call(PX_74794, undefined, t176972, uint32_t(2)); }), y12_74806}; invoke(t176969, NM(327), SITE(112041), t176970, uint32_t(4)); }); });
(void)({ const Value t176973 = c2_74790; ({ const Value t176974[] = {({ const Value t176975[] = {add(a2_74809, Value((e_74811 * 3.0))), Value(low9_74804)}; call(PX_74794, undefined, t176975, uint32_t(2)); }), y12_74806}; invoke(t176973, NM(276), SITE(112042), t176974, uint32_t(2)); }); });
(void)({ const Value t176976 = c2_74790; ({ const Value t176977[] = {({ const Value t176978[] = {add(a2_74809, Value(e_74811)), Value(low9_74804)}; call(PX_74794, undefined, t176978, uint32_t(2)); }), y12_74806, ({ const Value t176979[] = {a2_74809, Value(32.0)}; call(PX_74794, undefined, t176979, uint32_t(2)); }), ({ const Value t176980[] = {get(q2_74802, NM(13), SITE(112043)), Value(32.0)}; call(PY_74795, undefined, t176980, uint32_t(2)); })}; invoke(t176976, NM(327), SITE(112044), t176977, uint32_t(4)); }); });
(void)({ const Value t176981 = g_74807; set(c2_74790, NM(27), t176981, SITE(112045)); t176981; });
(void)({ const Value t176982 = c2_74790; invoke(t176982, NM(204), SITE(112046), nullptr, uint32_t(0)); });
(void)({ const Value t176983 = c2_74790; invoke(t176983, NM(119), SITE(112047), nullptr, uint32_t(0)); });
{ double i_74812 = 0.0;
for (; (i_74812 < 26.0); (i_74812 = (i_74812 + 1.0))) {
{
Value z_74813 = ({ const Value t176985[] = {Value((low9_74804 + 1.0)), Value((num(back6_74803) - 1.0)), ({ const Value t176986[] = {Value(5.0), Value(i_74812)}; call(G.hash_268, undefined, t176986, uint32_t(2)); })}; call(G.mix3_265, undefined, t176985, uint32_t(3)); }); Value X_74814 = ({ Value t176990 = ({ const Value t176987[] = {add(a2_74809, Value(6.0)), Value((num(b_74810) - 6.0)), ({ const Value t176988[] = {Value(6.0), Value(i_74812)}; call(G.hash_268, undefined, t176988, uint32_t(2)); })}; call(G.mix3_265, undefined, t176987, uint32_t(3)); }); add(t176990, Value((std::sin(({ double t176989 = (num(time_74800) * 0.7); (t176989 + i_74812); })) * 0.8))); }); double w_74815 = ({ double t176992 = ((0.5 + (1.4 * num(({ const Value t176991[] = {Value(7.0), Value(i_74812)}; call(G.hash_268, undefined, t176991, uint32_t(2)); })))) * num(f3_74797)); (t176992 / num(add(z_74813, dz_74798))); }); Value x_74816 = ({ const Value t176993[] = {X_74814, z_74813}; call(PX_74794, undefined, t176993, uint32_t(2)); }); Value y_74817 = ({ const Value t176994[] = {get(q2_74802, NM(13), SITE(112048)), z_74813}; call(PY_74795, undefined, t176994, uint32_t(2)); });
(void)({ const Value t176995 = c2_74790; ({ const Value t176996[] = {Value((num(x_74816) - w_74815)), y_74817}; invoke(t176995, NM(326), SITE(112049), t176996, uint32_t(2)); }); });
(void)({ const Value t176997 = c2_74790; ({ const Value t176998[] = {x_74816, Value((num(y_74817) - 0.9)), add(x_74816, Value(w_74815)), y_74817}; invoke(t176997, NM(327), SITE(112050), t176998, uint32_t(4)); }); });
}
} }
(void)({ const Value t177001 = ({ const Value t176999[] = {({ const Value t177000[] = {get(L5_74793, NM(579), SITE(112051)), WHITE36_74799, Value(0.5)}; call(mixc18_74792, undefined, t177000, uint32_t(3)); }), Value(0.4)}; call(css12_74791, undefined, t176999, uint32_t(2)); }); set(c2_74790, NM(289), t177001, SITE(112052)); t177001; });
(void)({ const double t177002 = 0.8; set(c2_74790, NM(290), Value(t177002), SITE(112053)); t177002; });
(void)({ const Value t177003 = c2_74790; invoke(t177003, NM(291), SITE(112054), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// stones 77358
Value w12154(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75175 = c[0]; Value A3_75176 = c[1]; 
const Value t177594 = K2_75175; needObject(t177594); Value c2_75177 = get(t177594, NM(186), SITE(112589)); Value box11_75178 = get(t177594, NM(476), SITE(112590)); Value css12_75179 = get(t177594, NM(555), SITE(112591)); Value mixc18_75180 = get(t177594, NM(556), SITE(112592)); Value L5_75181 = get(t177594, NM(207), SITE(112593)); Value here3_75182 = get(t177594, NM(501), SITE(112594)); Value f3_75183 = get(t177594, NM(116), SITE(112595)); Value dz_75184 = get(t177594, NM(587), SITE(112596)); Value WHITE36_75185 = get(t177594, NM(1225), SITE(112597)); Value PX_75186 = get(t177594, NM(592), SITE(112598)); Value PY_75187 = get(t177594, NM(593), SITE(112599)); Value world_75188 = get(t177594, NM(500), SITE(112600)); Value time_75189 = get(t177594, NM(502), SITE(112601)); Value h4_75190 = get(here3_75182, NM(1368), SITE(112602)); Value own9_75191 = ({ const Value t177595 = get(get(K2_75175, NM(268), SITE(112603)), NM(296), SITE(112604)); truthy(t177595) ? t177595 : Value(0.0); }); Value speed_75192 = ({ Value t177598 = ({ const Value t177596 = self; ({ const Value t177597[] = {own9_75191}; invoke(t177596, NM(446), SITE(112605), t177597, uint32_t(1)); }); }); add(t177598, get(here3_75182, NM(578), SITE(112606))); }); double climb_75193 = (num(own9_75191) * num(({ const Value t177599 = get(here3_75182, NM(674), SITE(112607)); truthy(t177599) ? t177599 : Value(0.0); }))); Value sky3_75194 = ({ const Value t177600 = self; ({ const Value t177601[] = {K2_75175}; invoke(t177600, NM(3234), SITE(112608), t177601, uint32_t(1)); }); }); double big4_75195 = ({ double t177603 = std::sqrt((({ Value t177602 = get(box11_75178, NM(4), SITE(112609)); (num(t177602) * num(get(box11_75178, NM(140), SITE(112610)))); }) / 100000.0)); (t177603 * num(get(self, NM(802), SITE(112611)))); }); double fall3_75196 = 14.0; double fast_75197 = (fall3_75196 / 8.5); Value expo_75198 = ({ const Value t177604[] = {Value((1.15 * num(({ const Value t177605 = get(self, NM(1164), SITE(112612)); truthy(t177605) ? t177605 : Value(0.0); })))), Value(0.012), Value(0.02)}; call(G.clamp4_264, undefined, t177604, uint32_t(3)); }); Value ice_75199 = ({ const Value t177606[] = {get(L5_75181, NM(49), SITE(112613)), WHITE36_75185, Value(0.75)}; call(mixc18_75180, undefined, t177606, uint32_t(3)); });
(void)({ const Value t177607 = TX(225); set(c2_75177, NM(325), t177607, SITE(112614)); t177607; });
for (Walk t177608(listed({listed({Value(((120.0 * num(h4_75190)) * big4_75195)), Value(36.0), Value(80.0), Value(0.8), Value(0.55)}), listed({Value(((80.0 * num(h4_75190)) * big4_75195)), Value(14.0), Value(35.0), Value(1.35), Value(0.8)})})); t177608.next();) { const Value t177609 = listOf(t177608.now()); Value n3_75203 = element(t177609, 0.0); Value z0_75204 = element(t177609, 1.0); Value z1_75205 = element(t177609, 2.0); Value w_75206 = element(t177609, 3.0); Value al_75207 = element(t177609, 4.0);
{
(void)({ const Value t177610 = c2_75177; invoke(t177610, NM(119), SITE(112615), nullptr, uint32_t(0)); });
double N8_75208 = Jround((num(n3_75203) * num(({ const Value t177611 = sky3_75194; ({ const Value t177612[] = {Value((num(add(z0_75204, z1_75205)) / 2.0))}; invoke(t177611, NM(147), SITE(112616), t177612, uint32_t(1)); }); }))));
{ double i_75209 = 0.0;
for (; (i_75209 < N8_75208); (i_75209 = (i_75209 + 1.0))) {
{
double k_75210 = (0.75 + (0.5 * num(({ const Value t177614[] = {Value(63.0), Value(i_75209), z0_75204}; call(G.hash_268, undefined, t177614, uint32_t(3)); })))); Value p_75211 = ({ const Value t177615 = sky3_75194; ({ const Value t177616[] = {add(z0_75204, Value(({ double t177618 = (num(z1_75205) - num(z0_75204)); (t177618 * num(({ const Value t177617[] = {Value(61.0), Value(i_75209), z0_75204}; call(G.hash_268, undefined, t177617, uint32_t(3)); }))); }))), ({ const Value t177619[] = {Value(62.0), Value(i_75209), z0_75204}; call(G.hash_268, undefined, t177619, uint32_t(3)); }), add(add(Value((i_75209 * 200.0)), z0_75204), Value(13.0)), Value((fast_75197 * k_75210)), Value(0.0), Value(0.0)}; invoke(t177615, NM(81), SITE(112617), t177616, uint32_t(6)); }); });
if (!truthy(p_75211)) {
continue;
}
double dx_75212 = ({ double t177620 = (num(speed_75192) * num(expo_75198)); (t177620 * num(get(p_75211, NM(302), SITE(112618)))); }); double dy_75213 = ({ double t177621 = (((fall3_75196 * k_75210) + climb_75193) * num(expo_75198)); (t177621 * num(get(p_75211, NM(302), SITE(112619)))); }); Value l_75214 = ({ const Value t177622[] = {Value(dx_75212), Value(dy_75213), Value(34.0)}; call(G.cut2_2388, undefined, t177622, uint32_t(3)); });
(void)({ const Value t177623 = c2_75177; ({ const Value t177624[] = {get(p_75211, NM(7), SITE(112620)), get(p_75211, NM(8), SITE(112621))}; invoke(t177623, NM(326), SITE(112622), t177624, uint32_t(2)); }); });
(void)({ const Value t177625 = c2_75177; ({ const Value t177626[] = {({ Value t177627 = get(p_75211, NM(7), SITE(112623)); add(t177627, Value((dx_75212 * num(l_75214)))); }), Value(({ Value t177628 = get(p_75211, NM(8), SITE(112624)); (num(t177628) - (dy_75213 * num(l_75214))); }))}; invoke(t177625, NM(276), SITE(112625), t177626, uint32_t(2)); }); });
}
} }
(void)({ const Value t177630 = ({ const Value t177629[] = {ice_75199, Value((num(al_75207) * (0.5 + (0.5 * num(get(L5_75181, NM(576), SITE(112626)))))))}; call(css12_75179, undefined, t177629, uint32_t(2)); }); set(c2_75177, NM(289), t177630, SITE(112627)); t177630; });
(void)({ const Value t177631 = w_75206; set(c2_75177, NM(290), t177631, SITE(112628)); t177631; });
(void)({ const Value t177632 = c2_75177; invoke(t177632, NM(291), SITE(112629), nullptr, uint32_t(0)); });
}
}
double P15_75200 = (((num(get(box11_75178, NM(4), SITE(112630))) * 62.0) / num(f3_75183)) + 6.0);
(void)({ const Value t177633 = c2_75177; invoke(t177633, NM(119), SITE(112631), nullptr, uint32_t(0)); });
{ double i_75218 = 0.0; double n3_75219 = Jround(({ double t177636 = ((90.0 * num(h4_75190)) * big4_75195); (t177636 * Jmax(1.0, (P15_75200 / ({ Value t177635 = get(K2_75175, NM(499), SITE(112632)); (num(t177635) - num(get(K2_75175, NM(498), SITE(112633)))); })))); }));
for (; (i_75218 < n3_75219); (i_75218 = (i_75218 + 1.0))) {
{
double top3_75220 = (0.06 + (0.42 * Jpow(num(({ const Value t177637[] = {Value(64.0), Value(i_75218)}; call(G.hash_268, undefined, t177637, uint32_t(2)); })), 2.0))); double T6_75221 = (2.0 * std::sqrt(((2.0 * top3_75220) / 9.81))); Value u_75222 = ({ double t177639 = (num(time_75189) / (T6_75221 + 0.25)); add(Value(t177639), ({ const Value t177638[] = {Value(65.0), Value(i_75218)}; call(G.hash_268, undefined, t177638, uint32_t(2)); })); }); double j_75223 = std::floor(num(u_75222)); double t_75224 = ((num(u_75222) - j_75223) * (T6_75221 + 0.25));
if ((t_75224 > T6_75221)) {
continue;
}
double z_75225 = (23.0 + (16.0 * num(({ const Value t177640[] = {Value(66.0), Value(i_75218), Value(j_75223)}; call(G.hash_268, undefined, t177640, uint32_t(3)); })))); Value X_75226 = ({ Value t177646 = ({ Value t177643 = get(K2_75175, NM(498), SITE(112634)); add(t177643, Value(Jmod((Jmod(({ double t177642 = (num(({ const Value t177641[] = {Value(67.0), Value(i_75218), Value(j_75223)}; call(G.hash_268, undefined, t177641, uint32_t(3)); })) * P15_75200); (t177642 - num(get(K2_75175, NM(498), SITE(112635)))); }), P15_75200) + P15_75200), P15_75200))); }); add(t177646, Value((({ double t177645 = (num(({ const Value t177644[] = {Value(68.0), Value(i_75218), Value(j_75223)}; call(G.hash_268, undefined, t177644, uint32_t(3)); })) - 0.5); (t177645 + (num(get(here3_75182, NM(578), SITE(112636))) * 0.04)); }) * t_75224))); }); double m3_75227 = (num(f3_75183) / num(add(Value(z_75225), dz_75184)));
(void)({ Value t177651 = ({ const Value t177647[] = {X_75226, Value(z_75225)}; call(PX_75186, undefined, t177647, uint32_t(2)); }); f12155(t177651, ({ const Value t177648[] = {Value((num(add(({ const Value t177649 = world_75188; ({ const Value t177650[] = {X_75226}; invoke(t177649, NM(42), SITE(112637), t177650, uint32_t(1)); }); }), Value((std::sqrt(((2.0 * 9.81) * top3_75220)) * t_75224)))) - ((4.905 * t_75224) * t_75224))), Value(z_75225)}; call(PY_75187, undefined, t177648, uint32_t(2)); }), Jmax(0.55, (0.014 * m3_75227)), c2_75177); });
}
} }
Value B14_75202 = ({ Value t177652 = G.ART2_708; element(t177652, get(get(K2_75175, NM(268), SITE(112638)), NM(83), SITE(112639))); });
if (truthy(({ const Value t177653 = B14_75202; !truthy(t177653) ? t177653 : Value(less(lengthOf(B14_75202, SITE(112640)), Value(2.9), 1)); }))) {
{ double i_75228 = 0.0; double n3_75229 = Jround((16.0 * num(h4_75190)));
for (; (i_75228 < n3_75229); (i_75228 = (i_75228 + 1.0))) {
{
double top3_75230 = (0.1 + (0.5 * num(({ const Value t177655[] = {Value(71.0), Value(i_75228)}; call(G.hash_268, undefined, t177655, uint32_t(2)); })))); double vy_75231 = std::sqrt(((2.0 * 9.81) * top3_75230)); double T6_75232 = (0.42 + (0.2 * num(({ const Value t177656[] = {Value(72.0), Value(i_75228)}; call(G.hash_268, undefined, t177656, uint32_t(2)); })))); Value u_75233 = ({ double t177658 = (num(time_75189) / T6_75232); add(Value(t177658), ({ const Value t177657[] = {Value(73.0), Value(i_75228)}; call(G.hash_268, undefined, t177657, uint32_t(2)); })); }); double j_75234 = std::floor(num(u_75233)); double t_75235 = ((num(u_75233) - j_75234) * T6_75232); double q2_75236 = (num(({ const Value t177659[] = {Value(74.0), Value(i_75228), Value(j_75234)}; call(G.hash_268, undefined, t177659, uint32_t(3)); })) - 0.5); double y_75237 = ({ Value t177661 = get(B14_75202, NM(42), SITE(112641)); (num(t177661) * num(((q2_75236 > 0.2) ? ({ const Value t177660[] = {Value(0.7), Value(0.56), Value(((q2_75236 - 0.2) / 0.3))}; call(G.mix3_265, undefined, t177660, uint32_t(3)); }) : Value(((q2_75236 > 0.08) ? 0.84 : ((q2_75236 < (-0.4)) ? 0.72 : 0.97)))))); });
(void)({ Value t177668 = ({ Value t177666 = get(A3_75176, NM(1284), SITE(112642)); add(t177666, Value(({ double t177665 = ({ double t177664 = ({ double t177663 = (q2_75236 * num(get(A3_75176, NM(85), SITE(112643)))); (t177663 + (((num(({ const Value t177662[] = {Value(75.0), Value(i_75228), Value(j_75234)}; call(G.hash_268, undefined, t177662, uint32_t(3)); })) - 0.5) * 1.6) * t_75235)); }); (t177664 - (((num(speed_75192) * 0.35) * t_75235) * t_75235)); }); (t177665 * num(get(A3_75176, NM(1062), SITE(112644)))); }))); }); double t177669 = ({ Value t177667 = get(A3_75176, NM(1619), SITE(112645)); (num(t177667) - (Jmax(0.0, ((y_75237 + (vy_75231 * t_75235)) - ((4.905 * t_75235) * t_75235))) * num(get(A3_75176, NM(1062), SITE(112646))))); }); f12155(t177668, Value(t177669), Jmax(0.6, (0.015 * num(get(A3_75176, NM(1062), SITE(112647))))), c2_75177); });
}
} }
}
(void)({ const Value t177671 = ({ const Value t177670[] = {ice_75199, Value((0.9 * (0.45 + (0.55 * num(get(L5_75181, NM(576), SITE(112648)))))))}; call(css12_75179, undefined, t177670, uint32_t(2)); }); set(c2_75177, NM(27), t177671, SITE(112649)); t177671; });
(void)({ const Value t177672 = c2_75177; invoke(t177672, NM(204), SITE(112650), nullptr, uint32_t(0)); });
(void)({ const Value t177673 = c2_75177; invoke(t177673, NM(119), SITE(112651), nullptr, uint32_t(0)); });
for (Walk t177674(listed({Value(24.0), Value(26.0), Value(28.6), Value(31.9), Value(34.9), Value(37.0), Value(40.0)})); t177674.next();) { Value z_75238 = t177674.now();
{
double m3_75239 = (num(f3_75183) / num(add(z_75238, dz_75184))); double G22_75240 = 0.42;
if (less(get(K2_75175, NM(645), SITE(112652)), Value(14.0), 1)) {
break;
}
{ double i_75241 = std::floor((num(get(K2_75175, NM(498), SITE(112653))) / G22_75240));
for (; ({ double t177676 = i_75241; (t177676 <= (num(get(K2_75175, NM(499), SITE(112654))) / G22_75240)); }); (i_75241 = (i_75241 + 1.0))) {
{
Value q2_75242 = ({ const Value t177677[] = {get(world_75188, NM(492), SITE(112655)), Value(double(i32((2150.0 + (num(z_75238) * 10.0))) | i32(0.0))), Value(i_75241)}; call(G.hash_268, undefined, t177677, uint32_t(3)); });
if (less(q2_75242, Value((0.75 * num(h4_75190))), 1)) {
continue;
}
double X_75243 = ({ double t177678 = (i_75241 * G22_75240); (t177678 + ((G22_75240 * num(q2_75242)) * 1.3)); }); double r4_75244 = Jmax(0.45, (0.012 * m3_75239));
(void)({ const Value t177679 = c2_75177; ({ const Value t177680[] = {Value((num(({ const Value t177681[] = {Value(X_75243), z_75238}; call(PX_75186, undefined, t177681, uint32_t(2)); })) - r4_75244)), Value((num(({ const Value t177682[] = {({ const Value t177683 = world_75188; ({ const Value t177684[] = {Value(X_75243)}; invoke(t177683, NM(42), SITE(112656), t177684, uint32_t(1)); }); }), add(z_75238, Value((0.8 * (num(({ const Value t177685[] = {get(world_75188, NM(492), SITE(112657)), Value(2151.0), Value(i_75241), z_75238}; call(G.hash_268, undefined, t177685, uint32_t(4)); })) - 0.5))))}; call(PY_75187, undefined, t177682, uint32_t(2)); })) - r4_75244)), Value((2.0 * r4_75244)), Value((1.6 * r4_75244))}; invoke(t177679, NM(120), SITE(112658), t177680, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t177687 = ({ const Value t177686[] = {ice_75199, Value((0.55 * (0.45 + (0.55 * num(get(L5_75181, NM(576), SITE(112659)))))))}; call(css12_75179, undefined, t177686, uint32_t(2)); }); set(c2_75177, NM(27), t177687, SITE(112660)); t177687; });
(void)({ const Value t177688 = c2_75177; invoke(t177688, NM(204), SITE(112661), nullptr, uint32_t(0)); });
(void)({ const Value t177689 = TX(241); set(c2_75177, NM(325), t177689, SITE(112662)); t177689; });
return undefined;
}
// o 77610
Value w12174(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75389 = c[0]; Value b_75390 = c[1]; Value r4_75391 = c[2]; Value f3_75392 = c[3]; Value t177919 = c[4]; if (t177919.undef()) t177919 = Value(1.0); Value s2_75393 = t177919; Value lw_75394 = c[5]; 
Value x_75395 = get(self, NM(7), SITE(112833));
(void)({ const Value t177920 = x_75395; invoke(t177920, NM(119), SITE(112834), nullptr, uint32_t(0)); });
(void)({ const Value t177921 = x_75395; ({ const Value t177922[] = {a2_75389, b_75390, r4_75391, Value(0.0), Value(G.TAU29_2397)}; invoke(t177921, NM(275), SITE(112835), t177922, uint32_t(5)); }); });
if (truthy(f3_75392)) {
{
(void)({ const Value t177923 = f3_75392; set(x_75395, NM(27), t177923, SITE(112836)); t177923; });
(void)({ const Value t177924 = x_75395; invoke(t177924, NM(204), SITE(112837), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t177925 = self; ({ const Value t177926[] = {s2_75393, lw_75394}; invoke(t177925, NM(190), SITE(112838), t177926, uint32_t(2)); }); });
return undefined;
}
// function 77989
Value w12211(const Call& c) { Globals& G = *now_; (void)c;     Value p3_75554 = c[0]; 
{ double n3_75555 = 0.0;
for (; (n3_75555 < 4.0); (n3_75555 = (n3_75555 + 1.0))) {
(void)({ const Value t178309 = p3_75554; ({ const Value t178310[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t178311 = n3_75555; (t178311 * G.TAU29_2397); }) / 4.0)) * 0.11)), Value((std::sin((({ double t178312 = n3_75555; (t178312 * G.TAU29_2397); }) / 4.0)) * 0.11))})}), TX(1832), Value(0.02)}; invoke(t178309, NM(117), SITE(113060), t178310, uint32_t(3)); }); });
} }
return undefined;
}
// function 78548
Value w12290(const Call& c) { Globals& G = *now_; (void)c;   const Value o_75778 = c.fn->held_()[0];  Value p3_75781 = c[0]; 
(void)({ const Value t178991 = p3_75781; ({ const Value t178992[] = {TX(12272), ({ const Value t178993 = get(o_75778, NM(1223), SITE(113429)); truthy(t178993) ? t178993 : TX(12273); }), G.INK5_2470, Value(0.012)}; invoke(t178991, NM(550), SITE(113430), t178992, uint32_t(4)); }); });
for (Walk t178994(listed({Value((-0.3)), Value(0.3)})); t178994.next();) { Value a2_75782 = t178994.now();
(void)({ const Value t178995 = p3_75781; ({ const Value t178996[] = {listed({listed({a2_75782, Value((-0.02))}), listed({a2_75782, Value(0.085)})}), TX(1877), Value(0.012)}; invoke(t178995, NM(117), SITE(113431), t178996, uint32_t(3)); }); });
}
return undefined;
}
// r4 78851
Value f12332(double e_75919, Value s2_75912) { Globals& G = *now_; 
return ({ const Value t179271[] = {s2_75912, Value(e_75919)}; call(G.hash_268, undefined, t179271, uint32_t(2)); });
}
// soilOf2 78926
Value w12347(const Call& c) { Globals& G = *now_; (void)c;     Value land2_75979 = c[0]; Value region2_75980 = c[1]; 
return ({ Value t179340; t179340 = ({ const Value t179341 = element(G.SOIL_2517, land2_75979); if (t179341.none()) goto L179339; element(t179341, region2_75980); }); L179339: t179340; });
}
// spans 81323
Value w12456(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_76609 = c[0]; 
if ((({ Value t180609 = get(self, NM(1856), SITE(114415)); equal(t180609, ({ 0.0; undefined; })); }) || (std::fabs((num(s2_76609) - num(get(self, NM(1856), SITE(114416))))) > 1000.0))) {
{
(void)({ const Value t180610 = s2_76609; set(self, NM(1856), t180610, SITE(114417)); t180610; });
(void)({ const Value t180613 = ({ const Value t180611 = get(self, NM(4), SITE(114418)); ({ const Value t180612[] = {Value((num(s2_76609) - 6200.0)), add(s2_76609, Value(6200.0)), TX(495)}; invoke(t180611, NM(100), SITE(114419), t180612, uint32_t(3)); }); }); set(self, NM(1495), t180613, SITE(114420)); t180613; });
}
}
return undefined;
}
// function 81774
Value w12509(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76955 = c[0]; 
return ({ const Value t181237[] = {s2_76955, Value((0.29 + (0.09 * num(({ const Value t181238[] = {s2_76955, Value(9.0)}; call(G.hash_268, undefined, t181238, uint32_t(2)); }))))), Value(0.17)}; call(G.crown_2642, undefined, t181237, uint32_t(3)); });
}
// function 87126
Value w12555(const Call& c) { (void)c;   const Value x_77272 = c.fn->held_()[0];  Value q2_77274 = c[0]; 
return Value(equal(element(q2_77274, 0.0), x_77272));
}
// observatory 87597
Value w12588(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77575 = c[0]; Value i_77576 = c[1]; Value T6_77577 = c[2]; 
Value P15_77578 = f477(K2_77575, T6_77577, made(SHAPE(963), {({ const Value t182963 = K2_77575; ({ const Value t182964[] = {Value(0.8), get(T6_77577, NM(302), SITE(115855))}; invoke(t182963, NM(34), SITE(115856), t182964, uint32_t(2)); }); })}));
(void)({ const Value t182965 = P15_77578; ({ const Value t182966[] = {listed({listed({Value((-30.0)), Value((-8.0))}), listed({Value((-20.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)}), listed({Value(36.0), Value((-8.0))})}), G.GRANITE_2698}; invoke(t182965, NM(562), SITE(115857), t182966, uint32_t(2)); }); });
(void)({ const Value t182967 = P15_77578; ({ const Value t182968[] = {Value((-16.0)), Value(1.0), Value(15.0), Value(8.0), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t182967, NM(476), SITE(115858), t182968, uint32_t(5)); }); });
(void)({ const Value t182969 = P15_77578; ({ const Value t182970[] = {listed({listed({Value((-17.0)), Value(9.0)}), listed({Value((-8.5)), Value(13.0)}), listed({Value(0.0), Value(9.0)})}), ({ const Value t182971 = P15_77578; ({ const Value t182972[] = {listed({Value(110.0), Value(96.0), Value(88.0)})}; invoke(t182971, NM(565), SITE(115859), t182972, uint32_t(1)); }); })}; invoke(t182969, NM(562), SITE(115860), t182970, uint32_t(2)); }); });
(void)({ const Value t182973 = P15_77578; ({ const Value t182974[] = {Value((-14.0)), Value(3.0), Value(4.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), get(i_77576, NM(492), SITE(115861))}; invoke(t182973, NM(569), SITE(115862), t182974, uint32_t(9)); }); });
(void)({ const Value t182975 = P15_77578; ({ const Value t182976[] = {Value(6.0), Value(1.0), Value(12.0), Value(9.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t182975, NM(570), SITE(115863), t182976, uint32_t(5)); }); });
Value l_77579 = Value(array());
{ double e_77580 = 0.0;
for (; (e_77580 <= 12.0); (e_77580 = (e_77580 + 1.0))) {
{
double u_77581 = ((M_PI * e_77580) / 12.0);
(void)({ const Value t182978 = l_77579; ({ const Value t182979[] = {listed({Value((12.0 + (std::cos(u_77581) * 6.6))), Value((10.0 + (std::sin(u_77581) * 6.4)))})}; invoke(t182978, NM(2), SITE(115864), t182979, uint32_t(1)); }); });
}
} }
(void)({ const Value t182980 = P15_77578; ({ const Value t182981[] = {l_77579, listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t182980, NM(562), SITE(115865), t182981, uint32_t(2)); }); });
(void)({ const Value t182982 = P15_77578; ({ const Value t182983[] = {listed({listed({listed({Value(12.0), Value(10.0)}), listed({Value(12.0), Value(16.4)})}), listed({listed({Value(10.0), Value(10.0)}), listed({Value(10.6), Value(16.2)})})}), get(P15_77578, NM(190), SITE(115866)), Value(0.8)}; invoke(t182982, NM(210), SITE(115867), t182983, uint32_t(3)); }); });
return undefined;
}
// rider3 87737
Value w12620(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77705 = c[0]; Value x_77706 = c[1]; Value y_77707 = c[2]; Value h4_77708 = c[3]; Value lean6_77709 = c[4]; Value col_77710 = c[5]; Value board10_77711 = c[6]; 
const Value t183221 = K2_77705; needObject(t183221); Value c2_77712 = get(t183221, NM(186), SITE(116033));
(void)({ const Value t183222 = c2_77712; invoke(t183222, NM(35), SITE(116034), nullptr, uint32_t(0)); });
(void)({ const Value t183223 = c2_77712; ({ const Value t183224[] = {x_77706, y_77707}; invoke(t183223, NM(187), SITE(116035), t183224, uint32_t(2)); }); });
(void)({ const Value t183225 = c2_77712; ({ const Value t183226[] = {Value((num(lean6_77709) * 0.34))}; invoke(t183225, NM(279), SITE(116036), t183226, uint32_t(1)); }); });
(void)({ const Value t183229 = ({ const Value t183227 = K2_77705; ({ const Value t183228[] = {listed({Value(30.0), Value(34.0), Value(40.0)}), Value(0.9)}; invoke(t183227, NM(555), SITE(116037), t183228, uint32_t(2)); }); }); set(c2_77712, NM(289), t183229, SITE(116038)); t183229; });
(void)({ const double t183230 = Jmax(0.8, (num(h4_77708) * 0.055)); set(c2_77712, NM(290), Value(t183230), SITE(116039)); t183230; });
(void)({ const Value t183231 = c2_77712; invoke(t183231, NM(119), SITE(116040), nullptr, uint32_t(0)); });
if (truthy(board10_77711)) {
{
(void)({ const Value t183232 = c2_77712; ({ const Value t183233[] = {Value(((-num(h4_77708)) * 0.42)), Value(0.0)}; invoke(t183232, NM(326), SITE(116041), t183233, uint32_t(2)); }); });
(void)({ const Value t183234 = c2_77712; ({ const Value t183235[] = {Value((num(h4_77708) * 0.42)), Value(0.0)}; invoke(t183234, NM(276), SITE(116042), t183235, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t183236 = c2_77712; ({ const Value t183237[] = {Value(((-num(h4_77708)) * 0.46)), Value(((-num(h4_77708)) * 0.02))}; invoke(t183236, NM(326), SITE(116043), t183237, uint32_t(2)); }); });
(void)({ const Value t183238 = c2_77712; ({ const Value t183239[] = {Value((num(h4_77708) * 0.5)), Value(((-num(h4_77708)) * 0.02))}; invoke(t183238, NM(276), SITE(116044), t183239, uint32_t(2)); }); });
(void)({ const Value t183240 = c2_77712; ({ const Value t183241[] = {Value(((-num(h4_77708)) * 0.34)), Value((num(h4_77708) * 0.05))}; invoke(t183240, NM(326), SITE(116045), t183241, uint32_t(2)); }); });
(void)({ const Value t183242 = c2_77712; ({ const Value t183243[] = {Value((num(h4_77708) * 0.56)), Value((num(h4_77708) * 0.05))}; invoke(t183242, NM(276), SITE(116046), t183243, uint32_t(2)); }); });
}
}
(void)({ const Value t183244 = c2_77712; invoke(t183244, NM(291), SITE(116047), nullptr, uint32_t(0)); });
(void)({ const Value t183249 = ({ const Value t183245 = K2_77705; ({ const Value t183246[] = {({ const Value t183247 = get(K2_77705, NM(207), SITE(116048)); ({ const Value t183248[] = {listed({Value(44.0), Value(48.0), Value(58.0)})}; invoke(t183247, NM(193), SITE(116049), t183248, uint32_t(1)); }); })}; invoke(t183245, NM(555), SITE(116050), t183246, uint32_t(1)); }); }); set(c2_77712, NM(27), t183249, SITE(116051)); t183249; });
(void)({ const Value t183250 = c2_77712; ({ const Value t183251[] = {Value(((-num(h4_77708)) * 0.1)), Value(((-num(h4_77708)) * 0.45)), Value((num(h4_77708) * 0.2)), Value((num(h4_77708) * 0.45))}; invoke(t183250, NM(46), SITE(116052), t183251, uint32_t(4)); }); });
(void)({ const Value t183252 = col_77710; set(c2_77712, NM(27), t183252, SITE(116053)); t183252; });
(void)({ const Value t183253 = c2_77712; invoke(t183253, NM(119), SITE(116054), nullptr, uint32_t(0)); });
(void)({ const Value t183254 = c2_77712; ({ const Value t183255[] = {Value(0.0), Value(((-num(h4_77708)) * 0.6)), Value((num(h4_77708) * 0.15)), Value((num(h4_77708) * 0.23)), Value((num(lean6_77709) * 0.3)), Value(0.0), Value(G.TAU8_1155)}; invoke(t183254, NM(324), SITE(116055), t183255, uint32_t(7)); }); });
(void)({ const Value t183256 = c2_77712; invoke(t183256, NM(204), SITE(116056), nullptr, uint32_t(0)); });
(void)({ const Value t183257 = c2_77712; invoke(t183257, NM(119), SITE(116057), nullptr, uint32_t(0)); });
(void)({ const Value t183258 = c2_77712; ({ const Value t183259[] = {Value(((num(h4_77708) * 0.03) * num(lean6_77709))), Value(((-num(h4_77708)) * 0.9)), Value((num(h4_77708) * 0.1)), Value(0.0), Value(G.TAU8_1155)}; invoke(t183258, NM(275), SITE(116058), t183259, uint32_t(5)); }); });
(void)({ const Value t183265 = ({ const Value t183260 = K2_77705; ({ const Value t183261[] = {({ const Value t183262 = get(K2_77705, NM(207), SITE(116059)); ({ const Value t183263[] = {({ Value t183264 = listed({listed({Value(214.0), Value(214.0), Value(208.0)}), listed({Value(40.0), Value(60.0), Value(90.0)}), listed({Value(190.0), Value(60.0), Value(46.0)})}); element(t183264, double(i32(Jmod((num(h4_77708) * 10.0), 3.0)) | i32(0.0))); })}; invoke(t183262, NM(193), SITE(116060), t183263, uint32_t(1)); }); })}; invoke(t183260, NM(555), SITE(116061), t183261, uint32_t(1)); }); }); set(c2_77712, NM(27), t183265, SITE(116062)); t183265; });
(void)({ const Value t183266 = c2_77712; invoke(t183266, NM(204), SITE(116063), nullptr, uint32_t(0)); });
(void)({ const Value t183267 = c2_77712; invoke(t183267, NM(40), SITE(116064), nullptr, uint32_t(0)); });
return undefined;
}
// species 88562
Value w12714(const Call& c) { (void)c;     Value r4_78102 = c[0]; 
return (less(r4_78102, Value(0.5), 0) ? listed({TX(537), Value(9.0), Value(18.0)}) : (less(r4_78102, Value(0.8), 0) ? listed({TX(1982), Value(9.0), Value(18.0)}) : (less(r4_78102, Value(0.9), 0) ? listed({TX(12455), Value(0.9), Value(2.0)}) : listed({TX(542), Value(0.8), Value(2.6)}))));
}
// function 88644
Value w12721(const Call& c) { Globals& G = *now_; (void)c;     Value e_78111 = c[0]; 
return ({ const Value t184092 = ({ const Value t184091[] = {e_78111}; call(G.open3_2775, undefined, t184091, uint32_t(1)); }); !truthy(t184092) ? t184092 : Value(less(get(get(e_78111, NM(501), SITE(116587)), NM(42), SITE(116588)), Value(2150.0), 0)); });
}
// kerbstones 89047
Value w12767(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78340 = c[0]; Value q2_78341 = c[1]; Value T6_78342 = c[2]; 
Value P15_78343 = f477(K2_78340, T6_78342, undefined);
{ double e_78344 = 0.0;
for (; (e_78344 < 12.0); (e_78344 = (e_78344 + 1.0))) {
{
const Value t184572 = listOf(({ const Value t184569 = T6_78342; ({ const Value t184570[] = {({ Value t184571 = get(q2_78341, NM(103), SITE(116867)); add(t184571, Value(((e_78344 - 5.5) * 3.2))); })}; invoke(t184569, NM(81), SITE(116868), t184570, uint32_t(1)); }); })); Value x_78345 = element(t184572, 0.0); Value y_78346 = element(t184572, 1.0); Value Q6_78347 = f477(K2_78340, ({ Obj* t184573 = object(3); copyInto(t184573, T6_78342); t184573->put(NM(7), x_78345); t184573->put(NM(8), y_78346); Value{t184573}; }), undefined); double h4_78348 = (0.75 + (0.2 * num(({ const Value t184574[] = {get(q2_78341, NM(495), SITE(116869)), Value(e_78344)}; call(G.hash_268, undefined, t184574, uint32_t(2)); }))));
(void)({ const Value t184575 = Q6_78347; ({ const Value t184576[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.22)), Value((h4_78348 * 0.8))}), listed({Value((-0.1)), Value(h4_78348)}), listed({Value(0.12), Value((h4_78348 * 0.98))}), listed({Value(0.22), Value((h4_78348 * 0.76))}), listed({Value(0.25), Value(0.0)})}), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t184575, NM(562), SITE(116870), t184576, uint32_t(2)); }); });
if (less(get(K2_78340, NM(613), SITE(116871)), Value(0.3), 1)) {
(void)({ const Value t184577 = Q6_78347; ({ const Value t184578[] = {Value((-0.2)), Value((h4_78348 * 0.9)), Value(0.4), Value(0.16), listed({Value(232.0), Value(236.0), Value(240.0)}), Value(false)}; invoke(t184577, NM(476), SITE(116872), t184578, uint32_t(6)); }); });
}
}
} }
(void)({ P15_78343; undefined; });
return undefined;
}
// function 89555
Value w12810(const Call& c) { (void)c;   const Value k_78502 = c.fn->held_()[0]; const Value dx_78500 = c.fn->held_()[1]; const Value n3_78504 = c.fn->held_()[2];  Value v_78505 = c[0]; Value i_78506 = c[1]; 
if (((equal(k_78502, TX(2089)) || (equal(k_78502, TX(11862)) && (Jmod(num(i_78506), 7.0) == 5.0))) || (((equal(k_78502, TX(89)) || equal(k_78502, TX(473))) || equal(k_78502, TX(393))) && !truthy(double(i32(num(i_78506)) & i32(1.0)))))) {
(void)({ const double t184978 = num(({ const Value t184976 = add(v_78505, dx_78500); ({ const Value t184977[] = {Value(3.0)}; invoke(t184976, NM(437), SITE(117120), t184977, uint32_t(1)); }); })); put(n3_78504, i_78506, Value(t184978)); t184978; });
}
return undefined;
}
// cushion 89773
Value w12845(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78670 = c[0]; 
Value l_78671 = listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})});
{ double e_78672 = 0.0;
for (; (e_78672 < 15.0); (e_78672 = (e_78672 + 1.0))) {
{
double a2_78673 = (M_PI * (1.06 - ((1.12 * e_78672) / 14.0))); double k_78674 = ({ double t185220 = (truthy(double(i32(e_78672) & i32(1.0))) ? 0.88 : 1.04); (t185220 + (0.1 * (num(({ const Value t185219[] = {s2_78670, Value(e_78672), Value(25.0)}; call(G.hash_268, undefined, t185219, uint32_t(3)); })) - 0.5))); });
(void)({ const Value t185221 = l_78671; ({ const Value t185222[] = {listed({Value(((std::cos(a2_78673) * 0.58) * k_78674)), Value(Jmax(0.03, (0.12 + ((std::sin(a2_78673) * 0.82) * k_78674))))})}; invoke(t185221, NM(2), SITE(117245), t185222, uint32_t(1)); }); });
}
} }
return ({ const Value t185223[] = {listed({l_78671})}; call(G.many_2831, undefined, t185223, uint32_t(1)); });
}
// at8 90831
Value w12914(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79099 = c[0]; Value q2_79100 = c[1]; Value T6_79101 = c[2]; 
return ({ const Value t186701[] = {K2_79099, get(T6_79101, NM(7), SITE(118123)), get(T6_79101, NM(8), SITE(118124)), get(T6_79101, NM(302), SITE(118125)), get(T6_79101, NM(190), SITE(118126)), Value((less(({ const Value t186702 = T6_79101; ({ const Value t186703[] = {Value(41.0)}; invoke(t186702, NM(61), SITE(118127), t186703, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_2825, undefined, t186701, uint32_t(6)); });
}
// function 91372
Value w12973(const Call& c) { (void)c;     const Value t187569 = listOf(c[0]); Value k_79423 = element(t187569, 0.0); Value g_79424 = element(t187569, 1.0); 
return listed({k_79423, Value(function(w12974, "", 3, {g_79424}, 2))});
}
// species 92744
Value w13081(const Call& c) { (void)c;     Value r4_79790 = c[0]; 
return (less(r4_79790, Value(0.7), 0) ? listed({TX(26), Value(0.3), Value(0.8)}) : listed({TX(542), Value(0.5), Value(1.6)}));
}
// function 94255
Value w13201(const Call& c) { (void)c;   const Value a2_80467 = c.fn->held_()[0];  Value e_80468 = c[0]; 
return listed({listed({Value((num(a2_80467) - (0.6 * std::cos((num(e_80468) * 1.047))))), Value((0.6 - (0.6 * std::sin((num(e_80468) * 1.047)))))}), listed({add(a2_80467, Value((0.6 * std::cos((num(e_80468) * 1.047))))), Value((0.6 + (0.6 * std::sin((num(e_80468) * 1.047)))))})});
}
// icecreamvan 95440
Value w13333(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81243 = c[0]; Value q2_81244 = c[1]; Value T6_81245 = c[2]; 
Value P15_81246 = f477(K2_81243, T6_81245, undefined);
(void)({ const Value t191824 = T6_81245; ({ const Value t191825[] = {get(T6_81245, NM(7), SITE(121294)), get(T6_81245, NM(8), SITE(121295)), Value(2.8)}; invoke(t191824, NM(239), SITE(121296), t191825, uint32_t(3)); }); });
(void)({ const Value t191826 = P15_81246; ({ const Value t191827[] = {listed({listed({Value((-2.7)), Value(0.35)}), listed({Value((-2.7)), Value(2.5)}), listed({Value(1.6), Value(2.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.8), Value(1.3)}), listed({Value(2.8), Value(0.35)})}), listed({Value(240.0), Value(236.0), Value(226.0)})}; invoke(t191826, NM(562), SITE(121297), t191827, uint32_t(2)); }); });
(void)({ const Value t191828 = P15_81246; ({ const Value t191829[] = {Value((-1.9)), Value(1.15), Value(2.2), Value(0.85), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t191828, NM(476), SITE(121298), t191829, uint32_t(5)); }); });
(void)({ const Value t191830 = P15_81246; ({ const Value t191831[] = {listed({listed({Value((-2.1)), Value(2.1)}), listed({Value((-2.3)), Value(1.75)}), listed({Value(0.7), Value(1.75)}), listed({Value(0.5), Value(2.1)})}), listed({Value(226.0), Value(120.0), Value(140.0)})}; invoke(t191830, NM(562), SITE(121299), t191831, uint32_t(2)); }); });
(void)({ const Value t191832 = P15_81246; ({ const Value t191833[] = {listed({listed({Value(1.05), Value(1.45)}), listed({Value(1.05), Value(2.1)}), listed({Value(1.72), Value(2.1)}), listed({Value(2.05), Value(1.5)})}), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t191832, NM(562), SITE(121300), t191833, uint32_t(2)); }); });
(void)({ const Value t191834 = P15_81246; ({ const Value t191835[] = {listed({listed({listed({Value(1.0), Value(0.5)}), listed({Value(1.0), Value(2.2)}), listed({Value(1.76), Value(2.2)})}), listed({listed({Value(2.1), Value(1.44)}), listed({Value(2.1), Value(0.72)})})}), get(P15_81246, NM(190), SITE(121301)), Value(0.7)}; invoke(t191834, NM(210), SITE(121302), t191835, uint32_t(3)); }); });
(void)({ const Value t191836 = P15_81246; ({ const Value t191837[] = {Value(2.76), Value(0.9), Value(1.8), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t191836, NM(133), SITE(121303), t191837, uint32_t(4)); }); });
(void)({ const Value t191838 = P15_81246; ({ const Value t191839[] = {Value((-2.7)), Value(0.8), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t191838, NM(133), SITE(121304), t191839, uint32_t(4)); }); });
(void)({ const Value t191840 = P15_81246; ({ const Value t191841[] = {({ const Value t191842 = listed({listed({Value((-1.1)), Value(2.5)}), listed({Value((-0.75)), Value(3.1)}), listed({Value((-0.4)), Value(2.5)})}); ({ const Value t191843[] = {Value(function(w13334, "", 1, {}, 2))}; invoke(t191842, NM(16), SITE(121305), t191843, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(100.0)})}; invoke(t191840, NM(562), SITE(121306), t191841, uint32_t(2)); }); });
(void)({ const Value t191844 = P15_81246; ({ const Value t191845[] = {Value((-0.75)), Value(3.2), Value(0.3), listed({Value(246.0), Value(226.0), Value(230.0)})}; invoke(t191844, NM(349), SITE(121307), t191845, uint32_t(4)); }); });
for (Walk t191846(listed({Value((-1.8)), Value(1.8)})); t191846.next();) { Value a2_81249 = t191846.now();
(void)({ const Value t191847 = P15_81246; ({ const Value t191848[] = {a2_81249, Value(0.36), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t191847, NM(349), SITE(121308), t191848, uint32_t(4)); }); });
}
if (!truthy(({ const Value t191849[] = {K2_81243}; call(G.out5_3001, undefined, t191849, uint32_t(1)); }))) {
return undefined;
}
{ double e_81250 = 0.0;
for (; (e_81250 < 4.0); (e_81250 = (e_81250 + 1.0))) {
(void)({ const Value t191851[] = {K2_81243, q2_81244, Value(({ double t191854 = ((-4.0) + (e_81250 * 0.75)); (t191854 + (0.3 * num(({ const Value t191852 = T6_81245; ({ const Value t191853[] = {Value((e_81250 + 4.0))}; invoke(t191852, NM(61), SITE(121309), t191853, uint32_t(1)); }); })))); })), made(SHAPE(1987), {Value(((e_81250 == 1.0) ? (-1.0) : 1.0)), Value((0.62 + (0.16 * num(({ const Value t191855 = T6_81245; ({ const Value t191856[] = {Value((e_81250 + 9.0))}; invoke(t191855, NM(61), SITE(121310), t191856, uint32_t(1)); }); }))))), (truthy(e_81250) ? ({ 0.0; undefined; }) : TX(998)), ({ Value t191857 = listed({TX(1409), TX(497), TX(499), TX(925)}); element(t191857, e_81250); })}), Value(e_81250)}; call(G.doer_3006, undefined, t191851, uint32_t(5)); });
} }
return undefined;
}
// function 95712
Value w13365(const Call& c) { (void)c;     const Value t192233 = listOf(c[0]); Value a2_81399 = element(t192233, 0.0); Value b_81400 = element(t192233, 1.0); 
return listed({Value(({ double t192234 = (num(a2_81399) * 0.95); (t192234 - (num(b_81400) * 0.3)); })), Value(({ double t192235 = (4.8 + (num(b_81400) * 0.95)); (t192235 + (num(a2_81399) * 0.3)); }))});
}
// roadcrew 96085
Value w13408(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81646 = c[0]; Value q2_81647 = c[1]; Value T6_81648 = c[2]; 
Value P15_81649 = f477(K2_81646, T6_81648, undefined); bool stop2_81650 = (std::sin(num(({ double t192877 = (num(get(K2_81646, NM(502), SITE(121943))) * 0.12); add(Value(t192877), get(q2_81647, NM(495), SITE(121944))); }))) > 0.0);
(void)({ const Value t192878[] = {K2_81646, q2_81647, Value((-7.0)), TX(12971), Value(7.6), TX(12972)}; call(G.lying2_3009, undefined, t192878, uint32_t(6)); });
{ double e_81651 = 0.0;
for (; (e_81651 < 4.0); (e_81651 = (e_81651 + 1.0))) {
(void)({ const Value t192880 = P15_81649; ({ const Value t192881[] = {listed({listed({Value(((-2.0) + (e_81651 * 1.7))), Value(0.0)}), listed({Value(((-1.8) + (e_81651 * 1.7))), Value(0.75)}), listed({Value(((-1.6) + (e_81651 * 1.7))), Value(0.0)})}), listed({Value(226.0), Value(100.0), Value(40.0)})}; invoke(t192880, NM(562), SITE(121945), t192881, uint32_t(2)); }); });
} }
(void)({ const Value t192882[] = {K2_81646, q2_81647, Value(5.0), made(SHAPE(1998), {Value(1.0), Value(4.0), TX(12931), TX(12973)})}; call(G.one7_3004, undefined, t192882, uint32_t(4)); });
(void)({ const Value t192883 = P15_81649; ({ const Value t192884[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(2.0)})})}), get(P15_81649, NM(190), SITE(121946)), Value(1.1)}; invoke(t192883, NM(210), SITE(121947), t192884, uint32_t(3)); }); });
(void)({ const Value t192885 = P15_81649; ({ const Value t192886[] = {Value(5.4), Value(2.2), Value(0.36), (stop2_81650 ? listed({Value(196.0), Value(44.0), Value(40.0)}) : listed({Value(226.0), Value(120.0), Value(40.0)}))}; invoke(t192885, NM(349), SITE(121948), t192886, uint32_t(4)); }); });
(void)({ const Value t192887[] = {K2_81646, q2_81647, Value(0.4), made(SHAPE(2012), {TX(1076), TX(1077), Value((-1.0)), Value(4.0), TX(12931), TX(12973)}), Value(1.0)}; call(G.one7_3004, undefined, t192887, uint32_t(5)); });
(void)({ const Value t192888[] = {K2_81646, q2_81647, Value(2.0), made(SHAPE(1997), {Value((-1.0)), TX(1074), Value(4.0), TX(12931), TX(12973)}), Value(2.0)}; call(G.one7_3004, undefined, t192888, uint32_t(5)); });
return undefined;
}
// kit4 96115
Value w13410(const Call& c) { (void)c;     Value K2_81656 = c[0]; Value T6_81657 = c[1]; Value o_81658 = c[2]; 
return ({ const Value t192897 = global(NM(50), SITE(121952)); ({ const Value t192898[] = {f477(K2_81656, T6_81657, o_81658), made(SHAPE(507), {K2_81656})}; invoke(t192897, NM(55), SITE(121953), t192898, uint32_t(2)); }); });
}
// function 96589
Value w13454(const Call& c) { (void)c;   const Value K2_81962 = c.fn->held_()[0]; const Value i_81963 = c.fn->held_()[1];  Value X_81974 = c[0]; 
return Value((num(({ const Value t193771 = get(K2_81962, NM(104), SITE(122470)); ({ const Value t193772[] = {X_81974, get(i_81963, NM(493), SITE(122471))}; invoke(t193771, NM(81), SITE(122472), t193772, uint32_t(2)); }); })) - 2.4));
}
// SKIRT 98564
Value w13677(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82994 = c[0]; 
return ({ const Value t195845 = K2_82994; ({ const Value t195846[] = {G.BLACK10_3087, Value(0.22)}; invoke(t195845, NM(555), SITE(123621), t195846, uint32_t(2)); }); });
}
// function 100081
Value w13825(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_83727 = c.fn->held_()[0]; const Value S44_83724 = c.fn->held_()[1]; const Value P15_83725 = c.fn->held_()[2]; const Value mat5_83726 = c.fn->held_()[3];   
{ double e_83728 = 0.0;
for (; (e_83728 < 5.0); (e_83728 = (e_83728 + 1.0))) {
{
double x_83729 = ((-1.8) + (e_83728 * 0.86)); double n3_83730 = (3.0 + double(i32((num(({ const Value t198097[] = {Value((20.0 + e_83728))}; call(r4_83727, undefined, t198097, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value q2_83731 = ({ Value t198099 = G.PLASTIC_3137; element(t198099, Jmod(double(i32(num(({ double t198098 = (e_83728 * 2.0); add(Value(t198098), get(S44_83724, NM(495), SITE(125135))); }))) & i32(7.0)), 6.0)); });
{ double k_83732 = 0.0;
for (; (k_83732 < n3_83730); (k_83732 = (k_83732 + 1.0))) {
(void)({ const Value t198101 = P15_83725; ({ const Value t198102[] = {listed({listed({Value((x_83729 - 0.3)), Value((k_83732 * 0.16))}), listed({Value((x_83729 - 0.4)), Value(((k_83732 * 0.16) + 0.24))}), listed({Value((x_83729 + 0.4)), Value(((k_83732 * 0.16) + 0.24))}), listed({Value((x_83729 + 0.3)), Value((k_83732 * 0.16))})}), ({ const Value t198103[] = {(truthy(double(i32(k_83732) & i32(1.0))) ? ({ const Value t198104 = q2_83731; ({ const Value t198105[] = {Value(function(w13826, "", 1, {}, 2))}; invoke(t198104, NM(16), SITE(125136), t198105, uint32_t(1)); }); }) : q2_83731)}; call(mat5_83726, undefined, t198103, uint32_t(1)); })}; invoke(t198101, NM(562), SITE(125137), t198102, uint32_t(2)); }); });
} }
}
} }
{ double e_83734 = 0.0;
for (; (e_83734 < 3.0); (e_83734 = (e_83734 + 1.0))) {
{
double x_83735 = (2.4 + (e_83734 * 0.1)); double y_83736 = (e_83734 * 0.44);
(void)({ const Value t198107 = P15_83725; ({ const Value t198108[] = {listed({listed({Value((x_83735 - 0.16)), Value(y_83736)}), listed({Value((x_83735 - 0.17)), Value((y_83736 + 0.34))}), listed({Value((x_83735 - 0.06)), Value((y_83736 + 0.42))}), listed({Value((x_83735 + 0.14)), Value((y_83736 + 0.42))}), listed({Value((x_83735 + 0.17)), Value((y_83736 + 0.34))}), listed({Value((x_83735 + 0.17)), Value(y_83736)})}), ({ const Value t198109[] = {listed({Value(230.0), Value(188.0), Value(62.0)})}; call(mat5_83726, undefined, t198109, uint32_t(1)); })}; invoke(t198107, NM(562), SITE(125138), t198108, uint32_t(2)); }); });
}
} }
(void)({ const Value t198110 = P15_83725; ({ const Value t198111[] = {listed({listed({listed({Value((-2.2)), Value(1.9)}), listed({Value(2.6), Value(2.0)})})}), get(S44_83724, NM(190), SITE(125139)), Value(1.0)}; invoke(t198110, NM(210), SITE(125140), t198111, uint32_t(3)); }); });
(void)f3049(S44_83724, 0.2, 1.95, 4.0, 8.0, G.PLASTIC_3137, 0.34);
return undefined;
}
// egrets 102582
Value w14039(const Call& c) { (void)c;     Value K2_85050 = c[0]; Value q2_85051 = c[1]; Value T6_85052 = c[2]; 
double n3_85053 = (4.0 + double(i32((num(({ const Value t201608 = T6_85052; ({ const Value t201609[] = {Value(1.0)}; invoke(t201608, NM(61), SITE(127255), t201609, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_85054 = 0.0;
for (; (j_85054 < n3_85053); (j_85054 = (j_85054 + 1.0))) {
(void)({ const Value t201611 = K2_85050; ({ const Value t201612[] = {TX(13142), ({ Value t201615 = get(q2_85051, NM(103), SITE(127256)); add(t201615, Value(((num(({ const Value t201613 = T6_85052; ({ const Value t201614[] = {Value((3.0 + j_85054))}; invoke(t201613, NM(61), SITE(127257), t201614, uint32_t(1)); }); })) - 0.5) * 26.0))); }), Value(({ Value t201618 = get(q2_85051, NM(493), SITE(127258)); (num(t201618) - (2.0 * num(({ const Value t201616 = T6_85052; ({ const Value t201617[] = {Value((14.0 + j_85054))}; invoke(t201616, NM(61), SITE(127259), t201617, uint32_t(1)); }); })))); })), made(SHAPE(1545), {Value((less(({ const Value t201619 = T6_85052; ({ const Value t201620[] = {Value((20.0 + j_85054))}; invoke(t201619, NM(61), SITE(127260), t201620, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13148), ((std::sin(({ double t201621 = (num(get(K2_85050, NM(502), SITE(127262))) * 0.3); (t201621 + (j_85054 * 2.0)); })) > 0.7) ? Value((num(get(K2_85050, NM(502), SITE(127261))) * 3.0)) : ({ 0.0; undefined; }))})}; invoke(t201611, NM(1152), SITE(127263), t201612, uint32_t(4)); }); });
} }
return undefined;
}
// louvre 103598
Value w14098(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85435 = c[0]; Value P15_85436 = c[1]; Value a2_85437 = c[2]; Value b_85438 = c[3]; Value w_85439 = c[4]; Value h4_85440 = c[5]; Value col_85441 = c[6]; Value k_85442 = c[7]; Value big4_85443 = c[8]; 
(void)({ const Value t202588 = P15_85436; ({ const Value t202589[] = {a2_85437, b_85438, w_85439, h4_85440, (less(k_85442, Value(0.5), 0) ? ({ const Value t202590[] = {K2_85435, Value((num(k_85442) * 2.0))}; call(G.pane7_3173, undefined, t202590, uint32_t(2)); }) : col_85441)}; invoke(t202588, NM(476), SITE(127949), t202589, uint32_t(5)); }); });
if (less(k_85442, Value(0.5), 0)) {
{
(void)({ const Value t202591 = P15_85436; ({ const Value t202592[] = {Value((num(a2_85437) - (num(w_85439) * 0.42))), b_85438, Value((num(w_85439) * 0.42)), h4_85440, col_85441}; invoke(t202591, NM(476), SITE(127950), t202592, uint32_t(5)); }); });
(void)({ const Value t202593 = P15_85436; ({ const Value t202594[] = {add(a2_85437, w_85439), b_85438, Value((num(w_85439) * 0.42)), h4_85440, col_85441}; invoke(t202593, NM(476), SITE(127951), t202594, uint32_t(5)); }); });
}
}
if (truthy(big4_85443)) {
{
Value l_85444 = Value(array());
{ double e_85445 = 1.0;
for (; (e_85445 < 6.0); (e_85445 = (e_85445 + 1.0))) {
(void)({ const Value t202596 = l_85444; ({ const Value t202597[] = {listed({listed({add(a2_85437, Value((less(k_85442, Value(0.5), 0) ? ((-num(w_85439)) * 0.42) : 0.0))), add(b_85438, Value(((num(h4_85440) * e_85445) / 6.0)))}), listed({add(a2_85437, (less(k_85442, Value(0.5), 0) ? Value(0.0) : w_85439)), add(b_85438, Value(((num(h4_85440) * e_85445) / 6.0)))})})}; invoke(t202596, NM(2), SITE(127952), t202597, uint32_t(1)); }); });
} }
if (less(k_85442, Value(0.5), 0)) {
{ double e_85446 = 1.0;
for (; (e_85446 < 6.0); (e_85446 = (e_85446 + 1.0))) {
(void)({ const Value t202599 = l_85444; ({ const Value t202600[] = {listed({listed({add(a2_85437, w_85439), add(b_85438, Value(((num(h4_85440) * e_85446) / 6.0)))}), listed({add(a2_85437, Value((num(w_85439) * 1.42))), add(b_85438, Value(((num(h4_85440) * e_85446) / 6.0)))})})}; invoke(t202599, NM(2), SITE(127953), t202600, uint32_t(1)); }); });
} }
} else {
(void)({ const Value t202601 = l_85444; ({ const Value t202602[] = {listed({listed({add(a2_85437, Value((num(w_85439) / 2.0))), b_85438}), listed({add(a2_85437, Value((num(w_85439) / 2.0))), add(b_85438, h4_85440)})})}; invoke(t202601, NM(2), SITE(127954), t202602, uint32_t(1)); }); });
}
(void)({ const Value t202603 = P15_85436; ({ const Value t202604[] = {l_85444, ({ const Value t202605[] = {K2_85435, Value(0.26)}; call(G.shade7_3255, undefined, t202605, uint32_t(2)); }), Value(0.6)}; invoke(t202603, NM(210), SITE(127955), t202604, uint32_t(3)); }); });
}
}
return undefined;
}
// function 105872
Value w14252(const Call& c) { (void)c;   const Value K2_86608 = c.fn->held_()[0]; const Value i_86609 = c.fn->held_()[1];   
{ double e_86619 = 0.0;
for (; (e_86619 < 10.0); (e_86619 = (e_86619 + 1.0))) {
(void)({ double t206024 = ({ double t206020 = ({ double t206018 = (num(get(i_86609, NM(103), SITE(129950))) - 28.0); (t206018 + (e_86619 * 6.0)); }); (t206020 + (1.6 * std::sin(({ double t206019 = (num(get(K2_86608, NM(502), SITE(129951))) * 0.13); (t206019 + (e_86619 * 2.0)); })))); }); double t206025 = (num(get(i_86609, NM(493), SITE(129952))) - 1.6); Value t206026 = ({ Value t206021 = get(i_86609, NM(492), SITE(129953)); add(t206021, Value(e_86619)); }); double t206027 = ((std::cos(({ double t206022 = (num(get(K2_86608, NM(502), SITE(129954))) * 0.13); (t206022 + (e_86619 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f3255(K2_86608, Value(t206024), Value(t206025), t206026, Value(t206027), (truthy(Jmod(e_86619, 3.0)) ? Value(({ double t206023 = (num(get(K2_86608, NM(502), SITE(129955))) * 2.2); (t206023 + e_86619); })) : ({ 0.0; undefined; }))); });
} }
(void)({ const Value t206028 = K2_86608; ({ const Value t206029[] = {TX(13054), add(get(i_86609, NM(103), SITE(129956)), Value(33.0)), Value((num(get(i_86609, NM(493), SITE(129957))) - 1.0)), made(SHAPE(2098), {Value((-1.0)), get(K2_86608, NM(502), SITE(129958)), TX(13191)})}; invoke(t206028, NM(1152), SITE(129959), t206029, uint32_t(4)); }); });
(void)({ const Value t206030 = K2_86608; ({ const Value t206031[] = {TX(13054), add(get(i_86609, NM(103), SITE(129960)), Value(35.6)), Value((num(get(i_86609, NM(493), SITE(129961))) - 0.6)), made(SHAPE(2099), {Value(1.0), add(get(K2_86608, NM(502), SITE(129962)), Value(2.0)), TX(13192), Value(0.8)})}; invoke(t206030, NM(1152), SITE(129963), t206031, uint32_t(4)); }); });
return undefined;
}
// citygate 105880
Value w14253(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86620 = c[0]; Value i_86621 = c[1]; Value T6_86622 = c[2]; 
Value P15_86623 = ({ const Value t206032[] = {K2_86620, i_86621, T6_86622}; call(G.PT2_3291, undefined, t206032, uint32_t(3)); }); Value q2_86624 = listed({Value(200.0), Value(130.0), Value(96.0)}); Value col_86625 = ({ const Value t206033 = T6_86622; ({ const Value t206034[] = {q2_86624}; invoke(t206033, NM(559), SITE(129964), t206034, uint32_t(1)); }); }); Value pale2_86626 = ({ const Value t206035 = T6_86622; ({ const Value t206036[] = {listed({Value(222.0), Value(176.0), Value(134.0)})}; invoke(t206035, NM(559), SITE(129965), t206036, uint32_t(1)); }); });
(void)({ const Value t206037 = P15_86623; ({ const Value t206038[] = {Value((-16.0)), Value(0.0), Value(32.0), Value(7.0), col_86625}; invoke(t206037, NM(476), SITE(129966), t206038, uint32_t(5)); }); });
(void)({ const Value t206039 = P15_86623; ({ const Value t206040[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(10.4), col_86625}; invoke(t206039, NM(476), SITE(129967), t206040, uint32_t(5)); }); });

(void)f14254((-16.0), (-7.0), 7.0, P15_86623, col_86625);
(void)f14254(7.0, 16.0, 7.0, P15_86623, col_86625);
(void)f14254((-7.0), 7.0, 10.4, P15_86623, col_86625);
{ double e_86632 = 0.0;
for (; (e_86632 < 3.0); (e_86632 = (e_86632 + 1.0))) {
(void)({ const Value t206042 = P15_86623; ({ const Value t206043[] = {listed({listed({Value(((-3.4) - (e_86632 * 0.7))), Value(0.0)}), listed({Value(((-3.4) - (e_86632 * 0.7))), Value(3.8)}), listed({Value(((-4.7) - (e_86632 * 0.7))), Value((7.0 + (e_86632 * 0.6))), Value(0.0), Value((7.6 + (e_86632 * 0.6)))}), listed({Value((4.7 + (e_86632 * 0.7))), Value((7.0 + (e_86632 * 0.6))), Value((3.4 + (e_86632 * 0.7))), Value(3.8)}), listed({Value((3.4 + (e_86632 * 0.7))), Value(0.0)})}), (truthy(e_86632) ? null : ({ const Value t206044 = K2_86620; ({ const Value t206045[] = {({ const Value t206046 = K2_86620; ({ const Value t206047[] = {({ const Value t206048 = get(K2_86620, NM(207), SITE(129968)); ({ const Value t206049[] = {listed({Value(72.0), Value(52.0), Value(44.0)})}; invoke(t206048, NM(193), SITE(129969), t206049, uint32_t(1)); }); }), G.OIL_3289, Value((0.4 * num(get(get(K2_86620, NM(207), SITE(129970)), NM(65), SITE(129971)))))}; invoke(t206046, NM(556), SITE(129972), t206047, uint32_t(3)); }); })}; invoke(t206044, NM(555), SITE(129973), t206045, uint32_t(1)); }); })), pale2_86626}; invoke(t206042, NM(747), SITE(129974), t206043, uint32_t(3)); }); });
} }
(void)({ const Value t206050 = P15_86623; ({ const Value t206051[] = {listed({listed({listed({Value((-6.4)), Value(9.4)}), listed({Value(6.4), Value(9.4)})}), listed({listed({Value((-6.4)), Value(8.9)}), listed({Value(6.4), Value(8.9)})})}), pale2_86626, Value(1.0)}; invoke(t206050, NM(210), SITE(129975), t206051, uint32_t(3)); }); });
for (Walk t206052(listed({Value((-12.0)), Value(12.0)})); t206052.next();) { Value a2_86633 = t206052.now();
(void)({ Value t206055 = add(get(i_86621, NM(103), SITE(129976)), a2_86633); double t206056 = (num(get(i_86621, NM(493), SITE(129977))) - 0.4); double t206057 = double(i32(num(a2_86633)) & i32(7.0)); Value t206058 = get(T6_86622, NM(559), SITE(129978)); Value t206059 = ({ 0.0; undefined; }); f2980(K2_86620, TX(13190), t206055, Value(t206056), Value(8.0), Value(t206057), t206058, t206059, ({ const Value t206053 = P15_86623; ({ const Value t206054[] = {Value(0.0)}; invoke(t206053, NM(560), SITE(129979), t206054, uint32_t(1)); }); })); });
}
if (less(get(get(K2_86620, NM(207), SITE(129980)), NM(65), SITE(129981)), Value(0.01), 1)) {
(void)({ const Value t206060[] = {K2_86620, P15_86623, listed({listed({Value((-5.4)), Value(3.6)}), listed({Value(5.4), Value(3.6)})}), G.OIL_3289, Value(1.0), Value(4.0)}; call(G.lampRow_3234, undefined, t206060, uint32_t(6)); });
}
return undefined;
}
// bandas 106072
Value w14270(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86760 = c[0]; Value i_86761 = c[1]; Value T6_86762 = c[2]; 
const Value t206528 = T6_86762; needObject(t206528); Value r4_86763 = get(t206528, NM(61), SITE(130264)); Value P15_86764 = ({ const Value t206529[] = {K2_86760, T6_86762}; call(G.P02_3290, undefined, t206529, uint32_t(2)); }); Value th2_86765 = ({ const Value t206530 = T6_86762; ({ const Value t206531[] = {listed({Value(166.0), Value(140.0), Value(98.0)})}; invoke(t206530, NM(559), SITE(130265), t206531, uint32_t(1)); }); });
for (Walk t206532(listed({Value((-27.0)), Value((-16.0)), Value((-6.0)), Value(6.0), Value(17.0), Value(28.0)})); t206532.next();) { Value a2_86766 = t206532.now();
(void)({ Value t206534 = add(get(i_86761, NM(103), SITE(130266)), a2_86766); Value t206535 = add(get(i_86761, NM(493), SITE(130267)), Value(2.0)); double t206536 = (9.0 + (4.0 * num(({ const Value t206533[] = {add(a2_86766, Value(40.0))}; call(r4_86763, undefined, t206533, uint32_t(1)); })))); double t206537 = double(i32(num(a2_86766)) & i32(7.0)); f2980(K2_86760, TX(2239), t206534, t206535, Value(t206536), Value(t206537), get(T6_86762, NM(559), SITE(130268)), undefined, undefined); });
}
{ double e_86767 = 0.0;
for (; (e_86767 < 4.0); (e_86767 = (e_86767 + 1.0))) {
{
double a2_86768 = ((-22.0) + (e_86767 * 13.6));
(void)({ const Value t206539 = P15_86764; ({ const Value t206540[] = {Value(a2_86768), Value(0.0), Value(6.0), Value(2.3), ({ const Value t206541 = T6_86762; ({ const Value t206542[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t206541, NM(559), SITE(130269), t206542, uint32_t(1)); }); })}; invoke(t206539, NM(476), SITE(130270), t206540, uint32_t(5)); }); });
(void)({ const Value t206543 = P15_86764; ({ const Value t206544[] = {Value((a2_86768 + 2.6)), Value(0.0), Value(0.9), Value(1.9), ({ const Value t206545 = T6_86762; ({ const Value t206546[] = {listed({Value(106.0), Value(78.0), Value(58.0)})}; invoke(t206545, NM(559), SITE(130271), t206546, uint32_t(1)); }); })}; invoke(t206543, NM(476), SITE(130272), t206544, uint32_t(5)); }); });
(void)({ const Value t206547 = P15_86764; ({ const Value t206548[] = {Value((a2_86768 + 4.3)), Value(0.9), Value(0.9), Value(0.8), ({ const Value t206549[] = {K2_86760, ({ const Value t206550[] = {Value((e_86767 + 10.0))}; call(r4_86763, undefined, t206550, uint32_t(1)); }), G.OIL_3289}; call(G.pane7_3173, undefined, t206549, uint32_t(3)); })}; invoke(t206547, NM(476), SITE(130273), t206548, uint32_t(5)); }); });
(void)({ const Value t206551 = P15_86764; ({ const Value t206552[] = {listed({listed({Value((a2_86768 - 1.4)), Value(1.9)}), listed({Value((a2_86768 + 0.4)), Value(4.4)}), listed({Value((a2_86768 + 3.0)), Value(5.4)}), listed({Value((a2_86768 + 5.6)), Value(4.4)}), listed({Value((a2_86768 + 7.4)), Value(1.9)}), listed({Value((a2_86768 + 5.0)), Value(2.2)}), listed({Value((a2_86768 + 3.0)), Value(1.9)}), listed({Value((a2_86768 + 1.0)), Value(2.2)})}), th2_86765}; invoke(t206551, NM(562), SITE(130274), t206552, uint32_t(2)); }); });
}
} }
if (less(get(get(K2_86760, NM(207), SITE(130275)), NM(65), SITE(130276)), Value(0.01), 1)) {
(void)({ const Value t206553[] = {K2_86760, P15_86764, listed({listed({Value((-15.0)), Value(2.2)}), listed({Value((-1.4)), Value(2.2)}), listed({Value(12.0), Value(2.2)}), listed({Value(26.0), Value(2.2)})}), G.OIL_3289, Value(1.0), Value(2.8)}; call(G.lampRow_3234, undefined, t206553, uint32_t(6)); });
}
return undefined;
}
// dry 106560
Value w14345(const Call& c) { Globals& G = *now_; (void)c;     Value d_87192 = c[0]; 
return Value((0.34 * (num(({ const Value t207543[] = {d_87192}; call(G.green3_3324, undefined, t207543, uint32_t(1)); })) - 0.72)));
}
// day12 108295
Value w14458(const Call& c) { (void)c;     Value e_87501 = c[0]; 
return Value(less(get(e_87501, NM(65), SITE(131328)), Value(0.6), 0));
}
// baldcypress 109329
Value w14538(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t208699[] = {Value(5.0), ({ const Value t208700[] = {G.baldcypress_3432}; call(G.mid3_3204, undefined, t208700, uint32_t(1)); })}; call(G.set7_3181, undefined, t208699, uint32_t(2)); });
}
// watertank 110316
Value w14602(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88214 = c[0]; Value i_88215 = c[1]; Value T6_88216 = c[2]; 
Value P15_88217 = ({ const Value t210257[] = {K2_88214, i_88215, T6_88216}; call(G.begin_3421, undefined, t210257, uint32_t(3)); }); Value q2_88218 = ({ const Value t210258 = T6_88216; ({ const Value t210259[] = {(truthy(double(i32(num(get(i_88215, NM(492), SITE(132410)))) & i32(1.0))) ? listed({Value(206.0), Value(220.0), Value(222.0)}) : listed({Value(232.0), Value(214.0), Value(180.0)}))}; invoke(t210258, NM(559), SITE(132411), t210259, uint32_t(1)); }); }); const Value t210260 = K2_88214; needObject(t210260); Value c2_88219 = get(t210260, NM(186), SITE(132412));
(void)({ const Value t210261 = P15_88217; ({ const Value t210262[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-4.4)), Value(26.0)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(4.4), Value(26.0)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-1.6)), Value(26.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(1.6), Value(26.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(6.2), Value(8.0)})}), listed({listed({Value((-5.4)), Value(17.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value(6.2), Value(8.0)}), listed({Value((-5.4)), Value(17.0)})})}), ({ const Value t210263 = T6_88216; ({ const Value t210264[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t210263, NM(559), SITE(132413), t210264, uint32_t(1)); }); }), Value(Jmax(1.0, (0.4 * num(get(P15_88217, NM(302), SITE(132414))))))}; invoke(t210261, NM(210), SITE(132415), t210262, uint32_t(3)); }); });
(void)({ const Value t210265 = P15_88217; ({ const Value t210266[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value((-7.0)), Value(24.4), Value(0.0), Value(24.0)}), listed({Value(7.0), Value(24.4), Value(7.0), Value(28.0)}), listed({Value(7.0), Value(34.0)}), listed({Value(6.0), Value(38.4), Value(0.0), Value(39.0)}), listed({Value((-6.0)), Value(38.4), Value((-7.0)), Value(34.0)})}), q2_88218}; invoke(t210265, NM(747), SITE(132416), t210266, uint32_t(2)); }); });
(void)({ const Value t210267 = P15_88217; ({ const Value t210268[] = {listed({listed({listed({Value((-7.6)), Value(28.4)}), listed({Value(7.6), Value(28.4)})})}), get(P15_88217, NM(190), SITE(132417)), Value(1.1)}; invoke(t210267, NM(210), SITE(132418), t210268, uint32_t(3)); }); });
(void)({ const Value t210269 = P15_88217; ({ const Value t210270[] = {({ const Value t210273 = ({ const Value t210272 = get(i_88215, NM(91), SITE(132419)); truthy(t210272) ? t210272 : ({ Value t210271 = listed({TX(13367), TX(13368), TX(13369)}); element(t210271, Jmod(num(get(i_88215, NM(492), SITE(132420))), 3.0)); }); }); invoke(t210273, NM(1689), SITE(132421), nullptr, uint32_t(0)); }), Value(0.0), Value(30.6), Value(2.0), ({ const Value t210274 = K2_88214; ({ const Value t210275[] = {({ const Value t210276 = K2_88214; ({ const Value t210277[] = {({ const Value t210278 = get(K2_88214, NM(207), SITE(132422)); ({ const Value t210279[] = {listed({Value(54.0), Value(104.0), Value(130.0)})}; invoke(t210278, NM(193), SITE(132423), t210279, uint32_t(1)); }); }), get(get(K2_88214, NM(207), SITE(132424)), NM(104), SITE(132425)), Value(0.1)}; invoke(t210276, NM(556), SITE(132426), t210277, uint32_t(3)); }); })}; invoke(t210274, NM(555), SITE(132427), t210275, uint32_t(1)); }); })}; invoke(t210269, NM(39), SITE(132428), t210270, uint32_t(5)); }); });
if ((Jmod(num(get(i_88215, NM(492), SITE(132429))), 5.0) < 2.0)) {
{
(void)({ const Value t210280 = P15_88217; ({ const Value t210281[] = {Value(0.0), Value(35.0), Value(1.5), ({ const Value t210282 = T6_88216; ({ const Value t210283[] = {listed({Value(228.0), Value(146.0), Value(66.0)})}; invoke(t210282, NM(559), SITE(132430), t210283, uint32_t(1)); }); })}; invoke(t210280, NM(349), SITE(132431), t210281, uint32_t(4)); }); });
}
}
(void)({ const Value t210284[] = {K2_88214, P15_88217, listed({listed({Value(0.0), Value(39.6)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K2_88214, NM(502), SITE(132432))) * 1.9)))))}; call(G.lampRow_3234, undefined, t210284, uint32_t(5)); });
(void)({ c2_88219; undefined; });
return undefined;
}
// function 111140
Value w14688(const Call& c) { (void)c;   const double k_88854 = num(c.fn->held_()[0]);  Value v_88859 = c[0]; 
return Value((num(v_88859) * k_88854));
}
// function 112239
Value w14739(const Call& c) { (void)c;     Value x_89109 = c[0]; 
return listed({x_89109, Value(3.0)});
}
// at19 113229
Value f14832(double a2_89814, double k_89815, double R6_89807, double H7_89808) { if (missing(k_89815)) k_89815 = 1.0; 
return listed({Value(((std::cos(a2_89814) * R6_89807) * k_89815)), Value((H7_89808 + ((std::sin(a2_89814) * R6_89807) * k_89815)))});
}
// r4 113844
Value f14898(double n3_90199, Value K2_90190, Value i_90192) { Globals& G = *now_; 
return ({ const Value t216158[] = {get(get(K2_90190, NM(500), SITE(135828)), NM(492), SITE(135829)), Value((2720.0 + n3_90199)), i_90192}; call(G.hash_268, undefined, t216158, uint32_t(3)); });
}
// function 114381
Value w14949(const Call& c) { Globals& G = *now_; (void)c;     Value e_90341 = c[0]; 
return ({ const Value t216450 = ({ const Value t216449 = ({ const Value t216448[] = {e_90341}; call(G.night6_3560, undefined, t216448, uint32_t(1)); }); !truthy(t216449) ? t216449 : Value(less(get(e_90341, NM(614), SITE(135997)), Value(80.0), 1)); }); !truthy(t216450) ? t216450 : Value(less(get(e_90341, NM(614), SITE(135998)), Value(170.0), 0)); });
}
// function 115314
Value w15011(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90483 = c[0]; const Value t216630 = c[1]; needObject(t216630); Value put7_90484 = get(t216630, NM(716), SITE(136179)); Value seed2_90485 = get(t216630, NM(492), SITE(136180)); 
Value q2_90486 = ({ const Value t216631[] = {seed2_90485, Value(7004.0), get(c2_90483, NM(80), SITE(136181))}; call(G.hash_268, undefined, t216631, uint32_t(3)); }); Value what_90487 = (less(q2_90486, get(G.RARE2_3604, NM(2195), SITE(136184)), 0) ? TX(13564) : (less(q2_90486, ({ Value t216632 = get(G.RARE2_3604, NM(2195), SITE(136182)); add(t216632, get(G.RARE2_3604, NM(3333), SITE(136183))); }), 0) ? TX(527) : TX(2)));
if (truthy(({ const Value t216633 = what_90487; !truthy(t216633) ? t216633 : Value(less(get(c2_90483, NM(207), SITE(136185)), Value(6000.0), 1)); }))) {
(void)({ const Value t216634[] = {TX(616), Value(({ Value t216637 = get(c2_90483, NM(207), SITE(136186)); (num(t216637) * num(({ const Value t216635[] = {Value(0.34), Value(0.66), ({ const Value t216636[] = {seed2_90485, Value(7005.0), get(c2_90483, NM(80), SITE(136187))}; call(G.hash_268, undefined, t216636, uint32_t(3)); })}; call(G.mix3_265, undefined, t216635, uint32_t(3)); }))); })), made(SHAPE(2142), {what_90487, Value(Jround(num((equal(what_90487, TX(13564)) ? ({ const Value t216638[] = {Value(300.0), Value(400.0), ({ const Value t216639[] = {seed2_90485, Value(7006.0), get(c2_90483, NM(80), SITE(136188))}; call(G.hash_268, undefined, t216639, uint32_t(3)); })}; call(G.mix3_265, undefined, t216638, uint32_t(3)); }) : ({ const Value t216640[] = {Value(900.0), Value(1300.0), ({ const Value t216641[] = {seed2_90485, Value(7006.0), get(c2_90483, NM(80), SITE(136189))}; call(G.hash_268, undefined, t216641, uint32_t(3)); })}; call(G.mix3_265, undefined, t216640, uint32_t(3)); }))))), Value(std::floor((1000000.0 * num(({ const Value t216642[] = {seed2_90485, Value(7007.0), get(c2_90483, NM(80), SITE(136190))}; call(G.hash_268, undefined, t216642, uint32_t(3)); }))))), TX(2), Value(true)})}; call(put7_90484, undefined, t216634, uint32_t(3)); });
}
if ((equal(what_90487, TX(527)) && less(({ const Value t216643[] = {seed2_90485, Value(7008.0), get(c2_90483, NM(80), SITE(136191))}; call(G.hash_268, undefined, t216643, uint32_t(3)); }), Value(0.6), 0))) {
(void)({ const Value t216644[] = {TX(616), ({ Value t216648 = add(get(({ const Value t216645 = get(c2_90483, NM(663), SITE(136192)); ({ const Value t216646[] = {Value((-1.0))}; invoke(t216645, NM(81), SITE(136193), t216646, uint32_t(1)); }); }), NM(7), SITE(136194)), Value(150.0)); add(t216648, Value((200.0 * num(({ const Value t216647[] = {seed2_90485, Value(7009.0), get(c2_90483, NM(80), SITE(136195))}; call(G.hash_268, undefined, t216647, uint32_t(3)); }))))); }), made(SHAPE(2142), {TX(13565), Value(74.0), Value(std::floor((1000000.0 * num(({ const Value t216649[] = {seed2_90485, Value(7007.0), get(c2_90483, NM(80), SITE(136196))}; call(G.hash_268, undefined, t216649, uint32_t(3)); }))))), TX(2), Value(true)})}; call(put7_90484, undefined, t216644, uint32_t(3)); });
}
return undefined;
}
// BENCH2 117168
Value w15210(const Call& c) { (void)c;     Value B14_91386 = c[0]; 
(void)({ const Value t218497 = B14_91386; ({ const Value t218498[] = {Value((-0.95)), Value(0.42), Value(1.9), Value(0.1), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t218497, NM(476), SITE(137196), t218498, uint32_t(5)); }); });
(void)({ const Value t218499 = B14_91386; ({ const Value t218500[] = {Value((-0.95)), Value(0.72), Value(1.9), Value(0.16), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t218499, NM(476), SITE(137197), t218500, uint32_t(5)); }); });
(void)({ const Value t218501 = B14_91386; ({ const Value t218502[] = {listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t218501, NM(49), SITE(137198), t218502, uint32_t(3)); }); });
(void)({ const Value t218503 = B14_91386; ({ const Value t218504[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t218503, NM(49), SITE(137199), t218504, uint32_t(3)); }); });
return undefined;
}
// PX 117464
Value w15222(const Call& c) { (void)c;   const double S44_91425 = num(c.fn->held_()[0]);  Value x_91428 = c[0]; 
return Value((num(x_91428) * S44_91425));
}
// space 118404
Value w15253(const Call& c) { Globals& G = *now_; (void)c;     Value y_91482 = c[0]; 
return ({ const Value t218668[] = {G.LOW7_3729, G.TOP3_3728, ({ const Value t218669[] = {y_91482, Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t218669, uint32_t(3)); })}; call(G.mixc3_2555, undefined, t218668, uint32_t(3)); });
}
// spanIn 118874
Value w15263(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91515 = c[0]; Value a2_91516 = c[1]; Value b_91517 = c[2]; 
return Value(((({ Value t218717 = ({ const Value t218715 = K2_91515; ({ const Value t218716[] = {b_91517, G.Z1_3748}; invoke(t218715, NM(592), SITE(137363), t218716, uint32_t(2)); }); }); less(t218717, Value((num(get(get(K2_91515, NM(476), SITE(137364)), NM(7), SITE(137365))) - 60.0)), 1); }) && ({ Value t218720 = ({ const Value t218718 = K2_91515; ({ const Value t218719[] = {a2_91516, G.Z1_3748}; invoke(t218718, NM(592), SITE(137366), t218719, uint32_t(2)); }); }); less(t218720, add(get(K2_91515, NM(595), SITE(137367)), Value(60.0)), 0); })) || (({ Value t218723 = ({ const Value t218721 = K2_91515; ({ const Value t218722[] = {b_91517, G.Z0_3747}; invoke(t218721, NM(592), SITE(137368), t218722, uint32_t(2)); }); }); less(t218723, Value((num(get(get(K2_91515, NM(476), SITE(137369)), NM(7), SITE(137370))) - 60.0)), 1); }) && ({ Value t218726 = ({ const Value t218724 = K2_91515; ({ const Value t218725[] = {a2_91516, G.Z0_3747}; invoke(t218724, NM(592), SITE(137371), t218725, uint32_t(2)); }); }); less(t218726, add(get(K2_91515, NM(595), SITE(137372)), Value(60.0)), 0); }))));
}
// function 119199
Value w15285(const Call& c) { (void)c;   const Value v_91629 = c.fn->held_()[0];  Value i_91630 = c[0]; 
return ({ const Value t219040[] = {({ const Value t219041 = v_91629; ({ const Value t219042[] = {i_91630, add(i_91630, Value(2.0))}; invoke(t219041, NM(74), SITE(137505), t219042, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(137504)), undefined, t219040, uint32_t(2)); });
}
// leaves2 120023
Value w15341(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91929 = c[0]; Value P15_91930 = c[1]; Value x02_91931 = c[2]; Value x12_91932 = c[3]; Value y_91933 = c[4]; Value h4_91934 = c[5]; Value sd_91935 = c[6]; Value mat5_91936 = c[7]; Value t219863 = c[8]; if (t219863.undef()) t219863 = Value(0.0); Value n3_91937 = t219863; 
const Value t219864 = K2_91929; needObject(t219864); Value c2_91938 = get(t219864, NM(186), SITE(138014));
(void)({ Value t219865 = n3_91937; if (!truthy(t219865)) { t219865 = Value(Jround((((num(x12_91932) - num(x02_91931)) / num(h4_91934)) * 1.7))); n3_91937 = t219865; } t219865; });
{ double e_91939 = 0.0;
for (; (e_91939 < 3.0); (e_91939 = (e_91939 + 1.0))) {
{
(void)({ const Value t219867 = c2_91938; invoke(t219867, NM(119), SITE(138015), nullptr, uint32_t(0)); });
{ double i_91940 = e_91939;
for (; ({ double t219869 = i_91940; less(Value(t219869), n3_91937, 0); }); (void)(i_91940 = (i_91940 + 3.0))) {
{
Value X_91941 = ({ const Value t219870[] = {x02_91931, x12_91932, Value(({ double t219873 = ({ double t219872 = i_91940; (t219872 + (0.5 * num(({ const Value t219871[] = {sd_91935, Value(i_91940)}; call(G.hash_268, undefined, t219871, uint32_t(2)); })))); }); (t219873 / num(n3_91937)); }))}; call(G.mix3_265, undefined, t219870, uint32_t(3)); }); double r4_91942 = (num(h4_91934) * (0.4 + (0.35 * num(({ const Value t219874[] = {sd_91935, Value(i_91940), Value(1.0)}; call(G.hash_268, undefined, t219874, uint32_t(3)); }))))); Value Y_91943 = ({ Value t219877 = add(y_91933, Value((r4_91942 * 0.55))); add(t219877, Value(({ double t219876 = (num(h4_91934) * 0.5); (t219876 * num(({ const Value t219875[] = {sd_91935, Value(i_91940), Value(2.0)}; call(G.hash_268, undefined, t219875, uint32_t(3)); }))); }))); });
(void)({ const Value t219878 = c2_91938; ({ const Value t219879[] = {({ Value t219882 = ({ const Value t219880 = P15_91930; ({ const Value t219881[] = {X_91941}; invoke(t219880, NM(477), SITE(138016), t219881, uint32_t(1)); }); }); add(t219882, Value((r4_91942 * num(get(P15_91930, NM(302), SITE(138017)))))); }), ({ const Value t219883 = P15_91930; ({ const Value t219884[] = {Y_91943}; invoke(t219883, NM(560), SITE(138018), t219884, uint32_t(1)); }); })}; invoke(t219878, NM(326), SITE(138019), t219879, uint32_t(2)); }); });
(void)({ const Value t219885 = c2_91938; ({ const Value t219886[] = {({ const Value t219887 = P15_91930; ({ const Value t219888[] = {X_91941}; invoke(t219887, NM(477), SITE(138020), t219888, uint32_t(1)); }); }), ({ const Value t219889 = P15_91930; ({ const Value t219890[] = {Y_91943}; invoke(t219889, NM(560), SITE(138021), t219890, uint32_t(1)); }); }), Value((r4_91942 * num(get(P15_91930, NM(302), SITE(138022))))), Value(0.0), Value(G.TAU52_3793)}; invoke(t219885, NM(275), SITE(138023), t219886, uint32_t(5)); }); });
}
} }
(void)({ const Value t219893 = ({ const Value t219891[] = {({ Value t219892 = G.LEAF4_3801; element(t219892, e_91939); })}; call(mat5_91936, undefined, t219891, uint32_t(1)); }); set(c2_91938, NM(27), t219893, SITE(138024)); t219893; });
(void)({ const Value t219894 = c2_91938; invoke(t219894, NM(204), SITE(138025), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// laid 121492
Value w15454(const Call& c) { (void)c;     Value f3_92613 = c[0]; 
return Value(function(w15455, "", 6, {f3_92613}, 2));
}
// down2 121792
Value w15490(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92688 = c[0]; Value P15_92689 = c[1]; Value t_92690 = c[2]; Value a2_92691 = c[3]; Value top3_92692 = c[4]; Value h4_92693 = c[5]; Value col_92694 = c[6]; Value t221771 = c[7]; if (t221771.undef()) t221771 = Value(700.0); Value w_92695 = t221771; Value t221772 = c[8]; if (t221772.undef()) t221772 = Value(1.08); Value pitch_92696 = t221772; 
if (((num(h4_92693) * num(get(P15_92689, NM(302), SITE(139111)))) < 3.0)) {
return undefined;
}
const Value t221773 = K2_92688; needObject(t221773); Value c2_92697 = get(t221773, NM(186), SITE(139112));
(void)({ const Value t221775 = ({ const Value t221774[] = {Value((num(h4_92693) * num(get(P15_92689, NM(302), SITE(139113))))), w_92695}; call(G.JF_3894, undefined, t221774, uint32_t(2)); }); set(c2_92697, NM(26), t221775, SITE(139114)); t221775; });
(void)({ const Value t221776 = TX(11); set(c2_92697, NM(31), t221776, SITE(139115)); t221776; });
(void)({ const Value t221777 = col_92694; set(c2_92697, NM(27), t221777, SITE(139116)); t221777; });
double y_92698 = (num(top3_92692) - (num(h4_92693) * 0.86));
for (Walk t221778(t_92690); t221778.next();) { Value q2_92699 = t221778.now();
{
if (equal(q2_92699, TX(13659))) {
{
(void)({ const Value t221779 = c2_92697; ({ const Value t221780[] = {Value(({ Value t221784 = ({ const Value t221781 = P15_92689; ({ const Value t221782[] = {a2_92691}; invoke(t221781, NM(477), SITE(139117), t221782, uint32_t(1)); }); }); (num(t221784) - ({ double t221783 = (0.05 * num(h4_92693)); (t221783 * num(get(P15_92689, NM(302), SITE(139118)))); })); })), ({ const Value t221785 = P15_92689; ({ const Value t221786[] = {Value(({ double t221787 = y_92698; (t221787 + (num(h4_92693) * 0.78)); }))}; invoke(t221785, NM(560), SITE(139119), t221786, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t221788 = (0.1 * num(h4_92693)); (t221788 * num(get(P15_92689, NM(302), SITE(139120)))); }))), Value(({ double t221789 = (num(h4_92693) * 0.8); (t221789 * num(get(P15_92689, NM(302), SITE(139121)))); }))}; invoke(t221779, NM(46), SITE(139122), t221780, uint32_t(4)); }); });
}
} else {
{
double s2_92700 = (truthy(({ const Value t221790 = G.SMALL5_3902; ({ const Value t221791[] = {q2_92699}; invoke(t221790, NM(443), SITE(139123), t221791, uint32_t(1)); }); })) ? (0.1 * num(h4_92693)) : 0.0);
(void)({ const Value t221792 = c2_92697; ({ const Value t221793[] = {q2_92699, ({ const Value t221794 = P15_92689; ({ const Value t221795[] = {add(a2_92691, Value(s2_92700))}; invoke(t221794, NM(477), SITE(139124), t221795, uint32_t(1)); }); }), ({ const Value t221796 = P15_92689; ({ const Value t221797[] = {Value((y_92698 + s2_92700))}; invoke(t221796, NM(560), SITE(139125), t221797, uint32_t(1)); }); })}; invoke(t221792, NM(33), SITE(139126), t221793, uint32_t(3)); }); });
}
}
(void)(y_92698 = ({ double t221798 = y_92698; (t221798 - (num(h4_92693) * num(pitch_92696))); }));
}
}
(void)({ const Value t221799 = TX(13); set(c2_92697, NM(31), t221799, SITE(139127)); t221799; });
return undefined;
}
// function 125077
Value w15655(const Call& c) { (void)c;     Value __93693 = c[0]; Value e_93694 = c[1]; 
return listed({listed({Value(((-108.0) + (num(e_93694) * 18.0))), Value(70.0)}), listed({Value(((-88.0) + (num(e_93694) * 14.6))), Value(0.0)})});
}
// tint 126023
Value w15732(const Call& c) { (void)c;   const Value f3_94273 = c.fn->held_()[0];  Value q2_94278 = c[0]; 
return (((equal(Value(kindOf(q2_94278)), TX(523)) && equal(element(q2_94278, 0.0), TX(1788))) && equal(lengthOf(q2_94278, SITE(140908)), Value(7.0))) ? ({ const Value t225373[] = {f15730(q2_94278)}; call(f3_94273, undefined, t225373, uint32_t(1)); }) : q2_94278);
}
// jizo 126146
Value w15753(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94364 = c[0]; Value q2_94365 = c[1]; Value T6_94366 = c[2]; 
Value P15_94367 = ({ const Value t225567[] = {K2_94364, T6_94366}; call(G.at11_4051, undefined, t225567, uint32_t(2)); }); Value f3_94368 = ({ const Value t225568[] = {K2_94364}; call(G.near6_3171, undefined, t225568, uint32_t(1)); }); double n3_94369 = (1.0 + double(i32((num(({ const Value t225569 = T6_94366; ({ const Value t225570[] = {Value(1.0)}; invoke(t225569, NM(61), SITE(140999), t225570, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value st6_94370 = ({ const Value t225571[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(f3_94368, undefined, t225571, uint32_t(1)); });
(void)({ const Value t225572 = T6_94366; ({ const Value t225573[] = {get(T6_94366, NM(7), SITE(141000)), get(T6_94366, NM(8), SITE(141001)), Value((n3_94369 * 0.4))}; invoke(t225572, NM(239), SITE(141002), t225573, uint32_t(3)); }); });
{ double e_94371 = 0.0;
for (; (e_94371 < n3_94369); (e_94371 = (e_94371 + 1.0))) {
{
double a2_94372 = ((e_94371 - ((n3_94369 - 1.0) / 2.0)) * 0.72);
(void)({ const Value t225575 = P15_94367; ({ const Value t225576[] = {Value((a2_94372 - 0.28)), Value(0.0), Value(0.56), Value(0.2), st6_94370}; invoke(t225575, NM(476), SITE(141003), t225576, uint32_t(5)); }); });
(void)({ const Value t225577 = P15_94367; ({ const Value t225578[] = {listed({listed({Value((a2_94372 - 0.2)), Value(0.2)}), listed({Value((a2_94372 - 0.26)), Value(0.5), Value((a2_94372 - 0.15)), Value(0.72)}), listed({Value((a2_94372 + 0.15)), Value(0.72)}), listed({Value((a2_94372 + 0.26)), Value(0.5), Value((a2_94372 + 0.2)), Value(0.2)})}), st6_94370}; invoke(t225577, NM(747), SITE(141004), t225578, uint32_t(2)); }); });
(void)({ const Value t225579 = P15_94367; ({ const Value t225580[] = {Value(a2_94372), Value(0.86), Value(0.15), st6_94370}; invoke(t225579, NM(349), SITE(141005), t225580, uint32_t(4)); }); });
if (less(get(P15_94367, NM(302), SITE(141006)), Value(14.0), 1)) {
(void)({ const Value t225581 = P15_94367; ({ const Value t225582[] = {listed({listed({listed({Value((a2_94372 - 0.09)), Value(0.87)}), listed({Value((a2_94372 - 0.03)), Value(0.855)})}), listed({listed({Value((a2_94372 + 0.03)), Value(0.855)}), listed({Value((a2_94372 + 0.09)), Value(0.87)})})}), ({ const Value t225583[] = {listed({Value(116.0), Value(114.0), Value(106.0)})}; call(f3_94368, undefined, t225583, uint32_t(1)); }), Value(Jmax(0.6, (0.012 * num(get(P15_94367, NM(302), SITE(141007))))))}; invoke(t225581, NM(210), SITE(141008), t225582, uint32_t(3)); }); });
}
(void)({ const Value t225584 = P15_94367; ({ const Value t225585[] = {listed({listed({Value((a2_94372 - 0.17)), Value(0.72)}), listed({Value((a2_94372 - 0.15)), Value(0.44)}), listed({Value((a2_94372 + 0.15)), Value(0.44)}), listed({Value((a2_94372 + 0.17)), Value(0.72)})}), ({ const Value t225586[] = {listed({Value(204.0), Value(48.0), Value(46.0)})}; call(f3_94368, undefined, t225586, uint32_t(1)); }), Value(false)}; invoke(t225584, NM(562), SITE(141009), t225585, uint32_t(3)); }); });
if (less(({ const Value t225587[] = {get(q2_94365, NM(495), SITE(141010)), Value(e_94371)}; call(G.hash_268, undefined, t225587, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t225588 = P15_94367; ({ const Value t225589[] = {listed({listed({Value((a2_94372 - 0.16)), Value(0.9)}), listed({Value((a2_94372 - 0.13)), Value(1.1), Value(a2_94372), Value(1.08)}), listed({Value((a2_94372 + 0.13)), Value(1.1), Value((a2_94372 + 0.16)), Value(0.9)})}), ({ const Value t225590[] = {listed({Value(214.0), Value(60.0), Value(54.0)})}; call(f3_94368, undefined, t225590, uint32_t(1)); }), null}; invoke(t225588, NM(747), SITE(141011), t225589, uint32_t(3)); }); });
}
}
} }
{
double v_94373 = ((n3_94369 * 0.36) + 0.34);
(void)({ const Value t225591 = P15_94367; ({ const Value t225592[] = {listed({listed({listed({Value(v_94373), Value(0.16)}), listed({Value((v_94373 - 0.05)), Value(0.32)})}), listed({listed({Value(v_94373), Value(0.16)}), listed({Value((v_94373 + 0.07)), Value(0.36)})})}), ({ const Value t225593[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(f3_94368, undefined, t225593, uint32_t(1)); }), Value(Jmax(0.8, (0.02 * num(get(P15_94367, NM(302), SITE(141012))))))}; invoke(t225591, NM(210), SITE(141013), t225592, uint32_t(3)); }); });
(void)({ const Value t225594 = P15_94367; ({ const Value t225595[] = {listed({listed({Value((v_94373 - 0.06)), Value(0.0)}), listed({Value((v_94373 - 0.05)), Value(0.18)}), listed({Value((v_94373 + 0.05)), Value(0.18)}), listed({Value((v_94373 + 0.06)), Value(0.0)})}), ({ const Value t225596[] = {listed({Value(92.0), Value(104.0), Value(120.0)})}; call(f3_94368, undefined, t225596, uint32_t(1)); })}; invoke(t225594, NM(562), SITE(141014), t225595, uint32_t(2)); }); });
(void)({ const Value t225597 = P15_94367; ({ const Value t225598[] = {Value((v_94373 - 0.05)), Value(0.34), Value(0.06), ({ const Value t225599[] = {listed({Value(236.0), Value(200.0), Value(90.0)})}; call(f3_94368, undefined, t225599, uint32_t(1)); }), Value(false)}; invoke(t225597, NM(349), SITE(141015), t225598, uint32_t(5)); }); });
(void)({ const Value t225600 = P15_94367; ({ const Value t225601[] = {Value((v_94373 + 0.07)), Value(0.38), Value(0.055), ({ const Value t225602[] = {listed({Value(222.0), Value(110.0), Value(150.0)})}; call(f3_94368, undefined, t225602, uint32_t(1)); }), Value(false)}; invoke(t225600, NM(349), SITE(141016), t225601, uint32_t(5)); }); });
}
if (less(({ const Value t225603 = T6_94366; ({ const Value t225604[] = {Value(2.0)}; invoke(t225603, NM(61), SITE(141017), t225604, uint32_t(1)); }); }), Value(0.45), 0)) {
{
(void)({ const Value t225605 = P15_94367; ({ const Value t225606[] = {listed({listed({listed({Value((((-n3_94369) * 0.36) - 0.5)), Value(0.0)}), listed({Value((((-n3_94369) * 0.36) - 0.5)), Value(1.7)})}), listed({listed({Value(((n3_94369 * 0.36) + 0.6)), Value(0.0)}), listed({Value(((n3_94369 * 0.36) + 0.6)), Value(1.7)})})}), ({ const Value t225607[] = {element(G.WOOD5_4001, 0.0)}; call(f3_94368, undefined, t225607, uint32_t(1)); }), Value(1.6)}; invoke(t225605, NM(210), SITE(141018), t225606, uint32_t(3)); }); });
(void)({ const Value t225608 = P15_94367; ({ const Value t225609[] = {listed({listed({Value((((-n3_94369) * 0.36) - 0.9)), Value(1.65)}), listed({Value(0.0), Value(2.3)}), listed({Value(((n3_94369 * 0.36) + 1.0)), Value(1.65)})}), ({ const Value t225610[] = {element(G.TILE5_4000, 1.0)}; call(f3_94368, undefined, t225610, uint32_t(1)); })}; invoke(t225608, NM(562), SITE(141019), t225609, uint32_t(2)); }); });
}
}
return undefined;
}
// dogwalk 126233
Value w15761(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94422 = c[0]; Value q2_94423 = c[1]; Value T6_94424 = c[2]; 
(void)({ const Value t225762[] = {K2_94422, get(q2_94423, NM(103), SITE(141103)), get(q2_94423, NM(493), SITE(141104)), get(q2_94423, NM(495), SITE(141105)), Value(46.0), Value(1.1), Value(object()), Value(function(w15762, "", 3, {K2_94422, q2_94423, T6_94424}, 2))}; call(G.goes_4016, undefined, t225762, uint32_t(8)); });
return undefined;
}
// one11 126447
Value f15781(Value X_94585, Value d_94586, Value u_94587, Value K2_94580, Value q2_94581, bool still13_94583, Value T6_94582) { Globals& G = *now_; 
(void)({ Value t226263 = get(q2_94581, NM(493), SITE(141407)); Value t226264 = get(q2_94581, NM(495), SITE(141408)); f4010(K2_94580, X_94585, t226263, t226264, made(SHAPE(2223), {listed({Value(44.0), Value(44.0), Value(52.0)}), listed({Value(150.0), Value(110.0), Value(60.0)}), Value(1.0), d_94586, (still13_94583 ? ({ 0.0; undefined; }) : ({ const Value t226262[] = {u_94587}; call(G.step3_4056, undefined, t226262, uint32_t(1)); })), made(SHAPE(246), {Value(2.0), TX(13758), TX(1389)})})); });
Value P15_94588 = ({ const Value t226265[] = {K2_94580, ({ const Value t226266 = K2_94580; ({ const Value t226267[] = {X_94585, get(q2_94581, NM(493), SITE(141409))}; invoke(t226266, NM(592), SITE(141410), t226267, uint32_t(2)); }); }), ({ const Value t226268 = K2_94580; ({ const Value t226269[] = {({ const Value t226270 = get(K2_94580, NM(500), SITE(141411)); ({ const Value t226271[] = {X_94585}; invoke(t226270, NM(42), SITE(141412), t226271, uint32_t(1)); }); }), get(q2_94581, NM(493), SITE(141413))}; invoke(t226268, NM(593), SITE(141414), t226269, uint32_t(2)); }); }), get(T6_94582, NM(302), SITE(141415)), get(T6_94582, NM(190), SITE(141416)), d_94586}; call(G.pen6_3895, undefined, t226265, uint32_t(6)); });
(void)({ const Value t226272 = P15_94588; ({ const Value t226273[] = {listed({listed({Value((-0.38)), Value(1.62)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.4), Value(1.62)})}), ({ const Value t226275 = ({ const Value t226274[] = {K2_94580}; call(G.near6_3171, undefined, t226274, uint32_t(1)); }); ({ const Value t226276[] = {listed({Value(206.0), Value(176.0), Value(112.0)})}; call(t226275, undefined, t226276, uint32_t(1)); }); })}; invoke(t226272, NM(562), SITE(141417), t226273, uint32_t(2)); }); });
if (still13_94583) {
(void)({ const Value t226277 = P15_94588; ({ const Value t226278[] = {Value(0.34), Value(1.12), Value(0.1), ({ const Value t226280 = ({ const Value t226279[] = {K2_94580}; call(G.near6_3171, undefined, t226279, uint32_t(1)); }); ({ const Value t226281[] = {listed({Value(60.0), Value(40.0), Value(34.0)})}; call(t226280, undefined, t226281, uint32_t(1)); }); }), Value(false)}; invoke(t226277, NM(349), SITE(141418), t226278, uint32_t(5)); }); });
}
return undefined;
}
Value w15781(const Call& c) { (void)c; const Value K2_94580 = c.fn->held_()[0]; const Value q2_94581 = c.fn->held_()[1]; const bool still13_94583 = truthy(c.fn->held_()[2]); const Value T6_94582 = c.fn->held_()[3]; return Value(f15781(c[0], c[1], c[2], K2_94580, q2_94581, still13_94583, T6_94582)); }
// function 126465
Value w15785(const Call& c) { (void)c;   const double n3_94600 = num(c.fn->held_()[0]); const Value K2_94597 = c.fn->held_()[1]; const Value q2_94598 = c.fn->held_()[2];  Value X_94601 = c[0]; Value d_94602 = c[1]; Value u_94603 = c[2]; 
{ double j_94604 = 0.0;
for (; (j_94604 < n3_94600); (j_94604 = (j_94604 + 1.0))) {
(void)({ const Value t226316 = K2_94597; ({ const Value t226317[] = {TX(13759), Value((num(X_94601) - ((num(d_94602) * j_94604) * 0.9))), get(q2_94598, NM(493), SITE(141437)), made(SHAPE(2224), {d_94602, Value(({ double t226318 = (num(u_94603) * 8.0); (t226318 + j_94604); })), TX(13760), TX(13761), Value((truthy(j_94604) ? 0.8 : 1.0))})}; invoke(t226316, NM(1152), SITE(141438), t226317, uint32_t(4)); }); });
} }
return undefined;
}
// one11 126705
Value f15814(Value X_94784, Value d_94785, Value u_94786, Value K2_94780, Value q2_94781, Value T6_94782) { Globals& G = *now_; 
Value P15_94787 = ({ const Value t226873[] = {K2_94780, ({ const Value t226874 = K2_94780; ({ const Value t226875[] = {X_94784, get(q2_94781, NM(493), SITE(141774))}; invoke(t226874, NM(592), SITE(141775), t226875, uint32_t(2)); }); }), ({ const Value t226876 = K2_94780; ({ const Value t226877[] = {({ const Value t226878 = get(K2_94780, NM(500), SITE(141776)); ({ const Value t226879[] = {X_94784}; invoke(t226878, NM(42), SITE(141777), t226879, uint32_t(1)); }); }), get(q2_94781, NM(493), SITE(141778))}; invoke(t226876, NM(593), SITE(141779), t226877, uint32_t(2)); }); }), get(T6_94782, NM(302), SITE(141780)), get(T6_94782, NM(190), SITE(141781)), d_94785}; call(G.pen6_3895, undefined, t226873, uint32_t(6)); }); Value f3_94788 = ({ const Value t226880[] = {K2_94780}; call(G.near6_3171, undefined, t226880, uint32_t(1)); }); const Value t226881 = K2_94780; needObject(t226881); Value c2_94789 = get(t226881, NM(186), SITE(141782));
(void)({ const double t226882 = 0.9; set(c2_94789, NM(290), Value(t226882), SITE(141783)); t226882; });
(void)({ const Value t226883 = P15_94787; ({ const Value t226884[] = {listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.6)), Value(1.4), Value((-1.5)), Value(1.9)}), listed({Value((-1.0)), Value(2.5), Value((-0.4)), Value(2.2)}), listed({Value((-0.7)), Value(1.9), Value((-1.1)), Value(1.5)}), listed({Value((-1.0)), Value(1.1), Value((-0.3)), Value(0.9)}), listed({Value((-0.2)), Value(0.6)}), listed({Value((-1.4)), Value(0.6)})}), ({ const Value t226885[] = {listed({Value(40.0), Value(38.0), Value(42.0)})}; call(f3_94788, undefined, t226885, uint32_t(1)); })}; invoke(t226883, NM(747), SITE(141784), t226884, uint32_t(2)); }); });
(void)({ const Value t226886 = P15_94787; ({ const Value t226887[] = {Value((-1.1)), Value(0.95), Value(0.9), Value(0.22), ({ const Value t226888[] = {listed({Value(176.0), Value(44.0), Value(48.0)})}; call(f3_94788, undefined, t226888, uint32_t(1)); })}; invoke(t226886, NM(476), SITE(141785), t226887, uint32_t(5)); }); });
(void)({ const Value t226889 = get(K2_94780, NM(186), SITE(141786)); invoke(t226889, NM(35), SITE(141787), nullptr, uint32_t(0)); });
(void)({ const Value t226890 = get(K2_94780, NM(186), SITE(141788)); ({ const Value t226891[] = {Value(0.0), Value(((-0.5) * num(get(T6_94782, NM(302), SITE(141789)))))}; invoke(t226890, NM(187), SITE(141790), t226891, uint32_t(2)); }); });
(void)({ const Value t226892 = K2_94780; ({ const Value t226893[] = {Value((num(X_94784) - (num(d_94785) * 0.62))), get(q2_94781, NM(493), SITE(141791)), ({ Obj* t226894 = object(5); copyInto(t226894, ({ const Value t226895 = K2_94780; ({ const Value t226896[] = {get(q2_94781, NM(495), SITE(141792))}; invoke(t226895, NM(631), SITE(141793), t226896, uint32_t(1)); }); })); t226894->put(NM(460), ({ const Value t226897[] = {({ Value t226899 = G.SILK2_4053; element(t226899, ({ const Value t226898[] = {get(q2_94781, NM(495), SITE(141794)), Value(6.0)}; call(G.mod2_3958, undefined, t226898, uint32_t(2)); })); })}; call(G.hex7_4052, undefined, t226897, uint32_t(1)); })); t226894->put(NM(258), ({ const Value t226900[] = {({ Value t226902 = G.SILK2_4053; element(t226902, ({ const Value t226901[] = {get(q2_94781, NM(495), SITE(141795)), Value(6.0)}; call(G.mod2_3958, undefined, t226901, uint32_t(2)); })); })}; call(G.hex7_4052, undefined, t226900, uint32_t(1)); })); t226894->put(NM(361), TX(1320)); t226894->put(NM(370), d_94785); Value{t226894}; })}; invoke(t226892, NM(505), SITE(141796), t226893, uint32_t(3)); }); });
(void)({ const Value t226903 = get(K2_94780, NM(186), SITE(141797)); invoke(t226903, NM(40), SITE(141798), nullptr, uint32_t(0)); });
(void)({ const Value t226905 = ({ const Value t226904[] = {listed({Value(50.0), Value(44.0), Value(42.0)})}; call(f3_94788, undefined, t226904, uint32_t(1)); }); set(c2_94789, NM(289), t226905, SITE(141799)); t226905; });
(void)({ const double t226906 = Jmax(1.2, (0.07 * num(get(P15_94787, NM(302), SITE(141800))))); set(c2_94789, NM(290), Value(t226906), SITE(141801)); t226906; });
(void)({ const Value t226907 = c2_94789; invoke(t226907, NM(119), SITE(141802), nullptr, uint32_t(0)); });
(void)({ const Value t226908 = c2_94789; ({ const Value t226909[] = {({ const Value t226910 = P15_94787; ({ const Value t226911[] = {Value((-0.85))}; invoke(t226910, NM(477), SITE(141803), t226911, uint32_t(1)); }); }), ({ const Value t226912 = P15_94787; ({ const Value t226913[] = {Value(0.55)}; invoke(t226912, NM(560), SITE(141804), t226913, uint32_t(1)); }); }), Value((0.55 * num(get(P15_94787, NM(302), SITE(141805))))), Value(0.0), Value(G.TAU54_3883)}; invoke(t226908, NM(275), SITE(141806), t226909, uint32_t(5)); }); });
{ double e_94790 = 0.0;
for (; (e_94790 < 4.0); (e_94790 = (e_94790 + 1.0))) {
{
double a2_94791 = ({ double t226915 = ((num(u_94786) / 0.55) * num(d_94785)); (t226915 + ((e_94790 * M_PI) / 4.0)); });
(void)({ const Value t226916 = c2_94789; ({ const Value t226917[] = {({ Value t226920 = ({ const Value t226918 = P15_94787; ({ const Value t226919[] = {Value((-0.85))}; invoke(t226918, NM(477), SITE(141807), t226919, uint32_t(1)); }); }); add(t226920, Value(((std::cos(a2_94791) * 0.55) * num(get(P15_94787, NM(302), SITE(141808)))))); }), ({ Value t226923 = ({ const Value t226921 = P15_94787; ({ const Value t226922[] = {Value(0.55)}; invoke(t226921, NM(560), SITE(141809), t226922, uint32_t(1)); }); }); add(t226923, Value(((std::sin(a2_94791) * 0.55) * num(get(P15_94787, NM(302), SITE(141810)))))); })}; invoke(t226916, NM(326), SITE(141811), t226917, uint32_t(2)); }); });
(void)({ const Value t226924 = c2_94789; ({ const Value t226925[] = {Value(({ Value t226928 = ({ const Value t226926 = P15_94787; ({ const Value t226927[] = {Value((-0.85))}; invoke(t226926, NM(477), SITE(141812), t226927, uint32_t(1)); }); }); (num(t226928) - ((std::cos(a2_94791) * 0.55) * num(get(P15_94787, NM(302), SITE(141813))))); })), Value(({ Value t226931 = ({ const Value t226929 = P15_94787; ({ const Value t226930[] = {Value(0.55)}; invoke(t226929, NM(560), SITE(141814), t226930, uint32_t(1)); }); }); (num(t226931) - ((std::sin(a2_94791) * 0.55) * num(get(P15_94787, NM(302), SITE(141815))))); }))}; invoke(t226924, NM(276), SITE(141816), t226925, uint32_t(2)); }); });
}
} }
(void)({ const Value t226932 = c2_94789; invoke(t226932, NM(291), SITE(141817), nullptr, uint32_t(0)); });
(void)({ const Value t226933 = P15_94787; ({ const Value t226934[] = {listed({listed({listed({Value((-0.6)), Value(0.7)}), listed({Value(1.2), Value(0.95)})})}), ({ const Value t226935[] = {listed({Value(90.0), Value(60.0), Value(44.0)})}; call(f3_94788, undefined, t226935, uint32_t(1)); }), Value(1.8)}; invoke(t226933, NM(210), SITE(141818), t226934, uint32_t(3)); }); });
(void)({ const Value t226936 = K2_94780; ({ const Value t226937[] = {add(X_94784, Value((num(d_94785) * 1.2))), get(q2_94781, NM(493), SITE(141819)), ({ Obj* t226938 = object(8); copyInto(t226938, ({ const Value t226939 = K2_94780; ({ const Value t226940[] = {add(get(q2_94781, NM(495), SITE(141820)), Value(1.0))}; invoke(t226939, NM(631), SITE(141821), t226940, uint32_t(1)); }); })); t226938->put(NM(460), TX(13790)); t226938->put(NM(258), TX(12898)); t226938->put(NM(297), Value(2.0)); t226938->put(NM(469), TX(13791)); t226938->put(NM(370), d_94785); t226938->put(NM(496), Value(((num(u_94786) / 0.9) * M_PI))); t226938->put(NM(617), Value(1.0)); Value{t226938}; })}; invoke(t226936, NM(505), SITE(141822), t226937, uint32_t(3)); }); });
return undefined;
}
Value w15814(const Call& c) { (void)c; const Value K2_94780 = c.fn->held_()[0]; const Value q2_94781 = c.fn->held_()[1]; const Value T6_94782 = c.fn->held_()[2]; return Value(f15814(c[0], c[1], c[2], K2_94780, q2_94781, T6_94782)); }
// steamvent 126994
Value w15846(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95000 = c[0]; Value q2_95001 = c[1]; Value T6_95002 = c[2]; 
Value P15_95003 = ({ const Value t227483[] = {K2_95000, T6_95002}; call(G.at11_4051, undefined, t227483, uint32_t(2)); }); Value f3_95004 = ({ const Value t227484[] = {K2_95000}; call(G.near6_3171, undefined, t227484, uint32_t(1)); });
(void)({ const Value t227485 = T6_95002; ({ const Value t227486[] = {get(T6_95002, NM(7), SITE(142103)), get(T6_95002, NM(8), SITE(142104)), Value(0.8)}; invoke(t227485, NM(239), SITE(142105), t227486, uint32_t(3)); }); });
(void)({ const Value t227487 = P15_95003; ({ const Value t227488[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.5), ({ const Value t227489[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_95004, undefined, t227489, uint32_t(1)); })}; invoke(t227487, NM(476), SITE(142106), t227488, uint32_t(5)); }); });
(void)({ const Value t227490 = P15_95003; ({ const Value t227491[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.4)), Value(1.1)})}), listed({listed({Value(0.3), Value(0.5)}), listed({Value(0.3), Value(0.9)})})}), ({ const Value t227492[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_95004, undefined, t227492, uint32_t(1)); }), Value(2.2)}; invoke(t227490, NM(210), SITE(142107), t227491, uint32_t(3)); }); });
{ double e_95005 = 0.0;
for (; (e_95005 < 3.0); (e_95005 = (e_95005 + 1.0))) {
(void)({ const Value t227494 = P15_95003; ({ const Value t227495[] = {Value(((-0.6) + (e_95005 * 0.42))), Value(0.5), Value(0.36), Value(0.1), ({ const Value t227496[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_95004, undefined, t227496, uint32_t(1)); }), Value(false)}; invoke(t227494, NM(476), SITE(142108), t227495, uint32_t(6)); }); });
} }
(void)({ const Value t227497[] = {K2_95000, P15_95003, Value(0.0), Value(0.7), Value(1.0), Value(5.4), Value(1.2), get(q2_95001, NM(495), SITE(142109))}; call(G.steam_3953, undefined, t227497, uint32_t(8)); });
return undefined;
}
// constructor 128264
Value w15938(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_95351 = c[0]; 
(void)({ const Value t228111 = w_95351; set(self, NM(4), t228111, SITE(142398)); t228111; });
(void)({ const bool t228112 = !!truthy(get(w_95351, NM(680), SITE(142399))); set(self, NM(1746), Value(t228112), SITE(142400)); t228112; });
(void)({ const Value t228113 = construct(global(NM(679), SITE(142401)), nullptr, uint32_t(0)); set(self, NM(586), t228113, SITE(142402)); t228113; });
(void)({ const Value t228114 = self; ({ const Value t228115[] = {Value(0.0)}; invoke(t228114, NM(2649), SITE(142403), t228115, uint32_t(1)); }); });
return self;
}
// function 129033
Value w16026(const Call& c) { (void)c; Value self = c.self;    Value a2_95774 = c[0]; Value b_95775 = c[1]; Value side8_95776 = c[2]; 
Box* out10_95777 = box(Value(array()));
(void)({ const Value t228993 = self; ({ const Value t228994[] = {Value((num(add(a2_95774, b_95775)) / 2.0)), Value(function(w16027, "", 1, {a2_95774, b_95775, side8_95776, Value(reinterpret_cast<uint64_t>(out10_95777), 0)}, 2)), Value(1100.0), Value(4.0)}; invoke(t228993, NM(1936), SITE(143095), t228994, uint32_t(4)); }); });
return out10_95777->v;
}
// COVER 129097
Value w16035(const Call& c) { (void)c;     Value R6_95798 = c[0]; 
return Value((truthy(get(R6_95798, NM(487), SITE(143126))) ? 0.1 : (({ Value t229016 = get(R6_95798, NM(1109), SITE(143125)); !equal(t229016, ({ 0.0; undefined; })); }) ? (0.3 + (0.7 * num(get(R6_95798, NM(1109), SITE(143119))))) : (less(get(R6_95798, NM(1106), SITE(143124)), Value(0.5), 1) ? 1.0 : (truthy(get(R6_95798, NM(1534), SITE(143123))) ? 0.85 : (truthy(get(R6_95798, NM(1671), SITE(143122))) ? 0.8 : (truthy(({ const Value t229015 = get(R6_95798, NM(1680), SITE(143120)); truthy(t229015) ? t229015 : get(R6_95798, NM(1668), SITE(143121)); })) ? 0.5 : 0.65)))))));
}
// across2 129565
Value w16050(const Call& c) { Globals& G = *now_; (void)c;     Value l_95840 = c[0]; Value d_95841 = c[1]; 
double j_95842 = 1.0;
while ((({ double t229077 = j_95842; (t229077 < (num(lengthOf(l_95840, SITE(143170))) - 1.0)); }) && less(get(element(l_95840, j_95842), NM(550), SITE(143171)), d_95841, 0))) {
(j_95842 = (j_95842 + 1.0));
}
Value a2_95843 = element(l_95840, (j_95842 - 1.0)); Value b_95844 = element(l_95840, j_95842);
return ({ const Value t229078[] = {get(a2_95843, NM(140), SITE(143172)), get(b_95844, NM(140), SITE(143173)), ({ const Value t229079[] = {Value(({ double t229081 = (num(d_95841) - num(get(a2_95843, NM(550), SITE(143174)))); (t229081 / Jmax(0.01, ({ Value t229080 = get(b_95844, NM(550), SITE(143175)); (num(t229080) - num(get(a2_95843, NM(550), SITE(143176)))); }))); }))}; call(G.clamp4_264, undefined, t229079, uint32_t(1)); })}; call(G.mix3_265, undefined, t229078, uint32_t(3)); });
}
// young 130096
Value w16069(const Call& c) { (void)c;     Value name_95904 = c[0]; Value at19_95905 = c[1]; Value low9_95906 = c[2]; Value D11_95907 = c[3]; Value drop4_95908 = c[4]; 
return ((equal(name_95904, TX(13317)) && (less(at19_95905, Value(42.0), 0) || (less(D11_95907, Value(48.0), 0) && less(drop4_95908, Value(30.0), 0)))) ? (less(at19_95905, Value(26.0), 0) ? low9_95906 : TX(13319)) : (((less(at19_95905, Value(26.0), 0) && !equal(name_95904, TX(2387))) && !equal(name_95904, TX(2564))) ? low9_95906 : name_95904));
}
// at 130329
Value w16077(const Call& c) { (void)c;   const Value p_95932 = c.fn->held_()[0]; const Value v_95935 = c.fn->held_()[1]; const Value h4_95934 = c.fn->held_()[2]; const Value out10_95928 = c.fn->held_()[3];  Value a2_95936 = c[0]; Value y_95937 = c[1]; 
return listed({({ Value t229197 = ({ Value t229196 = get(p_95932, NM(7), SITE(143260)); add(t229196, element(v_95935, 0.0)); }); add(t229197, Value((num(get(p_95932, NM(126), SITE(143261))) * num(a2_95936)))); }), Value(({ Value t229198 = add(h4_95934, y_95937); (num(t229198) - num(get(out10_95928, NM(8), SITE(143262)))); })), Value(({ Value t229200 = ({ Value t229199 = get(p_95932, NM(493), SITE(143263)); add(t229199, element(v_95935, 1.0)); }); (num(t229200) - (num(get(p_95932, NM(186), SITE(143264))) * num(a2_95936))); }))});
}
// function 132641
Value w16223(const Call& c) { Globals& G = *now_; (void)c;     Value a2_96831 = c[0]; Value q2_96832 = c[1]; 
return add(add(a2_96831, ({ const Value t230406 = element(G.NARROW_4385, q2_96832); !t230406.none() ? t230406 : Value(4.0); })), Value(1.4));
}
// washing 133074
Value w16276(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97208 = c[0]; Value X1_97209 = c[1]; Value d_97210 = c[2]; Value y_97211 = c[3]; Value t231084 = c[4]; if (t231084.undef()) t231084 = Value(0.0); Value y02_97212 = t231084; 
for (Walk t231085(listed({X0_97208, X1_97209})); t231085.next();) { Value X_97216 = t231085.now();
(void)({ const Value t231086 = self; ({ const Value t231087[] = {X_97216, d_97210, y02_97212, add(y_97211, Value(0.06)), Value(0.06), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t231086, NM(725), SITE(144282), t231087, uint32_t(6)); }); });
}
(void)({ const Value t231088 = self; ({ const Value t231089[] = {X0_97208, y_97211, d_97210, X1_97209, Value((num(y_97211) - 0.04)), d_97210, Value(0.02), get(G.C2_4379, NM(65), SITE(144283))}; invoke(t231088, NM(146), SITE(144284), t231089, uint32_t(8)); }); });
Value x_97213 = add(X0_97208, Value(0.15)); double i_97214 = 0.0;
Value l_97215 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(206.0), Value(200.0), Value(184.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)}), listed({Value(78.0), Value(112.0), Value(76.0)}), listed({Value(116.0), Value(50.0), Value(64.0)})});
while (({ Value t231090 = x_97213; less(t231090, Value((num(X1_97209) - 0.3)), 0); })) {
{
double w_97217 = ((Jmod(i_97214, 3.0) == 1.0) ? 1.0 : 0.5); double h4_97218 = ((Jmod(i_97214, 3.0) == 1.0) ? 1.15 : 0.62); Value c2_97219 = element(l_97215, Jmod((Jmod((i_97214 + Jround(num(X0_97208))), 6.0) + 6.0), 6.0));
if (less(add(x_97213, Value(w_97217)), X1_97209, 1)) {
break;
}
(void)({ const Value t231091 = self; ({ const Value t231092[] = {listed({listed({x_97213, Value(({ double t231093 = (num(y_97211) - h4_97218); (t231093 - (0.03 * double(i32(i_97214) & i32(1.0)))); })), Value((num(d_97210) - 0.04))}), listed({add(x_97213, Value(w_97217)), Value(({ double t231094 = (num(y_97211) - h4_97218); (t231094 + (0.04 * double(i32(i_97214) & i32(1.0)))); })), add(d_97210, Value(0.03))}), listed({add(x_97213, Value(w_97217)), y_97211, d_97210}), listed({x_97213, y_97211, d_97210})}), c2_97219}; invoke(t231091, NM(169), SITE(144285), t231092, uint32_t(2)); }); });
if (!(Jmod(i_97214, 3.0) == 1.0)) {
for (Walk t231095(listed({Value((-0.12)), Value(w_97217)})); t231095.next();) { Value e_97220 = t231095.now();
(void)({ const Value t231096 = self; ({ const Value t231097[] = {add(x_97213, e_97220), add(add(x_97213, e_97220), Value(0.12)), Value((num(y_97211) - 0.3)), Value((num(y_97211) - 0.04)), d_97210, ({ const Value t231098[] = {c2_97219, Value(0.92)}; call(G.dim10_4378, undefined, t231098, uint32_t(2)); })}; invoke(t231096, NM(621), SITE(144286), t231097, uint32_t(6)); }); });
}
}
(void)(x_97213 = add(x_97213, Value((w_97217 + 0.28))));
(i_97214 = (i_97214 + 1.0));
}
}
return undefined;
}
// toFro2 135035
Value w16399(const Call& c) { (void)c;     Value X_97971 = c[0]; 
double m3_97972 = Jmod((Jmod(num(X_97971), 8000.0) + 8000.0), 8000.0);
return Value(((m3_97972 > 4000.0) ? (8000.0 - m3_97972) : m3_97972));
}
// function 136177
Value w16535(const Call& c) { (void)c;   const double last4_98590 = num(c.fn->held_()[0]);  Value v_98595 = c[0]; 
return Value(less(v_98595, Value((last4_98590 - 30.0)), 0));
}
// one11 136388
Value f16585(Value p_98905) { 
double l_98906 = num(({ const Value t234808 = ({ const Value t234806 = global(NM(14), SITE(146309)); ({ Arr* t234807 = array(1); spread(t234807, p_98905); const Value t234807r = invoke(t234806, NM(1881), SITE(146310), t234807->a, uint32_t(t234807->n)); keep(t234807); t234807r; }); }); truthy(t234808) ? t234808 : Value(1.0); }));
return ({ const Value t234809 = p_98905; ({ const Value t234810[] = {Value(function(w16586, "", 1, {Value(l_98906)}, 2))}; invoke(t234809, NM(16), SITE(146311), t234810, uint32_t(1)); }); });
}
// street 136466
Value w16604(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99005 = c[0]; Value q2_99006 = c[1]; Value a2_99007 = c[2]; Value b_99008 = c[3]; Value U2_99009 = c[4]; Value stopNear_99010 = c[5]; 
const Value t234870 = k_99005; needObject(t234870); Value sc_99011 = get(t234870, NM(1245), SITE(146342)); Value L5_99012 = get(t234870, NM(207), SITE(146343)); Value F6_99013 = get(t234870, NM(586), SITE(146344)); Value pt_99014 = get(t234870, NM(3428), SITE(146345)); Value out10_99015 = get(t234870, NM(143), SITE(146346)); Value fine2_99016 = get(t234870, NM(285), SITE(146347));
if (!truthy(fine2_99016)) {
return undefined;
}
bool hall5_99017 = ({ Value t234871 = get(q2_99006, NM(60), SITE(146348)); !equal(t234871, ({ 0.0; undefined; })); }); Value kind3_99018 = (hall5_99017 ? get(q2_99006, NM(83), SITE(146349)) : TX(273)); Value col_99019 = ({ const Value t234872 = element(made(SHAPE(579), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}), kind3_99018); truthy(t234872) ? t234872 : G.WARM21_3624; }); Value steel_99020 = listed({Value(150.0), Value(158.0), Value(162.0)}); Value at19_99021 = Value(function(w16605, "at19", 3, {pt_99014}, 2)); Value w_99022 = get(self, NM(4), SITE(146350)); Value st6_99023 = ({ const Value t234873[] = {made(SHAPE(1940), {w_99022}), ({ const Value t234874[] = {w_99022, q2_99006, Value((-1.0))}; call(G.place32_3723, undefined, t234874, uint32_t(3)); })}; call(G.lookAt_3725, undefined, t234873, uint32_t(2)); });
{ Box* s2_99029 = box(Value((std::ceil((num(a2_99007) / 32.0)) * 32.0)));
for (bool t234875 = false;; t234875 = true) { if (t234875) { s2_99029 = box(s2_99029->v); (void)(s2_99029->v = add(s2_99029->v, Value(32.0)));
 } if (!less(s2_99029->v, b_99008, 0)) break;
{
if (truthy(({ const bool t234883 = (({ Value t234877 = s2_99029->v; less(t234877, add(({ const Value t234876 = get(q2_99006, NM(60), SITE(146351)); !t234876.none() ? t234876 : get(q2_99006, NM(103), SITE(146352)); }), Value(14.0)), 0); }) || ({ Value t234879 = s2_99029->v; less(t234879, Value((num(({ const Value t234878 = get(q2_99006, NM(129), SITE(146353)); !t234878.none() ? t234878 : get(q2_99006, NM(101), SITE(146354)); })) - 14.0)), 1); })); t234883 ? Value(t234883) : ({ const Value t234881 = ({ const Value t234880[] = {w_99022, Value((num(s2_99029->v) - 4.0)), add(s2_99029->v, Value(4.0))}; call(G.locksNear_3590, undefined, t234880, uint32_t(3)); }); ({ const Value t234882[] = {Value(function(w16606, "", 1, {Value(reinterpret_cast<uint64_t>(s2_99029), 0)}, 2))}; invoke(t234881, NM(73), SITE(146355), t234882, uint32_t(1)); }); }); }))) {
continue;
}
Value p_99030 = ({ const Value t234884[] = {s2_99029->v}; call(F6_99013, undefined, t234884, uint32_t(1)); });
for (Walk t234885(listed({Value((-1.0)), Value(1.0)})); t234885.next();) { Value side8_99032 = t234885.now();
{
if (truthy(({ const bool t234887 = less(side8_99032, Value(0.0), 1); !t234887 ? Value(t234887) : ({ const Value t234886[] = {s2_99029->v}; call(stopNear_99010, undefined, t234886, uint32_t(1)); }); }))) {
continue;
}
Value o_99033 = ({ const Value t234888 = self; ({ const Value t234889[] = {side8_99032, p_99030, Value(37.3)}; invoke(t234888, NM(677), SITE(146356), t234889, uint32_t(3)); }); }); double e_99034 = (-num(side8_99032));
(void)({ const Value t234890 = sc_99011; ({ const Value t234891[] = {L5_99012, p_99030, at19_99021, o_99033, Value(0.15), Value(6.4), Value(0.15), steel_99020, Value(0.0), add(U2_99009, Value(3.0))}; invoke(t234890, NM(1097), SITE(146357), t234891, uint32_t(10)); }); });
(void)({ const Value t234892 = sc_99011; ({ const Value t234893[] = {L5_99012, p_99030, at19_99021, add(o_99033, Value((e_99034 * 0.85))), Value(1.8), Value(0.1), Value(0.1), steel_99020, Value(6.4), add(U2_99009, Value(3.0))}; invoke(t234892, NM(1097), SITE(146358), t234893, uint32_t(10)); }); });
(void)({ const Value t234894 = sc_99011; ({ const Value t234895[] = {L5_99012, p_99030, at19_99021, add(o_99033, Value((e_99034 * 1.55))), Value(1.3), Value(0.14), Value(0.34), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(6.3), add(U2_99009, Value(3.0))}; invoke(t234894, NM(1097), SITE(146359), t234895, uint32_t(10)); }); });
(void)({ const Value t234896 = L5_99012; ({ const Value t234897[] = {({ const Value t234898[] = {p_99030, add(o_99033, Value((e_99034 * 0.9))), Value(6.29)}; call(pt_99014, undefined, t234898, uint32_t(3)); }), ({ const Value t234899[] = {p_99030, add(o_99033, Value((e_99034 * 2.2))), Value(6.29)}; call(pt_99014, undefined, t234899, uint32_t(3)); }), ({ const Value t234900[] = {({ const Value t234901[] = {add(s2_99029->v, Value(0.34))}; call(F6_99013, undefined, t234901, uint32_t(1)); }), add(o_99033, Value((e_99034 * 2.2))), Value(6.29)}; call(pt_99014, undefined, t234900, uint32_t(3)); }), ({ const Value t234902[] = {({ const Value t234903[] = {add(s2_99029->v, Value(0.34))}; call(F6_99013, undefined, t234903, uint32_t(1)); }), add(o_99033, Value((e_99034 * 0.9))), Value(6.29)}; call(pt_99014, undefined, t234902, uint32_t(3)); }), col_99019, Value(17.0)}; invoke(t234896, NM(1749), SITE(146360), t234897, uint32_t(6)); }); });
(void)({ const Value t234904 = get(out10_99015, NM(197), SITE(146361)); ({ const Value t234905[] = {made(SHAPE(674), {({ const Value t234906[] = {p_99030, add(o_99033, Value((e_99034 * 1.5))), Value(6.2)}; call(pt_99014, undefined, t234906, uint32_t(3)); }), Value(3.2), ({ const Value t234907 = col_99019; ({ const Value t234908[] = {Value(function(w16607, "", 1, {}, 2))}; invoke(t234907, NM(16), SITE(146362), t234908, uint32_t(1)); }); }), Value(0.75), Value(({ double t234909 = (Jround((num(s2_99029->v) / 32.0)) * 2.0); (t234909 + (less(side8_99032, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t234910[] = {p_99030, add(o_99033, Value((e_99034 * 1.5))), Value(0.12)}; call(pt_99014, undefined, t234910, uint32_t(3)); })})}; invoke(t234904, NM(2), SITE(146363), t234905, uint32_t(1)); }); });
}
}
}
} }
if (!truthy(get(st6_99023, NM(1483), SITE(146364)))) {
return undefined;
}
Value A3_99024 = ({ const Value t234911 = get(q2_99006, NM(60), SITE(146365)); !t234911.none() ? t234911 : get(q2_99006, NM(103), SITE(146366)); }); Value B14_99025 = ({ const Value t234912 = get(q2_99006, NM(129), SITE(146367)); !t234912.none() ? t234912 : get(q2_99006, NM(101), SITE(146368)); });
{ double s2_99036 = (std::ceil((num(get(out10_99015, NM(103), SITE(146369))) / 50.0)) * 50.0);
for (; ({ double t234915 = s2_99036; less(Value(t234915), ({ Value t234914 = get(out10_99015, NM(103), SITE(146370)); add(t234914, get(out10_99015, NM(85), SITE(146371))); }), 0); }); (void)(s2_99036 = (s2_99036 + 50.0))) {
{
if ((({ double t234916 = (s2_99036 + 50.0); less(Value(t234916), add(A3_99024, Value(4.0)), 0); }) || ({ double t234917 = s2_99036; (t234917 > (num(B14_99025) - 4.0)); }))) {
continue;
}
for (Walk t234918(listed({Value((-1.0)), Value(1.0)})); t234918.next();) { Value side8_99037 = t234918.now();
if ((less(side8_99037, Value(0.0), 0) || !truthy(({ const Value t234919[] = {Value((s2_99036 + 25.0))}; call(stopNear_99010, undefined, t234919, uint32_t(1)); })))) {
(void)({ const Value t234920 = get(out10_99015, NM(663), SITE(146372)); ({ const Value t234921[] = {made(SHAPE(2287), {TX(132), q2_99006, Value(s2_99036), side8_99037, Value(1.0), Value(24.4), Value((hall5_99017 ? 11.0 : 3.0))})}; invoke(t234920, NM(2), SITE(146373), t234921, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// o 136513
Value w16614(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99052 = c.fn->held_()[0]; const Value z_99054 = c.fn->held_()[1];  Value f3_99068 = c[0]; 
return ({ const Value t235011 = self; ({ const Value t235012[] = {get(Q6_99052, NM(271), SITE(146456)), f3_99068, z_99054}; invoke(t235011, NM(677), SITE(146457), t235012, uint32_t(3)); }); });
}
// function 136562
Value w16650(const Call& c) { (void)c;   const Value o_99164 = c.fn->held_()[0]; const Value e_99172 = c.fn->held_()[1];  Value f3_99176 = c[0]; 
return ({ Value t235125 = ({ const Value t235124[] = {f3_99176}; call(o_99164, undefined, t235124, uint32_t(1)); }); add(t235125, Value((num(e_99172) * 0.84))); });
}
// F6 137028
Value f16729(Value s2_99597, Value sc_99584, Value out10_99585) { 
return ({ const Value t235764 = sc_99584; ({ const Value t235765[] = {s2_99597, out10_99585}; invoke(t235764, NM(178), SITE(147152), t235765, uint32_t(2)); }); });
}
// word3 138529
Value w16814(const Call& c) { Globals& G = *now_; (void)c;     Value pos_99845 = c[0]; Value help_99846 = c[1]; Value bike3_99847 = c[2]; Value foot8_99848 = c[3]; 
Value b_99849 = ({ const Value t236111[] = {pos_99845}; call(G.beams2_4548, undefined, t236111, uint32_t(1)); });
if (less(pos_99845, Value(G.ASTRAY_4547), 1)) {
return listed({TX(13897), TX(5301)});
}
if (truthy(get(b_99849, NM(159), SITE(147422)))) {
return listed({glue({(equal(help_99846, Value(2.0)) ? glue({({ const Value t236112 = G.U_21; ({ const Value t236113[] = {TX(2638), pos_99845, Value(1.0)}; invoke(t236112, NM(103), SITE(147423), t236113, uint32_t(3)); }); }), TX(2639)}) : TX(13898)), TX(13899), (truthy(bike3_99847) ? TX(13900) : (truthy(foot8_99848) ? TX(13901) : TX(11814)))}), TX(5301)});
}
if (truthy(get(b_99849, NM(1613), SITE(147424)))) {
return null;
}
if (truthy(get(b_99849, NM(1893), SITE(147425)))) {
return listed({TX(13902), TX(2)});
}
return listed({(equal(help_99846, Value(2.0)) ? glue({TX(13903), ({ const Value t236114 = G.U_21; ({ const Value t236115[] = {TX(2638), Value((-num(pos_99845))), Value(1.0)}; invoke(t236114, NM(103), SITE(147426), t236115, uint32_t(3)); }); })}) : (equal(help_99846, Value(1.0)) ? TX(13904) : TX(13905))), TX(2)});
}
// function 139375
Value w16854(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value l_100026 = c.fn->held_()[0]; const Value stands5_100029 = c.fn->held_()[1]; const Value B14_100040 = c.fn->held_()[2]; const Value t_100027 = c.fn->held_()[3];  Value q2_100041 = c[0]; Value i_100042 = c[1]; 
return ({ const Value t236677 = l_100026; ({ const Value t236678[] = {({ const Value t236679[] = {q2_100041, ({ const Value t236681 = ({ Value t236680 = get(self, NM(2778), SITE(147770)); element(t236680, get(B14_100040, NM(91), SITE(147771))); }); truthy(t236681) ? t236681 : Value(1.0); }), made(SHAPE(2305), {i_100042, Value(0.0), (equal(get(q2_100041, NM(152), SITE(147774)), TX(1142)) ? ({ const Value t236682[] = {Value(std::sin(num(({ double t236683 = (num(t_100027) * 0.2); add(Value(t236683), get(q2_100041, NM(80), SITE(147772))); })))), Value((-0.2)), Value(0.2)}; call(G.ease_267, undefined, t236682, uint32_t(3)); }) : (equal(get(q2_100041, NM(152), SITE(147773)), TX(1559)) ? ({ const Value t236684[] = {Value(std::sin((num(t_100027) * 0.13))), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t236684, uint32_t(3)); }) : Value(0.0))), Value((equal(get(q2_100041, NM(152), SITE(147775)), TX(966)) ? 1.0 : 0.0)), (truthy(get(q2_100041, NM(3454), SITE(147776))) ? TX(499) : ({ 0.0; undefined; })), Value((equal(get(q2_100041, NM(152), SITE(147780)), TX(1142)) ? (truthy(double(i32(num(get(q2_100041, NM(80), SITE(147777)))) & i32(1.0))) ? 1.0 : (-1.0)) : (-num(({ const Value t236686 = ({ Value t236685 = get(self, NM(2778), SITE(147778)); element(t236685, get(B14_100040, NM(91), SITE(147779))); }); truthy(t236686) ? t236686 : Value(1.0); })))))})}; call(stands5_100029, undefined, t236679, uint32_t(3)); })}; invoke(t236677, NM(2), SITE(147781), t236678, uint32_t(1)); }); });
}
// deep4 141423
bool f16974(Value x_100625, Value y_100626, Value l_100620, Value side8_100616) { 
return less(({ const Value t237891 = l_100620; ({ const Value t237892[] = {x_100625, y_100626, side8_100616}; invoke(t237891, NM(599), SITE(148744), t237892, uint32_t(3)); }); }), Value(1.2), 1);
}
// function 141794
Value w17042(const Call& c) { (void)c;   const Value X2_100978 = c.fn->held_()[0]; const Value r4_100979 = c.fn->held_()[1];  Value q2_100981 = c[0]; 
return Value((less(X2_100978, Value((num(get(q2_100981, NM(103), SITE(149479))) - num(r4_100979))), 1) && less(X2_100978, add(get(q2_100981, NM(101), SITE(149480)), r4_100979), 0)));
}
// function 141978
Value w17079(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value S44_101092 = c.fn->held_()[0]; const Value p_101091 = c.fn->held_()[1]; const Value at19_101083 = c.fn->held_()[2]; const Value b_101088 = c.fn->held_()[3]; const Value S03_101085 = c.fn->held_()[4];  Value u_101094 = c[0]; 
Value z_101095 = ({ const Value t238911[] = {element(S44_101092, 0.0), element(S44_101092, 1.0), u_101094}; call(G.mix3_265, undefined, t238911, uint32_t(3)); }); Value g_101096 = ({ const Value t238912 = self; ({ const Value t238913[] = {p_101091, Value((-1.0)), Value((num(z_101095) - 30.0)), get(p_101091, NM(103), SITE(149711))}; invoke(t238912, NM(1264), SITE(149712), t238913, uint32_t(4)); }); });
return made(SHAPE(2324), {({ const Value t238914[] = {p_101091, Value((30.0 - num(z_101095))), Value(({ Value t238915 = get(b_101088, NM(207), SITE(149713)); Jmax(num(t238915), num(add(g_101096, Value(0.14)))); }))}; call(at19_101083, undefined, t238914, uint32_t(3)); }), g_101096, z_101095, Value(({ double t238916 = (num(get(p_101091, NM(103), SITE(149714))) - num(S03_101085)); (t238916 + Jmod(num(S03_101085), 4000.0)); }))});
}
// post 142012
Value w17086(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101125 = c[0]; Value p_101126 = c[1]; Value at19_101127 = c[2]; Value o_101128 = c[3]; Value w_101129 = c[4]; Box* h4_101130 = box(c[5]); Value d_101131 = c[6]; Value col_101132 = c[7]; Value t238954 = c[8]; if (t238954.undef()) t238954 = Value(0.0); Value up6_101133 = t238954; Value t238955 = c[9]; if (t238955.undef()) t238955 = Value(3.0); Value kind3_101134 = t238955; 
if (less(up6_101133, Value(0.0), 2)) {
{
double u_101143 = ({ Value t238958 = up6_101133; Jmin(Jmin(num(t238958), (-0.3)), (num(({ const Value t238956 = self; ({ const Value t238957[] = {p_101126, o_101128}; invoke(t238956, NM(1933), SITE(149756), t238957, uint32_t(2)); }); })) - 0.15)); });
(void)(h4_101130->v = ({ Value t238959 = h4_101130->v; add(t238959, Value((num(up6_101133) - u_101143))); }));
(void)(up6_101133 = Value(u_101143));
}
}
Value y_101135 = ({ Value t238960 = get(p_101126, NM(542), SITE(149757)); add(t238960, up6_101133); }); Value a2_101136 = ({ const Value t238961[] = {p_101126, Value((num(o_101128) - (num(w_101129) / 2.0))), y_101135}; call(at19_101127, undefined, t238961, uint32_t(3)); }); Value b_101137 = ({ const Value t238962[] = {p_101126, add(o_101128, Value((num(w_101129) / 2.0))), y_101135}; call(at19_101127, undefined, t238962, uint32_t(3)); }); double dx_101138 = (num(get(p_101126, NM(126), SITE(149758))) * num(d_101131)); double dz_101139 = ((-num(get(p_101126, NM(186), SITE(149759)))) * num(d_101131));
(void)({ const Value t238963 = L5_101125; ({ const Value t238964[] = {a2_101136, b_101137, f17087(b_101137, h4_101130), f17087(a2_101136, h4_101130), f17089(col_101132, (equal(kind3_101134, Value(2.0)) ? 1.0 : 0.86)), kind3_101134}; invoke(t238963, NM(1749), SITE(149760), t238964, uint32_t(6)); }); });
if (less(o_101128, Value(0.0), 1)) {
(void)({ const Value t238965 = L5_101125; ({ const Value t238966[] = {f17088(a2_101136, dx_101138, dz_101139), a2_101136, f17087(a2_101136, h4_101130), f17087(f17088(a2_101136, dx_101138, dz_101139), h4_101130), f17089(col_101132, (equal(kind3_101134, Value(2.0)) ? 1.0 : 0.72)), kind3_101134}; invoke(t238965, NM(1749), SITE(149761), t238966, uint32_t(6)); }); });
} else {
(void)({ const Value t238967 = L5_101125; ({ const Value t238968[] = {b_101137, f17088(b_101137, dx_101138, dz_101139), f17087(f17088(b_101137, dx_101138, dz_101139), h4_101130), f17087(b_101137, h4_101130), f17089(col_101132, (equal(kind3_101134, Value(2.0)) ? 1.0 : 0.72)), kind3_101134}; invoke(t238967, NM(1749), SITE(149762), t238968, uint32_t(6)); }); });
}
(void)({ const Value t238969 = L5_101125; ({ const Value t238970[] = {f17087(a2_101136, h4_101130), f17087(b_101137, h4_101130), f17087(f17088(b_101137, dx_101138, dz_101139), h4_101130), f17087(f17088(a2_101136, dx_101138, dz_101139), h4_101130), f17089(col_101132, 1.06), kind3_101134}; invoke(t238969, NM(1749), SITE(149763), t238970, uint32_t(6)); }); });
if (less(up6_101133, Value(0.0), 1)) {
(void)({ const Value t238971 = L5_101125; ({ const Value t238972[] = {f17088(a2_101136, dx_101138, dz_101139), f17088(b_101137, dx_101138, dz_101139), b_101137, a2_101136, f17089(col_101132, 0.5), kind3_101134}; invoke(t238971, NM(1749), SITE(149764), t238972, uint32_t(6)); }); });
}
return undefined;
}
// function 142152
Value w17118(const Call& c) { (void)c;   const Value s2_101299 = c.fn->held_()[0]; const Value f3_101301 = c.fn->held_()[1];  Value o_101304 = c[0]; 
return Value(((equal(get(o_101304, NM(83), SITE(150044)), TX(61)) && less(get(o_101304, NM(103), SITE(150045)), Value((Jmax(num(s2_101299), num(f3_101301)) + 6.0)), 0)) && less(get(o_101304, NM(101), SITE(150046)), Value((Jmin(num(s2_101299), num(f3_101301)) - 6.0)), 1)));
}
// g 143682
Value w17299(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102503 = c[0]; Value y02_102504 = c[1]; Value y12_102505 = c[2]; Value stops2_102506 = c[3]; 
if (truthy(({ const Value t242019 = get(self, NM(1264), SITE(152866)); !truthy(t242019) ? t242019 : ({ const Value t242017 = stops2_102506; ({ const Value t242018[] = {Value(function(w17300, "", 1, {}, 2))}; invoke(t242017, NM(73), SITE(152867), t242018, uint32_t(1)); }); }); }))) {
(void)({ const Value t242021 = element(({ const Value t242020[] = {d_102503}; call(G.path3_4737, undefined, t242020, uint32_t(1)); }), 0.0); set(self, NM(284), t242021, SITE(152868)); t242021; });
}
(void)({ const Value t242022 = self; ({ const Value t242023[] = {element(({ const Value t242024[] = {d_102503}; call(G.path3_4737, undefined, t242024, uint32_t(1)); }), 0.0), ({ const Value t242025 = get(self, NM(186), SITE(152869)); ({ const Value t242026[] = {Value(0.0), y02_102504, Value(0.0), y12_102505}; invoke(t242025, NM(301), SITE(152870), t242026, uint32_t(4)); }); }), stops2_102506}; invoke(t242022, NM(3549), SITE(152871), t242023, uint32_t(3)); }); });
if (truthy(({ const Value t242027 = get(get(self, NM(171), SITE(152872)), NM(426), SITE(152873)); !truthy(t242027) ? t242027 : Value(!truthy(get(self, NM(1264), SITE(152874)))); }))) {
(void)({ const Value t242028 = self; ({ const Value t242029[] = {d_102503, y02_102504, y12_102505, element(stops2_102506, 0.0)}; invoke(t242028, NM(1499), SITE(152875), t242029, uint32_t(4)); }); });
}
return undefined;
}
// blur2 143800
Value w17320(const Call& c) { (void)c;     Box* l_102593 = box(c[0]); Value r4_102594 = c[1]; 
{ double k_102595 = 0.0;
for (; (k_102595 < 2.0); (k_102595 = (k_102595 + 1.0))) {
{
Value s2_102596 = listed({Value(0.0)});
for (Walk t242195(l_102593->v); t242195.next();) { Value v_102597 = t242195.now();
(void)({ const Value t242196 = s2_102596; ({ const Value t242197[] = {add(({ const Value t242198 = s2_102596; ({ const Value t242199[] = {Value((-1.0))}; invoke(t242198, NM(81), SITE(152996), t242199, uint32_t(1)); }); }), v_102597)}; invoke(t242196, NM(2), SITE(152997), t242197, uint32_t(1)); }); });
}
(void)(l_102593->v = ({ const Value t242200 = l_102593->v; ({ const Value t242201[] = {Value(function(w17321, "", 2, {r4_102594, Value(reinterpret_cast<uint64_t>(l_102593), 0), s2_102596}, 2))}; invoke(t242200, NM(16), SITE(152998), t242201, uint32_t(1)); }); }));
}
} }
return l_102593->v;
}
// function 145081
Value w17345(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value t_102664 = c.fn->held_()[0]; const double w_102666 = num(c.fn->held_()[1]); const Value c2_102665 = c.fn->held_()[2]; const double y_102668 = num(c.fn->held_()[3]); const double h4_102667 = num(c.fn->held_()[4]);  Value k_102669 = c[0]; Value n3_102670 = c[1]; 
double x_102671 = ({ double t242293 = std::ceil((num(get(t_102664, NM(846), SITE(153052))) * 0.06)); (t242293 + (num(n3_102670) * w_102666)); });
if (truthy(element(G.TONES_4762, k_102669))) {
{
(void)({ const Value t242294 = element(G.TONES_4762, k_102669); set(c2_102665, NM(27), t242294, SITE(153053)); t242294; });
(void)({ const Value t242295 = c2_102665; ({ const Value t242296[] = {Value(x_102671), Value(y_102668), Value(w_102666), Value(h4_102667)}; invoke(t242295, NM(46), SITE(153054), t242296, uint32_t(4)); }); });
(void)({ Value t242298 = get(self, NM(3550), SITE(153057)); ({ const Value t242297 = listed({Value(((x_102671 + (w_102666 / 2.0)) / num(get(t_102664, NM(846), SITE(153055))))), Value(((y_102668 + (h4_102667 / 2.0)) / num(get(t_102664, NM(1962), SITE(153056)))))}); put(t242298, k_102669, t242297); t242297; }); });
}
} else {
{
(void)({ const Value t242299 = TX(13929); set(c2_102665, NM(27), t242299, SITE(153058)); t242299; });
(void)({ const Value t242300 = c2_102665; ({ const Value t242301[] = {Value(x_102671), Value(y_102668), Value((w_102666 * 3.0)), Value(h4_102667)}; invoke(t242300, NM(46), SITE(153059), t242301, uint32_t(4)); }); });
(void)({ const Value t242302 = TX(5552); set(c2_102665, NM(27), t242302, SITE(153060)); t242302; });
double n4_102672 = 9.0; double s2_102673 = ((w_102666 * 3.0) / n4_102672);
{ double i_102674 = 0.0;
for (; (i_102674 < n4_102672); (i_102674 = (i_102674 + 1.0))) {
(void)({ const Value t242304 = c2_102665; ({ const Value t242305[] = {Value((x_102671 + ((i_102674 + 0.5) * s2_102673))), Value(y_102668), Value((s2_102673 * 0.5)), Value(h4_102667)}; invoke(t242304, NM(46), SITE(153061), t242305, uint32_t(4)); }); });
} }
(void)({ const Value t242306 = listed({Value((x_102671 / num(get(t_102664, NM(846), SITE(153062))))), Value(((x_102671 + (w_102666 * 3.0)) / num(get(t_102664, NM(846), SITE(153063))))), Value(((y_102668 + (h4_102667 / 2.0)) / num(get(t_102664, NM(1962), SITE(153064)))))}); set(self, NM(1751), t242306, SITE(153065)); t242306; });
}
}
return undefined;
}
// function 145142
Value w17364(const Call& c) { Globals& G = *now_; (void)c;   const Value l_102735 = c.fn->held_()[0]; Box* u_102742 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value r4_102736 = c.fn->held_()[2]; const Value n3_102738 = c.fn->held_()[3];  Value p_102744 = c[0]; Value i_102745 = c[1]; 
Value d_102746 = ({ const Value t242433[] = {({ const Value t242434[] = {element(l_102735, ({ double t242435 = (num(lengthOf(l_102735, SITE(153140))) - 1.0); Jmin(t242435, num(add(i_102745, Value(1.0)))); })), element(l_102735, Jmax(0.0, (num(i_102745) - 1.0)))}; call(G.sub2_4758, undefined, t242434, uint32_t(2)); })}; call(G.unit3_4761, undefined, t242433, uint32_t(1)); });
(void)(u_102742->v = ({ const Value t242436[] = {(truthy(u_102742->v) ? ({ const Value t242437[] = {u_102742->v, ({ const Value t242438 = d_102746; ({ const Value t242439[] = {Value(function(w17365, "", 1, {Value(reinterpret_cast<uint64_t>(u_102742), 0), d_102746}, 2))}; invoke(t242438, NM(16), SITE(153141), t242439, uint32_t(1)); }); })}; call(G.sub2_4758, undefined, t242437, uint32_t(2)); }) : ((std::fabs(num(element(d_102746, 1.0))) < 0.8) ? ({ const Value t242440[] = {d_102746, listed({Value(0.0), Value(1.0), Value(0.0)})}; call(G.cross5_4760, undefined, t242440, uint32_t(2)); }) : ({ const Value t242441[] = {d_102746, listed({Value(1.0), Value(0.0), Value(0.0)})}; call(G.cross5_4760, undefined, t242441, uint32_t(2)); })))}; call(G.unit3_4761, undefined, t242436, uint32_t(1)); }));
Value w_102747 = ({ const Value t242442[] = {d_102746, u_102742->v}; call(G.cross5_4760, undefined, t242442, uint32_t(2)); }); Value q2_102748 = (truthy(({ const Value t242443 = global(NM(122), SITE(153142)); ({ const Value t242444[] = {r4_102736}; invoke(t242443, NM(785), SITE(153143), t242444, uint32_t(1)); }); })) ? element(r4_102736, i_102745) : r4_102736);
return made(SHAPE(2364), {p_102744, d_102746, q2_102748, ({ const Value t242445 = global(NM(122), SITE(153144)); ({ const Value t242446[] = {made(SHAPE(6), {n3_102738}), Value(function(w17366, "", 2, {n3_102738, Value(reinterpret_cast<uint64_t>(u_102742), 0), w_102747}, 2))}; invoke(t242445, NM(123), SITE(153145), t242446, uint32_t(2)); }); })});
}
// free 145390
Value w17407(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_102923 = c[0]; 
if (truthy(m3_102923)) {
(void)({ const Value t242676 = get(self, NM(3554), SITE(153262)); ({ const Value t242677[] = {listed({TX(5044), get(m3_102923, NM(80), SITE(153263))})}; invoke(t242676, NM(2), SITE(153264), t242677, uint32_t(1)); }); });
}
return undefined;
}
// gates 146348
Value w17522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_103378 = get(self, NM(1502), SITE(154471)); Value gl_103379 = get(self, NM(522), SITE(154472)); Value s2_103380 = get(A3_103378, NM(1305), SITE(154473)); Value w_103381 = get(self, NM(4), SITE(154474)); Value l_103382 = ({ const Value t243892 = ({ const Value t243890 = ({ const Value t243889[] = {w_103381, Value((num(s2_103380) - 40.0)), add(s2_103380, Value(1500.0))}; call(G.locksNear_3590, undefined, t243889, uint32_t(3)); }); ({ const Value t243891[] = {Value(function(w17523, "", 2, {}, 2))}; invoke(t243890, NM(78), SITE(154475), t243891, uint32_t(1)); }); }); set(self, NM(100), t243892, SITE(154476)); t243892; });
if (!truthy(lengthOf(l_103382, SITE(154477)))) {
return undefined;
}
Value t_103383 = ({ const Value t243893 = self; invoke(t243893, NM(1264), SITE(154478), nullptr, uint32_t(0)); }); Value v_103384 = get(self, NM(1190), SITE(154479));
Box* n3_103385 = box(Value(0.0));

double paints_103387 = 0.0;
for (Walk t243894(l_103382); t243894.next();) { Value q2_103402 = t243894.now();
{
Value S44_103403 = ({ const Value t243895[] = {w_103381, q2_103402}; call(G.lockState_3597, undefined, t243895, uint32_t(2)); }); double jr_103404 = ((30.0 - num(({ const Value t243896[] = {({ const Value t243897 = w_103381; ({ const Value t243898[] = {get(q2_103402, NM(60), SITE(154480))}; invoke(t243897, NM(497), SITE(154481), t243898, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t243896, uint32_t(1)); }))) + 0.7); double jl_103405 = (-7.7); double T6_103406 = 0.27; bool first4_103407 = equal(q2_103402, ({ const Value t243899 = l_103382; ({ const Value t243900[] = {Value((-1.0))}; invoke(t243899, NM(81), SITE(154482), t243900, uint32_t(1)); }); }));
if ((first4_103407 && ((num(get(q2_103402, NM(60), SITE(154483))) - num(s2_103380)) < 500.0))) {
{
if (({ Value t243901 = get(self, NM(267), SITE(154484)); !equal(t243901, get(q2_103402, NM(80), SITE(154485))); })) {
{
(void)({ const Value t243902 = get(q2_103402, NM(80), SITE(154486)); set(self, NM(267), t243902, SITE(154487)); t243902; });
(void)({ const Value t243903 = get(self, NM(554), SITE(154488)); invoke(t243903, NM(530), SITE(154489), nullptr, uint32_t(0)); });
}
}
Value all6_103408 = ({ const Value t243905 = self; Value t243904 = get(t243905, NM(1559), SITE(154490)); if (!truthy(t243904)) { t243904 = construct(global(NM(679), SITE(154492)), nullptr, uint32_t(0)); set(t243905, NM(1559), t243904, SITE(154491)); } t243904; });
Value list5_103409 = ({ const Value t243906 = all6_103408; ({ const Value t243907[] = {get(q2_103402, NM(80), SITE(154493))}; invoke(t243906, NM(75), SITE(154494), t243907, uint32_t(1)); }); });
if (!truthy(list5_103409)) {
{
(void)({ const Value t243908 = all6_103408; invoke(t243908, NM(530), SITE(154495), nullptr, uint32_t(0)); });
(void)({ const Value t243909 = all6_103408; ({ const Value t243910[] = {get(q2_103402, NM(80), SITE(154496)), (list5_103409 = ({ const Value t243911 = f3671(q2_103402); ({ const Value t243912[] = {Value(function(w17525, "", 1, {}, 2))}; invoke(t243911, NM(70), SITE(154497), t243912, uint32_t(1)); }); }))}; invoke(t243909, NM(76), SITE(154498), t243910, uint32_t(2)); }); });
}
}
for (Walk t243913(list5_103409); t243913.next();) { Value e_103411 = t243913.now();
{
if (({ Value t243914 = get(e_103411, NM(477), SITE(154499)); less(t243914, Value((num(s2_103380) - 30.0)), 0); })) {
continue;
}
double col_103412 = (equal(get(e_103411, NM(152), SITE(154500)), TX(2355)) ? 0.0 : 1.0); Value box11_103413 = ({ Value t243915 = G.BOARD3_3782; element(t243915, get(e_103411, NM(152), SITE(154501))); }); double W9_103414 = 512.0; double H7_103415 = 176.0; Value word5_103416 = ({ const Value t243916[] = {q2_103402, S44_103403, get(e_103411, NM(495), SITE(154502)), get(e_103411, NM(152), SITE(154503)), get(A3_103378, NM(1286), SITE(154504))}; call(G.boardWord_3783, undefined, t243916, uint32_t(5)); }); Value id_103417 = ({ Value t243917 = get(e_103411, NM(152), SITE(154505)); add(t243917, get(e_103411, NM(495), SITE(154506))); }); double d_103418 = std::fabs((num(get(e_103411, NM(477), SITE(154507))) - num(s2_103380)));
if ((!equal(({ const Value t243918 = get(self, NM(554), SITE(154508)); ({ const Value t243919[] = {id_103417}; invoke(t243918, NM(75), SITE(154509), t243919, uint32_t(1)); }); }), word5_103416) && (!truthy(({ const Value t243920 = get(self, NM(554), SITE(154510)); ({ const Value t243921[] = {id_103417}; invoke(t243920, NM(84), SITE(154511), t243921, uint32_t(1)); }); })) || (((paints_103387 < 2.0) && (d_103418 < 160.0)) && ({ double t243922 = Jmod(num(get(A3_103378, NM(126), SITE(154512))), 4.0); (t243922 == double(i32(num(get(e_103411, NM(495), SITE(154513)))) & i32(3.0))); }))))) {
{
(void)({ const Value t243923 = get(self, NM(554), SITE(154514)); ({ const Value t243924[] = {id_103417, word5_103416}; invoke(t243923, NM(76), SITE(154515), t243924, uint32_t(2)); }); });
(paints_103387 = (paints_103387 + 1.0));
Value c2_103428 = get(self, NM(186), SITE(154516));
(void)({ const double t243925 = W9_103414; set(get(c2_103428, NM(1618), SITE(154517)), NM(29), Value(t243925), SITE(154518)); t243925; });
(void)({ const double t243926 = H7_103415; set(get(c2_103428, NM(1618), SITE(154519)), NM(42), Value(t243926), SITE(154520)); t243926; });
(void)({ const Value t243927 = c2_103428; ({ const Value t243928[] = {Value((W9_103414 / ({ Value t243929 = element(box11_103413, 2.0); (num(t243929) - num(element(box11_103413, 0.0))); }))), Value(0.0), Value(0.0), Value(((-H7_103415) / ({ Value t243930 = element(box11_103413, 3.0); (num(t243930) - num(element(box11_103413, 1.0))); }))), Value(({ double t243932 = ((-num(element(box11_103413, 0.0))) * W9_103414); (t243932 / ({ Value t243931 = element(box11_103413, 2.0); (num(t243931) - num(element(box11_103413, 0.0))); })); })), Value(({ double t243934 = (num(element(box11_103413, 3.0)) * H7_103415); (t243934 / ({ Value t243933 = element(box11_103413, 3.0); (num(t243933) - num(element(box11_103413, 1.0))); })); }))}; invoke(t243927, NM(118), SITE(154521), t243928, uint32_t(6)); }); });
(void)({ Value t243936 = ({ const Value t243935[] = {c2_103428, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_3634, t243935, uint32_t(3)); }); Value t243937 = get(e_103411, NM(495), SITE(154522)); Value t243938 = get(e_103411, NM(152), SITE(154523)); f3678(t243936, w_103381, q2_103402, S44_103403, t243937, t243938, get(A3_103378, NM(1286), SITE(154524))); });
(void)({ const Value t243939 = gl_103379; ({ const Value t243940[] = {t_103383, get(c2_103428, NM(1618), SITE(154525)), Value((col_103412 * 512.0)), Value((num(get(e_103411, NM(495), SITE(154526))) * 184.0)), Value(false)}; invoke(t243939, NM(204), SITE(154527), t243940, uint32_t(5)); }); });
(void)({ const bool t243941 = true; set(self, NM(2569), Value(t243941), SITE(154528)); t243941; });
}
}
double u0_103419 = (((col_103412 * 512.0) + 1.0) / 1024.0); double u1_103420 = (((col_103412 * 512.0) + 511.0) / 1024.0); double v0_103421 = (((num(get(e_103411, NM(495), SITE(154529))) * 184.0) + 175.0) / 1024.0); double v1_103422 = (((num(get(e_103411, NM(495), SITE(154530))) * 184.0) + 1.0) / 1024.0); double k_103423 = (num(get(e_103411, NM(997), SITE(154531))) / 12.0); Value a2_103424 = ({ Value t243942 = get(e_103411, NM(477), SITE(154532)); add(t243942, Value((num(element(box11_103413, 0.0)) * k_103423))); }); Value b_103425 = ({ Value t243943 = get(e_103411, NM(477), SITE(154533)); add(t243943, Value((num(element(box11_103413, 2.0)) * k_103423))); });
(void)({ Value t243952 = ({ const Value t243944 = self; ({ const Value t243945[] = {a2_103424, Value((jl_103405 - 0.46)), element(box11_103413, 1.0)}; invoke(t243944, NM(81), SITE(154534), t243945, uint32_t(3)); }); }); Value t243953 = ({ const Value t243946 = self; ({ const Value t243947[] = {b_103425, Value((jl_103405 - 0.46)), element(box11_103413, 1.0)}; invoke(t243946, NM(81), SITE(154535), t243947, uint32_t(3)); }); }); Value t243954 = ({ const Value t243948 = self; ({ const Value t243949[] = {b_103425, Value((jl_103405 - 0.46)), element(box11_103413, 3.0)}; invoke(t243948, NM(81), SITE(154536), t243949, uint32_t(3)); }); }); f17524(t243952, t243953, t243954, ({ const Value t243950 = self; ({ const Value t243951[] = {a2_103424, Value((jl_103405 - 0.46)), element(box11_103413, 3.0)}; invoke(t243950, NM(81), SITE(154537), t243951, uint32_t(3)); }); }), u0_103419, v0_103421, u1_103420, v1_103422, 0.96, n3_103385, v_103384); });
double a22_103426 = ({ Value t243955 = get(e_103411, NM(477), SITE(154538)); (num(t243955) - (num(element(box11_103413, 2.0)) * k_103423)); }); double b2_103427 = ({ Value t243956 = get(e_103411, NM(477), SITE(154539)); (num(t243956) - (num(element(box11_103413, 0.0)) * k_103423)); });
(void)({ Value t243965 = ({ const Value t243957 = self; ({ const Value t243958[] = {Value(b2_103427), Value((jr_103404 + 0.46)), element(box11_103413, 1.0)}; invoke(t243957, NM(81), SITE(154540), t243958, uint32_t(3)); }); }); Value t243966 = ({ const Value t243959 = self; ({ const Value t243960[] = {Value(a22_103426), Value((jr_103404 + 0.46)), element(box11_103413, 1.0)}; invoke(t243959, NM(81), SITE(154541), t243960, uint32_t(3)); }); }); Value t243967 = ({ const Value t243961 = self; ({ const Value t243962[] = {Value(a22_103426), Value((jr_103404 + 0.46)), element(box11_103413, 3.0)}; invoke(t243961, NM(81), SITE(154542), t243962, uint32_t(3)); }); }); f17524(t243965, t243966, t243967, ({ const Value t243963 = self; ({ const Value t243964[] = {Value(b2_103427), Value((jr_103404 + 0.46)), element(box11_103413, 3.0)}; invoke(t243963, NM(81), SITE(154543), t243964, uint32_t(3)); }); }), u0_103419, v0_103421, u1_103420, v1_103422, 0.96, n3_103385, v_103384); });
}
}
}
}
{ Value k_103429 = lengthOf(get(q2_103402, NM(1710), SITE(154544)), SITE(154545));
for (; truthy(({ const double t243969 = num(k_103429); k_103429 = Value((t243969 - 1.0)); t243969; })); ) {
{
Value g_103430 = ({ Value t243970 = get(q2_103402, NM(1710), SITE(154546)); element(t243970, k_103429); }); Value o_103431 = ({ Value t243971 = get(S44_103403, NM(171), SITE(154547)); element(t243971, k_103429); }); double up6_103432 = (2.8 * num(o_103431));
if ((less(o_103431, Value(0.999), 1) || less(g_103430, Value((num(s2_103380) - 30.0)), 0))) {
continue;
}
double inner_103433 = (truthy(({ const Value t243974 = get(q2_103402, NM(271), SITE(154548)); !truthy(t243974) ? t243974 : Value(equal(({ const Value t243972[] = {q2_103402, Value(({ double t243973 = (num(get(q2_103402, NM(1711), SITE(154549))) - 1.0); Jmin(t243973, num(k_103429)); }))}; call(G.role_3759, undefined, t243972, uint32_t(2)); }), Value(3.0))); })) ? 1.0 : 0.0); double U0_103434 = (((inner_103433 * 512.0) + 1.0) / 1024.0); double U1_103435 = (((inner_103433 * 512.0) + 511.0) / 1024.0);
for (Walk t243975((less(g_103430, s2_103380, 1) ? listed({Value(T6_103406), Value((-T6_103406))}) : listed({Value((-T6_103406)), Value(T6_103406)}))); t243975.next();) { Value d_103438 = t243975.now();
for (Walk t243976(listed({listed({Value(up6_103432), Value(2.8), Value((-up6_103432))}), listed({Value(2.8), Value((5.6 - up6_103432)), Value(up6_103432)})})); t243976.next();) { const Value t243977 = listOf(t243976.now()); Value y02_103439 = element(t243977, 0.0); Value y12_103440 = element(t243977, 1.0); Value dy_103441 = element(t243977, 2.0);
if (((num(y12_103440) - num(y02_103439)) > 0.01)) {
(void)({ Value t243986 = ({ const Value t243978 = self; ({ const Value t243979[] = {add(g_103430, d_103438), Value(jl_103405), add(y02_103439, dy_103441)}; invoke(t243978, NM(81), SITE(154550), t243979, uint32_t(3)); }); }); Value t243987 = ({ const Value t243980 = self; ({ const Value t243981[] = {add(g_103430, d_103438), Value(jr_103404), add(y02_103439, dy_103441)}; invoke(t243980, NM(81), SITE(154551), t243981, uint32_t(3)); }); }); Value t243988 = ({ const Value t243982 = self; ({ const Value t243983[] = {add(g_103430, d_103438), Value(jr_103404), add(y12_103440, dy_103441)}; invoke(t243982, NM(81), SITE(154552), t243983, uint32_t(3)); }); }); Value t243989 = ({ const Value t243984 = self; ({ const Value t243985[] = {add(g_103430, d_103438), Value(jl_103405), add(y12_103440, dy_103441)}; invoke(t243984, NM(81), SITE(154553), t243985, uint32_t(3)); }); }); double t243990 = f17526(y02_103439); double t243991 = f17526(y12_103440); f17524(t243986, t243987, t243988, t243989, U0_103434, t243990, U1_103435, t243991, (less(d_103438, Value(0.0), 0) ? 0.95 : 0.82), n3_103385, v_103384); });
}
}
}
for (Walk t243992(listed({Value((2.8 - up6_103432)), Value((2.8 + up6_103432))})); t243992.next();) { Value y_103442 = t243992.now();
if (less(o_103431, Value(0.004), 1)) {
(void)({ Value t244001 = ({ const Value t243993 = self; ({ const Value t243994[] = {Value((num(g_103430) - T6_103406)), Value(jl_103405), y_103442}; invoke(t243993, NM(81), SITE(154554), t243994, uint32_t(3)); }); }); Value t244002 = ({ const Value t243995 = self; ({ const Value t243996[] = {Value((num(g_103430) - T6_103406)), Value(jr_103404), y_103442}; invoke(t243995, NM(81), SITE(154555), t243996, uint32_t(3)); }); }); Value t244003 = ({ const Value t243997 = self; ({ const Value t243998[] = {add(g_103430, Value(T6_103406)), Value(jr_103404), y_103442}; invoke(t243997, NM(81), SITE(154556), t243998, uint32_t(3)); }); }); Value t244004 = ({ const Value t243999 = self; ({ const Value t244000[] = {add(g_103430, Value(T6_103406)), Value(jl_103405), y_103442}; invoke(t243999, NM(81), SITE(154557), t244000, uint32_t(3)); }); }); double t244005 = f17526(Value(2.72)); f17524(t244001, t244002, t244003, t244004, (U0_103434 + 0.01), t244005, (U0_103434 + 0.012), f17526(Value(2.7)), 0.9, n3_103385, v_103384); });
}
}
}
} }
}
}
if (truthy(({ const Value t244006 = get(self, NM(2569), SITE(154558)); !truthy(t244006) ? t244006 : Value((Jmod(num(get(A3_103378, NM(126), SITE(154559))), 4.0) == 0.0)); }))) {
{
(void)({ const Value t244007 = gl_103379; ({ const Value t244008[] = {t_103383}; invoke(t244007, NM(3386), SITE(154560), t244008, uint32_t(1)); }); });
(void)({ const bool t244009 = false; set(self, NM(2569), Value(t244009), SITE(154561)); t244009; });
}
}
if (truthy(n3_103385->v)) {
{
(void)({ const Value t244010 = gl_103379; ({ const Value t244011[] = {t_103383}; invoke(t244010, NM(1128), SITE(154562), t244011, uint32_t(1)); }); });
(void)({ const Value t244012 = gl_103379; ({ const Value t244013[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t244012, NM(76), SITE(154563), t244013, uint32_t(2)); }); });
(void)({ const Value t244014 = gl_103379; ({ const Value t244015[] = {TX(13615), v_103384, n3_103385->v}; invoke(t244014, NM(1015), SITE(154564), t244015, uint32_t(3)); }); });
}
}
return undefined;
}
// row 146562
Value w17540(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land2_103545 = c[0]; Value n3_103546 = c[1]; Value q2_103547 = c[2]; 
Value c2_103548 = ({ const Value t244249 = self; Value t244248 = get(t244249, NM(186), SITE(154695)); if (!truthy(t244248)) { t244248 = ({ const Value t244255 = ({ const Value t244250 = global(NM(50), SITE(154697)); ({ const Value t244251[] = {({ const Value t244252 = global(NM(5), SITE(154698)); ({ const Value t244253[] = {TX(19)}; invoke(t244252, NM(41), SITE(154699), t244253, uint32_t(1)); }); }), made(SHAPE(726), {Value(({ double t244254 = G.W7_4817; (t244254 * G.COLS4_4821); })), Value(G.H6_4818)})}; invoke(t244250, NM(55), SITE(154700), t244251, uint32_t(2)); }); }); ({ const Value t244256[] = {TX(20)}; invoke(t244255, NM(43), SITE(154701), t244256, uint32_t(1)); }); }); set(t244249, NM(186), t244248, SITE(154696)); } t244248; }); Value o_103549 = f400(land2_103545, n3_103546, q2_103547);
(void)({ const Value t244257 = c2_103548; ({ const Value t244258[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t244257, NM(118), SITE(154702), t244258, uint32_t(6)); }); });
(void)({ const Value t244259 = c2_103548; ({ const Value t244260[] = {Value(0.0), Value(0.0), Value(({ double t244261 = G.W7_4817; (t244261 * G.COLS4_4821); })), Value(G.H6_4818)}; invoke(t244259, NM(1927), SITE(154703), t244260, uint32_t(4)); }); });
{ double i_103550 = 0.0;
for (; ({ double t244263 = i_103550; (t244263 < G.COLS4_4821); }); (i_103550 = (i_103550 + 1.0))) {
{
(void)({ const Value t244264 = c2_103548; invoke(t244264, NM(35), SITE(154704), nullptr, uint32_t(0)); });
(void)({ const Value t244265 = c2_103548; invoke(t244265, NM(119), SITE(154705), nullptr, uint32_t(0)); });
(void)({ const Value t244266 = c2_103548; ({ const Value t244267[] = {Value((({ double t244268 = i_103550; (t244268 * G.W7_4817); }) + 1.0)), Value(1.0), Value((G.W7_4817 - 2.0)), Value((G.H6_4818 - 2.0))}; invoke(t244266, NM(120), SITE(154706), t244267, uint32_t(4)); }); });
(void)({ const Value t244269 = c2_103548; invoke(t244269, NM(121), SITE(154707), nullptr, uint32_t(0)); });
(void)({ const Value t244270 = c2_103548; ({ const Value t244271[] = {Value(({ double t244272 = (i_103550 + 0.5); (t244272 * G.W7_4817); })), Value((G.H6_4818 - 5.0))}; invoke(t244270, NM(187), SITE(154708), t244271, uint32_t(2)); }); });
(void)({ const Value t244273 = TX(13957); set(c2_103548, NM(27), t244273, SITE(154709)); t244273; });
(void)({ const Value t244274 = c2_103548; invoke(t244274, NM(119), SITE(154710), nullptr, uint32_t(0)); });
(void)({ const Value t244275 = c2_103548; ({ const Value t244276[] = {Value(0.0), Value(0.0), Value(({ double t244277 = (0.3 * G.H6_4818); (t244277 / G.HIGH4_4819); })), Value(3.4), Value(0.0), Value(0.0), Value(G.TAU61_4824)}; invoke(t244275, NM(324), SITE(154711), t244276, uint32_t(7)); }); });
(void)({ const Value t244278 = c2_103548; invoke(t244278, NM(204), SITE(154712), nullptr, uint32_t(0)); });
double m3_103551 = ({ double t244279 = G.H6_4818; (t244279 / G.HIGH4_4819); });
if (((i_103550 < 12.0) || (i_103550 == 21.0))) {
{
(void)({ const Value t244280 = c2_103548; ({ const Value t244281[] = {Value(m3_103551), Value((-m3_103551))}; invoke(t244280, NM(188), SITE(154713), t244281, uint32_t(2)); }); });
(void)({ double t244283 = ({ double t244282 = (Jmod(i_103550, 6.0) / 6.0); (t244282 * G.TAU61_4824); }); bool t244284 = ((i_103550 > 5.0) && (i_103550 < 12.0)); f403(c2_103548, o_103549, t244283, t244284, (i_103550 == 21.0)); });
}
} else {
(void)f1148(c2_103548, Value(0.0), Value(0.0), Value(m3_103551), ({ Obj* t244285 = object(6); copyInto(t244285, o_103549); t244285->put(NM(496), ((i_103550 < 20.0) ? Value(({ double t244286 = ((i_103550 - 12.0) / 8.0); (t244286 * G.TAU61_4824); })) : ({ 0.0; undefined; }))); t244285->put(NM(361), ((i_103550 < 20.0) ? TX(501) : TX(499))); t244285->put(NM(1062), n3_103546); t244285->put(NM(502), n3_103546); t244285->put(NM(49), TX(514)); Value{t244285}; }));
}
(void)({ const Value t244287 = c2_103548; invoke(t244287, NM(40), SITE(154714), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t244288 = get(self, NM(522), SITE(154715)); ({ const Value t244289[] = {get(self, NM(174), SITE(154716)), get(c2_103548, NM(1618), SITE(154717)), Value(0.0), Value((num(n3_103546) * G.H6_4818)), Value(equal(n3_103546, Value((G.KINDS2_1033 - 1.0))))}; invoke(t244288, NM(204), SITE(154718), t244289, uint32_t(5)); }); });
return undefined;
}
// trail 148727
Value w17682(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104411 = c[0]; Value r4_104412 = c[1]; Value c2_104413 = c[2]; Value a2_104414 = c[3]; Value d_104415 = c[4]; 
Value l_104416 = get(self, NM(3622), SITE(156697)); Value i_104417 = get(self, NM(3626), SITE(156698));
if ((({ Value t246548 = add(i_104417, Value(54.0)); less(t246548, lengthOf(l_104416, SITE(156699)), 1); }) || less(a2_104414, Value(0.01), 0))) {
return undefined;
}
Value e_104418 = get(self, NM(287), SITE(156700)); Value A3_104419 = listed({Value(({ Value t246549 = element(p_104411, 0.0); (num(t246549) - num(element(e_104418, 0.0))); })), Value(({ Value t246550 = element(p_104411, 1.0); (num(t246550) - num(element(e_104418, 1.0))); })), Value(({ Value t246551 = element(p_104411, 2.0); (num(t246551) - num(element(e_104418, 2.0))); }))}); double n3_104420 = ({ Value t246552 = element(d_104415, 0.0); Value t246553 = element(d_104415, 1.0); Jhypot({num(t246552), num(t246553), num(element(d_104415, 2.0))}); });
if (((n3_104420 < 0.3) || (({ double t246556 = ({ Value t246554 = element(A3_104419, 0.0); (num(t246554) * num(element(get(self, NM(1822), SITE(156701)), 0.0))); }); (t246556 + ({ Value t246555 = element(A3_104419, 2.0); (num(t246555) * num(element(get(self, NM(1822), SITE(156702)), 2.0))); })); }) < 0.5))) {
return undefined;
}
Value m3_104421 = listed({({ Value t246557 = element(A3_104419, 0.0); add(t246557, Value((num(element(d_104415, 0.0)) / 2.0))); }), ({ Value t246558 = element(A3_104419, 1.0); add(t246558, Value((num(element(d_104415, 1.0)) / 2.0))); }), ({ Value t246559 = element(A3_104419, 2.0); add(t246559, Value((num(element(d_104415, 2.0)) / 2.0))); })});
Value X_104422 = listed({Value(({ double t246562 = ({ Value t246560 = element(d_104415, 1.0); (num(t246560) * num(element(m3_104421, 2.0))); }); (t246562 - ({ Value t246561 = element(d_104415, 2.0); (num(t246561) * num(element(m3_104421, 1.0))); })); })), Value(({ double t246565 = ({ Value t246563 = element(d_104415, 2.0); (num(t246563) * num(element(m3_104421, 0.0))); }); (t246565 - ({ Value t246564 = element(d_104415, 0.0); (num(t246564) * num(element(m3_104421, 2.0))); })); })), Value(({ double t246568 = ({ Value t246566 = element(d_104415, 0.0); (num(t246566) * num(element(m3_104421, 1.0))); }); (t246568 - ({ Value t246567 = element(d_104415, 1.0); (num(t246567) * num(element(m3_104421, 0.0))); })); }))});
double q2_104423 = (num(r4_104412) / Jmax(0.000001, ({ Value t246569 = element(X_104422, 0.0); Value t246570 = element(X_104422, 1.0); Jhypot({num(t246569), num(t246570), num(element(X_104422, 2.0))}); })));
(void)(X_104422 = ({ const Value t246571 = X_104422; ({ const Value t246572[] = {Value(function(w17683, "", 1, {Value(q2_104423)}, 2))}; invoke(t246571, NM(16), SITE(156703), t246572, uint32_t(1)); }); }));
Value j_104424 = i_104417;
for (Walk t246573(G.CORN2_4960); t246573.next();) { const Value t246574 = listOf(t246573.now()); Value u_104426 = element(t246574, 0.0); Value v_104427 = element(t246574, 1.0);
{
double t_104428 = (less(v_104427, Value(0.0), 1) ? 1.0 : 0.0);
{ double k_104429 = 0.0;
for (; (k_104429 < 3.0); (k_104429 = (k_104429 + 1.0))) {
(void)({ double t246581 = ({ const double t246579 = num(j_104424); j_104424 = Value((t246579 + 1.0)); t246579; }); ({ const Value t246580 = ({ Value t246578 = ({ Value t246577 = element(A3_104419, k_104429); add(t246577, Value((num(({ Value t246576 = X_104422; element(t246576, k_104429); })) * num(u_104426)))); }); add(t246578, Value((num(element(d_104415, k_104429)) * t_104428))); }); put(l_104416, Value(t246581), t246580); t246580; }); });
} }
(void)({ const Value t246583 = u_104426; put(l_104416, Value(({ const double t246582 = num(j_104424); j_104424 = Value((t246582 + 1.0)); t246582; })), t246583); t246583; });
(void)({ const double t246585 = 0.0; put(l_104416, Value(({ const double t246584 = num(j_104424); j_104424 = Value((t246584 + 1.0)); t246584; })), Value(t246585)); t246585; });
(void)({ double t246588 = ({ const double t246586 = num(j_104424); j_104424 = Value((t246586 + 1.0)); t246586; }); ({ const Value t246587 = element(c2_104413, 0.0); put(l_104416, Value(t246588), t246587); t246587; }); });
(void)({ double t246591 = ({ const double t246589 = num(j_104424); j_104424 = Value((t246589 + 1.0)); t246589; }); ({ const Value t246590 = element(c2_104413, 1.0); put(l_104416, Value(t246591), t246590); t246590; }); });
(void)({ double t246594 = ({ const double t246592 = num(j_104424); j_104424 = Value((t246592 + 1.0)); t246592; }); ({ const Value t246593 = element(c2_104413, 2.0); put(l_104416, Value(t246594), t246593); t246593; }); });
(void)({ const Value t246596 = (truthy(t_104428) ? Value(0.0) : a2_104414); put(l_104416, Value(({ const double t246595 = num(j_104424); j_104424 = Value((t246595 + 1.0)); t246595; })), t246596); t246596; });
}
}
(void)({ const Value t246597 = j_104424; set(self, NM(3626), t246597, SITE(156704)); t246597; });
return undefined;
}
// function 149084
Value w17715(const Call& c) { (void)c;   const Value ex_104506 = c.fn->held_()[0]; const Value ez_104508 = c.fn->held_()[1]; const Value gl_104483 = c.fn->held_()[2];  Value q2_104615 = c[0]; Value a2_104616 = c[1]; Value n3_104617 = c[2]; 
Value step5_104618 = ((({ double t247527 = (num(get(q2_104615, NM(7), SITE(157614))) - num(ex_104506)); Jhypot(t247527, (num(get(q2_104615, NM(493), SITE(157615))) - num(ez_104508))); }) < 420.0) ? Value(Jmax(120.0, (std::ceil((num(n3_104617) / 72.0)) * 6.0))) : n3_104617);
{ Value e_104619 = n3_104617;
for (; less(e_104619, Value(0.0), 1); (void)(e_104619 = Value((num(e_104619) - num(step5_104618))))) {
{
double c3_104620 = Jmin(num(step5_104618), num(e_104619));
(void)({ const Value t247529 = gl_104483; ({ const Value t247530[] = {get(q2_104615, NM(552), SITE(157616)), Value((num(add(a2_104616, e_104619)) - c3_104620)), Value(c3_104620)}; invoke(t247529, NM(451), SITE(157617), t247530, uint32_t(3)); }); });
}
} }
return undefined;
}
// paper 151015
Value w17883(const Call& c) { (void)c;     Value c2_105741 = c[0]; Value w_105742 = c[1]; Value h4_105743 = c[2]; 
(void)(c2_105741 = ({ const Value t250054 = c2_105741; truthy(t250054) ? t250054 : ({ const Value t250052 = global(NM(5), SITE(159839)); ({ const Value t250053[] = {TX(19)}; invoke(t250052, NM(41), SITE(159840), t250053, uint32_t(1)); }); }); }));
if ((less(get(c2_105741, NM(29), SITE(159841)), w_105742, 0) || less(get(c2_105741, NM(42), SITE(159842)), h4_105743, 0))) {
{
(void)({ Value t250056 = c2_105741; ({ const double t250055 = Jmax(num(get(c2_105741, NM(29), SITE(159843))), num(w_105742)); set(t250056, NM(29), Value(t250055), SITE(159844)); t250055; }); });
(void)({ Value t250058 = c2_105741; ({ const double t250057 = Jmax(num(get(c2_105741, NM(42), SITE(159845))), num(h4_105743)); set(t250058, NM(42), Value(t250057), SITE(159846)); t250057; }); });
}
}
return c2_105741;
}
// look 151308
Value w17906(const Call& c) { Globals& G = *now_; (void)c;     Value o_105885 = c[0]; Value u_105886 = c[1]; 
return ({ const Value t250262[] = {o_105885, Value(G.STAND2_5034), Value((4.0 + std::sin((num(u_105886) * 1.1)))), Value((20.0 + (8.0 * num(({ const Value t250263[] = {Value((num(u_105886) - 0.5))}; call(G.ease10_5017, undefined, t250263, uint32_t(1)); }))))), TX(1209), TX(1209)}; call(G.pose3_5050, undefined, t250262, uint32_t(6)); });
}
// canopy 152736
Value w18013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106428 = c[0]; Value dt_106429 = c[1]; Value v_106430 = c[2]; 
Value c2_106431 = get(self, NM(1929), SITE(161469));
if (!truthy(c2_106431)) {
return undefined;
}
(void)({ const Value t252248 = c2_106431; const Value t252250 = get(t252248, NM(174), SITE(161470)); const Value t252251 = add(t252250, dt_106429); set(t252248, NM(174), t252251, SITE(161471)); t252251; });
if (truthy(get(c2_106431, NM(2324), SITE(161472)))) {
{
(void)({ const Value t252252 = c2_106431; const Value t252254 = get(t252252, NM(2863), SITE(161473)); const double t252255 = (num(t252254) - ({ Value t252256 = get(c2_106431, NM(2863), SITE(161474)); (num(t252256) * Jmin(1.0, (num(dt_106429) * 1.6))); })); set(t252252, NM(2863), Value(t252255), SITE(161475)); t252255; });
(void)({ const Value t252257 = c2_106431; const Value t252259 = get(t252257, NM(850), SITE(161476)); const Value t252260 = add(t252259, Value((({ double t252261 = ((-G.G16_5012) * 0.22); (t252261 - (num(get(c2_106431, NM(850), SITE(161477))) * 0.9)); }) * num(dt_106429)))); set(t252257, NM(850), t252260, SITE(161478)); t252260; });
(void)({ const Value t252262 = c2_106431; const Value t252264 = get(t252262, NM(7), SITE(161479)); const Value t252265 = add(t252264, Value((num(({ Value t252266 = get(c2_106431, NM(2863), SITE(161480)); add(t252266, Value((num(get(self, NM(578), SITE(161481))) * 0.6))); })) * num(dt_106429)))); set(t252262, NM(7), t252265, SITE(161482)); t252265; });
(void)({ const double t252268 = Jmax(0.12, num(({ Value t252267 = get(c2_106431, NM(8), SITE(161483)); add(t252267, Value((num(get(c2_106431, NM(850), SITE(161484))) * num(dt_106429)))); }))); set(c2_106431, NM(8), Value(t252268), SITE(161485)); t252268; });
(void)({ const Value t252269 = c2_106431; const Value t252271 = get(t252269, NM(60), SITE(161486)); const Value t252272 = add(t252271, Value((num(dt_106429) * (less(get(c2_106431, NM(8), SITE(161487)), Value(0.2), 1) ? 1.4 : 0.0)))); set(t252269, NM(60), t252272, SITE(161488)); t252272; });
return undefined;
}
}
double want_106432 = (truthy(get(self, NM(2195), SITE(161490))) ? 0.0 : ({ Value t252275 = ({ const Value t252273[] = {Value((num(get(c2_106431, NM(174), SITE(161489))) / 0.55))}; call(G.ease10_5017, undefined, t252273, uint32_t(1)); }); (num(t252275) * num(({ const Value t252274[] = {Value(((num(v_106430) - 4.0) / 7.0))}; call(G.clamp19_5015, undefined, t252274, uint32_t(1)); }))); })); double W9_106433 = 2.3; double size2_106434 = Jmin(2.7, (1.0 + (std::sqrt((num(({ const Value t252276 = get(get(self, NM(3740), SITE(161491)), NM(2518), SITE(161492)); truthy(t252276) ? t252276 : Value(900.0); })) / 900.0)) * 0.9))); Value y02_106435 = add(get(get(get(self, NM(3448), SITE(161493)), NM(1929), SITE(161494)), NM(8), SITE(161495)), Value(0.1));
(void)({ const Value t252277 = c2_106431; const Value t252279 = get(t252277, NM(280), SITE(161496)); const Value t252280 = add(t252279, Value(({ double t252281 = (want_106432 - num(get(c2_106431, NM(280), SITE(161497)))); (t252281 * Jmin(1.0, (num(dt_106429) * (less(Value(want_106432), get(c2_106431, NM(280), SITE(161498)), 1) ? 14.0 : 2.2)))); }))); set(t252277, NM(280), t252280, SITE(161499)); t252280; });
(void)({ const Value t252282 = c2_106431; const Value t252284 = get(t252282, NM(3765), SITE(161500)); const Value t252285 = add(t252284, Value((({ double t252290 = ({ double t252286 = (((-num(get(c2_106431, NM(60), SITE(161501)))) * W9_106433) * W9_106433); (t252286 - (num(get(c2_106431, NM(3765), SITE(161502))) * 0.35)); }); (t252290 + ({ double t252289 = ({ double t252288 = (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 7.0); (t252288 * num(({ const Value t252287[] = {Value((num(v_106430) / 30.0))}; call(G.clamp19_5015, undefined, t252287, uint32_t(1)); }))); }); (t252289 * num(get(c2_106431, NM(280), SITE(161503)))); })); }) * num(dt_106429)))); set(t252282, NM(3765), t252285, SITE(161504)); t252285; });
(void)({ const Value t252293 = ({ const Value t252291[] = {({ Value t252292 = get(c2_106431, NM(60), SITE(161505)); add(t252292, Value((num(get(c2_106431, NM(3765), SITE(161506))) * num(dt_106429)))); }), Value((-0.17)), Value(0.17)}; call(G.clamp19_5015, undefined, t252291, uint32_t(3)); }); set(c2_106431, NM(60), t252293, SITE(161507)); t252293; });
(void)({ const double t252294 = (size2_106434 / 2.0); set(c2_106431, NM(61), Value(t252294), SITE(161508)); t252294; });
bool down5_106436 = (less(get(c2_106431, NM(280), SITE(161509)), Value(0.35), 0) && less(get(c2_106431, NM(174), SITE(161510)), Value(0.6), 1));
(void)({ const double t252296 = Jmin((3.2 + (size2_106434 * 2.2)), (0.5 + ({ Value t252295 = get(c2_106431, NM(174), SITE(161511)); (num(t252295) * Jmax(8.0, (num(v_106430) * 0.7))); }))); set(c2_106431, NM(550), Value(t252296), SITE(161512)); t252296; });
(void)({ const double t252303 = (down5_106436 ? Jmax(0.1, ({ Value t252297 = get(c2_106431, NM(140), SITE(161513)); (num(t252297) - (num(dt_106429) * 1.1)); })) : ({ double t252302 = ((({ Value t252298 = get(c2_106431, NM(61), SITE(161514)); (num(t252298) * num(get(c2_106431, NM(280), SITE(161515)))); }) * 0.9) + 0.05); Jmax(t252302, num(({ const Value t252299[] = {get(c2_106431, NM(140), SITE(161516)), ({ Value t252301 = add(y02_106435, Value(0.25)); add(t252301, Value(({ double t252300 = std::sin(num(get(c2_106431, NM(60), SITE(161517)))); (t252300 * num(get(c2_106431, NM(550), SITE(161518)))); }))); }), Value(Jmin(1.0, (num(dt_106429) * 9.0)))}; call(G.mix12_5016, undefined, t252299, uint32_t(3)); }))); })); set(c2_106431, NM(140), Value(t252303), SITE(161519)); t252303; });
return undefined;
}
// read5 155656
Value w18225(const Call& c) { (void)c;     Value k_107912 = c[0]; Value d_107913 = c[1]; 
{ try {
return ({ const Value t256542 = ({ const Value t256538 = global(NM(2604), SITE(165622)); ({ const Value t256539[] = {({ const Value t256540 = global(NM(3862), SITE(165623)); ({ const Value t256541[] = {k_107912}; invoke(t256540, NM(3863), SITE(165624), t256541, uint32_t(1)); }); })}; invoke(t256538, NM(3864), SITE(165625), t256539, uint32_t(1)); }); }); !t256542.none() ? t256542 : d_107913; });
}
 catch (Thrown& t256537) { (void)t256537; 
return d_107913;
} }
}
// function 155838
Value w18257(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value app_107956 = c.fn->held_()[0];  Value e_107957 = c[0]; 
Value b_107958 = ({ const Value t256700 = get(e_107957, NM(3870), SITE(165756)); ({ const Value t256701[] = {TX(14143)}; invoke(t256700, NM(2603), SITE(165757), t256701, uint32_t(1)); }); });
if (truthy(({ Value t256703; t256703 = get(({ const Value t256704 = b_107958; if (t256704.none()) goto L256702; get(t256704, NM(105), SITE(165758)); }), NM(78), SITE(165759)); L256702: t256703; }))) {
{
(void)({ const Value t256705 = get(app_107956, NM(1637), SITE(165760)); ({ const Value t256706[] = {TX(14144), get(get(b_107958, NM(105), SITE(165761)), NM(78), SITE(165762))}; invoke(t256705, NM(76), SITE(165763), t256706, uint32_t(2)); }); });
(void)({ const Value t256707 = self; ({ const Value t256708[] = {get(self, NM(495), SITE(165764))}; invoke(t256707, NM(137), SITE(165765), t256708, uint32_t(1)); }); });
}
} else {
if (truthy(b_107958)) {
{
(void)({ const Value t256709 = app_107956; ({ const Value t256710[] = {Value(num(get(get(b_107958, NM(105), SITE(165766)), NM(495), SITE(165767))))}; invoke(t256709, NM(1128), SITE(165768), t256710, uint32_t(1)); }); });
(void)({ const Value t256711 = self; ({ const Value t256712[] = {Value(num(get(get(b_107958, NM(105), SITE(165769)), NM(495), SITE(165770))))}; invoke(t256711, NM(137), SITE(165771), t256712, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 155991
Value w18282(const Call& c) { (void)c;   const Value t_108014 = c.fn->held_()[0]; const Value open11_108017 = c.fn->held_()[1];  const Value t256985 = listOf(c[0]); Value n3_108036 = element(t256985, 0.0); Value k_108037 = c[1]; 
return glue({TX(14233), k_108037, TX(5155), (equal(k_108037, ({ const Value t256986 = get(t_108014, NM(979), SITE(166063)); truthy(t256986) ? t256986 : Value(0.0); })) ? TX(2612) : TX(2)), TX(14229), (truthy(open11_108017) ? TX(2) : TX(2957)), TX(5143), n3_108036, TX(5149)});
}
// halfWide 156428
Value w18331(const Call& c) { (void)c;     Value o_108165 = c[0]; 
double a2_108166 = Jmin(0.5, std::fabs(num(({ const Value t257326 = get(o_108165, NM(847), SITE(166392)); truthy(t257326) ? t257326 : Value(0.0); }))));
return Value(({ double t257327 = ((num(get(o_108165, NM(4), SITE(166393))) / 2.0) * std::cos(a2_108166)); (t257327 + ((Jmin(num(get(o_108165, NM(85), SITE(166394))), 5.0) / 2.0) * std::sin(a2_108166))); }));
}
// after 156913
Value w18361(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108274 = c[0]; Value me_108275 = c[1]; Value dt_108276 = c[2]; 
Value c2_108277 = get(get(self, NM(153), SITE(166769)), NM(2212), SITE(166770)); Value q2_108278 = ({ const Value t257693 = get(self, NM(1891), SITE(166771)); truthy(t257693) ? t257693 : me_108275; });
if (!truthy(get(self, NM(450), SITE(166772)))) {
return undefined;
}
Value W9_108279 = get(H7_108274, NM(219), SITE(166773)); Value mine7_108280 = get(H7_108274, NM(1062), SITE(166774));
if (less(dt_108276, Value(0.0), 1)) {
{
Value a2_108281 = ({ const Value t257694[] = {Value((({ Value t257698 = ({ const Value t257695 = get(me_108275, NM(296), SITE(166775)); truthy(t257695) ? t257695 : Value(0.0); }); (num(t257698) - num(({ const Value t257697 = ({ const Value t257696 = get(self, NM(3914), SITE(166776)); !t257696.none() ? t257696 : get(me_108275, NM(296), SITE(166777)); }); !t257697.none() ? t257697 : Value(0.0); }))); }) / num(dt_108276))), Value((-30.0)), Value(30.0)}; call(G.clamp4_264, undefined, t257694, uint32_t(3)); });
(void)({ const Value t257699 = get(me_108275, NM(296), SITE(166778)); set(self, NM(3914), t257699, SITE(166779)); t257699; });
(void)({ const Value t257704 = ({ Value t257703 = ({ const Value t257700 = get(self, NM(791), SITE(166780)); truthy(t257700) ? t257700 : Value(0.0); }); add(t257703, Value(({ double t257702 = (num(a2_108281) - num(({ const Value t257701 = get(self, NM(791), SITE(166781)); truthy(t257701) ? t257701 : Value(0.0); }))); (t257702 * Jmin(1.0, (num(dt_108276) * 12.0))); }))); }); set(self, NM(791), t257704, SITE(166782)); t257704; });
}
}
(void)({ const Value t257706 = ({ const Value t257705 = get(q2_108278, NM(0), SITE(166783)); truthy(t257705) ? t257705 : Value(0.0); }); set(mine7_108280, NM(0), t257706, SITE(166784)); t257706; });
(void)({ const Value t257708 = ({ const Value t257707 = get(q2_108278, NM(38), SITE(166785)); truthy(t257707) ? t257707 : Value(0.0); }); set(mine7_108280, NM(38), t257708, SITE(166786)); t257708; });
(void)({ const Value t257710 = ({ const Value t257709 = get(q2_108278, NM(2026), SITE(166787)); truthy(t257709) ? t257709 : Value(0.0); }); set(mine7_108280, NM(2026), t257710, SITE(166788)); t257710; });
(void)({ const Value t257712 = ({ const Value t257711 = get(q2_108278, NM(392), SITE(166789)); truthy(t257711) ? t257711 : Value(0.0); }); set(mine7_108280, NM(392), t257712, SITE(166790)); t257712; });
for (Walk t257713(get(H7_108274, NM(3902), SITE(166791))); t257713.next();) { Value b_108282 = t257713.now();
{
if (truthy(({ const Value t257717 = ({ const Value t257716 = get(b_108282, NM(2038), SITE(166792)); truthy(t257716) ? t257716 : ({ const Value t257714 = get(self, NM(3553), SITE(166793)); ({ const Value t257715[] = {get(b_108282, NM(1283), SITE(166794))}; invoke(t257714, NM(84), SITE(166795), t257715, uint32_t(1)); }); }); }); truthy(t257717) ? t257717 : Value((equal(get(b_108282, NM(502), SITE(166796)), null) && !truthy(get(b_108282, NM(143), SITE(166797))))); }))) {
continue;
}
(void)({ const Value t257718 = get(self, NM(3553), SITE(166798)); ({ const Value t257719[] = {get(b_108282, NM(1283), SITE(166799))}; invoke(t257718, NM(307), SITE(166800), t257719, uint32_t(1)); }); });
(void)({ const Value t257720 = self; ({ const Value t257721[] = {get(G.SAY4_5203, NM(3907), SITE(166801)), listed({get(b_108282, NM(1283), SITE(166802)), ({ const Value t257722[] = {({ const Value t257723 = get(b_108282, NM(502), SITE(166803)); truthy(t257723) ? t257723 : Value(0.0); }), Value(10000.0)}; call(G.r_5220, undefined, t257722, uint32_t(2)); }), Value((truthy(({ const Value t257725 = ({ const Value t257724 = get(b_108282, NM(1062), SITE(166804)); !truthy(t257724) ? t257724 : get(W9_108279, NM(2253), SITE(166805)); }); !truthy(t257725) ? t257725 : Value(!equal(get(b_108282, NM(502), SITE(166806)), null)); })) ? 2.0 : 0.0)), ({ const Value t257726[] = {({ const Value t257727 = get(b_108282, NM(13), SITE(166807)); truthy(t257727) ? t257727 : Value(0.0); })}; call(G.r_5220, undefined, t257726, uint32_t(1)); }), ({ const Value t257728[] = {get(b_108282, NM(2033), SITE(166808))}; call(G.r_5220, undefined, t257728, uint32_t(1)); }), Value(Jmax(0.0, num(({ const Value t257729 = G.OUTS_5216; ({ const Value t257730[] = {get(b_108282, NM(143), SITE(166809))}; invoke(t257729, NM(229), SITE(166810), t257730, uint32_t(1)); }); }))))})}; invoke(t257720, NM(1173), SITE(166811), t257721, uint32_t(2)); }); });
}
}
if (((num(c2_108277) - num(get(self, NM(3900), SITE(166812)))) > 28.0)) {
{
(void)({ const Value t257731 = c2_108277; set(self, NM(3900), t257731, SITE(166813)); t257731; });
Value l_108283 = ({ Arr* t257732 = array(5); t257732->push(get(self, NM(80), SITE(166814))); t257732->push(({ const Value t257733[] = {c2_108277, Value(10.0)}; call(G.r_5220, undefined, t257733, uint32_t(2)); })); t257732->push(Value((equal(get(W9_108279, NM(1912), SITE(166816)), TX(2896)) ? 1.0 : (equal(get(W9_108279, NM(1912), SITE(166815)), TX(2895)) ? 2.0 : 0.0)))); t257732->push(Value(0.0)); spread(t257732, ({ const Value t257734 = self; ({ const Value t257735[] = {H7_108274, mine7_108280, get(self, NM(791), SITE(166817))}; invoke(t257734, NM(1494), SITE(166818), t257735, uint32_t(3)); }); })); Value{t257732}; });
double n3_108284 = 1.0;
if (truthy(get(self, NM(2415), SITE(166819)))) {
for (Walk t257736(get(H7_108274, NM(2166), SITE(166820))); t257736.next();) { Value b_108285 = t257736.now();
{
(void)({ const Value t257738 = (({ Value t257737 = get(b_108285, NM(3765), SITE(166823)); equal(t257737, ({ 0.0; undefined; })); }) ? get(b_108285, NM(296), SITE(166821)) : get(b_108285, NM(3765), SITE(166822))); set(b_108285, NM(3765), t257738, SITE(166824)); t257738; });
double a2_108286 = ({ double t257741 = ({ Value t257739 = get(b_108285, NM(296), SITE(166825)); (num(t257739) - num(get(b_108285, NM(3765), SITE(166826)))); }); (t257741 / Jmax(0.02, ((num(c2_108277) - num(({ const Value t257740 = get(b_108285, NM(3915), SITE(166827)); !t257740.none() ? t257740 : Value((num(c2_108277) - 33.0)); }))) / 1000.0))); });
(void)({ const Value t257742 = get(b_108285, NM(296), SITE(166828)); set(b_108285, NM(3765), t257742, SITE(166829)); t257742; });
(void)({ const Value t257743 = c2_108277; set(b_108285, NM(3915), t257743, SITE(166830)); t257743; });
(void)({ const Value t257744 = l_108283; ({ Arr* t257745 = array(1); spread(t257745, ({ const Value t257746 = self; ({ const Value t257747[] = {H7_108274, b_108285, Value(a2_108286)}; invoke(t257746, NM(1494), SITE(166831), t257747, uint32_t(3)); }); })); const Value t257745r = invoke(t257744, NM(2), SITE(166832), t257745->a, uint32_t(t257745->n)); keep(t257745); t257745r; }); });
(n3_108284 = (n3_108284 + 1.0));
}
}
}
(void)({ const double t257748 = n3_108284; put(l_108283, Value(3.0), Value(t257748)); t257748; });
(void)({ const Value t257749 = get(self, NM(153), SITE(166833)); ({ const Value t257750[] = {Value(0.0), l_108283}; invoke(t257749, NM(234), SITE(166834), t257750, uint32_t(2)); }); });
}
}
if (truthy(get(self, NM(2415), SITE(166835)))) {
(void)({ const Value t257751 = self; ({ const Value t257752[] = {H7_108274, c2_108277}; invoke(t257751, NM(827), SITE(166836), t257752, uint32_t(2)); }); });
}
return undefined;
}
// make 157976
Value w18444(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_108752 = c[0]; 
Value w_108753 = ({ const Value t258921 = get(self, NM(549), SITE(167904)); ({ const Value t258922[] = {n3_108752}; invoke(t258921, NM(554), SITE(167905), t258922, uint32_t(1)); }); }); Value c2_108754 = ({ const Value t258923 = G.COURSES_5284; ({ const Value t258924[] = {Value(function(w18445, "", 1, {w_108753}, 2))}; invoke(t258923, NM(208), SITE(167906), t258924, uint32_t(1)); }); });
if (!truthy(c2_108754)) {
return undefined;
}
Value rivals_108755 = get(w_108753, NM(2166), SITE(167907)); double id_108756 = ({ const double t258925 = (Jmod(num(get(self, NM(80), SITE(167908))), 200.0) + 1.0); set(self, NM(80), Value(t258925), SITE(167909)); t258925; }); Value slots_108757 = (truthy(double(i32(id_108756) & i32(1.0))) ? listed({rivals_108755, add(rivals_108755, Value(1.0))}) : listed({add(rivals_108755, Value(1.0)), rivals_108755})); Value link2_108758 = ({ const Value t258926[] = {made(SHAPE(2543), {({ const Value t258927[] = {n3_108752}; construct(G.Pipe_5286, t258927, uint32_t(1)); }), Value(true), Value(id_108756), Value(0.0)})}; construct(G.Link_5222, t258926, uint32_t(1)); });
(void)({ const Value t258928 = n3_108752; ({ const Value t258929[] = {Value(true)}; invoke(t258928, NM(695), SITE(167910), t258929, uint32_t(1)); }); });
(void)({ const Value t258930 = self; ({ const Value t258931[] = {Value(false)}; invoke(t258930, NM(1140), SITE(167911), t258931, uint32_t(1)); }); });
Value h4_108759 = ({ const Value t258932 = get(self, NM(60), SITE(167912)); ({ const Value t258933[] = {made(SHAPE(2544), {get(c2_108754, NM(80), SITE(167913)), rivals_108755, get(w_108753, NM(702), SITE(167914)), made(SHAPE(2545), {link2_108758, element(slots_108757, 0.0), listed({({ const Value t258934 = self; ({ const Value t258935[] = {n3_108752, element(slots_108757, 1.0)}; invoke(t258934, NM(2196), SITE(167915), t258935, uint32_t(2)); }); })})})})}; invoke(t258932, NM(3939), SITE(167916), t258933, uint32_t(1)); }); });
if (!truthy(h4_108759)) {
{
(void)({ const Value t258936 = n3_108752; ({ const Value t258937[] = {Value(false)}; invoke(t258936, NM(695), SITE(167917), t258937, uint32_t(1)); }); });
return ({ const Value t258938 = self; ({ const Value t258939[] = {Value(false)}; invoke(t258938, NM(2526), SITE(167918), t258939, uint32_t(1)); }); });
}
}
Value H7_108760 = ({ const Value t258940 = get(self, NM(60), SITE(167919)); invoke(t258940, NM(2529), SITE(167920), nullptr, uint32_t(0)); });
(void)({ const Value t258941 = self; ({ const Value t258942[] = {link2_108758}; invoke(t258941, NM(1285), SITE(167921), t258942, uint32_t(1)); }); });
(void)({ const Value t258943 = n3_108752; ({ const Value t258944[] = {listed({get(G.SAY4_5203, NM(3940), SITE(167922)), Value(id_108756), ({ const Value t258945 = G.COURSES_5284; ({ const Value t258946[] = {c2_108754}; invoke(t258945, NM(229), SITE(167923), t258946, uint32_t(1)); }); }), get(H7_108760, NM(492), SITE(167924)), Value(Jround((num(get(get(H7_108760, NM(1556), SITE(167925)), NM(2019), SITE(167926))) * 10000.0))), get(w_108753, NM(702), SITE(167927)), rivals_108755, element(slots_108757, 0.0), element(slots_108757, 1.0)})}; invoke(t258943, NM(2343), SITE(167928), t258944, uint32_t(1)); }); });
(void)({ const Value t258947 = get(H7_108760, NM(2589), SITE(167929)); ({ const Value t258948[] = {Value(function(w18446, "", 2, {n3_108752, Value(id_108756), H7_108760}, 2))}; invoke(t258947, NM(21), SITE(167930), t258948, uint32_t(1)); }); });
return undefined;
}
// function 157990
Value w18446(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_108752 = c.fn->held_()[0]; const double id_108756 = num(c.fn->held_()[1]); const Value H7_108760 = c.fn->held_()[2];  Value p_108762 = c[0]; Value k_108763 = c[1]; 
return ({ const Value t258950 = n3_108752; ({ const Value t258951[] = {({ Arr* t258952 = array(8); t258952->push(get(G.SAY4_5203, NM(3941), SITE(167933))); t258952->push(Value(id_108756)); t258952->push(k_108763); t258952->push(get(p_108762, NM(495), SITE(167934))); t258952->push(Value(Jround(num(get(p_108762, NM(2010), SITE(167935)))))); t258952->push(Value(Jround((num(({ const Value t258953 = get(p_108762, NM(449), SITE(167936)); truthy(t258953) ? t258953 : Value(1.0); })) * 10000.0)))); t258952->push(({ const Value t258954 = G.DRIVERS_5258; ({ const Value t258955[] = {get(p_108762, NM(425), SITE(167937))}; invoke(t258954, NM(229), SITE(167938), t258955, uint32_t(1)); }); })); spread(t258952, ({ const Value t258956[] = {({ Value t258959 = add(({ const Value t258957[] = {(truthy(get(element(get(H7_108760, NM(984), SITE(167943)), k_108763), NM(110), SITE(167944))) ? add(TX(4767), get(element(get(H7_108760, NM(984), SITE(167939)), k_108763), NM(110), SITE(167940))) : get(element(get(H7_108760, NM(984), SITE(167941)), k_108763), NM(186), SITE(167942)))}; call(G.coatText_5179, undefined, t258957, uint32_t(1)); }), TX(254)); add(t258959, ({ const Value t258958 = get(p_108762, NM(742), SITE(167945)); truthy(t258958) ? t258958 : TX(2); })); })}; call(G.spell2_5218, undefined, t258956, uint32_t(1)); })); Value{t258952}; })}; invoke(t258950, NM(2343), SITE(167946), t258951, uint32_t(1)); }); });
}
// function 159198
Value w18565(const Call& c) { (void)c;   const Value many4_109129 = c.fn->held_()[0];  Value v2_109137 = c[0]; 
return Value(equal(get(v2_109137, NM(51), SITE(169728)), many4_109129));
}
// function 159582
Value w18642(const Call& c) { Globals& G = *now_; (void)c;     Value e_109311 = c[0]; 
return Value((({ double t261367 = ({ double t261365 = ({ Value t261362 = ({ const Value t261360[] = {e_109311, TX(2074), TX(12381)}; call(G.at16_5326, undefined, t261360, uint32_t(3)); }); (num(t261362) * num(({ Value t261361 = get(e_109311, NM(607), SITE(170342)); add(t261361, Value((0.4 * num(get(e_109311, NM(426), SITE(170343)))))); }))); }); (t261365 * num(({ const Value t261363 = e_109311; ({ const Value t261364[] = {Value(112.0), Value(240.0)}; invoke(t261363, NM(678), SITE(170344), t261364, uint32_t(2)); }); }))); }); (t261367 * num(({ const Value t261366[] = {get(e_109311, NM(490), SITE(170345)), Value(10.0), Value(15.0)}; call(G.up3_5324, undefined, t261366, uint32_t(3)); }))); }) * 1.3));
}
// function 159594
Value w18653(const Call& c) { Globals& G = *now_; (void)c;     Value e_109322 = c[0]; 
return Value(({ double t261445 = ({ double t261443 = ({ double t261441 = ({ Value t261438 = ({ const Value t261436[] = {e_109322, TX(11888), TX(11889)}; call(G.at16_5326, undefined, t261436, uint32_t(3)); }); (num(t261438) * num(({ Value t261437 = get(e_109322, NM(607), SITE(170380)); add(t261437, Value((0.7 * num(get(e_109322, NM(426), SITE(170381)))))); }))); }); (t261441 * num(({ const Value t261439 = e_109322; ({ const Value t261440[] = {Value(80.0), Value(235.0)}; invoke(t261439, NM(678), SITE(170382), t261440, uint32_t(2)); }); }))); }); (t261443 * num(({ const Value t261442[] = {get(e_109322, NM(490), SITE(170383)), Value(10.0), Value(16.0)}; call(G.up3_5324, undefined, t261442, uint32_t(3)); }))); }); (t261445 * (truthy(({ const bool t261444 = equal(get(e_109322, NM(650), SITE(170384)), TX(11888)); t261444 ? Value(t261444) : get(e_109322, NM(1441), SITE(170385)); })) ? 1.0 : 0.0)); }));
}
// function 159656
Value w18710(const Call& c) { Globals& G = *now_; (void)c;     Value e_109379 = c[0]; 
return Value((({ Value t261820 = ({ Value t261817 = ({ const Value t261814[] = {e_109379, TX(13265)}; call(G.at16_5326, undefined, t261814, uint32_t(2)); }); add(t261817, Value((0.7 * num(({ const Value t261815 = e_109379; ({ const Value t261816[] = {TX(34)}; invoke(t261815, NM(81), SITE(170566), t261816, uint32_t(1)); }); }))))); }); (num(t261820) * num(({ const Value t261818 = e_109379; ({ const Value t261819[] = {Value(0.0), Value(6.0)}; invoke(t261818, NM(651), SITE(170567), t261819, uint32_t(2)); }); }))); }) * 0.6));
}
// function 159665
Value w18719(const Call& c) { (void)c;     Value e_109388 = c[0]; 
return Value(({ double t261866 = ({ Value t261864 = ({ const Value t261861 = e_109388; ({ const Value t261862[] = {TX(34), TX(628), TX(3653), TX(492)}; invoke(t261861, NM(81), SITE(170588), t261862, uint32_t(4)); }); }); (num(t261864) * (truthy(({ const Value t261863 = get(e_109388, NM(1441), SITE(170589)); truthy(t261863) ? t261863 : Value(less(get(e_109388, NM(489), SITE(170590)), Value(0.1), 1)); })) ? 1.4 : 0.2)); }); (t261866 * num(({ Value t261865 = get(e_109388, NM(607), SITE(170591)); add(t261865, Value((0.7 * num(get(e_109388, NM(426), SITE(170592)))))); }))); }));
}
// function 159866
Value w18856(const Call& c) { (void)c;     Value e_109533 = c[0]; 
return Value((({ double t262723 = ({ Value t262720 = get(e_109533, NM(1743), SITE(170976)); (num(t262720) * num(({ Value t262719 = ({ Value t262718 = get(e_109533, NM(607), SITE(170977)); add(t262718, get(e_109533, NM(426), SITE(170978))); }); add(t262719, Value((0.3 * num(get(e_109533, NM(576), SITE(170979)))))); }))); }); (t262723 * num(({ const Value t262721 = e_109533; ({ const Value t262722[] = {Value(120.0), Value(190.0)}; invoke(t262721, NM(678), SITE(170980), t262722, uint32_t(2)); }); }))); }) * 1.6));
}
// function 159880
Value w18870(const Call& c) { (void)c;     Value e_109547 = c[0]; 
return Value(({ double t262844 = ({ double t262843 = (equal(get(e_109547, NM(104), SITE(171045)), TX(48)) ? (0.02 + (0.6 * num(({ const Value t262838 = e_109547; ({ const Value t262839[] = {Value(2200.0)}; invoke(t262838, NM(450), SITE(171043), t262839, uint32_t(1)); }); })))) : (0.12 + (0.85 * num(({ const Value t262840 = e_109547; ({ const Value t262841[] = {Value(2200.0)}; invoke(t262840, NM(450), SITE(171044), t262841, uint32_t(1)); }); }))))); (t262843 * ({ double t262842 = (0.7 + (0.8 * num(get(e_109547, NM(426), SITE(171046))))); (t262842 + (0.5 * num(get(e_109547, NM(607), SITE(171047))))); })); }); (t262844 * double(less(get(e_109547, NM(140), SITE(171048)), Value(1900.0), 0))); }));
}
// function 160711
Value w19066(const Call& c) { (void)c;     Value v_109990 = c[0]; 
return made(SHAPE(2613), {get(get(v_109990, NM(124), SITE(172662)), NM(296), SITE(172663)), get(get(v_109990, NM(124), SITE(172664)), NM(4087), SITE(172665))});
}
// play 160711
Value w19067(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_109991 = c[0]; 
return ({ const Value t264848 = self; ({ const Value t264849[] = {q2_109991}; invoke(t264848, NM(516), SITE(172666), t264849, uint32_t(1)); }); });
}
// recall 161129
Value w19114(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110171 = c[0]; 
(void)({ const Value t265555 = get(self, NM(4103), SITE(173307)); ({ const Value t265556[] = {k_110171}; invoke(t265555, NM(2), SITE(173308), t265556, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(4103), SITE(173309)), SITE(173310)), Value(2.0), 1)) {
(void)({ const Value t265557 = get(self, NM(4103), SITE(173311)); invoke(t265557, NM(224), SITE(173312), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 162147
static Sleeper g19233(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on14_110605 = c.fn->held_()[0]; const Value take3_110609 = c.fn->held_()[1];  
Value P15_110644 = get(self, NM(876), SITE(174769)); Value id_110645 = ({ Value t267106; t267106 = ({ const Value t267107 = P15_110644; if (t267107.none()) goto L267105; get(t267107, NM(80), SITE(174770)); }); L267105: t267106; });
if ((!truthy(P15_110644) || ({ Value t267108 = get(P15_110644, NM(2345), SITE(174771)); !equal(t267108, ({ 0.0; undefined; })); }))) {
{
if (!truthy(({ Value t267110; t267110 = ({ const Value t267111 = P15_110644; if (t267111.none()) goto L267109; get(t267111, NM(2345), SITE(174772)); }); L267109: t267110; }))) {
co_return undefined;
}
}
}
(void)({ const bool t267112 = false; set(P15_110644, NM(2345), Value(t267112), SITE(174773)); t267112; });
Value j_110646 = (co_await Wait{({ const Value t267114 = ({ const Value t267113[] = {f19225(add(id_110645, TX(14552)))}; call(global(NM(1321), SITE(174774)), undefined, t267113, uint32_t(1)); }); ({ const Value t267115[] = {Value(function(w19234, "", 0, {}, 2))}; invoke(t267114, NM(2816), SITE(174775), t267115, uint32_t(1)); }); })});
if (((!truthy(({ Value t267117; t267117 = ({ const Value t267118 = j_110646; if (t267118.none()) goto L267116; get(t267118, NM(1328), SITE(174776)); }); L267116: t267117; })) || !truthy(call(on14_110605, undefined, nullptr, uint32_t(0)))) || !equal(get(self, NM(876), SITE(174777)), P15_110644))) {
co_return undefined;
}
Value d_110647 = (co_await Wait{({ const Value t267119 = j_110646; invoke(t267119, NM(1329), SITE(174778), nullptr, uint32_t(0)); })}); Value files_110648 = ({ const Value t267120 = get(d_110647, NM(798), SITE(174779)); truthy(t267120) ? t267120 : listed({add(id_110645, TX(14429))}); }); Value all6_110649 = ({ const Value t267121 = global(NM(50), SITE(174780)); ({ const Value t267122[] = {({ const Value t267123 = get(d_110647, NM(3978), SITE(174781)); truthy(t267123) ? t267123 : d_110647; })}; invoke(t267121, NM(71), SITE(174782), t267122, uint32_t(1)); }); });
{ Box* i_110651 = box(Value(0.0));
for (bool t267124 = false;; t267124 = true) { if (t267124) { i_110651 = box(i_110651->v); (i_110651->v = Value((num(i_110651->v) + 1.0)));
 } if (!({ Value t267125 = i_110651->v; less(t267125, lengthOf(files_110648, SITE(174783)), 0); })) break;
if (truthy(call(on14_110605, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t267126[] = {id_110645, element(files_110648, i_110651->v), ({ const Value t267127 = all6_110649; ({ const Value t267128[] = {Value(function(w19235, "", 1, {Value(reinterpret_cast<uint64_t>(i_110651), 0)}, 2))}; invoke(t267127, NM(70), SITE(174784), t267128, uint32_t(1)); }); }), ({ const Value t267129 = get(d_110647, NM(1715), SITE(174785)); truthy(t267129) ? t267129 : Value(24000.0); })}; call(take3_110609, undefined, t267126, uint32_t(4)); })});
}
} }
Value g_110650 = element(get(self, NM(296), SITE(174786)), id_110645);
(void)eraseAt(get(self, NM(296), SITE(174787)), id_110645);
if ((!truthy(g_110650) || !equal(get(self, NM(876), SITE(174788)), P15_110644))) {
co_return undefined;
}
(void)({ const bool t267130 = true; set(P15_110644, NM(2345), Value(t267130), SITE(174789)); t267130; });
for (Walk t267131(({ const Value t267133 = global(NM(50), SITE(174790)); ({ const Value t267134[] = {g_110650}; invoke(t267133, NM(71), SITE(174791), t267134, uint32_t(1)); }); })); t267131.next();) { const Value t267132 = listOf(t267131.now()); Value k_110653 = element(t267132, 0.0); Value l_110654 = element(t267132, 1.0);
for (Walk t267135(l_110654); t267135.next();) { Value c2_110655 = t267135.now();
{
Value q2_110656 = ({ Value t267137; t267137 = ({ const Value t267138 = element(get(P15_110644, NM(789), SITE(174792)), k_110653); if (t267138.none()) goto L267136; ({ const Value t267139[] = {Value(function(w19236, "", 1, {c2_110655}, 2))}; invoke(t267138, NM(208), SITE(174793), t267139, uint32_t(1)); }); }); L267136: t267137; });
if (truthy(q2_110656)) {
(void)({ const Value t267140 = global(NM(50), SITE(174794)); ({ const Value t267141[] = {q2_110656, made(SHAPE(2653), {get(c2_110655, NM(85), SITE(174795)), Value(false)})}; invoke(t267140, NM(55), SITE(174796), t267141, uint32_t(2)); }); });
} else {
if (truthy(get(P15_110644, NM(484), SITE(174797)))) {
(void)({ const Value t267145 = ({ const Value t267143 = get(P15_110644, NM(789), SITE(174798)); const Value t267144 = k_110653; Value t267142 = element(t267143, t267144); if (!truthy(t267142)) { t267142 = Value(array()); put(t267143, t267144, t267142); } t267142; }); ({ const Value t267146[] = {c2_110655}; invoke(t267145, NM(2), SITE(174799), t267146, uint32_t(1)); }); });
}
}
}
}
}
co_return undefined;
}
Value w19233(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19233(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162181
Value w19239(const Call& c) { (void)c;   const Value n3_110662 = c.fn->held_()[0];  Value e_110663 = c[0]; 
return ({ const Value t267155 = global(NM(2498), SITE(174805)); ({ const Value t267156[] = {TX(14549), n3_110662, e_110663}; invoke(t267155, NM(32), SITE(174806), t267156, uint32_t(3)); }); });
}
// function 162244
Value w19263(const Call& c) { (void)c;   const Value g_110723 = c.fn->held_()[0];  Value v_110724 = c[0]; 
return element(v_110724, g_110723);
}
// event 162500
Value w19318(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_110855 = c[0]; Value a2_110856 = c[1]; Value b_110857 = c[2]; 
(void)({ const Value t267672 = get(self, NM(2202), SITE(175193)); ({ const Value t267673[] = {e_110855, a2_110856, b_110857}; invoke(t267672, NM(2240), SITE(175194), t267673, uint32_t(3)); }); });
return undefined;
}
// lanes 163770
Value w19409(const Call& c) { (void)c;      
return Value(0.0);
}
// lay 163789
Value w19415(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_111396 = c[0]; 
Value G22_111397 = get(self, NM(640), SITE(176702)); Value S44_111398 = ({ const Value t269451 = self; Value t269450 = get(t269451, NM(2238), SITE(176703)); if (!truthy(t269450)) { t269450 = Value(object()); set(t269451, NM(2238), t269450, SITE(176704)); } t269450; });
for (Walk t269452(listed({listed({Value(110.0), get(G22_111397, NM(176), SITE(176705))}), listed({Value(111.0), get(G22_111397, NM(590), SITE(176706))}), listed({Value(118.0), get(G22_111397, NM(183), SITE(176707))}), listed({Value(119.0), get(G22_111397, NM(2020), SITE(176708))}), listed({Value(120.0), get(G22_111397, NM(2019), SITE(176709))}), listed({Value(121.0), get(G22_111397, NM(3895), SITE(176710))}), listed({Value(123.0), ({ const Value t269457 = ({ Value t269455; t269455 = ({ const Value t269456 = get(G22_111397, NM(1851), SITE(176711)); if (t269456.none()) goto L269454; element(t269456, 0.0); }); L269454: t269455; }); truthy(t269457) ? t269457 : Value(0.0); })}), listed({Value(124.0), ({ const Value t269461 = ({ Value t269459; t269459 = ({ const Value t269460 = get(G22_111397, NM(1851), SITE(176712)); if (t269460.none()) goto L269458; element(t269460, 1.0); }); L269458: t269459; }); truthy(t269461) ? t269461 : Value(0.0); })}), listed({Value(125.0), Value((truthy(({ Value t269463; t269463 = ({ const Value t269464 = get(self, NM(234), SITE(176713)); if (t269464.none()) goto L269462; get(t269464, NM(1132), SITE(176714)); }); L269462: t269463; })) ? 1.0 : 0.0))})})); t269452.next();) { const Value t269453 = listOf(t269452.now()); Value k_111399 = element(t269453, 0.0); Value v_111400 = element(t269453, 1.0);
if (!equal(element(S44_111398, k_111399), v_111400)) {
{
(void)({ const Value t269465 = v_111400; put(S44_111398, k_111399, t269465); t269465; });
(void)({ const Value t269466[] = {k_111399, v_111400}; call(send2_111396, undefined, t269466, uint32_t(2)); });
}
}
}
if (truthy(({ const Value t269468 = get(G22_111397, NM(590), SITE(176715)); !truthy(t269468) ? t269468 : Value((std::fabs(num(({ const Value t269467 = get(self, NM(1110), SITE(176716)); truthy(t269467) ? t269467 : Value(0.0); }))) > 2.0)); }))) {
{
double x_111401 = (num(({ const Value t269469 = get(self, NM(81), SITE(176717)); truthy(t269469) ? t269469 : Value(0.0); })) - 0.9);
(void)({ const Value t269470[] = {Value(112.0), Value(({ Value t269473 = get(G22_111397, NM(590), SITE(176718)); (num(t269473) - ({ Value t269472 = ({ double t269471 = Jmod(x_111401, num(get(G22_111397, NM(590), SITE(176719)))); add(Value(t269471), get(G22_111397, NM(590), SITE(176720))); }); Jmod(num(t269472), num(get(G22_111397, NM(590), SITE(176721)))); })); }))}; call(send2_111396, undefined, t269470, uint32_t(2)); });
}
}
return undefined;
}
// function 164083
Value w19447(const Call& c) { (void)c;     Value f3_111635 = c[0]; Value i_111636 = c[1]; 
return ({ const Value t270002 = i_111636; set(f3_111635, NM(495), t270002, SITE(177192)); t270002; });
}
// function 164085
Value w19450(const Call& c) { (void)c;     Value f3_111640 = c[0]; 
return Value(less(get(f3_111640, NM(550), SITE(177198)), Value((-0.2)), 2));
}
// function 164583
Value w19521(const Call& c) { (void)c;     Value q2_112047 = c[0]; 
return element(q2_112047, 0.0);
}
// clear 165550
Value w19587(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t271635 = false; set(self, NM(220), Value(t271635), SITE(178726)); t271635; });
(void)({ const double t271636 = 0.0; set(self, NM(129), Value(t271636), SITE(178727)); t271636; });
(void)({ const double t271637 = 0.0; set(self, NM(127), Value(t271637), SITE(178728)); t271637; });
(void)({ const double t271638 = 0.0; set(self, NM(495), Value(t271638), SITE(178729)); t271638; });
(void)({ const double t271639 = 0.0; set(self, NM(1308), Value(t271639), SITE(178730)); t271639; });
(void)({ const double t271640 = 0.0; set(self, NM(1513), Value(t271640), SITE(178731)); t271640; });
(void)({ const Value t271641 = ({ 0.0; undefined; }); set(self, NM(1305), t271641, SITE(178732)); t271641; });
return undefined;
}
// function 167577
Value w19763(const Call& c) { (void)c;      
Value p_113126 = ({ const Value t274698 = global(NM(5), SITE(182077)); ({ const Value t274699[] = {TX(5057)}; invoke(t274698, NM(2575), SITE(182078), t274699, uint32_t(1)); }); });
return Value((equal(get(p_113126, NM(2555), SITE(182079)), TX(4932)) && !!truthy(get(p_113126, NM(109), SITE(182080)))));
}
// function 167900
Value w19800(const Call& c) { (void)c;   const double tight2_113324 = num(c.fn->held_()[0]);  Value a2_113329 = c[0]; Value q2_113330 = c[1]; 
return add(a2_113329, Value(f19798(q2_113330, tight2_113324)));
}
// signed 171118
Value w20046(const Call& c) { (void)c;     Value x_114374 = c[0]; 
return Value(equal(get(get(x_114374, NM(550), SITE(186019)), NM(2207), SITE(186020)), TX(1679)));
}
// lines 171377
Value w20124(const Call& c) { Globals& G = *now_; (void)c;     Value x_114442 = c[0]; 
return ({ Arr* t278538 = array(10); t278538->push(listed({TX(2), TX(15204)})); t278538->push(listed({TX(3160), TX(15205), TX(14958)})); t278538->push(listed({TX(14952), TX(15206), TX(15043)})); t278538->push(listed({TX(3160), TX(15207), TX(14958)})); t278538->push(listed({TX(3159), TX(14963), TX(15208)})); t278538->push(listed({TX(2), TX(15209)})); t278538->push(listed({TX(15210), TX(15211), TX(15016)})); t278538->push(listed({TX(2), TX(15212), TX(15213)})); spread(t278538, (truthy(({ const Value t278541 = get(x_114442, NM(715), SITE(186090)); !truthy(t278541) ? t278541 : get(x_114442, NM(57), SITE(186091)); })) ? listed({listed({TX(2), glue({TX(15214), ({ const Value t278539[] = {get(x_114442, NM(715), SITE(186088))}; call(G.sec4_5664, undefined, t278539, uint32_t(1)); }), TX(15215), ({ const Value t278540[] = {get(x_114442, NM(57), SITE(186089))}; call(G.sec4_5664, undefined, t278540, uint32_t(1)); }), TX(15216)})})}) : Value(array()))); t278538->push(listed({TX(14952), TX(15217), TX(15218)})); Value{t278538}; });
}
// with 171696
Value w20222(const Call& c) { (void)c;      
return made(SHAPE(2801), {TX(15597)});
}
// courseIn 172279
Value w20338(const Call& c) { Globals& G = *now_; (void)c;     Value id_114655 = c[0]; 
return ({ const Value t278716 = G.COURSES_5284; ({ const Value t278717[] = {Value(function(w20339, "", 1, {id_114655}, 2))}; invoke(t278716, NM(208), SITE(186415), t278717, uint32_t(1)); }); });
}
// function 172993
Value w20452(const Call& c) { (void)c;   const Value n3_114885 = c.fn->held_()[0];  Value h4_114886 = c[0]; 
return Value(equal(get(h4_114886, NM(126), SITE(186639)), n3_114885));
}
// function 173266
Value w20493(const Call& c) { (void)c;     Value q2_114942 = c[0]; 
return Value(equal(get(q2_114942, NM(152), SITE(186735)), TX(772)));
}
// text 173442
Value w20541(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115002 = c[0]; 
Value c2_115003 = ({ const Value t279308 = get(s2_115002, NM(1508), SITE(186818)); ({ const Value t279309[] = {Value(function(w20542, "", 1, {s2_115002}, 2))}; invoke(t279308, NM(208), SITE(186819), t279309, uint32_t(1)); }); });
return glue({TX(15971), ({ const Value t279310[] = {get(c2_115003, NM(495), SITE(186820))}; call(G.ours2_5729, undefined, t279310, uint32_t(1)); }), TX(15972), ({ const Value t279311[] = {({ const Value t279312[] = {Value(f5771(c2_115003))}; call(G.round52_5710, undefined, t279312, uint32_t(1)); })}; call(G.money_5709, undefined, t279311, uint32_t(1)); }), TX(15973)});
}
// title 173453
Value w20569(const Call& c) { (void)c;      
return TX(15989);
}
// roadSky 174435
Value w20721(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115364 = c[0]; Value id_115365 = c[1]; 
double n3_115366 = ({ double t280639 = G.EVENINGS_5704; (t280639 - num(get(s2_115364, NM(2173), SITE(187844)))); }); Value day17_115367 = ({ const Value t280640[] = {get(s2_115364, NM(2121), SITE(187845)), Value(Jmax(0.0, n3_115366))}; call(G.yearDay_5651, undefined, t280640, uint32_t(2)); });
return made(SHAPE(2834), {TX(16235), ({ const Value t280641[] = {Value((16.8 + (3.2 * num(f20722(1.0, s2_115364, day17_115367, id_115365)))))}; call(G.r2_5706, undefined, t280641, uint32_t(1)); }), day17_115367, ({ const Value t280642[] = {s2_115364}; call(G.landSeed_5916, undefined, t280642, uint32_t(1)); }), Value(std::floor((num(f20722(2.0, s2_115364, day17_115367, id_115365)) * 1000000.0)))});
}
// roundPay 175073
Value w20749(const Call& c) { (void)c;     Value s2_115428 = c[0]; Value e_115429 = c[1]; 
double k_115430 = ({ Value t280762 = get(e_115429, NM(1168), SITE(187941)); (num(t280762) - num(get(e_115429, NM(15), SITE(187942)))); });
return (truthy(({ const Value t280766 = ({ Value t280764; t280764 = ({ const Value t280765 = get(e_115429, NM(2233), SITE(187946)); if (t280765.none()) goto L280763; lengthOf(t280765, SITE(187947)); }); L280763: t280764; }); !truthy(t280766) ? t280766 : Value((k_115430 > 0.0)); })) ? glue({TX(16245), f20750(element(get(e_115429, NM(2233), SITE(187943)), (k_115430 - 1.0)), s2_115428, e_115429), TX(16246), f20750(element(get(e_115429, NM(2233), SITE(187944)), k_115430), s2_115428, e_115429), TX(2883), (truthy(get(e_115429, NM(2137), SITE(187945))) ? TX(16247) : TX(2))}) : TX(2));
}
// base9 175534
Value w20780(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115492 = c[0]; 
return ({ Arr* t280891 = array(3); t280891->push(listed({TX(3964), ({ const Value t280892[] = {get(s2_115492, NM(2106), SITE(188095))}; call(G.money_5709, undefined, t280892, uint32_t(1)); })})); t280891->push(listed({TX(3124), Value(toStr(get(s2_115492, NM(2173), SITE(188096))))})); spread(t280891, (truthy(get(s2_115492, NM(2175), SITE(188099))) ? listed({listed({TX(16280), ({ const Value t280893[] = {get(get(s2_115492, NM(2175), SITE(188097)), NM(12), SITE(188098))}; call(G.money_5709, undefined, t280893, uint32_t(1)); })})}) : Value(array()))); Value{t280891}; });
}
// whoHas 175540
Value w20784(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115499 = c[0]; Value c2_115500 = c[1]; 
return (({ Value t280913 = ({ Value t280911; t280911 = ({ const Value t280912 = get(c2_115500, NM(81), SITE(188113)); if (t280912.none()) goto L280910; element(t280912, 1.0); }); L280910: t280911; }); equal(t280913, get(c2_115500, NM(143), SITE(188114))); }) ? glue({get(({ Value t280909 = G.HANDS_5754; element(t280909, element(get(c2_115500, NM(81), SITE(188111)), 0.0)); }), NM(91), SITE(188112)), TX(16283)}) : TX(16284));
}
// lands 175770
Value w20929(const Call& c) { Globals& G = *now_; (void)c;      
return G.lands2_5880;
}
// go 177388
Value w21138(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_116313 = c[0]; Value t283702 = c[1]; if (t283702.undef()) t283702 = Value(1.15); Value v_116314 = t283702; Value t283703 = c[2]; if (t283703.undef()) t283703 = Value(object()); Value o_116315 = t283703; 
if ((std::fabs((num(x_116313) - num(get(self, NM(7), SITE(191151))))) > 0.03)) {
{
(void)({ const Value t283704 = get(self, NM(152), SITE(191152)); ({ const Value t283705[] = {listed({get(self, NM(174), SITE(191153)), get(self, NM(7), SITE(191154)), TX(500), o_116315})}; invoke(t283704, NM(2), SITE(191155), t283705, uint32_t(1)); }); });
(void)({ const Value t283706 = self; const Value t283708 = get(t283706, NM(174), SITE(191156)); const Value t283709 = add(t283708, Value((std::fabs((num(x_116313) - num(get(self, NM(7), SITE(191157))))) / num(v_116314)))); set(t283706, NM(174), t283709, SITE(191158)); t283709; });
(void)({ const Value t283710 = (truthy(get(o_116315, NM(158), SITE(191161))) ? get(self, NM(370), SITE(191159)) : Value(Jsign((num(x_116313) - num(get(self, NM(7), SITE(191160))))))); set(self, NM(370), t283710, SITE(191162)); t283710; });
(void)({ const Value t283711 = x_116313; set(self, NM(7), t283711, SITE(191163)); t283711; });
}
}
return self;
}
// LIVE 177427
Value w21151(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE7_6098;
}
// function 178036
Value w21218(const Call& c) { (void)c;     Value p2_116450 = c[0]; 
(void)({ const Value t284050 = p2_116450; ({ const Value t284051[] = {TX(16870), TX(4301), TX(16871), Value(0.014)}; invoke(t284050, NM(550), SITE(191353), t284051, uint32_t(4)); }); });
(void)({ const Value t284052 = p2_116450; ({ const Value t284053[] = {TX(16872), Value(0.0), TX(4301), Value(0.05)}; invoke(t284052, NM(550), SITE(191354), t284053, uint32_t(4)); }); });
(void)({ const Value t284054 = p2_116450; ({ const Value t284055[] = {Value((-0.29)), Value(0.0), Value(0.2), Value(0.045), TX(16873), Value(1.0)}; invoke(t284054, NM(61), SITE(191355), t284055, uint32_t(6)); }); });
(void)({ const Value t284056 = p2_116450; ({ const Value t284057[] = {Value((-0.285)), Value(0.045), Value(0.19), Value(0.02), TX(2643)}; invoke(t284056, NM(61), SITE(191356), t284057, uint32_t(5)); }); });
(void)({ const Value t284058 = p2_116450; ({ const Value t284059[] = {TX(16874), Value((-0.19)), Value(0.012), Value(0.024), TX(16875)}; invoke(t284058, NM(174), SITE(191357), t284059, uint32_t(5)); }); });
(void)({ const Value t284060 = p2_116450; ({ const Value t284061[] = {Value((-0.29)), Value(0.06), Value(0.05), Value(0.025), TX(16876), Value(1.0), Value(0.01)}; invoke(t284060, NM(61), SITE(191358), t284061, uint32_t(7)); }); });
(void)({ const Value t284062 = p2_116450; ({ const Value t284063[] = {Value(0.1), Value(0.0), Value(0.1), Value(0.012), TX(4297)}; invoke(t284062, NM(61), SITE(191359), t284063, uint32_t(5)); }); });
(void)({ const Value t284064 = p2_116450; ({ const Value t284065[] = {Value(0.09), Value(0.012), Value(0.12), Value(0.012), TX(4310)}; invoke(t284064, NM(61), SITE(191360), t284065, uint32_t(5)); }); });
(void)({ const Value t284066 = p2_116450; ({ const Value t284067[] = {Value(0.13), Value(0.035), Value(0.012), TX(1864)}; invoke(t284066, NM(171), SITE(191361), t284067, uint32_t(4)); }); });
(void)({ const Value t284068 = p2_116450; ({ const Value t284069[] = {Value(0.02), Value(0.14), Value(0.07), Value(0.055), TX(2643), TX(4377), Value(0.008)}; invoke(t284068, NM(61), SITE(191362), t284069, uint32_t(7)); }); });
(void)({ const Value t284070 = p2_116450; ({ const Value t284071[] = {TX(13571), Value(0.055), Value(0.158), Value(0.016), TX(4134)}; invoke(t284070, NM(174), SITE(191363), t284071, uint32_t(5)); }); });
return undefined;
}
// function 178195
Value w21237(const Call& c) { (void)c;     Value c2_116511 = c[0]; 
return ({ const Value t284232 = c2_116511; ({ const Value t284233[] = {TX(4252), Value(function(w21238, "", 1, {c2_116511}, 2))}; invoke(t284232, NM(2432), SITE(191469), t284233, uint32_t(2)); }); });
}
// function 178224
Value w21250(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116533 = c.fn->held_()[0];  Value p_116534 = c[0]; 
return ({ const Value t284298[] = {p_116534, get(c2_116533, NM(174), SITE(191520)), made(SHAPE(2928), {get(get(c2_116533, NM(103), SITE(191521)), NM(639), SITE(191522))})}; call(G.lathe_6077, undefined, t284298, uint32_t(3)); });
}
// function 178246
Value w21257(const Call& c) { (void)c;   const double a2_116542 = num(c.fn->held_()[0]);  Value q2_116554 = c[0]; Value r4_116555 = c[1]; 
return Value(({ double t284333 = std::sin(num(add(Value(a2_116542), r4_116555))); (t284333 - std::sin(num(add(Value(a2_116542), q2_116554)))); }));
}
// at 178585
Value w21324(const Call& c) { Globals& G = *now_; (void)c;   const Value w_116735 = c.fn->held_()[0]; const Value P15_116734 = c.fn->held_()[1];  Value t_116737 = c[0]; 
return made(SHAPE(2942), {({ const Value t284759[] = {({ const Value t284760 = w_116735; ({ const Value t284761[] = {t_116737}; invoke(t284760, NM(81), SITE(191895), t284761, uint32_t(1)); }); }), t_116737}; call(G.rings2_6115, undefined, t284759, uint32_t(2)); }), (less(t_116737, Value(5.8), 0) ? listed({Value(function(w21325, "", 1, {P15_116734, t_116737}, 2))}) : Value(array()))});
}
// function 178588
Value w21327(const Call& c) { (void)c;     Value p3_116742 = c[0]; 
return ({ const Value t284778 = p3_116742; ({ const Value t284779[] = {Value((-0.006)), Value(0.05), Value(0.012), Value(0.012), TX(1900), Value(0.0)}; invoke(t284778, NM(61), SITE(191903), t284779, uint32_t(6)); }); });
}
// function 179218
Value w21434(const Call& c) { (void)c;     Value c2_116898 = c[0]; 
return Value(!truthy(get(c2_116898, NM(2167), SITE(192269))));
}
// cup 179363
Value w21451(const Call& c) { Globals& G = *now_; (void)c;     Value p_116946 = c[0]; Value n3_116947 = c[1]; 
(void)({ const Value t285368 = p_116946; ({ const Value t285369[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), TX(4567)}; invoke(t285368, NM(61), SITE(192367), t285369, uint32_t(5)); }); });
(void)({ const Value t285370 = p_116946; ({ const Value t285371[] = {Value((-0.03)), Value(0.035), Value(0.06), Value(0.02), TX(4161), Value(0.0)}; invoke(t285370, NM(61), SITE(192368), t285371, uint32_t(6)); }); });
(void)({ const Value t285372 = p_116946; ({ const Value t285373[] = {TX(17026), ({ const Value t285374 = p_116946; ({ const Value t285375[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(17027)}), listed({Value(0.4), TX(17028)}), listed({Value(1.0), TX(17029)})}; invoke(t285374, NM(127), SITE(192369), t285375, uint32_t(7)); }); })}; invoke(t285372, NM(550), SITE(192370), t285373, uint32_t(2)); }); });
for (Walk t285376(listed({Value((-1.0)), Value(1.0)})); t285376.next();) { Value d_116948 = t285376.now();
(void)({ const Value t285377 = p_116946; ({ const Value t285378[] = {Value((num(d_116948) * 0.055)), Value(0.17), Value(0.028), Value(0.0), G.TAU75_6141, TX(4161), Value(0.009)}; invoke(t285377, NM(275), SITE(192371), t285378, uint32_t(7)); }); });
}
(void)({ const Value t285379 = p_116946; ({ const Value t285380[] = {Value(toStr(add(n3_116947, Value(1.0)))), Value(0.0), Value(0.135), Value(0.05), TX(17030)}; invoke(t285379, NM(174), SITE(192372), t285380, uint32_t(5)); }); });
return undefined;
}
// function 179894
Value w21502(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117068 = c[0]; 
Value q2_117069 = get(get(get(c2_117068, NM(876), SITE(192640)), NM(81), SITE(192641)), NM(3471), SITE(192642));
if (!truthy(q2_117069)) {
return undefined;
}
(void)({ const Value t285739 = get(c2_117068, NM(124), SITE(192643)); ({ const Value t285740[] = {({ const Value t285741 = c2_117068; ({ const Value t285742[] = {add(get(q2_117069, NM(7), SITE(192644)), Value(1.28))}; invoke(t285741, NM(477), SITE(192645), t285742, uint32_t(1)); }); }), Value(({ Value t285744 = get(get(c2_117068, NM(789), SITE(192646)), NM(481), SITE(192647)); (num(t285744) - ({ double t285743 = (G.HIGH10_6151 - 0.02); (t285743 * num(get(get(c2_117068, NM(789), SITE(192648)), NM(152), SITE(192649)))); })); })), Value(function(w21503, "", 1, {c2_117068}, 2))}; invoke(t285739, NM(81), SITE(192650), t285740, uint32_t(3)); }); });
return undefined;
}
// function 180111
Value w21540(const Call& c) { Globals& G = *now_; (void)c;     Value __117170 = c[0]; Value n3_117171 = c[1]; 
return listed({Value((std::cos(((num(n3_117171) * num(G.TAU75_6141)) / 6.0)) * 0.026)), Value((std::sin(((num(n3_117171) * num(G.TAU75_6141)) / 6.0)) * 0.026))});
}
// function 180166
Value w21561(const Call& c) { (void)c;      
return Value(1.0);
}
// function 180692
Value w21637(const Call& c) { (void)c;   const Value G22_117438 = c.fn->held_()[0];  Value q2_117448 = c[0]; 
return Value((({ Value t286870 = element(q2_117448, 0.0); less(t286870, get(G22_117438, NM(166), SITE(193340)), 0); }) && less(element(q2_117448, 1.0), Value(0.6), 1)));
}
// at 182411
Value w21796(const Call& c) { (void)c;   const Value t1_117861 = c.fn->held_()[0]; const Value k_117858 = c.fn->held_()[1]; const Value k2_117862 = c.fn->held_()[2]; const Value h4_117859 = c.fn->held_()[3]; const Value r4_117855 = c.fn->held_()[4]; const Value G22_117854 = c.fn->held_()[5]; const Value c2_117852 = c.fn->held_()[6];  Value t_117864 = c[0]; 
Value m3_117865 = (less(t_117864, t1_117861, 0) ? ({ const Value t287660 = k_117858; ({ const Value t287661[] = {t_117864}; invoke(t287660, NM(81), SITE(193918), t287661, uint32_t(1)); }); }) : ({ const Value t287662 = k2_117862; ({ const Value t287663[] = {t_117864}; invoke(t287662, NM(81), SITE(193919), t287663, uint32_t(1)); }); })); Value hold4_117866 = ({ const Value t287664 = m3_117865; !truthy(t287664) ? t287664 : m3_117865; });
if (truthy(({ const Value t287666 = m3_117865; !truthy(t287666) ? t287666 : Value(({ Value t287665 = get(m3_117865, NM(496), SITE(193920)); !equal(t287665, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t287667 = 1.0; set(m3_117865, NM(400), Value(t287667), SITE(193921)); t287667; });
(void)({ const Value t287668 = made(SHAPE(714), {listed({Value(0.42), Value((-0.5))}), listed({Value(0.36), Value((-0.56))}), Value(0.35)}); set(m3_117865, NM(876), t287668, SITE(193922)); t287668; });
}
}
return made(SHAPE(2992), {({ const Value t287669 = h4_117859; ({ const Value t287670[] = {t_117864}; invoke(t287669, NM(81), SITE(193923), t287670, uint32_t(1)); }); }), listed({m3_117865}), (truthy(m3_117865) ? listed({Value(function(w21797, "", 1, {m3_117865, r4_117855, G22_117854, c2_117852}, 2))}) : Value(array()))});
}
// at 182546
Value w21836(const Call& c) { (void)c;   const Value w_117977 = c.fn->held_()[0]; const double b_117974 = num(c.fn->held_()[1]); const double UP3_117975 = num(c.fn->held_()[2]); const Value t3_117978 = c.fn->held_()[3]; const double DOWN4_117979 = num(c.fn->held_()[4]);  Value t_117982 = c[0]; 
return made(SHAPE(3000), {({ const Value t287971 = w_117977; ({ const Value t287972[] = {t_117982}; invoke(t287971, NM(81), SITE(194158), t287972, uint32_t(1)); }); }), made(SHAPE(8), {Value(f21835(t_117982, b_117974, UP3_117975, t3_117978, DOWN4_117979))}), Value(f21835(t_117982, b_117974, UP3_117975, t3_117978, DOWN4_117979))});
}
// function 183717
Value w22005(const Call& c) { (void)c;   const Value P15_118389 = c.fn->held_()[0];  Value p2_118430 = c[0]; 
return f6083(p2_118430, P15_118389, undefined);
}
// constructor 183958
Value w22048(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_118573 = c[0]; 
(void)({ const Value t290024 = app_118573; set(self, NM(3851), t290024, SITE(196166)); t290024; });
Value box11_118574 = ({ const Value t290027 = ({ const Value t290025 = global(NM(5), SITE(196167)); ({ const Value t290026[] = {TX(14257)}; invoke(t290025, NM(41), SITE(196168), t290026, uint32_t(1)); }); }); set(self, NM(476), t290027, SITE(196169)); t290027; });
(void)({ const Value t290028 = TX(17323); set(box11_118574, NM(2555), t290028, SITE(196170)); t290028; });
(void)({ const Value t290029 = TX(17324); set(box11_118574, NM(108), t290029, SITE(196171)); t290029; });
(void)({ const Value t290032 = ({ const Value t290030 = box11_118574; ({ const Value t290031[] = {TX(14143)}; invoke(t290030, NM(2575), SITE(196172), t290031, uint32_t(1)); }); }); set(self, NM(4422), t290032, SITE(196173)); t290032; });
(void)({ const Value t290035 = ({ const Value t290033 = box11_118574; ({ const Value t290034[] = {TX(2592)}; invoke(t290033, NM(2575), SITE(196174), t290034, uint32_t(1)); }); }); set(self, NM(2323), t290035, SITE(196175)); t290035; });
(void)({ const Value t290038 = ({ const Value t290036 = box11_118574; ({ const Value t290037[] = {TX(19)}; invoke(t290036, NM(2575), SITE(196176), t290037, uint32_t(1)); }); }); set(self, NM(186), t290038, SITE(196177)); t290038; });
Value snd_118575 = ({ const Value t290040 = ({ const Value t290039[] = {get(app_118573, NM(779), SITE(196178))}; construct(G.ShopSound_6317, t290039, uint32_t(1)); }); set(self, NM(1113), t290040, SITE(196179)); t290040; });
(void)({ const Value t290042 = ({ const Value t290041[] = {get(self, NM(186), SITE(196180)), made(SHAPE(3031), {Value(function(w22049, "load", 0, {app_118573}, 2)), Value(function(w22050, "save", 1, {app_118573}, 2)), Value(function(w22051, "engineOf", 1, {}, 2)), Value(function(w22052, "sound", 0, {snd_118575}, 2)), Value(function(w22053, "hold", 0, {snd_118575}, 2)), Value(function(w22054, "tick", 1, {snd_118575}, 2))})}; construct(G.Shop_6330, t290041, uint32_t(2)); }); set(self, NM(636), t290042, SITE(196181)); t290042; });
(void)({ Value t290044; t290044 = ({ const Value t290046 = ({ const Value t290045 = get(global(NM(421), SITE(196182)), NM(5), SITE(196183)); if (t290045.none()) goto L290043; get(t290045, NM(4423), SITE(196184)); }); if (t290046.none()) goto L290043; const Value t290047 = get(t290046, NM(2561), SITE(196185)); if (t290047.none()) goto L290043; ({ const Value t290048[] = {TX(17325), Value(function(w22055, "", 0, {self}, 2))}; call(t290047, t290046, t290048, uint32_t(2)); }); }); L290043: t290044; });
(void)({ Value t290050 = get(self, NM(636), SITE(196186)); ({ const Value t290049 = Value(function(w22056, "", 1, {app_118573, self}, 2)); set(t290050, NM(2771), t290049, SITE(196187)); t290049; }); });
(void)({ Value t290052 = get(get(self, NM(636), SITE(196188)), NM(2415), SITE(196189)); ({ const Value t290051 = Value(function(w22057, "", 0, {app_118573}, 2)); set(t290052, NM(2335), t290051, SITE(196190)); t290051; }); });
(void)({ const Value t290053 = get(self, NM(4422), SITE(196191)); ({ const Value t290054[] = {TX(4713), Value(function(w22058, "", 1, {self}, 2))}; invoke(t290053, NM(2561), SITE(196192), t290054, uint32_t(2)); }); });
return self;
}
// put 183995
Value w22061(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_118587 = c[0]; Value id_118588 = c[1]; Value again4_118589 = c[2]; 
Value c2_118590 = ({ const Value t290098 = get(s2_118587, NM(1508), SITE(196228)); ({ const Value t290099[] = {Value(function(w22062, "", 1, {id_118588}, 2))}; invoke(t290098, NM(208), SITE(196229), t290099, uint32_t(1)); }); }); Value now4_118591 = ({ double t290101 = ({ double t290100 = (num(get(s2_118587, NM(678), SITE(196230))) - 1.0); (t290100 * G.WEEKS_5703); }); add(Value(t290101), get(s2_118587, NM(2121), SITE(196231))); });
if (truthy(({ const bool t290105 = !truthy(c2_118590); t290105 ? Value(t290105) : ({ const Value t290104 = ({ const Value t290103 = ({ const Value t290102 = get(c2_118590, NM(1951), SITE(196232)); !truthy(t290102) ? t290102 : Value(!truthy(get(c2_118590, NM(293), SITE(196233)))); }); !truthy(t290103) ? t290103 : Value(!truthy(get(c2_118590, NM(1620), SITE(196234)))); }); !truthy(t290104) ? t290104 : Value(less(get(c2_118590, NM(143), SITE(196235)), now4_118591, 1)); }); }))) {
return Value(false);
}
Value at19_118592 = ((less(get(c2_118590, NM(143), SITE(196237)), now4_118591, 1) && ({ Value t290109 = ({ Value t290107; t290107 = ({ const Value t290108 = get(c2_118590, NM(81), SITE(196238)); if (t290108.none()) goto L290106; element(t290108, 1.0); }); L290106: t290107; }); equal(t290109, get(c2_118590, NM(143), SITE(196239))); })) ? element(get(c2_118590, NM(81), SITE(196236)), 0.0) : TX(3160));
if (truthy(({ const bool t290111 = less(get(c2_118590, NM(143), SITE(196240)), now4_118591, 1); !t290111 ? Value(t290111) : ({ const Value t290110 = get(c2_118590, NM(2146), SITE(196241)); truthy(t290110) ? t290110 : Value(!truthy(element(G.ROOM15_6324, at19_118592))); }); }))) {
return Value(false);
}
(void)({ const Value t290112 = (less(get(c2_118590, NM(143), SITE(196242)), now4_118591, 1) ? at19_118592 : null); set(self, NM(1184), t290112, SITE(196243)); t290112; });
Value m3_118593 = get(get(self, NM(636), SITE(196244)), NM(2841), SITE(196245)); Value part3_118594 = (equal(({ Value t290121; t290121 = ({ const Value t290122 = get(c2_118590, NM(2133), SITE(196252)); if (t290122.none()) goto L290120; get(t290122, NM(478), SITE(196253)); }); L290120: t290121; }), TX(3019)) ? TX(3027) : ({ const Value t290119 = get(c2_118590, NM(2133), SITE(196246)); !truthy(t290119) ? t290119 : ({ Value t290114; t290114 = ({ const Value t290118 = ({ const Value t290117 = ({ Value t290115 = G.JOBS_5890; element(t290115, get(get(c2_118590, NM(2133), SITE(196247)), NM(478), SITE(196248))); }); truthy(t290117) ? t290117 : ({ Value t290116 = G.FAULTS_5742; element(t290116, get(get(c2_118590, NM(2133), SITE(196249)), NM(478), SITE(196250))); }); }); if (t290118.none()) goto L290113; get(t290118, NM(1945), SITE(196251)); }); L290113: t290114; }); }));
if ((!truthy(again4_118589) && !truthy(get(get(self, NM(636), SITE(196254)), NM(617), SITE(196255))))) {
(void)({ const Value t290123 = null; set(get(self, NM(636), SITE(196256)), NM(221), t290123, SITE(196257)); t290123; });
}
(void)({ Value t290130 = get(self, NM(636), SITE(196260)); ({ const Value t290129 = ({ const Value t290128 = ({ Value t290125; t290125 = ({ const Value t290126 = get(self, NM(3851), SITE(196258)); const Value t290127 = get(t290126, NM(2573), SITE(196259)); if (t290127.none()) goto L290124; call(t290127, t290126, nullptr, uint32_t(0)); }); L290124: t290125; }); !t290128.none() ? t290128 : Value(2.0); }); set(t290130, NM(2573), t290129, SITE(196261)); t290129; }); });
(void)({ Value t290132; t290132 = ({ const Value t290133 = get(self, NM(3851), SITE(196262)); const Value t290134 = get(t290133, NM(1474), SITE(196263)); if (t290134.none()) goto L290131; ({ const Value t290135[] = {({ const Value t290136 = get(self, NM(1184), SITE(196264)); truthy(t290136) ? t290136 : get(self, NM(673), SITE(196265)); })}; call(t290134, t290133, t290135, uint32_t(1)); }); }); L290131: t290132; });
(void)({ const Value t290137 = get(self, NM(636), SITE(196266)); ({ const Value t290138[] = {made(SHAPE(3032), {({ const Value t290139 = get(self, NM(1184), SITE(196267)); truthy(t290139) ? t290139 : get(self, NM(673), SITE(196268)); }), get(c2_118590, NM(80), SITE(196269)), get(c2_118590, NM(495), SITE(196270)), ({ const Value t290140[] = {c2_118590}; call(G.coatOf2_5799, undefined, t290140, uint32_t(1)); }), ({ const Value t290147 = ({ const Value t290141 = get(get(self, NM(3851), SITE(196271)), NM(1508), SITE(196272)); ({ const Value t290142[] = {Value(function(w22063, "", 1, {c2_118590}, 2))}; invoke(t290141, NM(208), SITE(196273), t290142, uint32_t(1)); }); }); truthy(t290147) ? t290147 : ({ Value t290144; t290144 = ({ const Value t290145 = get(get(self, NM(3851), SITE(196274)), NM(4424), SITE(196275)); if (t290145.none()) goto L290143; ({ const Value t290146[] = {Value(function(w22064, "", 1, {c2_118590}, 2))}; invoke(t290145, NM(208), SITE(196276), t290146, uint32_t(1)); }); }); L290143: t290144; }); }), get(s2_118587, NM(2121), SITE(196277)), now4_118591, Value(!!truthy(get(self, NM(1184), SITE(196278)))), part3_118594, ({ const Value t290148[] = {s2_118587}; call(G.homeOf_6156, undefined, t290148, uint32_t(1)); }), (truthy(get(c2_118590, NM(1951), SITE(196280))) ? null : ({ const Value t290149[] = {get(c2_118590, NM(495), SITE(196279))}; call(G.bodyOf_127, undefined, t290149, uint32_t(1)); })), ({ const Value t290150[] = {get(c2_118590, NM(495), SITE(196281))}; call(G.doomOf_133, undefined, t290150, uint32_t(1)); }), Value((less(get(c2_118590, NM(2007), SITE(196282)), Value(0.0), 2) || less(get(c2_118590, NM(2000), SITE(196283)), Value(0.0), 2))), get(m3_118593, NM(177), SITE(196284)), get(m3_118593, NM(1286), SITE(196285))})}; invoke(t290137, NM(1129), SITE(196286), t290138, uint32_t(1)); }); });
(void)({ const bool t290151 = true; set(self, NM(1390), Value(t290151), SITE(196287)); t290151; });
(void)({ const Value t290152 = self; invoke(t290152, NM(2169), SITE(196288), nullptr, uint32_t(0)); });
return Value(true);
}
// props 184272
Value w22115(const Call& c) { (void)c;     Value q2_118730 = c[0]; Value c2_118731 = c[1]; Value t_118732 = c[2]; Value kick_118733 = c[3]; 
return made(SHAPE(3037), {({ Arr* t290485 = array(2); t290485->push(Value(function(w22116, "", 1, {q2_118730, c2_118731, t_118732}, 2))); spread(t290485, (truthy(get(q2_118730, NM(280), SITE(196595))) ? listed({Value(function(w22117, "", 1, {c2_118731, t_118732, kick_118733}, 2))}) : Value(array()))); Value{t290485}; }), (truthy(get(q2_118730, NM(1998), SITE(196597))) ? listed({Value(function(w22120, "", 1, {c2_118731}, 2))}) : (truthy(get(q2_118730, NM(2490), SITE(196596))) ? listed({Value(function(w22121, "", 1, {c2_118731, t_118732, kick_118733}, 2))}) : Value(array()))), (truthy(get(q2_118730, NM(4426), SITE(196607))) ? listed({made(SHAPE(1167), {TX(4734), (truthy(get(get(get(c2_118731, NM(876), SITE(196604)), NM(81), SITE(196605)), NM(2456), SITE(196606))) ? add(get(get(get(get(c2_118731, NM(876), SITE(196598)), NM(81), SITE(196599)), NM(2456), SITE(196600)), NM(7), SITE(196601)), Value(0.42)) : get(get(c2_118731, NM(876), SITE(196602)), NM(61), SITE(196603))), Value(1.0), ((Jmod(num(t_118732), 6.0) < 4.4) ? TX(1396) : TX(925)), Value(Jmod(num(t_118732), 6.0)), Value(1.0)})}) : Value(array()))});
}
// scene2 184309
Value w22126(const Call& c) { Globals& G = *now_; (void)c;     Value d_118762 = c[0]; Value play_118763 = c[1]; Value t290537 = c[2]; if (t290537.undef()) t290537 = Value(15.4); Value hour_118764 = t290537; 
return made(SHAPE(3038), {TX(2385), (equal(get(d_118762, NM(101), SITE(196644)), TX(4861)) ? TX(2161) : get(({ Value t290538 = G.SELLERS_6347; element(t290538, get(d_118762, NM(123), SITE(196642))); }), NM(1136), SITE(196643))), get(d_118762, NM(495), SITE(196645)), get(d_118762, NM(1223), SITE(196646)), get(d_118762, NM(2121), SITE(196647)), get(d_118762, NM(1455), SITE(196648)), Value(0.0), hour_118764, play_118763});
}
// flash3 184488
Value w22153(const Call& c) { Globals& G = *now_; (void)c;     Value x_118819 = c[0]; Value V5_118820 = c[1]; Value t_118821 = c[2]; Value at19_118822 = c[3]; 
for (Walk t290606(at19_118822); t290606.next();) { Value a2_118823 = t290606.now();
if (truthy(({ const Value t290607[] = {t_118821, a2_118823, add(a2_118823, Value(0.16))}; call(G.on12_6366, undefined, t290607, uint32_t(3)); }))) {
{
(void)({ const Value t290608 = glue({TX(400), Value((0.75 * (1.0 - ((num(t_118821) - num(a2_118823)) / 0.16)))), TX(22)}); set(x_118819, NM(27), t290608, SITE(196698)); t290608; });
(void)({ const Value t290609 = x_118819; ({ const Value t290610[] = {Value(0.0), Value(0.0), get(V5_118820, NM(4), SITE(196699)), get(V5_118820, NM(140), SITE(196700))}; invoke(t290609, NM(46), SITE(196701), t290610, uint32_t(4)); }); });
}
}
}
return undefined;
}
// start 184643
Value w22170(const Call& c) { Globals& G = *now_; (void)c;     Value d_118873 = c[0]; 
return made(SHAPE(2964), {TX(17394), listed({({ const Value t290710[] = {d_118873, made(SHAPE(3043), {get(d_118873, NM(673), SITE(196769)), get(d_118873, NM(715), SITE(196770)), Value(17.0), Value(function(w22171, "play", 1, {d_118873}, 2))})}; call(G.at17_6379, undefined, t290710, uint32_t(2)); }), ({ const Value t290711[] = {d_118873, made(SHAPE(3044), {TX(3335), Value(17.4), Value(0.0), Value(function(w22172, "play", 1, {d_118873}, 2))})}; call(G.at17_6379, undefined, t290711, uint32_t(2)); })})});
}
// function 185320
Value w22268(const Call& c) { (void)c;   const Value p_119242 = c.fn->held_()[0];  Value a2_119262 = c[0]; 
(void)({ const Value t291676 = p_119242; ({ const Value t291677[] = {Value((num(a2_119262) - 0.16)), Value(0.0), Value(0.32), Value(0.3), TX(17515)}; invoke(t291676, NM(61), SITE(197344), t291677, uint32_t(5)); }); });
(void)({ const Value t291678 = p_119242; ({ const Value t291679[] = {listed({listed({a2_119262, Value(0.3)}), listed({a2_119262, Value(4.7)})}), TX(17516), Value(0.1)}; invoke(t291678, NM(570), SITE(197345), t291679, uint32_t(3)); }); });
(void)({ const Value t291680 = p_119242; ({ const Value t291681[] = {listed({listed({Value((num(a2_119262) - 0.62)), Value(4.74)}), listed({add(a2_119262, Value(0.62)), Value(4.74)})}), TX(17516), Value(0.07)}; invoke(t291680, NM(570), SITE(197346), t291681, uint32_t(3)); }); });
for (Walk t291682(listed({Value((-1.0)), Value(1.0)})); t291682.next();) { Value s2_119263 = t291682.now();
(void)({ const Value t291683 = p_119242; ({ const Value t291684[] = {listed({listed({add(a2_119262, Value((num(s2_119263) * 0.42))), Value(4.7)}), listed({add(a2_119262, Value((num(s2_119263) * 0.95))), Value(4.62)}), listed({add(a2_119262, Value((num(s2_119263) * 0.95))), Value(4.84)}), listed({add(a2_119262, Value((num(s2_119263) * 0.42))), Value(4.86)})}), TX(1882)}; invoke(t291683, NM(124), SITE(197347), t291684, uint32_t(2)); }); });
}
return undefined;
}
// live 185335
Value w22274(const Call& c) { (void)c;      
return undefined;
}
// heap5 186433
Value w22397(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value L5_119834 = c.fn->held_()[0];  Value s2_119853 = c[0]; Value m3_119854 = c[1]; 
const Value t293397 = listOf(({ const Value t293395 = self; ({ const Value t293396[] = {s2_119853}; invoke(t293395, NM(1803), SITE(198792), t293396, uint32_t(1)); }); })); Value X_119855 = element(t293397, 0.0); Value Y_119856 = element(t293397, 1.0);
(void)({ Value t293399 = get(self, NM(7), SITE(198793)); Value t293400 = add(X_119855, Value(2.0)); Value t293401 = add(Y_119856, Value(3.0)); double t293402 = (0.1 * num(get(L5_119834, NM(152), SITE(198794)))); double t293403 = ({ double t293398 = (0.05 * num(get(L5_119834, NM(152), SITE(198795)))); (t293398 * G.F5_6452); }); Value t293404 = listed({Value(18.0), Value(9.0), Value(4.0)}); f2028(t293399, t293400, t293401, Value(t293402), Value(t293403), t293404, Value((0.5 * Jmin(1.0, (num(m3_119854) / 4.0))))); });
{ Box* i_119857 = box(Value(0.0));
for (bool t293405 = false;; t293405 = true) { if (t293405) { i_119857 = box(i_119857->v); (i_119857->v = Value((num(i_119857->v) + 1.0)));
 } if (!less(i_119857->v, m3_119854, 0)) break;
{
const Value t293407 = listOf(f22396(num(({ double t293406 = (num(s2_119853) * 10.0); add(Value(t293406), i_119857->v); })))); Value r4_119858 = element(t293407, 0.0); Value u_119859 = element(t293407, 1.0); Value v_119860 = element(t293407, 2.0);
if (truthy(({ const bool t293409 = ({ Value t293408 = i_119857->v; less(t293408, Value((num(m3_119854) - 1.0)), 0); }); !t293409 ? Value(t293409) : Value(Jmod(num(i_119857->v), 2.0)); }))) {
continue;
}
(void)({ const Value t293410 = self; ({ const Value t293411[] = {listed({X_119855, Y_119856}), Value((num(i_119857->v) * 0.0011)), Value(function(w22398, "", 1, {u_119859, v_119860, Value(reinterpret_cast<uint64_t>(i_119857), 0), m3_119854, r4_119858, self}, 2))}; invoke(t293410, NM(1301), SITE(198796), t293411, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 186439
Value w22399(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* i_119857 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value m3_119854 = c.fn->held_()[1];  Value p2_119862 = c[0]; 
return ({ const Value t293414 = self; ({ const Value t293415[] = {p2_119862, Value((({ Value t293416 = i_119857->v; equal(t293416, Value((num(m3_119854) - 1.0))); }) || ({ Value t293417 = i_119857->v; equal(t293417, Value((num(m3_119854) - 2.0))); })))}; invoke(t293414, NM(742), SITE(198798), t293415, uint32_t(2)); }); });
}
// function 186953
Value w22484(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_120128 = num(c.fn->held_()[0]); const double H7_120129 = num(c.fn->held_()[1]); const double r4_120130 = num(c.fn->held_()[2]); const Value q2_120120 = c.fn->held_()[3]; const Value tip2_120127 = c.fn->held_()[4]; const Value arm3_120121 = c.fn->held_()[5];  Value p3_120134 = c[0]; 
(void)({ const Value t294066 = p3_120134; ({ const Value t294067[] = {Value(W9_120128), Value(0.0), Value(function(w22485, "", 1, {Value(W9_120128), Value(H7_120129), Value(r4_120130), q2_120120, tip2_120127, arm3_120121, self}, 2)), Value((((-num(tip2_120127)) * M_PI) / 2.0))}; invoke(t294066, NM(664), SITE(199269), t294067, uint32_t(4)); }); });
return undefined;
}
// FENCE2 189395
Value w22831(const Call& c) { (void)c;     Value o_121346 = c[0]; 
return made(SHAPE(3125), {listed({Value(0.8), Value(0.55), Value(0.2)}), Value(5.6), Value(0.55), ({ const Value t297057 = get(o_121346, NM(1243), SITE(200745)); truthy(t297057) ? t297057 : listed({Value(228.0), Value(220.0), Value(208.0)}); }), get(o_121346, NM(197), SITE(200746)), ({ const Value t297058 = get(o_121346, NM(2345), SITE(200747)); truthy(t297058) ? t297058 : listed({listed({Value(0.8), TX(5031), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(3.4), TX(5030), Value((-15.0)), Value(0.1), Value(0.8)})}); }), Value(function(w22832, "back", 3, {o_121346}, 2)), Value(function(w22833, "live", 3, {o_121346}, 2))});
}
// lineday 190046
Value w22947(const Call& c) { (void)c;      
return made(SHAPE(3143), {listed({Value(1.1), Value(0.55), Value(0.36)}), Value(8.6), Value(0.7), listed({Value(240.0), Value(232.0), Value(216.0)}), listed({listed({Value(1.0), TX(18353), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w22948, "back", 3, {}, 2)), Value(function(w22949, "live", 3, {}, 2))});
}
// function 190406
Value w22996(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_121748 = c.fn->held_()[0]; const Value r4_121750 = c.fn->held_()[1]; const Value b_121749 = c.fn->held_()[2];  Value __121754 = c[0]; Value i_121755 = c[1]; 
return listed({add(a2_121748, Value(({ double t298378 = (0.5 * num(r4_121750)); (t298378 * num(({ const Value t298376[] = {Value(({ double t298377 = ((num(i_121755) * num(G.TAU88_6574)) / 6.0); (t298377 + (num(a2_121748) * 9.0)); }))}; call(G.cos11_6579, undefined, t298376, uint32_t(1)); }))); }))), add(b_121749, Value(({ double t298381 = (0.5 * num(r4_121750)); (t298381 * num(({ const Value t298379[] = {Value(({ double t298380 = ((num(i_121755) * num(G.TAU88_6574)) / 6.0); (t298380 + (num(a2_121748) * 9.0)); }))}; call(G.sin12_6578, undefined, t298379, uint32_t(1)); }))); })))});
}
// live 190434
Value w23005(const Call& c) { Globals& G = *now_; (void)c;     Value p_121782 = c[0]; Value t_121783 = c[1]; Value q3_121784 = c[2]; 
bool right2_121785 = equal(get(q3_121784, NM(1128), SITE(201338)), TX(9)); double y_121786 = (num(get(q3_121784, NM(542), SITE(201339))) / 2.0); Value u_121787 = (right2_121785 ? ({ const Value t298424[] = {q3_121784, t_121783, Value(0.9), Value(1.4)}; call(G.since_6624, undefined, t298424, uint32_t(4)); }) : Value(0.0)); double mn_121788 = (47.0 - (7.0 * num(u_121787))); double r4_121789 = 0.235;
(void)({ const Value t298425 = p_121782; ({ const Value t298426[] = {Value(0.38), Value(0.3), Value(0.2), Value(0.1)}; invoke(t298425, NM(239), SITE(201340), t298426, uint32_t(4)); }); });
(void)({ const Value t298427[] = {p_121782, Value(0.38), Value(y_121786), Value(r4_121789), Value(9.0), Value(mn_121788), made(SHAPE(3122), {TX(17852), (truthy(get(q3_121784, NM(780), SITE(201341))) ? Value(12.0) : add(t_121783, Value(4.0)))})}; call(G.clockface_6594, undefined, t298427, uint32_t(7)); });
(void)({ const Value t298428 = p_121782; ({ const Value t298429[] = {Value(0.3), Value((y_121786 + 0.1)), Value(0.1), Value(0.05), TX(12148), Value(0.0)}; invoke(t298428, NM(549), SITE(201342), t298429, uint32_t(6)); }); });
double a2_121790 = ((mn_121788 * num(G.TAU88_6574)) / 60.0);
if (right2_121785) {
(void)({ double t298433 = ((0.38 + ((num(({ const Value t298430[] = {Value(a2_121790)}; call(G.sin12_6578, undefined, t298430, uint32_t(1)); })) * r4_121789) * 0.55)) + 0.157); double t298434 = ((y_121786 + ((num(({ const Value t298431[] = {Value(a2_121790)}; call(G.cos11_6579, undefined, t298431, uint32_t(1)); })) * r4_121789) * 0.55)) - 0.115); f6779(p_121782, TX(925), Value(t298433), Value(t298434), Value((-0.62)), 1.05, ({ Obj* t298432 = object(2); copyInto(t298432, get(G.CUFF_6628, NM(2296), SITE(201343))); t298432->put(NM(370), Value((-1.0))); Value{t298432}; })); });
} else {
(void)({ const Value t298435[] = {p_121782, t_121783, Value(0.66), Value((y_121786 + 0.16)), Value(0.1), Value(0.9)}; call(G.moth_6572, undefined, t298435, uint32_t(6)); });
}
return undefined;
}
// over 190627
Value w23048(const Call& c) { (void)c;     Value p_121920 = c[0]; 
return ({ const Value t298770 = p_121920; ({ const Value t298771[] = {Value(0.05), Value(0.05), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.35)}; invoke(t298770, NM(524), SITE(201496), t298771, uint32_t(5)); }); });
}
// function 191674
Value w23242(const Call& c) { (void)c;   const Value e_122481 = c.fn->held_()[0];  Value c2_122490 = c[0]; 
return Value(({ Value t300338 = get(c2_122490, NM(80), SITE(202604)); equal(t300338, get(e_122481, NM(2237), SITE(202605))); }));
}
// alps 191949
Value w23294(const Call& c) { Globals& G = *now_; (void)c;     Value p_122727 = c[0]; 
(void)({ const Value t300882 = p_122727; ({ const Value t300883[] = {Value(0.0), Value(0.1), Value(0.2), Value(0.1), TX(18810), G.INK23_6658, Value(0.008)}; invoke(t300882, NM(549), SITE(203004), t300883, uint32_t(7)); }); });
(void)({ const Value t300884 = p_122727; ({ const Value t300885[] = {Value((-0.2)), Value(0.02), Value(0.4), Value(0.09), TX(18811), Value(0.0)}; invoke(t300884, NM(61), SITE(203005), t300885, uint32_t(6)); }); });
(void)({ const Value t300886 = p_122727; ({ const Value t300887[] = {Value(0.0), Value(0.02), Value(0.2), Value(0.035), TX(16978), Value(0.0)}; invoke(t300886, NM(549), SITE(203006), t300887, uint32_t(6)); }); });
(void)({ const Value t300888 = p_122727; ({ const Value t300889[] = {TX(18812), Value(0.0), Value(0.04), Value(0.08), TX(18813)}; invoke(t300888, NM(174), SITE(203007), t300889, uint32_t(5)); }); });
return undefined;
}
// function 193159
Value w23579(const Call& c) { (void)c;     Value l_123385 = c[0]; Value k_123386 = c[1]; 
return glue({TX(2854), add(k_123386, Value(1.0)), TX(2855), (equal(get(l_123385, NM(1221), SITE(204877)), TX(3656)) ? TX(16388) : TX(5139)), (truthy(get(l_123385, NM(2291), SITE(204880))) ? glue({TX(19096), ({ const Value t302986 = get(l_123385, NM(2291), SITE(204878)); ({ const Value t302987[] = {Value(2.0)}; invoke(t302986, NM(437), SITE(204879), t302987, uint32_t(1)); }); })}) : TX(2)), (less(get(l_123385, NM(1591), SITE(204881)), Value(0.0), 0) ? TX(19097) : TX(2)), TX(2855), (looseEqual(get(l_123385, NM(2090), SITE(204884)), null) ? TX(2920) : ({ const Value t302988 = get(l_123385, NM(2090), SITE(204882)); ({ const Value t302989[] = {Value(3.0)}; invoke(t302988, NM(437), SITE(204883), t302989, uint32_t(1)); }); })), TX(2856)});
}
// function 193190
Value w23605(const Call& c) { (void)c;     Value c2_123436 = c[0]; 
return Value(equal(element(get(c2_123436, NM(1131), SITE(205035)), 0.0), TX(1076)));
}
// buzz 193774
Value w23683(const Call& c) { Globals& G = *now_; (void)c;     Value ms_123551 = c[0]; 
if (truthy(get(get(G.S43_6763, NM(2566), SITE(205468)), NM(3607), SITE(205469)))) {
{
Box* at19_123552 = box(Value(0.0));
if (truthy(({ const Value t303575 = global(NM(122), SITE(205470)); ({ const Value t303576[] = {ms_123551}; invoke(t303575, NM(785), SITE(205471), t303576, uint32_t(1)); }); }))) {
(void)({ const Value t303577 = ms_123551; ({ const Value t303578[] = {Value(function(w23684, "", 2, {Value(reinterpret_cast<uint64_t>(at19_123552), 0)}, 2))}; invoke(t303577, NM(21), SITE(205472), t303578, uint32_t(1)); }); });
} else {
if (less(ms_123551, Value(30.0), 3)) {
(void)({ const Value t303579 = G.rum_7151; ({ const Value t303580[] = {Value(Jmax(60.0, num(ms_123551))), Value((less(ms_123551, Value(100.0), 1) ? 0.9 : 0.3)), Value((less(ms_123551, Value(100.0), 1) ? 0.6 : 0.4))}; invoke(t303579, NM(1070), SITE(205473), t303580, uint32_t(3)); }); });
}
}
}
}
if (truthy(({ const Value t303584 = get(get(G.S43_6763, NM(2566), SITE(205474)), NM(3607), SITE(205475)); !truthy(t303584) ? t303584 : ({ Value t303582; t303582 = ({ const Value t303583 = get(global(NM(2651), SITE(205476)), NM(4483), SITE(205477)); if (t303583.none()) goto L303581; get(t303583, NM(4484), SITE(205478)); }); L303581: t303582; }); }))) {
{ try {
(void)({ Value t303587; t303587 = ({ const Value t303588 = global(NM(2651), SITE(205479)); const Value t303589 = get(t303588, NM(4485), SITE(205480)); if (t303589.none()) goto L303586; ({ const Value t303590[] = {ms_123551}; call(t303589, t303588, t303590, uint32_t(1)); }); }); L303586: t303587; });
}
 catch (Thrown& t303585) { (void)t303585; 
} }
}
return undefined;
}
// wipeKey 194602
Value w23761(const Call& c) { Globals& G = *now_; (void)c;      
Value on14_123668 = ({ const Value t304283 = ({ const Value t304280 = ({ const Value t304277 = get(G.wipers_6893, NM(4490), SITE(206104)); !truthy(t304277) ? t304277 : Value(!!truthy(({ const Value t304276[] = {get(G.S43_6763, NM(495), SITE(206105))}; call(G.paneOf_983, undefined, t304276, uint32_t(1)); }))); }); !truthy(t304280) ? t304280 : ({ const Value t304278 = get(G.body2_6737, NM(18), SITE(206106)); ({ const Value t304279[] = {TX(5116)}; invoke(t304278, NM(2082), SITE(206107), t304279, uint32_t(1)); }); }); }); !truthy(t304283) ? t304283 : ({ const Value t304281 = get(G.body2_6737, NM(18), SITE(206108)); ({ const Value t304282[] = {TX(5117)}; invoke(t304281, NM(2082), SITE(206109), t304282, uint32_t(1)); }); }); });
if (equal(get(G.WIPE_6897, NM(1158), SITE(206110)), on14_123668)) {
(void)({ Value t304285 = G.WIPE_6897; ({ const bool t304284 = !truthy(on14_123668); set(t304285, NM(1158), Value(t304284), SITE(206111)); t304284; }); });
}
if (truthy(on14_123668)) {
{
(void)({ Value t304287 = G.WIPE_6897; f61(t304287, ({ Value t304286 = G.WIPES_356; element(t304286, get(G.wipers_6893, NM(1221), SITE(206112))); }), undefined); });
if (({ Value t304290 = ({ const Value t304288 = get(G.WIPE_6897, NM(18), SITE(206113)); ({ const Value t304289[] = {TX(2612)}; invoke(t304288, NM(2082), SITE(206114), t304289, uint32_t(1)); }); }); !equal(t304290, Value(less(get(G.wipers_6893, NM(1127), SITE(206115)), Value(0.0), 1))); })) {
(void)({ const Value t304291 = get(G.WIPE_6897, NM(18), SITE(206116)); ({ const Value t304292[] = {TX(2612), Value(less(get(G.wipers_6893, NM(1127), SITE(206117)), Value(0.0), 1))}; invoke(t304291, NM(19), SITE(206118), t304292, uint32_t(2)); }); });
}
}
}
return undefined;
}
// ears3 194888
Value w23823(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(19256), (truthy(({ const Value t304535 = G.BIKE_6859; ({ const Value t304536[] = {get(G.S43_6763, NM(495), SITE(206351))}; invoke(t304535, NM(443), SITE(206352), t304536, uint32_t(1)); }); })) ? TX(2813) : TX(19257)), (truthy(({ Value t304538; t304538 = ({ const Value t304540 = ({ Value t304539 = G.ART2_708; element(t304539, get(G.S43_6763, NM(495), SITE(206353))); }); if (t304540.none()) goto L304537; get(t304540, NM(137), SITE(206354)); }); L304537: t304538; })) ? TX(19258) : TX(19259))});
}
// function 195306
Value w23883(const Call& c) { (void)c;     Value b_123798 = c[0]; 
return ({ const Value t304854 = b_123798; ({ const Value t304855[] = {Value(function(w23884, "", 1, {}, 2))}; invoke(t304854, NM(206), SITE(206631), t304855, uint32_t(1)); }); });
}
// rules 195513
Value w23983(const Call& c) { Globals& G = *now_; (void)c;      
return f6858(get(G.S43_6763, NM(702), SITE(207170)), Value(true));
}
// function 196546
Value w24144(const Call& c) { (void)c;     Value e_124113 = c[0]; 
return ({ const Value t306345 = get(e_124113, NM(2602), SITE(207919)); !truthy(t306345) ? t306345 : lengthOf(({ const Value t306344 = e_124113; invoke(t306344, NM(4513), SITE(207920), nullptr, uint32_t(0)); }), SITE(207921)); });
}
// function 196734
Value w24211(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306593 = G.tour_7081; ({ const Value t306594[] = {TX(1396), Value(0.0)}; invoke(t306593, NM(761), SITE(208081), t306594, uint32_t(2)); }); });
}
// function 197986
Value w24292(const Call& c) { (void)c;     Value r4_124285 = c[0]; 
return ({ const Value t307070[] = {r4_124285, Value(0.0)}; call(global(NM(223), SITE(208561)), undefined, t307070, uint32_t(2)); });
}
void endOf32() {}
extern const Place PLACES32[] = {{(const void*)w27, "leafwork.js:46 function"},
{(const void*)w33, "leafwork.js:59 function"},
{(const void*)w65, "loads.js:37 paintLoad"},
{(const void*)w155, "carlines.js:78 function"},
{(const void*)f412, "form.js:23 paint2"},
{(const void*)w473, "mould.js:43 function"},
{(const void*)w531, "waterface.js:38 function"},
{(const void*)w546, "germanyview.js:108 function"},
{(const void*)w638, "germanyland.js:128 function"},
{(const void*)f755, "road.js:34 levelOf2"},
{(const void*)f788, "road.js:183 end0"},
{(const void*)f840, "roadlean.js:38 follow"},
{(const void*)w848, "roadfine.js:62 function"},
{(const void*)w918, "lampmap.js:14 patch2"},
{(const void*)w990, "figure.js:208 bucket"},
{(const void*)w1022, "figure.js:212 torch"},
{(const void*)w1025, "figure.js:212 cuffs"},
{(const void*)w1053, "figure.js:215 sack"},
{(const void*)w1097, "fauna.js:221 function"},
{(const void*)f1112, "fauna.js:294 trunk3"},
{(const void*)w1114, "wildkin.js:14 function"},
{(const void*)f1124, "wildkin.js:48 hands2"},
{(const void*)w1315, "restplace.js:82 function"},
{(const void*)g1326, "stationlocal.js:53 function"}, {(const void*)w1326, "stationlocal.js:53 function"},
{(const void*)w1488, "stationlocal.js:149 function"},
{(const void*)w1508, "stationlocal.js:162 function"},
{(const void*)w1510, "stationlocal.js:163 function"},
{(const void*)g1551, "stationwild.js:22 function"}, {(const void*)w1551, "stationwild.js:22 function"},
{(const void*)w1660, "stationwild.js:64 function"},
{(const void*)g1712, "stationrest.js:60 function"}, {(const void*)w1712, "stationrest.js:60 function"},
{(const void*)g1790, "stationmoonrest.js:41 function"}, {(const void*)w1790, "stationmoonrest.js:41 function"},
{(const void*)g1814, "stationplays.js:46 bought"}, {(const void*)w1814, "stationplays.js:46 bought"},
{(const void*)f1916, "stationlife.js:235 draw2"},
{(const void*)w1917, "stationlife.js:236 function"},
{(const void*)f1929, "africabeasts.js:95 head6"},
{(const void*)f1932, "africabeasts.js:98 trunk3"},
{(const void*)w2050, "shopwrecks.js:42 function"},
{(const void*)f2058, "crops.js:20 h4"}, {(const void*)w2058, "crops.js:20 h4"},
{(const void*)w2118, "roadpaint.js:18 function"},
{(const void*)f2206, "roadpaint.js:95 curb"},
{(const void*)f2214, "roadpaint.js:108 lights"},
{(const void*)f2233, "light.js:122 grey_"},
{(const void*)w2241, "light.js:140 function"},
{(const void*)w2388, "roadview.js:554 function"},
{(const void*)f2437, "roadview.js:632 little"},
{(const void*)f2454, "roadview.js:659 herd"}, {(const void*)w2454, "roadview.js:659 herd"},
{(const void*)f2520, "roadview.js:802 pump"},
{(const void*)w2783, "nevadaview.js:118 function"},
{(const void*)f2853, "nevadaland.js:89 h4"},
{(const void*)f2858, "nevadaland.js:89 area6"},
{(const void*)f3103, "asiaview.js:159 water3"},
{(const void*)f3121, "asiaview.js:188 sand"},
{(const void*)w3171, "asiaplaces.js:67 skyline3"},
{(const void*)w3343, "floridaplaces.js:104 function"},
{(const void*)w3486, "mooncity.js:111 look"},
{(const void*)f3586, "mooncity.js:231 r4"},
{(const void*)w3590, "mooncity.js:231 function"},
{(const void*)w3592, "mooncity.js:231 function"},
{(const void*)f3722, "dreamview.js:97 dishOn"},
{(const void*)w3804, "japantokyo.js:58 function"},
{(const void*)w3821, "japantokyo.js:97 function"},
{(const void*)w3941, "japansights.js:20 function"},
{(const void*)f3961, "japansights.js:59 templegate"}, {(const void*)w3961, "japansights.js:59 templegate"},
{(const void*)w4028, "coarse.js:13 function"},
{(const void*)f4069, "coarse.js:95 base11"},
{(const void*)f4101, "bridges.js:52 old2"},
{(const void*)w4273, "sown.js:38 function"},
{(const void*)f4451, "sites.js:312 joint3"},
{(const void*)w4454, "sites.js:315 function"},
{(const void*)f4538, "stakes.js:15 dot4"},
{(const void*)w4628, "form3.js:146 function"},
{(const void*)w4667, "form3.js:133 function"},
{(const void*)f4711, "form3.js:199 r4"},
{(const void*)f4712, "form3.js:201 M7"},
{(const void*)f4774, "houses.js:58 e"},
{(const void*)f4798, "storypeople.js:24 P15"},
{(const void*)w4802, "storypeople.js:35 function"},
{(const void*)f4877, "meet.js:110 at19"},
{(const void*)f4912, "gate.js:41 lie2"},
{(const void*)f4942, "tokyo.js:34 hh"}, {(const void*)w4942, "tokyo.js:34 hh"},
{(const void*)f4955, "skyline.js:12 horizon"},
{(const void*)w5008, "skin.js:13 rear"},
{(const void*)w5057, "solid.js:10 function"},
{(const void*)f5058, "solid.js:10 dim15"},
{(const void*)f5076, "solid.js:24 out10"},
{(const void*)f5096, "solid.js:45 bare6"},
{(const void*)w5168, "solid.js:82 function"},
{(const void*)w5187, "solid.js:95 function"},
{(const void*)f5213, "solid.js:134 four4"},
{(const void*)f5242, "solid.js:147 fan2"},
{(const void*)w5255, "solid.js:157 top"},
{(const void*)f5348, "fork.js:16 on14"},
{(const void*)f5355, "scene.js:112 stride2"}, {(const void*)w5355, "scene.js:112 stride2"},
{(const void*)w5456, "radio.js:22 function"},
{(const void*)f5603, "builder.js:15 dream2"},
{(const void*)w5648, "builder.js:69 ok"},
{(const void*)w5678, "story.js:568 function"},
{(const void*)f5826, "career.js:419 weekStart"},
{(const void*)w5925, "career.js:843 function"},
{(const void*)w5928, "career.js:846 function"},
{(const void*)w6049, "shoprudy.js:35 function"},
{(const void*)w6126, "shopunder.js:33 at"},
{(const void*)w6185, "shopollie.js:89 function"},
{(const void*)w6378, "shopshed.js:143 view"},
{(const void*)f6404, "shopshed.js:189 folds2"}, {(const void*)w6404, "shopshed.js:189 folds2"},
{(const void*)w6426, "shopshed.js:216 at"},
{(const void*)f6447, "shopshed.js:237 x"},
{(const void*)w6449, "shopshed.js:238 view"},
{(const void*)w6497, "shopshed.js:280 function"},
{(const void*)w6521, "shopshed.js:301 function"},
{(const void*)f6655, "shoplife.js:77 idle4"},
{(const void*)w6830, "main.js:104 function"},
{(const void*)w6835, "main.js:126 say4"},
{(const void*)w6924, "game:2 __export"},
{(const void*)w7066, "draw.js:253 setCar"},
{(const void*)w7067, "draw.js:253 function"},
{(const void*)w7227, "dials2.js:187 back"},
{(const void*)f7232, "dials2.js:205 a2"},
{(const void*)w7280, "dials2.js:328 function"},
{(const void*)w7331, "dials2.js:438 live"},
{(const void*)w7345, "swaps.js:420 kitOf"},
{(const void*)w7348, "swaps.js:420 function"},
{(const void*)w7384, "dials.js:84 poly"},
{(const void*)w7442, "dials.js:152 two"},
{(const void*)w7550, "dials.js:402 live"},
{(const void*)w7556, "dials.js:407 pos"},
{(const void*)w7693, "clocks.js:61 on"},
{(const void*)f7695, "clocks.js:64 a2"},
{(const void*)w7791, "clocks.js:338 digits"},
{(const void*)w7793, "clocks.js:345 reel"},
{(const void*)w7828, "report.js:37 function"},
{(const void*)w7890, "roadshape.js:21 farOf"},
{(const void*)w7927, "motion.js:107 fields"},
{(const void*)w7964, "paint.js:84 draw"},
{(const void*)f8034, "threewheel.js:21 at19"},
{(const void*)w8057, "threewheel.js:52 function"},
{(const void*)w8199, "traffic.js:273 face"},
{(const void*)w8224, "traffic.js:299 keip"},
{(const void*)w8230, "traffic.js:316 function"},
{(const void*)w8265, "traffic.js:401 back"},
{(const void*)w8267, "traffic.js:402 lamps"},
{(const void*)w8273, "traffic.js:411 nose"},
{(const void*)w8335, "traffic.js:509 first"},
{(const void*)w8410, "traffic.js:641 back"},
{(const void*)w8427, "traffic.js:660 back"},
{(const void*)w8486, "eight.js:298 rear"},
{(const void*)w8576, "bones.js:43 function"},
{(const void*)w8678, "carart.js:1498 function"},
{(const void*)w8686, "carart.js:1502 function"},
{(const void*)w8708, "young.js:14 ov4"},
{(const void*)w8837, "bikes.js:552 bonnet"},
{(const void*)f8971, "icons.js:495 X"},
{(const void*)w8985, "icons.js:651 draw"},
{(const void*)w8993, "tells.js:5 pump"},
{(const void*)f9014, "cars3.js:99 p"},
{(const void*)w9023, "cars3.js:182 front"},
{(const void*)w9208, "ends.js:7 COLOUR"},
{(const void*)w9244, "room.js:49 pillar"},
{(const void*)w9416, "form.js:22 row"},
{(const void*)w9420, "form.js:39 quadraticCurveTo"},
{(const void*)w9424, "form.js:40 rect"},
{(const void*)w9455, "townside.js:29 function"},
{(const void*)w9603, "germanyview.js:73 hallig"},
{(const void*)w9615, "germanyview.js:87 ground2"},
{(const void*)w9647, "germanchurches.js:17 draw"},
{(const void*)w9654, "germanchurches.js:32 draw"},
{(const void*)w9733, "pumproofs.js:20 h"},
{(const void*)w9747, "pumproofs.js:33 bandsOf"},
{(const void*)w9753, "pumproofs.js:39 function"},
{(const void*)w9781, "pumproofs.js:70 text"},
{(const void*)f9803, "germanystation.js:58 lit8"},
{(const void*)w10030, "germanysights.js:155 function"},
{(const void*)w10072, "germanyland.js:49 glass"},
{(const void*)w10397, "roadfast.js:20 function"},
{(const void*)w10442, "roadclose.js:12 every"},
{(const void*)w10486, "roadsolid.js:35 constructor"},
{(const void*)w10538, "roadhand.js:14 lane"},
{(const void*)w10595, "roadhand.js:182 function"},
{(const void*)w10722, "traffic.js:257 down"},
{(const void*)w10753, "roadage.js:51 h"},
{(const void*)w10854, "roadage.js:174 function"},
{(const void*)w10855, "roadage.js:174 function"},
{(const void*)w10902, "figure.js:50 lie"},
{(const void*)w10987, "figure.js:136 torque"},
{(const void*)f11073, "roadside.js:51 grow3"},
{(const void*)w11103, "roadside.js:103 block"},
{(const void*)w11218, "stationkinds.js:129 function"},
{(const void*)w11291, "roadstop.js:189 function"},
{(const void*)g11398, "stationplays.js:96 function"}, {(const void*)w11398, "stationplays.js:96 function"},
{(const void*)g11517, "stationlife.js:105 car"}, {(const void*)w11517, "stationlife.js:105 car"},
{(const void*)w11585, "stationlife.js:178 function"},
{(const void*)w11590, "stationlife.js:183 spot"},
{(const void*)w11642, "stationlife.js:248 disc"},
{(const void*)w11689, "stationlife.js:264 skateboard"},
{(const void*)w11733, "africabeasts.js:78 ready3"},
{(const void*)w11801, "shopthings.js:1 drainer"},
{(const void*)w11866, "cloudpaint.js:134 pour"},
{(const void*)w11932, "clouds.js:148 small"},
{(const void*)w11977, "weather.js:108 field"},
{(const void*)w12017, "wild.js:23 LANDSCAPE"},
{(const void*)w12132, "weatherview.js:104 flood"},
{(const void*)w12154, "weatherview.js:177 stones"},
{(const void*)w12174, "shopthings.js:29 o"},
{(const void*)w12211, "shopthings.js:95 function"},
{(const void*)w12290, "shopwrecks.js:77 function"},
{(const void*)f12332, "cropforms.js:6 r4"},
{(const void*)w12347, "roadcut.js:9 soilOf2"},
{(const void*)w12456, "roadview.js:64 spans"},
{(const void*)w12509, "roadview.js:159 function"},
{(const void*)w12555, "alpssights.js:46 function"},
{(const void*)w12588, "alpssights.js:104 observatory"},
{(const void*)w12620, "alpsvillage.js:31 rider3"},
{(const void*)w12714, "alpsregions.js:28 species"},
{(const void*)w12721, "alpsregions.js:41 function"},
{(const void*)w12767, "alpslittles.js:66 kerbstones"},
{(const void*)w12810, "tow.js:6 function"},
{(const void*)w12845, "nevadaview.js:40 cushion"},
{(const void*)w12914, "nevadaview.js:254 at8"},
{(const void*)w12973, "nevadaview.js:347 function"},
{(const void*)w13081, "nevadaregions.js:60 species"},
{(const void*)w13201, "nevadasights.js:104 function"},
{(const void*)w13333, "nevadalittles.js:100 icecreamvan"},
{(const void*)w13365, "nevadalittles.js:134 function"},
{(const void*)w13408, "nevadalittles.js:189 roadcrew"},
{(const void*)w13410, "nevadacity.js:5 kit4"},
{(const void*)w13454, "nevadacity.js:84 function"},
{(const void*)w13677, "africaview.js:6 SKIRT"},
{(const void*)w13825, "africamarket.js:19 function"},
{(const void*)w14039, "asiaview.js:373 egrets"},
{(const void*)w14098, "asiaplaces.js:83 louvre"},
{(const void*)w14252, "africaplaces.js:156 function"},
{(const void*)w14253, "africaplaces.js:158 citygate"},
{(const void*)w14270, "africaplaces.js:178 bandas"},
{(const void*)w14345, "africa.js:33 dry"},
{(const void*)w14458, "asia.js:5 day12"},
{(const void*)w14538, "floridaview.js:30 baldcypress"},
{(const void*)w14602, "floridaview.js:196 watertank"},
{(const void*)w14688, "floridaview.js:292 function"},
{(const void*)w14739, "floridaplaces.js:145 function"},
{(const void*)f14832, "floridaplaces.js:238 at19"},
{(const void*)f14898, "floridacity.js:23 r4"},
{(const void*)w14949, "florida.js:59 function"},
{(const void*)w15011, "moonplace.js:24 function"},
{(const void*)w15210, "mooncity.js:88 BENCH2"},
{(const void*)w15222, "mooncity.js:127 PX"},
{(const void*)w15253, "moonsky.js:8 space"},
{(const void*)w15263, "moonlockview.js:12 spanIn"},
{(const void*)w15285, "moonlockview.js:60 function"},
{(const void*)w15341, "moonstation.js:15 leaves2"},
{(const void*)w15454, "dream.js:17 laid"},
{(const void*)w15490, "japankit.js:39 down2"},
{(const void*)w15655, "japanplaces.js:36 function"},
{(const void*)w15732, "japanlittles.js:18 tint"},
{(const void*)w15753, "japanlittles.js:52 jizo"},
{(const void*)w15761, "japanlittles.js:60 dogwalk"},
{(const void*)f15781, "japanlittles.js:79 one11"}, {(const void*)w15781, "japanlittles.js:79 one11"},
{(const void*)w15785, "japanlittles.js:81 function"},
{(const void*)f15814, "japanlittles.js:109 one11"}, {(const void*)w15814, "japanlittles.js:109 one11"},
{(const void*)w15846, "japanlittles.js:143 steamvent"},
{(const void*)w15938, "track.js:12 constructor"},
{(const void*)w16026, "stamps.js:79 function"},
{(const void*)w16035, "coarse.js:35 COVER"},
{(const void*)w16050, "earth.js:25 across2"},
{(const void*)w16069, "gorge.js:34 young"},
{(const void*)w16077, "sown.js:5 at"},
{(const void*)w16223, "sites.js:16 function"},
{(const void*)w16276, "sites.js:88 washing"},
{(const void*)w16399, "canyon.js:9 toFro2"},
{(const void*)w16535, "moon.js:89 function"},
{(const void*)f16585, "moon.js:130 one11"},
{(const void*)w16604, "moon.js:144 street"},
{(const void*)w16614, "moon.js:152 o"},
{(const void*)w16650, "moon.js:158 function"},
{(const void*)f16729, "moon.js:238 F6"},
{(const void*)w16814, "lineup.js:8 word3"},
{(const void*)w16854, "cast.js:35 function"},
{(const void*)f16974, "scene.js:164 deep4"},
{(const void*)w17042, "scene.js:224 function"},
{(const void*)w17079, "scene.js:259 function"},
{(const void*)w17086, "scene.js:269 post"},
{(const void*)w17118, "scene.js:294 function"},
{(const void*)w17299, "pen.js:30 g"},
{(const void*)w17320, "skin.js:6 blur2"},
{(const void*)w17345, "out.js:12 function"},
{(const void*)w17364, "out.js:29 function"},
{(const void*)w17407, "maker.js:10 free"},
{(const void*)w17522, "moonview.js:71 gates"},
{(const void*)w17540, "folk.js:8 row"},
{(const void*)w17682, "view.js:27 trail"},
{(const void*)w17715, "view.js:77 function"},
{(const void*)w17883, "heat.js:6 paper"},
{(const void*)w17906, "scene.js:126 look"},
{(const void*)w18013, "scene.js:488 canopy"},
{(const void*)w18225, "profile.js:2 read5"},
{(const void*)w18257, "garage.js:20 function"},
{(const void*)w18282, "garage.js:57 function"},
{(const void*)w18331, "body.js:8 halfWide"},
{(const void*)w18361, "link.js:65 after"},
{(const void*)w18444, "eveningroad.js:18 make"},
{(const void*)w18446, "eveningroad.js:20 function"},
{(const void*)w18565, "crowd.js:241 function"},
{(const void*)w18642, "surroundlife.js:40 function"},
{(const void*)w18653, "surroundlife.js:52 function"},
{(const void*)w18710, "surroundlife.js:112 function"},
{(const void*)w18719, "surroundlife.js:121 function"},
{(const void*)w18856, "surround.js:55 function"},
{(const void*)w18870, "surround.js:69 function"},
{(const void*)w19066, "station.js:37 function"},
{(const void*)w19067, "station.js:37 play"},
{(const void*)w19114, "station.js:137 recall"},
{(const void*)g19233, "announcer.js:64 function"}, {(const void*)w19233, "announcer.js:64 function"},
{(const void*)w19239, "announcer.js:67 function"},
{(const void*)w19263, "announcer.js:85 function"},
{(const void*)w19318, "stage.js:25 event"},
{(const void*)w19409, "venue.js:54 lanes"},
{(const void*)w19415, "venue.js:61 lay"},
{(const void*)w19447, "venue.js:119 function"},
{(const void*)w19450, "venue.js:119 function"},
{(const void*)w19521, "board.js:39 function"},
{(const void*)w19587, "roadaid.js:62 clear"},
{(const void*)w19763, "tour.js:218 function"},
{(const void*)w19800, "tour.js:286 function"},
{(const void*)w20046, "story.js:24 signed"},
{(const void*)w20124, "story.js:169 lines"},
{(const void*)w20222, "story.js:339 with"},
{(const void*)w20338, "careerroad.js:16 courseIn"},
{(const void*)w20452, "career.js:301 function"},
{(const void*)w20493, "career.js:409 function"},
{(const void*)w20541, "career.js:492 text"},
{(const void*)w20569, "career.js:500 title"},
{(const void*)w20721, "career.js:670 roadSky"},
{(const void*)w20749, "career.js:829 roundPay"},
{(const void*)w20780, "career.js:962 base9"},
{(const void*)w20784, "career.js:966 whoHas"},
{(const void*)w20929, "career.js:1072 lands"},
{(const void*)w21138, "shopway.js:23 go"},
{(const void*)w21151, "shopollie.js:1 LIVE"},
{(const void*)w21218, "shopollie.js:79 function"},
{(const void*)w21237, "shopollie.js:102 function"},
{(const void*)w21250, "shopollie.js:106 function"},
{(const void*)w21257, "shopollie.js:108 function"},
{(const void*)w21324, "shopollie.js:184 at"},
{(const void*)w21327, "shopollie.js:184 function"},
{(const void*)w21434, "shophome.js:8 function"},
{(const void*)w21451, "shophome.js:32 cup"},
{(const void*)w21502, "shophome.js:100 function"},
{(const void*)w21540, "shophome.js:136 function"},
{(const void*)w21561, "shophome.js:146 function"},
{(const void*)w21637, "shopshed.js:101 function"},
{(const void*)w21796, "shoplife.js:36 at"},
{(const void*)w21836, "shoplife.js:48 at"},
{(const void*)w22005, "shop.js:86 function"},
{(const void*)w22048, "shopview.js:16 constructor"},
{(const void*)w22061, "shopview.js:24 put"},
{(const void*)w22115, "shopdeal.js:53 props"},
{(const void*)w22126, "shopdeal.js:59 scene2"},
{(const void*)w22153, "shopbig.js:21 flash3"},
{(const void*)w22170, "shopbig.js:65 start"},
{(const void*)w22268, "firstplaces.js:113 function"},
{(const void*)w22274, "firstplaces.js:118 live"},
{(const void*)w22397, "firstevening.js:176 heap5"},
{(const void*)w22399, "firstevening.js:176 function"},
{(const void*)w22484, "tin.js:109 function"},
{(const void*)w22831, "storyart.js:74 FENCE2"},
{(const void*)w22947, "storyart.js:135 lineday"},
{(const void*)w22996, "storyart.js:166 function"},
{(const void*)w23005, "storyart.js:172 live"},
{(const void*)w23048, "storyart.js:189 over"},
{(const void*)w23242, "roadpages.js:27 function"},
{(const void*)w23294, "roadcards.js:45 alps"},
{(const void*)w23579, "careerview.js:256 function"},
{(const void*)w23605, "careerview.js:271 function"},
{(const void*)w23683, "main.js:127 buzz"},
{(const void*)w23761, "main.js:285 wipeKey"},
{(const void*)w23823, "main.js:318 ears3"},
{(const void*)w23883, "main.js:397 function"},
{(const void*)w23983, "main.js:471 rules"},
{(const void*)w24144, "main.js:609 function"},
{(const void*)w24211, "main.js:640 function"},
{(const void*)w24292, "dyno.worker.js:8 function"},
{(const void*)endOf32, nullptr}};
extern const size_t PLACED32 = sizeof PLACES32 / sizeof(Place);
