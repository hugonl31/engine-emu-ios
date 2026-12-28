#include "game.hpp"
// function 580
Value w11(const Call& c) { Globals& G = *now_; (void)c;   const double b_6244 = num(c.fn->held_()[0]); const double a2_6243 = num(c.fn->held_()[1]);  Value i_6249 = c[0]; 
return ({ const Value t104 = ({ const Value t101 = ({ const Value t100 = ({ const Value t99 = ({ const Value t97 = G.HARD_54; ({ const Value t98[] = {get(i_6249, NM(9), SITE(53))}; invoke(t97, NM(10), SITE(54), t98, uint32_t(1)); }); }); truthy(t99) ? t99 : Value(equal(get(i_6249, NM(9), SITE(55)), TX(17))); }); truthy(t100) ? t100 : Value(equal(get(i_6249, NM(9), SITE(56)), TX(18))); }); !truthy(t101) ? t101 : Value(less(get(i_6249, NM(0), SITE(57)), Value((b_6244 + 320.0)), 0)); }); !truthy(t104) ? t104 : Value(less(({ Value t103 = get(i_6249, NM(0), SITE(58)); add(t103, ({ const Value t102 = get(i_6249, NM(11), SITE(59)); truthy(t102) ? t102 : Value(0.0); })); }), Value((a2_6243 - 320.0)), 1)); });
}
// line 7344
Value f27(Value x_6328, Value y_6329) { Globals& G = *now_; 
if (!G.has_217) {
{
(void)(G.has_217 = true);
(void)(G.ax_219 = x_6328);
(void)(G.ay_220 = y_6329);
(void)({ const Value t191 = get(G.P_202, NM(62), SITE(128)); ({ const Value t192[] = {G.c_204, x_6328, y_6329}; invoke(t191, NM(63), SITE(129), t192, uint32_t(3)); }); });
return undefined;
}
}
double u_6330 = (num(x_6328) - num(G.ax_219)); double v_6331 = (num(y_6329) - num(G.ay_220)); double d_6332 = ({ double t195 = ({ double t193 = u_6330; (t193 * u_6330); }); (t195 + ({ double t194 = v_6331; (t194 * v_6331); })); });
if (((G.held2_218 && !G.open_228) && ((({ double t196 = d_6332; (t196 < G.far_227); }) || (({ double t199 = ({ double t197 = G.lx_223; (t197 * v_6331); }); (t199 - ({ double t198 = G.ly_224; (t198 * u_6330); })); }) < 0.0)) || (({ double t202 = ({ double t200 = u_6330; (t200 * G.hy_226); }); (t202 - ({ double t201 = v_6331; (t201 * G.hx_225); })); }) < 0.0)))) {
{
(void)({ const Value t203 = get(G.P_202, NM(62), SITE(130)); ({ const Value t204[] = {G.c_204, G.px_221, G.py_222}; invoke(t203, NM(63), SITE(131), t204, uint32_t(3)); }); });
(void)(G.ax_219 = G.px_221);
(void)(G.ay_220 = G.py_222);
(void)(G.held2_218 = false);
(void)(u_6330 = (num(x_6328) - num(G.ax_219)));
(void)(v_6331 = (num(y_6329) - num(G.ay_220)));
(void)(d_6332 = ({ double t207 = ({ double t205 = u_6330; (t205 * u_6330); }); (t207 + ({ double t206 = v_6331; (t206 * v_6331); })); }));
}
}
double e_6333 = ({ double t209 = G.THIN2_216; (t209 / ({ Value t208 = (less(G.kx_212, Value(0.0), 0) ? Value((-num(G.kx_212))) : G.kx_212); Jmax(num(t208), num((less(G.ky_213, Value(0.0), 0) ? Value((-num(G.ky_213))) : G.ky_213))); })); }); double q2_6334 = (e_6333 / ({ const double t210 = std::sqrt(d_6332); truthy(t210) ? t210 : 1e-9; })); double a2_6335 = ({ double t211 = u_6330; (t211 + (q2_6334 * v_6331)); }); double b_6336 = ({ double t212 = v_6331; (t212 - (q2_6334 * u_6330)); }); double g_6337 = ({ double t213 = u_6330; (t213 - (q2_6334 * v_6331)); }); double h4_6338 = ({ double t214 = v_6331; (t214 + (q2_6334 * u_6330)); });
if ((!G.held2_218 || G.open_228)) {
{
(void)(G.held2_218 = true);
(void)(G.open_228 = (d_6332 <= (e_6333 * e_6333)));
(void)(G.lx_223 = a2_6335);
(void)(G.ly_224 = b_6336);
(void)(G.hx_225 = g_6337);
(void)(G.hy_226 = h4_6338);
}
} else {
{
if ((({ double t215 = (G.lx_223 * b_6336); (t215 - (G.ly_224 * a2_6335)); }) > 0.0)) {
{
(void)(G.lx_223 = a2_6335);
(void)(G.ly_224 = b_6336);
}
}
if ((({ double t216 = (g_6337 * G.hy_226); (t216 - (h4_6338 * G.hx_225)); }) > 0.0)) {
{
(void)(G.hx_225 = g_6337);
(void)(G.hy_226 = h4_6338);
}
}
}
}
(void)(G.far_227 = d_6332);
(void)(G.px_221 = x_6328);
(void)(G.py_222 = y_6329);
return undefined;
}
// surf 8660
Value w151(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_6517 = c.fn->held_()[0]; const Value x_6528 = c.fn->held_()[1]; const Value y_6529 = c.fn->held_()[2]; const Value it_6530 = c.fn->held_()[3]; const Value line8_6521 = c.fn->held_()[4]; const Value w_6518 = c.fn->held_()[5];   
(void)({ const Value t1247 = c2_6517; invoke(t1247, NM(148), SITE(668), nullptr, uint32_t(0)); });
(void)({ const Value t1248 = c2_6517; ({ const Value t1249[] = {add(x_6528, Value(0.02)), add(y_6529, Value(0.08)), Value(1.05), Value(0.16), Value(0.04), Value(0.0), Value(G.TAU4_237)}; invoke(t1248, NM(170), SITE(669), t1249, uint32_t(7)); }); });
(void)({ const Value t1250 = it_6530; set(c2_6517, NM(49), t1250, SITE(670)); t1250; });
(void)({ const Value t1251 = c2_6517; invoke(t1251, NM(74), SITE(671), nullptr, uint32_t(0)); });
(void)({ const Value t1252 = line8_6521; set(c2_6517, NM(146), t1252, SITE(672)); t1252; });
(void)({ const double t1253 = (0.8 * num(w_6518)); set(c2_6517, NM(147), Value(t1253), SITE(673)); t1253; });
(void)({ const Value t1254 = c2_6517; invoke(t1254, NM(150), SITE(674), nullptr, uint32_t(0)); });
return undefined;
}
// scatter 9418
Value f194(Value here3_6883, Value space2_6884) { if (missing(space2_6884)) space2_6884 = Value(0.0); 
double damp_6886 = (1.0 - std::exp(((-7000.0) / Jmax(300.0, num(({ const Value t1814 = get(here3_6883, NM(331), SITE(1105)); !t1814.none() ? t1814 : Value(50000.0); })))))); double veil4_6887 = Jmax(0.0, Jmin(1.0, num(({ const Value t1815 = get(here3_6883, NM(332), SITE(1106)); truthy(t1815) ? t1815 : Value(0.0); })))); double cloud_6888 = f195(({ const Value t1816 = get(here3_6883, NM(333), SITE(1107)); truthy(t1816) ? t1816 : Value(0.0); }), 0.15, 0.75); double wet6_6889 = f195(({ const Value t1817 = get(here3_6883, NM(293), SITE(1108)); truthy(t1817) ? t1817 : Value(0.0); }), 0.0, 0.25); double a2_6890 = (1.0 - num(space2_6884));
return made(SHAPE(16), {Value((truthy(space2_6884) ? 0.01 : (0.038 + (a2_6890 * (((((0.05 * damp_6886) + (0.035 * veil4_6887)) + (0.06 * cloud_6888)) + (0.03 * wet6_6889)) + (0.04 * Jmin(1.0, num(({ const Value t1818 = get(here3_6883, NM(337), SITE(1109)); truthy(t1818) ? t1818 : Value(0.0); }))))))))), Value((truthy(space2_6884) ? 0.02 : 0.14)), Value((1.0 - (a2_6890 * Jmin(0.55, (((0.22 * damp_6886) + (0.16 * veil4_6887)) + (0.2 * cloud_6888))))))});
}
// function 9676
Value w219(const Call& c) { Globals& G = *now_; (void)c;   const double r_7038 = num(c.fn->held_()[0]); Box* y02_7015 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double H5_7018 = num(c.fn->held_()[2]); const Value wood4_7012 = c.fn->held_()[3]; const Value out7_7007 = c.fn->held_()[4]; const double s2_7005 = num(c.fn->held_()[5]); const Value leafy_7011 = c.fn->held_()[6];  Value l_7073 = c[0]; Value n3_7074 = c[1]; 
double left_7075 = 0.0;
{ double e_7076 = 0.0; double j_7077 = (num(lengthOf(l_7073, SITE(1262))) - 1.0);
for (; ({ double t2100 = e_7076; less(Value(t2100), lengthOf(l_7073, SITE(1263)), 0); }); (void)(j_7077 = ({ const double t2098 = e_7076; e_7076 = (t2098 + 1.0); t2098; }))) {
{
Value p_7078 = element(l_7073, j_7077); Value q2_7079 = element(l_7073, e_7076); double d_7080 = ({ const double t2104 = ({ double t2103 = ({ Value t2101 = element(q2_7079, 0.0); (num(t2101) - num(element(p_7078, 0.0))); }); Jhypot(t2103, ({ Value t2102 = element(q2_7079, 1.0); (num(t2102) - num(element(p_7078, 1.0))); })); }); truthy(t2104) ? t2104 : 0.000001; });
double u_7081 = left_7075;
{ for (; (u_7081 < d_7080); ) {
{
Value x_7082 = ({ const Value t2106[] = {element(p_7078, 0.0), element(q2_7079, 0.0), Value((u_7081 / d_7080))}; call(G.mix_25, undefined, t2106, uint32_t(3)); }); Value y_7083 = ({ const Value t2107[] = {element(p_7078, 1.0), element(q2_7079, 1.0), Value((u_7081 / d_7080))}; call(G.mix_25, undefined, t2107, uint32_t(3)); }); double k_7084 = ({ double t2109 = ({ double t2108 = (num(n3_7074) * 97.0); (t2108 + (e_7076 * 13.0)); }); (t2109 + double(i32(((u_7081 / r_7038) * 5.0)) | i32(0.0))); }); double z_7085 = (r_7038 * (0.1 + (0.15 * num(f216(Value(k_7084), 31.0, s2_7005))))); double w_7086 = (r_7038 * (0.26 + (0.22 * num(f216(Value(k_7084), 32.0, s2_7005)))));
(void)(u_7081 = ({ double t2110 = u_7081; (t2110 + (w_7086 * (1.3 + (1.6 * num(f216(Value(k_7084), 33.0, s2_7005)))))); }));
if (less(y_7083, add(y02_7015->v, Value((0.06 * H5_7018))), 0)) {
continue;
}
double ax2_7087 = (({ Value t2111 = element(q2_7079, 0.0); (num(t2111) - num(element(p_7078, 0.0))); }) / d_7080); double ay2_7088 = (({ Value t2112 = element(q2_7079, 1.0); (num(t2112) - num(element(p_7078, 1.0))); }) / d_7080);
Box* nx_7089 = box(Value(ay2_7088)); Box* ny_7090 = box(Value((-ax2_7087)));
if (truthy(({ Value t2113 = add(x_7082, Value((num(nx_7089->v) * 0.02))); f214(t2113, add(y_7083, Value((num(ny_7090->v) * 0.02))), y02_7015, leafy_7011); }))) {
{
(void)(nx_7089->v = Value((-num(nx_7089->v))));
(void)(ny_7090->v = Value((-num(ny_7090->v))));
if (truthy(({ Value t2114 = add(x_7082, Value((num(nx_7089->v) * 0.02))); f214(t2114, add(y_7083, Value((num(ny_7090->v) * 0.02))), y02_7015, leafy_7011); }))) {
continue;
}
}
}
if (truthy(({ const Value t2115 = wood4_7012; ({ const Value t2116[] = {Value(function(w220, "", 1, {x_7082, Value(reinterpret_cast<uint64_t>(nx_7089), 0), y_7083, Value(reinterpret_cast<uint64_t>(ny_7090), 0)}, 2))}; invoke(t2115, NM(8), SITE(1264), t2116, uint32_t(1)); }); }))) {
continue;
}
double t_7091 = ((num(f216(Value(k_7084), 30.0, s2_7005)) - 0.5) * 0.8);
(void)({ const Value t2117 = get(out7_7007, NM(353), SITE(1265)); ({ const Value t2118[] = {listed({f221((-1.0), (-0.6), x_7082, ax2_7087, w_7086, nx_7089, z_7085, y_7083, ay2_7088, ny_7090), f221(((-0.6) + (t_7091 * 0.3)), 0.8, x_7082, ax2_7087, w_7086, nx_7089, z_7085, y_7083, ay2_7088, ny_7090), f221((0.0 + (t_7091 * 0.4)), 0.72, x_7082, ax2_7087, w_7086, nx_7089, z_7085, y_7083, ay2_7088, ny_7090), f221((0.5 + (t_7091 * 0.4)), 0.95, x_7082, ax2_7087, w_7086, nx_7089, z_7085, y_7083, ay2_7088, ny_7090), f221(1.0, (-0.6), x_7082, ax2_7087, w_7086, nx_7089, z_7085, y_7083, ay2_7088, ny_7090)})}; invoke(t2117, NM(5), SITE(1266), t2118, uint32_t(1)); }); });
}
} }
(void)(left_7075 = (u_7081 - d_7080));
}
} }
return undefined;
}
// at11 9968
Value f250(Value g_7330, double u_7331) { Globals& G = *now_; 
double j_7332 = ({ double t2368 = (num(lengthOf(g_7330, SITE(1396))) - 2.0); Jmin(t2368, double(i32((u_7331 * (num(lengthOf(g_7330, SITE(1397))) - 1.0))) | i32(0.0))); }); double v_7333 = ((u_7331 * (num(lengthOf(g_7330, SITE(1398))) - 1.0)) - j_7332);
return listed({({ const Value t2369[] = {element(element(g_7330, j_7332), 0.0), element(element(g_7330, (j_7332 + 1.0)), 0.0), Value(v_7333)}; call(G.mix_25, undefined, t2369, uint32_t(3)); }), ({ const Value t2370[] = {element(element(g_7330, j_7332), 1.0), element(element(g_7330, (j_7332 + 1.0)), 1.0), Value(v_7333)}; call(G.mix_25, undefined, t2370, uint32_t(3)); })});
}
// r 16048
Value f378(Value n3_8527, Value sd_8488, Box* g_8492, Box* e_8501) { Globals& G = *now_; 
return ({ const Value t4953[] = {sd_8488, add(Value(1745.0), n3_8527), ({ double t4954 = (num(g_8492->v) * 9.0); add(Value(t4954), e_8501->v); })}; call(G.hash_28, undefined, t4953, uint32_t(3)); });
}
Value w378(const Call& c) { (void)c; const Value sd_8488 = c.fn->held_()[0]; Box* g_8492 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_8501 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f378(c[0], sd_8488, g_8492, e_8501)); }
// trend 17949
Value w390(const Call& c) { Globals& G = *now_; (void)c;   const Value V3_8680 = c.fn->held_()[0]; const Value Ha_8614 = c.fn->held_()[1]; const double a2_8682 = num(c.fn->held_()[2]); const Value Hb_8615 = c.fn->held_()[3]; const Value L2_8613 = c.fn->held_()[4]; const double b_8683 = num(c.fn->held_()[5]);  Value x2_8685 = c[0]; 
return ({ Value t5457 = add(V3_8680, Value(({ double t5454 = (num(Ha_8614) - num(V3_8680)); (t5454 * (1.0 - num(({ const Value t5453[] = {x2_8685, Value(0.0), Value(a2_8682)}; call(G.ease_27, undefined, t5453, uint32_t(3)); })))); }))); add(t5457, Value(({ double t5456 = (num(Hb_8615) - num(V3_8680)); (t5456 * (1.0 - num(({ const Value t5455[] = {Value((num(L2_8613) - num(x2_8685))), Value(0.0), Value(b_8683)}; call(G.ease_27, undefined, t5455, uint32_t(3)); })))); }))); });
}
// function 18279
Value w441(const Call& c) { (void)c;   Box* x_8896 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_8898 = c[0]; 
return Value(((((((equal(get(i_8898, NM(9), SITE(3468)), TX(211)) || equal(get(i_8898, NM(9), SITE(3469)), TX(212))) || equal(get(i_8898, NM(9), SITE(3470)), TX(17))) || equal(get(i_8898, NM(9), SITE(3471)), TX(18))) && ({ Value t5657 = x_8896->v; less(t5657, Value((num(get(i_8898, NM(0), SITE(3472))) - 260.0)), 1); })) && ({ Value t5660 = x_8896->v; less(t5660, add(({ Value t5659 = get(i_8898, NM(0), SITE(3473)); add(t5659, ({ const Value t5658 = get(i_8898, NM(11), SITE(3474)); truthy(t5658) ? t5658 : Value(0.0); })); }), Value(260.0)), 0); })) || ((equal(get(i_8898, NM(9), SITE(3475)), TX(311)) || equal(get(i_8898, NM(9), SITE(3476)), TX(315))) && (std::fabs(({ Value t5661 = x_8896->v; (num(t5661) - num(get(i_8898, NM(0), SITE(3477)))); })) < 90.0))));
}
// sky 18497
Value w528(const Call& c) { (void)c;   const Value year_8550 = c.fn->held_()[0]; Box* day0_8549 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double lat2_8548 = num(c.fn->held_()[2]);  Value t_9166 = c[0]; 
return f529(year_8550, day0_8549->v, t_9166, lat2_8548, MISSING, MISSING);
}
// ear 25529
Value f680(double a2_10702, double d_10703, Value K_10645, Value o_10644, Value c2_10640, Value base9_10648, Value fine_10650, Value tip2_10660, Value near11_10649) { Globals& G = *now_; 
double L2_10704 = (truthy(({ const Value t10841 = get(K_10645, NM(812), SITE(6896)); truthy(t10841) ? t10841 : get(o_10644, NM(818), SITE(6897)); })) ? 0.13 : 0.185); Value dx_10705 = ({ const Value t10842[] = {Value(a2_10702)}; call(G.cos4_764, undefined, t10842, uint32_t(1)); }); Value dy_10706 = ({ const Value t10843[] = {Value(a2_10702)}; call(G.sin4_763, undefined, t10843, uint32_t(1)); }); double nx_10707 = (-num(dy_10706)); Value ny_10708 = dx_10705; double X_10709 = ((-0.012) + d_10703); double Y_10710 = 0.058; double w_10711 = 0.0265; Value g_10713 = Value(function(w682, "g", 1, {c2_10640}, 2));
(void)({ const Value t10844 = c2_10640; invoke(t10844, NM(148), SITE(6898), nullptr, uint32_t(0)); });
(void)({ const Value t10845[] = {TX(57), f681(0.0, (-0.45), X_10709, dx_10705, L2_10704, nx_10707, w_10711, Y_10710, dy_10706, ny_10708)}; call(g_10713, undefined, t10845, uint32_t(2)); });
(void)({ const Value t10846[] = {TX(628), f681(0.3, (-1.15), X_10709, dx_10705, L2_10704, nx_10707, w_10711, Y_10710, dy_10706, ny_10708), f681(0.75, (-1.1), X_10709, dx_10705, L2_10704, nx_10707, w_10711, Y_10710, dy_10706, ny_10708), f681(1.0, (-0.05), X_10709, dx_10705, L2_10704, nx_10707, w_10711, Y_10710, dy_10706, ny_10708)}; call(g_10713, undefined, t10846, uint32_t(4)); });
(void)({ const Value t10847[] = {TX(628), f681(0.8, 0.95, X_10709, dx_10705, L2_10704, nx_10707, w_10711, Y_10710, dy_10706, ny_10708), f681(0.35, 1.1, X_10709, dx_10705, L2_10704, nx_10707, w_10711, Y_10710, dy_10706, ny_10708), f681(0.0, 0.5, X_10709, dx_10705, L2_10704, nx_10707, w_10711, Y_10710, dy_10706, ny_10708)}; call(g_10713, undefined, t10847, uint32_t(4)); });
(void)({ const Value t10848 = c2_10640; invoke(t10848, NM(158), SITE(6899), nullptr, uint32_t(0)); });
(void)({ const Value t10849 = K_10645; invoke(t10849, NM(450), SITE(6900), nullptr, uint32_t(0)); });
(void)({ const Value t10850 = K_10645; ({ const Value t10851[] = {(truthy(d_10703) ? ({ const Value t10852[] = {base9_10648, TX(470), Value(0.26)}; call(G.blend2_725, undefined, t10852, uint32_t(3)); }) : base9_10648)}; invoke(t10850, NM(74), SITE(6901), t10851, uint32_t(1)); }); });
if (truthy(fine_10650)) {
{
if (!truthy(get(o_10644, NM(818), SITE(6902)))) {
{
(void)({ const Value t10853 = c2_10640; invoke(t10853, NM(148), SITE(6903), nullptr, uint32_t(0)); });
(void)({ const Value t10854[] = {TX(57), f681(0.74, (-0.98), X_10709, dx_10705, L2_10704, nx_10707, w_10711, Y_10710, dy_10706, ny_10708)}; call(g_10713, undefined, t10854, uint32_t(2)); });
(void)({ const Value t10855[] = {TX(629), f681(0.92, (-0.62), X_10709, dx_10705, L2_10704, nx_10707, w_10711, Y_10710, dy_10706, ny_10708), f681(1.0, (-0.05), X_10709, dx_10705, L2_10704, nx_10707, w_10711, Y_10710, dy_10706, ny_10708)}; call(g_10713, undefined, t10855, uint32_t(3)); });
(void)({ const Value t10856[] = {TX(629), f681(0.9, 0.5, X_10709, dx_10705, L2_10704, nx_10707, w_10711, Y_10710, dy_10706, ny_10708), f681(0.74, 0.8, X_10709, dx_10705, L2_10704, nx_10707, w_10711, Y_10710, dy_10706, ny_10708)}; call(g_10713, undefined, t10856, uint32_t(3)); });
(void)({ const Value t10857[] = {TX(629), f681(0.82, 0.0, X_10709, dx_10705, L2_10704, nx_10707, w_10711, Y_10710, dy_10706, ny_10708), f681(0.74, (-0.98), X_10709, dx_10705, L2_10704, nx_10707, w_10711, Y_10710, dy_10706, ny_10708)}; call(g_10713, undefined, t10857, uint32_t(3)); });
(void)({ const Value t10858 = K_10645; ({ const Value t10859[] = {tip2_10660}; invoke(t10858, NM(74), SITE(6904), t10859, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t10860 = near11_10649; !truthy(t10860) ? t10860 : Value(!truthy(d_10703)); }))) {
{
(void)({ const Value t10861 = c2_10640; invoke(t10861, NM(148), SITE(6905), nullptr, uint32_t(0)); });
(void)({ const Value t10862[] = {TX(57), f681(0.08, (-0.1), X_10709, dx_10705, L2_10704, nx_10707, w_10711, Y_10710, dy_10706, ny_10708)}; call(g_10713, undefined, t10862, uint32_t(2)); });
(void)({ const Value t10863[] = {TX(629), f681(0.45, (-0.85), X_10709, dx_10705, L2_10704, nx_10707, w_10711, Y_10710, dy_10706, ny_10708), f681(0.8, (-0.1), X_10709, dx_10705, L2_10704, nx_10707, w_10711, Y_10710, dy_10706, ny_10708)}; call(g_10713, undefined, t10863, uint32_t(3)); });
(void)({ const Value t10864[] = {TX(629), f681(0.45, 0.35, X_10709, dx_10705, L2_10704, nx_10707, w_10711, Y_10710, dy_10706, ny_10708), f681(0.08, (-0.1), X_10709, dx_10705, L2_10704, nx_10707, w_10711, Y_10710, dy_10706, ny_10708)}; call(g_10713, undefined, t10864, uint32_t(3)); });
(void)({ const Value t10865 = K_10645; ({ const Value t10866[] = {({ const Value t10867[] = {base9_10648, TX(630), Value(0.45)}; call(G.blend2_725, undefined, t10867, uint32_t(3)); })}; invoke(t10865, NM(74), SITE(6906), t10866, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// lines 27099
Value w754(const Call& c) { (void)c; Value self = c.self;  const Value c2_11201 = c.fn->held_()[0]; const Value css11_11203 = c.fn->held_()[1]; const Value mixc12_11204 = c.fn->held_()[2]; const Value line8_11209 = c.fn->held_()[3];  Value p_11233 = c[0]; Value t12193 = c[1]; if (t12193.undef()) t12193 = Value(0.8); Value w_11234 = t12193; Value t12194 = c[2]; if (t12194.undef()) t12194 = Value(0.7); Value al_11235 = t12194; Value col_11236 = c[3]; 
(void)({ const Value t12195 = c2_11201; invoke(t12195, NM(148), SITE(7832), nullptr, uint32_t(0)); });
for (Walk t12196(p_11233); t12196.next();) { Value l_11237 = t12196.now();
(void)({ const Value t12197 = l_11237; ({ const Value t12198[] = {Value(function(w755, "", 2, {c2_11201, self}, 2))}; invoke(t12197, NM(12), SITE(7833), t12198, uint32_t(1)); }); });
}
(void)({ const Value t12202 = ({ const Value t12199[] = {({ const Value t12201 = col_11236; truthy(t12201) ? t12201 : ({ const Value t12200[] = {line8_11209, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc12_11204, undefined, t12200, uint32_t(3)); }); }), al_11235}; call(css11_11203, undefined, t12199, uint32_t(2)); }); set(c2_11201, NM(146), t12202, SITE(7834)); t12202; });
(void)({ const Value t12203 = w_11234; set(c2_11201, NM(147), t12203, SITE(7835)); t12203; });
(void)({ const Value t12204 = c2_11201; invoke(t12204, NM(150), SITE(7836), nullptr, uint32_t(0)); });
return undefined;
}
// function 28674
static Sleeper g901(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11771 = c[0]; 
Value a2_11772 = ({ const Value t14102 = S37_11771; ({ const Value t14103[] = {({ Obj* t14104 = object(9); copyInto(t14104, ({ const Value t14105 = S37_11771; ({ const Value t14106[] = {TX(684)}; invoke(t14105, NM(886), SITE(8989), t14106, uint32_t(1)); }); })); t14104->put(NM(116), TX(1000)); t14104->put(NM(115), TX(1000)); t14104->put(NM(118), TX(1001)); t14104->put(NM(174), Value(1.0)); t14104->put(NM(183), Value(0.0)); t14104->put(NM(165), Value(0.0)); t14104->put(NM(135), Value(0.0)); t14104->put(NM(175), Value(0.0)); Value{t14104}; }), TX(35)}; invoke(t14102, NM(897), SITE(8990), t14103, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14107 = a2_11772; ({ const Value t14108[] = {get(S37_11771, NM(0), SITE(8991)), get(S37_11771, NM(298), SITE(8992))}; invoke(t14107, NM(895), SITE(8993), t14108, uint32_t(2)); }); })});
Value k_11773 = ({ const Value t14109[] = {S37_11771, listed({TX(897), TX(955), TX(729)}), Value(2.0), TX(32), Value(0.7)}; call(G.group_943, undefined, t14109, uint32_t(5)); });
(void)(co_await Each{({ const Value t14110 = S37_11771; ({ Arr* t14111 = array(1); spread(t14111, ({ const Value t14112 = k_11773; ({ const Value t14113[] = {Value(function(w902, "", 2, {S37_11771}, 2))}; invoke(t14112, NM(41), SITE(8994), t14113, uint32_t(1)); }); })); const Value t14111r = invoke(t14110, NM(396), SITE(8995), t14111->a, uint32_t(t14111->n)); keep(t14111); t14111r; }); })});
(void)({ const Value t14114 = k_11773; ({ const Value t14115[] = {Value(function(w903, "", 1, {}, 2))}; invoke(t14114, NM(12), SITE(8996), t14115, uint32_t(1)); }); });
(void)({ const double t14116 = 1.0; set(a2_11772, NM(121), Value(t14116), SITE(8997)); t14116; });
(void)(co_await Each{({ const Value t14117 = S37_11771; ({ const Value t14118[] = {({ const Value t14119 = a2_11772; ({ const Value t14120[] = {TX(801), Value(2.5)}; invoke(t14119, NM(899), SITE(8998), t14120, uint32_t(2)); }); }), ({ const Value t14121 = element(k_11773, 0.0); ({ const Value t14122[] = {TX(635), Value(2.5), made(SHAPE(94), {TX(216)})}; invoke(t14121, NM(899), SITE(8999), t14122, uint32_t(3)); }); }), ({ const Value t14123 = element(k_11773, 1.0); ({ const Value t14124[] = {TX(742), Value(2.5)}; invoke(t14123, NM(899), SITE(9000), t14124, uint32_t(2)); }); })}; invoke(t14117, NM(396), SITE(9001), t14118, uint32_t(3)); }); })});
(void)({ const Value t14125 = S37_11771; ({ const Value t14126[] = {TX(969), Value((-20.0)), element(k_11773, 1.0)}; invoke(t14125, NM(879), SITE(9002), t14126, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14127 = S37_11771; ({ const Value t14128[] = {({ const Value t14129 = a2_11772; ({ const Value t14130[] = {TX(1002), Value(3.0)}; invoke(t14129, NM(899), SITE(9003), t14130, uint32_t(2)); }); }), ({ const Value t14131 = element(k_11773, 0.0); ({ const Value t14132[] = {TX(1002), Value(3.0), made(SHAPE(94), {TX(216)})}; invoke(t14131, NM(899), SITE(9004), t14132, uint32_t(3)); }); }), ({ const Value t14133 = element(k_11773, 1.0); ({ const Value t14134[] = {TX(827), Value(3.0)}; invoke(t14133, NM(899), SITE(9005), t14134, uint32_t(2)); }); })}; invoke(t14127, NM(396), SITE(9006), t14128, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14135 = a2_11772; ({ const Value t14136[] = {TX(686), Value(5.0), made(SHAPE(94), {TX(705)})}; invoke(t14135, NM(899), SITE(9007), t14136, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14137 = S37_11771; ({ Arr* t14138 = array(2); t14138->push(({ const Value t14139 = a2_11772; ({ const Value t14140[] = {Value((-1.0))}; invoke(t14139, NM(901), SITE(9008), t14140, uint32_t(1)); }); })); spread(t14138, ({ const Value t14141 = k_11773; ({ const Value t14142[] = {Value(function(w904, "", 1, {}, 2))}; invoke(t14141, NM(41), SITE(9009), t14142, uint32_t(1)); }); })); const Value t14138r = invoke(t14137, NM(396), SITE(9010), t14138->a, uint32_t(t14138->n)); keep(t14138); t14138r; }); })});
co_return undefined;
}
Value w901(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g901(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29002
Value w958(const Call& c) { (void)c;     Value a2_11886 = c[0]; 
return ({ const Value t14817 = a2_11886; ({ const Value t14818[] = {Value((-1.0))}; invoke(t14817, NM(901), SITE(9486), t14818, uint32_t(1)); }); });
}
// function 29241
static Sleeper g999(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11966 = c[0]; 
Value v_11967 = (co_await Each{({ const Value t15344 = S37_11966; ({ const Value t15345[] = {made(SHAPE(178), {TX(943), TX(1062), Value((num(({ const Value t15346 = get(get(S37_11966, NM(906), SITE(9864)), NM(835), SITE(9865)); !t15346.none() ? t15346 : Value(0.0); })) - 5.0))})}; invoke(t15344, NM(907), SITE(9866), t15345, uint32_t(1)); }); })});
if (!truthy(v_11967)) {
co_return undefined;
}
(void)({ const Value t15347 = S37_11966; ({ const Value t15348[] = {TX(1063), Value((-14.0)), v_11967}; invoke(t15347, NM(879), SITE(9867), t15348, uint32_t(3)); }); });
Value l_11968 = Value(array());
{ Box* i_11969 = box(Value(0.0));
for (bool t15349 = false;; t15349 = true) { if (t15349) { i_11969 = box(i_11969->v); (i_11969->v = Value((num(i_11969->v) + 1.0)));
 } if (!less(i_11969->v, Value(6.0), 0)) break;
{
(void)({ const Value t15350 = l_11968; ({ const Value t15351[] = {({ const Value t15352 = v_11967; ({ const Value t15353[] = {({ const Value t15354 = S37_11966; ({ const Value t15355[] = {TX(684), TX(897), TX(897), TX(729), TX(16)}; invoke(t15354, NM(896), SITE(9868), t15355, uint32_t(5)); }); }), Value((0.4 + (num(i_11969->v) * 0.15)))}; invoke(t15352, NM(901), SITE(9869), t15353, uint32_t(2)); }); })}; invoke(t15350, NM(5), SITE(9870), t15351, uint32_t(1)); }); });
Value a2_11970 = element(l_11968, i_11969->v);
(void)({ const Value t15356 = S37_11966; ({ const Value t15357[] = {({ const Value t15358 = Value(function(w1000, "", 0, {a2_11970, v_11967, Value(reinterpret_cast<uint64_t>(i_11969), 0), S37_11966}, 0)); call(t15358, undefined, nullptr, uint32_t(0)); })}; invoke(t15356, NM(86), SITE(9871), t15357, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15359 = S37_11966; ({ const Value t15360[] = {Value(0.9)}; invoke(t15359, NM(831), SITE(9872), t15360, uint32_t(1)); }); })});
}
} }
(void)(co_await Each{({ const Value t15361 = S37_11966; ({ const Value t15362[] = {Value(24.0)}; invoke(t15361, NM(831), SITE(9873), t15362, uint32_t(1)); }); })});
(void)({ const Value t15363 = S37_11966; ({ const Value t15364[] = {TX(1064), Value((-14.0)), v_11967}; invoke(t15363, NM(879), SITE(9874), t15364, uint32_t(3)); }); });
for (Walk t15365(l_11968); t15365.next();) { Value a2_11971 = t15365.now();
(void)({ const Value t15366 = S37_11966; ({ const Value t15367[] = {({ const Value t15368 = v_11967; ({ const Value t15369[] = {a2_11971, Value(0.6)}; invoke(t15368, NM(908), SITE(9875), t15369, uint32_t(2)); }); })}; invoke(t15366, NM(86), SITE(9876), t15367, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t15370 = S37_11966; ({ const Value t15371[] = {Value(function(w1001, "", 0, {l_11968}, 2)), Value(60.0)}; invoke(t15370, NM(912), SITE(9877), t15371, uint32_t(2)); }); })});
(void)({ const Value t15372 = v_11967; invoke(t15372, NM(909), SITE(9878), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t15373 = S37_11966; ({ const Value t15374[] = {Value(1.4)}; invoke(t15373, NM(831), SITE(9879), t15374, uint32_t(1)); }); })});
(void)({ const Value t15375 = v_11967; invoke(t15375, NM(910), SITE(9880), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w999(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g999(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// panic 29459
static Sleeper g1029(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12038 = c[0]; Value t15798 = c[1]; if (t15798.undef()) t15798 = Value(2.0); Value n3_12039 = t15798; 
{ Box* i_12040 = box(Value(0.0));
for (bool t15799 = false;; t15799 = true) { if (t15799) { i_12040 = box(i_12040->v); (i_12040->v = Value((num(i_12040->v) + 1.0)));
 } if (!less(i_12040->v, n3_12039, 0)) break;
(void)({ const Value t15800 = S37_12038; ({ const Value t15801[] = {({ const Value t15802 = Value(function(w1030, "", 0, {S37_12038, Value(reinterpret_cast<uint64_t>(i_12040), 0)}, 0)); call(t15802, undefined, nullptr, uint32_t(0)); })}; invoke(t15800, NM(86), SITE(10146), t15801, uint32_t(1)); }); });
} }
co_return undefined;
}
Value w1029(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1029(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31664
Value w1282(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12689 = c[0]; 
return ({ const Value t20471 = a2_12689; ({ const Value t20472[] = {Value((-1.0)), G.slow_955}; invoke(t20471, NM(901), SITE(13249), t20472, uint32_t(2)); }); });
}
// pic2 37961
Value f1482(Value q2_13724, double W6_13603, double H5_13604) { 
Value c2_13725 = ({ const Value t24039 = global(NM(30), SITE(15789)); ({ const Value t24040[] = {TX(453)}; invoke(t24039, NM(721), SITE(15790), t24040, uint32_t(1)); }); });
(void)({ const double t24041 = W6_13603; set(c2_13725, NM(51), Value(t24041), SITE(15791)); t24041; });
(void)({ const double t24042 = H5_13604; set(c2_13725, NM(481), Value(t24042), SITE(15792)); t24042; });
(void)({ const Value t24045 = ({ const Value t24043 = c2_13725; ({ const Value t24044[] = {TX(454)}; invoke(t24043, NM(722), SITE(15793), t24044, uint32_t(1)); }); }); ({ const Value t24046[] = {q2_13724, Value(0.0), Value(0.0)}; invoke(t24045, NM(725), SITE(15794), t24046, uint32_t(3)); }); });
return c2_13725;
}
// vent 38408
Value f1487(Value c2_13783, Value q2_13784, Value A3_13785, Value sun_13786, bool fine_13787) { 
const Value t24167 = listOf(get(q2_13784, NM(343), SITE(15849))); Value x02_13788 = element(t24167, 0.0); Value y02_13789 = element(t24167, 1.0); Value x12_13790 = element(t24167, 2.0); Value y12_13791 = element(t24167, 3.0); double w_13792 = (num(x12_13790) - num(x02_13788)); double h4_13793 = (num(y12_13791) - num(y02_13789)); double a2_13794 = ((num(({ const Value t24168 = get(q2_13784, NM(80), SITE(15850)); truthy(t24168) ? t24168 : Value(0.0); })) * M_PI) / 180.0); double ux_13795 = std::cos(a2_13794); double uy_13796 = std::sin(a2_13794); double r_13797 = (((std::fabs(ux_13795) * w_13792) + (std::fabs(uy_13796) * h4_13793)) / 2.0); double X_13798 = (num(add(x02_13788, x12_13790)) / 2.0); double Y_13799 = (num(add(y02_13789, y12_13791)) / 2.0);
(void)({ const Value t24169 = c2_13783; invoke(t24169, NM(54), SITE(15851), nullptr, uint32_t(0)); });
(void)({ const Value t24170 = A3_13785; set(c2_13783, NM(72), t24170, SITE(15852)); t24170; });
if (equal(get(q2_13784, NM(9), SITE(15853)), TX(1370))) {
{
Value g2_13806 = ({ const Value t24171 = c2_13783; ({ const Value t24172[] = {Value((X_13798 - (ux_13795 * r_13797))), Value((Y_13799 - (uy_13796 * r_13797))), Value((X_13798 + (ux_13795 * r_13797))), Value((Y_13799 + (uy_13796 * r_13797)))}; invoke(t24171, NM(66), SITE(15854), t24172, uint32_t(4)); }); });
(void)({ const Value t24173 = g2_13806; ({ const Value t24174[] = {Value(0.0), f1488(Value(0.0))}; invoke(t24173, NM(68), SITE(15855), t24174, uint32_t(2)); }); });
(void)({ const Value t24175 = g2_13806; ({ const Value t24176[] = {Value(0.5), f1488(Value(0.22))}; invoke(t24175, NM(68), SITE(15856), t24176, uint32_t(2)); }); });
(void)({ const Value t24177 = g2_13806; ({ const Value t24178[] = {Value(1.0), f1488(get(q2_13784, NM(88), SITE(15857)))}; invoke(t24177, NM(68), SITE(15858), t24178, uint32_t(2)); }); });
(void)({ const Value t24179 = g2_13806; set(c2_13783, NM(49), t24179, SITE(15859)); t24179; });
(void)({ const Value t24180 = c2_13783; ({ const Value t24181[] = {get(q2_13784, NM(702), SITE(15860))}; invoke(t24180, NM(74), SITE(15861), t24181, uint32_t(1)); }); });
(void)({ const Value t24182 = c2_13783; invoke(t24182, NM(61), SITE(15862), nullptr, uint32_t(0)); });
return undefined;
}
}
Value g_13801 = (equal(get(q2_13784, NM(9), SITE(15865)), TX(1371)) ? ({ const Value t24183 = c2_13783; ({ const Value t24184[] = {Value((X_13798 - (ux_13795 * r_13797))), Value((Y_13799 - (uy_13796 * r_13797))), Value((X_13798 + (ux_13795 * r_13797))), Value((Y_13799 + (uy_13796 * r_13797)))}; invoke(t24183, NM(66), SITE(15863), t24184, uint32_t(4)); }); }) : ({ const Value t24185 = c2_13783; ({ const Value t24186[] = {Value(0.0), y12_13791, Value(0.0), y02_13789}; invoke(t24185, NM(66), SITE(15864), t24186, uint32_t(4)); }); }));
if (equal(get(q2_13784, NM(9), SITE(15866)), TX(1371))) {
{
Value m3_13807 = get(q2_13784, NM(361), SITE(15867));
(void)({ const Value t24187 = g_13801; ({ const Value t24188[] = {Value(0.0), f1488(Value(((fine_13787 ? 0.1 : 0.3) * num(m3_13807))))}; invoke(t24187, NM(68), SITE(15868), t24188, uint32_t(2)); }); });
(void)({ const Value t24189 = g_13801; ({ const Value t24190[] = {Value((num(get(q2_13784, NM(88), SITE(15869))) * 0.55)), f1488(Value(((fine_13787 ? 0.34 : 0.5) * num(m3_13807))))}; invoke(t24189, NM(68), SITE(15870), t24190, uint32_t(2)); }); });
(void)({ const Value t24191 = g_13801; ({ const Value t24192[] = {Value((num(get(q2_13784, NM(88), SITE(15871))) * 0.9)), f1488(Value((0.72 * num(m3_13807))))}; invoke(t24191, NM(68), SITE(15872), t24192, uint32_t(2)); }); });
(void)({ const Value t24193 = g_13801; ({ const Value t24194[] = {({ Value t24195 = get(q2_13784, NM(88), SITE(15873)); add(t24195, Value(((1.0 - num(get(q2_13784, NM(88), SITE(15874)))) * 0.25))); }), f1488(Value((0.96 * num(m3_13807))))}; invoke(t24193, NM(68), SITE(15875), t24194, uint32_t(2)); }); });
(void)({ const Value t24196 = g_13801; ({ const Value t24197[] = {Value(1.0), f1488(m3_13807)}; invoke(t24196, NM(68), SITE(15876), t24197, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t24198 = g_13801; ({ const Value t24199[] = {Value(0.0), f1488(Value(1.0))}; invoke(t24198, NM(68), SITE(15877), t24199, uint32_t(2)); }); });
(void)({ const Value t24200 = g_13801; ({ const Value t24201[] = {Value(0.6), f1488(Value(0.97))}; invoke(t24200, NM(68), SITE(15878), t24201, uint32_t(2)); }); });
(void)({ const Value t24202 = g_13801; ({ const Value t24203[] = {Value(1.0), f1488(Value((fine_13787 ? 0.9 : 0.97)))}; invoke(t24202, NM(68), SITE(15879), t24203, uint32_t(2)); }); });
}
}
(void)({ const Value t24204 = g_13801; set(c2_13783, NM(49), t24204, SITE(15880)); t24204; });
(void)({ const Value t24205 = c2_13783; ({ const Value t24206[] = {get(q2_13784, NM(702), SITE(15881))}; invoke(t24205, NM(74), SITE(15882), t24206, uint32_t(1)); }); });
if (!fine_13787) {
{
(void)({ const Value t24207 = c2_13783; invoke(t24207, NM(61), SITE(15883), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t24208 = c2_13783; invoke(t24208, NM(54), SITE(15884), nullptr, uint32_t(0)); });
(void)({ const Value t24209 = c2_13783; ({ const Value t24210[] = {get(q2_13784, NM(702), SITE(15885))}; invoke(t24209, NM(414), SITE(15886), t24210, uint32_t(1)); }); });
Value t_13803 = get(q2_13784, NM(89), SITE(15887));
if (equal(get(q2_13784, NM(9), SITE(15888)), TX(1372))) {
{
{ double n3_13812 = 0.0;
for (; ({ double t24212 = n3_13812; less(Value(t24212), get(q2_13784, NM(304), SITE(15889)), 0); }); (n3_13812 = (n3_13812 + 1.0))) {
{
Value y_13813 = add(y02_13789, Value(({ double t24213 = (h4_13793 * (n3_13812 + 0.5)); (t24213 / num(get(q2_13784, NM(304), SITE(15890)))); }))); double z_13814 = Jmin(num(t_13803), ((h4_13793 / num(get(q2_13784, NM(304), SITE(15891)))) * 0.5)); Value b_13815 = ({ const Value t24214 = c2_13783; ({ const Value t24215[] = {Value(0.0), add(y_13813, Value((z_13814 / 2.0))), Value(0.0), Value((num(y_13813) - (z_13814 / 2.0)))}; invoke(t24214, NM(66), SITE(15892), t24215, uint32_t(4)); }); });
(void)({ const Value t24216 = b_13815; ({ const Value t24217[] = {Value(0.0), TX(1373)}; invoke(t24216, NM(68), SITE(15893), t24217, uint32_t(2)); }); });
(void)({ const Value t24218 = b_13815; ({ const Value t24219[] = {Value(0.3), TX(1374)}; invoke(t24218, NM(68), SITE(15894), t24219, uint32_t(2)); }); });
(void)({ const Value t24220 = b_13815; ({ const Value t24221[] = {Value(1.0), TX(1375)}; invoke(t24220, NM(68), SITE(15895), t24221, uint32_t(2)); }); });
(void)({ const Value t24222 = b_13815; set(c2_13783, NM(49), t24222, SITE(15896)); t24222; });
(void)({ const Value t24223 = c2_13783; ({ const Value t24224[] = {Value((num(x02_13788) - 1.0)), Value((num(y_13813) - (z_13814 / 2.0))), Value((w_13792 + 2.0)), Value(z_13814)}; invoke(t24223, NM(73), SITE(15897), t24224, uint32_t(4)); }); });
}
} }
(void)({ double t24225 = ((-num(t_13803)) * 0.8); f1489(0.0, t24225, f1488(Value(0.6)), MISSING, c2_13783, A3_13785, q2_13784); });
}
} else {
if (equal(get(q2_13784, NM(9), SITE(15898)), TX(1371))) {
{
(void)({ double t24226 = ((-num(t_13803)) * 1.5); f1489(0.0, t24226, f1488(Value(0.2)), MISSING, c2_13783, A3_13785, q2_13784); });
(void)({ double t24227 = ((-num(t_13803)) * 0.8); f1489(0.0, t24227, f1488(Value(0.42)), MISSING, c2_13783, A3_13785, q2_13784); });
Value s2_13816 = ({ const Value t24228 = c2_13783; ({ const Value t24229[] = {Value((X_13798 - (ux_13795 * r_13797))), Value((Y_13799 - (uy_13796 * r_13797))), Value((X_13798 + (ux_13795 * r_13797))), Value((Y_13799 + (uy_13796 * r_13797)))}; invoke(t24228, NM(66), SITE(15899), t24229, uint32_t(4)); }); });
(void)({ const Value t24230 = s2_13816; ({ const Value t24231[] = {Value(0.0), glue({TX(42), sun_13786, TX(1376)})}; invoke(t24230, NM(68), SITE(15900), t24231, uint32_t(2)); }); });
(void)({ const Value t24232 = s2_13816; ({ const Value t24233[] = {Value((num(get(q2_13784, NM(88), SITE(15901))) * 0.7)), glue({TX(42), sun_13786, TX(1377)})}; invoke(t24232, NM(68), SITE(15902), t24233, uint32_t(2)); }); });
(void)({ const Value t24234 = s2_13816; ({ const Value t24235[] = {Value(Jmin(1.0, num(add(get(q2_13784, NM(88), SITE(15903)), Value(0.12))))), glue({TX(42), sun_13786, TX(1378)})}; invoke(t24234, NM(68), SITE(15904), t24235, uint32_t(2)); }); });
(void)({ const Value t24236 = s2_13816; ({ const Value t24237[] = {Value(1.0), glue({TX(42), sun_13786, TX(1379)})}; invoke(t24236, NM(68), SITE(15905), t24237, uint32_t(2)); }); });
(void)f1489(0.0, (num(t_13803) * 0.75), s2_13816, MISSING, c2_13783, A3_13785, q2_13784);
}
} else {
{
Value s2_13817 = ({ const Value t24238 = c2_13783; ({ const Value t24239[] = {Value(0.0), y12_13791, Value(0.0), y02_13789}; invoke(t24238, NM(66), SITE(15906), t24239, uint32_t(4)); }); });
(void)({ const Value t24240 = s2_13817; ({ const Value t24241[] = {Value(0.0), TX(1380)}; invoke(t24240, NM(68), SITE(15907), t24241, uint32_t(2)); }); });
(void)({ const Value t24242 = s2_13817; ({ const Value t24243[] = {Value(1.0), TX(1381)}; invoke(t24242, NM(68), SITE(15908), t24243, uint32_t(2)); }); });
(void)({ double t24244 = (num(t_13803) * 0.8); f1489(t24244, (num(t_13803) * 0.55), s2_13817, MISSING, c2_13783, A3_13785, q2_13784); });
(void)({ double t24245 = (num(t_13803) * 0.28); double t24246 = (num(t_13803) * 0.2); f1489(t24245, t24246, f1488(Value(0.35)), MISSING, c2_13783, A3_13785, q2_13784); });
}
}
}
(void)({ const Value t24247 = c2_13783; invoke(t24247, NM(61), SITE(15909), nullptr, uint32_t(0)); });
(void)({ const Value t24248 = c2_13783; invoke(t24248, NM(54), SITE(15910), nullptr, uint32_t(0)); });
(void)({ const Value t24249 = c2_13783; ({ const Value t24250[] = {get(q2_13784, NM(133), SITE(15911)), TX(346)}; invoke(t24249, NM(414), SITE(15912), t24250, uint32_t(2)); }); });
(void)({ const Value t24251 = TX(51); set(c2_13783, NM(125), t24251, SITE(15913)); t24251; });
Value e_13804 = ({ const Value t24252 = c2_13783; ({ const Value t24253[] = {Value(0.0), y12_13791, Value(0.0), y02_13789}; invoke(t24252, NM(66), SITE(15914), t24253, uint32_t(4)); }); });
(void)({ const Value t24254 = e_13804; ({ const Value t24255[] = {Value(0.0), f1488(Value(0.55))}; invoke(t24254, NM(68), SITE(15915), t24255, uint32_t(2)); }); });
(void)({ const Value t24256 = e_13804; ({ const Value t24257[] = {Value(0.35), f1488(Value(0.22))}; invoke(t24256, NM(68), SITE(15916), t24257, uint32_t(2)); }); });
(void)({ const Value t24258 = e_13804; ({ const Value t24259[] = {Value(0.6), glue({TX(42), sun_13786, TX(1378)})}; invoke(t24258, NM(68), SITE(15917), t24259, uint32_t(2)); }); });
(void)({ const Value t24260 = e_13804; ({ const Value t24261[] = {Value(1.0), glue({TX(42), sun_13786, TX(1382)})}; invoke(t24260, NM(68), SITE(15918), t24261, uint32_t(2)); }); });
(void)({ const Value t24262 = e_13804; set(c2_13783, NM(146), t24262, SITE(15919)); t24262; });
(void)({ const double t24263 = Jmin(1.1, (0.4 + (num(t_13803) * 0.5))); set(c2_13783, NM(147), Value(t24263), SITE(15920)); t24263; });
(void)({ const Value t24264 = c2_13783; ({ const Value t24265[] = {get(q2_13784, NM(702), SITE(15921))}; invoke(t24264, NM(150), SITE(15922), t24265, uint32_t(1)); }); });
(void)({ const Value t24266 = c2_13783; invoke(t24266, NM(61), SITE(15923), nullptr, uint32_t(0)); });
(void)({ const Value t24267 = c2_13783; invoke(t24267, NM(61), SITE(15924), nullptr, uint32_t(0)); });
return undefined;
}
// by2 41087
Value f1515(Value q2_14028, Value x_14029) { 
return ({ const Value t24674 = ({ const Value t24673 = q2_14028; !truthy(t24673) ? t24673 : Value(!truthy(get(q2_14028, NM(1003), SITE(16245)))); }); !truthy(t24674) ? t24674 : Value((std::fabs((num(get(q2_14028, NM(0), SITE(16246))) - num(x_14029))) < 5.0)); });
}
// bend3 41116
Value f1521(Value s2_14068, double g_14069) { 
return (truthy(get(s2_14068, NM(1041), SITE(16280))) ? ({ Value t24740 = get(s2_14068, NM(1041), SITE(16277)); f1519(s2_14068, t24740, ({ Value t24739 = get(s2_14068, NM(658), SITE(16278)); add(t24739, Value((g_14069 * num(get(s2_14068, NM(1042), SITE(16279)))))); })); }) : null);
}
// opened 41178
Value f1525(Value st4_14116) { Globals& G = *now_; 
const Value t24821 = listOf(({ const Value t24819 = ({ const Value t24817 = st4_14116; ({ const Value t24818[] = {TX(1409)}; invoke(t24817, NM(45), SITE(16301), t24818, uint32_t(1)); }); }); ({ const Value t24820[] = {Value(function(w1526, "", 1, {}, 2))}; invoke(t24819, NM(41), SITE(16302), t24820, uint32_t(1)); }); })); Value holes2_14117 = element(t24821, 0.0); Value more7_14118 = tail(t24821, 1); const Value t24826 = listOf(({ const Value t24824 = ({ const Value t24822 = holes2_14117; ({ const Value t24823[] = {TX(1399)}; invoke(t24822, NM(45), SITE(16303), t24823, uint32_t(1)); }); }); ({ const Value t24825[] = {Value(function(w1527, "", 1, {}, 2))}; invoke(t24824, NM(41), SITE(16304), t24825, uint32_t(1)); }); })); Value head5_14119 = element(t24826, 0.0); Value L2_14120 = tail(t24826, 1); const Value t24831 = listOf(({ const Value t24829 = ({ const Value t24827 = head5_14119; ({ const Value t24828[] = {regex(TX(1400), "")}; invoke(t24827, NM(45), SITE(16305), t24828, uint32_t(1)); }); }); ({ const Value t24830[] = {global(NM(1021), SITE(16306))}; invoke(t24829, NM(41), SITE(16307), t24830, uint32_t(1)); }); })); Value n3_14121 = element(t24831, 0.0); Value t24832 = element(t24831, 1.0); if (t24832.undef()) t24832 = Value(0.0); Value turn4_14122 = t24832; Value p_14123 = construct(global(NM(485), SITE(16308)), nullptr, uint32_t(0)); Value q2_14124 = construct(global(NM(485), SITE(16309)), nullptr, uint32_t(0)); Value plate5_14125 = construct(global(NM(485), SITE(16310)), nullptr, uint32_t(0)); Value star3_14126 = Value(object());
for (Walk t24833(more7_14118); t24833.next();) { Value t_14129 = t24833.now();
{
const Value t24836 = listOf(({ const Value t24834 = t_14129; ({ const Value t24835[] = {regex(TX(1400), "")}; invoke(t24834, NM(45), SITE(16311), t24835, uint32_t(1)); }); })); Value k_14130 = element(t24836, 0.0); Value v_14131 = tail(t24836, 1);
(void)({ const Value t24841 = (equal(k_14130, TX(243)) ? ({ const Value t24837 = v_14131; ({ const Value t24838[] = {TX(335)}; invoke(t24837, NM(42), SITE(16312), t24838, uint32_t(1)); }); }) : ({ const Value t24839 = v_14131; ({ const Value t24840[] = {Value(function(w1528, "", 1, {}, 2))}; invoke(t24839, NM(41), SITE(16313), t24840, uint32_t(1)); }); })); put(star3_14126, k_14130, t24841); t24841; });
}
}
(void)({ const Value t24842 = plate5_14125; ({ const Value t24843[] = {Value(1.0), Value(0.0)}; invoke(t24842, NM(149), SITE(16314), t24843, uint32_t(2)); }); });
(void)({ const Value t24844 = plate5_14125; ({ const Value t24845[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1114)}; invoke(t24844, NM(162), SITE(16315), t24845, uint32_t(5)); }); });
(void)({ const Value t24846 = plate5_14125; invoke(t24846, NM(158), SITE(16316), nullptr, uint32_t(0)); });
{ double i_14133 = 0.0;
for (; less(Value(i_14133), n3_14121, 0); (i_14133 = (i_14133 + 1.0))) {
{
double t_14134 = ({ double t24849 = (({ double t24848 = (-i_14133); (t24848 * G.TAU22_1114); }) / num(n3_14121)); (t24849 + ((num(turn4_14122) * G.TAU22_1114) / 360.0)); }); double c2_14135 = (std::cos(t_14134) / 100.0); double d_14136 = (std::sin(t_14134) / 100.0);
for (Walk t24850(listed({p_14123, plate5_14125})); t24850.next();) { Value o_14140 = t24850.now();
for (Walk t24851(L2_14120); t24851.next();) { Value l_14141 = t24851.now();
(void)({ Value t24852 = made(SHAPE(291), {Value(function(w1530, "moveTo", 2, {o_14140, Value(c2_14135), Value(d_14136)}, 2)), Value(function(w1531, "lineTo", 2, {o_14140, Value(c2_14135), Value(d_14136)}, 2)), Value(function(w1532, "bezierCurveTo", 6, {o_14140, Value(c2_14135), Value(d_14136)}, 2)), Value(function(w1533, "closePath", 0, {o_14140}, 2)), Value(function(w1534, "arc", 6, {o_14140, Value(t_14134), Value(c2_14135), Value(d_14136)}, 2))}); f1505(t24852, l_14141, Value(array()), undefined); });
}
}
(void)({ const Value t24853 = q2_14124; ({ Arr* t24854 = array(1); spread(t24854, f1529(Value(0.0), Value(15.0), c2_14135, d_14136)); const Value t24854r = invoke(t24853, NM(149), SITE(16317), t24854->a, uint32_t(t24854->n)); keep(t24854); t24854r; }); });
(void)({ const Value t24855 = q2_14124; ({ Arr* t24856 = array(1); spread(t24856, f1529(Value(0.0), Value(95.0), c2_14135, d_14136)); const Value t24856r = invoke(t24855, NM(62), SITE(16318), t24856->a, uint32_t(t24856->n)); keep(t24856); t24856r; }); });
}
} }
if (truthy(get(star3_14126, NM(1043), SITE(16319)))) {
{
Value P14_14158 = ({ const Value t24859 = ({ const Value t24857 = get(star3_14126, NM(1043), SITE(16320)); ({ const Value t24858[] = {regex(TX(1410), "g")}; invoke(t24857, NM(1023), SITE(16321), t24858, uint32_t(1)); }); }); ({ const Value t24860[] = {Value(function(w1535, "", 1, {}, 2))}; invoke(t24859, NM(41), SITE(16322), t24860, uint32_t(1)); }); }); Value M6_14159 = listed({listed({Value(7.9), Value(95.5)}), listed({Value(7.9), Value(78.0)}), listed({Value(8.1), Value(62.0)}), listed({Value(8.8), Value(47.0)}), listed({Value(8.2), Value(38.0)}), listed({Value(6.0), Value(29.0)}), listed({Value(4.2), Value(17.0)})});
(void)({ const Value t24861 = construct(global(NM(485), SITE(16323)), nullptr, uint32_t(0)); set(star3_14126, NM(1044), t24861, SITE(16324)); t24861; });
(void)({ const Value t24862 = construct(global(NM(485), SITE(16325)), nullptr, uint32_t(0)); set(star3_14126, NM(1045), t24862, SITE(16326)); t24862; });
{ double i_14161 = 0.0;
for (; less(Value(i_14161), n3_14121, 0); (i_14161 = (i_14161 + 1.0))) {
for (Walk t24864(listed({Value((-1.0)), Value(1.0)})); t24864.next();) { Value g_14162 = t24864.now();
{
double t_14163 = ({ double t24866 = (({ double t24865 = (-i_14161); (t24865 * G.TAU22_1114); }) / num(n3_14121)); (t24866 + ((num(turn4_14122) * G.TAU22_1114) / 360.0)); }); double c2_14164 = (std::cos(t_14163) / 100.0); double d_14165 = (std::sin(t_14163) / 100.0); Value f3_14166 = Value(function(w1536, "f3", 1, {g_14162, Value(c2_14164), Value(d_14165)}, 2));
(void)({ const Value t24867 = P14_14158; ({ const Value t24868[] = {Value(function(w1537, "", 2, {star3_14126, f3_14166}, 2))}; invoke(t24867, NM(12), SITE(16327), t24868, uint32_t(1)); }); });
(void)({ const Value t24869 = get(star3_14126, NM(1044), SITE(16328)); invoke(t24869, NM(158), SITE(16329), nullptr, uint32_t(0)); });
(void)({ const Value t24871 = star3_14126; Value t24870 = get(t24871, NM(1046), SITE(16330)); if (!truthy(t24870)) { t24870 = construct(global(NM(485), SITE(16332)), nullptr, uint32_t(0)); set(t24871, NM(1046), t24870, SITE(16331)); } t24870; });
(void)({ const Value t24872 = get(star3_14126, NM(1046), SITE(16333)); ({ Arr* t24873 = array(1); spread(t24873, ({ const Value t24874[] = {element(P14_14158, 1.0)}; call(f3_14166, undefined, t24874, uint32_t(1)); })); const Value t24873r = invoke(t24872, NM(149), SITE(16334), t24873->a, uint32_t(t24873->n)); keep(t24873); t24873r; }); });
(void)({ const Value t24875 = get(star3_14126, NM(1046), SITE(16335)); ({ Arr* t24876 = array(1); spread(t24876, ({ const Value t24877[] = {element(P14_14158, 2.0)}; call(f3_14166, undefined, t24877, uint32_t(1)); })); const Value t24876r = invoke(t24875, NM(62), SITE(16336), t24876->a, uint32_t(t24876->n)); keep(t24876); t24876r; }); });
(void)({ const Value t24878 = get(star3_14126, NM(1046), SITE(16337)); ({ Arr* t24879 = array(1); spread(t24879, ({ const Value t24880[] = {element(P14_14158, 3.0)}; call(f3_14166, undefined, t24880, uint32_t(1)); })); const Value t24879r = invoke(t24878, NM(62), SITE(16338), t24879->a, uint32_t(t24879->n)); keep(t24879); t24879r; }); });
(void)({ const Value t24881 = get(star3_14126, NM(1046), SITE(16339)); ({ Arr* t24882 = array(1); spread(t24882, ({ const Value t24883[] = {element(P14_14158, 0.0)}; call(f3_14166, undefined, t24883, uint32_t(1)); })); const Value t24882r = invoke(t24881, NM(62), SITE(16340), t24882->a, uint32_t(t24882->n)); keep(t24882); t24882r; }); });
(void)({ const Value t24884 = get(star3_14126, NM(1045), SITE(16341)); ({ Arr* t24885 = array(1); spread(t24885, ({ const Value t24886[] = {element(M6_14159, 0.0)}; call(f3_14166, undefined, t24886, uint32_t(1)); })); const Value t24885r = invoke(t24884, NM(149), SITE(16342), t24885->a, uint32_t(t24885->n)); keep(t24885); t24885r; }); });
{ double k_14171 = 1.0;
for (; ({ double t24888 = k_14171; (t24888 < (num(lengthOf(M6_14159, SITE(16343))) - 1.0)); }); (k_14171 = (k_14171 + 1.0))) {
(void)({ const Value t24889 = get(star3_14126, NM(1045), SITE(16344)); ({ Arr* t24890 = array(2); spread(t24890, ({ const Value t24891[] = {element(M6_14159, k_14171)}; call(f3_14166, undefined, t24891, uint32_t(1)); })); spread(t24890, ({ const Value t24892[] = {listed({Value((num(({ Value t24893 = element(element(M6_14159, k_14171), 0.0); add(t24893, element(element(M6_14159, (k_14171 + 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t24894 = element(element(M6_14159, k_14171), 1.0); add(t24894, element(element(M6_14159, (k_14171 + 1.0)), 1.0)); })) / 2.0))})}; call(f3_14166, undefined, t24892, uint32_t(1)); })); const Value t24890r = invoke(t24889, NM(157), SITE(16345), t24890->a, uint32_t(t24890->n)); keep(t24890); t24890r; }); });
} }
}
}
} }
}
}
return ({ const Value t24895 = global(NM(2), SITE(16346)); ({ const Value t24896[] = {listed({p_14123, q2_14124, Value(1.0), plate5_14125}), made(SHAPE(292), {star3_14126})}; invoke(t24895, NM(542), SITE(16347), t24896, uint32_t(2)); }); });
}
// spokes 41212
Value f1538(Value st4_14172) { Globals& G = *now_; 
if (truthy(({ const Value t24922 = st4_14172; ({ const Value t24923[] = {TX(1301)}; invoke(t24922, NM(468), SITE(16360), t24923, uint32_t(1)); }); }))) {
return f1541(st4_14172);
}
const Value t24926 = listOf(({ const Value t24924 = st4_14172; ({ const Value t24925[] = {TX(335)}; invoke(t24924, NM(45), SITE(16361), t24925, uint32_t(1)); }); })); Value kind3_14173 = element(t24926, 0.0); Value v_14174 = tail(t24926, 1); Value a2_14175 = ({ const Value t24927 = v_14174; ({ const Value t24928[] = {global(NM(1021), SITE(16362))}; invoke(t24927, NM(41), SITE(16363), t24928, uint32_t(1)); }); }); Value p_14176 = construct(global(NM(485), SITE(16364)), nullptr, uint32_t(0)); Value q2_14177 = construct(global(NM(485), SITE(16365)), nullptr, uint32_t(0));
if (equal(kind3_14173, TX(1411))) {
{
const Value t24929 = listOf(a2_14175); Value n3_14190 = element(t24929, 0.0); Value w0_14191 = element(t24929, 1.0); Value w1_14192 = element(t24929, 2.0); Value t24930 = element(t24929, 3.0); if (t24930.undef()) t24930 = Value(0.0); Value twin_14193 = t24930;
{ double i_14194 = 0.0;
for (; less(Value(i_14194), n3_14190, 0); (i_14194 = (i_14194 + 1.0))) {
{
double t_14195 = (({ double t24932 = i_14194; (t24932 * G.TAU22_1114); }) / num(n3_14190));
for (Walk t24933((truthy(twin_14193) ? listed({Value((-num(twin_14193))), twin_14193}) : listed({Value(0.0)}))); t24933.next();) { Value o_14196 = t24933.now();
{
(void)({ double t24934 = ((num(o_14196) * 0.4) - num(w0_14191)); f1539(p_14176, t_14195, 0.2, Value(t24934), Value(0.95), Value((num(o_14196) - num(w1_14192)))); });
(void)({ Value t24935 = add(Value((num(o_14196) * 0.4)), w0_14191); f1539(p_14176, t_14195, 0.2, t24935, Value(0.95), add(o_14196, w1_14192)); });
}
}
(void)f1539(q2_14177, t_14195, 0.15, Value(0.0), Value(0.95), Value(0.0));
}
} }
}
}
if (equal(kind3_14173, TX(1412))) {
{
const Value t24936 = listOf(a2_14175); Value n3_14197 = element(t24936, 0.0); Value t24937 = element(t24936, 1.0); if (t24937.undef()) t24937 = Value(0.0); Value lean4_14198 = t24937;
{ double i_14199 = 0.0;
for (; less(Value(i_14199), n3_14197, 0); (i_14199 = (i_14199 + 1.0))) {
{
double t_14200 = (({ double t24939 = i_14199; (t24939 * G.TAU22_1114); }) / num(n3_14197));
(void)f1539(p_14176, t_14200, 0.22, Value(0.0), Value(0.95), lean4_14198);
if (((Jmod(i_14199, 2.0) == 0.0) || less(n3_14197, Value(9.0), 0))) {
(void)f1539(q2_14177, t_14200, 0.2, Value(0.0), Value(0.95), lean4_14198);
}
}
} }
}
}
if (equal(kind3_14173, TX(1413))) {
{
const Value t24940 = listOf(a2_14175); Value n3_14201 = element(t24940, 0.0); Value t24941 = element(t24940, 1.0); if (t24941.undef()) t24941 = Value(0.98); Value R3_14202 = t24941;
if (less(R3_14202, Value(0.98), 0)) {
{
(void)({ const Value t24942 = p_14176; ({ const Value t24943[] = {R3_14202, Value(0.0)}; invoke(t24942, NM(149), SITE(16366), t24943, uint32_t(2)); }); });
(void)({ const Value t24944 = p_14176; ({ const Value t24945[] = {Value(0.0), Value(0.0), R3_14202, Value(0.0), Value(G.TAU22_1114)}; invoke(t24944, NM(162), SITE(16367), t24945, uint32_t(5)); }); });
}
}
{ double i_14203 = 0.0;
for (; less(Value(i_14203), n3_14201, 0); (i_14203 = (i_14203 + 1.0))) {
{
double t_14204 = (({ double t24947 = i_14203; (t24947 * G.TAU22_1114); }) / num(n3_14201));
(void)({ double t24948 = (truthy(Jmod(i_14203, 2.0)) ? 0.13 : (-0.13)); f1539(p_14176, t_14204, 0.13, Value(t24948), R3_14202, Value((truthy(Jmod(i_14203, 2.0)) ? (-0.16) : 0.16))); });
if ((Jmod(i_14203, 4.0) == 0.0)) {
(void)f1539(q2_14177, t_14204, 0.1, Value(0.0), R3_14202, Value(0.0));
}
}
} }
return ({ const Value t24949 = global(NM(2), SITE(16368)); ({ const Value t24950[] = {listed({p_14176, q2_14177}), made(SHAPE(293), {R3_14202})}; invoke(t24949, NM(542), SITE(16369), t24950, uint32_t(2)); }); });
}
}
if (equal(kind3_14173, TX(1414))) {
{
const Value t24951 = listOf(a2_14175); Value n3_14205 = element(t24951, 0.0); Value r_14206 = element(t24951, 1.0); Value h4_14207 = element(t24951, 2.0); Value ring5_14208 = element(t24951, 3.0);
if (truthy(ring5_14208)) {
{
(void)({ const Value t24952 = p_14176; ({ const Value t24953[] = {ring5_14208, Value(0.0)}; invoke(t24952, NM(149), SITE(16370), t24953, uint32_t(2)); }); });
(void)({ const Value t24954 = p_14176; ({ const Value t24955[] = {Value(0.0), Value(0.0), ring5_14208, Value(0.0), Value(G.TAU22_1114)}; invoke(t24954, NM(162), SITE(16371), t24955, uint32_t(5)); }); });
}
}
{ double i_14209 = 0.0;
for (; less(Value(i_14209), n3_14205, 0); (i_14209 = (i_14209 + 1.0))) {
{
double t_14210 = (({ double t24957 = i_14209; (t24957 * G.TAU22_1114); }) / num(n3_14205));
(void)({ const Value t24958 = p_14176; ({ const Value t24959[] = {add(Value((num(r_14206) * std::cos(t_14210))), h4_14207), Value((num(r_14206) * std::sin(t_14210)))}; invoke(t24958, NM(149), SITE(16372), t24959, uint32_t(2)); }); });
(void)({ const Value t24960 = p_14176; ({ const Value t24961[] = {Value((num(r_14206) * std::cos(t_14210))), Value((num(r_14206) * std::sin(t_14210))), h4_14207, Value(0.0), Value(G.TAU22_1114)}; invoke(t24960, NM(162), SITE(16373), t24961, uint32_t(5)); }); });
if ((Jmod(i_14209, 2.0) == 0.0)) {
(void)({ double t24962 = (num(r_14206) - num(h4_14207)); f1539(q2_14177, t_14210, t24962, Value(0.0), add(r_14206, h4_14207), Value(0.0)); });
}
}
} }
}
}
if (equal(kind3_14173, TX(1415))) {
{
(void)f1516(p_14176, q2_14177, ({ const Value t24963 = st4_14172; ({ const Value t24964[] = {Value(4.0)}; invoke(t24963, NM(358), SITE(16374), t24964, uint32_t(1)); }); }), undefined);
Value plate5_14211 = construct(global(NM(485), SITE(16375)), nullptr, uint32_t(0)); Value hole3_14212 = construct(global(NM(485), SITE(16376)), nullptr, uint32_t(0));
(void)({ const Value t24965 = plate5_14211; ({ const Value t24966[] = {Value(1.0), Value(0.0)}; invoke(t24965, NM(149), SITE(16377), t24966, uint32_t(2)); }); });
(void)({ const Value t24967 = plate5_14211; ({ const Value t24968[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1114)}; invoke(t24967, NM(162), SITE(16378), t24968, uint32_t(5)); }); });
(void)({ const Value t24969 = plate5_14211; invoke(t24969, NM(158), SITE(16379), nullptr, uint32_t(0)); });
(void)f1516(plate5_14211, hole3_14212, element(({ const Value t24972 = ({ const Value t24970 = st4_14172; ({ const Value t24971[] = {Value(4.0)}; invoke(t24970, NM(358), SITE(16380), t24971, uint32_t(1)); }); }); ({ const Value t24973[] = {TX(502)}; invoke(t24972, NM(45), SITE(16381), t24973, uint32_t(1)); }); }), 0.0), Value(true));
return listed({p_14176, q2_14177, Value(1.0), plate5_14211});
}
}
if (equal(kind3_14173, TX(343))) {
return f1525(({ const Value t24974 = st4_14172; ({ const Value t24975[] = {Value(5.0)}; invoke(t24974, NM(358), SITE(16382), t24975, uint32_t(1)); }); }));
}
if (equal(kind3_14173, TX(1416))) {
{
const Value t24976 = listOf(a2_14175); Value n3_14213 = element(t24976, 0.0); Value lean4_14214 = element(t24976, 1.0); Value wide3_14215 = element(t24976, 2.0); Value X_14216 = construct(global(NM(485), SITE(16383)), nullptr, uint32_t(0));
{ double i_14217 = 0.0;
for (; less(Value(i_14217), n3_14213, 0); (i_14217 = (i_14217 + 1.0))) {
for (Walk t24978(listed({Value((-num(lean4_14214))), lean4_14214})); t24978.next();) { Value g_14218 = t24978.now();
{
double t_14219 = (({ double t24979 = i_14217; (t24979 * G.TAU22_1114); }) / num(n3_14213));
(void)({ const Value t24980 = X_14216; ({ const Value t24981[] = {Value((0.26 * std::cos(t_14219))), Value((0.26 * std::sin(t_14219)))}; invoke(t24980, NM(149), SITE(16384), t24981, uint32_t(2)); }); });
(void)({ const Value t24982 = X_14216; ({ const Value t24983[] = {Value((0.9 * std::cos(num(add(Value(t_14219), g_14218))))), Value((0.9 * std::sin(num(add(Value(t_14219), g_14218)))))}; invoke(t24982, NM(62), SITE(16385), t24983, uint32_t(2)); }); });
if ((Jmod(i_14217, 2.0) == 0.0)) {
{
(void)({ const Value t24984 = q2_14177; ({ const Value t24985[] = {Value((0.2 * std::cos(t_14219))), Value((0.2 * std::sin(t_14219)))}; invoke(t24984, NM(149), SITE(16386), t24985, uint32_t(2)); }); });
(void)({ const Value t24986 = q2_14177; ({ const Value t24987[] = {Value((0.92 * std::cos(num(add(Value(t_14219), g_14218))))), Value((0.92 * std::sin(num(add(Value(t_14219), g_14218)))))}; invoke(t24986, NM(62), SITE(16387), t24987, uint32_t(2)); }); });
}
}
}
}
} }
return listed({X_14216, q2_14177, Value(1.0), null, wide3_14215});
}
}
if (equal(kind3_14173, TX(209))) {
{
(void)({ const Value t24988 = p_14176; ({ const Value t24989[] = {Value(0.55), Value(0.0)}; invoke(t24988, NM(149), SITE(16388), t24989, uint32_t(2)); }); });
(void)({ const Value t24990 = p_14176; ({ const Value t24991[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), Value(G.TAU22_1114)}; invoke(t24990, NM(162), SITE(16389), t24991, uint32_t(5)); }); });
(void)f1539(p_14176, 0.6, 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f1539(p_14176, (0.6 + M_PI), 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f1539(q2_14177, 0.6, 0.5, Value(0.0), Value(0.95), Value(0.0));
}
}
if (equal(kind3_14173, TX(1417))) {
{
{ double i_14220 = 0.0;
for (; (i_14220 < 3.0); (i_14220 = (i_14220 + 1.0))) {
(void)f1539(p_14176, (({ double t24993 = i_14220; (t24993 * G.TAU22_1114); }) / 3.0), 0.55, Value(0.0), Value(0.92), Value(0.0));
} }
(void)f1539(q2_14177, 0.0, 0.3, Value(0.0), Value(0.92), Value(0.0));
}
}
(void)({ const Value t24994 = p_14176; ({ const Value t24995[] = {Value(0.17), Value(0.0)}; invoke(t24994, NM(149), SITE(16390), t24995, uint32_t(2)); }); });
(void)({ const Value t24996 = p_14176; ({ const Value t24997[] = {Value(0.0), Value(0.0), Value(0.17), Value(0.0), Value(G.TAU22_1114)}; invoke(t24996, NM(162), SITE(16391), t24997, uint32_t(5)); }); });
return listed({p_14176, q2_14177, Value((equal(kind3_14173, TX(1414)) ? (truthy(element(a2_14175, 3.0)) ? 2.0 : (less(element(a2_14175, 0.0), Value(20.0), 1) ? 1.0 : 0.0)) : 0.0))});
}
// drawCar 41570
Value f1568(Value ctx_14329, Value i_14330, Value x_14331, Value y_14332, Value k_14333, Value o_14334) { Globals& G = *now_; if (missing(o_14334)) o_14334 = Value(object()); 
Value a2_14335 = element(G.ART_1142, i_14330); Value d_14336 = element(G.D3_1121, i_14330);
if (!truthy(a2_14335)) {
return undefined;
}
Value p_14337 = f1548(i_14330); Value dir_14338 = ({ const Value t25220 = get(o_14334, NM(121), SITE(16551)); truthy(t25220) ? t25220 : Value(1.0); }); double px3_14339 = (num(lengthOf(a2_14335, SITE(16552))) * num(k_14333)); bool auto3_14340 = (looseEqual(get(o_14334, NM(1065), SITE(16553)), null) || equal(get(o_14334, NM(1065), SITE(16554)), TX(1453))); double size2_14341 = (truthy(get(a2_14335, NM(567), SITE(16555))) ? (px3_14339 * 1.8) : px3_14339); Value lv_14342 = (auto3_14340 ? Value(((size2_14341 < 28.0) ? 0.0 : ((size2_14341 < 230.0) ? 1.0 : 2.0))) : get(o_14334, NM(1065), SITE(16556))); double fin_14343 = (auto3_14340 ? Jmin(1.0, Jmax(0.0, ((size2_14341 - 28.0) / 20.0))) : 1.0); double fin2_14344 = (auto3_14340 ? Jmin(1.0, Jmax(0.0, ((size2_14341 - 230.0) / 60.0))) : 1.0);
bool bare6_14345 = equal(get(o_14334, NM(74), SITE(16557)), TX(1454)); Value P14_14346 = (truthy(({ const Value t25221 = get(o_14334, NM(393), SITE(16559)); !truthy(t25221) ? t25221 : Value(!bare6_14345); })) ? get(o_14334, NM(393), SITE(16558)) : null); Value tone3_14347 = ({ const Value t25222 = get(o_14334, NM(408), SITE(16560)); truthy(t25222) ? t25222 : Value(function(w1569, "", 1, {}, 2)); }); Value ink_14348 = ({ const Value t25223 = get(o_14334, NM(92), SITE(16561)); truthy(t25223) ? t25223 : G.INK2_1115; }); Value fill_14349 = (truthy(P14_14346) ? ({ const Value t25224[] = {get(P14_14346, NM(127), SITE(16562))}; call(tone3_14347, undefined, t25224, uint32_t(1)); }) : ({ const Value t25226 = get(o_14334, NM(74), SITE(16563)); truthy(t25226) ? t25226 : (truthy(get(o_14334, NM(1066), SITE(16565))) ? ({ const Value t25225[] = {G.FILL_1116, get(o_14334, NM(1066), SITE(16564)), Value(0.3)}; call(G.mix5_1145, undefined, t25225, uint32_t(3)); }) : G.FILL_1116); })); Value lum2_14350 = (truthy(P14_14346) ? ({ const Value t25227[] = {get(P14_14346, NM(127), SITE(16566))}; call(G.lumOf_1153, undefined, t25227, uint32_t(1)); }) : Value(0.0)); Value sun_14351 = (truthy(P14_14346) ? ({ const Value t25228[] = {TX(403)}; call(tone3_14347, undefined, t25228, uint32_t(1)); }) : TX(403)); Value pale2_14352 = (truthy(P14_14346) ? ({ const Value t25229[] = {G.INK2_1115}; call(tone3_14347, undefined, t25229, uint32_t(1)); }) : ink_14348); bool tiny_14353 = (!truthy(lv_14342) && (px3_14339 < 26.0)); double W6_14354 = (truthy(get(o_14334, NM(1012), SITE(16568))) ? 0.85 : (auto3_14340 ? (equal(lv_14342, Value(2.0)) ? (1.2 + (0.3 * fin2_14344)) : Jmax((tiny_14353 ? 0.6 : 0.7), Jmin(1.2, (0.7 + (((truthy(get(a2_14335, NM(567), SITE(16567))) ? (px3_14339 * 1.3) : px3_14339) - 34.0) / 80.0))))) : (equal(lv_14342, Value(2.0)) ? 1.5 : (truthy(lv_14342) ? Jmax(0.95, Jmin(1.2, (px3_14339 / 85.0))) : Jmax((tiny_14353 ? 0.6 : 0.7), Jmin(1.1, (px3_14339 / 55.0))))))); double u_14355 = (num(k_14333) / 100.0); Value roll4_14356 = ({ const Value t25230 = get(o_14334, NM(652), SITE(16569)); truthy(t25230) ? t25230 : Value(0.0); });
(void)({ const Value t25231 = ctx_14329; invoke(t25231, NM(54), SITE(16570), nullptr, uint32_t(0)); });
(void)({ const Value t25232 = ctx_14329; const Value t25234 = get(t25232, NM(72), SITE(16571)); const double t25235 = (num(t25234) * num(({ const Value t25236 = get(o_14334, NM(701), SITE(16572)); !t25236.none() ? t25236 : Value(1.0); }))); set(t25232, NM(72), Value(t25235), SITE(16573)); t25235; });
(void)({ const Value t25237 = ctx_14329; ({ const Value t25238[] = {x_14331, y_14332}; invoke(t25237, NM(120), SITE(16574), t25238, uint32_t(2)); }); });
(void)({ const Value t25239 = ctx_14329; ({ const Value t25240[] = {Value((num(dir_14338) * u_14355)), Value((-u_14355))}; invoke(t25239, NM(122), SITE(16575), t25240, uint32_t(2)); }); });
if (truthy(get(o_14334, NM(1067), SITE(16576)))) {
{
double h4_14397 = (num(get(element(get(a2_14335, NM(683), SITE(16577)), 0.0), NM(313), SITE(16578))) * 100.0);
(void)({ const Value t25241 = ctx_14329; ({ const Value t25242[] = {Value(0.0), Value(h4_14397)}; invoke(t25241, NM(120), SITE(16579), t25242, uint32_t(2)); }); });
(void)({ const Value t25243 = ctx_14329; ({ const Value t25244[] = {get(o_14334, NM(1067), SITE(16580))}; invoke(t25243, NM(124), SITE(16581), t25244, uint32_t(1)); }); });
(void)({ const Value t25245 = ctx_14329; ({ const Value t25246[] = {Value(0.0), Value((-h4_14397))}; invoke(t25245, NM(120), SITE(16582), t25246, uint32_t(2)); }); });
}
}
(void)({ const Value t25248 = ({ const Value t25247 = TX(51); set(ctx_14329, NM(126), t25247, SITE(16583)); t25247; }); set(ctx_14329, NM(125), t25248, SITE(16584)); t25248; });
Value base9_14357 = get(ctx_14329, NM(72), SITE(16585));
const Value t25251 = listOf(({ const Value t25250 = get(d_14336, NM(77), SITE(16586)); truthy(t25250) ? t25250 : listed({get(d_14336, NM(543), SITE(16587)), ({ const Value t25249[] = {i_14330}; call(G.lowOf_1149, undefined, t25249, uint32_t(1)); })}); })); Value topL_14360 = element(t25251, 0.0); Value footL_14361 = element(t25251, 1.0); Value edge5_14362 = ((!truthy(P14_14346) || bare6_14345) ? ink_14348 : ({ const Value t25252 = Value(function(w1572, "", 0, {ctx_14329, topL_14360, footL_14361, fill_14349, pale2_14352, lum2_14350}, 2)); call(t25252, undefined, nullptr, uint32_t(0)); }));
Value roof4_14363 = (truthy(({ const Value t25256 = ({ const Value t25255 = ({ const Value t25254 = P14_14346; !truthy(t25254) ? t25254 : get(P14_14346, NM(38), SITE(16589)); }); !truthy(t25255) ? t25255 : Value(!truthy(get(P14_14346, NM(1068), SITE(16590)))); }); !truthy(t25256) ? t25256 : Value(!bare6_14345); })) ? ({ const Value t25253[] = {get(P14_14346, NM(38), SITE(16588))}; call(tone3_14347, undefined, t25253, uint32_t(1)); }) : fill_14349); Value lit6_14364 = ((!truthy(P14_14346) || bare6_14345) ? Value(array()) : listed({listed({Value(0.0), Value(1.0), Value(1.0), roof4_14363, sun_14351, Value(0.0)})}));
if (truthy(({ const Value t25258 = ({ const Value t25257 = lengthOf(lit6_14364, SITE(16591)); !truthy(t25257) ? t25257 : get(o_14334, NM(351), SITE(16592)); }); !truthy(t25258) ? t25258 : Value(less(get(get(o_14334, NM(351), SITE(16593)), NM(88), SITE(16594)), Value(0.03), 1)); }))) {
(void)({ const Value t25259 = lit6_14364; ({ const Value t25260[] = {listed({Value((num(get(get(o_14334, NM(351), SITE(16595)), NM(0), SITE(16596))) * num(dir_14338))), get(get(o_14334, NM(351), SITE(16597)), NM(33), SITE(16598)), get(get(o_14334, NM(351), SITE(16599)), NM(88), SITE(16600)), roof4_14363, get(get(o_14334, NM(351), SITE(16601)), NM(127), SITE(16602)), Value(1.0)})}; invoke(t25259, NM(5), SITE(16603), t25260, uint32_t(1)); }); });
}


Value rgb8_14367 = ({ const Value t25265 = ({ const Value t25263 = ({ const Value t25261 = sun_14351; ({ const Value t25262[] = {regex(TX(1455), "gi")}; invoke(t25261, NM(1023), SITE(16604), t25262, uint32_t(1)); }); }); ({ const Value t25264[] = {Value(function(w1577, "", 1, {}, 2))}; invoke(t25263, NM(41), SITE(16605), t25264, uint32_t(1)); }); }); ({ const Value t25266[] = {TX(25)}; invoke(t25265, NM(42), SITE(16606), t25266, uint32_t(1)); }); }); Value grey_14368 = (truthy(P14_14346) ? ({ const Value t25267[] = {TX(1456)}; call(tone3_14347, undefined, t25267, uint32_t(1)); }) : ink_14348); Value rubber_14369 = (!truthy(P14_14346) ? ink_14348 : Value(function(w1578, "", 1, {ctx_14329, tone3_14347}, 2)));










if (!equal(ctx_14329, G.onto2_1124)) {
{
(void)(G.onto2_1124 = ctx_14329);
(G.canvas_1125 = (G.canvas_1125 + 1.0));
}
}
Value night10_14381 = ({ Value t25269 = (truthy(P14_14346) ? ({ const Value t25268[] = {TX(559)}; call(tone3_14347, undefined, t25268, uint32_t(1)); }) : TX(26)); add(t25269, Value(G.canvas_1125)); }); Value inked2_14383 = (truthy(P14_14346) ? grey_14368 : ink_14348);

Value lean4_14385 = ({ Value t25273 = ({ const Value t25270 = get(o_14334, NM(323), SITE(16607)); truthy(t25270) ? t25270 : Value(0.0); }); add(t25273, Value(({ Value t25272 = get(a2_14335, NM(745), SITE(16608)); (num(t25272) * (1.0 - num(({ const Value t25271 = get(o_14334, NM(980), SITE(16609)); truthy(t25271) ? t25271 : Value(0.0); })))); }))); });





Value wheel5_14393 = Value(function(w1617, "wheel5", 2, {o_14334, ctx_14329, roll4_14356, dir_14338, p_14337, lv_14342, Value(W6_14354), Value(u_14355), base9_14357, P14_14346, rubber_14369, ink_14348, tone3_14347, Value(fin2_14344), a2_14335, Value(bare6_14345), Value(tiny_14353)}, 2));

if (({ Value t25274 = get(o_14334, NM(418), SITE(16610)); !equal(t25274, ({ 0.0; undefined; })); })) {
{
(void)({ Value t25276 = ({ Value t25275 = get(a2_14335, NM(683), SITE(16611)); element(t25275, get(o_14334, NM(418), SITE(16612))); }); f1617(t25276, get(o_14334, NM(418), SITE(16613)), o_14334, ctx_14329, roll4_14356, dir_14338, p_14337, lv_14342, W6_14354, u_14355, base9_14357, P14_14346, rubber_14369, ink_14348, tone3_14347, fin2_14344, a2_14335, bare6_14345, tiny_14353); });
(void)({ const Value t25277 = ctx_14329; invoke(t25277, NM(61), SITE(16614), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t25278 = ctx_14329; invoke(t25278, NM(54), SITE(16615), nullptr, uint32_t(0)); });
(void)f1595(o_14334, ctx_14329, lean4_14385, a2_14335, d_14336);
(void)f1586(get(p_14337, NM(107), SITE(16616)), (W6_14354 * 0.8), 0.6, undefined, P14_14346, fill_14349, base9_14357, ctx_14329, o_14334, lv_14342, d_14336, edge5_14362, grey_14368, ink_14348, u_14355, sun_14351, lum2_14350, topL_14360, footL_14361, rgb8_14367);
(void)({ Value t25279 = get(p_14337, NM(1069), SITE(16617)); f1571(t25279, (bare6_14345 ? null : G.VOID_1119), undefined, undefined, base9_14357, ctx_14329, P14_14346, grey_14368, edge5_14362, ink_14348, u_14355); });
(void)f1594(get(p_14337, NM(1070), SITE(16618)), lv_14342, tiny_14353, o_14334, fin2_14344, fin_14343, bare6_14345, W6_14354, ink_14348, ctx_14329, P14_14346, fill_14349, base9_14357, d_14336, tone3_14347, p_14337, inked2_14383, u_14355, grey_14368, edge5_14362, sun_14351, lum2_14350, topL_14360, footL_14361, rgb8_14367, night10_14381);
(void)({ const Value t25280 = ctx_14329; invoke(t25280, NM(61), SITE(16619), nullptr, uint32_t(0)); });
if (truthy(({ const Value t25281 = lv_14342; !truthy(t25281) ? t25281 : P14_14346; }))) {
for (Walk t25282(get(p_14337, NM(1022), SITE(16620))); t25282.next();) { Value q2_14678 = t25282.now();
(void)f1500(ctx_14329, q2_14678, base9_14357, tone3_14347, !!truthy(get(o_14334, NM(1012), SITE(16621))));
}
} else {
if (truthy(lv_14342)) {
for (Walk t25283(get(p_14337, NM(1022), SITE(16622))); t25283.next();) { Value q2_14679 = t25283.now();
{
(void)({ const Value t25284 = base9_14357; set(ctx_14329, NM(72), t25284, SITE(16623)); t25284; });
(void)({ const Value t25285 = fill_14349; set(ctx_14329, NM(146), t25285, SITE(16624)); t25285; });
(void)({ const double t25286 = (2.0 * num(get(q2_14679, NM(313), SITE(16625)))); set(ctx_14329, NM(147), Value(t25286), SITE(16626)); t25286; });
(void)({ const Value t25287 = ctx_14329; invoke(t25287, NM(148), SITE(16627), nullptr, uint32_t(0)); });
(void)({ const Value t25288 = get(q2_14679, NM(330), SITE(16628)); ({ const Value t25289[] = {Value(function(w1621, "", 2, {ctx_14329}, 2))}; invoke(t25288, NM(12), SITE(16629), t25289, uint32_t(1)); }); });
(void)({ const Value t25290 = ctx_14329; invoke(t25290, NM(150), SITE(16630), nullptr, uint32_t(0)); });
}
}
}
}
if (!equal(get(d_14336, NM(572), SITE(16631)), TX(1457))) {
{
(void)({ Value t25291 = get(p_14337, NM(1055), SITE(16632)); f1571(t25291, (bare6_14345 ? null : G.VOID_1119), undefined, undefined, base9_14357, ctx_14329, P14_14346, grey_14368, edge5_14362, ink_14348, u_14355); });
(void)f1619(a2_14335, wheel5_14393, P14_14346, lv_14342, d_14336, o_14334, ctx_14329, base9_14357, fin_14343);
}
}
(void)({ const Value t25292 = ctx_14329; invoke(t25292, NM(54), SITE(16633), nullptr, uint32_t(0)); });
(void)f1595(o_14334, ctx_14329, lean4_14385, a2_14335, d_14336);
if (!tiny_14353) {
(void)f1586(get(p_14337, NM(658), SITE(16634)), (W6_14354 * 0.9), 0.8, undefined, P14_14346, fill_14349, base9_14357, ctx_14329, o_14334, lv_14342, d_14336, edge5_14362, grey_14368, ink_14348, u_14355, sun_14351, lum2_14350, topL_14360, footL_14361, rgb8_14367);
}
(void)f1594(get(p_14337, NM(1071), SITE(16635)), lv_14342, tiny_14353, o_14334, fin2_14344, fin_14343, bare6_14345, W6_14354, ink_14348, ctx_14329, P14_14346, fill_14349, base9_14357, d_14336, tone3_14347, p_14337, inked2_14383, u_14355, grey_14368, edge5_14362, sun_14351, lum2_14350, topL_14360, footL_14361, rgb8_14367, night10_14381);
(void)({ const Value t25293 = ctx_14329; invoke(t25293, NM(61), SITE(16636), nullptr, uint32_t(0)); });
(void)({ const Value t25294 = ctx_14329; invoke(t25294, NM(54), SITE(16637), nullptr, uint32_t(0)); });
(void)f1595(o_14334, ctx_14329, lean4_14385, a2_14335, d_14336);
if (truthy(({ const Value t25295 = get(p_14337, NM(394), SITE(16638)); !truthy(t25295) ? t25295 : lv_14342; }))) {
(void)f1571(get(p_14337, NM(394), SITE(16639)), null, Value((W6_14354 * 0.9)), Value((0.75 * fin_14343)), base9_14357, ctx_14329, P14_14346, grey_14368, edge5_14362, ink_14348, u_14355);
}
(void)({ Value t25296 = get(p_14337, NM(901), SITE(16640)); f1571(t25296, fill_14349, Value((truthy(P14_14346) ? 0.0 : W6_14354)), undefined, base9_14357, ctx_14329, P14_14346, grey_14368, edge5_14362, ink_14348, u_14355); });
if (truthy(P14_14346)) {
(void)f1583(get(p_14337, NM(901), SITE(16641)), Value(1.0), P14_14346, d_14336, ctx_14329, base9_14357, tone3_14347, p_14337, lv_14342, o_14334, px3_14339, a2_14335, i_14330, lit6_14364, topL_14360, footL_14361, lum2_14350, rgb8_14367, sun_14351);
}
(void)({ Value t25297 = get(p_14337, NM(79), SITE(16642)); Value t25298 = G.GLASS_1117; f1571(t25297, t25298, Value((truthy(lv_14342) ? (W6_14354 * 0.7) : 0.0)), Value((0.7 * fin_14343)), base9_14357, ctx_14329, P14_14346, grey_14368, edge5_14362, ink_14348, u_14355); });
if (truthy(({ const Value t25299 = get(p_14337, NM(1025), SITE(16643)); !truthy(t25299) ? t25299 : lv_14342; }))) {
{
(void)({ Value t25301 = get(p_14337, NM(1025), SITE(16644)); f1571(t25301, (truthy(P14_14346) ? ({ const Value t25300[] = {TX(1458)}; call(tone3_14347, undefined, t25300, uint32_t(1)); }) : fill_14349), Value((W6_14354 * 0.6)), Value((0.6 * fin_14343)), base9_14357, ctx_14329, P14_14346, grey_14368, edge5_14362, ink_14348, u_14355); });
if (truthy(({ const Value t25302 = P14_14346; !truthy(t25302) ? t25302 : get(o_14334, NM(1012), SITE(16645)); }))) {
{
for (Walk t25303(get(p_14337, NM(1056), SITE(16646))); t25303.next();) { Value q2_14682 = t25303.now();
if ((({ Value t25304 = element(get(q2_14682, NM(33), SITE(16647)), 1.0); (num(t25304) - num(element(get(q2_14682, NM(33), SITE(16648)), 0.0))); }) > 1.5)) {
(void)f1499(ctx_14329, q2_14682, base9_14357, tone3_14347);
}
}
}
}
}
}
if (truthy(lv_14342)) {
for (Walk t25305(get(p_14337, NM(1026), SITE(16649))); t25305.next();) { Value q2_14683 = t25305.now();
if (truthy(P14_14346)) { (void)f1498(ctx_14329, q2_14683, base9_14357, tone3_14347, !!truthy(get(o_14334, NM(1012), SITE(16650))));
 } else { (void)f1571(get(q2_14683, NM(702), SITE(16651)), fill_14349, Value((W6_14354 * 0.6)), Value((0.6 * fin_14343)), base9_14357, ctx_14329, P14_14346, grey_14368, edge5_14362, ink_14348, u_14355);
 }
}
}
(void)f1591(get(p_14337, NM(392), SITE(16652)), P14_14346, lv_14342, W6_14354, ctx_14329, d_14336, o_14334, tone3_14347, base9_14357, fin2_14344, p_14337, a2_14335, rgb8_14367, edge5_14362, grey_14368, ink_14348, u_14355);
if (truthy(({ const Value t25306 = get(p_14337, NM(779), SITE(16653)); !truthy(t25306) ? t25306 : lv_14342; }))) {
(void)({ Value t25308 = get(p_14337, NM(779), SITE(16654)); f1571(t25308, (truthy(P14_14346) ? ({ const Value t25307[] = {TX(1459)}; call(tone3_14347, undefined, t25307, uint32_t(1)); }) : G.GLASS_1117), Value((W6_14354 * 0.5)), Value((0.3 * fin_14343)), base9_14357, ctx_14329, P14_14346, grey_14368, edge5_14362, ink_14348, u_14355); });
}
if (truthy(get(p_14337, NM(1058), SITE(16655)))) {
for (Walk t25309(get(p_14337, NM(1058), SITE(16656))); t25309.next();) { Value q2_14684 = t25309.now();
{
if (truthy(P14_14346)) {
(void)f1487(ctx_14329, q2_14684, base9_14357, rgb8_14367, !!truthy(get(o_14334, NM(1012), SITE(16657))));
} else {
if (!equal(get(q2_14684, NM(9), SITE(16658)), TX(1370))) {
(void)({ Value t25310 = get(q2_14684, NM(702), SITE(16659)); f1571(t25310, G.GLASS_1117, undefined, undefined, base9_14357, ctx_14329, P14_14346, grey_14368, edge5_14362, ink_14348, u_14355); });
}
}
}
}
}
if (truthy(({ const Value t25311 = lv_14342; !truthy(t25311) ? t25311 : P14_14346; }))) {
{
Value L2_14685 = (truthy(get(o_14334, NM(1012), SITE(16661))) ? get(p_14337, NM(1012), SITE(16660)) : p_14337);
if (truthy(get(o_14334, NM(1012), SITE(16662)))) {
{
(void)({ const Value t25312 = get(L2_14685, NM(1059), SITE(16663)); ({ const Value t25313[] = {Value(function(w1622, "", 1, {ctx_14329, rgb8_14367, base9_14357, Value(fin2_14344), Value(u_14355)}, 2))}; invoke(t25312, NM(12), SITE(16664), t25313, uint32_t(1)); }); });
(void)({ const Value t25314 = get(L2_14685, NM(1060), SITE(16665)); ({ const Value t25315[] = {Value(function(w1623, "", 1, {ctx_14329, rgb8_14367, base9_14357, Value(fin2_14344), Value(u_14355)}, 2))}; invoke(t25314, NM(12), SITE(16666), t25315, uint32_t(1)); }); });
if (truthy(get(L2_14685, NM(1061), SITE(16667)))) {
{
(void)({ const double t25316 = (num(base9_14357) * fin2_14344); set(ctx_14329, NM(72), Value(t25316), SITE(16668)); t25316; });
(void)({ const Value t25318 = ({ const Value t25317[] = {TX(1460)}; call(tone3_14347, undefined, t25317, uint32_t(1)); }); set(ctx_14329, NM(49), t25318, SITE(16669)); t25318; });
(void)({ const Value t25319 = ctx_14329; ({ const Value t25320[] = {get(L2_14685, NM(1061), SITE(16670))}; invoke(t25319, NM(74), SITE(16671), t25320, uint32_t(1)); }); });
}
}
(void)f1588(get(L2_14685, NM(425), SITE(16672)), Jmax(1.1, (0.4 * u_14355)), (0.8 * fin_14343), lit6_14364, lum2_14350, ctx_14329, o_14334, u_14355, base9_14357, topL_14360, footL_14361, fill_14349, d_14336);
}
}
(void)({ Value t25321 = get(L2_14685, NM(654), SITE(16673)); f1588(t25321, (truthy(get(o_14334, NM(1012), SITE(16674))) ? Jmax(1.1, (0.42 * u_14355)) : (equal(lv_14342, Value(2.0)) ? 1.1 : 0.9)), (0.8 * fin_14343), lit6_14364, lum2_14350, ctx_14329, o_14334, u_14355, base9_14357, topL_14360, footL_14361, fill_14349, d_14336); });
(void)f1589(get(L2_14685, NM(1072), SITE(16675)), fin_14343, lit6_14364, ctx_14329, lum2_14350, u_14355, base9_14357, topL_14360, footL_14361, fill_14349, d_14336);
if (equal(lv_14342, Value(2.0))) {
(void)({ Value t25322 = get(L2_14685, NM(1073), SITE(16676)); f1588(t25322, (truthy(get(o_14334, NM(1012), SITE(16677))) ? Jmax(0.8, (0.3 * u_14355)) : 0.8), (0.6 * fin2_14344), lit6_14364, lum2_14350, ctx_14329, o_14334, u_14355, base9_14357, topL_14360, footL_14361, fill_14349, d_14336); });
}
(void)f1580(get(p_14337, NM(901), SITE(16678)), P14_14346, lv_14342, W6_14354, edge5_14362, ctx_14329, lit6_14364, fin2_14344, u_14355, base9_14357, topL_14360, footL_14361, lum2_14350, fill_14349, d_14336);
}
} else {
if (truthy(P14_14346)) {
{
(void)f1580(get(p_14337, NM(901), SITE(16679)), P14_14346, lv_14342, W6_14354, edge5_14362, ctx_14329, lit6_14364, fin2_14344, u_14355, base9_14357, topL_14360, footL_14361, lum2_14350, fill_14349, d_14336);
}
} else {
if (truthy(lv_14342)) {
{
(void)({ Value t25323 = get(p_14337, NM(654), SITE(16680)); f1571(t25323, null, Value((equal(lv_14342, Value(2.0)) ? 0.8 : 0.75)), Value((0.55 * fin_14343)), base9_14357, ctx_14329, P14_14346, grey_14368, edge5_14362, ink_14348, u_14355); });
(void)f1571(get(p_14337, NM(1072), SITE(16681)), null, Value(0.9), Value((0.72 * fin_14343)), base9_14357, ctx_14329, P14_14346, grey_14368, edge5_14362, ink_14348, u_14355);
if (equal(lv_14342, Value(2.0))) {
(void)f1571(get(p_14337, NM(1073), SITE(16682)), null, Value(0.75), Value((0.5 * fin2_14344)), base9_14357, ctx_14329, P14_14346, grey_14368, edge5_14362, ink_14348, u_14355);
}
}
}
}
}
if ((!tiny_14353 || !truthy(get(a2_14335, NM(567), SITE(16683))))) {
{
(void)({ Value t25324 = get(p_14337, NM(681), SITE(16684)); f1571(t25324, fill_14349, Value((truthy(P14_14346) ? 0.0 : W6_14354)), undefined, base9_14357, ctx_14329, P14_14346, grey_14368, edge5_14362, ink_14348, u_14355); });
if (truthy(({ const Value t25325 = P14_14346; !truthy(t25325) ? t25325 : get(p_14337, NM(681), SITE(16685)); }))) {
{
(void)f1583(get(p_14337, NM(681), SITE(16686)), undefined, P14_14346, d_14336, ctx_14329, base9_14357, tone3_14347, p_14337, lv_14342, o_14334, px3_14339, a2_14335, i_14330, lit6_14364, topL_14360, footL_14361, lum2_14350, rgb8_14367, sun_14351);
(void)f1580(get(p_14337, NM(681), SITE(16687)), P14_14346, lv_14342, W6_14354, edge5_14362, ctx_14329, lit6_14364, fin2_14344, u_14355, base9_14357, topL_14360, footL_14361, lum2_14350, fill_14349, d_14336);
}
}
}
}
(void)f1594(get(p_14337, NM(1074), SITE(16688)), lv_14342, tiny_14353, o_14334, fin2_14344, fin_14343, bare6_14345, W6_14354, ink_14348, ctx_14329, P14_14346, fill_14349, base9_14357, d_14336, tone3_14347, p_14337, inked2_14383, u_14355, grey_14368, edge5_14362, sun_14351, lum2_14350, topL_14360, footL_14361, rgb8_14367, night10_14381);
if (truthy(get(o_14334, NM(26), SITE(16689)))) {
(void)f1571(get(p_14337, NM(104), SITE(16690)), fill_14349, Value(W6_14354), undefined, base9_14357, ctx_14329, P14_14346, grey_14368, edge5_14362, ink_14348, u_14355);
}

if (truthy(get(p_14337, NM(171), SITE(16691)))) {
(void)({ Value t25328 = get(p_14337, NM(171), SITE(16692)); Value t25329 = (truthy(get(o_14334, NM(647), SITE(16695))) ? TX(1461) : (truthy(get(o_14334, NM(26), SITE(16694))) ? TX(1462) : (truthy(P14_14346) ? ({ Value t25327 = element(({ const Value t25326[] = {i_14330}; call(G.tailAt_1147, undefined, t25326, uint32_t(1)); }), 1.0); f1624(t25327, 11.0, (truthy(get(o_14334, NM(1012), SITE(16693))) ? listed({TX(1463), TX(1464), TX(1465), TX(1466), TX(1467)}) : listed({TX(1468), TX(1469), TX(1470)})), ctx_14329, tone3_14347); }) : TX(1471)))); f1571(t25328, t25329, Value((equal(lv_14342, Value(2.0)) ? 0.6 : 0.0)), Value(0.35), base9_14357, ctx_14329, P14_14346, grey_14368, edge5_14362, ink_14348, u_14355); });
}
if (truthy(get(p_14337, NM(651), SITE(16696)))) {
(void)({ Value t25331 = get(p_14337, NM(651), SITE(16697)); Value t25332 = (truthy(get(o_14334, NM(26), SITE(16700))) ? TX(1472) : (truthy(P14_14346) ? ({ Value t25330 = element(get(d_14336, NM(383), SITE(16698)), 1.0); f1624(t25330, 13.0, (truthy(get(o_14334, NM(1012), SITE(16699))) ? listed({TX(1473), TX(1474), TX(1475), TX(1476), TX(1477)}) : listed({TX(1478), TX(1479), TX(1480)})), ctx_14329, tone3_14347); }) : (equal(lv_14342, Value(2.0)) ? TX(1481) : null))); f1571(t25331, t25332, Value((truthy(lv_14342) ? 0.8 : 0.0)), Value((0.7 * fin_14343)), base9_14357, ctx_14329, P14_14346, grey_14368, edge5_14362, ink_14348, u_14355); });
}
if (truthy(({ const Value t25333 = get(p_14337, NM(1075), SITE(16701)); !truthy(t25333) ? t25333 : Value(equal(lv_14342, Value(2.0))); }))) {
(void)({ Value t25335 = get(p_14337, NM(1075), SITE(16702)); f1571(t25335, (truthy(get(o_14334, NM(26), SITE(16703))) ? TX(1482) : ({ const Value t25334[] = {TX(1483)}; call(tone3_14347, undefined, t25334, uint32_t(1)); })), Value(0.7), Value((0.6 * fin2_14344)), base9_14357, ctx_14329, P14_14346, grey_14368, edge5_14362, ink_14348, u_14355); });
}
if (truthy(({ const Value t25337 = ({ const Value t25336 = get(p_14337, NM(278), SITE(16704)); !truthy(t25336) ? t25336 : P14_14346; }); !truthy(t25337) ? t25337 : lv_14342; }))) {
{
(void)({ const Value t25338 = base9_14357; set(ctx_14329, NM(72), t25338, SITE(16705)); t25338; });
(void)({ const Value t25340 = ({ const Value t25339[] = {TX(1484)}; call(tone3_14347, undefined, t25339, uint32_t(1)); }); set(ctx_14329, NM(49), t25340, SITE(16706)); t25340; });
(void)({ const Value t25341 = ctx_14329; ({ const Value t25342[] = {get(p_14337, NM(278), SITE(16707))}; invoke(t25341, NM(74), SITE(16708), t25342, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t25343 = get(p_14337, NM(270), SITE(16709)); !truthy(t25343) ? t25343 : lv_14342; }))) {
(void)({ Value t25345 = get(p_14337, NM(270), SITE(16710)); f1571(t25345, (truthy(P14_14346) ? ({ const Value t25344[] = {TX(1485)}; call(tone3_14347, undefined, t25344, uint32_t(1)); }) : TX(1486)), Value(0.7), Value((0.5 * fin_14343)), base9_14357, ctx_14329, P14_14346, grey_14368, edge5_14362, ink_14348, u_14355); });
}
if (truthy(lv_14342)) {
{
(void)({ Value t25348 = get(p_14337, NM(1076), SITE(16711)); f1571(t25348, (truthy(({ const Value t25347 = get(d_14336, NM(1077), SITE(16713)); !truthy(t25347) ? t25347 : P14_14346; })) ? ({ const Value t25346[] = {get(d_14336, NM(1077), SITE(16712))}; call(tone3_14347, undefined, t25346, uint32_t(1)); }) : fill_14349), Value(0.9), Value((0.85 * fin_14343)), base9_14357, ctx_14329, P14_14346, grey_14368, edge5_14362, ink_14348, u_14355); });
if (truthy(({ const Value t25349 = P14_14346; !truthy(t25349) ? t25349 : get(p_14337, NM(1076), SITE(16714)); }))) {
{
Value B8_14694 = ({ const Value t25358 = ({ const Value t25356 = ({ const Value t25354 = ({ const Value t25352 = ({ const Value t25350 = Value(array()); ({ const Value t25351[] = {get(d_14336, NM(1076), SITE(16715))}; invoke(t25350, NM(503), SITE(16716), t25351, uint32_t(1)); }); }); ({ const Value t25353[] = {TX(335)}; invoke(t25352, NM(42), SITE(16717), t25353, uint32_t(1)); }); }); ({ const Value t25355[] = {regex(TX(1487), "")}; invoke(t25354, NM(45), SITE(16718), t25355, uint32_t(1)); }); }); ({ const Value t25357[] = {Value(function(w1626, "", 1, {}, 2))}; invoke(t25356, NM(4), SITE(16719), t25357, uint32_t(1)); }); }); ({ const Value t25359[] = {Value(function(w1627, "", 1, {}, 2))}; invoke(t25358, NM(41), SITE(16720), t25359, uint32_t(1)); }); }); double y02_14695 = num(({ const Value t25360 = global(NM(39), SITE(16721)); ({ Arr* t25361 = array(1); spread(t25361, B8_14694); const Value t25361r = invoke(t25360, NM(411), SITE(16722), t25361->a, uint32_t(t25361->n)); keep(t25361); t25361r; }); })); double y12_14696 = num(({ const Value t25362 = global(NM(39), SITE(16723)); ({ Arr* t25363 = array(1); spread(t25363, B8_14694); const Value t25363r = invoke(t25362, NM(412), SITE(16724), t25363->a, uint32_t(t25363->n)); keep(t25363); t25363r; }); })); Value g_14697 = ({ const Value t25364 = ctx_14329; ({ const Value t25365[] = {Value(0.0), Value(y12_14696), Value(0.0), Value(y02_14695)}; invoke(t25364, NM(66), SITE(16725), t25365, uint32_t(4)); }); });
(void)({ const Value t25366 = g_14697; ({ const Value t25367[] = {Value(0.0), glue({TX(42), rgb8_14367, TX(1488)})}; invoke(t25366, NM(68), SITE(16726), t25367, uint32_t(2)); }); });
(void)({ const Value t25368 = g_14697; ({ const Value t25369[] = {Value(0.35), glue({TX(42), rgb8_14367, TX(1489)})}; invoke(t25368, NM(68), SITE(16727), t25369, uint32_t(2)); }); });
(void)({ const Value t25370 = g_14697; ({ const Value t25371[] = {Value(0.55), TX(1490)}; invoke(t25370, NM(68), SITE(16728), t25371, uint32_t(2)); }); });
(void)({ const Value t25372 = g_14697; ({ const Value t25373[] = {Value(1.0), TX(1491)}; invoke(t25372, NM(68), SITE(16729), t25373, uint32_t(2)); }); });
(void)({ const Value t25374 = base9_14357; set(ctx_14329, NM(72), t25374, SITE(16730)); t25374; });
(void)({ const Value t25375 = g_14697; set(ctx_14329, NM(49), t25375, SITE(16731)); t25375; });
(void)({ const Value t25376 = ctx_14329; ({ const Value t25377[] = {get(p_14337, NM(1076), SITE(16732))}; invoke(t25376, NM(74), SITE(16733), t25377, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t25378 = lv_14342; !truthy(t25378) ? t25378 : get(p_14337, NM(1033), SITE(16734)); }))) {
{
(void)({ Value t25380 = get(p_14337, NM(1033), SITE(16735)); f1571(t25380, (truthy(P14_14346) ? ({ const Value t25379[] = {TX(1458)}; call(tone3_14347, undefined, t25379, uint32_t(1)); }) : fill_14349), Value((W6_14354 * 0.6)), Value((0.6 * fin_14343)), base9_14357, ctx_14329, P14_14346, grey_14368, edge5_14362, ink_14348, u_14355); });
if (truthy(({ const Value t25381 = P14_14346; !truthy(t25381) ? t25381 : get(o_14334, NM(1012), SITE(16736)); }))) {
{
for (Walk t25382(get(p_14337, NM(1057), SITE(16737))); t25382.next();) { Value q2_14700 = t25382.now();
if ((({ Value t25383 = element(get(q2_14700, NM(33), SITE(16738)), 1.0); (num(t25383) - num(element(get(q2_14700, NM(33), SITE(16739)), 0.0))); }) > 1.5)) {
(void)f1499(ctx_14329, q2_14700, base9_14357, tone3_14347);
}
}
}
}
}
}
if (truthy(({ const Value t25385 = get(p_14337, NM(171), SITE(16740)); !truthy(t25385) ? t25385 : ({ const Value t25384 = get(o_14334, NM(647), SITE(16741)); truthy(t25384) ? t25384 : get(o_14334, NM(26), SITE(16742)); }); }))) {
{
const Value t25387 = listOf(({ const Value t25386[] = {i_14330}; call(G.tailAt_1147, undefined, t25386, uint32_t(1)); })); Value X_14701 = element(t25387, 0.0); Value Y_14702 = element(t25387, 1.0); Value hot3_14703 = get(o_14334, NM(647), SITE(16743)); double r_14704 = ({ double t25388 = (truthy(hot3_14703) ? 26.0 : 13.0); Jmax(t25388, ((truthy(hot3_14703) ? 8.0 : 3.6) / u_14355)); }); Value g_14705 = ({ const Value t25389 = ctx_14329; ({ const Value t25390[] = {X_14701, Y_14702, Value(0.0), X_14701, Y_14702, Value(r_14704)}; invoke(t25389, NM(282), SITE(16744), t25390, uint32_t(6)); }); });
for (Walk t25391((truthy(hot3_14703) ? listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.16), Value(0.75)}), listed({Value(0.4), Value(0.22)}), listed({Value(1.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.3), Value(0.26)}), listed({Value(1.0), Value(0.0)})}))); t25391.next();) { const Value t25392 = listOf(t25391.now()); Value q2_14706 = element(t25392, 0.0); Value v_14707 = element(t25392, 1.0);
(void)({ const Value t25393 = g_14705; ({ const Value t25394[] = {q2_14706, glue({TX(1492), Value((truthy(hot3_14703) ? 66.0 : 48.0)), TX(25), Value((truthy(hot3_14703) ? 52.0 : 40.0)), TX(25), v_14707, TX(43)})}; invoke(t25393, NM(68), SITE(16745), t25394, uint32_t(2)); }); });
}
(void)({ const Value t25395 = base9_14357; set(ctx_14329, NM(72), t25395, SITE(16746)); t25395; });
(void)({ const Value t25396 = g_14705; set(ctx_14329, NM(49), t25396, SITE(16747)); t25396; });
(void)({ const Value t25397 = ctx_14329; ({ const Value t25398[] = {Value((num(X_14701) - r_14704)), Value((num(Y_14702) - r_14704)), Value((2.0 * r_14704)), Value((2.0 * r_14704))}; invoke(t25397, NM(73), SITE(16748), t25398, uint32_t(4)); }); });
if (truthy(hot3_14703)) {
{
(void)({ const Value t25399 = TX(397); set(ctx_14329, NM(49), t25399, SITE(16749)); t25399; });
double c2_14708 = Jmax(2.4, (1.1 / u_14355)); double h4_14709 = Jmax(5.0, (1.7 / u_14355));
(void)({ const Value t25400 = ctx_14329; ({ const Value t25401[] = {Value((num(X_14701) - c2_14708)), Value((num(Y_14702) - h4_14709)), Value((2.0 * c2_14708)), Value((2.0 * h4_14709))}; invoke(t25400, NM(73), SITE(16750), t25401, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t25402 = ctx_14329; invoke(t25402, NM(61), SITE(16751), nullptr, uint32_t(0)); });
if (equal(get(d_14336, NM(572), SITE(16752)), TX(1457))) {
(void)f1619(a2_14335, wheel5_14393, P14_14346, lv_14342, d_14336, o_14334, ctx_14329, base9_14357, fin_14343);
}
(void)({ const Value t25403 = ctx_14329; invoke(t25403, NM(54), SITE(16753), nullptr, uint32_t(0)); });
(void)f1595(o_14334, ctx_14329, lean4_14385, a2_14335, d_14336);
if (truthy(({ const bool t25404 = (!tiny_14353 || !truthy(get(a2_14335, NM(567), SITE(16754)))); t25404 ? Value(t25404) : get(d_14336, NM(108), SITE(16755)); }))) {
(void)f1586(get(p_14337, NM(277), SITE(16756)), W6_14354, 1.0, undefined, P14_14346, fill_14349, base9_14357, ctx_14329, o_14334, lv_14342, d_14336, edge5_14362, grey_14368, ink_14348, u_14355, sun_14351, lum2_14350, topL_14360, footL_14361, rgb8_14367);
}
if (truthy(({ const Value t25406 = get(p_14337, NM(336), SITE(16757)); !truthy(t25406) ? t25406 : ({ const bool t25405 = (!tiny_14353 || !truthy(get(a2_14335, NM(567), SITE(16758)))); t25405 ? Value(t25405) : get(d_14336, NM(108), SITE(16759)); }); }))) {
{
(void)({ Value t25408 = get(p_14337, NM(336), SITE(16760)); f1571(t25408, (truthy(P14_14346) ? ({ const Value t25407[] = {TX(1493)}; call(tone3_14347, undefined, t25407, uint32_t(1)); }) : fill_14349), Value(W6_14354), Value(1.0), base9_14357, ctx_14329, P14_14346, grey_14368, edge5_14362, ink_14348, u_14355); });
if (truthy(P14_14346)) {
{
Value g_14710 = ({ const Value t25409 = ctx_14329; ({ const Value t25410[] = {Value(0.0), Value(40.0), Value(0.0), Value(10.0)}; invoke(t25409, NM(66), SITE(16761), t25410, uint32_t(4)); }); });
(void)({ const Value t25411 = g_14710; ({ const Value t25412[] = {Value(0.0), TX(1454)}; invoke(t25411, NM(68), SITE(16762), t25412, uint32_t(2)); }); });
(void)({ const Value t25413 = g_14710; ({ const Value t25414[] = {Value(1.0), TX(1494)}; invoke(t25413, NM(68), SITE(16763), t25414, uint32_t(2)); }); });
(void)({ const Value t25415 = base9_14357; set(ctx_14329, NM(72), t25415, SITE(16764)); t25415; });
(void)({ const Value t25416 = g_14710; set(ctx_14329, NM(49), t25416, SITE(16765)); t25416; });
(void)({ const Value t25417 = ctx_14329; ({ const Value t25418[] = {get(p_14337, NM(336), SITE(16766))}; invoke(t25417, NM(74), SITE(16767), t25418, uint32_t(1)); }); });
}
}
}
}
if (truthy(lv_14342)) {
(void)f1571(get(p_14337, NM(1078), SITE(16768)), null, Value(0.85), Value((0.6 * fin_14343)), base9_14357, ctx_14329, P14_14346, grey_14368, edge5_14362, ink_14348, u_14355);
}
(void)f1594(get(p_14337, NM(1079), SITE(16769)), lv_14342, tiny_14353, o_14334, fin2_14344, fin_14343, bare6_14345, W6_14354, ink_14348, ctx_14329, P14_14346, fill_14349, base9_14357, d_14336, tone3_14347, p_14337, inked2_14383, u_14355, grey_14368, edge5_14362, sun_14351, lum2_14350, topL_14360, footL_14361, rgb8_14367, night10_14381);
if (!equal(get(o_14334, NM(1080), SITE(16770)), Value(false))) {
{
Value g_14711 = get(p_14337, NM(672), SITE(16771)); Value coat3_14712 = Value(function(w1628, "coat3", 0, {Value(tiny_14353), base9_14357, ctx_14329, ink_14348, grey_14368, Value(W6_14354), g_14711, P14_14346, tone3_14347, Value(u_14355)}, 2));
if (truthy(g_14711)) {
{
(void)({ const Value t25419[] = {get(g_14711, NM(752), SITE(16772)), get(g_14711, NM(1081), SITE(16773)), get(g_14711, NM(790), SITE(16774))}; call(coat3_14712, undefined, t25419, uint32_t(3)); });
(void)({ const Value t25420[] = {get(g_14711, NM(166), SITE(16775)), get(g_14711, NM(976), SITE(16776))}; call(coat3_14712, undefined, t25420, uint32_t(2)); });
}
}
if (truthy(get(d_14336, NM(1024), SITE(16777)))) {
{
const Value t25421 = listOf(get(d_14336, NM(1024), SITE(16778))); Value hx7_14717 = element(t25421, 0.0); Value hy2_14718 = element(t25421, 1.0); Value t_14719 = element(t25421, 2.0); Value kind3_14720 = element(t25421, 3.0);
(void)({ const Value t25422 = ctx_14329; invoke(t25422, NM(54), SITE(16779), nullptr, uint32_t(0)); });
(void)({ const Value t25423 = ctx_14329; ({ const Value t25424[] = {hx7_14717, hy2_14718}; invoke(t25423, NM(120), SITE(16780), t25424, uint32_t(2)); }); });
(void)({ const Value t25425 = ctx_14329; ({ const Value t25426[] = {Value((-num(t_14719)))}; invoke(t25425, NM(124), SITE(16781), t25426, uint32_t(1)); }); });
(void)({ Value t25427 = call(G.HAT_1136, undefined, nullptr, uint32_t(0)); f1571(t25427, (tiny_14353 ? ink_14348 : f1579(P14_14346, tone3_14347, d_14336)), Value((W6_14354 * 0.9)), undefined, base9_14357, ctx_14329, P14_14346, grey_14368, edge5_14362, ink_14348, u_14355); });
if (truthy(lv_14342)) {
(void)({ Value t25428 = call(G.VISOR_1137, undefined, nullptr, uint32_t(0)); f1571(t25428, G.GLASS_1117, Value((W6_14354 * 0.6)), Value((0.8 * fin_14343)), base9_14357, ctx_14329, P14_14346, grey_14368, edge5_14362, ink_14348, u_14355); });
}
if (truthy(kind3_14720)) {
(void)({ Value t25429 = call(G.PEAK_1138, undefined, nullptr, uint32_t(0)); f1571(t25429, f1579(P14_14346, tone3_14347, d_14336), Value((W6_14354 * 0.8)), undefined, base9_14357, ctx_14329, P14_14346, grey_14368, edge5_14362, ink_14348, u_14355); });
}
(void)({ const Value t25430 = ctx_14329; invoke(t25430, NM(61), SITE(16782), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(a2_14335, NM(904), SITE(16783)))) {
{
Value q2_14721 = get(a2_14335, NM(904), SITE(16784)); double X_14722 = (num(get(q2_14721, NM(0), SITE(16785))) * 100.0); double Y_14723 = (num(get(q2_14721, NM(33), SITE(16786))) * 100.0); double R3_14724 = (num(get(q2_14721, NM(313), SITE(16787))) * 100.0); Value t_14725 = ({ const Value t25431 = get(o_14334, NM(904), SITE(16788)); !t25431.none() ? t25431 : roll4_14356; }); Value s2_14726 = ({ const Value t25432 = get(o_14334, NM(644), SITE(16789)); truthy(t25432) ? t25432 : Value(0.0); });
(void)({ const Value t25433 = grey_14368; set(ctx_14329, NM(146), t25433, SITE(16790)); t25433; });
if (less(s2_14726, Value(1.0), 0)) {
for (Walk t25434((truthy(lv_14342) ? listed({Value(0.0), Value(1.0)}) : listed({Value(0.0)}))); t25434.next();) { Value tip2_14727 = t25434.now();
{
(void)({ const Value t25435 = ctx_14329; invoke(t25435, NM(148), SITE(16791), nullptr, uint32_t(0)); });
{ double n3_14728 = 0.0;
for (; ({ double t25437 = n3_14728; less(Value(t25437), get(q2_14721, NM(1082), SITE(16792)), 0); }); (n3_14728 = (n3_14728 + 1.0))) {
{
double h4_14729 = std::cos(num(add(t_14725, Value(({ double t25439 = ({ double t25438 = n3_14728; (t25438 * G.TAU22_1114); }); (t25439 / num(get(q2_14721, NM(1082), SITE(16793)))); }))))); double z_14730 = std::fabs(std::sin(num(add(t_14725, Value(({ double t25441 = ({ double t25440 = n3_14728; (t25440 * G.TAU22_1114); }); (t25441 / num(get(q2_14721, NM(1082), SITE(16794)))); })))))); double e_14731 = (R3_14724 * h4_14729);
if ((std::fabs(e_14731) < 12.0)) {
continue;
}
double c2_14732 = (6.5 + (4.0 * z_14730)); double f3_14733 = (((e_14731 > 0.0) ? 10.0 : (-10.0)) * Jmin(1.0, (std::fabs(h4_14729) * 1.5))); double g_14734 = (e_14731 - f3_14733);
if (truthy(tip2_14727)) {
{
(void)({ const Value t25442 = ctx_14329; ({ const Value t25443[] = {Value((X_14722 - (c2_14732 * 0.62))), Value((Y_14723 + g_14734))}; invoke(t25442, NM(149), SITE(16795), t25443, uint32_t(2)); }); });
(void)({ const Value t25444 = ctx_14329; ({ const Value t25445[] = {Value((X_14722 - (c2_14732 * 0.5))), Value((Y_14723 + e_14731)), Value(X_14722), Value((Y_14723 + e_14731))}; invoke(t25444, NM(157), SITE(16796), t25445, uint32_t(4)); }); });
(void)({ const Value t25446 = ctx_14329; ({ const Value t25447[] = {Value((X_14722 + (c2_14732 * 0.4))), Value((Y_14723 + e_14731)), Value((X_14722 + (c2_14732 * 0.5))), Value((Y_14723 + g_14734))}; invoke(t25446, NM(157), SITE(16797), t25447, uint32_t(4)); }); });
(void)({ const Value t25448 = ctx_14329; invoke(t25448, NM(158), SITE(16798), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t25449 = ctx_14329; ({ const Value t25450[] = {Value((X_14722 - 4.0)), Value((Y_14723 + (e_14731 * 0.1)))}; invoke(t25449, NM(149), SITE(16799), t25450, uint32_t(2)); }); });
(void)({ const Value t25451 = ctx_14329; ({ const Value t25452[] = {Value((X_14722 - 4.0)), Value((Y_14723 + (e_14731 * 0.25))), Value((X_14722 - (c2_14732 * 1.25))), Value((Y_14723 + (e_14731 * 0.4))), Value((X_14722 - c2_14732)), Value((Y_14723 + (e_14731 * 0.66)))}; invoke(t25451, NM(477), SITE(16800), t25452, uint32_t(6)); }); });
(void)({ const Value t25453 = ctx_14329; ({ const Value t25454[] = {Value((X_14722 - (c2_14732 * 0.72))), Value((Y_14723 + e_14731)), Value(X_14722), Value((Y_14723 + e_14731))}; invoke(t25453, NM(157), SITE(16801), t25454, uint32_t(4)); }); });
(void)({ const Value t25455 = ctx_14329; ({ const Value t25456[] = {Value((X_14722 + (c2_14732 * 0.5))), Value((Y_14723 + e_14731)), Value((X_14722 + (c2_14732 * 0.62))), Value((Y_14723 + (e_14731 * 0.66)))}; invoke(t25455, NM(157), SITE(16802), t25456, uint32_t(4)); }); });
(void)({ const Value t25457 = ctx_14329; ({ const Value t25458[] = {Value((X_14722 + (c2_14732 * 0.75))), Value((Y_14723 + (e_14731 * 0.4))), Value((X_14722 + 4.0)), Value((Y_14723 + (e_14731 * 0.25))), Value((X_14722 + 4.0)), Value((Y_14723 + (e_14731 * 0.1)))}; invoke(t25457, NM(477), SITE(16803), t25458, uint32_t(6)); }); });
(void)({ const Value t25459 = ctx_14329; invoke(t25459, NM(158), SITE(16804), nullptr, uint32_t(0)); });
}
} }
if (truthy(tip2_14727)) {
{
if (truthy(P14_14346)) {
{
(void)({ const double t25460 = (num(base9_14357) * (1.0 - num(s2_14726))); set(ctx_14329, NM(72), Value(t25460), SITE(16805)); t25460; });
(void)({ const Value t25462 = ({ const Value t25461[] = {TX(1495)}; call(tone3_14347, undefined, t25461, uint32_t(1)); }); set(ctx_14329, NM(49), t25462, SITE(16806)); t25462; });
(void)({ const Value t25463 = ctx_14329; invoke(t25463, NM(74), SITE(16807), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const double t25464 = (num(base9_14357) * (1.0 - num(s2_14726))); set(ctx_14329, NM(72), Value(t25464), SITE(16808)); t25464; });
(void)({ const Value t25466 = (truthy(P14_14346) ? ({ const Value t25465[] = {TX(1496)}; call(tone3_14347, undefined, t25465, uint32_t(1)); }) : fill_14349); set(ctx_14329, NM(49), t25466, SITE(16809)); t25466; });
(void)({ const Value t25467 = ctx_14329; invoke(t25467, NM(74), SITE(16810), nullptr, uint32_t(0)); });
(void)f1570(Value((W6_14354 * 0.9)), Value((0.9 * (1.0 - num(s2_14726)))), u_14355, ctx_14329, base9_14357);
(void)({ const Value t25468 = ctx_14329; invoke(t25468, NM(150), SITE(16811), nullptr, uint32_t(0)); });
}
}
}
}
}
if (less(s2_14726, Value(0.0), 1)) {
{
(void)({ const Value t25469 = ctx_14329; invoke(t25469, NM(148), SITE(16812), nullptr, uint32_t(0)); });
(void)({ const Value t25470 = ctx_14329; ({ const Value t25471[] = {Value(X_14722), Value(Y_14723), Value(7.0), Value(R3_14724), Value(0.0), Value(0.0), Value(G.TAU22_1114)}; invoke(t25470, NM(170), SITE(16813), t25471, uint32_t(7)); }); });
(void)f1570(Value(0.8), Value((0.45 * num(s2_14726))), u_14355, ctx_14329, base9_14357);
(void)({ const Value t25472 = ctx_14329; invoke(t25472, NM(150), SITE(16814), nullptr, uint32_t(0)); });
(void)({ const Value t25473 = ctx_14329; invoke(t25473, NM(148), SITE(16815), nullptr, uint32_t(0)); });
(void)({ const Value t25474 = ctx_14329; ({ const Value t25475[] = {Value(X_14722), Value((Y_14723 - R3_14724))}; invoke(t25474, NM(149), SITE(16816), t25475, uint32_t(2)); }); });
(void)({ const Value t25476 = ctx_14329; ({ const Value t25477[] = {Value(X_14722), Value((Y_14723 + R3_14724))}; invoke(t25476, NM(62), SITE(16817), t25477, uint32_t(2)); }); });
(void)f1570(Value(2.2), Value((0.22 * num(s2_14726))), u_14355, ctx_14329, base9_14357);
(void)({ const Value t25478 = ctx_14329; invoke(t25478, NM(150), SITE(16818), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t25479 = ctx_14329; invoke(t25479, NM(61), SITE(16819), nullptr, uint32_t(0)); });
(void)({ const Value t25480 = ctx_14329; invoke(t25480, NM(61), SITE(16820), nullptr, uint32_t(0)); });
return undefined;
}
Value w1568(const Call& c) { (void)c;  return Value(f1568(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 42661
Value w1623(const Call& c) { (void)c;   const Value ctx_14329 = c.fn->held_()[0]; const Value rgb8_14367 = c.fn->held_()[1]; const Value base9_14357 = c.fn->held_()[2]; const double fin2_14344 = num(c.fn->held_()[3]); const double u_14355 = num(c.fn->held_()[4]);  Value q2_14687 = c[0]; 
return f1590(q2_14687, 0.0, ctx_14329, rgb8_14367, base9_14357, fin2_14344, u_14355);
}
// lens3 42689
Value f1624(Value y2_14688, double h4_14689, Value L2_14690, Value ctx_14329, Value tone3_14347) { 
Value g_14691 = ({ const Value t26760 = ctx_14329; ({ const Value t26761[] = {Value(0.0), add(y2_14688, Value(h4_14689)), Value(0.0), Value((num(y2_14688) - h4_14689))}; invoke(t26760, NM(66), SITE(17771), t26761, uint32_t(4)); }); });
(void)({ const Value t26762 = L2_14690; ({ const Value t26763[] = {Value(function(w1625, "", 2, {g_14691, L2_14690, tone3_14347}, 2))}; invoke(t26762, NM(12), SITE(17772), t26763, uint32_t(1)); }); });
return g_14691;
}
// function 42867
Value w1632(const Call& c) { (void)c;   const Value c2_14738 = c.fn->held_()[0]; const Value Yb_14778 = c.fn->held_()[1];  Value p_14781 = c[0]; Value i_14782 = c[1]; 
return ({ const Value t27077 = c2_14738; const Value t27078 = element(t27077, (truthy(i_14782) ? TX(56) : TX(57))); ({ const Value t27079[] = {element(p_14781, 0.0), ({ const Value t27080[] = {p_14781}; call(Yb_14778, undefined, t27080, uint32_t(1)); })}; call(t27078, t27077, t27079, uint32_t(2)); }); });
}
// col 43924
Value f1680(Value q2_15151, Value K_15123) { Globals& G = *now_; 
return ({ const Value t27582[] = {K_15123, q2_15151}; call(G.tarCol_1199, undefined, t27582, uint32_t(2)); });
}
// put5 43925
Value f1682(Value x_15153, Value o_15154, Value PY_15127, Value H5_15135) { Globals& G = *now_; 
return ({ const Value t27583[] = {({ const Value t27584[] = {x_15153}; call(H5_15135, undefined, t27584, uint32_t(1)); }), add(Value(G.OURS_32), o_15154)}; call(PY_15127, undefined, t27583, uint32_t(2)); });
}
// function 43934
Value w1686(const Call& c) { (void)c;   const Value X_15169 = c.fn->held_()[0];  Value q2_15170 = c[0]; 
return Value((less(X_15169, get(q2_15170, NM(80), SITE(18275)), 3) && less(X_15169, get(q2_15170, NM(343), SITE(18276)), 0)));
}
// trace3 43977
Value f1691(Value m3_15201, double s0_15202, Value c2_15125, Value PX_15126, Value PY_15127, Value H5_15135) { if (missing(s0_15202)) s0_15202 = 0.0; 
return ({ const Value t27611 = get(m3_15201, NM(702), SITE(18299)); ({ const Value t27612[] = {Value(function(w1692, "", 2, {m3_15201, Value(s0_15202), c2_15125, PX_15126, PY_15127, H5_15135}, 2))}; invoke(t27611, NM(12), SITE(18300), t27612, uint32_t(1)); }); });
}
// function 44295
Value w1761(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_15504 = c.fn->held_()[0];  Value i_15512 = c[0]; 
return ({ const Value t28022[] = {element(get(R3_15504, NM(1129), SITE(18555)), i_15512)}; call(G.farOf_42, undefined, t28022, uint32_t(1)); });
}
// heaps 44531
Value w1776(const Call& c) { Globals& G = *now_; (void)c;     Value W6_15657 = c[0]; Value o_15658 = c[1]; Value seed2_15659 = c[2]; Value ph_15660 = c[3]; const Value t28276 = c[4]; needObject(t28276); Value t28277 = get(t28276, NM(335), SITE(18732)); if (t28277.undef()) t28277 = Value(0.06); Value foot7_15661 = t28277; Value t28278 = get(t28276, NM(106), SITE(18733)); if (t28278.undef()) t28278 = Value(1.0); Value flat9_15662 = t28278; Value t28279 = get(t28276, NM(19), SITE(18734)); if (t28279.undef()) t28279 = Value(0.5); Value rough_15663 = t28279; Value t28280 = get(t28276, NM(59), SITE(18735)); if (t28280.undef()) t28280 = Value(0.3); Value soft9_15664 = t28280; Value t28281 = get(t28276, NM(810), SITE(18736)); if (t28281.undef()) t28281 = Value(2.2); Value fine_15665 = t28281; Value t28282 = get(t28276, NM(1143), SITE(18737)); if (t28282.undef()) t28282 = Value(0.1); Value wisp_15666 = t28282; Value t28283 = get(t28276, NM(79), SITE(18738)); if (t28283.undef()) t28283 = Value(0.55); Value dark4_15667 = t28283; Value t28284 = get(t28276, NM(543), SITE(18739)); if (t28284.undef()) t28284 = Value(1.0); Value high4_15668 = t28284; Value t28285 = get(t28276, NM(1144), SITE(18740)); if (t28285.undef()) t28285 = Value(0.3); Value melt_15669 = t28285; Value t28286 = get(t28276, NM(1145), SITE(18741)); if (t28286.undef()) t28286 = Value(0.1); Value fray_15670 = t28286; Value t28287 = get(t28276, NM(1060), SITE(18742)); if (t28287.undef()) t28287 = Value(1.0); Value bump3_15671 = t28287; Value t28288 = get(t28276, NM(1146), SITE(18743)); if (t28288.undef()) t28288 = Value(0.05); Value knit_15672 = t28288; 
Value ox_15673 = ({ const Value t28289[] = {seed2_15659, Value(1.0)}; call(G.hash_28, undefined, t28289, uint32_t(2)); }); Value oy_15674 = ({ Value t28291 = ({ const Value t28290[] = {seed2_15659, Value(2.0)}; call(G.hash_28, undefined, t28290, uint32_t(2)); }); add(t28291, Value((num(ph_15660) * 0.012))); }); Value near11_15675 = Value(array());
Box* row7_15676 = box(Value((-1.0)));
return Value(function(w1777, "", 2, {Value(reinterpret_cast<uint64_t>(row7_15676), 0), near11_15675, o_15658, flat9_15662, ox_15673, oy_15674, knit_15672, melt_15669, foot7_15661, fine_15665, rough_15663, wisp_15666, fray_15670, soft9_15664, bump3_15671, dark4_15667, high4_15668}, 2));
}
// h4 45602
double f1798(double a2_16248, double b_16249, Value seed2_16237, Value r_16238, double i_16239, Box* n3_16243) { Globals& G = *now_; 
return (a2_16248 + ((b_16249 - a2_16248) * num(({ const Value t29357[] = {seed2_16237, add(Value(3260.0), get(r_16238, NM(1200), SITE(19093))), Value(i_16239), (n3_16243->v = Value((num(n3_16243->v) + 1.0)))}; call(G.hash_28, undefined, t29357, uint32_t(4)); }))));
}
// edge6 50566
Value f1896(double dir_17546, Value own__17541, Box* s2_17190, double wide3_17540) { 
double q2_17547 = 0.0;
{ double i_17550 = 1.0;
for (; (i_17550 <= 8.0); (i_17550 = (i_17550 + 1.0))) {
if (({ Value t32461 = ({ const Value t32459[] = {add(s2_17190->v, Value((((dir_17546 * wide3_17540) * i_17550) / 8.0)))}; call(own__17541, undefined, t32459, uint32_t(1)); }); !equal(t32461, ({ const Value t32460[] = {s2_17190->v}; call(own__17541, undefined, t32460, uint32_t(1)); })); })) {
{
(void)(q2_17547 = i_17550);
break;
}
}
} }
if (!truthy(q2_17547)) {
return null;
}
double lo_17548 = ((wide3_17540 * (q2_17547 - 1.0)) / 8.0); double hi_17549 = ((wide3_17540 * q2_17547) / 8.0);
{ double i_17551 = 0.0;
for (; (i_17551 < 9.0); (i_17551 = (i_17551 + 1.0))) {
{
double m3_17552 = (({ double t32463 = lo_17548; (t32463 + hi_17549); }) / 2.0);
if (({ Value t32466 = ({ const Value t32464[] = {add(s2_17190->v, Value((dir_17546 * m3_17552)))}; call(own__17541, undefined, t32464, uint32_t(1)); }); !equal(t32466, ({ const Value t32465[] = {s2_17190->v}; call(own__17541, undefined, t32465, uint32_t(1)); })); })) { (void)(hi_17549 = m3_17552);
 } else { (void)(lo_17548 = m3_17552);
 }
}
} }
return add(s2_17190->v, Value((dir_17546 * hi_17549)));
}
// fill 52301
Value f1996(Value o_18339, Value a2_18340, Box* tone3_17260, Value z_18324, Box* L2_17220, Box* ground4_17253, Box* airy2_17258, Value st4_17170, Box* here3_17191) { Globals& G = *now_; if (missing(a2_18340)) a2_18340 = Value(1.0); 
return ({ const Value t34927[] = {({ const Value t34928[] = {f2124(z_18324, ({ const Value t34929 = L2_17220->v; ({ const Value t34930[] = {o_18339}; invoke(t34929, NM(393), SITE(22513), t34930, uint32_t(1)); }); }), ground4_17253, L2_17220, airy2_17258, st4_17170, here3_17191), get(L2_17220->v, NM(287), SITE(22514)), Value((0.35 * num(get(L2_17220->v, NM(79), SITE(22515)))))}; call(G.mixc_1336, undefined, t34928, uint32_t(3)); }), a2_18340}; call(G.css_1335, undefined, t34927, uint32_t(2)); });
}
Value w1996(const Call& c) { (void)c; Box* tone3_17260 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18324 = c.fn->held_()[1]; Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground4_17253 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_17258 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17170 = c.fn->held_()[5]; Box* here3_17191 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f1996(c[0], c[1], tone3_17260, z_18324, L2_17220, ground4_17253, airy2_17258, st4_17170, here3_17191)); }
// function 52896
Value w2035(const Call& c) { (void)c;   Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_18591 = c.fn->held_()[2]; Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_17169 = c.fn->held_()[4]; Box* carX_17194 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_18590 = c.fn->held_()[11]; const double m3_18594 = num(c.fn->held_()[12]);  Value X_18602 = c[0]; Value i_18603 = c[1]; 
const Value t35502 = listOf(f2033(X_18602, PX_17199, zf_18591, PY_17200, world_17169, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193)); Value x_18604 = element(t35502, 0.0); Value y_18605 = element(t35502, 1.0);
(void)({ const Value t35503 = c2_17167->v; const Value t35504 = element(t35503, (truthy(i_18603) ? TX(56) : TX(57))); ({ const Value t35505[] = {x_18604, Value((num(y_18605) - f2034(X_18602, g_18590, m3_18594)))}; call(t35504, t35503, t35505, uint32_t(2)); }); });
return undefined;
}
// strip4 52932
Value f2039(double d0_18632, double d1_18633, double a2_18634, Box* c2_17167, double z0_18622, Value z1_18623, Box* frost_17250, Value col_18625, Value q2_18621, Value world_17169, Box* land_17185, Box* PX_17199, Box* PY_17200, Box* carX_17194, Box* s2_17190, Box* f3_17188, Box* dz_17180, Box* yh_17196, Box* H0_17193, Box* snowy7_17249, Box* white2_17214) { Globals& G = *now_; 
(void)({ const Value t35523 = c2_17167->v; invoke(t35523, NM(148), SITE(22864), nullptr, uint32_t(0)); });
{ double i_18635 = 0.0;
for (; (i_18635 <= 8.0); (i_18635 = (i_18635 + 1.0))) {
(void)({ const Value t35525 = c2_17167->v; const Value t35526 = element(t35525, (truthy(i_18635) ? TX(56) : TX(57))); ({ Arr* t35527 = array(1); spread(t35527, f2038(({ const Value t35528[] = {Value(z0_18622), z1_18623, Value((i_18635 / 8.0))}; call(G.mix_25, undefined, t35528, uint32_t(3)); }), d0_18632, z0_18622, q2_18621, world_17169, land_17185, PX_17199, PY_17200, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193)); const Value t35527r = call(t35526, t35525, t35527->a, uint32_t(t35527->n)); keep(t35527); t35527r; }); });
} }
{ double i_18636 = 8.0;
for (; (i_18636 >= 0.0); (i_18636 = (i_18636 - 1.0))) {
(void)({ const Value t35530 = c2_17167->v; ({ Arr* t35531 = array(1); spread(t35531, f2038(({ const Value t35532[] = {Value(z0_18622), z1_18623, Value((i_18636 / 8.0))}; call(G.mix_25, undefined, t35532, uint32_t(3)); }), d1_18633, z0_18622, q2_18621, world_17169, land_17185, PX_17199, PY_17200, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193)); const Value t35531r = invoke(t35530, NM(62), SITE(22865), t35531->a, uint32_t(t35531->n)); keep(t35531); t35531r; }); });
} }
(void)({ const Value t35533 = c2_17167->v; invoke(t35533, NM(158), SITE(22866), nullptr, uint32_t(0)); });
(void)({ Value t35536 = c2_17167->v; ({ const Value t35535 = ({ const Value t35534[] = {f2120(col_18625, Value(0.7), snowy7_17249, white2_17214), Value(a2_18634)}; call(G.css_1335, undefined, t35534, uint32_t(2)); }); set(t35536, NM(49), t35535, SITE(22867)); t35535; }); });
(void)({ const Value t35537 = c2_17167->v; invoke(t35537, NM(74), SITE(22868), nullptr, uint32_t(0)); });
return undefined;
}
// rope2 53781
Value f2102(Value u_19118, double W6_19119, Value col_19120, double al_19121, Box* c2_17167, double n3_19116, Value xa_19114, Value xb_19115, Box* PX_17199, double z_18999, Box* PY_17200, Box* carX_17194, Box* s2_17190, Box* f3_17188, Box* dz_17180, Value world_17169, Box* yh_17196, Box* H0_17193) { Globals& G = *now_; 
(void)({ const Value t36898 = c2_17167->v; invoke(t36898, NM(148), SITE(23664), nullptr, uint32_t(0)); });
{ double i_19122 = 0.0;
for (; (i_19122 <= n3_19116); (i_19122 = (i_19122 + 1.0))) {
{
Value X_19123 = add(xa_19114, Value((({ double t36900 = (num(xb_19115) - num(xa_19114)); (t36900 * i_19122); }) / n3_19116)));
(void)({ const Value t36901 = c2_17167->v; const Value t36902 = element(t36901, (truthy(i_19122) ? TX(56) : TX(57))); ({ const Value t36903[] = {f2104(X_19123, Value(z_18999), carX_17194, s2_17190, f3_17188, dz_17180), Value(f2105(add(Value(f2101(X_19123, world_17169)), u_19118), Value(z_18999), yh_17196, H0_17193, f3_17188, dz_17180))}; call(t36902, t36901, t36903, uint32_t(2)); }); });
}
} }
(void)({ Value t36906 = c2_17167->v; ({ const Value t36905 = ({ const Value t36904[] = {col_19120, Value(al_19121)}; call(G.css_1335, undefined, t36904, uint32_t(2)); }); set(t36906, NM(146), t36905, SITE(23665)); t36905; }); });
(void)({ const double t36907 = W6_19119; set(c2_17167->v, NM(147), Value(t36907), SITE(23666)); t36907; });
(void)({ const Value t36908 = c2_17167->v; invoke(t36908, NM(150), SITE(23667), nullptr, uint32_t(0)); });
return undefined;
}
// function 50700
Value w2164(const Call& c) { (void)c;   Box* keep4_17271 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* big3_17264 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* turn4_17184 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* sunX_17205 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* view10_17201 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along3_17368 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* inTunnel_17277 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value box10_17168 = c.fn->held_()[8]; Box* right_17198 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value world_17169 = c.fn->held_()[10]; Box* land_17185 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value st4_17170 = c.fn->held_()[12]; Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_17177 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_17176 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_17187 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_17197 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X02_17295 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X12_17296 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line8_17256 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_17255 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_17214 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_17191 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* time_17182 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sky2_17202 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* lamps3_17233 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lampK_17230 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* glare_17235 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* thick_17237 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* win3_17240 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* hour_17236 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* dew_17263 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* doy_17209 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sunEl_17203 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* bare6_17211 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* autumn2_17210 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* snow2_17212 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* ra_17215 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* rb_17216 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rt_17217 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* RG_17181 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* now3_17242 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* own8_17175 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* len_17186 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* water5_17276 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* seaNow_17285 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* FARS2_17290 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* motor_17291 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* tone3_17260 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* across2_17329 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* airy2_17258 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* frost_17250 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* dry6_17251 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* ground4_17253 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rock2_17254 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* smear_17261 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ride4_17403 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* veh_17405 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* folk3_17361 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* lives_17357 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* herd_17365 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* animal_17363 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* stroll2_17362 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* looks_17360 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dust2_17366 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* blinkOn_17367 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* headlamp_17407 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* near11_17303 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* clearOf_17310 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* kit__17267 = reinterpret_cast<Box*>(c.fn->held_()[77].b);  Value b_19334 = c[0]; 
return made(SHAPE(347), {Value((num(get(b_19334, NM(346), SITE(23861))) * 0.985)), Value(function(w2165, "draw", 0, {b_19334, Value(reinterpret_cast<uint64_t>(keep4_17271), 0), Value(reinterpret_cast<uint64_t>(big3_17264), 0), Value(reinterpret_cast<uint64_t>(turn4_17184), 0), Value(reinterpret_cast<uint64_t>(sunX_17205), 0), Value(reinterpret_cast<uint64_t>(view10_17201), 0), Value(reinterpret_cast<uint64_t>(along3_17368), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17277), 0), Value(reinterpret_cast<uint64_t>(c2_17167), 0), box10_17168, Value(reinterpret_cast<uint64_t>(right_17198), 0), world_17169, Value(reinterpret_cast<uint64_t>(land_17185), 0), st4_17170, Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(v_17177), 0), Value(reinterpret_cast<uint64_t>(vel_17176), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(k_17187), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(PX_17199), 0), Value(reinterpret_cast<uint64_t>(PY_17200), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(bot_17197), 0), Value(reinterpret_cast<uint64_t>(X02_17295), 0), Value(reinterpret_cast<uint64_t>(X12_17296), 0), Value(reinterpret_cast<uint64_t>(L2_17220), 0), Value(reinterpret_cast<uint64_t>(line8_17256), 0), Value(reinterpret_cast<uint64_t>(pale2_17255), 0), Value(reinterpret_cast<uint64_t>(white2_17214), 0), Value(reinterpret_cast<uint64_t>(here3_17191), 0), Value(reinterpret_cast<uint64_t>(time_17182), 0), Value(reinterpret_cast<uint64_t>(sky2_17202), 0), Value(reinterpret_cast<uint64_t>(lamps3_17233), 0), Value(reinterpret_cast<uint64_t>(lampK_17230), 0), Value(reinterpret_cast<uint64_t>(glare_17235), 0), Value(reinterpret_cast<uint64_t>(thick_17237), 0), Value(reinterpret_cast<uint64_t>(win3_17240), 0), Value(reinterpret_cast<uint64_t>(hour_17236), 0), Value(reinterpret_cast<uint64_t>(dew_17263), 0), Value(reinterpret_cast<uint64_t>(doy_17209), 0), Value(reinterpret_cast<uint64_t>(sunEl_17203), 0), Value(reinterpret_cast<uint64_t>(bare6_17211), 0), Value(reinterpret_cast<uint64_t>(autumn2_17210), 0), Value(reinterpret_cast<uint64_t>(snow2_17212), 0), Value(reinterpret_cast<uint64_t>(ra_17215), 0), Value(reinterpret_cast<uint64_t>(rb_17216), 0), Value(reinterpret_cast<uint64_t>(rt_17217), 0), Value(reinterpret_cast<uint64_t>(RG_17181), 0), Value(reinterpret_cast<uint64_t>(now3_17242), 0), Value(reinterpret_cast<uint64_t>(own8_17175), 0), Value(reinterpret_cast<uint64_t>(len_17186), 0), Value(reinterpret_cast<uint64_t>(water5_17276), 0), Value(reinterpret_cast<uint64_t>(seaNow_17285), 0), Value(reinterpret_cast<uint64_t>(FARS2_17290), 0), Value(reinterpret_cast<uint64_t>(motor_17291), 0), Value(reinterpret_cast<uint64_t>(tone3_17260), 0), Value(reinterpret_cast<uint64_t>(across2_17329), 0), Value(reinterpret_cast<uint64_t>(airy2_17258), 0), Value(reinterpret_cast<uint64_t>(frost_17250), 0), Value(reinterpret_cast<uint64_t>(dry6_17251), 0), Value(reinterpret_cast<uint64_t>(ground4_17253), 0), Value(reinterpret_cast<uint64_t>(rock2_17254), 0), Value(reinterpret_cast<uint64_t>(smear_17261), 0), Value(reinterpret_cast<uint64_t>(ride4_17403), 0), Value(reinterpret_cast<uint64_t>(veh_17405), 0), Value(reinterpret_cast<uint64_t>(folk3_17361), 0), Value(reinterpret_cast<uint64_t>(lives_17357), 0), Value(reinterpret_cast<uint64_t>(herd_17365), 0), Value(reinterpret_cast<uint64_t>(animal_17363), 0), Value(reinterpret_cast<uint64_t>(stroll2_17362), 0), Value(reinterpret_cast<uint64_t>(looks_17360), 0), Value(reinterpret_cast<uint64_t>(dust2_17366), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17367), 0), Value(reinterpret_cast<uint64_t>(headlamp_17407), 0), Value(reinterpret_cast<uint64_t>(near11_17303), 0), Value(reinterpret_cast<uint64_t>(clearOf_17310), 0), Value(reinterpret_cast<uint64_t>(kit__17267), 0)}, 2))});
}
// flood2 53833
Value f2205(Value X_19550, Value z_19551, Value dir_19552, double E2_19553, Value reach5_19554, Value hi_19555, double gap3_19556, Box* dz_17180, Box* f3_17188, Box* PX_17199, Box* PY_17200, Value world_17169, Box* right_17198, Value box10_17168, Value pools4_17415, Box* c2_17167, Box* yh_17196, Box* white2_17214, Box* L2_17220, Box* carX_17194, Box* RG_17181, Box* here3_17191, Value edge5_17372, Value A3_17300, Value back4_17373, Value N__17301, Box* bot_17197, Box* s2_17190, Box* H0_17193, Box* ra_17215, Box* rt_17217, Box* rb_17216, double M6_17297, Box* X02_17295, double dX_17294, Value P14_17298) { Globals& G = *now_; if (missing(hi_19555)) hi_19555 = Value(0.0); if (missing(gap3_19556)) gap3_19556 = 0.55; 
Value Z5_19557 = add(z_19551, dz_17180->v); double m3_19558 = (num(f3_17188->v) / num(Z5_19557)); Value x_19559 = f2104(X_19550, z_19551, carX_17194, s2_17190, f3_17188, dz_17180); double y_19560 = f2105(({ const Value t37328 = world_17169; ({ const Value t37329[] = {X_19550}; invoke(t37328, NM(481), SITE(23915), t37329, uint32_t(1)); }); }), z_19551, yh_17196, H0_17193, f3_17188, dz_17180);
if (((E2_19553 < 0.02) || (less(dir_19552, Value(0.0), 1) ? (less(x_19559, right_17198->v, 1) || less(x_19559, Value(({ Value t37330 = get(box10_17168, NM(0), SITE(23916)); (num(t37330) - ((num(reach5_19554) * m3_19558) * 1.2)); })), 0)) : (less(x_19559, get(box10_17168, NM(0), SITE(23917)), 0) || less(x_19559, add(right_17198->v, Value(((num(reach5_19554) * m3_19558) * 1.2))), 1))))) {
return undefined;
}
Value mid6_19561 = add(X_19550, Value(((num(dir_19552) * num(reach5_19554)) * 0.3))); Value had_19562 = ({ const Value t37331 = pools4_17415; ({ const Value t37332[] = {Value(function(w2206, "", 2, {mid6_19561, reach5_19554}, 2)), Value(0.0)}; invoke(t37331, NM(613), SITE(23918), t37332, uint32_t(2)); }); });
(void)({ const Value t37333 = pools4_17415; ({ const Value t37334[] = {listed({mid6_19561, reach5_19554, Value(E2_19553)})}; invoke(t37333, NM(5), SITE(23919), t37334, uint32_t(1)); }); });
Value dodge_19563 = call(G.dodges_1462, undefined, nullptr, uint32_t(0)); double top2_19564 = 5.0; double steps3_19565 = (truthy(({ const Value t37335 = dodge_19563; !truthy(t37335) ? t37335 : Value(!equal(get(c2_17167->v, NM(75), SITE(23920)), Value(true))); })) ? 0.0 : 3.0); Value near__19566 = f2148(X_19550, world_17169); Value T5_19567 = ({ const Value t37336[] = {made(SHAPE(395), {Z5_19557, Value(Jmax(0.8, ((y_19560 - num(yh_17196->v)) / m3_19558))), f3_17188->v, dir_19552, hi_19555, reach5_19554, Value(gap3_19556), listed({Value((num((less(near__19566, Value(90.0), 0) ? near__19566 : Value((num(z_19551) - 2.0)))) - num(z_19551))), Value((num(f2147(X_19550, world_17169)) - num(z_19551)))}), Value(((less(f2109(TX(1616), RG_17181, ra_17215, rt_17217, rb_17216), Value(0.4), 1) || less(white2_17214->v, Value(0.4), 1)) ? 0.72 : 0.9)), Value(steps3_19565), get(L2_17220->v, NM(712), SITE(23921)), Value(top2_19564)})}; call(G.patch_5287, undefined, t37336, uint32_t(1)); });
if (!truthy(T5_19567)) {
return undefined;
}
Value k2_19568 = ({ const Value t37337[] = {Value(((E2_19553 / num(add(Value(1.0), had_19562))) / top2_19564))}; call(G.clamp_24, undefined, t37337, uint32_t(1)); }); double up6_19569 = (({ double t37342 = f2105(({ const Value t37338 = world_17169; ({ const Value t37339[] = {add(X_19550, Value((num(dir_19552) * 25.0)))}; invoke(t37338, NM(481), SITE(23922), t37339, uint32_t(1)); }); }), z_19551, yh_17196, H0_17193, f3_17188, dz_17180); (t37342 - f2105(({ const Value t37340 = world_17169; ({ const Value t37341[] = {X_19550}; invoke(t37340, NM(481), SITE(23923), t37341, uint32_t(1)); }); }), z_19551, yh_17196, H0_17193, f3_17188, dz_17180)); }) / (25.0 * m3_19558)); double lean4_19570 = ({ double t37343 = (num(x_19559) - num(carX_17194->v)); (t37343 / Jmax(1.0, (y_19560 - num(yh_17196->v)))); });

(void)({ const Value t37344 = c2_17167->v; invoke(t37344, NM(54), SITE(23924), nullptr, uint32_t(0)); });
if (truthy(get(element(RG_17181->v, get(here3_17191->v, NM(491), SITE(23925))), NM(314), SITE(23926)))) {
{
(void)({ const Value t37345 = c2_17167->v; invoke(t37345, NM(148), SITE(23927), nullptr, uint32_t(0)); });
(void)f2181(A3_17300, undefined, M6_17297, PX_17199, X02_17295, dX_17294, PY_17200, P14_17298, c2_17167, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193);
(void)f2182(N__17301, undefined, M6_17297, c2_17167, PX_17199, X02_17295, dX_17294, PY_17200, P14_17298, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193);
(void)({ const Value t37346 = c2_17167->v; invoke(t37346, NM(414), SITE(23928), nullptr, uint32_t(0)); });
}
}
if (equal(get(c2_17167->v, NM(75), SITE(23929)), Value(true))) {
{
(void)({ const Value t37347 = TX(1747); set(c2_17167->v, NM(65), t37347, SITE(23930)); t37347; });
(void)({ Value t37349 = c2_17167->v; ({ const double t37348 = ((Jpow((1.0 + (num(k2_19568) * top2_19564)), (1.0 / steps3_19565)) - 1.0) / (Jpow((1.0 + top2_19564), (1.0 / steps3_19565)) - 1.0)); set(t37349, NM(72), Value(t37348), SITE(23931)); t37348; }); });
(void)f2207(c2_17167->v, dir_19552, up6_19569, lean4_19570, x_19559, y_19560);
{ double i_19588 = 0.0;
for (; (i_19588 < steps3_19565); (i_19588 = (i_19588 + 1.0))) {
(void)({ const Value t37351 = c2_17167->v; ({ const Value t37352[] = {get(T5_19567, NM(726), SITE(23932)), get(T5_19567, NM(442), SITE(23933)), get(T5_19567, NM(728), SITE(23934)), Value(({ Value t37353 = get(T5_19567, NM(727), SITE(23935)); (num(t37353) - num(get(T5_19567, NM(442), SITE(23936)))); })), Value(({ Value t37354 = get(T5_19567, NM(729), SITE(23937)); (num(t37354) - num(get(T5_19567, NM(728), SITE(23938)))); }))}; invoke(t37351, NM(329), SITE(23939), t37352, uint32_t(5)); }); });
} }
(void)({ const Value t37355 = c2_17167->v; invoke(t37355, NM(61), SITE(23940), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(dodge_19563)) {
{
(void)({ const Value t37356 = TX(1748); set(c2_17167->v, NM(65), t37356, SITE(23941)); t37356; });
(void)({ const Value t37357 = k2_19568; set(c2_17167->v, NM(72), t37357, SITE(23942)); t37357; });
(void)f2207(c2_17167->v, dir_19552, up6_19569, lean4_19570, x_19559, y_19560);
(void)({ const Value t37358 = c2_17167->v; ({ const Value t37359[] = {get(T5_19567, NM(726), SITE(23943)), get(T5_19567, NM(442), SITE(23944)), get(T5_19567, NM(728), SITE(23945)), Value(({ Value t37360 = get(T5_19567, NM(727), SITE(23946)); (num(t37360) - num(get(T5_19567, NM(442), SITE(23947)))); })), Value(({ Value t37361 = get(T5_19567, NM(729), SITE(23948)); (num(t37361) - num(get(T5_19567, NM(728), SITE(23949)))); }))}; invoke(t37358, NM(329), SITE(23950), t37359, uint32_t(5)); }); });
(void)({ const Value t37362 = c2_17167->v; invoke(t37362, NM(61), SITE(23951), nullptr, uint32_t(0)); });
return undefined;
}
}
if ((!truthy(get(c2_17167->v, NM(1468), SITE(23952))) || !truthy(get(c2_17167->v, NM(1299), SITE(23953))))) {
{
(void)({ const Value t37363 = c2_17167->v; invoke(t37363, NM(61), SITE(23954), nullptr, uint32_t(0)); });
return undefined;
}
}
Value M__19572 = ({ const Value t37364 = c2_17167->v; invoke(t37364, NM(1299), SITE(23955), nullptr, uint32_t(0)); }); Value xs_19573 = ({ const Value t37365 = listed({get(T5_19567, NM(442), SITE(23956)), get(T5_19567, NM(727), SITE(23957))}); ({ const Value t37366[] = {Value(function(w2208, "", 1, {T5_19567, x_19559, dir_19552, Value(lean4_19570)}, 2))}; invoke(t37365, NM(588), SITE(23958), t37366, uint32_t(1)); }); }); Value ys_19574 = ({ const Value t37367 = listed({get(T5_19567, NM(442), SITE(23959)), get(T5_19567, NM(727), SITE(23960))}); ({ const Value t37368[] = {Value(function(w2210, "", 1, {T5_19567, Value(y_19560), Value(up6_19569)}, 2))}; invoke(t37367, NM(588), SITE(23961), t37368, uint32_t(1)); }); }); double x02_19575 = std::floor(num(({ double t37373 = ({ Value t37372 = get(M__19572, NM(80), SITE(23962)); (num(t37372) * ({ Value t37371 = get(box10_17168, NM(0), SITE(23963)); Jmax(num(t37371), num(({ const Value t37369 = global(NM(39), SITE(23964)); ({ Arr* t37370 = array(1); spread(t37370, xs_19573); const Value t37370r = invoke(t37369, NM(411), SITE(23965), t37370->a, uint32_t(t37370->n)); keep(t37370); t37370r; }); }))); })); }); add(Value(t37373), get(M__19572, NM(284), SITE(23966))); }))); double x2_19576 = std::ceil(num(({ double t37377 = ({ Value t37376 = get(M__19572, NM(80), SITE(23967)); (num(t37376) * Jmin(num(right_17198->v), num(({ const Value t37374 = global(NM(39), SITE(23968)); ({ Arr* t37375 = array(1); spread(t37375, xs_19573); const Value t37375r = invoke(t37374, NM(412), SITE(23969), t37375->a, uint32_t(t37375->n)); keep(t37375); t37375r; }); })))); }); add(Value(t37377), get(M__19572, NM(284), SITE(23970))); }))); double y02_19577 = std::floor(num(({ double t37382 = ({ Value t37381 = get(M__19572, NM(285), SITE(23971)); (num(t37381) * ({ Value t37380 = get(box10_17168, NM(33), SITE(23972)); Jmax(num(t37380), num(({ const Value t37378 = global(NM(39), SITE(23973)); ({ Arr* t37379 = array(1); spread(t37379, ys_19574); const Value t37379r = invoke(t37378, NM(411), SITE(23974), t37379->a, uint32_t(t37379->n)); keep(t37379); t37379r; }); }))); })); }); add(Value(t37382), get(M__19572, NM(101), SITE(23975))); }))); double y2_19578 = std::ceil(num(({ double t37386 = ({ Value t37385 = get(M__19572, NM(285), SITE(23976)); (num(t37385) * Jmin(num(bot_17197->v), num(({ const Value t37383 = global(NM(39), SITE(23977)); ({ Arr* t37384 = array(1); spread(t37384, ys_19574); const Value t37384r = invoke(t37383, NM(412), SITE(23978), t37384->a, uint32_t(t37384->n)); keep(t37384); t37384r; }); })))); }); add(Value(t37386), get(M__19572, NM(101), SITE(23979))); }))); double w0_19579 = (x2_19576 - x02_19575); double h0_19580 = (y2_19578 - y02_19577);
if (((w0_19579 < 2.0) || (h0_19580 < 2.0))) {
{
(void)({ const Value t37387 = c2_17167->v; invoke(t37387, NM(61), SITE(23980), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t37388 = G.pool__1460; if (t37388.none()) { t37388 = ({ const Value t37389 = global(NM(30), SITE(23981)); ({ const Value t37390[] = {TX(453)}; invoke(t37389, NM(721), SITE(23982), t37390, uint32_t(1)); }); }); G.pool__1460 = t37388; } t37388; });
if ((less(get(G.pool__1460, NM(51), SITE(23983)), Value(w0_19579), 0) || less(get(G.pool__1460, NM(481), SITE(23984)), Value(h0_19580), 0))) {
{
(void)({ Value t37392 = G.pool__1460; ({ const double t37391 = Jmax(num(get(G.pool__1460, NM(51), SITE(23985))), w0_19579); set(t37392, NM(51), Value(t37391), SITE(23986)); t37391; }); });
(void)({ Value t37394 = G.pool__1460; ({ const double t37393 = Jmax(num(get(G.pool__1460, NM(481), SITE(23987))), h0_19580); set(t37394, NM(481), Value(t37393), SITE(23988)); t37393; }); });
}
}
Value p_19581 = ({ const Value t37395 = G.pool__1460; ({ const Value t37396[] = {TX(454)}; invoke(t37395, NM(722), SITE(23989), t37396, uint32_t(1)); }); });
(void)({ const Value t37397 = c2_17167->v; ({ const Value t37398[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t37397, NM(1017), SITE(23990), t37398, uint32_t(6)); }); });
(void)({ const Value t37399 = TX(434); set(c2_17167->v, NM(65), t37399, SITE(23991)); t37399; });
double part__19582 = ((Jpow((1.0 + (num(k2_19568) * top2_19564)), (1.0 / steps3_19565)) - 1.0) / (Jpow((1.0 + top2_19564), (1.0 / steps3_19565)) - 1.0));
{ double i_19593 = 0.0;
for (; (i_19593 < steps3_19565); (i_19593 = (i_19593 + 1.0))) {
{
(void)({ const Value t37401 = p_19581; ({ const Value t37402[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t37401, NM(1017), SITE(23992), t37402, uint32_t(6)); }); });
(void)({ const Value t37403 = TX(41); set(p_19581, NM(65), t37403, SITE(23993)); t37403; });
(void)({ const Value t37404 = p_19581; ({ const Value t37405[] = {get(c2_17167->v, NM(1468), SITE(23994)), Value(x02_19575), Value(y02_19577), Value(w0_19579), Value(h0_19580), Value(0.0), Value(0.0), Value(w0_19579), Value(h0_19580)}; invoke(t37404, NM(329), SITE(23995), t37405, uint32_t(9)); }); });
(void)({ const Value t37406 = TX(1749); set(p_19581, NM(65), t37406, SITE(23996)); t37406; });
(void)({ const Value t37407 = p_19581; ({ const Value t37408[] = {get(M__19572, NM(80), SITE(23997)), get(M__19572, NM(343), SITE(23998)), get(M__19572, NM(127), SITE(23999)), get(M__19572, NM(285), SITE(24000)), Value((num(get(M__19572, NM(284), SITE(24001))) - x02_19575)), Value((num(get(M__19572, NM(101), SITE(24002))) - y02_19577))}; invoke(t37407, NM(1017), SITE(24003), t37408, uint32_t(6)); }); });
(void)f2207(p_19581, dir_19552, up6_19569, lean4_19570, x_19559, y_19560);
(void)({ const Value t37409 = p_19581; ({ const Value t37410[] = {get(T5_19567, NM(726), SITE(24004)), get(T5_19567, NM(442), SITE(24005)), get(T5_19567, NM(728), SITE(24006)), Value(({ Value t37411 = get(T5_19567, NM(727), SITE(24007)); (num(t37411) - num(get(T5_19567, NM(442), SITE(24008)))); })), Value(({ Value t37412 = get(T5_19567, NM(729), SITE(24009)); (num(t37412) - num(get(T5_19567, NM(728), SITE(24010)))); }))}; invoke(t37409, NM(329), SITE(24011), t37410, uint32_t(5)); }); });
(void)({ const Value t37413 = TX(1750); set(p_19581, NM(65), t37413, SITE(24012)); t37413; });
(void)({ const Value t37414 = TX(190); set(p_19581, NM(49), t37414, SITE(24013)); t37414; });
(void)({ const Value t37415 = p_19581; ({ const Value t37416[] = {add(get(T5_19567, NM(442), SITE(24014)), Value(2.0)), add(get(T5_19567, NM(728), SITE(24015)), Value(2.0)), Value((({ Value t37417 = get(T5_19567, NM(727), SITE(24016)); (num(t37417) - num(get(T5_19567, NM(442), SITE(24017)))); }) - 4.0)), Value((({ Value t37418 = get(T5_19567, NM(729), SITE(24018)); (num(t37418) - num(get(T5_19567, NM(728), SITE(24019)))); }) - 4.0))}; invoke(t37415, NM(73), SITE(24020), t37416, uint32_t(4)); }); });
(void)({ const double t37419 = part__19582; set(c2_17167->v, NM(72), Value(t37419), SITE(24021)); t37419; });
(void)({ const Value t37420 = c2_17167->v; ({ const Value t37421[] = {G.pool__1460, Value(0.0), Value(0.0), Value(w0_19579), Value(h0_19580), Value(x02_19575), Value(y02_19577), Value(w0_19579), Value(h0_19580)}; invoke(t37420, NM(329), SITE(24022), t37421, uint32_t(9)); }); });
}
} }
(void)({ const Value t37422 = c2_17167->v; invoke(t37422, NM(61), SITE(24023), nullptr, uint32_t(0)); });
return undefined;
}
// function 53836
Value w2206(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_19561 = c.fn->held_()[0]; const Value reach5_19554 = c.fn->held_()[1];  Value q2_19583 = c[0]; const Value t37423 = listOf(c[1]); Value p2_19584 = element(t37423, 0.0); Value r_19585 = element(t37423, 1.0); Value e_19586 = element(t37423, 2.0); 
return add(q2_19583, Value((num(e_19586) * num(({ const Value t37424[] = {Value((1.15 - ({ double t37425 = std::fabs((num(p2_19584) - num(mid6_19561))); (t37425 / (0.45 * num(add(r_19585, reach5_19554)))); })))}; call(G.clamp_24, undefined, t37424, uint32_t(1)); })))));
}
// function 54155
Value w2234(const Call& c) { (void)c;   const Value t_19748 = c.fn->held_()[0]; const Value o_19745 = c.fn->held_()[1]; const Value m3_19746 = c.fn->held_()[2]; const Value e_19747 = c.fn->held_()[3];  Value i_19749 = c[0]; 
return Value(({ double t37718 = ({ double t37716 = ({ double t37713 = Jpow((1.0 - num(t_19748)), 2.0); (t37713 * num(element(o_19745, i_19749))); }); (t37716 + ({ double t37715 = ({ double t37714 = (2.0 * num(t_19748)); (t37714 * (1.0 - num(t_19748))); }); (t37715 * num(element(m3_19746, i_19749))); })); }); (t37718 + ({ double t37717 = (num(t_19748) * num(t_19748)); (t37717 * num(element(e_19747, i_19749))); })); }));
}
// function 58141
Value w2370(const Call& c) { (void)c;     Value e_20868 = c[0]; 
return listed({listed({Value(((-1.14) + (num(e_20868) * 0.2))), Value(0.72)}), listed({Value(((-1.14) + (num(e_20868) * 0.2))), Value(1.24)})});
}
// function 58167
Value w2375(const Call& c) { (void)c;   const double X_20902 = num(c.fn->held_()[0]); const Value wide3_20900 = c.fn->held_()[1];  Value q2_20907 = c[0]; 
return Value(((equal(get(q2_20907, NM(9), SITE(25393)), TX(311)) && less(get(q2_20907, NM(298), SITE(25394)), Value(90.0), 0)) && ({ double t39847 = std::fabs(((X_20902 + 2.6) - num(get(q2_20907, NM(283), SITE(25395))))); less(Value(t39847), ({ const Value t39846 = element(wide3_20900, get(q2_20907, NM(286), SITE(25396))); truthy(t39846) ? t39846 : Value(9.0); }), 0); })));
}
// function 59132
Value w2409(const Call& c) { (void)c;   const Value z_21179 = c.fn->held_()[0]; const Value world_21190 = c.fn->held_()[1];  Value q2_21230 = c[0]; 
return Value(((((equal(get(q2_21230, NM(9), SITE(25871)), TX(311)) && ({ Value t40675 = get(q2_21230, NM(298), SITE(25872)); less(t40675, Value((num(z_21179) * 0.8)), 3); })) && less(get(q2_21230, NM(298), SITE(25873)), Value(2000.0), 0)) && !truthy(({ const Value t40676 = get(get(world_21190, NM(287), SITE(25874)), NM(1409), SITE(25875)); ({ const Value t40677[] = {get(q2_21230, NM(286), SITE(25876))}; invoke(t40676, NM(10), SITE(25877), t40677, uint32_t(1)); }); }))) && !equal(get(q2_21230, NM(286), SITE(25878)), TX(1781))));
}
// pencil_ 59763
Value f2455(Value K_21636, Value P14_21637, Value a2_21638, Value w_21639, Value s2_21640, Value X_21641, Value o_21642) { Globals& G = *now_; if (missing(o_21642)) o_21642 = Value(object()); 
const Value t41540 = K_21636; needObject(t41540); Value L2_21643 = get(t41540, NM(97), SITE(26371)); Value f3_21644 = ({ const Value t41541[] = {K_21636}; call(G.near6_1563, undefined, t41541, uint32_t(1)); }); Value neon_21646 = ({ const Value t41542 = get(o_21642, NM(678), SITE(26372)); !t41542.none() ? t41542 : Value(1.0); }); Value fl_21647 = ({ const Value t41543 = get(o_21642, NM(390), SITE(26373)); truthy(t41543) ? t41543 : Value((5.0 + double(i32((num(f2456(1.0, s2_21640)) * 6.0)) | i32(0.0)))); }); double h4_21648 = 3.25; double g_21649 = 3.7; double top2_21650 = (g_21649 + (num(fl_21647) * h4_21648)); Value ti_21651 = ({ Value t41544 = G.TILE3_1728; element(t41544, double(i32((num(f2456(2.0, s2_21640)) * 8.0)) | i32(0.0))); }); Value wall4_21652 = ({ const Value t41545[] = {ti_21651}; call(f3_21644, undefined, t41545, uint32_t(1)); }); Value kind3_21653 = f2456(3.0, s2_21640); Value on13_21654 = ({ const Value t41546[] = {K_21636}; call(G.signOn_1708, undefined, t41546, uint32_t(1)); }); bool big3_21655 = less(get(P14_21637, NM(361), SITE(26374)), Value(5.0), 1); Value Z5_21656 = ({ const Value t41547 = get(o_21642, NM(716), SITE(26375)); truthy(t41547) ? t41547 : Value(G.FZ_1705); });
(void)({ const Value t41548[] = {K_21636, P14_21637, X_21641, a2_21638, w_21639, Value(top2_21650), Z5_21656, Value(11.0), ({ const Value t41549[] = {({ const Value t41550 = ti_21651; ({ const Value t41551[] = {Value(function(w2457, "", 1, {}, 2))}; invoke(t41550, NM(41), SITE(26376), t41551, uint32_t(1)); }); })}; call(f3_21644, undefined, t41549, uint32_t(1)); })}; call(G.flank2_1713, undefined, t41548, uint32_t(9)); });
(void)({ const Value t41552 = P14_21637; ({ const Value t41553[] = {a2_21638, Value(0.0), w_21639, Value(top2_21650), wall4_21652}; invoke(t41552, NM(259), SITE(26377), t41553, uint32_t(5)); }); });
bool left_21657 = less(f2456(4.0, s2_21640), Value(0.5), 0); double SW_21658 = (truthy(neon_21646) ? (1.15 + (0.35 * num(f2456(5.0, s2_21640)))) : 0.0); Value wa_21659 = add(a2_21638, Value((left_21657 ? (SW_21658 + 0.15) : 0.3))); double ww_21660 = ((num(w_21639) - SW_21658) - 0.5);
if (less(kind3_21653, Value(0.38), 0)) {
(void)({ const Value t41554[] = {K_21636, P14_21637, wa_21659, Value(g_21649), Value(ww_21660), Value((num(fl_21647) * h4_21648)), Value(Jmax(2.0, double(i32((ww_21660 / 1.7)) | i32(0.0)))), fl_21647, s2_21640, made(SHAPE(423), {Value(0.84), Value(0.56), Value(0.75)})}; call(G.panes3_1659, undefined, t41554, uint32_t(10)); });
} else {
if (less(kind3_21653, Value(0.7), 0)) {
{
(void)({ const Value t41555[] = {K_21636, P14_21637, wa_21659, Value(g_21649), Value(ww_21660), Value((num(fl_21647) * h4_21648)), Value(Jmax(2.0, double(i32((ww_21660 / 1.4)) | i32(0.0)))), fl_21647, s2_21640, made(SHAPE(423), {Value(0.94), Value(0.44), Value(0.75)})}; call(G.panes3_1659, undefined, t41555, uint32_t(10)); });
{ double e_21664 = 0.0;
for (; less(Value(e_21664), fl_21647, 0); (e_21664 = (e_21664 + 1.0))) {
if (({ Value t41558 = ({ const Value t41557[] = {s2_21640, Value(e_21664), Value(40.0)}; call(G.hash_28, undefined, t41557, uint32_t(3)); }); less(t41558, Value((0.3 + (0.6 * num(neon_21646)))), 0); })) {
{
Value q2_21665 = ({ Value t41560 = G.BAND2_1639; element(t41560, double(i32((num(({ const Value t41559[] = {s2_21640, Value(e_21664), Value(41.0)}; call(G.hash_28, undefined, t41559, uint32_t(3)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t41561[] = {K_21636, P14_21637, wa_21659, Value(((g_21649 + (e_21664 * h4_21648)) + 2.12)), Value(ww_21660), Value(0.92), ({ const Value t41562[] = {get(G.WORD_1649, NM(538), SITE(26378)), ({ const Value t41563[] = {s2_21640, Value(e_21664), Value(42.0)}; call(G.hash_28, undefined, t41563, uint32_t(3)); })}; call(G.pickOf_1707, undefined, t41562, uint32_t(2)); }), q2_21665, made(SHAPE(424), {Value((num(on13_21654) * (0.6 + (0.4 * num(({ const Value t41564[] = {s2_21640, Value(e_21664), Value(43.0)}; call(G.hash_28, undefined, t41564, uint32_t(3)); })))))), Value(false), Value(0.0)})}; call(G.plate2_1658, undefined, t41561, uint32_t(9)); });
}
}
} }
}
} else {
if (less(kind3_21653, Value(0.86), 0)) {
{
(void)({ const Value t41565 = P14_21637; ({ const Value t41566[] = {wa_21659, Value(g_21649), Value(ww_21660), Value(((num(fl_21647) * h4_21648) - 0.4)), ({ const Value t41567 = K_21636; ({ const Value t41568[] = {({ const Value t41569 = K_21636; ({ const Value t41570[] = {({ const Value t41571 = K_21636; ({ const Value t41572[] = {({ const Value t41573 = L2_21643; ({ const Value t41574[] = {listed({Value(84.0), Value(104.0), Value(118.0)})}; invoke(t41573, NM(393), SITE(26379), t41574, uint32_t(1)); }); }), get(L2_21643, NM(399), SITE(26380)), Value(0.34)}; invoke(t41571, NM(360), SITE(26381), t41572, uint32_t(3)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.16 * num(({ const Value t41575[] = {K_21636}; call(G.eve_1652, undefined, t41575, uint32_t(1)); }))))}; invoke(t41569, NM(360), SITE(26382), t41570, uint32_t(3)); }); })}; invoke(t41567, NM(359), SITE(26383), t41568, uint32_t(1)); }); })}; invoke(t41565, NM(259), SITE(26384), t41566, uint32_t(5)); }); });
(void)({ const Value t41576[] = {K_21636, P14_21637, wa_21659, Value(g_21649), Value(ww_21660), Value((num(fl_21647) * h4_21648)), Value(Jmax(3.0, double(i32((ww_21660 / 1.2)) | i32(0.0)))), fl_21647, s2_21640, made(SHAPE(425), {Value(0.9), Value(0.74), listed({Value(92.0), Value(112.0), Value(126.0)}), Value(0.36), Value(0.8)})}; call(G.panes3_1659, undefined, t41576, uint32_t(10)); });
}
} else {
{
(void)({ const Value t41577[] = {K_21636, P14_21637, wa_21659, Value(g_21649), Value((ww_21660 * 0.55)), Value((num(fl_21647) * h4_21648)), Value(2.0), fl_21647, s2_21640, made(SHAPE(426), {Value(0.6), Value(0.46)})}; call(G.panes3_1659, undefined, t41577, uint32_t(10)); });
Value l_21666 = Value(array());
{ double e_21667 = 0.0;
for (; less(Value(e_21667), fl_21647, 0); (e_21667 = (e_21667 + 1.0))) {
{
Value x02_21668 = add(wa_21659, Value((ww_21660 * 0.62))); Value x12_21669 = add(wa_21659, Value(ww_21660)); double y_21670 = (g_21649 + (e_21667 * h4_21648));
(void)({ const Value t41579 = l_21666; ({ const Value t41580[] = {listed({listed({(truthy(double(i32(e_21667) & i32(1.0))) ? x12_21669 : x02_21668), Value(y_21670)}), listed({(truthy(double(i32(e_21667) & i32(1.0))) ? x02_21668 : x12_21669), Value((y_21670 + h4_21648))})}), listed({listed({x02_21668, Value(y_21670)}), listed({x12_21669, Value(y_21670)})})}; invoke(t41579, NM(5), SITE(26385), t41580, uint32_t(2)); }); });
}
} }
(void)({ const Value t41581 = P14_21637; ({ const Value t41582[] = {l_21666, ({ const Value t41583[] = {({ const Value t41584 = ti_21651; ({ const Value t41585[] = {Value(function(w2458, "", 1, {}, 2))}; invoke(t41584, NM(41), SITE(26386), t41585, uint32_t(1)); }); })}; call(f3_21644, undefined, t41583, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P14_21637, NM(361), SITE(26387))))))}; invoke(t41581, NM(372), SITE(26388), t41582, uint32_t(3)); }); });
}
}
}
}
if ((big3_21655 && less(f2456(6.0, s2_21640), Value(0.6), 0))) {
{
Value l_21672 = Value(array());
{ double e_21673 = 1.0;
for (; less(Value(e_21673), fl_21647, 0); (e_21673 = (e_21673 + 1.0))) {
if (less(({ const Value t41587[] = {s2_21640, Value(e_21673), Value(50.0)}; call(G.hash_28, undefined, t41587, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t41588 = l_21672; ({ const Value t41589[] = {listed({add(wa_21659, Value((ww_21660 * 0.86))), Value(((g_21649 + (e_21673 * h4_21648)) + 0.12))})}; invoke(t41588, NM(5), SITE(26389), t41589, uint32_t(1)); }); });
}
} }
for (Walk t41590(l_21672); t41590.next();) { const Value t41591 = listOf(t41590.now()); Value x_21674 = element(t41591, 0.0); Value y_21675 = element(t41591, 1.0);
(void)({ const Value t41592 = P14_21637; ({ const Value t41593[] = {x_21674, y_21675, Value(0.8), Value(0.56), ({ const Value t41594[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_21644, undefined, t41594, uint32_t(1)); }), Value(false)}; invoke(t41592, NM(259), SITE(26390), t41593, uint32_t(6)); }); });
}
}
}
if (less(Z5_21656, Value(60.0), 0)) {
(void)({ Value t41595 = add(a2_21638, Value(0.1)); f2446(K_21636, P14_21637, t41595, (num(w_21639) - 0.2), g_21649, s2_21640, X_21641, undefined); });
}
(void)({ const Value t41596 = P14_21637; ({ const Value t41597[] = {Value((num(a2_21638) - 0.05)), Value((top2_21650 - 0.12)), add(w_21639, Value(0.1)), Value(0.5), ({ const Value t41598[] = {({ const Value t41599 = ti_21651; ({ const Value t41600[] = {Value(function(w2459, "", 1, {}, 2))}; invoke(t41599, NM(41), SITE(26391), t41600, uint32_t(1)); }); })}; call(f3_21644, undefined, t41598, uint32_t(1)); })}; invoke(t41596, NM(259), SITE(26392), t41597, uint32_t(5)); }); });
if (truthy(neon_21646)) {
{
double x_21677 = (left_21657 ? (num(a2_21638) - 0.1) : ((num(add(a2_21638, w_21639)) - SW_21658) + 0.1)); double n3_21678 = Jmin(num(fl_21647), (3.0 + double(i32((num(f2456(7.0, s2_21640)) * 7.0)) | i32(0.0)))); double hh_21679 = (((num(fl_21647) * h4_21648) / Jmax(n3_21678, 3.0)) * 0.97); bool whole2_21680 = less(f2456(8.0, s2_21640), Value(0.2), 0);
if (whole2_21680) {
{
Value q2_21681 = ({ Value t41601 = G.BAND2_1639; element(t41601, double(i32((num(f2456(9.0, s2_21640)) * 8.0)) | i32(0.0))); });
(void)({ const Value t41602[] = {K_21636, P14_21637, Value(x_21677), Value((g_21649 + 0.4)), Value(SW_21658), Value(((num(fl_21647) * h4_21648) * 0.8)), ({ const Value t41603[] = {get(G.WORD_1649, NM(978), SITE(26393)), f2456(10.0, s2_21640)}; call(G.pickOf_1707, undefined, t41603, uint32_t(2)); }), q2_21681, made(SHAPE(427), {Value(true), on13_21654})}; call(G.plate2_1658, undefined, t41602, uint32_t(9)); });
}
} else {
{ Box* e_21682 = box(Value(0.0));
for (bool t41604 = false;; t41604 = true) { if (t41604) { e_21682 = box(e_21682->v); (e_21682->v = Value((num(e_21682->v) + 1.0)));
 } if (!less(e_21682->v, Value(Jmax(n3_21678, 3.0)), 0)) break;
{
if (less(({ const Value t41605[] = {s2_21640, e_21682->v, Value(60.0)}; call(G.hash_28, undefined, t41605, uint32_t(3)); }), Value(0.93), 1)) {
continue;
}
bool white2_21683 = less(({ const Value t41606[] = {s2_21640, e_21682->v, Value(61.0)}; call(G.hash_28, undefined, t41606, uint32_t(3)); }), Value(0.3), 0); Value q2_21684 = ({ Value t41608 = G.BAND2_1639; element(t41608, double(i32((num(({ const Value t41607[] = {s2_21640, e_21682->v, Value(62.0)}; call(G.hash_28, undefined, t41607, uint32_t(3)); })) * 8.0)) | i32(0.0))); });
bool tired2_21685 = less(({ const Value t41609[] = {s2_21640, e_21682->v, Value(64.0)}; call(G.hash_28, undefined, t41609, uint32_t(3)); }), Value(0.06), 0); Value put5_21686 = Value(function(w2460, "put5", 2, {Value(x_21677), Value(g_21649), Value(reinterpret_cast<uint64_t>(e_21682), 0), Value(hh_21679), Value(SW_21658), s2_21640, Value(white2_21683), q2_21684, on13_21654, Value(tired2_21685)}, 2));
if (tired2_21685) {
(void)({ const Value t41610[] = {K_21636, P14_21637, put5_21686}; call(G.alive_1389, undefined, t41610, uint32_t(3)); });
} else {
(void)f2460(K_21636, P14_21637, x_21677, g_21649, e_21682, hh_21679, SW_21658, s2_21640, white2_21683, q2_21684, on13_21654, tired2_21685);
}
}
} }
}
(void)({ const Value t41611 = P14_21637; ({ const Value t41612[] = {listed({listed({listed({Value((x_21677 + (SW_21658 / 2.0))), Value((g_21649 + 0.1))}), listed({Value((x_21677 + (SW_21658 / 2.0))), Value((g_21649 + 0.3))})})}), get(K_21636, NM(365), SITE(26394)), Value(1.0)}; invoke(t41611, NM(372), SITE(26395), t41612, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t41615 = ({ const Value t41613 = neon_21646; !truthy(t41613) ? t41613 : Value(less(Z5_21656, Value(60.0), 0)); }); !truthy(t41615) ? t41615 : Value(less(({ const Value t41614[] = {K_21636}; call(G.eve_1652, undefined, t41614, uint32_t(1)); }), Value(0.04), 1)); }))) {
(void)({ const Value t41616[] = {K_21636, ({ Value t41617 = add(X_21641, a2_21638); add(t41617, Value((left_21657 ? 0.5 : (num(w_21639) - 0.5)))); }), ({ Value t41619 = G.BAND2_1639; element(t41619, double(i32((num(({ const Value t41618[] = {s2_21640, Value(1.0), Value(62.0)}; call(G.hash_28, undefined, t41618, uint32_t(3)); })) * 8.0)) | i32(0.0))); }), Value(0.9)}; call(G.shine2_1741, undefined, t41616, uint32_t(4)); });
}
Value u_21661 = f2456(11.0, s2_21640);
if (less(u_21661, Value(((0.42 * num(neon_21646)) + 0.1)), 0)) {
{
Value q2_21689 = ({ Value t41620 = G.BAND2_1639; element(t41620, double(i32((num(f2456(12.0, s2_21640)) * 8.0)) | i32(0.0))); }); double H5_21690 = (3.4 + (2.0 * num(f2456(13.0, s2_21640))));
(void)({ const Value t41621 = P14_21637; ({ const Value t41622[] = {({ const Value t41623 = listed({Value(0.15), Value(0.38), Value(0.62), Value(0.85)}); ({ const Value t41624[] = {Value(function(w2461, "", 1, {a2_21638, w_21639, Value(top2_21650)}, 2))}; invoke(t41623, NM(41), SITE(26396), t41624, uint32_t(1)); }); }), ({ const Value t41625[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(f3_21644, undefined, t41625, uint32_t(1)); }), Value(Jmax(1.0, (0.12 * num(get(P14_21637, NM(361), SITE(26397))))))}; invoke(t41621, NM(372), SITE(26398), t41622, uint32_t(3)); }); });
(void)({ const Value t41626[] = {K_21636, P14_21637, add(a2_21638, Value(0.2)), Value((top2_21650 + 1.2)), Value((num(w_21639) - 0.4)), Value(H5_21690), ({ const Value t41627[] = {({ Arr* t41628 = array(6); spread(t41628, get(G.WORD_1649, NM(1518), SITE(26399))); t41628->push(TX(1793)); t41628->push(TX(1794)); t41628->push(TX(1822)); t41628->push(TX(1823)); t41628->push(TX(1824)); Value{t41628}; }), f2456(14.0, s2_21640)}; call(G.pickOf_1707, undefined, t41627, uint32_t(2)); }), (less(f2456(15.0, s2_21640), Value(0.4), 0) ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_21689), made(SHAPE(421), {on13_21654, (less(f2456(15.0, s2_21640), Value(0.4), 0) ? q2_21689 : null)})}; call(G.plate2_1658, undefined, t41626, uint32_t(9)); });
if ((less(({ const Value t41629[] = {K_21636}; call(G.eve_1652, undefined, t41629, uint32_t(1)); }), Value(0.1), 1) && less(f2456(16.0, s2_21640), Value(0.5), 0))) {
(void)({ const Value t41630[] = {K_21636, P14_21637, listed({listed({listed({add(a2_21638, Value(0.2)), Value((top2_21650 + 1.2))}), listed({Value((num(add(a2_21638, w_21639)) - 0.2)), Value((top2_21650 + 1.2))}), listed({Value((num(add(a2_21638, w_21639)) - 0.2)), Value(((top2_21650 + 1.2) + H5_21690))}), listed({add(a2_21638, Value(0.2)), Value(((top2_21650 + 1.2) + H5_21690))}), listed({add(a2_21638, Value(0.2)), Value((top2_21650 + 1.2))})})}), ({ Value t41631 = G.BAND2_1639; element(t41631, double(i32((num(f2456(17.0, s2_21640)) * 8.0)) | i32(0.0))); }), Value(1.3), on13_21654}; call(G.tube3_1568, undefined, t41630, uint32_t(6)); });
}
}
} else {
if (less(u_21661, Value(0.8), 0)) {
{
(void)({ const Value t41632 = P14_21637; ({ const Value t41633[] = {add(a2_21638, Value((num(w_21639) * 0.2))), Value((top2_21650 + 0.3)), Value((num(w_21639) * 0.34)), Value(2.4), ({ const Value t41634[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_21644, undefined, t41634, uint32_t(1)); })}; invoke(t41632, NM(259), SITE(26400), t41633, uint32_t(5)); }); });
(void)({ const Value t41635 = P14_21637; ({ const Value t41636[] = {add(a2_21638, Value((num(w_21639) * 0.62))), Value((top2_21650 + 0.3)), Value((num(w_21639) * 0.24)), Value(1.1), ({ const Value t41637[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_21644, undefined, t41637, uint32_t(1)); })}; invoke(t41635, NM(259), SITE(26401), t41636, uint32_t(5)); }); });
if (big3_21655) {
(void)({ const Value t41638 = P14_21637; ({ const Value t41639[] = {listed({listed({listed({add(a2_21638, Value((num(w_21639) * 0.37))), Value((top2_21650 + 2.7))}), listed({add(a2_21638, Value((num(w_21639) * 0.37))), Value((top2_21650 + 6.0))})})}), ({ const Value t41640[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_21644, undefined, t41640, uint32_t(1)); }), Value(1.0)}; invoke(t41638, NM(372), SITE(26402), t41639, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w2455(const Call& c) { (void)c;  return Value(f2455(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 60424
Value w2528(const Call& c) { (void)c;   const Value PX_22131 = c.fn->held_()[0]; const Value K_22127 = c.fn->held_()[1];  const Value t42870 = listOf(c[0]); Value X_22141 = element(t42870, 0.0); 
Value x_22142 = ({ const Value t42871[] = {X_22141, Value(40.0)}; call(PX_22131, undefined, t42871, uint32_t(2)); });
return Value((less(x_22142, Value((num(get(get(K_22127, NM(259), SITE(26992)), NM(0), SITE(26993))) - 60.0)), 1) && less(x_22142, add(get(K_22127, NM(422), SITE(26994)), Value(60.0)), 0)));
}
// id 62413
double f2572(Value k_22447, Value Q_22434, Value i_22440) { Globals& G = *now_; 
return std::floor((1000000.0 * num(({ const Value t43540[] = {get(Q_22434, NM(296), SITE(27511)), add(Value(7950.0), k_22447), i_22440}; call(G.hash_28, undefined, t43540, uint32_t(3)); }))));
}
// function 63202
Value w2668(const Call& c) { (void)c;   const double end_23003 = num(c.fn->held_()[0]);  Value p_23006 = c[0]; 
return listed({Value((num(element(p_23006, 0.0)) * end_23003)), element(p_23006, 1.0)});
}
// r 63605
Value f2708(double n3_23262, Value Q_23242, double z_23255, Box* i_23258) { Globals& G = *now_; 
return ({ const Value t45500[] = {get(Q_23242, NM(296), SITE(28690)), Value((7120.0 + n3_23262)), Value(z_23255), i_23258->v}; call(G.hash_28, undefined, t45500, uint32_t(4)); });
}
// function 63898
Value w2738(const Call& c) { (void)c;   const double X_23488 = num(c.fn->held_()[0]);  Value h4_23489 = c[0]; 
return Value(((X_23488 > (num(get(h4_23489, NM(80), SITE(29073))) - 1.0)) && less(Value(X_23488), add(get(h4_23489, NM(343), SITE(29074)), Value(1.0)), 0)));
}
// span6 65767
Value f2839(double G14_24243, Value K_24196, Value PX_24210, Value z_24198, Value box10_24215, Value dz_24209, Value f3_24208, Value right_24214) { 
return listed({Value((std::floor((({ Value t47713 = get(K_24196, NM(283), SITE(30173)); (num(t47713) - (({ double t47712 = ({ Value t47711 = ({ const Value t47710[] = {get(K_24196, NM(283), SITE(30174)), z_24198}; call(PX_24210, undefined, t47710, uint32_t(2)); }); (num(t47711) - num(get(box10_24215, NM(0), SITE(30175)))); }); (t47712 * num(add(z_24198, dz_24209))); }) / num(f3_24208))); }) / G14_24243)) - 2.0)), Value((std::ceil((num(({ Value t47716 = get(K_24196, NM(283), SITE(30176)); add(t47716, Value((({ double t47715 = (num(right_24214) - num(({ const Value t47714[] = {get(K_24196, NM(283), SITE(30177)), z_24198}; call(PX_24210, undefined, t47714, uint32_t(2)); }))); (t47715 * num(add(z_24198, dz_24209))); }) / num(f3_24208)))); })) / G14_24243)) + 2.0))});
}
// el2 65823
Value f2844(Value l2_24294, double k_24295, Value c2_24205) { Globals& G = *now_; 
(void)({ const Value t47729 = c2_24205; invoke(t47729, NM(148), SITE(30182), nullptr, uint32_t(0)); });
{ double i_24296 = 0.0;
for (; ({ double t47731 = i_24296; less(Value(t47731), lengthOf(l2_24294, SITE(30183)), 0); }); (void)(i_24296 = (i_24296 + 3.0))) {
{
(void)({ const Value t47732 = c2_24205; ({ const Value t47733[] = {({ Value t47734 = element(l2_24294, i_24296); add(t47734, element(l2_24294, (i_24296 + 2.0))); }), element(l2_24294, (i_24296 + 1.0))}; invoke(t47732, NM(149), SITE(30184), t47733, uint32_t(2)); }); });
(void)({ const Value t47735 = c2_24205; ({ const Value t47736[] = {element(l2_24294, i_24296), element(l2_24294, (i_24296 + 1.0)), element(l2_24294, (i_24296 + 2.0)), Value(Jmax(0.5, (num(element(l2_24294, (i_24296 + 2.0))) * k_24295))), Value(0.0), Value(0.0), Value(G.TAU42_1980)}; invoke(t47735, NM(170), SITE(30185), t47736, uint32_t(7)); }); });
}
} }
(void)({ const Value t47737 = c2_24205; invoke(t47737, NM(74), SITE(30186), nullptr, uint32_t(0)); });
return undefined;
}
// function 66329
Value w2866(const Call& c) { (void)c;   const Value x_24443 = c.fn->held_()[0]; const double C3_24455 = num(c.fn->held_()[1]); const double S37_24456 = num(c.fn->held_()[2]); const double R3_24445 = num(c.fn->held_()[3]); const double y_24444 = num(c.fn->held_()[4]);  const Value t48069 = listOf(c[0]); Value u_24458 = element(t48069, 0.0); Value v_24459 = element(t48069, 1.0); 
return listed({add(x_24443, Value((({ double t48070 = (num(u_24458) * C3_24455); (t48070 - (num(v_24459) * S37_24456)); }) * R3_24445))), Value((y_24444 + (({ double t48071 = (num(u_24458) * S37_24456); (t48071 + (num(v_24459) * C3_24455)); }) * R3_24445)))});
}
// house5 66552
Value f2875(Value K_24497, Value P14_24498, Value r_24499, Value mat5_24500, double i_24501, double G14_24502, Value name_24503) { Globals& G = *now_; 
const Value t48112 = K_24497; needObject(t48112); Value L2_24504 = get(t48112, NM(97), SITE(30464)); Value c2_24505 = get(t48112, NM(127), SITE(30465)); Value kind3_24507 = (truthy(double(i32(i_24501) & i32(1.0))) ? ({ const Value t48115 = ({ const Value t48113 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t48114[] = {Value(function(w2877, "", 1, {Value(i_24501), K_24497}, 2))}; invoke(t48113, NM(41), SITE(30466), t48114, uint32_t(1)); }); }); ({ const Value t48116[] = {Value(function(w2878, "", 1, {Value(i_24501), K_24497}, 2))}; invoke(t48115, NM(469), SITE(30467), t48116, uint32_t(1)); }); }) : Value(f2876(i_24501, K_24497))); Value wall4_24508 = ({ const Value t48117[] = {({ Value t48119 = G.HULL2_1989; element(t48119, double(i32((num(({ const Value t48118[] = {Value(2.0)}; call(r_24499, undefined, t48118, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24500, undefined, t48117, uint32_t(1)); }); Value dark4_24509 = ({ const Value t48120[] = {listed({Value(92.0), Value(96.0), Value(104.0)})}; call(mat5_24500, undefined, t48120, uint32_t(1)); }); Value col_24510 = ({ Value t48122 = listed({G.CYAN2_1984, G.AMBER3_1986, G.ROSE3_1987, G.MINT2_1988, G.VIOLET2_1985}); element(t48122, double(i32((num(({ const Value t48121[] = {Value(3.0)}; call(r_24499, undefined, t48121, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); Value warm14_24511 = ({ const Value t48123 = K_24497; ({ const Value t48124[] = {({ const Value t48125 = K_24497; ({ const Value t48126[] = {({ const Value t48127 = mat5_24500; ({ const Value t48128[] = {listed({Value(84.0), Value(96.0), Value(106.0)})}; invoke(t48127, NM(1574), SITE(30468), t48128, uint32_t(1)); }); }), G.WARM12_1981, Value((0.82 * num(({ const Value t48129 = L2_24504; ({ const Value t48130[] = {({ const Value t48131[] = {Value(4.0)}; call(r_24499, undefined, t48131, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t48129, NM(84), SITE(30469), t48130, uint32_t(4)); }); }))))}; invoke(t48125, NM(360), SITE(30470), t48126, uint32_t(3)); }); })}; invoke(t48123, NM(359), SITE(30471), t48124, uint32_t(1)); }); });

if (equal(kind3_24507, Value(0.0))) {
{
(void)f2856(K_24497, P14_24498, Value(9.0), Value(8.4), made(SHAPE(489), {mat5_24500, Value(i_24501), Value(0.9), listed({Value(180.0), Value(240.0), Value(200.0)})}));
(void)f2881(9.0, MISSING, P14_24498, dark4_24509, warm14_24511, L2_24504, K_24497);
(void)f2879(9.0, 8.6, 1.1, MISSING, P14_24498, name_24503, mat5_24500, K_24497, col_24510, L2_24504, r_24499);
}
} else {
if (equal(kind3_24507, Value(1.0))) {
{
for (Walk t48132(({ Arr* t48134 = array(3); t48134->push(listed({Value(0.0), Value(0.0), Value(18.0)})); t48134->push(listed({Value(2.0), Value(4.6), Value(14.0)})); spread(t48134, (less(({ const Value t48135[] = {Value(6.0)}; call(r_24499, undefined, t48135, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value(4.0), Value(9.2), Value(9.0)})}) : Value(array()))); Value{t48134}; })); t48132.next();) { const Value t48133 = listOf(t48132.now()); Value x_24524 = element(t48133, 0.0); Value y_24525 = element(t48133, 1.0); Value w_24526 = element(t48133, 2.0);
{
(void)({ const Value t48136 = P14_24498; ({ const Value t48137[] = {listed({listed({add(x_24524, Value(1.0)), y_24525}), listed({x_24524, add(y_24525, Value(0.4)), x_24524, add(y_24525, Value(2.2))}), listed({x_24524, add(y_24525, Value(4.2)), add(x_24524, Value(1.2)), add(y_24525, Value(4.4))}), listed({Value((num(add(x_24524, w_24526)) - 1.2)), add(y_24525, Value(4.4))}), listed({add(x_24524, w_24526), add(y_24525, Value(4.2)), add(x_24524, w_24526), add(y_24525, Value(2.2))}), listed({add(x_24524, w_24526), add(y_24525, Value(0.4)), Value((num(add(x_24524, w_24526)) - 1.0)), y_24525})}), wall4_24508}; invoke(t48136, NM(596), SITE(30472), t48137, uint32_t(2)); }); });
(void)({ const Value t48138 = P14_24498; ({ const Value t48139[] = {listed({listed({listed({add(x_24524, Value((num(w_24526) * 0.3))), add(y_24525, Value(0.1))}), listed({add(x_24524, Value((num(w_24526) * 0.3))), add(y_24525, Value(4.3))})}), listed({listed({add(x_24524, Value((num(w_24526) * 0.7))), add(y_24525, Value(0.1))}), listed({add(x_24524, Value((num(w_24526) * 0.7))), add(y_24525, Value(4.3))})})}), null, Value(0.7)}; invoke(t48138, NM(372), SITE(30473), t48139, uint32_t(3)); }); });
{ double e_24527 = 0.0;
for (; ({ double t48141 = e_24527; (t48141 < std::floor((num(w_24526) / 3.4))); }); (e_24527 = (e_24527 + 1.0))) {
if (truthy(({ const Value t48143 = y_24525; truthy(t48143) ? t48143 : Value((std::fabs((num(({ Value t48142 = add(x_24524, Value(2.0)); add(t48142, Value((e_24527 * 3.4))); })) - 9.0)) > 2.0)); }))) {
(void)({ const Value t48144 = P14_24498; ({ const Value t48145[] = {({ Value t48146 = add(x_24524, Value(2.0)); add(t48146, Value((e_24527 * 3.4))); }), add(y_24525, Value(2.5)), Value(0.85), ({ const Value t48147[] = {K_24497, ({ const Value t48148[] = {Value(i_24501), Value(e_24527), Value(double(i32(num(y_24525)) | i32(0.0)))}; call(G.hash_28, undefined, t48148, uint32_t(3)); })}; call(G.pane2_1565, undefined, t48147, uint32_t(2)); }), Value(true)}; invoke(t48144, NM(130), SITE(30474), t48145, uint32_t(5)); }); });
}
} }
}
}
(void)f2881(9.0, MISSING, P14_24498, dark4_24509, warm14_24511, L2_24504, K_24497);
(void)f2879(9.0, (less(({ const Value t48149[] = {Value(6.0)}; call(r_24499, undefined, t48149, uint32_t(1)); }), Value(0.6), 0) ? 14.2 : 9.6), MISSING, MISSING, P14_24498, name_24503, mat5_24500, K_24497, col_24510, L2_24504, r_24499);
}
} else {
if (equal(kind3_24507, Value(2.0))) {
{
(void)({ const Value t48150 = P14_24498; ({ const Value t48151[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(9.4), Value(9.0), Value(9.6)}), listed({Value(18.0), Value(9.4), Value(18.0), Value(0.0)})}), wall4_24508}; invoke(t48150, NM(596), SITE(30475), t48151, uint32_t(2)); }); });
for (Walk t48152(listed({Value(0.82), Value(0.64)})); t48152.next();) { Value u_24528 = t48152.now();
(void)({ const Value t48153 = P14_24498; ({ const Value t48154[] = {listed({({ const Value t48155 = global(NM(319), SITE(30476)); ({ const Value t48156[] = {made(SHAPE(14), {Value(13.0)}), Value(function(w2882, "", 2, {u_24528}, 2))}; invoke(t48155, NM(320), SITE(30477), t48156, uint32_t(2)); }); })}), null, Value(0.7)}; invoke(t48153, NM(372), SITE(30478), t48154, uint32_t(3)); }); });
}
(void)({ const Value t48157 = P14_24498; ({ const Value t48158[] = {listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.6), Value(5.8), Value(9.0), Value(6.0)}), listed({Value(14.4), Value(5.8), Value(14.6), Value(0.0)})}), warm14_24511}; invoke(t48157, NM(596), SITE(30479), t48158, uint32_t(2)); }); });
(void)({ const Value t48159 = P14_24498; ({ const Value t48160[] = {listed({listed({listed({Value(6.2), Value(0.0)}), listed({Value(6.2), Value(5.2)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(6.0)})}), listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(5.2)})})}), null, Value(0.8)}; invoke(t48159, NM(372), SITE(30480), t48160, uint32_t(3)); }); });
if (less(({ const Value t48161[] = {Value(7.0)}; call(r_24499, undefined, t48161, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t48162 = P14_24498; ({ const Value t48163[] = {listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(3.2)}), listed({Value(7.8), Value(4.4), Value(9.0), Value(4.6)}), listed({Value(10.2), Value(4.4), Value(10.6), Value(3.2)}), listed({Value(10.6), Value(0.0)})}), ({ const Value t48164[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_24500, undefined, t48164, uint32_t(1)); })}; invoke(t48162, NM(596), SITE(30481), t48163, uint32_t(2)); }); });
}
}
(void)f2879(9.0, 7.3, 1.05, 0.0, P14_24498, name_24503, mat5_24500, K_24497, col_24510, L2_24504, r_24499);
}
} else {
if (equal(kind3_24507, Value(3.0))) {
{
double h4_24532 = (8.0 + (5.0 * num(({ const Value t48165[] = {Value(8.0)}; call(r_24499, undefined, t48165, uint32_t(1)); }))));
(void)({ const Value t48166 = P14_24498; ({ const Value t48167[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value((h4_24532 * 0.6))}), listed({Value(1.6), Value(h4_24532), Value(5.0), Value(h4_24532)}), listed({Value(11.0), Value((h4_24532 * 1.04))}), listed({Value(16.6), Value(h4_24532), Value(16.8), Value((h4_24532 * 0.6))}), listed({Value(17.8), Value(0.0)})}), wall4_24508}; invoke(t48166, NM(596), SITE(30482), t48167, uint32_t(2)); }); });
(void)({ const Value t48168 = c2_24505; const Value t48170 = get(t48168, NM(72), SITE(30483)); const double t48171 = (num(t48170) * 0.45); set(t48168, NM(72), Value(t48171), SITE(30484)); t48171; });
(void)({ const Value t48172 = P14_24498; ({ const Value t48173[] = {({ const Value t48174 = global(NM(319), SITE(30485)); ({ const Value t48175[] = {made(SHAPE(14), {Value(7.0)}), Value(function(w2883, "", 2, {Value(h4_24532)}, 2))}; invoke(t48174, NM(320), SITE(30486), t48175, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t48172, NM(372), SITE(30487), t48173, uint32_t(3)); }); });
(void)({ const Value t48176 = c2_24505; const Value t48178 = get(t48176, NM(72), SITE(30488)); const double t48179 = (num(t48178) / 0.45); set(t48176, NM(72), Value(t48179), SITE(30489)); t48179; });
{ double y_24535 = 4.0;
for (; (y_24535 < (h4_24532 - 2.0)); (void)(y_24535 = (y_24535 + 3.4))) {
{ double e_24536 = 0.0;
for (; (e_24536 < 4.0); (e_24536 = (e_24536 + 1.0))) {
(void)({ const Value t48182 = P14_24498; ({ const Value t48183[] = {listed({listed({Value((3.4 + (e_24536 * 3.4))), Value(y_24535)}), listed({Value((3.4 + (e_24536 * 3.4))), Value((y_24535 + 1.7)), Value((4.2 + (e_24536 * 3.4))), Value((y_24535 + 1.7))}), listed({Value((5.0 + (e_24536 * 3.4))), Value((y_24535 + 1.7)), Value((5.0 + (e_24536 * 3.4))), Value(y_24535)})}), ({ const Value t48184[] = {K_24497, ({ const Value t48185[] = {Value(i_24501), Value(e_24536), Value(double(i32(y_24535) | i32(0.0)))}; call(G.hash_28, undefined, t48185, uint32_t(3)); })}; call(G.pane2_1565, undefined, t48184, uint32_t(2)); })}; invoke(t48182, NM(596), SITE(30490), t48183, uint32_t(2)); }); });
} }
} }
(void)f2881(9.0, MISSING, P14_24498, dark4_24509, warm14_24511, L2_24504, K_24497);
(void)f2879(9.0, (h4_24532 + 0.8), MISSING, MISSING, P14_24498, name_24503, mat5_24500, K_24497, col_24510, L2_24504, r_24499);
}
} else {
{
double tall_24537 = (2.0 + double(i32((num(({ const Value t48186[] = {Value(9.0)}; call(r_24499, undefined, t48186, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f2879(9.0, (1.55 + (tall_24537 * 4.0)), 1.1, 0.7, P14_24498, name_24503, mat5_24500, K_24497, col_24510, L2_24504, r_24499);
{ double e_24538 = 0.0;
for (; (e_24538 < 3.0); (e_24538 = (e_24538 + 1.0))) {
{ double y_24539 = 0.0;
for (; (y_24539 < tall_24537); (y_24539 = (y_24539 + 1.0))) {
{
(void)({ const Value t48189 = P14_24498; ({ const Value t48190[] = {Value((0.6 + (e_24538 * 5.8))), Value((1.2 + (y_24539 * 4.0))), Value(5.2), Value(3.7), (truthy(({ double t48192 = double(i32(y_24539) & i32(1.0)); double(i32(t48192) ^ i32(double(i32(e_24538) & i32(1.0)))); })) ? wall4_24508 : ({ const Value t48191[] = {listed({Value(186.0), Value(190.0), Value(194.0)})}; call(mat5_24500, undefined, t48191, uint32_t(1)); }))}; invoke(t48189, NM(259), SITE(30491), t48190, uint32_t(5)); }); });
if (truthy(({ const bool t48193 = !(e_24538 == 1.0); t48193 ? Value(t48193) : Value(y_24539); }))) {
(void)({ const Value t48194 = P14_24498; ({ const Value t48195[] = {Value((1.6 + (e_24538 * 5.8))), Value((2.2 + (y_24539 * 4.0))), Value(3.2), Value(1.6), ({ const Value t48196[] = {K_24497, ({ const Value t48197[] = {Value(i_24501), Value(e_24538), Value(y_24539)}; call(G.hash_28, undefined, t48197, uint32_t(3)); })}; call(G.pane2_1565, undefined, t48196, uint32_t(2)); })}; invoke(t48194, NM(259), SITE(30492), t48195, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t48198 = P14_24498; ({ const Value t48199[] = {listed({listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.2)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(1.2)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(1.2)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.0), Value(1.2)})})}), null, Value(1.6)}; invoke(t48198, NM(372), SITE(30493), t48199, uint32_t(3)); }); });
(void)({ const Value t48200 = P14_24498; ({ const Value t48201[] = {listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.5), Value(0.4)}), listed({Value(7.5), Value(0.8)}), listed({Value(7.9), Value(0.8)}), listed({Value(7.9), Value(1.25)}), listed({Value(10.1), Value(1.25)}), listed({Value(10.1), Value(0.8)}), listed({Value(10.5), Value(0.8)}), listed({Value(10.5), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), ({ const Value t48202[] = {listed({Value(150.0), Value(154.0), Value(160.0)})}; call(mat5_24500, undefined, t48202, uint32_t(1)); })}; invoke(t48200, NM(129), SITE(30494), t48201, uint32_t(2)); }); });
(void)f2881(9.0, 1.25, P14_24498, dark4_24509, warm14_24511, L2_24504, K_24497);
(void)f2860(K_24497, P14_24498, 15.0, Value(14.0), Value(1.7), Value(0.8), ({ const Value t48203[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_24500, undefined, t48203, uint32_t(1)); }), dark4_24509);
}
}
}
}
}
return undefined;
}
// lockAir 67277
Value f2917(Value K_24807) { Globals& G = *now_; 
for (Walk t48909(({ const Value t48910[] = {K_24807}; call(G.seen_2035, undefined, t48910, uint32_t(1)); })); t48909.next();) { Value q2_24808 = t48909.now();
{
Value S37_24809 = ({ const Value t48911[] = {get(K_24807, NM(308), SITE(30868)), q2_24808}; call(G.lockState_1775, undefined, t48911, uint32_t(2)); }); const Value t48912 = K_24807; needObject(t48912); Value f3_24810 = get(t48912, NM(101), SITE(30869)); Value dz_24811 = get(t48912, NM(409), SITE(30870)); Value time_24812 = get(t48912, NM(90), SITE(30871)); Value PX_24813 = get(t48912, NM(419), SITE(30872)); Value PY_24814 = get(t48912, NM(420), SITE(30873)); Value c2_24815 = get(t48912, NM(127), SITE(30874));
{ double i_24818 = 0.0;
for (; ({ double t48914 = i_24818; less(Value(t48914), get(q2_24808, NM(1531), SITE(30875)), 0); }); (i_24818 = (i_24818 + 1.0))) {
{
double d_24819 = std::fabs(num(({ Value t48915 = get(S37_24809, NM(285), SITE(30876)); element(t48915, i_24818); }))); Value p_24820 = ({ Value t48916 = get(S37_24809, NM(702), SITE(30877)); element(t48916, i_24818); }); double a2_24821 = ({ Value t48919 = ({ const Value t48917[] = {Value((d_24819 / 0.12))}; call(G.clamp_24, undefined, t48917, uint32_t(1)); }); (num(t48919) * num(({ const Value t48918[] = {p_24820, Value(0.01), Value(0.12)}; call(G.ease_27, undefined, t48918, uint32_t(3)); }))); }); Value w_24822 = (truthy(get(q2_24808, NM(301), SITE(30879))) ? Value(0.0) : ({ Value t48920 = get(S37_24809, NM(1537), SITE(30878)); element(t48920, i_24818); }));
if (((a2_24821 < 0.03) && less(w_24822, Value(0.03), 0))) {
continue;
}
{ double X_24823 = (std::ceil(((({ Value t48923 = ({ Value t48922 = get(q2_24808, NM(1530), SITE(30880)); element(t48922, i_24818); }); Jmax(num(t48923), num(get(K_24807, NM(306), SITE(30881)))); }) - 2.0) / 6.0)) * 6.0);
for (; ({ double t48926 = X_24823; (t48926 < (({ Value t48925 = ({ Value t48924 = get(q2_24808, NM(1530), SITE(30882)); element(t48924, (i_24818 + 1.0)); }); Jmin(num(t48925), num(get(K_24807, NM(307), SITE(30883)))); }) + 2.0)); }); (void)(X_24823 = (X_24823 + 6.0))) {
{
if ((({ double t48928 = X_24823; less(Value(t48928), add(({ Value t48927 = get(q2_24808, NM(1530), SITE(30884)); element(t48927, i_24818); }), Value(2.0)), 0); }) || ({ double t48930 = X_24823; (t48930 > (num(({ Value t48929 = get(q2_24808, NM(1530), SITE(30885)); element(t48929, (i_24818 + 1.0)); })) - 2.0)); }))) {
continue;
}
{ double e_24824 = 0.0;
for (; (e_24824 < 3.0); (e_24824 = (e_24824 + 1.0))) {
{
Value u_24825 = ({ double t48933 = (truthy(get(q2_24808, NM(301), SITE(30886))) ? 0.42 : 1.3); double t48934 = e_24824; f22(time_24812, t48933, t48934, Value(3.0), ({ const Value t48932[] = {Value(X_24823), Value(3.0)}; call(G.hash_28, undefined, t48932, uint32_t(2)); })); }); double z_24826 = (36.5 - (6.0 * Jmod(num(({ double t48936 = e_24824; add(Value(t48936), ({ const Value t48935[] = {Value(X_24823), Value(5.0)}; call(G.hash_28, undefined, t48935, uint32_t(2)); })); })), 1.0))); double m3_24827 = (num(f3_24810) / num(add(Value(z_24826), dz_24811))); bool top2_24828 = (double(i32((X_24823 / 6.0)) & i32(1.0)) == 0.0); double h4_24829 = (top2_24828 ? ({ double t48937 = (G.H3_2023 - 0.3); (t48937 - (2.6 * num(u_24825))); }) : (0.2 + (1.8 * num(u_24825))));
(void)({ const Value t48938[] = {K_24807, ({ const Value t48939[] = {Value(({ double t48941 = X_24823; (t48941 + (((num(({ const Value t48940[] = {Value(X_24823), Value(e_24824)}; call(G.hash_28, undefined, t48940, uint32_t(2)); })) - 0.5) * 3.0) * num(u_24825))); })), Value(z_24826)}; call(PX_24813, undefined, t48939, uint32_t(2)); }), ({ const Value t48942[] = {add(f2918(Value(X_24823), K_24807), Value(h4_24829)), Value(z_24826)}; call(PY_24814, undefined, t48942, uint32_t(2)); }), Value(((0.7 + (2.4 * num(u_24825))) * m3_24827)), (truthy(get(q2_24808, NM(301), SITE(30887))) ? listed({Value(226.0), Value(236.0), Value(244.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(({ double t48943 = (truthy(get(q2_24808, NM(301), SITE(30888))) ? (0.34 * a2_24821) : (0.42 * num(w_24822))); (t48943 * std::sin((M_PI * Jmin(1.0, ((num(u_24825) * 1.1) + 0.08))))); }))}; call(G.glow_1567, undefined, t48938, uint32_t(6)); });
}
} }
}
} }
}
} }
if (truthy(get(q2_24808, NM(301), SITE(30889)))) {
{ double k_24830 = 0.0;
for (; ({ double t48945 = k_24830; less(Value(t48945), lengthOf(get(q2_24808, NM(1530), SITE(30890)), SITE(30891)), 0); }); (k_24830 = (k_24830 + 1.0))) {
{
Value l_24831 = (truthy(k_24830) ? ({ Value t48946 = get(S37_24809, NM(702), SITE(30892)); element(t48946, (k_24830 - 1.0)); }) : Value((less(get(q2_24808, NM(301), SITE(30893)), Value(0.0), 1) ? 0.0 : 1.0))); Value r_24832 = (({ double t48948 = k_24830; less(Value(t48948), get(q2_24808, NM(1531), SITE(30896)), 0); }) ? ({ Value t48947 = get(S37_24809, NM(702), SITE(30894)); element(t48947, k_24830); }) : Value((less(get(q2_24808, NM(301), SITE(30895)), Value(0.0), 1) ? 1.0 : 0.0))); double g_24833 = ({ double t48952 = ({ double t48950 = (num(l_24831) - num(r_24832)); (t48950 * Jmin(1.0, (num(({ Value t48949 = get(S37_24809, NM(133), SITE(30897)); element(t48949, k_24830); })) * 4.0))); }); (t48952 * (less(({ Value t48951 = get(S37_24809, NM(133), SITE(30898)); element(t48951, k_24830); }), Value(0.0), 1) ? 1.0 : 0.0)); });
if ((std::fabs(g_24833) < 0.03)) {
continue;
}
Value X_24834 = ({ Value t48953 = get(q2_24808, NM(1530), SITE(30899)); element(t48953, k_24830); }); double dir_24835 = Jsign(g_24833);
if ((less(X_24834, Value((num(get(K_24807, NM(306), SITE(30900))) - 12.0)), 0) || less(X_24834, add(get(K_24807, NM(307), SITE(30901)), Value(12.0)), 1))) {
continue;
}
(void)({ const Value t48954 = c2_24815; invoke(t48954, NM(148), SITE(30902), nullptr, uint32_t(0)); });
{ double e_24836 = 0.0;
for (; (e_24836 < 14.0); (e_24836 = (e_24836 + 1.0))) {
{
const Value t48956 = listOf(f23(time_24812, Value(2.2), Value(e_24836), Value(29.0))); Value u_24837 = element(t48956, 0.0); Value r4_24838 = element(t48956, 1.0); double z_24839 = (29.0 + (8.0 * num(({ const Value t48957[] = {Value(e_24836), Value(7.0)}; call(G.hash_28, undefined, t48957, uint32_t(2)); })))); double h4_24840 = (0.3 + (4.0 * num(({ const Value t48958[] = {Value(1.0)}; call(r4_24838, undefined, t48958, uint32_t(1)); })))); Value x_24841 = add(X_24834, Value((dir_24835 * ((12.0 * num(u_24837)) - 3.0)))); double L2_24842 = (1.6 + (2.0 * num(({ const Value t48959[] = {Value(2.0)}; call(r4_24838, undefined, t48959, uint32_t(1)); }))));
(void)({ const Value t48960 = c2_24815; ({ const Value t48961[] = {({ const Value t48962[] = {x_24841, Value(z_24839)}; call(PX_24813, undefined, t48962, uint32_t(2)); }), ({ const Value t48963[] = {add(f2918(X_24834, K_24807), Value(h4_24840)), Value(z_24839)}; call(PY_24814, undefined, t48963, uint32_t(2)); })}; invoke(t48960, NM(149), SITE(30903), t48961, uint32_t(2)); }); });
(void)({ const Value t48964 = c2_24815; ({ const Value t48965[] = {({ const Value t48966[] = {add(x_24841, Value((dir_24835 * L2_24842))), Value(z_24839)}; call(PX_24813, undefined, t48966, uint32_t(2)); }), ({ const Value t48967[] = {add(f2918(X_24834, K_24807), Value(h4_24840)), Value(z_24839)}; call(PY_24814, undefined, t48967, uint32_t(2)); })}; invoke(t48964, NM(62), SITE(30904), t48965, uint32_t(2)); }); });
}
} }
(void)({ const Value t48971 = ({ const Value t48968 = K_24807; ({ const Value t48969[] = {listed({Value(232.0), Value(240.0), Value(246.0)}), Value((0.5 * num(({ const Value t48970[] = {Value((std::fabs(g_24833) * 3.0))}; call(G.clamp_24, undefined, t48970, uint32_t(1)); }))))}; invoke(t48968, NM(359), SITE(30905), t48969, uint32_t(2)); }); }); set(c2_24815, NM(146), t48971, SITE(30906)); t48971; });
(void)({ const double t48972 = 1.2; set(c2_24815, NM(147), Value(t48972), SITE(30907)); t48972; });
(void)({ const Value t48973 = c2_24815; invoke(t48973, NM(150), SITE(30908), nullptr, uint32_t(0)); });
}
} }
}
}
}
return undefined;
}
// lockPanels 67319
Value f2919(Value q2_24843) { Globals& G = *now_; 
Value l_24844 = Value(array());
{ Box* i_24845 = box(Value(0.0));
for (bool t48976 = false;; t48976 = true) { if (t48976) { i_24845 = box(i_24845->v); (i_24845->v = Value((num(i_24845->v) + 1.0)));
 } if (!({ Value t48977 = i_24845->v; less(t48977, get(q2_24843, NM(1531), SITE(30911)), 0); })) break;
{
Value x02_24846 = ({ Value t48978 = get(q2_24843, NM(1530), SITE(30912)); element(t48978, i_24845->v); }); Value x12_24847 = ({ Value t48979 = get(q2_24843, NM(1530), SITE(30913)); element(t48979, add(i_24845->v, Value(1.0))); }); double n3_24848 = Jround(({ double t48980 = (num(x12_24847) - num(x02_24846)); (t48980 / G.P12_2029); })); double W6_24849 = ((num(x12_24847) - num(x02_24846)) / n3_24848);
{ double j_24850 = 0.0;
for (; (j_24850 < n3_24848); (j_24850 = (j_24850 + 1.0))) {
{
Value k_24851 = ({ const Value t48982[] = {q2_24843, i_24845->v, Value(j_24850)}; call(G.panelAt_2044, undefined, t48982, uint32_t(3)); }); double raw_24852 = ({ double t48989 = Jmod(num(({ Value t48985 = ({ Value t48984 = ({ const Value t48983[] = {q2_24843}; call(G.sum2_2045, undefined, t48983, uint32_t(1)); }); add(t48984, Value((num(i_24845->v) * 5.0))); }); add(t48985, Value(j_24850)); })), 8.0); (t48989 + (!equal(k_24851, TX(1930)) ? 0.0 : (equal(({ Value t48987; t48987 = ({ const Value t48988 = get(q2_24843, NM(1529), SITE(30915)); if (t48988.none()) goto L48986; get(t48988, NM(9), SITE(30916)); }); L48986: t48987; }), TX(1666)) ? 8.0 : (less(get(q2_24843, NM(301), SITE(30914)), Value(0.0), 0) ? 16.0 : 0.0)))); }); double sd_24853 = num((equal(k_24851, TX(1931)) ? i_24845->v : Value(((equal(k_24851, TX(1930)) || equal(k_24851, TX(1950))) ? raw_24852 : (equal(k_24851, TX(1955)) ? Jmod(raw_24852, 2.0) : (equal(k_24851, TX(1954)) ? Jmod(raw_24852, 5.0) : 0.0))))));
(void)({ const Value t48990 = l_24844; ({ const Value t48991[] = {made(SHAPE(498), {i_24845->v, Value(j_24850), add(x02_24846, Value(((j_24850 + 0.5) * W6_24849))), Value(W6_24849), k_24851, glue({k_24851, TX(502), Value(sd_24853)}), Value(function(w2920, "paint", 1, {k_24851, Value(sd_24853), q2_24843, Value(reinterpret_cast<uint64_t>(i_24845), 0)}, 2))})}; invoke(t48990, NM(5), SITE(30917), t48991, uint32_t(1)); }); });
}
} }
}
} }
return l_24844;
}
// heading 70216
Value w3122(const Call& c) { (void)c;   const Value a0_25936 = c.fn->held_()[0];   
return a0_25936;
}
// function 77518
Value w3292(const Call& c) { (void)c;   const Value d_27111 = c.fn->held_()[0];  Value i_27115 = c[0]; 
return Value(less(element(d_27111, i_27115), Value(0.03), 1));
}
// ranks 86237
Value f3522(Value K_28692, Value z_28693, Value i0_28694, Value N8_28695, Value x02_28696, Value dx_28697, Value SP_28698, Value Y_28699) { Globals& G = *now_; 
const Value t56423 = K_28692; needObject(t56423); Value c2_28700 = get(t56423, NM(127), SITE(36024)); Value L2_28701 = get(t56423, NM(97), SITE(36025)); Value css11_28702 = get(t56423, NM(359), SITE(36026)); Value mixc12_28703 = get(t56423, NM(360), SITE(36027)); Value tone3_28704 = get(t56423, NM(408), SITE(36028)); Value world_28705 = get(t56423, NM(308), SITE(36029)); Value PX_28706 = get(t56423, NM(419), SITE(36030)); Value PY_28707 = get(t56423, NM(420), SITE(36031)); Value sd_28708 = get(world_28705, NM(296), SITE(36032)); Value sets2_28709 = element(made(SHAPE(541), {listed({Value(140.0), Value(128.0), Value(117.0), Value(107.0)}), listed({Value(97.0), Value(88.6), Value(81.0)}), listed({Value(74.0), Value(67.6), Value(61.8)})}), z_28693);

for (Walk t56424(sets2_28709); t56424.next();) { Value zz_28720 = t56424.now();
{
double m3_28721 = ({ Value t56425 = get(K_28692, NM(101), SITE(36033)); (num(t56425) / num(add(zz_28720, get(K_28692, NM(409), SITE(36034))))); }); double G14_28722 = 6.6; double a2_28723 = (std::floor((num(({ Value t56428 = get(K_28692, NM(283), SITE(36035)); add(t56428, Value((({ Value t56427 = get(get(K_28692, NM(259), SITE(36036)), NM(0), SITE(36037)); (num(t56427) - num(({ const Value t56426[] = {get(K_28692, NM(283), SITE(36038)), zz_28720}; call(PX_28706, undefined, t56426, uint32_t(2)); }))); }) / m3_28721))); })) / G14_28722)) - 1.0); double b_28724 = (std::ceil((num(({ Value t56431 = get(K_28692, NM(283), SITE(36039)); add(t56431, Value((({ Value t56430 = get(K_28692, NM(422), SITE(36040)); (num(t56430) - num(({ const Value t56429[] = {get(K_28692, NM(283), SITE(36041)), zz_28720}; call(PX_28706, undefined, t56429, uint32_t(2)); }))); }) / m3_28721))); })) / G14_28722)) + 1.0); Value crowns_28725 = Value(array()); Value palms2_28726 = Value(array()); Value bark2_28727 = Value(array()); Value cups2_28728 = Value(array());
{ double i_28733 = a2_28723;
for (; (i_28733 <= b_28724); (i_28733 = (i_28733 + 1.0))) {
{
double X_28734 = ({ double t56433 = (i_28733 * G14_28722); (t56433 + Jmod((num(zz_28720) * 1.7), G14_28722)); });
if (!truthy(f3525(X_28734, world_28705, sd_28708, K_28692, z_28693))) {
continue;
}
Value x_28735 = ({ const Value t56434[] = {Value(X_28734), zz_28720}; call(PX_28706, undefined, t56434, uint32_t(2)); }); Value y_28736 = (equal(zz_28720, z_28693) ? f3523(X_28734, dx_28697, i0_28694, N8_28695, Y_28699) : ({ Value t56442 = f3523(X_28734, dx_28697, i0_28694, N8_28695, Y_28699); add(t56442, Value(({ Value t56441 = ({ const Value t56435[] = {({ const Value t56436 = get(K_28692, NM(308), SITE(36042)); ({ const Value t56437[] = {Value(X_28734)}; invoke(t56436, NM(481), SITE(36043), t56437, uint32_t(1)); }); }), zz_28720}; call(PY_28707, undefined, t56435, uint32_t(2)); }); (num(t56441) - num(({ const Value t56438[] = {({ const Value t56439 = get(K_28692, NM(308), SITE(36044)); ({ const Value t56440[] = {Value(X_28734)}; invoke(t56439, NM(481), SITE(36045), t56440, uint32_t(1)); }); }), z_28693}; call(PY_28707, undefined, t56438, uint32_t(2)); }))); }))); })); double k_28737 = f3524(X_28734, sd_28708); double t_28738 = (0.92 + (0.16 * num(({ const Value t56443[] = {sd_28708, Value(2322.0), Value(i_28733), Value(double(i32(num(zz_28720)) | i32(0.0)))}; call(G.hash_28, undefined, t56443, uint32_t(4)); }))));
(void)({ const Value t56444 = ((k_28737 == 1.0) ? crowns_28725 : palms2_28726); ({ const Value t56445[] = {listed({x_28735, y_28736, Value(t_28738), Value(i_28733)})}; invoke(t56444, NM(5), SITE(36046), t56445, uint32_t(1)); }); });
if ((k_28737 == 1.0)) {
{
(void)({ const Value t56446 = bark2_28727; ({ const Value t56447[] = {listed({x_28735, y_28736, Value(t_28738)})}; invoke(t56446, NM(5), SITE(36047), t56447, uint32_t(1)); }); });
if (less(({ const Value t56448[] = {sd_28708, Value(2323.0), Value(i_28733)}; call(G.hash_28, undefined, t56448, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t56449 = cups2_28728; ({ const Value t56450[] = {listed({x_28735, y_28736})}; invoke(t56449, NM(5), SITE(36048), t56450, uint32_t(1)); }); });
}
}
}
}
} }
double deep4_28729 = ({ double t56451 = (equal(z_28693, Value(150.0)) ? 0.5 : (equal(z_28693, Value(95.0)) ? 0.3 : 0.12)); (t56451 + (0.3 * (1.0 - num(get(L2_28701, NM(389), SITE(36049)))))); }); Value leaf4_28730 = ({ const Value t56452[] = {({ const Value t56453[] = {({ const Value t56454[] = {z_28693, ({ const Value t56455 = L2_28701; ({ const Value t56456[] = {listed({Value(72.0), Value(104.0), Value(52.0)})}; invoke(t56455, NM(393), SITE(36050), t56456, uint32_t(1)); }); })}; call(tone3_28704, undefined, t56454, uint32_t(2)); }), get(L2_28701, NM(287), SITE(36051)), Value(deep4_28729)}; call(mixc12_28703, undefined, t56453, uint32_t(3)); })}; call(css11_28702, undefined, t56452, uint32_t(1)); }); Value stem2_28731 = ({ const Value t56457[] = {({ const Value t56458[] = {({ const Value t56459[] = {z_28693, ({ const Value t56460 = L2_28701; ({ const Value t56461[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t56460, NM(393), SITE(36052), t56461, uint32_t(1)); }); })}; call(tone3_28704, undefined, t56459, uint32_t(2)); }), get(L2_28701, NM(287), SITE(36053)), Value(deep4_28729)}; call(mixc12_28703, undefined, t56458, uint32_t(3)); })}; call(css11_28702, undefined, t56457, uint32_t(1)); }); Value frondy_28732 = ({ const Value t56462[] = {({ const Value t56463[] = {({ const Value t56464[] = {z_28693, ({ const Value t56465 = L2_28701; ({ const Value t56466[] = {listed({Value(84.0), Value(118.0), Value(56.0)})}; invoke(t56465, NM(393), SITE(36054), t56466, uint32_t(1)); }); })}; call(tone3_28704, undefined, t56464, uint32_t(2)); }), get(L2_28701, NM(287), SITE(36055)), Value(deep4_28729)}; call(mixc12_28703, undefined, t56463, uint32_t(3)); })}; call(css11_28702, undefined, t56462, uint32_t(1)); });
if (truthy(lengthOf(crowns_28725, SITE(36056)))) {
{
(void)({ const Value t56467 = c2_28700; invoke(t56467, NM(148), SITE(36057), nullptr, uint32_t(0)); });
for (Walk t56468(bark2_28727); t56468.next();) { const Value t56469 = listOf(t56468.now()); Value x_28739 = element(t56469, 0.0); Value y_28740 = element(t56469, 1.0); Value t_28741 = element(t56469, 2.0);
{
(void)({ const Value t56470 = c2_28700; ({ const Value t56471[] = {Value((num(x_28739) - (0.17 * m3_28721))), add(y_28740, Value(1.0))}; invoke(t56470, NM(149), SITE(36058), t56471, uint32_t(2)); }); });
(void)({ const Value t56472 = c2_28700; ({ const Value t56473[] = {Value((num(x_28739) - (0.1 * m3_28721))), Value((num(y_28740) - ((9.0 * m3_28721) * num(t_28741))))}; invoke(t56472, NM(62), SITE(36059), t56473, uint32_t(2)); }); });
(void)({ const Value t56474 = c2_28700; ({ const Value t56475[] = {add(x_28739, Value((0.1 * m3_28721))), Value((num(y_28740) - ((9.0 * m3_28721) * num(t_28741))))}; invoke(t56474, NM(62), SITE(36060), t56475, uint32_t(2)); }); });
(void)({ const Value t56476 = c2_28700; ({ const Value t56477[] = {add(x_28739, Value((0.19 * m3_28721))), add(y_28740, Value(1.0))}; invoke(t56476, NM(62), SITE(36061), t56477, uint32_t(2)); }); });
(void)({ const Value t56478 = c2_28700; ({ const Value t56479[] = {x_28739, Value((num(y_28740) - (6.4 * m3_28721)))}; invoke(t56478, NM(149), SITE(36062), t56479, uint32_t(2)); }); });
(void)({ const Value t56480 = c2_28700; ({ const Value t56481[] = {Value((num(x_28739) - (1.7 * m3_28721))), Value((num(y_28740) - (9.6 * m3_28721)))}; invoke(t56480, NM(62), SITE(36063), t56481, uint32_t(2)); }); });
(void)({ const Value t56482 = c2_28700; ({ const Value t56483[] = {Value((num(x_28739) - (1.5 * m3_28721))), Value((num(y_28740) - (9.7 * m3_28721)))}; invoke(t56482, NM(62), SITE(36064), t56483, uint32_t(2)); }); });
(void)({ const Value t56484 = c2_28700; ({ const Value t56485[] = {add(x_28739, Value((0.1 * m3_28721))), Value((num(y_28740) - (6.8 * m3_28721)))}; invoke(t56484, NM(62), SITE(36065), t56485, uint32_t(2)); }); });
(void)({ const Value t56486 = c2_28700; ({ const Value t56487[] = {x_28739, Value((num(y_28740) - (6.9 * m3_28721)))}; invoke(t56486, NM(149), SITE(36066), t56487, uint32_t(2)); }); });
(void)({ const Value t56488 = c2_28700; ({ const Value t56489[] = {add(x_28739, Value((1.6 * m3_28721))), Value((num(y_28740) - (10.0 * m3_28721)))}; invoke(t56488, NM(62), SITE(36067), t56489, uint32_t(2)); }); });
(void)({ const Value t56490 = c2_28700; ({ const Value t56491[] = {add(x_28739, Value((1.8 * m3_28721))), Value((num(y_28740) - (9.9 * m3_28721)))}; invoke(t56490, NM(62), SITE(36068), t56491, uint32_t(2)); }); });
(void)({ const Value t56492 = c2_28700; ({ const Value t56493[] = {add(x_28739, Value((0.1 * m3_28721))), Value((num(y_28740) - (6.3 * m3_28721)))}; invoke(t56492, NM(62), SITE(36069), t56493, uint32_t(2)); }); });
}
}
(void)({ const Value t56494 = stem2_28731; set(c2_28700, NM(49), t56494, SITE(36070)); t56494; });
(void)({ const Value t56495 = c2_28700; invoke(t56495, NM(74), SITE(36071), nullptr, uint32_t(0)); });
(void)({ const Value t56496 = c2_28700; invoke(t56496, NM(148), SITE(36072), nullptr, uint32_t(0)); });
for (Walk t56497(crowns_28725); t56497.next();) { const Value t56498 = listOf(t56497.now()); Value x_28742 = element(t56498, 0.0); Value y_28743 = element(t56498, 1.0); Value t_28744 = element(t56498, 2.0); Value i_28745 = element(t56498, 3.0);
{ double e_28746 = 0.0;
for (; (e_28746 < 5.0); (e_28746 = (e_28746 + 1.0))) {
{
Value px3_28747 = ({ Value t56501 = add(x_28742, Value((((e_28746 - 2.0) * 1.7) * m3_28721))); add(t56501, Value(((0.8 * m3_28721) * (num(({ const Value t56500[] = {sd_28708, i_28745, Value(e_28746)}; call(G.hash_28, undefined, t56500, uint32_t(3)); })) - 0.5)))); }); double py2_28748 = (num(y_28743) - ((({ double t56503 = (10.6 + (1.5 * (1.0 - (std::fabs((e_28746 - 2.0)) / 2.0)))); (t56503 + (0.8 * num(({ const Value t56502[] = {sd_28708, i_28745, Value(e_28746), Value(3.0)}; call(G.hash_28, undefined, t56502, uint32_t(4)); })))); }) * m3_28721) * num(t_28744))); double w_28749 = ((1.7 + (0.5 * num(({ const Value t56504[] = {sd_28708, i_28745, Value(e_28746), Value(5.0)}; call(G.hash_28, undefined, t56504, uint32_t(4)); })))) * m3_28721);
(void)({ const Value t56505 = c2_28700; ({ const Value t56506[] = {add(px3_28747, Value(w_28749)), Value(py2_28748)}; invoke(t56505, NM(149), SITE(36073), t56506, uint32_t(2)); }); });
(void)({ const Value t56507 = c2_28700; ({ const Value t56508[] = {px3_28747, Value(py2_28748), Value(w_28749), Value((1.45 * m3_28721)), Value(0.0), Value(0.0), Value(G.TAU50_2699)}; invoke(t56507, NM(170), SITE(36074), t56508, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t56509 = leaf4_28730; set(c2_28700, NM(49), t56509, SITE(36075)); t56509; });
(void)({ const Value t56510 = c2_28700; invoke(t56510, NM(74), SITE(36076), nullptr, uint32_t(0)); });
if (less(z_28693, Value(150.0), 0)) {
{
(void)({ const Value t56511 = c2_28700; invoke(t56511, NM(148), SITE(36077), nullptr, uint32_t(0)); });
for (Walk t56512(crowns_28725); t56512.next();) { const Value t56513 = listOf(t56512.now()); Value x_28750 = element(t56513, 0.0); Value y_28751 = element(t56513, 1.0); Value t_28752 = element(t56513, 2.0); Value i_28753 = element(t56513, 3.0);
{ double e_28754 = 0.0;
for (; (e_28754 < 5.0); (e_28754 = (e_28754 + 1.0))) {
{
Value px3_28755 = ({ Value t56516 = add(x_28750, Value((((e_28754 - 2.0) * 1.7) * m3_28721))); add(t56516, Value(((0.8 * m3_28721) * (num(({ const Value t56515[] = {sd_28708, i_28753, Value(e_28754)}; call(G.hash_28, undefined, t56515, uint32_t(3)); })) - 0.5)))); }); double py2_28756 = (num(y_28751) - ((({ double t56518 = (10.6 + (1.5 * (1.0 - (std::fabs((e_28754 - 2.0)) / 2.0)))); (t56518 + (0.8 * num(({ const Value t56517[] = {sd_28708, i_28753, Value(e_28754), Value(3.0)}; call(G.hash_28, undefined, t56517, uint32_t(4)); })))); }) * m3_28721) * num(t_28752))); double w_28757 = ((1.7 + (0.5 * num(({ const Value t56519[] = {sd_28708, i_28753, Value(e_28754), Value(5.0)}; call(G.hash_28, undefined, t56519, uint32_t(4)); })))) * m3_28721);
(void)({ const Value t56520 = c2_28700; ({ const Value t56521[] = {Value((num(px3_28755) - (w_28757 * 0.7))), Value((py2_28756 - (1.03 * m3_28721)))}; invoke(t56520, NM(149), SITE(36078), t56521, uint32_t(2)); }); });
(void)({ const Value t56522 = c2_28700; ({ const Value t56523[] = {px3_28755, Value(py2_28756), Value(w_28757), Value((1.45 * m3_28721)), Value(0.0), Value((M_PI * 1.25)), Value((M_PI * 1.75))}; invoke(t56522, NM(170), SITE(36079), t56523, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t56525 = ({ const Value t56524[] = {get(K_28692, NM(92), SITE(36080)), Value(0.3)}; call(css11_28702, undefined, t56524, uint32_t(2)); }); set(c2_28700, NM(146), t56525, SITE(36081)); t56525; });
(void)({ const double t56526 = 0.7; set(c2_28700, NM(147), Value(t56526), SITE(36082)); t56526; });
(void)({ const Value t56527 = c2_28700; invoke(t56527, NM(150), SITE(36083), nullptr, uint32_t(0)); });
}
}
if (equal(z_28693, Value(68.0))) {
{
(void)({ const Value t56528 = c2_28700; invoke(t56528, NM(148), SITE(36084), nullptr, uint32_t(0)); });
for (Walk t56529(cups2_28728); t56529.next();) { const Value t56530 = listOf(t56529.now()); Value x_28758 = element(t56530, 0.0); Value y_28759 = element(t56530, 1.0);
(void)({ const Value t56531 = c2_28700; ({ const Value t56532[] = {add(x_28758, Value((0.1 * m3_28721))), Value((num(y_28759) - (1.35 * m3_28721))), Value((0.26 * m3_28721)), Value((0.2 * m3_28721))}; invoke(t56531, NM(391), SITE(36085), t56532, uint32_t(4)); }); });
}
(void)({ const Value t56536 = ({ const Value t56533[] = {({ const Value t56534 = L2_28701; ({ const Value t56535[] = {listed({Value(214.0), Value(208.0), Value(192.0)})}; invoke(t56534, NM(393), SITE(36086), t56535, uint32_t(1)); }); }), Value(0.9)}; call(css11_28702, undefined, t56533, uint32_t(2)); }); set(c2_28700, NM(49), t56536, SITE(36087)); t56536; });
(void)({ const Value t56537 = c2_28700; invoke(t56537, NM(74), SITE(36088), nullptr, uint32_t(0)); });
(void)({ const Value t56538 = c2_28700; invoke(t56538, NM(148), SITE(36089), nullptr, uint32_t(0)); });
for (Walk t56539(cups2_28728); t56539.next();) { const Value t56540 = listOf(t56539.now()); Value x_28760 = element(t56540, 0.0); Value y_28761 = element(t56540, 1.0);
{
(void)({ const Value t56541 = c2_28700; ({ const Value t56542[] = {Value((num(x_28760) - (0.14 * m3_28721))), Value((num(y_28761) - (1.9 * m3_28721)))}; invoke(t56541, NM(149), SITE(36090), t56542, uint32_t(2)); }); });
(void)({ const Value t56543 = c2_28700; ({ const Value t56544[] = {add(x_28760, Value((0.14 * m3_28721))), Value((num(y_28761) - (1.4 * m3_28721)))}; invoke(t56543, NM(62), SITE(36091), t56544, uint32_t(2)); }); });
}
}
(void)({ const Value t56548 = ({ const Value t56545[] = {({ const Value t56546 = L2_28701; ({ const Value t56547[] = {listed({Value(232.0), Value(224.0), Value(204.0)})}; invoke(t56546, NM(393), SITE(36092), t56547, uint32_t(1)); }); }), Value(0.8)}; call(css11_28702, undefined, t56545, uint32_t(2)); }); set(c2_28700, NM(146), t56548, SITE(36093)); t56548; });
(void)({ const double t56549 = 0.9; set(c2_28700, NM(147), Value(t56549), SITE(36094)); t56549; });
(void)({ const Value t56550 = c2_28700; invoke(t56550, NM(150), SITE(36095), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(lengthOf(palms2_28726, SITE(36096)))) {
{
Value SH3_28762 = get(get(K_28692, NM(400), SITE(36097)), NM(1671), SITE(36098));
for (Walk t56551(palms2_28726); t56551.next();) { const Value t56552 = listOf(t56551.now()); Value x_28763 = element(t56552, 0.0); Value y_28764 = element(t56552, 1.0); Value t_28765 = element(t56552, 2.0); Value i_28766 = element(t56552, 3.0);
if (truthy(({ const double t56553 = Jmod(num(i_28766), 9.0); !truthy(t56553) ? Value(t56553) : Value((Jmod(num(add(i_28766, Value(double(i32(num(zz_28720)) | i32(0.0))))), 2.0) == 0.0)); }))) {
{
Value g_28767 = element(SH3_28762, Jmod((Jmod(num(i_28766), 6.0) + 6.0), 6.0)); Value q2_28768 = (truthy(({ const bool t56554 = less(z_28693, Value(68.0), 1); !t56554 ? Value(t56554) : get(g_28767, NM(658), SITE(36100)); })) ? get(g_28767, NM(658), SITE(36099)) : g_28767); double H5_28769 = ((10.4 * m3_28721) * num(t_28765));
(void)({ const Value t56555 = c2_28700; invoke(t56555, NM(148), SITE(36101), nullptr, uint32_t(0)); });
(void)({ const Value t56556 = K_28692; ({ const Value t56557[] = {c2_28700, q2_28768, x_28763, add(y_28764, Value(1.0)), Value(H5_28769)}; invoke(t56556, NM(402), SITE(36102), t56557, uint32_t(5)); }); });
(void)({ const Value t56558 = frondy_28732; set(c2_28700, NM(49), t56558, SITE(36103)); t56558; });
(void)({ const Value t56559 = c2_28700; invoke(t56559, NM(74), SITE(36104), nullptr, uint32_t(0)); });
(void)({ const Value t56561 = ({ const Value t56560[] = {get(K_28692, NM(92), SITE(36105)), Value((equal(z_28693, Value(68.0)) ? 0.34 : 0.16))}; call(css11_28702, undefined, t56560, uint32_t(2)); }); set(c2_28700, NM(146), t56561, SITE(36106)); t56561; });
(void)({ const double t56562 = 0.6; set(c2_28700, NM(147), Value(t56562), SITE(36107)); t56562; });
(void)({ const Value t56563 = c2_28700; invoke(t56563, NM(150), SITE(36108), nullptr, uint32_t(0)); });
if (truthy(get(g_28767, NM(356), SITE(36109)))) {
{
(void)({ const Value t56564 = c2_28700; invoke(t56564, NM(148), SITE(36110), nullptr, uint32_t(0)); });
(void)({ const Value t56565 = K_28692; ({ const Value t56566[] = {c2_28700, get(g_28767, NM(356), SITE(36111)), x_28763, add(y_28764, Value(1.0)), Value(H5_28769)}; invoke(t56565, NM(402), SITE(36112), t56566, uint32_t(5)); }); });
(void)({ const Value t56572 = ({ const Value t56567[] = {({ const Value t56568[] = {({ const Value t56569[] = {z_28693, ({ const Value t56570 = L2_28701; ({ const Value t56571[] = {listed({Value(128.0), Value(114.0), Value(92.0)})}; invoke(t56570, NM(393), SITE(36113), t56571, uint32_t(1)); }); })}; call(tone3_28704, undefined, t56569, uint32_t(2)); }), get(L2_28701, NM(287), SITE(36114)), Value((deep4_28729 * 0.6))}; call(mixc12_28703, undefined, t56568, uint32_t(3)); })}; call(css11_28702, undefined, t56567, uint32_t(1)); }); set(c2_28700, NM(49), t56572, SITE(36115)); t56572; });
if (equal(z_28693, Value(68.0))) {
(void)({ const Value t56573 = c2_28700; invoke(t56573, NM(74), SITE(36116), nullptr, uint32_t(0)); });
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
// function 86330
Value w3529(const Call& c) { (void)c;   const Value css11_28780 = c.fn->held_()[0]; const Value mixc12_28781 = c.fn->held_()[1]; const Value tone3_28782 = c.fn->held_()[2]; const Value z_28771 = c.fn->held_()[3]; const Value L2_28779 = c.fn->held_()[4];  Value q2_28788 = c[0]; 
return ({ const Value t56619[] = {({ const Value t56620[] = {({ const Value t56621[] = {z_28771, ({ const Value t56622 = L2_28779; ({ const Value t56623[] = {q2_28788}; invoke(t56622, NM(393), SITE(36151), t56623, uint32_t(1)); }); })}; call(tone3_28782, undefined, t56621, uint32_t(2)); }), get(L2_28779, NM(287), SITE(36152)), Value((0.1 + (0.42 * (1.0 - num(get(L2_28779, NM(389), SITE(36153)))))))}; call(mixc12_28781, undefined, t56620, uint32_t(3)); })}; call(css11_28780, undefined, t56619, uint32_t(1)); });
}
// sells 86442
Value f3538(double a2_28856, double b_28857, double h4_28858, Value P14_28841, bool open10_28851, Value K_28840, Value L2_28847, Value wood4_28853, double i_28844, Value mat5_28843, bool big3_28848, Value r_28842, double X_28846, double w_28849) { Globals& G = *now_; 
(void)({ const Value t56844 = P14_28841; ({ const Value t56845[] = {Value(a2_28856), Value(0.1), Value((b_28857 - a2_28856)), Value(h4_28858), (open10_28851 ? ({ const Value t56846 = K_28840; ({ const Value t56847[] = {({ const Value t56848 = K_28840; ({ const Value t56849[] = {({ const Value t56850 = L2_28847; ({ const Value t56851[] = {listed({Value(60.0), Value(48.0), Value(42.0)})}; invoke(t56850, NM(393), SITE(36233), t56851, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(136.0)}), Value((0.75 * num(get(L2_28847, NM(79), SITE(36234)))))}; invoke(t56848, NM(360), SITE(36235), t56849, uint32_t(3)); }); })}; invoke(t56846, NM(359), SITE(36236), t56847, uint32_t(1)); }); }) : wood4_28853)}; invoke(t56844, NM(259), SITE(36237), t56845, uint32_t(5)); }); });
if (open10_28851) {
{ double e_28859 = 0.0;
for (; (e_28859 < ((b_28857 - a2_28856) / 0.8)); (e_28859 = (e_28859 + 1.0))) {
{
double x_28860 = ((a2_28856 + 0.2) + (e_28859 * 0.78)); Value k_28861 = ({ const Value t56853[] = {Value(i_28844), Value(e_28859)}; call(G.hash_28, undefined, t56853, uint32_t(2)); });
if (less(k_28861, Value(0.55), 0)) {
(void)({ const Value t56854 = P14_28841; ({ const Value t56855[] = {Value(x_28860), Value((h4_28858 - 1.1)), Value(0.5), Value(1.0), ({ const Value t56856[] = {({ Value t56857 = G.FRUIT2_1618; element(t56857, Jmod(double(i32((i_28844 + e_28859)) & i32(255.0)), 5.0)); })}; call(mat5_28843, undefined, t56856, uint32_t(1)); }), Value(false)}; invoke(t56854, NM(259), SITE(36238), t56855, uint32_t(6)); }); });
} else {
(void)({ const Value t56858 = P14_28841; ({ const Value t56859[] = {Value(x_28860), Value(0.1), Value(0.6), Value((0.5 + (0.4 * num(k_28861)))), ({ const Value t56860[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_28843, undefined, t56860, uint32_t(1)); }), Value(false)}; invoke(t56858, NM(259), SITE(36239), t56859, uint32_t(6)); }); });
}
}
} }
} else {
if (big3_28848) {
(void)({ const Value t56861 = P14_28841; ({ const Value t56862[] = {({ const Value t56863 = global(NM(319), SITE(36240)); ({ const Value t56864[] = {made(SHAPE(14), {Value(8.0)}), Value(function(w3539, "", 2, {Value(a2_28856), Value(b_28857), Value(h4_28858)}, 2))}; invoke(t56863, NM(320), SITE(36241), t56864, uint32_t(2)); }); }), ({ const Value t56865[] = {K_28840, Value(0.3)}; call(G.shade6_2705, undefined, t56865, uint32_t(2)); }), Value(0.6)}; invoke(t56861, NM(372), SITE(36242), t56862, uint32_t(3)); }); });
}
}
if ((open10_28851 && less(({ const Value t56866[] = {Value(11.0)}; call(r_28842, undefined, t56866, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t56867 = K_28840; ({ const Value t56868[] = {Value((X_28846 + (w_28849 * (0.25 + (0.5 * num(({ const Value t56869[] = {Value(12.0)}; call(r_28842, undefined, t56869, uint32_t(1)); }))))))), Value(60.0), ({ Obj* t56870 = object(3); copyInto(t56870, ({ const Value t56871 = K_28840; ({ const Value t56872[] = {Value(i_28844)}; invoke(t56871, NM(466), SITE(36243), t56872, uint32_t(1)); }); })); t56870->put(NM(94), (less(({ const Value t56873[] = {Value(13.0)}; call(r_28842, undefined, t56873, uint32_t(1)); }), Value(0.5), 0) ? TX(877) : TX(208))); t56870->put(NM(121), Value((less(({ const Value t56874[] = {Value(14.0)}; call(r_28842, undefined, t56874, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t56870}; })}; invoke(t56867, NM(312), SITE(36244), t56868, uint32_t(3)); }); });
}
return undefined;
}
// r 96670
Value f3724(double n3_30597, Value K_30586, Value i_30587) { Globals& G = *now_; 
return ({ const Value t60621[] = {get(get(K_30586, NM(308), SITE(38277)), NM(296), SITE(38278)), Value((2760.0 + n3_30597)), i_30587}; call(G.hash_28, undefined, t60621, uint32_t(3)); });
}
// P14 102861
Value f3849(Value y_31557, Value trim__31543, Value two6_31529, Value body__31542) { 
return (truthy(({ const Value t63399 = trim__31543; !truthy(t63399) ? t63399 : Value(less(y_31557, two6_31529, 1)); })) ? trim__31543 : body__31542);
}
// at11 102903
Value f3858(Value z_31608, double d_31609, Value y02_31603, Value y12_31604, Value trim__31543, Value two6_31529, Value body__31542, Value D9_31537, Value A3_31522, Value high4_31521, Value S37_31520) { 
Value o_31611 = f3859(0.6, y02_31603, y12_31604, z_31608, d_31609, trim__31543, two6_31529, body__31542, D9_31537, A3_31522, high4_31521, S37_31520);
return f3853((({ Value t63433 = lengthOf(({ const Value t63431 = o_31611; ({ const Value t63432[] = {Value(function(w3861, "", 1, {}, 2))}; invoke(t63431, NM(4), SITE(39622), t63432, uint32_t(1)); }); }), SITE(39623)); less(t63433, Value((num(lengthOf(o_31611, SITE(39624))) * 0.3)), 1); }) ? o_31611 : f3859(0.16, y02_31603, y12_31604, z_31608, d_31609, trim__31543, two6_31529, body__31542, D9_31537, A3_31522, high4_31521, S37_31520)), 2.0);
}
// flip4 103542
Value f3985(Value p_32262) { 
return listed({Value((-num(element(p_32262, 0.0)))), element(p_32262, 1.0), element(p_32262, 2.0)});
}
Value w3985(const Call& c) { (void)c;  return Value(f3985(c[0])); }
// four2 103687
Value f4014(Value q2_32480, Value k_32481, Value n4_32482, Value uv_32483, double m4_32484, Value out__32083, Value shine3_32081, Value V3_31884, Value len_31848) { if (missing(m4_32484)) m4_32484 = 0.0; 
for (Walk t64664((truthy(({ const Value t64665[] = {element(q2_32480, 0.0), element(q2_32480, 1.0), element(q2_32480, 2.0), n4_32482}; call(out__32083, undefined, t64665, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t64664.next();) { Value i_32485 = t64664.now();
(void)({ Value t64667 = element(q2_32480, i_32485); Value t64668 = (truthy(uv_32483) ? ({ const Value t64666[] = {element(q2_32480, i_32485)}; call(uv_32483, undefined, t64666, uint32_t(1)); }) : (equal(k_32481, Value(5.0)) ? shine3_32081 : listed({Value(0.0), Value(0.0)}))); f3934(t64667, t64668, (equal(k_32481, Value(5.0)) ? Value(0.0) : k_32481), m4_32484, n4_32482, V3_31884, len_31848); });
}
return undefined;
}
// PARTS 108772
Value f4108(Value k_32917, Value rear2_32918, Value land_32919) { Globals& G = *now_; 
if (equal(k_32917, TX(2359))) {
return listed({TX(2360), (truthy(element(G.KINDS7_3230, rear2_32918)) ? rear2_32918 : TX(387))});
}
if (equal(k_32917, TX(1681))) {
return listed({TX(1680), TX(1682)});
}
if (equal(k_32917, TX(2361))) {
return listed({TX(2362), TX(2363)});
}
if (equal(k_32917, TX(450))) {
return listed({(truthy(({ const Value t65847 = Value(toStr(({ const Value t65846 = rear2_32918; truthy(t65846) ? t65846 : TX(26); }))); ({ const Value t65848[] = {TX(1763)}; invoke(t65847, NM(468), SITE(40771), t65848, uint32_t(1)); }); })) ? TX(1763) : TX(1761)), (truthy(({ const Value t65850 = Value(toStr(({ const Value t65849 = rear2_32918; truthy(t65849) ? t65849 : TX(26); }))); ({ const Value t65851[] = {TX(2365)}; invoke(t65850, NM(1037), SITE(40772), t65851, uint32_t(1)); }); })) ? TX(2364) : TX(450))});
}
if ((equal(k_32917, TX(1923)) && equal(land_32919, TX(210)))) {
return listed({TX(2366), null});
}
return listed({k_32917, ({ const Value t65852 = element(G.TOWS_3328, k_32917); truthy(t65852) ? t65852 : null; })});
}
// function 130737
Value w4184(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_33486 = c.fn->held_()[0]; const Value g_33488 = c.fn->held_()[1]; const Value s2_33487 = c.fn->held_()[2]; const Value pale2_33490 = c.fn->held_()[3]; const Value x_33478 = c.fn->held_()[4]; const Value k_33480 = c.fn->held_()[5]; const Value cx_33481 = c.fn->held_()[6]; const Value cy_33482 = c.fn->held_()[7];  const Value t67178 = listOf(c[0]); Value X_33494 = element(t67178, 0.0); Value Y_33495 = element(t67178, 1.0); Value big3_33496 = element(t67178, 2.0); Value n3_33497 = c[1]; 
double N8_33498 = 11.0; double L2_33499 = (((22.0 + (46.0 * Jmin(1.0, num(h4_33486)))) * num(big3_33496)) * num(g_33488)); Value ray_33500 = Value(array());
{ double i_33501 = 0.0;
for (; (i_33501 < N8_33498); (i_33501 = (i_33501 + 1.0))) {
{
double a2_33502 = ({ double t67184 = (({ double t67183 = i_33501; (t67183 + (0.7 * num(({ const Value t67180[] = {Value(({ double t67182 = ({ double t67181 = i_33501; (t67181 + (num(n3_33497) * 31.0)); }); (t67182 + (num(element(s2_33487, 5.0)) * 9.0)); }))}; call(G.rand_3888, undefined, t67180, uint32_t(1)); })))); }) / N8_33498); (t67184 * G.TAU61_3885); }); double l_33503 = (L2_33499 * (0.45 + (0.75 * num(({ const Value t67185[] = {Value(({ double t67187 = ({ double t67186 = (i_33501 * 3.0); (t67186 + (num(n3_33497) * 17.0)); }); (t67187 + (num(element(s2_33487, 4.0)) * 9.0)); }))}; call(G.rand_3888, undefined, t67185, uint32_t(1)); }))))); Value pts3_33504 = listed({listed({X_33494, Y_33495})});
{ double q2_33505 = 1.0;
for (; (q2_33505 < 5.0); (q2_33505 = (q2_33505 + 1.0))) {
(void)({ const Value t67189 = pts3_33504; ({ const Value t67190[] = {listed({add(X_33494, Value((({ double t67193 = (std::cos((a2_33502 + ((num(({ const Value t67191[] = {add(Value(({ double t67192 = (i_33501 * 7.0); (t67192 + q2_33505); })), n3_33497)}; call(G.rand_3888, undefined, t67191, uint32_t(1)); })) - 0.5) * 0.28))) * l_33503); (t67193 * q2_33505); }) / 4.0))), add(Y_33495, Value((({ double t67196 = (std::sin((a2_33502 + ((num(({ const Value t67194[] = {add(Value(({ double t67195 = (i_33501 * 9.0); (t67195 + q2_33505); })), n3_33497)}; call(G.rand_3888, undefined, t67194, uint32_t(1)); })) - 0.5) * 0.28))) * l_33503); (t67196 * q2_33505); }) / 4.0)))})}; invoke(t67189, NM(5), SITE(41537), t67190, uint32_t(1)); }); });
} }
(void)({ const Value t67197 = ray_33500; ({ const Value t67198[] = {pts3_33504}; invoke(t67197, NM(5), SITE(41538), t67198, uint32_t(1)); }); });
}
} }
for (Walk t67199(listed({listed({Value(0.12), TX(2525), Value(0.2)}), listed({Value(0.0), glue({TX(42), pale2_33490, TX(25), add(pale2_33490, Value(6.0)), TX(25), add(pale2_33490, Value(10.0)), TX(2526)}), Value(0.13)})})); t67199.next();) { const Value t67200 = listOf(t67199.now()); Value o_33506 = element(t67200, 0.0); Value c2_33507 = element(t67200, 1.0); Value W6_33508 = element(t67200, 2.0);
{
(void)({ const Value t67201 = c2_33507; set(x_33478, NM(146), t67201, SITE(41539)); t67201; });
(void)({ const double t67202 = Jmax(0.6, (num(W6_33508) * num(k_33480))); set(x_33478, NM(147), Value(t67202), SITE(41540)); t67202; });
(void)({ const Value t67203 = x_33478; invoke(t67203, NM(148), SITE(41541), nullptr, uint32_t(0)); });
for (Walk t67204(ray_33500); t67204.next();) { Value r_33509 = t67204.now();
(void)({ const Value t67205 = r_33509; ({ const Value t67206[] = {Value(function(w4185, "", 2, {x_33478, o_33506, cx_33481, k_33480, cy_33482}, 2))}; invoke(t67205, NM(12), SITE(41542), t67206, uint32_t(1)); }); });
}
{ double q2_33513 = 1.0;
for (; (q2_33513 < 4.0); (q2_33513 = (q2_33513 + 1.0))) {
{ double i_33514 = 0.0;
for (; (i_33514 < N8_33498); (i_33514 = (i_33514 + 1.0))) {
if (less(({ const Value t67209[] = {add(Value(({ double t67210 = (i_33514 * 13.0); (t67210 + (q2_33513 * 5.0)); })), n3_33497)}; call(G.rand_3888, undefined, t67209, uint32_t(1)); }), Value(0.3), 1)) {
{
Value a2_33515 = ({ Value t67211 = element(ray_33500, i_33514); element(t67211, q2_33513); }); Value b_33516 = ({ Value t67212 = element(ray_33500, Jmod((i_33514 + 1.0), N8_33498)); element(t67212, q2_33513); });
(void)({ const Value t67213 = x_33478; ({ Arr* t67214 = array(1); spread(t67214, ({ Value t67215 = add(element(a2_33515, 0.0), o_33506); f4183(t67215, Value((num(element(a2_33515, 1.0)) - num(o_33506))), cx_33481, k_33480, cy_33482); })); const Value t67214r = invoke(t67213, NM(149), SITE(41543), t67214->a, uint32_t(t67214->n)); keep(t67214); t67214r; }); });
(void)({ const Value t67216 = x_33478; ({ Arr* t67217 = array(1); spread(t67217, ({ Value t67218 = add(element(b_33516, 0.0), o_33506); f4183(t67218, Value((num(element(b_33516, 1.0)) - num(o_33506))), cx_33481, k_33480, cy_33482); })); const Value t67217r = invoke(t67216, NM(62), SITE(41544), t67217->a, uint32_t(t67217->n)); keep(t67217); t67217r; }); });
}
}
} }
} }
(void)({ const Value t67219 = x_33478; invoke(t67219, NM(150), SITE(41545), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t67220 = glue({TX(42), pale2_33490, TX(25), add(pale2_33490, Value(6.0)), TX(25), add(pale2_33490, Value(10.0)), TX(1376)}); set(x_33478, NM(49), t67220, SITE(41546)); t67220; });
(void)({ const Value t67221 = x_33478; invoke(t67221, NM(148), SITE(41547), nullptr, uint32_t(0)); });
{ double i_33517 = 0.0;
for (; (i_33517 < N8_33498); (i_33517 = (i_33517 + 1.0))) {
{
Value r_33518 = element(element(ray_33500, i_33517), 1.0);
(void)({ const Value t67223 = x_33478; const Value t67224 = element(t67223, (truthy(i_33517) ? TX(56) : TX(57))); ({ Arr* t67225 = array(1); spread(t67225, ({ Value t67226 = add(X_33494, Value(((num(element(r_33518, 0.0)) - num(X_33494)) * 0.5))); f4183(t67226, add(Y_33495, Value(((num(element(r_33518, 1.0)) - num(Y_33495)) * 0.5))), cx_33481, k_33480, cy_33482); })); const Value t67225r = call(t67224, t67223, t67225->a, uint32_t(t67225->n)); keep(t67225); t67225r; }); });
}
} }
(void)({ const Value t67227 = x_33478; invoke(t67227, NM(74), SITE(41548), nullptr, uint32_t(0)); });
return undefined;
}
// nearest 138802
Value f4241(Value from3_33797, Value list4_33798, Value dir_33799) { 
Value a2_33800 = ({ const Value t67759 = from3_33797; invoke(t67759, NM(36), SITE(41884), nullptr, uint32_t(0)); }); double ax2_33801 = (num(({ Value t67760 = get(a2_33800, NM(37), SITE(41885)); add(t67760, get(a2_33800, NM(422), SITE(41886))); })) / 2.0); double ay2_33802 = (num(({ Value t67761 = get(a2_33800, NM(38), SITE(41887)); add(t67761, get(a2_33800, NM(1756), SITE(41888))); })) / 2.0);
Value best2_33803 = null; double cost_33804 = 1000000000.0;
for (Walk t67762(list4_33798); t67762.next();) { Value e_33805 = t67762.now();
{
if (equal(e_33805, from3_33797)) {
continue;
}
Value b_33806 = ({ const Value t67763 = e_33805; invoke(t67763, NM(36), SITE(41889), nullptr, uint32_t(0)); }); double dx_33807 = ((num(({ Value t67764 = get(b_33806, NM(37), SITE(41890)); add(t67764, get(b_33806, NM(422), SITE(41891))); })) / 2.0) - ax2_33801); double dy_33808 = ((num(({ Value t67765 = get(b_33806, NM(38), SITE(41892)); add(t67765, get(b_33806, NM(1756), SITE(41893))); })) / 2.0) - ay2_33802); double gap3_33809 = (equal(dir_33799, TX(801)) ? ({ Value t67766 = get(a2_33800, NM(38), SITE(41894)); (num(t67766) - num(get(b_33806, NM(1756), SITE(41895)))); }) : (equal(dir_33799, TX(2544)) ? ({ Value t67767 = get(b_33806, NM(38), SITE(41896)); (num(t67767) - num(get(a2_33800, NM(1756), SITE(41897)))); }) : (equal(dir_33799, TX(35)) ? ({ Value t67768 = get(a2_33800, NM(37), SITE(41898)); (num(t67768) - num(get(b_33806, NM(422), SITE(41899)))); }) : ({ Value t67769 = get(b_33806, NM(37), SITE(41900)); (num(t67769) - num(get(a2_33800, NM(422), SITE(41901)))); }))));
if ((gap3_33809 < (-3.0))) {
continue;
}
double side7_33810 = ((equal(dir_33799, TX(801)) || equal(dir_33799, TX(2544))) ? ((Jmax(0.0, ({ double t67772 = ({ Value t67770 = get(a2_33800, NM(37), SITE(41902)); Jmax(num(t67770), num(get(b_33806, NM(37), SITE(41903)))); }); (t67772 - ({ Value t67771 = get(a2_33800, NM(422), SITE(41904)); Jmin(num(t67771), num(get(b_33806, NM(422), SITE(41905)))); })); })) * 2.0) + (std::fabs(dx_33807) * 0.2)) : ((Jmax(0.0, ({ double t67775 = ({ Value t67773 = get(a2_33800, NM(38), SITE(41906)); Jmax(num(t67773), num(get(b_33806, NM(38), SITE(41907)))); }); (t67775 - ({ Value t67774 = get(a2_33800, NM(1756), SITE(41908)); Jmin(num(t67774), num(get(b_33806, NM(1756), SITE(41909)))); })); })) * 6.0) + (std::fabs(dy_33808) * 0.3))); double c2_33811 = (Jmax(0.0, gap3_33809) + side7_33810);
if ((c2_33811 < cost_33804)) {
{
(void)(cost_33804 = c2_33811);
(void)(best2_33803 = e_33805);
}
}
}
}
return best2_33803;
}
// pay 139739
Value f4379(Value s2_34265, Value v_34266, Value what_34267) { 
(void)(v_34266 = Value(Jround(num(v_34266))));
(void)({ const Value t68846 = s2_34265; const Value t68848 = get(t68846, NM(861), SITE(43038)); const Value t68849 = add(t68848, v_34266); set(t68846, NM(861), t68849, SITE(43039)); t68849; });
(void)({ Value t68853 = get(s2_34265, NM(1839), SITE(43041)); ({ const Value t68852 = ({ Value t68851 = ({ const Value t68850 = element(get(s2_34265, NM(1839), SITE(43040)), what_34267); truthy(t68850) ? t68850 : Value(0.0); }); add(t68851, v_34266); }); put(t68853, what_34267, t68852); t68852; }); });
if (truthy(v_34266)) {
{
(void)({ const Value t68856 = ({ const Value t68855 = s2_34265; Value t68854 = get(t68855, NM(1914), SITE(43042)); if (!truthy(t68854)) { t68854 = Value(array()); set(t68855, NM(1914), t68854, SITE(43043)); } t68854; }); ({ const Value t68857[] = {listed({what_34267, v_34266})}; invoke(t68856, NM(5), SITE(43044), t68857, uint32_t(1)); }); });
if (truthy(get(s2_34265, NM(1899), SITE(43045)))) {
(void)({ const Value t68860 = ({ const Value t68859 = get(s2_34265, NM(1899), SITE(43048)); Value t68858 = get(t68859, NM(1914), SITE(43046)); if (!truthy(t68858)) { t68858 = Value(array()); set(t68859, NM(1914), t68858, SITE(43047)); } t68858; }); ({ const Value t68861[] = {listed({what_34267, v_34266})}; invoke(t68860, NM(5), SITE(43049), t68861, uint32_t(1)); }); });
}
}
}
return v_34266;
}
Value w4379(const Call& c) { (void)c;  return Value(f4379(c[0], c[1], c[2])); }
// R3 139888
Value f4390(bool win3_34324, Value why_34325, double margin_34326) { Globals& G = *now_; if (missing(margin_34326)) margin_34326 = 0.0; 
return made(SHAPE(674), {Value(win3_34324), why_34325, Value((truthy(margin_34326) ? Jmax(0.001, num(({ const Value t69036[] = {Value(std::fabs(margin_34326))}; call(G.r3_4122, undefined, t69036, uint32_t(1)); }))) : 0.0))});
}
// function 140077
Value w4423(const Call& c) { (void)c;   const Value trip3_34403 = c.fn->held_()[0];  Value k2_34436 = c[0]; 
return ({ const Value t69500 = ({ const Value t69499 = get(trip3_34403, NM(1791), SITE(43580)); truthy(t69499) ? t69499 : Value(array()); }); ({ const Value t69501[] = {k2_34436}; invoke(t69500, NM(401), SITE(43581), t69501, uint32_t(1)); }); });
}
// function 140206
Value w4430(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34456 = c.fn->held_()[0]; const Value i_34457 = c.fn->held_()[1];  Value m3_34465 = c[0]; Value x_34466 = c[1]; 
return add(m3_34465, Value((truthy(({ const bool t69529 = less(get(({ Value t69527 = G.FAULTS_4151; element(t69527, get(x_34466, NM(101), SITE(43592))); }), NM(639), SITE(43593)), Value(0.05), 1); !t69529 ? Value(t69529) : ({ const Value t69528[] = {s2_34456, Value(0.6)}; call(G.hit_4131, undefined, t69528, uint32_t(2)); }); })) ? (({ Value t69526 = get(({ Value t69521 = G.FAULTS_4151; element(t69521, get(x_34466, NM(101), SITE(43588))); }), NM(639), SITE(43589)); (num(t69526) * num(({ const Value t69525 = ({ Value t69524 = ({ const Value t69522[] = {i_34457}; call(G.baseOf2_4198, undefined, t69522, uint32_t(1)); }); element(t69524, get(({ Value t69523 = G.FAULTS_4151; element(t69523, get(x_34466, NM(101), SITE(43590))); }), NM(1694), SITE(43591))); }); truthy(t69525) ? t69525 : Value(0.0); }))); }) * 0.5) : 0.0)));
}
// sponsorTick 140324
Value f4451(Value s2_34527, Value what_34528, Value d_34529) { Globals& G = *now_; if (missing(d_34529)) d_34529 = Value(object()); 
for (Walk t69706(({ Arr* t69707 = array(1); spread(t69707, get(s2_34527, NM(1817), SITE(43750))); Value{t69707}; })); t69706.next();) { Value p_34530 = t69706.now();
{
Value was_34531 = get(p_34530, NM(916), SITE(43751));
if (((equal(get(p_34530, NM(362), SITE(43752)), what_34528) && (!equal(get(p_34530, NM(362), SITE(43753)), TX(2938)) || ({ Value t69708 = get(d_34529, NM(886), SITE(43754)); equal(t69708, get(p_34530, NM(886), SITE(43755))); }))) && (!equal(get(p_34530, NM(362), SITE(43756)), TX(2939)) || (({ Value t69709 = get(d_34529, NM(302), SITE(43757)); equal(t69709, get(p_34530, NM(302), SITE(43758))); }) && ({ Value t69710 = get(d_34529, NM(1919), SITE(43759)); less(t69710, get(p_34530, NM(1919), SITE(43760)), 2); }))))) {
({ const Value t69711 = p_34530; const Value t69713 = get(t69711, NM(916), SITE(43761)); const double t69714 = (num(t69713) + 1.0); set(t69711, NM(916), Value(t69714), SITE(43762)); t69714; });
}
if ((equal(get(p_34530, NM(362), SITE(43763)), TX(2935)) && equal(what_34528, TX(2940)))) {
(void)({ const double t69715 = 0.0; set(p_34530, NM(916), Value(t69715), SITE(43764)); t69715; });
}
Value lost2_34532 = ({ const Value t69716 = get(p_34530, NM(1420), SITE(43765)); !truthy(t69716) ? t69716 : Value(equal(what_34528, TX(1694))); });
if ((({ Value t69717 = get(p_34530, NM(916), SITE(43766)); less(t69717, get(p_34530, NM(1344), SITE(43767)), 3); }) && less(was_34531, get(p_34530, NM(1344), SITE(43768)), 0))) {
{
(void)({ const Value t69718 = get(s2_34527, NM(1817), SITE(43769)); ({ const Value t69719[] = {({ const Value t69720 = get(s2_34527, NM(1817), SITE(43770)); ({ const Value t69721[] = {p_34530}; invoke(t69720, NM(471), SITE(43771), t69721, uint32_t(1)); }); }), Value(1.0)}; invoke(t69718, NM(87), SITE(43772), t69719, uint32_t(2)); }); });
(void)f4380(s2_34527, Value(({ Value t69722 = get(p_34530, NM(837), SITE(43773)); (num(t69722) - num(get(p_34530, NM(104), SITE(43774)))); })), TX(2941), Value(false));
(void)({ const Value t69723[] = {s2_34527, Value(1.5)}; call(G.known2_4195, undefined, t69723, uint32_t(2)); });
(void)({ const Value t69724[] = {s2_34527, ({ const Value t69725[] = {s2_34527, TX(2942), listed({glue({({ const Value t69726[] = {get(p_34530, NM(1752), SITE(43775))}; call(G.cap2_4188, undefined, t69726, uint32_t(1)); }), TX(2943), ({ const Value t69727[] = {Value(({ Value t69728 = get(p_34530, NM(837), SITE(43776)); (num(t69728) - num(get(p_34530, NM(104), SITE(43777)))); }))}; call(G.money_4124, undefined, t69727, uint32_t(1)); }), TX(2944)}), glue({TX(2945), get(p_34530, NM(1752), SITE(43778)), TX(2946), ({ const Value t69729[] = {Value(({ Value t69730 = get(p_34530, NM(837), SITE(43779)); (num(t69730) - num(get(p_34530, NM(104), SITE(43780)))); }))}; call(G.money_4124, undefined, t69729, uint32_t(1)); }), TX(2947)}), glue({({ const Value t69731[] = {get(p_34530, NM(1752), SITE(43781))}; call(G.cap2_4188, undefined, t69731, uint32_t(1)); }), TX(2948), ({ const Value t69732[] = {Value(({ Value t69733 = get(p_34530, NM(837), SITE(43782)); (num(t69733) - num(get(p_34530, NM(104), SITE(43783)))); }))}; call(G.money_4124, undefined, t69732, uint32_t(1)); }), TX(2621)})})}; call(G.say2_4133, undefined, t69725, uint32_t(3)); }), TX(2606)}; call(G.note_4191, undefined, t69724, uint32_t(3)); });
}
} else {
if (truthy(({ const Value t69735 = lost2_34532; truthy(t69735) ? t69735 : Value((equal(what_34528, TX(2713)) && ({ Value t69734 = get(s2_34527, NM(1789), SITE(43784)); less(t69734, get(p_34530, NM(846), SITE(43785)), 1); }))); }))) {
{
(void)({ const Value t69736 = get(s2_34527, NM(1817), SITE(43786)); ({ const Value t69737[] = {({ const Value t69738 = get(s2_34527, NM(1817), SITE(43787)); ({ const Value t69739[] = {p_34530}; invoke(t69738, NM(471), SITE(43788), t69739, uint32_t(1)); }); }), Value(1.0)}; invoke(t69736, NM(87), SITE(43789), t69737, uint32_t(2)); }); });
(void)({ const Value t69740[] = {s2_34527, Value((-6.0))}; call(G.known2_4195, undefined, t69740, uint32_t(2)); });
(void)({ const Value t69742 = add(({ const Value t69741[] = {s2_34527}; call(G.stamp2_4217, undefined, t69741, uint32_t(1)); }), Value(6.0)); set(s2_34527, NM(1898), t69742, SITE(43790)); t69742; });
(void)({ Value t69744 = get(s2_34527, NM(1815), SITE(43791)); ({ const double t69743 = 1.0; put(t69744, add(TX(2603), get(p_34530, NM(1752), SITE(43792))), Value(t69743)); t69743; }); });
(void)({ const Value t69745[] = {s2_34527, ({ const Value t69746[] = {s2_34527, TX(2949), listed({glue({({ const Value t69747[] = {get(p_34530, NM(1752), SITE(43793))}; call(G.cap2_4188, undefined, t69747, uint32_t(1)); }), TX(2950)}), glue({TX(2951), get(p_34530, NM(1752), SITE(43794)), TX(2952)}), glue({({ const Value t69748[] = {get(p_34530, NM(1752), SITE(43795))}; call(G.cap2_4188, undefined, t69748, uint32_t(1)); }), TX(2953)})})}; call(G.say2_4133, undefined, t69746, uint32_t(3)); }), TX(2574)}; call(G.note_4191, undefined, t69745, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// function 141335
Value w4469(const Call& c) { (void)c;   const Value out7_34602 = c.fn->held_()[0];  Value g_34603 = c[0]; Value k_34604 = c[1]; 
return ({ const Value t69986 = out7_34602; ({ const Value t69987[] = {add(TX(3032), k_34604)}; invoke(t69986, NM(5), SITE(44005), t69987, uint32_t(1)); }); });
}
// drawThem 141524
Value f4496(Value s2_34677, Value e_34678, Value vsYou_34679) { Globals& G = *now_; if (missing(vsYou_34679)) vsYou_34679 = Value(true); 
Value id_34680 = (truthy(vsYou_34679) ? get(e_34678, NM(1967), SITE(44319)) : get(e_34678, NM(1967), SITE(44320)));
if (truthy(get(e_34678, NM(1976), SITE(44321)))) {
{
Value b_34684 = ({ Value t70305 = get(({ Value t70304 = G.T3_4140; element(t70304, get(e_34678, NM(1976), SITE(44322))); }), NM(1774), SITE(44323)); element(t70305, get(e_34678, NM(1308), SITE(44324))); });
return made(SHAPE(706), {get(e_34678, NM(1976), SITE(44325)), ({ const Value t70306[] = {Value(Jmax(0.02, (0.12 + (0.04 * num(({ const Value t70307[] = {s2_34677}; call(G.bell4_4128, undefined, t70307, uint32_t(1)); }))))))}; call(G.r3_4122, undefined, t70306, uint32_t(1)); }), ({ const Value t70308[] = {Value((num(b_34684) * (1.01 + (0.012 * num(({ const Value t70309[] = {s2_34677}; call(G.bell4_4128, undefined, t70309, uint32_t(1)); }))))))}; call(G.r3_4122, undefined, t70308, uint32_t(1)); }), null});
}
}
Value f3_34681 = ({ const Value t70310[] = {e_34678, id_34680}; call(G.fieldOf_4308, undefined, t70310, uint32_t(2)); }); Value p_34682 = ({ const Value t70311[] = {s2_34677, id_34680}; call(G.person5_4222, undefined, t70311, uint32_t(2)); }); Value r_34683 = ({ const Value t70312[] = {s2_34677, id_34680, get(e_34678, NM(1308), SITE(44326)), made(SHAPE(707), {({ const Value t70313 = get(e_34678, NM(1920), SITE(44327)); !truthy(t70313) ? t70313 : Value(!truthy(get(e_34678, NM(59), SITE(44328)))); }), vsYou_34679, Value((truthy(f3_34681) ? ({ double t70320 = ({ Value t70316 = ({ Value t70315 = get(({ Value t70314 = G.T3_4140; element(t70314, get(f3_34681, NM(302), SITE(44329))); }), NM(1774), SITE(44330)); element(t70315, get(e_34678, NM(1308), SITE(44331))); }); (num(t70316) * num(get(f3_34681, NM(88), SITE(44332)))); }); (t70320 / ({ Value t70319 = ({ Value t70318 = get(({ Value t70317 = G.T3_4140; element(t70317, get(p_34682, NM(302), SITE(44333))); }), NM(1774), SITE(44334)); element(t70318, get(e_34678, NM(1308), SITE(44335))); }); (num(t70319) * num(get(p_34682, NM(829), SITE(44336)))); })); }) : (truthy(get(e_34678, NM(362), SITE(44342))) ? (1.0 + ({ Value t70324 = ({ const Value t70321 = get(get(e_34678, NM(362), SITE(44337)), NM(498), SITE(44338)); truthy(t70321) ? t70321 : Value(0.0); }); (num(t70324) / num(({ Value t70323 = get(({ Value t70322 = G.T3_4140; element(t70322, get(p_34682, NM(302), SITE(44339))); }), NM(1774), SITE(44340)); element(t70323, get(e_34678, NM(1308), SITE(44341))); }))); })) : 1.0)))})}; call(G.theirRun_5961, undefined, t70312, uint32_t(4)); });
if (equal(get(e_34678, NM(9), SITE(44343)), TX(3002))) {
{
(void)({ const Value t70327 = ({ const Value t70325[] = {(less(get(r_34683, NM(1446), SITE(44347)), Value(0.0), 0) ? get(r_34683, NM(1446), SITE(44344)) : Value(({ Value t70326 = get(r_34683, NM(1446), SITE(44345)); (num(t70326) * num(get(e_34678, NM(1415), SITE(44346)))); })))}; call(G.r3_4122, undefined, t70325, uint32_t(1)); }); set(r_34683, NM(1446), t70327, SITE(44348)); t70327; });
}
}
if (((equal(get(e_34678, NM(9), SITE(44349)), TX(543)) && ({ Value t70329 = get(get(s2_34677, NM(1815), SITE(44350)), NM(1981), SITE(44351)); equal(t70329, ({ const Value t70328[] = {s2_34677}; call(G.stamp2_4217, undefined, t70328, uint32_t(1)); })); })) && equal(id_34680, TX(3067)))) {
(void)({ const bool t70330 = true; set(e_34678, NM(732), Value(t70330), SITE(44352)); t70330; });
}
return ({ Obj* t70331 = object(2); copyInto(t70331, r_34683); t70331->put(NM(302), (truthy(f3_34681) ? get(f3_34681, NM(302), SITE(44353)) : get(p_34682, NM(302), SITE(44354)))); Value{t70331}; });
}
// giveFan 142095
bool f4542(Value s2_34884, Value o_34885) { Globals& G = *now_; 
if (truthy(({ const Value t71265 = ({ const bool t71262 = !truthy(element(G.CARS3_4135, 33.0)); t71262 ? Value(t71262) : get(get(s2_34884, NM(1815), SITE(45406)), NM(2016), SITE(45407)); }); truthy(t71265) ? t71265 : Value(!truthy(({ const Value t71263 = get(o_34885, NM(1829), SITE(45408)); ({ const Value t71264[] = {TX(3296)}; invoke(t71263, NM(401), SITE(45409), t71264, uint32_t(1)); }); }))); }))) {
return false;
}
(void)({ Value t71267 = get(s2_34884, NM(1815), SITE(45411)); ({ const Value t71266 = get(s2_34884, NM(510), SITE(45410)); set(t71267, NM(2016), t71266, SITE(45412)); t71266; }); });
Value c2_34886 = f4381(s2_34884, Value(33.0), Value(0.0));
(void)({ const Value t71268 = global(NM(2), SITE(45413)); ({ const Value t71269[] = {c2_34886, made(SHAPE(731), {Value(1.0), Value(98.0), Value(98.0), Value(98.0), Value(98.0), Value(array()), made(SHAPE(669), {TX(2797), Value(95.0)})})}; invoke(t71268, NM(542), SITE(45414), t71269, uint32_t(2)); }); });
(void)({ const Value t71270 = get(s2_34884, NM(1371), SITE(45415)); ({ const Value t71271[] = {c2_34886}; invoke(t71270, NM(5), SITE(45416), t71271, uint32_t(1)); }); });
(void)({ const Value t71272[] = {s2_34884, glue({TX(3310), ({ const Value t71273[] = {Value(33.0)}; call(G.carName_4141, undefined, t71273, uint32_t(1)); }), TX(3311)}), TX(2606)}; call(G.note_4191, undefined, t71272, uint32_t(3)); });
return true;
}
// function 142240
Value w4573(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34921 = c.fn->held_()[0]; const Value q2_34942 = c.fn->held_()[1];  Value r_34953 = c[0]; 
return ({ const Value t71587[] = {s2_34921, q2_34942, made(SHAPE(479), {r_34953})}; call(G.isThere_4302, undefined, t71587, uint32_t(3)); });
}
// function 143788
Value w4690(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35371 = c[0]; 
return ({ const Value t72522[] = {p3_35371, Value(0.14), TX(3624)}; call(G.spanner_3736, undefined, t72522, uint32_t(3)); });
}
// function 143792
Value w4692(const Call& c) { (void)c;     Value p2_35373 = c[0]; 
return undefined;
}
// at 144085
Value w4701(const Call& c) { Globals& G = *now_; (void)c;   const double y02_35424 = num(c.fn->held_()[0]); const double y12_35425 = num(c.fn->held_()[1]); const Value c2_35418 = c.fn->held_()[2]; const Value x_35426 = c.fn->held_()[3]; const double d_35423 = num(c.fn->held_()[4]); const Value X_35422 = c.fn->held_()[5]; const Value up6_35421 = c.fn->held_()[6]; const Value G14_35420 = c.fn->held_()[7]; const bool clu_35427 = truthy(c.fn->held_()[8]);  Value t_35429 = c[0]; 
double v_35430 = ({ Value t72625 = ({ const Value t72621[] = {t_35429, Value(0.85), Value(1.9)}; call(G.S16_4403, undefined, t72621, uint32_t(3)); }); (num(t72625) * ({ double t72624 = (1.0 - (0.5 * num(({ const Value t72622[] = {t_35429, Value(3.34), Value(3.66)}; call(G.S16_4403, undefined, t72622, uint32_t(3)); })))); (t72624 - (0.5 * num(({ const Value t72623[] = {t_35429, Value(3.78), Value(4.12)}; call(G.S16_4403, undefined, t72623, uint32_t(3)); })))); })); }); Value y_35431 = ({ const Value t72626[] = {Value(y02_35424), Value(y12_35425), Value(v_35430)}; call(G.mix20_4400, undefined, t72626, uint32_t(3)); }); Value show3_35432 = ({ const Value t72627[] = {t_35429, Value(1.95), Value(3.25)}; call(G.on3_4404, undefined, t72627, uint32_t(3)); }); Value m3_35433 = ({ const Value t72628[] = {t_35429, get(c2_35418, NM(886), SITE(46390)), x_35426, Value(d_35423), made(SHAPE(94), {((less(t_35429, Value(0.85), 0) || less(t_35429, Value(4.2), 1)) ? TX(3642) : ({ 0.0; undefined; }))})}; call(G.lies2_4410, undefined, t72628, uint32_t(5)); }); Value hx7_35434 = add(X_35422, Value((d_35423 * 0.2))); double hy2_35435 = 0.5;
if (truthy(show3_35432)) {
(void)({ const Value t72629[] = {m3_35433, Value((num(x_35426) - (d_35423 * 0.5))), Value((G.LIE_4405 + 0.34)), Value(1.0)}; call(G.reach4_4406, undefined, t72629, uint32_t(4)); });
} else {
if ((less(t_35429, Value(0.85), 0) || less(t_35429, Value(4.2), 1))) {
(void)({ const Value t72630[] = {m3_35433, add(X_35422, Value((d_35423 * 0.12))), Value(((y02_35424 + 0.06) + (0.03 * num(({ const Value t72631[] = {t_35429, Value((less(t_35429, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_4391, undefined, t72631, uint32_t(2)); })))))}; call(G.reach4_4406, undefined, t72630, uint32_t(3)); });
} else {
(void)({ const Value t72632[] = {m3_35433, add(X_35422, Value((d_35423 * 0.22))), Value(({ Value t72633 = add(y_35431, Value(0.2)); Jmin(num(t72633), (G.LIE_4405 + 0.42)); })), Value(1.0)}; call(G.reach4_4406, undefined, t72632, uint32_t(4)); });
}
}
return made(SHAPE(759), {made(SHAPE(237), {up6_35421}), listed({m3_35433}), listed({({ const Value t72634[] = {x_35426, Value(d_35423)}; call(G.board7_4407, undefined, t72634, uint32_t(2)); })}), listed({Value(function(w4702, "", 1, {X_35422, y_35431, Value(v_35430), Value(d_35423), G14_35420, show3_35432, x_35426, Value(clu_35427), t_35429}, 2))})});
}
// function 144425
Value w4738(const Call& c) { (void)c;   const Value w_35554 = c.fn->held_()[0]; const Value k_35551 = c.fn->held_()[1];  Value p2_35571 = c[0]; 
return ({ const Value t72922 = p2_35571; ({ const Value t72923[] = {Value(0.0), Value(0.0), Value((num(w_35554) / num(k_35551))), Value(0.14), TX(3678)}; invoke(t72922, NM(313), SITE(46545), t72923, uint32_t(5)); }); });
}
// function 146210
Value w4883(const Call& c) { (void)c;   const Value p2_36053 = c.fn->held_()[0];  const Value t74401 = listOf(c[0]); Value q2_36054 = element(t74401, 0.0); Value c2_36055 = element(t74401, 1.0); Value n3_36056 = c[1]; 
(void)({ const Value t74402 = p2_36053; ({ const Value t74403[] = {Value((num(n3_36056) * 0.155)), Value(0.0), Value(0.13), Value(0.13), TX(3967), TX(3968), Value(0.015)}; invoke(t74402, NM(313), SITE(47307), t74403, uint32_t(7)); }); });
(void)({ const Value t74404 = p2_36053; ({ const Value t74405[] = {Value(((num(n3_36056) * 0.155) + 0.01)), Value(0.008), Value(0.11), Value((equal(n3_36056, Value(2.0)) ? 0.11 : 0.05)), c2_36055, Value(0.0)}; invoke(t74404, NM(313), SITE(47308), t74405, uint32_t(6)); }); });
(void)({ const Value t74406 = p2_36053; ({ const Value t74407[] = {Value(((num(n3_36056) * 0.155) - 0.004)), Value(0.128), Value(0.138), Value(0.022), TX(3778), Value(1.0), Value(0.004)}; invoke(t74406, NM(313), SITE(47309), t74407, uint32_t(7)); }); });
(void)({ const Value t74408 = p2_36053; ({ const Value t74409[] = {q2_36054, Value(((num(n3_36056) * 0.155) + 0.065)), Value(0.05), Value(0.028), TX(3888)}; invoke(t74408, NM(89), SITE(47310), t74409, uint32_t(5)); }); });
return undefined;
}
// function 146328
Value w4908(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_36094 = c.fn->held_()[0];  Value p3_36097 = c[0]; 
return ({ const Value t74582[] = {p3_36097, q2_36094}; call(G.box8_3748, undefined, t74582, uint32_t(2)); });
}
// shedTruck 147348
Value w4950(const Call& c) { Globals& G = *now_; (void)c;     const Value t74931 = c[0]; needObject(t74931); Value P14_36231 = get(t74931, NM(99), SITE(47578)); 
Value X_36232 = add(get(P14_36231, NM(127), SITE(47579)), Value(0.1)); Value r_36233 = ({ const Value t74932[] = {TX(2596), add(X_36232, Value(1.3))}; construct(G.Way2_4397, t74932, uint32_t(2)); }); Value y_36234 = ({ const Value t74933[] = {TX(2701), Value((num(X_36232) - 2.3))}; construct(G.Way2_4397, t74933, uint32_t(2)); });
(void)({ const Value t74944 = ({ const Value t74942 = ({ const Value t74940 = ({ const Value t74938 = ({ const Value t74936 = ({ const Value t74934 = r_36233; ({ const Value t74935[] = {Value((-1.0))}; invoke(t74934, NM(117), SITE(47580), t74935, uint32_t(1)); }); }); ({ const Value t74937[] = {TX(773), Value(3.0)}; invoke(t74936, NM(899), SITE(47581), t74937, uint32_t(2)); }); }); ({ const Value t74939[] = {TX(3644), Value(1.3), made(SHAPE(793), {made(SHAPE(794), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t74938, NM(899), SITE(47582), t74939, uint32_t(3)); }); }); ({ const Value t74941[] = {TX(930), Value(9.0)}; invoke(t74940, NM(899), SITE(47583), t74941, uint32_t(2)); }); }); ({ const Value t74943[] = {TX(803), Value(40.0)}; invoke(t74942, NM(899), SITE(47584), t74943, uint32_t(2)); }); }); invoke(t74944, NM(85), SITE(47585), nullptr, uint32_t(0)); });
(void)({ const Value t74955 = ({ const Value t74953 = ({ const Value t74951 = ({ const Value t74949 = ({ const Value t74947 = ({ const Value t74945 = y_36234; ({ const Value t74946[] = {Value((num(X_36232) - 1.42)), Value(0.9)}; invoke(t74945, NM(895), SITE(47586), t74946, uint32_t(2)); }); }); ({ const Value t74948[] = {Value(1.0)}; invoke(t74947, NM(117), SITE(47587), t74948, uint32_t(1)); }); }); ({ const Value t74950[] = {TX(208), Value(4.0)}; invoke(t74949, NM(899), SITE(47588), t74950, uint32_t(2)); }); }); ({ const Value t74952[] = {TX(801), Value(1.2), made(SHAPE(793), {made(SHAPE(6), {listed({Value(0.2), Value(0.1)}), listed({Value(0.1), Value(0.1)}), Value((-0.1))})})}; invoke(t74951, NM(899), SITE(47589), t74952, uint32_t(3)); }); }); ({ const Value t74954[] = {TX(4075), Value(40.0)}; invoke(t74953, NM(899), SITE(47590), t74954, uint32_t(2)); }); }); invoke(t74955, NM(85), SITE(47591), nullptr, uint32_t(0)); });
return made(SHAPE(795), {Value(16.2), listed({Value(7.2), Value(10.6)}), Value(function(w4951, "view", 1, {X_36232}, 2)), listed({listed({Value(0.3), TX(2596), TX(4081)}), listed({Value(7.7), TX(2596), TX(4082)}), listed({Value(12.2), TX(2596), TX(4083)})}), listed({listed({Value(3.02), TX(641), Value(5.0)}), listed({Value(11.73), TX(1027), Value(0.0), Value(0.3)}), listed({Value(5.4), TX(465), Value(0.0), Value(0.1)})}), Value(function(w4952, "at", 1, {r_36233, y_36234, X_36232}, 0))});
}
// fx 147579
Value w5006(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36385 = c.fn->held_()[0]; const bool v_36376 = truthy(c.fn->held_()[1]); const Value G14_36375 = c.fn->held_()[2]; const Value d_36373 = c.fn->held_()[3]; const double dx_36386 = num(c.fn->held_()[4]); const double dead2_36378 = num(c.fn->held_()[5]);  Value x__36391 = c[0]; Value V3_36392 = c[1]; 
if ((less(t_36385, Value(4.5), 0) || !v_36376)) {
(void)({ const Value t75297[] = {x__36391, V3_36392, G14_36375, get(d_36373, NM(302), SITE(47804)), t_36385, Value(dx_36386), (v_36376 ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(120.0), Value(122.0), Value(122.0)})), Value((v_36376 ? (0.7 * (1.0 - num(({ const Value t75298[] = {t_36385, Value(2.5), Value(4.5)}; call(G.S19_4556, undefined, t75298, uint32_t(3)); })))) : 0.5))}; call(G.hazyAt_4588, undefined, t75297, uint32_t(8)); });
}
if (truthy(({ const bool t75300 = !v_36376; !t75300 ? Value(t75300) : ({ const Value t75299[] = {t_36385, Value((dead2_36378 + 0.5)), Value(4.0)}; call(G.on6_4557, undefined, t75299, uint32_t(3)); }); }))) {
(void)({ const Value t75301[] = {x__36391, ({ const Value t75302 = V3_36392; ({ const Value t75303[] = {Value(((num(get(G14_36375, NM(646), SITE(47805))) - 0.3) + dx_36386))}; invoke(t75302, NM(300), SITE(47806), t75303, uint32_t(1)); }); }), Value(({ Value t75304 = get(V3_36392, NM(33), SITE(47807)); (num(t75304) - (0.05 * num(get(V3_36392, NM(88), SITE(47808))))); })), get(V3_36392, NM(88), SITE(47809)), t_36385, Value(14.0), Value(0.8)}; call(G.sparks2_4376, undefined, t75301, uint32_t(7)); });
}
return undefined;
}
// function 147707
Value w5052(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36535 = c[0]; 
return ({ const Value t75522[] = {p2_36535, Value(1.0)}; call(G.shadesOn_4563, undefined, t75522, uint32_t(2)); });
}
// function 150775
Value w5266(const Call& c) { (void)c;     Value q2_37379 = c[0]; 
return element(q2_37379, 1.0);
}
// view 150917
Value w5268(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_37402 = c.fn->held_()[0]; const Value B8_37403 = c.fn->held_()[1]; const Value f3_37396 = c.fn->held_()[2]; const Value G14_37393 = c.fn->held_()[3]; const Value C3_37404 = c.fn->held_()[4]; const double sill3_37407 = num(c.fn->held_()[5]); const Value D9_37405 = c.fn->held_()[6]; const Value e_37397 = c.fn->held_()[7]; const Value P14_37392 = c.fn->held_()[8];  Value t_37408 = c[0]; 
return (truthy(({ const Value t77089[] = {t_37408, A3_37402, B8_37403}; call(G.on10_4701, undefined, t77089, uint32_t(3)); })) ? listed({({ const Value t77080[] = {add(get(f3_37396, NM(0), SITE(48968)), Value(0.28)), Value((num(get(G14_37393, NM(1805), SITE(48969))) - 0.1)), ({ const Value t77081[] = {t_37408, add(A3_37402, Value(0.6)), Value((num(B8_37403) - 0.3))}; call(G.S24_4700, undefined, t77081, uint32_t(3)); })}; call(G.mix29_4697, undefined, t77080, uint32_t(3)); }), Value(0.26), Value(4.2)}) : (truthy(({ const Value t77088[] = {t_37408, B8_37403, C3_37404}; call(G.on10_4701, undefined, t77088, uint32_t(3)); })) ? listed({({ const Value t77082[] = {add(get(G14_37393, NM(127), SITE(48970)), Value(0.5)), Value((num(get(G14_37393, NM(127), SITE(48971))) - 0.45)), ({ const Value t77083[] = {t_37408, B8_37403, C3_37404}; call(G.S24_4700, undefined, t77083, uint32_t(3)); })}; call(G.mix29_4697, undefined, t77082, uint32_t(3)); }), Value(sill3_37407), Value(2.7)}) : (truthy(({ const Value t77087[] = {t_37408, C3_37404, D9_37405}; call(G.on10_4701, undefined, t77087, uint32_t(3)); })) ? listed({({ const Value t77084[] = {add(get(e_37397, NM(0), SITE(48972)), Value(0.5)), add(get(e_37397, NM(0), SITE(48973)), Value(0.12)), ({ const Value t77085[] = {t_37408, C3_37404, add(C3_37404, Value(1.6))}; call(G.S24_4700, undefined, t77085, uint32_t(3)); })}; call(G.mix29_4697, undefined, t77084, uint32_t(3)); }), Value(0.32), Value(4.2)}) : ({ const Value t77086[] = {P14_37392, G14_37393}; call(G.look5_4711, undefined, t77086, uint32_t(2)); }))));
}
// view 151094
Value w5311(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_37555 = c.fn->held_()[0]; const Value a2_37557 = c.fn->held_()[1];  Value t_37564 = c[0]; 
return listed({Value((num(add(add(get(G14_37555, NM(171), SITE(49218)), a2_37557), Value(1.4))) / 2.0)), ({ const Value t77376[] = {Value(1.5), Value(1.2), ({ const Value t77377[] = {t_37564, Value(2.0), Value(5.0)}; call(G.S35_4726, undefined, t77377, uint32_t(3)); })}; call(G.mix30_4723, undefined, t77376, uint32_t(3)); }), Value(1.12)});
}
// function 156563
Value w5390(const Call& c) { (void)c;     const Value t78145 = listOf(c[0]); Value q2_37873 = element(t78145, 0.0); Value n3_37874 = element(t78145, 1.0); Value k_37875 = c[1]; 
return glue({TX(4408), q2_37873, TX(4409), add(k_37875, Value(1.0)), TX(2650), add(k_37875, Value(2.0)), TX(2677), element(listed({TX(4410), TX(4411), TX(2606), TX(4412)}), q2_37873), TX(335), Value(double(i32(num(n3_37874)) | i32(0.0))), TX(4413)});
}
// shell 59
Value w5455(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t79310; t79310 = ({ const Value t79312 = ({ const Value t79311 = get(global(NM(1088), SITE(51303)), NM(2292), SITE(51304)); if (t79311.none()) goto L79309; get(t79311, NM(2293), SITE(51305)); }); if (t79312.none()) goto L79309; get(t79312, NM(1802), SITE(51306)); }); L79309: t79310; });
}
// function 95
Value w5467(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t79408 = self; invoke(t79408, NM(92), SITE(51389), nullptr, uint32_t(0)); });
(void)({ const Value t79409 = self; ({ const Value t79410[] = {Value(true)}; invoke(t79409, NM(2174), SITE(51390), t79410, uint32_t(1)); }); });
return undefined;
}
// kmh 2012
double f5686(Value r_39090, Value k_39091) { Globals& G = *now_; 
return ({ double t81754 = ((((num(r_39090) * M_PI) / 30.0) / num(k_39091)) * 3.6); (t81754 * num(get(G.U_106, NM(88), SITE(53460)))); });
}
// live 2823
Value w5752(const Call& c) { (void)c; Value self = c.self;  const Value water5_39106 = c.fn->held_()[0]; const Value oilP2_39104 = c.fn->held_()[1]; const Value fuel2_39107 = c.fn->held_()[2]; const Value TAU83_39111 = c.fn->held_()[3]; const Value clk2_39101 = c.fn->held_()[4]; const Value SOFT7_39118 = c.fn->held_()[5]; const Value clamp50_39103 = c.fn->held_()[6]; const Value U2_39112 = c.fn->held_()[7];  Value p_39524 = c[0]; Value S37_39525 = c[1]; Value D9_39526 = c[2]; Value v_39527 = c[3]; 
Value t_39528 = get(v_39527, NM(89), SITE(54138)); Value N8_39529 = TX(5077); Value d_39530 = construct(global(NM(625), SITE(54139)), nullptr, uint32_t(0));
(void)({ const Value t82915 = listed({({ const Value t82912[] = {t_39528}; call(water5_39106, undefined, t82912, uint32_t(1)); }), ({ const Value t82913[] = {t_39528}; call(oilP2_39104, undefined, t82913, uint32_t(1)); }), ({ const Value t82914[] = {t_39528, D9_39526}; call(fuel2_39107, undefined, t82914, uint32_t(2)); }), Value((truthy(get(t_39528, NM(2178), SITE(54141))) ? 0.56 : (truthy(get(v_39527, NM(84), SITE(54140))) ? 0.36 : 0.5)))}); ({ const Value t82916[] = {Value(function(w5753, "", 2, {p_39524, N8_39529, self}, 2))}; invoke(t82915, NM(12), SITE(54142), t82916, uint32_t(1)); }); });
double h4_39531 = ({ double t82919 = Jmod(num(({ const Value t82917 = d_39530; invoke(t82917, NM(1280), SITE(54143), nullptr, uint32_t(0)); })), 12.0); (t82919 + (num(({ const Value t82918 = d_39530; invoke(t82918, NM(1281), SITE(54144), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_39532 = ({ const Value t82920 = d_39530; invoke(t82920, NM(1281), SITE(54145), nullptr, uint32_t(0)); });
(void)({ const Value t82921 = p_39524; ({ const Value t82922[] = {Value(70.0), Value(6.0), Value((((h4_39531 / 12.0) * num(TAU83_39111)) - (M_PI / 2.0))), TX(4797), Value(8.4), Value(2.0), N8_39529, Value(0.0)}; invoke(t82921, NM(657), SITE(54146), t82922, uint32_t(8)); }); });
(void)({ const Value t82923 = p_39524; ({ const Value t82924[] = {Value(70.0), Value(6.0), Value((((num(m3_39532) / 60.0) * num(TAU83_39111)) - (M_PI / 2.0))), TX(4797), Value(12.6), Value(1.6), N8_39529, Value(0.0)}; invoke(t82923, NM(657), SITE(54147), t82924, uint32_t(8)); }); });
(void)f5691(p_39524, get(v_39527, NM(876), SITE(54148)), Value((-70.0)), Value((-6.0)), 12.0, 3.0, undefined, undefined, SOFT7_39118);
(void)({ Value t82927 = get(v_39527, NM(57), SITE(54149)); f5691(p_39524, t82927, Value(0.0), Value((-8.0)), 13.0, 1.0, ({ const Value t82925 = v_39527; ({ const Value t82926[] = {TX(4776), TX(4796)}; invoke(t82925, NM(365), SITE(54150), t82926, uint32_t(2)); }); }), undefined, SOFT7_39118); });
for (Walk t82928(listed({listed({Value((-70.0)), ({ const Value t82930[] = {Value(((-130.0) + (260.0 * num(f5696(v_39527, f5692(D9_39526), clamp50_39103, U2_39112)))))}; call(clk2_39101, undefined, t82930, uint32_t(1)); })}), listed({Value(70.0), ({ const Value t82931 = p_39524; ({ const Value t82932[] = {S37_39525, get(v_39527, NM(28), SITE(54151))}; invoke(t82931, NM(1361), SITE(54152), t82932, uint32_t(2)); }); })})})); t82928.next();) { const Value t82929 = listOf(t82928.now()); Value X_39535 = element(t82929, 0.0); Value w_39536 = element(t82929, 1.0);
{
(void)({ const Value t82933 = p_39524; ({ const Value t82934[] = {X_39535, Value((-30.0)), w_39536, TX(4873), Value(54.0), Value(3.4), N8_39529, Value(10.0)}; invoke(t82933, NM(657), SITE(54153), t82934, uint32_t(8)); }); });
(void)({ const Value t82935 = p_39524; ({ const Value t82936[] = {X_39535, Value((-30.0)), Value(7.4), TX(5078)}; invoke(t82935, NM(130), SITE(54154), t82936, uint32_t(4)); }); });
(void)({ const Value t82937 = p_39524; ({ const Value t82938[] = {X_39535, Value((-30.0)), Value(3.0), TX(5079)}; invoke(t82937, NM(130), SITE(54155), t82938, uint32_t(4)); }); });
}
}
return undefined;
}
// live 3342
Value w5796(const Call& c) { (void)c; Value self = c.self;  const Value water5_39106 = c.fn->held_()[0]; const Value fuel2_39107 = c.fn->held_()[1]; const Value oilP2_39104 = c.fn->held_()[2]; const Value volt2_39109 = c.fn->held_()[3]; const Value clk2_39101 = c.fn->held_()[4]; const Value clamp50_39103 = c.fn->held_()[5]; const Value press3_39108 = c.fn->held_()[6]; const Value SANS3_39114 = c.fn->held_()[7]; const Value SOFT7_39118 = c.fn->held_()[8]; const Value U2_39112 = c.fn->held_()[9];  Value p_39857 = c[0]; Value S37_39858 = c[1]; Value D9_39859 = c[2]; Value v_39860 = c[3]; 
Value t_39861 = get(v_39860, NM(89), SITE(54596)); Value N8_39862 = TX(5214); Value hub2_39863 = TX(4828);
(void)({ const Value t83697 = listed({listed({({ const Value t83693[] = {t_39861}; call(water5_39106, undefined, t83693, uint32_t(1)); }), Value(0.0), Value((-1.0))}), listed({({ const Value t83694[] = {t_39861, D9_39859}; call(fuel2_39107, undefined, t83694, uint32_t(2)); }), Value(0.0), Value(1.0)}), listed({({ const Value t83695[] = {t_39861}; call(oilP2_39104, undefined, t83695, uint32_t(1)); }), Value(1.0), Value((-1.0))}), listed({({ const Value t83696[] = {t_39861}; call(volt2_39109, undefined, t83696, uint32_t(1)); }), Value(1.0), Value(1.0)})}); ({ const Value t83698[] = {Value(function(w5797, "", 1, {clk2_39101, clamp50_39103, p_39857, N8_39862, self}, 2))}; invoke(t83697, NM(12), SITE(54597), t83698, uint32_t(1)); }); });
for (Walk t83699(get(self, NM(1129), SITE(54598))); t83699.next();) { const Value t83700 = listOf(t83699.now()); Value X_39871 = element(t83700, 0.0); Value y_39872 = element(t83700, 1.0);
{
(void)({ const Value t83701 = p_39857; ({ const Value t83702[] = {X_39871, y_39872, Value(6.0), hub2_39863}; invoke(t83701, NM(130), SITE(54599), t83702, uint32_t(4)); }); });
(void)({ const Value t83703 = p_39857; ({ const Value t83704[] = {X_39871, y_39872, Value(6.0), Value(0.7), TX(5215)}; invoke(t83703, NM(450), SITE(54600), t83704, uint32_t(5)); }); });
}
}
Value b_39864 = ({ const Value t83705[] = {({ const Value t83706[] = {t_39861, D9_39859}; call(press3_39108, undefined, t83706, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp50_39103, undefined, t83705, uint32_t(3)); });
{ double k_39873 = 0.0;
for (; (k_39873 < 8.0); (k_39873 = (k_39873 + 1.0))) {
{
Value w_39874 = ({ const Value t83708[] = {Value((210.0 - (7.6 * k_39873)))}; call(clk2_39101, undefined, t83708, uint32_t(1)); }); double c2_39875 = std::cos(num(w_39874)); double s2_39876 = std::sin(num(w_39874));
(void)({ const Value t83709 = p_39857; ({ const Value t83710[] = {(({ double t83711 = (num(b_39864) * 8.0); (t83711 > (k_39873 + 0.5)); }) ? TX(4818) : TX(4961)), Value(3.0), Value((58.0 + (c2_39875 * 48.5))), Value((2.0 + (s2_39876 * 48.5))), Value((58.0 + (c2_39875 * 44.5))), Value((2.0 + (s2_39876 * 44.5)))}; invoke(t83709, NM(92), SITE(54601), t83710, uint32_t(6)); }); });
}
} }
(void)({ const Value t83717 = listed({listed({TX(5092), ({ const Value t83712 = get(v_39860, NM(84), SITE(54602)); !truthy(t83712) ? t83712 : Value(!truthy(get(t_39861, NM(2178), SITE(54603)))); })}), listed({TX(5092), ({ const Value t83715 = ({ const Value t83713 = get(v_39860, NM(84), SITE(54604)); !truthy(t83713) ? t83713 : get(t_39861, NM(2178), SITE(54605)); }); !truthy(t83715) ? t83715 : Value(less(({ const Value t83714 = get(t_39861, NM(2418), SITE(54606)); truthy(t83714) ? t83714 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t83716 = get(v_39860, NM(84), SITE(54607)); !truthy(t83716) ? t83716 : Value(!!truthy(get(t_39861, NM(2444), SITE(54608)))); })}), listed({TX(5092), Value(!!truthy(get(t_39861, NM(657), SITE(54609))))})}); ({ const Value t83718[] = {Value(function(w5798, "", 2, {p_39857}, 2))}; invoke(t83717, NM(12), SITE(54610), t83718, uint32_t(1)); }); });
(void)f5691(p_39857, get(v_39860, NM(876), SITE(54611)), Value((-58.0)), Value(37.0), 11.0, 3.0, undefined, undefined, SOFT7_39118);
(void)({ const Value t83719 = p_39857; ({ const Value t83720[] = {get(v_39860, NM(57), SITE(54612)), Value(58.0), Value(29.0), Value(14.0), ({ const Value t83721 = v_39860; ({ const Value t83722[] = {TX(5207), TX(5216)}; invoke(t83721, NM(365), SITE(54613), t83722, uint32_t(2)); }); }), ({ Obj* t83723 = object(2); copyInto(t83723, SANS3_39114); t83723->put(NM(2399), Value(15.0)); Value{t83723}; })}; invoke(t83719, NM(2429), SITE(54614), t83720, uint32_t(6)); }); });
for (Walk t83724(listed({listed({Value((-58.0)), ({ const Value t83726[] = {Value(((-132.0) + (264.0 * num(f5696(v_39860, f5692(D9_39859), clamp50_39103, U2_39112)))))}; call(clk2_39101, undefined, t83726, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t83727 = p_39857; ({ const Value t83728[] = {S37_39858, get(v_39860, NM(28), SITE(54615))}; invoke(t83727, NM(1361), SITE(54616), t83728, uint32_t(2)); }); })})})); t83724.next();) { const Value t83725 = listOf(t83724.now()); Value X_39880 = element(t83725, 0.0); Value w_39881 = element(t83725, 1.0);
{
(void)({ const Value t83729 = p_39857; ({ const Value t83730[] = {X_39880, Value(2.0), w_39881, TX(4797), Value(51.0), Value(3.6), N8_39862, Value(0.0)}; invoke(t83729, NM(657), SITE(54617), t83730, uint32_t(8)); }); });
(void)({ const Value t83731 = p_39857; ({ const Value t83732[] = {X_39880, Value(2.0), Value(10.4), hub2_39863}; invoke(t83731, NM(130), SITE(54618), t83732, uint32_t(4)); }); });
(void)({ const Value t83733 = p_39857; ({ const Value t83734[] = {X_39880, Value(2.0), Value(10.4), Value(0.9), TX(5215)}; invoke(t83733, NM(450), SITE(54619), t83734, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3601
Value w5820(const Call& c) { (void)c;   const Value p_40015 = c.fn->held_()[0];  const Value t84138 = listOf(c[0]); Value c2_40028 = element(t84138, 0.0); Value on13_40029 = element(t84138, 1.0); Value i_40030 = c[1]; 
return ({ const Value t84139 = p_40015; ({ const Value t84140[] = {Value(((-21.0) + (num(i_40030) * 11.0))), Value(62.0), Value(8.6), Value(7.0), Value(1.0), (truthy(on13_40029) ? c2_40028 : TX(5048))}; invoke(t84139, NM(259), SITE(54855), t84140, uint32_t(6)); }); });
}
// max 3735
Value w5832(const Call& c) { (void)c;     Value r_40116 = c[0]; 
return Value((std::ceil(((num(r_40116) * 1.1) / 1000.0)) * 1000.0));
}
// top 5729
Value w5970(const Call& c) { (void)c;     Value f3_40984 = c[0]; 
return Value(((-46.0) + (46.0 * Jpow(Jmax(0.0, (1.0 - (num(f3_40984) * 1.9))), 1.7))));
}
// pos 5806
Value w5977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41025 = c[0]; Value r_41026 = c[1]; 
Value f3_41027 = ({ const Value t86601[] = {Value((num(r_41026) / num(get(S37_41025, NM(412), SITE(56372)))))}; call(G.clamp3_164, undefined, t86601, uint32_t(1)); });
return listed({({ const Value t86602 = self; ({ const Value t86603[] = {f3_41027}; invoke(t86602, NM(300), SITE(56373), t86603, uint32_t(1)); }); }), add(Value(9.0), ({ const Value t86604 = self; ({ const Value t86605[] = {f3_41027}; invoke(t86604, NM(104), SITE(56374), t86605, uint32_t(1)); }); })), Value(0.0), Value((-1.0))});
}
// X 6622
Value w6055(const Call& c) { (void)c;     Value f3_41397 = c[0]; 
return Value(((-96.0) + (192.0 * num(f3_41397))));
}
// live 6631
Value w6059(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41405 = c[0]; Value S37_41406 = c[1]; Value D9_41407 = c[2]; Value v_41408 = c[3]; 
(void)({ const Value t87761[] = {Value(40.0), Value(function(w6060, "", 2, {v_41408, S37_41406, p_41405, self}, 2))}; call(G.rowOf_195, undefined, t87761, uint32_t(2)); });
if (truthy(get(v_41408, NM(84), SITE(57111)))) {
{
(void)({ const double t87762 = 0.12; set(get(p_41405, NM(0), SITE(57112)), NM(72), Value(t87762), SITE(57113)); t87762; });
(void)({ const Value t87763 = p_41405; ({ const Value t87764[] = {get(v_41408, NM(876), SITE(57114)), Value(1.5), Value(47.5), Value(44.0), TX(5839), Value(0.0), made(SHAPE(1090), {Value(3.0), Value(0.19), Value(96.0), Value(1.0)})}; invoke(t87763, NM(2437), SITE(57115), t87764, uint32_t(7)); }); });
(void)({ const double t87765 = 1.0; set(get(p_41405, NM(0), SITE(57116)), NM(72), Value(t87765), SITE(57117)); t87765; });
}
}
(void)({ const Value t87766 = p_41405; ({ const Value t87767[] = {get(v_41408, NM(876), SITE(57118)), Value(0.0), Value(46.0), Value(42.0), TX(5843), TX(5844), made(SHAPE(1025), {Value(3.0), Value(94.0)})}; invoke(t87766, NM(2437), SITE(57119), t87767, uint32_t(7)); }); });
(void)({ const Value t87768 = p_41405; ({ const Value t87769[] = {get(v_41408, NM(2438), SITE(57120)), Value(72.0), Value(60.0), Value(9.6), TX(5840), made(SHAPE(1024), {Value(34.0)})}; invoke(t87768, NM(60), SITE(57121), t87769, uint32_t(6)); }); });
(void)({ const Value t87770 = p_41405; ({ const Value t87771[] = {get(v_41408, NM(57), SITE(57122)), Value((-80.0)), Value(50.0), Value(29.0), ({ const Value t87772 = v_41408; ({ const Value t87773[] = {TX(5843), TX(5845)}; invoke(t87772, NM(365), SITE(57123), t87773, uint32_t(2)); }); }), TX(5844), made(SHAPE(1024), {Value(28.0)})}; invoke(t87770, NM(2437), SITE(57124), t87771, uint32_t(7)); }); });
return undefined;
}
// function 6686
Value w6068(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_41433 = c.fn->held_()[0]; const Value S37_41431 = c.fn->held_()[1]; const Value p_41430 = c.fn->held_()[2];  Value i_41434 = c[0]; Value f3_41435 = c[1]; 
if (truthy(({ const Value t87845 = v_41433; ({ const Value t87846[] = {Value((num(f3_41435) * num(get(S37_41431, NM(412), SITE(57172)))))}; invoke(t87845, NM(351), SITE(57173), t87846, uint32_t(1)); }); }))) {
(void)({ const Value t87847 = self; ({ const Value t87848[] = {p_41430, f3_41435, (({ double t87850 = (num(f3_41435) * num(get(S37_41431, NM(412), SITE(57176)))); less(Value(t87850), get(S37_41431, NM(278), SITE(57177)), 3); }) ? TX(5860) : (({ double t87849 = (num(f3_41435) * num(get(S37_41431, NM(412), SITE(57174)))); (t87849 > (num(get(S37_41431, NM(278), SITE(57175))) * 0.78)); }) ? TX(5855) : TX(5858)))}; invoke(t87847, NM(1546), SITE(57178), t87848, uint32_t(3)); }); });
}
return undefined;
}
// rotate 7523
Value w6142(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_41782 = c[0]; 
if (G.held2_218) {
(void)call(G.flush_229, undefined, nullptr, uint32_t(0));
}
(void)(G.has_217 = false);
(void)({ const Value t88774 = get(G.P_202, NM(124), SITE(57949)); ({ const Value t88775[] = {self, a2_41782}; invoke(t88774, NM(63), SITE(57950), t88775, uint32_t(2)); }); });
return undefined;
}
// thumb 7698
Value w6167(const Call& c) { Globals& G = *now_; (void)c;     Value t_41836 = c[0]; 
return made(SHAPE(1104), {listed({Value(0.48), Value((-0.04))}), G.E_252, Value((0.1 * num(({ const Value t88846[] = {Value((num(t_41836) * 4.0))}; call(G.sin_238, undefined, t88846, uint32_t(1)); }))))});
}
// sit 7742
Value w6184(const Call& c) { Globals& G = *now_; (void)c;     Value t_41863 = c[0]; 
return made(SHAPE(1111), {Value(0.47), Value((-0.03)), listed({Value(0.3), Value((-0.36))}), listed({Value(0.24), Value((-0.38))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.05 * num(({ const Value t88889[] = {Value((num(t_41863) * 0.5))}; call(G.sin_238, undefined, t88889, uint32_t(1)); }))))});
}
// blackfarm 10858
Value w6393(const Call& c) { Globals& G = *now_; (void)c;     Value K_42468 = c[0]; Value i_42469 = c[1]; Value T4_42470 = c[2]; 
const Value t90017 = T4_42470; needObject(t90017); Value r_42471 = get(t90017, NM(313), SITE(58632)); double m3_42472 = (num(get(T4_42470, NM(361), SITE(58633))) * 1.05); double dir_42473 = (less(({ const Value t90018[] = {Value(1.0)}; call(r_42471, undefined, t90018, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_42474 = ({ const Value t90019[] = {K_42468, get(T4_42470, NM(300), SITE(58634)), add(get(T4_42470, NM(33), SITE(58635)), Value(1.0)), Value(m3_42472), get(T4_42470, NM(92), SITE(58636)), Value(dir_42473)}; call(G.pen_376, undefined, t90019, uint32_t(6)); }); Value wood4_42475 = ({ const Value t90020 = T4_42470; ({ const Value t90021[] = {({ Value t90023 = listed({listed({Value(88.0), Value(62.0), Value(46.0)}), listed({Value(74.0), Value(56.0), Value(46.0)}), listed({Value(102.0), Value(74.0), Value(54.0)})}); element(t90023, double(i32((num(({ const Value t90022[] = {Value(2.0)}; call(r_42471, undefined, t90022, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t90020, NM(366), SITE(58637), t90021, uint32_t(1)); }); }); Value roof4_42476 = (less(get(K_42468, NM(445), SITE(58640)), Value(0.4), 1) ? ({ const Value t90024 = T4_42470; ({ const Value t90025[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t90024, NM(366), SITE(58638), t90025, uint32_t(1)); }); }) : ({ const Value t90026 = T4_42470; ({ const Value t90027[] = {({ Value t90029 = listed({listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(92.0), Value(82.0), Value(78.0)}), listed({Value(128.0), Value(82.0), Value(64.0)})}); element(t90029, double(i32((num(({ const Value t90028[] = {Value(3.0)}; call(r_42471, undefined, t90028, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t90026, NM(366), SITE(58639), t90027, uint32_t(1)); }); })); double w_42477 = 24.0; Value white2_42478 = ({ const Value t90030 = T4_42470; ({ const Value t90031[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; invoke(t90030, NM(366), SITE(58641), t90031, uint32_t(1)); }); });
(void)({ const double t90032 = ((m3_42472 > 2.5) ? 1.0 : 0.8); set(get(K_42468, NM(127), SITE(58642)), NM(147), Value(t90032), SITE(58643)); t90032; });
(void)({ const Value t90033 = P14_42474; ({ const Value t90034[] = {Value(0.0), Value((-0.5)), Value(w_42477), Value(2.8), white2_42478}; invoke(t90033, NM(259), SITE(58644), t90034, uint32_t(5)); }); });
(void)({ const Value t90035 = P14_42474; ({ const Value t90036[] = {Value(0.0), Value(2.3), Value(w_42477), Value(5.4), wood4_42475}; invoke(t90035, NM(259), SITE(58645), t90036, uint32_t(5)); }); });
if ((m3_42472 > 1.4)) {
{
{ double f3_42479 = 0.0;
for (; (f3_42479 < 2.0); (f3_42479 = (f3_42479 + 1.0))) {
{ double e_42480 = 0.0;
for (; (e_42480 < 4.0); (e_42480 = (e_42480 + 1.0))) {
{ double q2_42481 = 0.0;
for (; (q2_42481 < 2.0); (q2_42481 = (q2_42481 + 1.0))) {
(void)({ const Value t90040 = P14_42474; ({ const Value t90041[] = {Value(({ double t90042 = (1.5 + (e_42480 * 3.1)); (t90042 + (q2_42481 * 1.05)); })), Value((3.0 + (f3_42479 * 2.6))), Value(0.85), Value(1.0), ({ const Value t90043[] = {K_42468, ({ const Value t90044[] = {get(i_42469, NM(296), SITE(58646)), Value(f3_42479), Value(e_42480)}; call(G.hash_28, undefined, t90044, uint32_t(3)); })}; call(G.pane_377, undefined, t90043, uint32_t(2)); }), Value((m3_42472 > 3.0))}; invoke(t90040, NM(259), SITE(58647), t90041, uint32_t(6)); }); });
} }
} }
} }
(void)({ const Value t90045 = P14_42474; ({ const Value t90046[] = {Value((-0.4)), Value(4.9), Value(14.6), Value(0.8), ({ const Value t90047 = T4_42470; ({ const Value t90048[] = {listed({Value(70.0), Value(48.0), Value(36.0)})}; invoke(t90047, NM(366), SITE(58648), t90048, uint32_t(1)); }); })}; invoke(t90045, NM(259), SITE(58649), t90046, uint32_t(5)); }); });
if ((less(get(K_42468, NM(445), SITE(58650)), Value(0.3), 0) && less(get(get(K_42468, NM(97), SITE(58651)), NM(389), SITE(58652)), Value(0.1), 1))) {
(void)({ const Value t90049 = P14_42474; ({ const Value t90050[] = {Value((-0.3)), Value(5.7), Value(14.4), Value(0.3), ({ const Value t90051 = T4_42470; ({ const Value t90052[] = {listed({Value(190.0), Value(58.0), Value(58.0)})}; invoke(t90051, NM(366), SITE(58653), t90052, uint32_t(1)); }); }), Value(false)}; invoke(t90049, NM(259), SITE(58654), t90050, uint32_t(6)); }); });
}
{ double e_42482 = 0.0;
for (; (e_42482 < 4.0); (e_42482 = (e_42482 + 1.0))) {
(void)({ const Value t90054 = P14_42474; ({ const Value t90055[] = {Value((1.8 + (e_42482 * 3.1))), Value(0.7), Value(1.0), Value(0.9), ({ const Value t90056[] = {K_42468, ({ const Value t90057[] = {get(i_42469, NM(296), SITE(58655)), Value(7.0), Value(e_42482)}; call(G.hash_28, undefined, t90057, uint32_t(3)); })}; call(G.pane_377, undefined, t90056, uint32_t(2)); }), Value(false)}; invoke(t90054, NM(259), SITE(58656), t90055, uint32_t(6)); }); });
} }
(void)({ const Value t90058 = P14_42474; ({ const Value t90059[] = {Value(17.0), Value((-0.3)), Value(2.6), Value(2.5), ({ const Value t90060 = T4_42470; ({ const Value t90061[] = {listed({Value(64.0), Value(46.0), Value(38.0)})}; invoke(t90060, NM(366), SITE(58657), t90061, uint32_t(1)); }); })}; invoke(t90058, NM(259), SITE(58658), t90059, uint32_t(5)); }); });
}
}
(void)({ const Value t90062 = P14_42474; ({ const Value t90063[] = {listed({listed({Value((-3.0)), Value(5.9)}), listed({Value((-1.6)), Value(8.6)}), listed({Value(4.0), Value(13.6)}), listed({Value((w_42477 - 4.0)), Value(13.6)}), listed({Value((w_42477 + 1.2)), Value(8.6)}), listed({Value((w_42477 + 3.0)), Value(3.4)}), listed({Value((w_42477 - 1.0)), Value(4.6)}), listed({Value(15.4), Value(7.0)}), listed({Value((-0.4)), Value(7.4)})}), roof4_42476}; invoke(t90062, NM(129), SITE(58659), t90063, uint32_t(2)); }); });
if ((m3_42472 > 1.6)) {
(void)({ const Value t90064 = P14_42474; ({ const Value t90065[] = {listed({listed({listed({Value((-2.2)), Value(7.5)}), listed({Value((w_42477 + 1.6)), Value(6.9)})}), listed({listed({Value((-0.4)), Value(9.7)}), listed({Value((w_42477 + 0.3)), Value(9.4)})}), listed({listed({Value(1.7), Value(11.6)}), listed({Value((w_42477 - 1.8)), Value(11.6)})})}), ({ const Value t90066 = K_42468; ({ const Value t90067[] = {({ const Value t90068 = K_42468; ({ const Value t90069[] = {get(get(K_42468, NM(97), SITE(58660)), NM(287), SITE(58661)), G.BLACK4_374, Value(0.4)}; invoke(t90068, NM(360), SITE(58662), t90069, uint32_t(3)); }); }), Value(0.28)}; invoke(t90066, NM(359), SITE(58663), t90067, uint32_t(2)); }); }), Value(0.6)}; invoke(t90064, NM(372), SITE(58664), t90065, uint32_t(3)); }); });
}
(void)({ const Value t90070 = P14_42474; ({ const Value t90071[] = {Value(8.0), Value(13.4), Value(1.1), Value(1.9), ({ const Value t90072 = T4_42470; ({ const Value t90073[] = {listed({Value(168.0), Value(158.0), Value(146.0)})}; invoke(t90072, NM(366), SITE(58665), t90073, uint32_t(1)); }); })}; invoke(t90070, NM(259), SITE(58666), t90071, uint32_t(5)); }); });
if (less(({ const Value t90074[] = {Value(5.0)}; call(r_42471, undefined, t90074, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t90075 = P14_42474; ({ const Value t90076[] = {Value((w_42477 + 6.0)), Value((-0.3)), Value(5.0), Value(3.2), wood4_42475}; invoke(t90075, NM(259), SITE(58667), t90076, uint32_t(5)); }); });
(void)({ const Value t90077 = P14_42474; ({ const Value t90078[] = {listed({listed({Value((w_42477 + 5.0)), Value(2.8)}), listed({Value((w_42477 + 8.5)), Value(5.4)}), listed({Value((w_42477 + 12.0)), Value(2.8)})}), roof4_42476}; invoke(t90077, NM(129), SITE(58668), t90078, uint32_t(2)); }); });
}
}
if (less(({ const Value t90079[] = {Value(6.0)}; call(r_42471, undefined, t90079, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_42483 = 0.0;
for (; (e_42483 < 3.0); (e_42483 = (e_42483 + 1.0))) {
(void)({ const Value t90081 = get(K_42468, NM(127), SITE(58669)); ({ const Value t90082[] = {({ const Value t90083 = P14_42474; ({ const Value t90084[] = {Value(((-7.0) + (e_42483 * 1.5)))}; invoke(t90083, NM(300), SITE(58670), t90084, uint32_t(1)); }); }), ({ const Value t90085 = P14_42474; ({ const Value t90086[] = {Value(1.1)}; invoke(t90085, NM(367), SITE(58671), t90086, uint32_t(1)); }); }), Value((m3_42472 * 1.3)), Value((m3_42472 * 1.1))}; invoke(t90081, NM(73), SITE(58672), t90082, uint32_t(4)); }); });
} }
}
return undefined;
}
// westerlight 10936
Value w6397(const Call& c) { Globals& G = *now_; (void)c;     Value K_42518 = c[0]; Value i_42519 = c[1]; Value T4_42520 = c[2]; 
const Value t90221 = K_42518; needObject(t90221); Value c2_42521 = get(t90221, NM(127), SITE(58761)); Value L2_42522 = get(t90221, NM(97), SITE(58762)); Value m3_42523 = get(T4_42520, NM(361), SITE(58763)); Value y_42524 = ({ const Value t90222 = K_42518; ({ const Value t90223[] = {Value(5.5), get(i_42519, NM(298), SITE(58764))}; invoke(t90222, NM(420), SITE(58765), t90223, uint32_t(2)); }); }); Value P14_42525 = ({ const Value t90224[] = {K_42518, get(T4_42520, NM(300), SITE(58766)), y_42524, m3_42523, get(T4_42520, NM(92), SITE(58767))}; call(G.pen_376, undefined, t90224, uint32_t(5)); });
(void)({ const double t90225 = 0.8; set(get(K_42518, NM(127), SITE(58768)), NM(147), Value(t90225), SITE(58769)); t90225; });
(void)({ const Value t90226 = P14_42525; ({ const Value t90227[] = {listed({listed({Value((-75.0)), Value((-5.0))}), listed({Value((-42.0)), Value(0.0)}), listed({Value(42.0), Value(0.0)}), listed({Value(80.0), Value((-5.0))})}), get(T4_42520, NM(1114), SITE(58770))}; invoke(t90226, NM(129), SITE(58771), t90227, uint32_t(2)); }); });
for (Walk t90228(listed({Value((-29.0)), Value(17.0)})); t90228.next();) { Value a2_42528 = t90228.now();
{
(void)({ const Value t90229 = P14_42525; ({ const Value t90230[] = {a2_42528, Value(0.0), Value(12.0), Value(4.0), ({ const Value t90231 = T4_42520; ({ const Value t90232[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; invoke(t90231, NM(366), SITE(58772), t90232, uint32_t(1)); }); })}; invoke(t90229, NM(259), SITE(58773), t90230, uint32_t(5)); }); });
(void)({ const Value t90233 = P14_42525; ({ const Value t90234[] = {listed({listed({Value((num(a2_42528) - 0.6)), Value(4.0)}), listed({add(a2_42528, Value(2.6)), Value(8.4)}), listed({add(a2_42528, Value(9.4)), Value(8.4)}), listed({add(a2_42528, Value(12.6)), Value(4.0)})}), ({ const Value t90235 = T4_42520; ({ const Value t90236[] = {(less(get(K_42518, NM(445), SITE(58774)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(132.0), Value(74.0), Value(60.0)}))}; invoke(t90235, NM(366), SITE(58775), t90236, uint32_t(1)); }); })}; invoke(t90233, NM(129), SITE(58776), t90234, uint32_t(2)); }); });
}
}
double H5_42526 = 34.0;
{ double e_42530 = 0.0;
for (; (e_42530 < 7.0); (e_42530 = (e_42530 + 1.0))) {
{
double b_42531 = ((e_42530 * H5_42526) / 7.0); double q2_42532 = (((e_42530 + 1.0) * H5_42526) / 7.0);
(void)({ const Value t90238 = P14_42525; ({ const Value t90239[] = {listed({listed({Value((-num(f6398(b_42531, H5_42526)))), Value(b_42531)}), listed({Value((-num(f6398(q2_42532, H5_42526)))), Value(q2_42532)}), listed({f6398(q2_42532, H5_42526), Value(q2_42532)}), listed({f6398(b_42531, H5_42526), Value(b_42531)})}), ({ const Value t90240 = T4_42520; ({ const Value t90241[] = {(truthy(double(i32(e_42530) & i32(1.0))) ? listed({Value(184.0), Value(56.0), Value(48.0)}) : listed({Value(224.0), Value(222.0), Value(214.0)}))}; invoke(t90240, NM(366), SITE(58777), t90241, uint32_t(1)); }); }), Value(false)}; invoke(t90238, NM(129), SITE(58778), t90239, uint32_t(3)); }); });
}
} }
(void)({ const Value t90242 = P14_42525; ({ const Value t90243[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-2.5)), Value(H5_42526)}), listed({Value(2.5), Value(H5_42526)}), listed({Value(4.2), Value(0.0)})})}), get(T4_42520, NM(92), SITE(58779)), Value(0.8)}; invoke(t90242, NM(372), SITE(58780), t90243, uint32_t(3)); }); });
(void)({ const Value t90244 = P14_42525; ({ const Value t90245[] = {Value((-3.4)), Value(H5_42526), Value(6.8), Value(0.8), ({ const Value t90246 = T4_42520; ({ const Value t90247[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t90246, NM(366), SITE(58781), t90247, uint32_t(1)); }); })}; invoke(t90244, NM(259), SITE(58782), t90245, uint32_t(5)); }); });
(void)({ const Value t90248 = P14_42525; ({ const Value t90249[] = {Value((-1.8)), Value((H5_42526 + 0.8)), Value(3.6), Value(3.2), ({ const Value t90250 = K_42518; ({ const Value t90251[] = {({ const Value t90252 = K_42518; ({ const Value t90253[] = {({ const Value t90254 = L2_42522; ({ const Value t90255[] = {listed({Value(120.0), Value(136.0), Value(142.0)})}; invoke(t90254, NM(393), SITE(58783), t90255, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), ({ const Value t90256 = L2_42522; ({ const Value t90257[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t90256, NM(84), SITE(58784), t90257, uint32_t(4)); }); })}; invoke(t90252, NM(360), SITE(58785), t90253, uint32_t(3)); }); })}; invoke(t90250, NM(359), SITE(58786), t90251, uint32_t(1)); }); })}; invoke(t90248, NM(259), SITE(58787), t90249, uint32_t(5)); }); });
(void)({ const Value t90258 = P14_42525; ({ const Value t90259[] = {listed({listed({Value((-2.1)), Value((H5_42526 + 4.0))}), listed({Value(0.0), Value((H5_42526 + 6.4))}), listed({Value(2.1), Value((H5_42526 + 4.0))})}), ({ const Value t90260 = T4_42520; ({ const Value t90261[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t90260, NM(366), SITE(58788), t90261, uint32_t(1)); }); })}; invoke(t90258, NM(129), SITE(58789), t90259, uint32_t(2)); }); });
if (less(get(L2_42522, NM(79), SITE(58790)), Value(0.01), 1)) {
{
double t_42533 = Jmod(num(get(K_42518, NM(90), SITE(58791))), 3.0); double on13_42534 = ((t_42533 < 1.0) ? 1.0 : 0.12); Value yy_42535 = ({ const Value t90262 = P14_42525; ({ const Value t90263[] = {Value((H5_42526 + 2.4))}; invoke(t90262, NM(367), SITE(58792), t90263, uint32_t(1)); }); }); Value g_42536 = ({ const Value t90264 = c2_42521; ({ const Value t90265[] = {get(T4_42520, NM(300), SITE(58793)), yy_42535, Value(0.0), get(T4_42520, NM(300), SITE(58794)), yy_42535, Value(30.0)}; invoke(t90264, NM(282), SITE(58795), t90265, uint32_t(6)); }); });
(void)({ const Value t90266 = g_42536; ({ const Value t90267[] = {Value(0.0), ({ const Value t90268 = K_42518; ({ const Value t90269[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(((0.55 * num(({ const Value t90270 = L2_42522; ({ const Value t90271[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t90270, NM(84), SITE(58796), t90271, uint32_t(4)); }); }))) * on13_42534))}; invoke(t90268, NM(359), SITE(58797), t90269, uint32_t(2)); }); })}; invoke(t90266, NM(68), SITE(58798), t90267, uint32_t(2)); }); });
(void)({ const Value t90272 = g_42536; ({ const Value t90273[] = {Value(1.0), ({ const Value t90274 = K_42518; ({ const Value t90275[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.0)}; invoke(t90274, NM(359), SITE(58799), t90275, uint32_t(2)); }); })}; invoke(t90272, NM(68), SITE(58800), t90273, uint32_t(2)); }); });
(void)({ const Value t90276 = g_42536; set(c2_42521, NM(49), t90276, SITE(58801)); t90276; });
(void)({ const Value t90277 = c2_42521; ({ const Value t90278[] = {Value((num(get(T4_42520, NM(300), SITE(58802))) - 30.0)), Value((num(yy_42535) - 30.0)), Value(60.0), Value(60.0)}; invoke(t90277, NM(73), SITE(58803), t90278, uint32_t(4)); }); });
}
}
return undefined;
}
// run2 10963
Value w6400(const Call& c) { (void)c;     Value K_42538 = c[0]; Value P14_42539 = c[1]; Value v_42540 = c[2]; Value ph_42541 = c[3]; Value dir_42542 = c[4]; 
return Value((num(dir_42542) * ({ double t90284 = Jmod(num(add(Value(Jmod(({ double t90283 = (num(get(K_42538, NM(90), SITE(58810))) * num(v_42540)); (t90283 + (num(ph_42541) * num(P14_42539))); }), num(P14_42539))), P14_42539)), num(P14_42539)); (t90284 - (num(P14_42539) / 2.0)); })));
}
// draw 11357
Value w6443(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42777 = c[0]; Value r_42778 = c[1]; Value s2_42779 = c[2]; 
Value q2_42780 = (less(({ const Value t90744[] = {Value(1.0)}; call(r_42778, undefined, t90744, uint32_t(1)); }), Value(0.5), 0) ? G.SAND_392 : G.GREY_400); Value R3_42781 = (less(({ const Value t90745[] = {Value(2.0)}; call(r_42778, undefined, t90745, uint32_t(1)); }), Value(0.5), 0) ? G.SLATE2_398 : G.TILE2_399);
(void)({ const Value t90746 = P14_42777; ({ const Value t90747[] = {Value(11.0), Value((-2.0)), Value(40.0), Value(22.0), q2_42780}; invoke(t90746, NM(259), SITE(59110), t90747, uint32_t(5)); }); });
(void)({ const Value t90748 = P14_42777; ({ const Value t90749[] = {listed({listed({Value(10.4), Value(19.7)}), listed({Value(12.0), Value(36.0)}), listed({Value(47.0), Value(36.0)}), listed({Value(52.0), Value(19.7)})}), ({ const Value t90750 = P14_42777; ({ const Value t90751[] = {R3_42781}; invoke(t90750, NM(375), SITE(59111), t90751, uint32_t(1)); }); })}; invoke(t90748, NM(129), SITE(59112), t90749, uint32_t(2)); }); });
(void)({ const Value t90752 = P14_42777; ({ const Value t90753[] = {listed({listed({Value(50.0), Value((-2.0))}), listed({Value(50.0), Value(20.0)}), listed({Value(56.0), Value(17.6)}), listed({Value(58.0), Value(15.0)}), listed({Value(58.0), Value((-2.0))})}), q2_42780}; invoke(t90752, NM(129), SITE(59113), t90753, uint32_t(2)); }); });
(void)({ const Value t90754 = P14_42777; ({ const Value t90755[] = {listed({listed({Value(49.0), Value(19.7)}), listed({Value(47.0), Value(34.0)}), listed({Value(53.0), Value(27.0)}), listed({Value(58.6), Value(14.8)})}), ({ const Value t90756 = P14_42777; ({ const Value t90757[] = {R3_42781}; invoke(t90756, NM(375), SITE(59114), t90757, uint32_t(1)); }); })}; invoke(t90754, NM(129), SITE(59115), t90755, uint32_t(2)); }); });
(void)({ const Value t90758[] = {P14_42777, ({ const Value t90759 = global(NM(319), SITE(59116)); ({ const Value t90760[] = {made(SHAPE(14), {Value(7.0)}), Value(function(w6444, "", 2, {}, 2))}; invoke(t90759, NM(320), SITE(59117), t90760, uint32_t(2)); }); }), G.DARK2_408}; call(G.gothic_407, undefined, t90758, uint32_t(3)); });
(void)({ const Value t90761[] = {P14_42777, Value(14.3), Value(5.0), Value(7.0), Value(5.4), Value(2.4), Value(9.0), s2_42779, Value(0.3)}; call(G.win_402, undefined, t90761, uint32_t(9)); });
{ double e_42784 = 0.0;
for (; (e_42784 < 8.0); (e_42784 = (e_42784 + 1.0))) {
{
(void)({ const Value t90763 = P14_42777; ({ const Value t90764[] = {Value((12.0 + (e_42784 * 5.4))), Value((-2.0)), Value(1.3), Value(19.0), q2_42780}; invoke(t90763, NM(259), SITE(59118), t90764, uint32_t(5)); }); });
(void)({ const Value t90765[] = {P14_42777, Value((12.0 + (e_42784 * 5.4))), Value(16.9), Value(1.3), Value(2.6), q2_42780, Value(0.1)}; call(G.tri_401, undefined, t90765, uint32_t(7)); });
}
} }
(void)({ const Value t90766 = P14_42777; ({ const Value t90767[] = {Value(0.0), Value((-2.0)), Value(11.4), Value(46.0), q2_42780}; invoke(t90766, NM(259), SITE(59119), t90767, uint32_t(5)); }); });
(void)({ const Value t90768[] = {P14_42777, listed({listed({Value(3.7), Value(27.0), Value(4.0), Value(13.0)}), listed({Value(4.0), Value(12.0), Value(3.4), Value(9.0)}), listed({Value(3.8), Value(0.0), Value(3.8), Value(6.0)})}), G.DARK2_408}; call(G.gothic_407, undefined, t90768, uint32_t(3)); });
(void)({ const Value t90769[] = {P14_42777, Value(5.7), Value(24.4), Value(1.7)}; call(G.clock_404, undefined, t90769, uint32_t(4)); });
for (Walk t90770(listed({Value(0.0), Value(10.0)})); t90770.next();) { Value a2_42785 = t90770.now();
{
(void)({ const Value t90771 = P14_42777; ({ const Value t90772[] = {a2_42785, Value((-2.0)), Value(1.4), Value(44.0), q2_42780}; invoke(t90771, NM(259), SITE(59120), t90772, uint32_t(5)); }); });
(void)({ const Value t90773[] = {P14_42777, a2_42785, Value(42.0), Value(1.4), Value(7.0), G.SLATE2_398, Value(0.1)}; call(G.tri_401, undefined, t90773, uint32_t(7)); });
}
}
(void)({ const Value t90774 = P14_42777; ({ const Value t90775[] = {listed({listed({Value(0.0), Value(43.7)}), listed({Value(2.0), Value(50.0)}), listed({Value(5.7), Value(80.0)}), listed({Value(9.4), Value(50.0)}), listed({Value(11.4), Value(43.7)})}), ({ const Value t90776 = P14_42777; ({ const Value t90777[] = {(less(({ const Value t90778[] = {Value(3.0)}; call(r_42778, undefined, t90778, uint32_t(1)); }), Value(0.5), 0) ? G.COPPER_397 : G.SLATE2_398)}; invoke(t90776, NM(375), SITE(59121), t90777, uint32_t(1)); }); })}; invoke(t90774, NM(129), SITE(59122), t90775, uint32_t(2)); }); });
(void)({ const Value t90779[] = {P14_42777, Value(5.7), Value(80.0), Value(3.0)}; call(G.cross_403, undefined, t90779, uint32_t(4)); });
return undefined;
}
// stone 11689
Value w6472(const Call& c) { Globals& G = *now_; (void)c;     Value k_42922 = c[0]; 
Value q2_42923 = ({ const Value t91182 = G.STONE_422; ({ const Value t91183[] = {Value(function(w6473, "", 1, {k_42922}, 2))}; invoke(t91182, NM(41), SITE(59334), t91183, uint32_t(1)); }); });
(void)({ const double t91184 = 1.0; set(q2_42923, NM(867), Value(t91184), SITE(59335)); t91184; });
return q2_42923;
}
// alpvillage 12525
Value w6528(const Call& c) { (void)c;     Value K_43266 = c[0]; Value i_43267 = c[1]; Value T4_43268 = c[2]; 
const Value t92007 = T4_43268; needObject(t92007); Value m3_43269 = get(t92007, NM(361), SITE(59876)); Value r_43270 = get(t92007, NM(313), SITE(59877)); Value g_43271 = ({ const Value t92008 = K_43266; ({ const Value t92009[] = {Value(0.55), m3_43269}; invoke(t92008, NM(492), SITE(59878), t92009, uint32_t(2)); }); }); double mm_43272 = (num(m3_43269) * num(g_43271)); double n3_43273 = (8.0 + double(i32((num(({ const Value t92010[] = {Value(1.0)}; call(r_43270, undefined, t92010, uint32_t(1)); })) * 7.0)) | i32(0.0))); Value l_43275 = Value(array());
{ double j_43277 = 0.0;
for (; (j_43277 < n3_43273); (j_43277 = (j_43277 + 1.0))) {
{
double a2_43278 = ({ double t92013 = ((j_43277 - (n3_43273 / 2.0)) * 12.5); (t92013 + (num(({ const Value t92012[] = {Value(2.0), Value(j_43277)}; call(r_43270, undefined, t92012, uint32_t(2)); })) * 7.0)); });
if ((std::fabs((a2_43278 - 2.0)) < 10.0)) {
continue;
}
(void)({ const Value t92014 = l_43275; ({ const Value t92015[] = {listed({Value(a2_43278), Value(((num(({ const Value t92016[] = {Value(3.0), Value(j_43277)}; call(r_43270, undefined, t92016, uint32_t(2)); })) * 8.0) - 1.0)), Value(j_43277)})}; invoke(t92014, NM(5), SITE(59879), t92015, uint32_t(1)); }); });
}
} }
(void)({ const Value t92017 = l_43275; ({ const Value t92018[] = {Value(function(w6530, "", 2, {}, 2))}; invoke(t92017, NM(21), SITE(59880), t92018, uint32_t(1)); }); });
(void)({ double t92019 = (num(get(T4_43268, NM(300), SITE(59881))) - (4.0 * mm_43272)); double t92020 = (f6529(0.0, T4_43268) - (3.0 * mm_43272)); f333(K_43266, Value(t92019), Value(t92020), Value((mm_43272 * 1.12)), made(SHAPE(1169), {get(i_43267, NM(296), SITE(59882)), get(T4_43268, NM(366), SITE(59883)), get(T4_43268, NM(92), SITE(59884))})); });
for (Walk t92021(l_43275); t92021.next();) { const Value t92022 = listOf(t92021.now()); Value a2_43281 = element(t92022, 0.0); Value up6_43282 = element(t92022, 1.0); Value j_43283 = element(t92022, 2.0);
(void)({ Value t92028 = ({ Value t92023 = get(T4_43268, NM(300), SITE(59885)); add(t92023, Value((num(a2_43281) * mm_43272))); }); double t92029 = (({ Value t92024 = get(T4_43268, NM(33), SITE(59886)); (num(t92024) - (num(up6_43282) * mm_43272)); }) + 1.5); double t92030 = (mm_43272 * (0.92 + (0.16 * num(({ const Value t92025[] = {Value(5.0), j_43283}; call(r_43270, undefined, t92025, uint32_t(2)); }))))); f327(K_43266, t92028, Value(t92029), Value(t92030), made(SHAPE(1170), {Value((8.0 + (6.0 * num(({ const Value t92026[] = {Value(4.0), j_43283}; call(r_43270, undefined, t92026, uint32_t(2)); }))))), Value((1.0 + double(i32((num(({ const Value t92027[] = {Value(6.0), j_43283}; call(r_43270, undefined, t92027, uint32_t(2)); })) * 1.6)) | i32(0.0)))), add(Value((num(get(i_43267, NM(296), SITE(59887))) * 7.0)), j_43283), get(T4_43268, NM(366), SITE(59888)), get(T4_43268, NM(92), SITE(59889))})); });
}
return undefined;
}
// sledge 13411
Value w6597(const Call& c) { Globals& G = *now_; (void)c;     Value K_43731 = c[0]; Value q2_43732 = c[1]; Value T4_43733 = c[2]; 
const Value t93342 = K_43731; needObject(t93342); Value c2_43734 = get(t93342, NM(127), SITE(60874)); const Value t93343 = T4_43733; needObject(t93343); Value m3_43735 = get(t93343, NM(361), SITE(60875));
{ double j_43736 = 0.0;
for (; (j_43736 < 4.0); (j_43736 = (j_43736 + 1.0))) {
{
double u_43737 = Jmod(num(({ double t93347 = (num(get(K_43731, NM(90), SITE(60876))) / 17.0); add(Value(t93347), ({ const Value t93345 = T4_43733; ({ const Value t93346[] = {Value(j_43736)}; invoke(t93345, NM(313), SITE(60877), t93346, uint32_t(1)); }); })); })), 1.0); double d_43738 = (less(({ const Value t93348 = T4_43733; ({ const Value t93349[] = {Value(9.0)}; invoke(t93348, NM(313), SITE(60878), t93349, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
if ((u_43737 < 0.3)) {
{
double g_43739 = (u_43737 / 0.3); Value X_43740 = ({ Value t93351 = get(q2_43732, NM(283), SITE(60879)); add(t93351, Value((d_43738 * num(({ const Value t93350[] = {Value((-13.0)), Value(13.0), Value((g_43739 * g_43739))}; call(G.mix_25, undefined, t93350, uint32_t(3)); }))))); }); const Value t93354 = listOf(({ const Value t93352 = T4_43733; ({ const Value t93353[] = {X_43740}; invoke(t93352, NM(6), SITE(60880), t93353, uint32_t(1)); }); })); Value x_43741 = element(t93354, 0.0); Value y_43742 = element(t93354, 1.0);
(void)({ const Value t93357 = ({ const Value t93355 = T4_43733; ({ const Value t93356[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t93355, NM(74), SITE(60881), t93356, uint32_t(1)); }); }); set(c2_43734, NM(146), t93357, SITE(60882)); t93357; });
(void)({ const double t93358 = Jmax(1.0, (0.1 * num(m3_43735))); set(c2_43734, NM(147), Value(t93358), SITE(60883)); t93358; });
(void)({ const Value t93359 = c2_43734; invoke(t93359, NM(148), SITE(60884), nullptr, uint32_t(0)); });
(void)({ const Value t93360 = c2_43734; ({ const Value t93361[] = {Value((num(x_43741) - (0.6 * num(m3_43735)))), Value((num(y_43742) - (0.3 * num(m3_43735))))}; invoke(t93360, NM(149), SITE(60885), t93361, uint32_t(2)); }); });
(void)({ const Value t93362 = c2_43734; ({ const Value t93363[] = {add(x_43741, Value((0.6 * num(m3_43735)))), Value((num(y_43742) - (0.3 * num(m3_43735))))}; invoke(t93362, NM(62), SITE(60886), t93363, uint32_t(2)); }); });
(void)({ const Value t93364 = c2_43734; ({ const Value t93365[] = {Value((num(x_43741) - (0.6 * num(m3_43735)))), y_43742}; invoke(t93364, NM(149), SITE(60887), t93365, uint32_t(2)); }); });
(void)({ const Value t93366 = c2_43734; ({ const Value t93367[] = {add(x_43741, Value(((d_43738 * 0.6) * num(m3_43735)))), y_43742}; invoke(t93366, NM(62), SITE(60888), t93367, uint32_t(2)); }); });
(void)({ const Value t93368 = c2_43734; ({ const Value t93369[] = {add(x_43741, Value(((d_43738 * 0.8) * num(m3_43735)))), Value((num(y_43742) - (0.3 * num(m3_43735))))}; invoke(t93368, NM(62), SITE(60889), t93369, uint32_t(2)); }); });
(void)({ const Value t93370 = c2_43734; invoke(t93370, NM(150), SITE(60890), nullptr, uint32_t(0)); });
(void)({ const Value t93371 = K_43731; ({ const Value t93372[] = {X_43740, get(q2_43732, NM(298), SITE(60891)), ({ const Value t93373[] = {K_43731, ({ Value t93374 = get(q2_43732, NM(302), SITE(60892)); add(t93374, Value(j_43736)); }), made(SHAPE(7), {TX(877), Value(d_43738)})}; call(G.kid_468, undefined, t93373, uint32_t(3)); })}; invoke(t93371, NM(312), SITE(60893), t93372, uint32_t(3)); }); });
}
} else {
{
double g_43743 = ((u_43737 - 0.3) / 0.7); Value X_43744 = ({ Value t93376 = get(q2_43732, NM(283), SITE(60894)); add(t93376, Value((d_43738 * num(({ const Value t93375[] = {Value(13.0), Value((-13.0)), Value(g_43743)}; call(G.mix_25, undefined, t93375, uint32_t(3)); }))))); });
(void)({ const Value t93377 = K_43731; ({ const Value t93378[] = {X_43744, get(q2_43732, NM(298), SITE(60895)), ({ const Value t93379[] = {K_43731, ({ Value t93380 = get(q2_43732, NM(302), SITE(60896)); add(t93380, Value(j_43736)); }), made(SHAPE(1178), {Value((((g_43743 * 26.0) / 0.46) * M_PI)), Value((-d_43738))})}; call(G.kid_468, undefined, t93379, uint32_t(3)); })}; invoke(t93377, NM(312), SITE(60897), t93378, uint32_t(3)); }); });
const Value t93383 = listOf(({ const Value t93381 = T4_43733; ({ const Value t93382[] = {add(X_43744, Value((d_43738 * 1.3)))}; invoke(t93381, NM(6), SITE(60898), t93382, uint32_t(1)); }); })); Value x_43745 = element(t93383, 0.0); Value y_43746 = element(t93383, 1.0);
(void)({ const Value t93386 = ({ const Value t93384 = T4_43733; ({ const Value t93385[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t93384, NM(74), SITE(60899), t93385, uint32_t(1)); }); }); set(c2_43734, NM(146), t93386, SITE(60900)); t93386; });
(void)({ const double t93387 = 1.0; set(c2_43734, NM(147), Value(t93387), SITE(60901)); t93387; });
(void)({ const Value t93388 = c2_43734; invoke(t93388, NM(148), SITE(60902), nullptr, uint32_t(0)); });
(void)({ const Value t93389 = c2_43734; ({ const Value t93390[] = {Value((num(x_43745) - (0.6 * num(m3_43735)))), Value((num(y_43746) - (0.3 * num(m3_43735))))}; invoke(t93389, NM(149), SITE(60903), t93390, uint32_t(2)); }); });
(void)({ const Value t93391 = c2_43734; ({ const Value t93392[] = {add(x_43745, Value((0.6 * num(m3_43735)))), Value((num(y_43746) - (0.3 * num(m3_43735))))}; invoke(t93391, NM(62), SITE(60904), t93392, uint32_t(2)); }); });
(void)({ const Value t93393 = c2_43734; ({ const Value t93394[] = {Value((num(x_43745) - (0.6 * num(m3_43735)))), Value((num(y_43746) - 1.0))}; invoke(t93393, NM(149), SITE(60905), t93394, uint32_t(2)); }); });
(void)({ const Value t93395 = c2_43734; ({ const Value t93396[] = {add(x_43745, Value((0.6 * num(m3_43735)))), Value((num(y_43746) - 1.0))}; invoke(t93395, NM(62), SITE(60906), t93396, uint32_t(2)); }); });
(void)({ const Value t93397 = c2_43734; ({ const Value t93398[] = {Value((num(x_43745) - ((d_43738 * 0.6) * num(m3_43735)))), Value((num(y_43746) - (0.3 * num(m3_43735))))}; invoke(t93397, NM(149), SITE(60907), t93398, uint32_t(2)); }); });
(void)({ const Value t93399 = c2_43734; ({ const Value t93400[] = {Value((num(x_43745) - ((d_43738 * 1.2) * num(m3_43735)))), Value((num(y_43746) - (0.6 * num(m3_43735))))}; invoke(t93399, NM(62), SITE(60908), t93400, uint32_t(2)); }); });
(void)({ const Value t93401 = c2_43734; invoke(t93401, NM(150), SITE(60909), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// boathouses 14900
Value w6682(const Call& c) { Globals& G = *now_; (void)c;     Value K_44505 = c[0]; Value i_44506 = c[1]; Value T4_44507 = c[2]; 
Value R3_44508 = ({ const Value t95830[] = {K_44505}; call(G.river2_471, undefined, t95830, uint32_t(1)); });
if (!truthy(R3_44508)) {
return undefined;
}
double n3_44509 = (5.0 + double(i32((num(({ const Value t95831 = T4_44507; ({ const Value t95832[] = {Value(1.0)}; invoke(t95831, NM(313), SITE(62538), t95832, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value y_44510 = ({ const Value t95833 = K_44505; ({ const Value t95834[] = {get(R3_44508, NM(537), SITE(62539)), get(i_44506, NM(298), SITE(62540))}; invoke(t95833, NM(420), SITE(62541), t95834, uint32_t(2)); }); });
{ double e_44512 = 0.0;
for (; (e_44512 < n3_44509); (e_44512 = (e_44512 + 1.0))) {
{
Value P15_44513 = ({ Value t95837 = ({ Obj* t95836 = object(2); copyInto(t95836, T4_44507); t95836->put(NM(33), y_44510); Value{t95836}; }); f228(K_44505, t95837, made(SHAPE(837), {Value(((e_44512 - (n3_44509 / 2.0)) * 7.6))})); }); Value s2_44514 = ({ Value t95838 = get(i_44506, NM(296), SITE(62542)); add(t95838, Value(e_44512)); }); Value q2_44515 = ({ Value t95840 = listed({listed({Value(128.0), Value(74.0), Value(54.0)}), listed({Value(86.0), Value(108.0), Value(92.0)}), listed({Value(104.0), Value(84.0), Value(64.0)}), listed({Value(148.0), Value(62.0), Value(50.0)})}); element(t95840, double(i32((num(({ const Value t95839[] = {s2_44514, Value(1.0)}; call(G.hash_28, undefined, t95839, uint32_t(2)); })) * 4.0)) | i32(0.0))); }); bool reed3_44516 = less(({ const Value t95841[] = {s2_44514, Value(2.0)}; call(G.hash_28, undefined, t95841, uint32_t(2)); }), Value(0.6), 0);
(void)({ const Value t95842 = P15_44513; ({ const Value t95843[] = {listed({listed({listed({Value(0.6), Value((-0.4))}), listed({Value(0.6), Value(1.0)})}), listed({listed({Value(5.6), Value((-0.4))}), listed({Value(5.6), Value(1.0)})})}), get(P15_44513, NM(365), SITE(62543)), Value(1.0)}; invoke(t95842, NM(372), SITE(62544), t95843, uint32_t(3)); }); });
(void)({ const Value t95844 = P15_44513; ({ const Value t95845[] = {Value(0.0), Value(0.8), Value(6.2), Value(2.6), Value(2.6), q2_44515, (reed3_44516 ? listed({Value(130.0), Value(116.0), Value(90.0)}) : listed({Value(98.0), Value(96.0), Value(94.0)})), Value(0.5)}; invoke(t95844, NM(379), SITE(62545), t95845, uint32_t(8)); }); });
(void)({ const Value t95846 = P15_44513; ({ const Value t95847[] = {Value(1.5), Value(0.5), Value(3.2), Value(2.5), listed({Value(44.0), Value(42.0), Value(40.0)})}; invoke(t95846, NM(259), SITE(62546), t95847, uint32_t(5)); }); });
(void)({ const Value t95848 = P15_44513; ({ const Value t95849[] = {Value(2.5), Value(3.6), Value(1.2), Value(0.9), listed({Value(206.0), Value(200.0), Value(186.0)}), Value(false)}; invoke(t95848, NM(259), SITE(62547), t95849, uint32_t(6)); }); });
if (less(({ const Value t95850[] = {s2_44514, Value(3.0)}; call(G.hash_28, undefined, t95850, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t95851 = P15_44513; ({ const Value t95852[] = {Value(3.1), Value(3.4), Value(1.7), G.WARM2_340, Value(0.7), ({ const Value t95853[] = {s2_44514, Value(4.0)}; call(G.hash_28, undefined, t95853, uint32_t(2)); })}; invoke(t95851, NM(383), SITE(62548), t95852, uint32_t(6)); }); });
}
}
} }
Value P14_44511 = f228(K_44505, ({ Obj* t95854 = object(2); copyInto(t95854, T4_44507); t95854->put(NM(33), y_44510); Value{t95854}; }), undefined);
(void)({ const Value t95855 = P14_44511; ({ const Value t95856[] = {Value((((-n3_44509) * 3.8) - 9.0)), Value(0.3), Value(9.0), Value(0.35), listed({Value(140.0), Value(118.0), Value(90.0)})}; invoke(t95855, NM(259), SITE(62549), t95856, uint32_t(5)); }); });
(void)({ const Value t95857 = P14_44511; ({ const Value t95858[] = {({ const Value t95859 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t95860[] = {Value(function(w6683, "", 1, {Value(n3_44509)}, 2))}; invoke(t95859, NM(41), SITE(62550), t95860, uint32_t(1)); }); }), listed({Value(110.0), Value(92.0), Value(72.0)}), Value(1.0)}; invoke(t95857, NM(372), SITE(62551), t95858, uint32_t(3)); }); });
(void)({ const Value t95861[] = {K_44505, P14_44511, Value(((-n3_44509) * 3.8)), Value((n3_44509 * 3.8)), Value(2.0)}; call(G.mirror_351, undefined, t95861, uint32_t(5)); });
return undefined;
}
// function 15715
Value w6765(const Call& c) { (void)c;     Value R3_45067 = c[0]; 
return Value((truthy(get(R3_45067, NM(489), SITE(63444))) ? 1.0 : 0.0));
}
// altaz 18524
Value w6916(const Call& c) { Globals& G = *now_; (void)c;     Value ha_45773 = c[0]; Value dec_45774 = c[1]; Value lat2_45775 = c[2]; 
double s2_45776 = ((std::sin(num(lat2_45775)) * std::sin(num(dec_45774))) + ((std::cos(num(lat2_45775)) * std::cos(num(dec_45774))) * std::cos(num(ha_45773)))); double el2_45777 = std::asin(num(({ const Value t99035[] = {Value(s2_45776), Value((-1.0)), Value(1.0)}; call(G.clamp_24, undefined, t99035, uint32_t(3)); })));
return made(SHAPE(1231), {Value(el2_45777), Value(std::atan2(((-std::cos(num(dec_45774))) * std::sin(num(ha_45773))), ((std::sin(num(dec_45774)) * std::cos(num(lat2_45775))) - ((std::cos(num(dec_45774)) * std::sin(num(lat2_45775))) * std::cos(num(ha_45773))))))});
}
// rgba 19407
Value w6954(const Call& c) { (void)c;     Value c2_45887 = c[0]; Value a2_45888 = c[1]; 
return glue({TX(42), element(c2_45887, 0.0), TX(25), element(c2_45887, 1.0), TX(25), element(c2_45887, 2.0), TX(25), ({ const Value t99242 = Value(Jmax(0.0, Jmin(1.0, num(a2_45888)))); ({ const Value t99243[] = {Value(3.0)}; invoke(t99242, NM(81), SITE(64592), t99243, uint32_t(1)); }); }), TX(43)});
}
// function 19792
Value w6977(const Call& c) { (void)c;     Value a2_45969 = c[0]; Value b_45970 = c[1]; 
return Value(({ Value t99521 = get(a2_45969, NM(283), SITE(64883)); (num(t99521) - num(get(b_45970, NM(283), SITE(64884)))); }));
}
// do 19800
Value w6978(const Call& c) { (void)c;   const double n3_45967 = num(c.fn->held_()[0]); const Value T4_45963 = c.fn->held_()[1];  Value q2_45971 = c[0]; 
(void)({ const double t99522 = n3_45967; set(q2_45971, NM(2512), Value(t99522), SITE(64885)); t99522; });
(void)({ const double t99523 = 0.0; set(q2_45971, NM(2513), Value(t99523), SITE(64886)); t99523; });
if (truthy(({ const Value t99527 = ({ const Value t99524 = get(T4_45963, NM(1050), SITE(64887)); !truthy(t99524) ? t99524 : Value(equal(get(q2_45971, NM(632), SITE(64888)), Value(0.0))); }); !truthy(t99527) ? t99527 : Value(!truthy(get(({ const Value t99525 = get(T4_45963, NM(1212), SITE(64889)); ({ const Value t99526[] = {get(q2_45971, NM(283), SITE(64890))}; invoke(t99525, NM(6), SITE(64891), t99526, uint32_t(1)); }); }), NM(569), SITE(64892)))); }))) {
(void)({ const double t99528 = n3_45967; set(q2_45971, NM(2096), Value(t99528), SITE(64893)); t99528; });
}
return undefined;
}
// patience 21921
Value w7174(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46986 = c[0]; Value t_46987 = c[1]; 
bool back4_46988 = ((less(get(self, NM(1440), SITE(67785)), Value(0.3), 0) || ({ Value t102279 = get(self, NM(1440), SITE(67786)); equal(t102279, ({ 0.0; undefined; })); })) && less(get(self, NM(901), SITE(67787)), Value(0.75), 0)); Value alone_46989 = ({ const Value t102283 = ({ const Value t102280 = get(get(self, NM(657), SITE(67788)), NM(84), SITE(67789)); !truthy(t102280) ? t102280 : get(get(self, NM(657), SITE(67790)), NM(2569), SITE(67791)); }); !truthy(t102283) ? t102283 : Value(!truthy(({ const Value t102281 = get(self, NM(330), SITE(67792)); ({ const Value t102282[] = {Value(function(w7175, "", 1, {self}, 2))}; invoke(t102281, NM(8), SITE(67793), t102282, uint32_t(1)); }); }))); });
return Value(less(t_46987, Value((back4_46988 ? 1.0 : ({ double t102285 = (1.7 + (0.8 * num(({ const Value t102284[] = {Value(double(i32(num(get(o_46986, NM(1), SITE(67794)))) | i32(0.0))), Value(379.0)}; call(G.hash_28, undefined, t102284, uint32_t(2)); })))); (t102285 + (truthy(alone_46989) ? 0.6 : 0.0)); }))), 0));
}
// reach 25648
Value w7248(const Call& c) { (void)c;     Value q2_47497 = c[0]; 
Value x_47498 = Value(0.0); Value y_47499 = Value(0.0); double low9_47500 = 9.0;
double s2_47501 = std::sin((-num(get(q2_47497, NM(737), SITE(69337))))); double k_47502 = std::cos(num(get(q2_47497, NM(737), SITE(69338))));
for (Walk t103678(({ const Value t103680 = get(q2_47497, NM(103), SITE(69339)); ({ const Value t103681[] = {regex(TX(6202), "g")}; invoke(t103680, NM(2138), SITE(69340), t103681, uint32_t(1)); }); })); t103678.next();) { const Value t103679 = listOf(t103678.now()); Value t_47505 = element(t103679, 1.0); Value n3_47506 = element(t103679, 2.0);
{
Value v_47507 = ({ const Value t103685 = ({ const Value t103684 = ({ const Value t103682 = n3_47506; ({ const Value t103683[] = {regex(TX(6201), "g")}; invoke(t103682, NM(1023), SITE(69341), t103683, uint32_t(1)); }); }); truthy(t103684) ? t103684 : Value(array()); }); ({ const Value t103686[] = {global(NM(1021), SITE(69342))}; invoke(t103685, NM(41), SITE(69343), t103686, uint32_t(1)); }); });
if (equal(t_47505, TX(2001))) {
(void)(x_47498 = element(v_47507, 0.0));
} else {
if (equal(t_47505, TX(2390))) {
(void)(y_47499 = element(v_47507, 0.0));
} else {
{
(void)(x_47498 = element(v_47507, (num(lengthOf(v_47507, SITE(69344))) - 2.0)));
(void)(y_47499 = element(v_47507, (num(lengthOf(v_47507, SITE(69345))) - 1.0)));
}
}
}
(void)(low9_47500 = ({ double t103688 = low9_47500; Jmin(t103688, ({ double t103687 = (num(x_47498) * s2_47501); (t103687 + (num(y_47499) * k_47502)); })); }));
}
}
double need3_47503 = Jmax(0.0, (num(({ double t103689 = low9_47500; add(Value(t103689), element(get(q2_47497, NM(702), SITE(69346)), 1.0)); })) - 0.05)); double dip2_47504 = Jmin((0.07 * num(get(q2_47497, NM(543), SITE(69347)))), need3_47503);
(void)({ const double t103690 = Jmin(0.45, ((need3_47503 - dip2_47504) / Jmax(0.1, (-low9_47500)))); set(q2_47497, NM(169), Value(t103690), SITE(69348)); t103690; });
return Value(dip2_47504);
}
// function 27311
Value w7381(const Call& c) { (void)c;     Value y_47987 = c[0]; 
return listed({listed({Value((-5.2)), y_47987}), listed({Value((-1.8)), y_47987})});
}
// function 27385
Value w7388(const Call& c) { Globals& G = *now_; (void)c;     Value a2_48006 = c[0]; 
return made(SHAPE(1293), {({ const Value t105133[] = {get(a2_48006, NM(283), SITE(70446)), Value((30.0 - num(get(a2_48006, NM(298), SITE(70447))))), Value(0.4), Value(0.4)}; call(G.box3_851, undefined, t105133, uint32_t(4)); }), Value(true), get(a2_48006, NM(80), SITE(70448))});
}
// function 31417
Value w7495(const Call& c) { (void)c;   const Value S37_48368 = c.fn->held_()[0]; const Value who4_48369 = c.fn->held_()[1]; const Value from3_48371 = c.fn->held_()[2]; const Value gap3_48372 = c.fn->held_()[3];  Value __48373 = c[0]; Value i_48374 = c[1]; 
Value a2_48375 = ({ const Value t106540 = S37_48368; ({ const Value t106541[] = {(truthy(({ const Value t106544 = global(NM(319), SITE(71726)); ({ const Value t106545[] = {who4_48369}; invoke(t106544, NM(1661), SITE(71727), t106545, uint32_t(1)); }); })) ? ({ const Value t106542 = S37_48368; ({ const Value t106543[] = {who4_48369}; invoke(t106542, NM(896), SITE(71725), t106543, uint32_t(1)); }); }) : who4_48369), from3_48371}; invoke(t106540, NM(897), SITE(71728), t106541, uint32_t(2)); }); });
(void)({ const Value t106546 = ({ 0.0; undefined; }); set(a2_48375, NM(10), t106546, SITE(71729)); t106546; });
(void)({ const Value t106547 = a2_48375; const Value t106549 = get(t106547, NM(0), SITE(71730)); const double t106550 = (num(t106549) - ((num(get(a2_48375, NM(121), SITE(71731))) * num(i_48374)) * num(gap3_48372))); set(t106547, NM(0), Value(t106550), SITE(71732)); t106550; });
return a2_48375;
}
// function 32531
static Sleeper g7527(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48479 = c[0]; 
Value a2_48480 = ({ const Value t107232 = S37_48479; ({ const Value t107233[] = {({ const Value t107234 = S37_48479; ({ const Value t107235[] = {TX(729), TX(684), TX(897)}; invoke(t107234, NM(896), SITE(72235), t107235, uint32_t(3)); }); }), ({ const Value t107236 = S37_48479; ({ const Value t107237[] = {TX(35), TX(32)}; invoke(t107236, NM(896), SITE(72236), t107237, uint32_t(2)); }); })}; invoke(t107232, NM(897), SITE(72237), t107233, uint32_t(2)); }); }); Value b_48481 = ({ const Value t107238 = S37_48479; ({ const Value t107239[] = {TX(1239), add(get(S37_48479, NM(0), SITE(72238)), Value(0.6)), add(get(S37_48479, NM(298), SITE(72239)), Value(0.05))}; invoke(t107238, NM(904), SITE(72240), t107239, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107240 = a2_48480; ({ const Value t107241[] = {get(S37_48479, NM(0), SITE(72241)), get(S37_48479, NM(298), SITE(72242))}; invoke(t107240, NM(895), SITE(72243), t107241, uint32_t(2)); }); })});
(void)({ const Value t107242 = S37_48479; ({ const Value t107243[] = {TX(1851), Value((-20.0)), a2_48480}; invoke(t107242, NM(879), SITE(72244), t107243, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107244 = a2_48480; ({ const Value t107245[] = {TX(1126), Value(6.0), made(SHAPE(173), {Value(1.0)})}; invoke(t107244, NM(899), SITE(72245), t107245, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107246 = a2_48480; ({ const Value t107247[] = {TX(773), Value(2.0)}; invoke(t107246, NM(899), SITE(72246), t107247, uint32_t(2)); }); })});
(void)({ const Value t107248 = S37_48479; ({ const Value t107249[] = {TX(1851), Value((-20.0)), a2_48480}; invoke(t107248, NM(879), SITE(72247), t107249, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107250 = a2_48480; ({ const Value t107251[] = {TX(1126), Value(5.0), made(SHAPE(173), {Value(1.0)})}; invoke(t107250, NM(899), SITE(72248), t107251, uint32_t(3)); }); })});
if (truthy(({ const Value t107252 = S37_48479; ({ const Value t107253[] = {Value(0.12)}; invoke(t107252, NM(702), SITE(72249), t107253, uint32_t(1)); }); }))) {
{
(void)({ const Value t107254 = S37_48479; ({ const Value t107255[] = {TX(6238), Value((-8.0)), a2_48480}; invoke(t107254, NM(879), SITE(72250), t107255, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107256 = a2_48480; ({ const Value t107257[] = {TX(937), Value(3.0)}; invoke(t107256, NM(899), SITE(72251), t107257, uint32_t(2)); }); })});
}
}
(void)({ const Value t107258 = S37_48479; ({ const Value t107259[] = {({ const Value t107260 = Value(function(w7528, "", 0, {a2_48480, b_48481}, 0)); call(t107260, undefined, nullptr, uint32_t(0)); })}; invoke(t107258, NM(86), SITE(72252), t107259, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107261 = a2_48480; invoke(t107261, NM(901), SITE(72253), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7527(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7527(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// me 34162
Value w7628(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(848), SITE(73545)), NM(824), SITE(73546));
}
// slide 34277
static Sleeper g7643(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_48858 = c[0]; Value x_48859 = c[1]; Value t109218 = c[2]; if (t109218.undef()) t109218 = Value(1.2); Value v_48860 = t109218; Value t109219 = c[3]; if (t109219.undef()) t109219 = Value(false); Value back4_48861 = t109219; 
double d_48862 = (less(x_48859, get(a2_48858, NM(0), SITE(73705)), 1) ? 1.0 : (-1.0));
if (!truthy(back4_48861)) {
(void)({ const double t109220 = d_48862; set(a2_48858, NM(121), Value(t109220), SITE(73706)); t109220; });
}
while ((((num(x_48859) - num(get(a2_48858, NM(0), SITE(73707)))) * d_48862) > 0.01)) {
{
(void)({ const Value t109221 = a2_48858; const Value t109223 = get(t109221, NM(0), SITE(73708)); const Value t109224 = add(t109223, Value((d_48862 * ({ double t109225 = (num(v_48860) * num((co_await Rest{undefined}))); Jmin(t109225, ((num(x_48859) - num(get(a2_48858, NM(0), SITE(73709)))) * d_48862)); })))); set(t109221, NM(0), t109224, SITE(73710)); t109224; });
(void)({ const Value t109226 = get(a2_48858, NM(0), SITE(73711)); set(a2_48858, NM(652), t109226, SITE(73712)); t109226; });
}
}
co_return undefined;
}
Value w7643(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7643(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// x 34317
Value w7653(const Call& c) { (void)c;   const Value g_48874 = c.fn->held_()[0]; const Value L2_48875 = c.fn->held_()[1];   
return Value(({ Value t109254 = get(g_48874, NM(283), SITE(73739)); (num(t109254) - num(get(get(L2_48875, NM(906), SITE(73740)), NM(283), SITE(73741)))); }));
}
// leave 34341
Value w7661(const Call& c) { (void)c; Value self = c.self;  const Value g_48874 = c.fn->held_()[0]; const Value L2_48875 = c.fn->held_()[1];   
(void)({ const bool t109293 = false; set(g_48874, NM(98), Value(t109293), SITE(73766)); t109293; });
(void)({ const Value t109294 = get(g_48874, NM(89), SITE(73767)); set(g_48874, NM(85), t109294, SITE(73768)); t109294; });
(void)({ const Value t109295 = L2_48875; ({ const Value t109296[] = {TX(6274), Value((-16.0)), self, Value(0.8)}; invoke(t109295, NM(879), SITE(73769), t109296, uint32_t(4)); }); });
return undefined;
}
// function 34365
Value w7665(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_48892 = c.fn->held_()[0];   
return ({ const Value t109327 = get(get(self, NM(848), SITE(73791)), NM(2642), SITE(73792)); ({ const Value t109328[] = {q2_48892}; invoke(t109327, NM(611), SITE(73793), t109328, uint32_t(1)); }); });
}
// function 34371
Value w7667(const Call& c) { (void)c;     Value q2_48895 = c[0]; 
return Value(!truthy(get(q2_48895, NM(834), SITE(73840))));
}
// bucket 35151
Value w7808(const Call& c) { Globals& G = *now_; (void)c;     Value K_49526 = c[0]; Value a2_49527 = c[1]; Value x_49528 = c[2]; Value y_49529 = c[3]; Value m3_49530 = c[4]; Value t_49531 = c[5]; Value line8_49532 = c[6]; 
return ({ const Value t110620 = ({ const Value t110619[] = {K_49526, a2_49527, x_49528, y_49529, m3_49530, line8_49532}; call(G.pen2_1020, undefined, t110619, uint32_t(6)); }); ({ const Value t110621[] = {listed({listed({Value((-0.16)), Value(0.3)}), listed({Value(0.16), Value(0.3)}), listed({Value(0.12), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), ({ const Value t110622[] = {({ const Value t110623 = get(a2_49527, NM(159), SITE(74853)); truthy(t110623) ? t110623 : TX(98); })}; call(t_49531, undefined, t110622, uint32_t(1)); })}; invoke(t110620, NM(402), SITE(74854), t110621, uint32_t(2)); }); });
}
// function 41540
Value w7991(const Call& c) { (void)c;   const Value c2_50474 = c.fn->held_()[0];  Value n3_50475 = c[0]; 
return ({ const Value t112760[] = {({ const Value t112761 = c2_50474; ({ const Value t112762[] = {n3_50475, add(n3_50475, Value(2.0))}; invoke(t112761, NM(358), SITE(76327), t112762, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1083), SITE(76326)), undefined, t112760, uint32_t(2)); });
}
// function 41556
Value w7995(const Call& c) { (void)c;     Value a2_50487 = c[0]; Value b2_50488 = c[1]; 
return add(a2_50487, element(b2_50488, 0.0));
}
// section 43494
Value w8042(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_50671 = c[0]; 
Value i_50672 = add(({ const Value t113165[] = {Value((num(s2_50671) / G.G3_1171))}; call(G.floor4_1172, undefined, t113165, uint32_t(1)); }), Value(1.0));
while ((less(({ const Value t113166 = self; ({ const Value t113167[] = {i_50672}; invoke(t113166, NM(85), SITE(76660), t113167, uint32_t(1)); }); }), s2_50671, 1) || less(({ const Value t113168 = self; ({ const Value t113169[] = {Value(1.0), i_50672}; invoke(t113168, NM(103), SITE(76661), t113169, uint32_t(2)); }); }), Value(0.24), 0))) {
(i_50672 = Value((num(i_50672) - 1.0)));
}
return i_50672;
}
// function 43502
Value w8046(const Call& c) { (void)c;   const double x_50677 = num(c.fn->held_()[0]);  Value t_50695 = c[0]; 
return Value((less(Value(x_50677), get(t_50695, NM(283), SITE(76696)), 1) && less(Value(x_50677), get(t_50695, NM(85), SITE(76697)), 0)));
}
// hook 44924
Value w8165(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51478 = c[0]; Value seed2_51479 = c[1]; Value ph_51480 = c[2]; 
Value r_51481 = ({ const Value t114484[] = {seed2_51479, Value(19.0)}; call(G.dice4_1225, undefined, t114484, uint32_t(2)); }); Value l_51482 = Value(array()); double n3_51483 = Jround(((num(W6_51478) * 1.6) + 1.5)); double d_51484 = ({ call(r_51481, undefined, nullptr, uint32_t(0)); (1.0); });
{ double i_51485 = 0.0;
for (; (i_51485 < n3_51483); (i_51485 = (i_51485 + 1.0))) {
{
Value L2_51486 = ({ const Value t114486[] = {Value(0.5), Value(1.05)}; call(r_51481, undefined, t114486, uint32_t(2)); }); double hx7_51487 = (num(W6_51478) * (0.1 + ((0.62 * num(({ double t114488 = i_51485; add(Value(t114488), ({ const Value t114487[] = {Value(0.1), Value(0.9)}; call(r_51481, undefined, t114487, uint32_t(2)); })); }))) / n3_51483)));
(void)({ const Value t114489 = l_51482; ({ const Value t114490[] = {listed({Value(((d_51484 > 0.0) ? hx7_51487 : (num(W6_51478) - hx7_51487))), ({ const Value t114491[] = {Value(0.52), Value(0.82)}; call(r_51481, undefined, t114491, uint32_t(2)); }), L2_51486, Value(({ Value t114493 = ({ const Value t114492[] = {Value(0.26), Value(0.44)}; call(r_51481, undefined, t114492, uint32_t(2)); }); (num(t114493) * (0.5 + (0.5 * num(L2_51486)))); })), ({ const Value t114494[] = {Value(0.045), Value(0.085)}; call(r_51481, undefined, t114494, uint32_t(2)); }), ({ const Value t114495[] = {Value(0.0), Value(9.0)}; call(r_51481, undefined, t114495, uint32_t(2)); }), ({ const Value t114496[] = {Value(0.7), Value(1.0)}; call(r_51481, undefined, t114496, uint32_t(2)); })})}; invoke(t114489, NM(5), SITE(77040), t114490, uint32_t(1)); }); });
}
} }
return Value(function(w8166, "", 2, {l_51482, ph_51480, Value(d_51484)}, 2));
}
// broken 46934
Value w8282(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_52186 = c[0]; Value col_52187 = c[1]; Value y_52188 = c[2]; 
(void)({ const Value t116271 = c2_52186; invoke(t116271, NM(148), SITE(78541), nullptr, uint32_t(0)); });
(void)({ const Value t116272 = c2_52186; ({ const Value t116273[] = {Value(0.0), y_52188}; invoke(t116272, NM(149), SITE(78542), t116273, uint32_t(2)); }); });
(void)({ const Value t116274 = c2_52186; ({ const Value t116275[] = {Value(0.0), Value((num(y_52188) - 0.8))}; invoke(t116274, NM(62), SITE(78543), t116275, uint32_t(2)); }); });
(void)({ const Value t116276 = c2_52186; ({ const Value t116277[] = {Value(0.0), Value((num(y_52188) - 0.9)), Value(0.08), Value((num(y_52188) - 0.9))}; invoke(t116276, NM(157), SITE(78544), t116277, uint32_t(4)); }); });
(void)({ const Value t116278 = c2_52186; invoke(t116278, NM(150), SITE(78545), nullptr, uint32_t(0)); });
(void)({ const Value t116279 = c2_52186; invoke(t116279, NM(148), SITE(78546), nullptr, uint32_t(0)); });
(void)({ const Value t116280 = c2_52186; ({ const Value t116281[] = {Value(0.0), y_52188}; invoke(t116280, NM(149), SITE(78547), t116281, uint32_t(2)); }); });
(void)({ const Value t116282 = c2_52186; ({ const Value t116283[] = {Value((-0.3)), add(y_52188, Value(0.05)), Value((-0.52)), add(y_52188, Value(0.42))}; invoke(t116282, NM(157), SITE(78548), t116283, uint32_t(4)); }); });
(void)({ const Value t116284 = c2_52186; ({ const Value t116285[] = {Value((-0.34)), add(y_52188, Value(0.3))}; invoke(t116284, NM(62), SITE(78549), t116285, uint32_t(2)); }); });
(void)({ const Value t116286 = c2_52186; ({ const Value t116287[] = {Value((-0.2)), add(y_52188, Value(0.5))}; invoke(t116286, NM(62), SITE(78550), t116287, uint32_t(2)); }); });
(void)({ const Value t116288 = c2_52186; ({ const Value t116289[] = {Value(0.0), add(y_52188, Value(0.28))}; invoke(t116288, NM(62), SITE(78551), t116289, uint32_t(2)); }); });
(void)({ const Value t116290 = c2_52186; ({ const Value t116291[] = {Value(0.2), add(y_52188, Value(0.5))}; invoke(t116290, NM(62), SITE(78552), t116291, uint32_t(2)); }); });
(void)({ const Value t116292 = c2_52186; ({ const Value t116293[] = {Value(0.34), add(y_52188, Value(0.3))}; invoke(t116292, NM(62), SITE(78553), t116293, uint32_t(2)); }); });
(void)({ const Value t116294 = c2_52186; ({ const Value t116295[] = {Value(0.52), add(y_52188, Value(0.42))}; invoke(t116294, NM(62), SITE(78554), t116295, uint32_t(2)); }); });
(void)({ const Value t116296 = c2_52186; ({ const Value t116297[] = {Value(0.3), add(y_52188, Value(0.05)), Value(0.0), y_52188}; invoke(t116296, NM(157), SITE(78555), t116297, uint32_t(4)); }); });
(void)({ const Value t116298 = c2_52186; invoke(t116298, NM(158), SITE(78556), nullptr, uint32_t(0)); });
(void)({ const Value t116299 = col_52187; set(c2_52186, NM(49), t116299, SITE(78557)); t116299; });
(void)({ const Value t116300 = c2_52186; invoke(t116300, NM(74), SITE(78558), nullptr, uint32_t(0)); });
(void)({ const Value t116301 = c2_52186; invoke(t116301, NM(150), SITE(78559), nullptr, uint32_t(0)); });
return undefined;
}
// seat 46974
Value w8285(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_52199 = c[0]; Value col_52200 = c[1]; Value y_52201 = c[2]; 
(void)({ const Value t116330 = col_52200; set(c2_52199, NM(146), t116330, SITE(78577)); t116330; });
Value w_52202 = get(c2_52199, NM(147), SITE(78578));
(void)({ const double t116331 = Jmax(0.07, (num(w_52202) * 1.3)); set(c2_52199, NM(147), Value(t116331), SITE(78579)); t116331; });
(void)({ const Value t116332 = c2_52199; invoke(t116332, NM(148), SITE(78580), nullptr, uint32_t(0)); });
(void)({ const Value t116333 = c2_52199; ({ const Value t116334[] = {Value((-0.22)), y_52201}; invoke(t116333, NM(149), SITE(78581), t116334, uint32_t(2)); }); });
(void)({ const Value t116335 = c2_52199; ({ const Value t116336[] = {Value((-0.18)), add(y_52201, Value(0.45))}; invoke(t116335, NM(62), SITE(78582), t116336, uint32_t(2)); }); });
(void)({ const Value t116337 = c2_52199; ({ const Value t116338[] = {Value((-0.3)), add(y_52201, Value(0.95))}; invoke(t116337, NM(62), SITE(78583), t116338, uint32_t(2)); }); });
(void)({ const Value t116339 = c2_52199; ({ const Value t116340[] = {Value(0.24), y_52201}; invoke(t116339, NM(149), SITE(78584), t116340, uint32_t(2)); }); });
(void)({ const Value t116341 = c2_52199; ({ const Value t116342[] = {Value(0.2), add(y_52201, Value(0.45))}; invoke(t116341, NM(62), SITE(78585), t116342, uint32_t(2)); }); });
(void)({ const Value t116343 = c2_52199; ({ const Value t116344[] = {Value((-0.18)), add(y_52201, Value(0.45))}; invoke(t116343, NM(62), SITE(78586), t116344, uint32_t(2)); }); });
(void)({ const Value t116345 = c2_52199; ({ const Value t116346[] = {Value(0.2), add(y_52201, Value(0.45))}; invoke(t116345, NM(149), SITE(78587), t116346, uint32_t(2)); }); });
(void)({ const Value t116347 = c2_52199; ({ const Value t116348[] = {Value(0.2), add(y_52201, Value(0.66))}; invoke(t116347, NM(62), SITE(78588), t116348, uint32_t(2)); }); });
(void)({ const Value t116349 = c2_52199; ({ const Value t116350[] = {Value((-0.23)), add(y_52201, Value(0.66))}; invoke(t116349, NM(62), SITE(78589), t116350, uint32_t(2)); }); });
(void)({ const Value t116351 = c2_52199; invoke(t116351, NM(150), SITE(78590), nullptr, uint32_t(0)); });
(void)({ const Value t116352 = w_52202; set(c2_52199, NM(147), t116352, SITE(78591)); t116352; });
return undefined;
}
// beat 47562
Value w8326(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_52405 = c[0]; Value t117209 = c[1]; if (t117209.undef()) t117209 = Value(0.0); Value id_52406 = t117209; 
Value r_52407 = get(here3_52405, NM(293), SITE(79209));
(void)({ const Value t117211 = self; Value t117210 = get(t117211, NM(1622), SITE(79210)); if (t117210.none()) { t117210 = Value(0.0); set(t117211, NM(1622), t117210, SITE(79211)); } t117210; });
return ({ double t117215 = ({ Value t117213 = get(self, NM(1622), SITE(79212)); (num(t117213) * (0.9 + (0.2 * num(({ const Value t117212[] = {id_52406, Value(72.0)}; call(G.hash_28, undefined, t117212, uint32_t(2)); }))))); }); add(Value(t117215), ({ const Value t117214[] = {id_52406, Value(73.0)}; call(G.hash_28, undefined, t117214, uint32_t(2)); })); });
}
// frac2 47789
Value w8349(const Call& c) { (void)c;     Value x_52571 = c[0]; 
return Value((num(x_52571) - std::floor(num(x_52571))));
}
// branches 49960
Value w8501(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53878 = c[0]; Value wide3_53879 = c[1]; 
Value l_53880 = Value(array());
Box* n3_53881 = box(Value(0.0));

(void)f8502(0.0, 0.0, ((num(({ const Value t119938[] = {s2_53878, Value(1.0)}; call(G.hash_28, undefined, t119938, uint32_t(2)); })) - 0.5) * 0.06), 0.3, 4.0, l_53880, wide3_53879, s2_53878, n3_53881);
double top2_53883 = num(({ const Value t119939 = global(NM(39), SITE(81323)); ({ Arr* t119940 = array(1); spread(t119940, ({ const Value t119941 = l_53880; ({ const Value t119942[] = {Value(function(w8503, "", 1, {}, 2))}; invoke(t119941, NM(41), SITE(81324), t119942, uint32_t(1)); }); })); const Value t119940r = invoke(t119939, NM(412), SITE(81325), t119940->a, uint32_t(t119940->n)); keep(t119940); t119940r; }); }));
return ({ const Value t119943 = l_53880; ({ const Value t119944[] = {Value(function(w8504, "", 1, {Value(top2_53883)}, 2))}; invoke(t119943, NM(41), SITE(81326), t119944, uint32_t(1)); }); });
}
// put5 54356
Value f8547(Value n3_54072, Box* text2_54033, Value left_54070, Value own8_54069, Value out7_54030) { 
return Value(function(w8548, "", 3, {Value(reinterpret_cast<uint64_t>(text2_54033), 0), left_54070, own8_54069, n3_54072, out7_54030}, 2));
}
// function 54593
Value w8567(const Call& c) { (void)c; Value self = c.self;    Value a2_54150 = c[0]; Value b_54151 = c[1]; Value side7_54152 = c[2]; 
Box* out7_54153 = box(Value(array()));
(void)({ const Value t120511 = self; ({ const Value t120512[] = {Value((num(add(a2_54150, b_54151)) / 2.0)), Value(function(w8568, "", 1, {a2_54150, b_54151, side7_54152, Value(reinterpret_cast<uint64_t>(out7_54153), 0)}, 2)), Value(1100.0), Value(4.0)}; invoke(t120511, NM(2757), SITE(81737), t120512, uint32_t(4)); }); });
return out7_54153->v;
}
// tools 55566
Value w8656(const Call& c) { (void)c;     Value sc_54671 = c[0]; Value L2_54672 = c[1]; Value at11_54673 = c[2]; Value out7_54674 = c[3]; 
Value a2_54675 = Value(function(w8657, "a2", 3, {sc_54671, out7_54674, at11_54673}, 2));
return made(SHAPE(1454), {a2_54675, Value(function(w8659, "flat", 5, {L2_54672, a2_54675, sc_54671, out7_54674, at11_54673}, 2)), Value(function(w8660, "box", 7, {L2_54672, a2_54675, sc_54671, out7_54674, at11_54673}, 2))});
}
// mid3 56088
Value w8706(const Call& c) { (void)c;     Value f3_54958 = c[0]; 
return Value(function(w8707, "", 1, {f3_54958}, 2));
}
// function 57519
Value w8781(const Call& c) { (void)c;   const Value K_55560 = c.fn->held_()[0]; const Value z_55562 = c.fn->held_()[1];  Value x_55565 = c[0]; 
return ({ const Value t123673 = get(K_55560, NM(287), SITE(83824)); ({ const Value t123674[] = {x_55565, z_55562}; invoke(t123673, NM(6), SITE(83825), t123674, uint32_t(2)); }); });
}
// shade 58314
Value w8833(const Call& c) { (void)c;      
return undefined;
}
// mat5 58320
Value f8835(Value q2_56017, Value K_56005, Value T4_56008) { 
return ({ const Value t125015 = K_56005; ({ const Value t125016[] = {({ const Value t125017 = T4_56008; ({ const Value t125018[] = {q2_56017}; invoke(t125017, NM(99), SITE(84813), t125018, uint32_t(1)); }); })}; invoke(t125015, NM(359), SITE(84814), t125016, uint32_t(1)); }); });
}
// wisteria 58449
Value w8850(const Call& c) { Globals& G = *now_; (void)c;     Value d_56059 = c[0]; 
return ({ const Value t125049[] = {d_56059, Value(108.0), Value(116.0), Value(126.0), Value(134.0)}; call(G.span3_1644, undefined, t125049, uint32_t(5)); });
}
// function 59308
Value w8937(const Call& c) { Globals& G = *now_; (void)c;   const Value o_56527 = c.fn->held_()[0];  Value K2_56528 = c[0]; Value P15_56529 = c[1]; 
return ({ Arr* t125880 = array(3); t125880->push(K2_56528); t125880->push(P15_56529); spread(t125880, o_56527); const Value t125880r = call(G.side3_1714, undefined, t125880->a, uint32_t(t125880->n)); keep(t125880); t125880r; });
}
// tank 61559
Value w9102(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57285 = c[0]; Value w_57286 = c[1]; Value h4_57287 = c[2]; Value sd_57288 = c[3]; 
double n3_57289 = (2.0 + Jmod(num(sd_57288), 2.0)); double W6_57290 = (num(w_57286) / n3_57289);
{ double i_57291 = 0.0;
for (; (i_57291 < n3_57289); (i_57291 = (i_57291 + 1.0))) {
{
double x_57292 = ({ double t127121 = ((-num(w_57286)) / 2.0); (t127121 + (W6_57290 * (i_57291 + 0.5))); }); double H5_57293 = (num(h4_57287) * (0.7 + (0.3 * num(({ const Value t127122[] = {sd_57288, Value(i_57291)}; call(G.hash_28, undefined, t127122, uint32_t(2)); }))))); Value q2_57294 = ({ Value t127123 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(158.0), Value(164.0)}), listed({Value(176.0), Value(150.0), Value(116.0)})}); element(t127123, Jmod(num(add(sd_57288, Value(i_57291))), 3.0)); }); double R3_57295 = (W6_57290 * 0.44);
(void)({ const Value t127124 = B8_57285; ({ const Value t127125[] = {listed({listed({Value((x_57292 - R3_57295)), Value(0.0)}), listed({Value((x_57292 - R3_57295)), Value((H5_57293 - (R3_57295 * 0.5)))}), listed({Value((x_57292 - R3_57295)), Value(H5_57293), Value(x_57292), Value(H5_57293)}), listed({Value((x_57292 + R3_57295)), Value(H5_57293), Value((x_57292 + R3_57295)), Value((H5_57293 - (R3_57295 * 0.5)))}), listed({Value((x_57292 + R3_57295)), Value(0.0)})}), q2_57294}; invoke(t127124, NM(129), SITE(85997), t127125, uint32_t(2)); }); });
(void)({ const Value t127126 = B8_57285; ({ const Value t127127[] = {Value((x_57292 - R3_57295)), Value(0.0), Value((2.0 * R3_57295)), Value((H5_57293 - (R3_57295 * 0.3))), Value(0.4)}; invoke(t127126, NM(40), SITE(85998), t127127, uint32_t(5)); }); });
{ double y_57296 = (H5_57293 * 0.2);
for (; (y_57296 < (H5_57293 * 0.9)); (void)(y_57296 = (y_57296 + (H5_57293 * 0.22)))) {
(void)({ const Value t127129 = B8_57285; ({ const Value t127130[] = {listed({listed({Value((x_57292 - R3_57295)), Value(y_57296)}), listed({Value((x_57292 + R3_57295)), Value(y_57296)})}), null, Value(0.0), Value(0.5)}; invoke(t127129, NM(92), SITE(85999), t127130, uint32_t(4)); }); });
} }
(void)({ const Value t127131 = B8_57285; ({ const Value t127132[] = {listed({listed({Value(((x_57292 + R3_57295) + 0.6)), Value(0.0)}), listed({Value(((x_57292 + R3_57295) + 0.6)), Value((H5_57293 * 0.9))})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}; invoke(t127131, NM(92), SITE(86000), t127132, uint32_t(3)); }); });
(void)({ const Value t127133 = B8_57285; ({ const Value t127134[] = {Value((x_57292 - (R3_57295 * 0.7))), Value((H5_57293 * 0.52)), Value((R3_57295 * 1.4)), Value((H5_57293 * 0.07)), (truthy(Jmod(num(sd_57288), 2.0)) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(92.0), Value(128.0), Value(148.0)})), Value(0.0)}; invoke(t127133, NM(259), SITE(86001), t127134, uint32_t(6)); }); });
}
} }
(void)({ const Value t127135 = B8_57285; ({ const Value t127136[] = {listed({listed({Value(((-num(w_57286)) / 2.0)), Value((num(h4_57287) * 0.3))}), listed({Value((num(w_57286) / 2.0)), Value((num(h4_57287) * 0.3))})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(1.0)}; invoke(t127135, NM(92), SITE(86002), t127136, uint32_t(3)); }); });
return undefined;
}
// win2 61688
Value w9119(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57395 = c[0]; Value x_57396 = c[1]; Value y_57397 = c[2]; Value w_57398 = c[3]; Value h4_57399 = c[4]; Value t127320 = c[5]; if (t127320.undef()) t127320 = G.WARM9_1802; Value tint4_57400 = t127320; Value t127321 = c[6]; if (t127321.undef()) t127321 = Value(1.0); Value on13_57401 = t127321; Value t127322 = c[7]; if (t127322.undef()) t127322 = Value(1.0); Value bars5_57402 = t127322; 
(void)({ const Value t127323 = B8_57395; ({ const Value t127324[] = {Value((num(x_57396) - 0.08)), Value((num(y_57397) - 0.08)), add(w_57398, Value(0.16)), add(h4_57399, Value(0.16)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t127323, NM(259), SITE(86072), t127324, uint32_t(6)); }); });
(void)({ const Value t127325 = B8_57395; ({ const Value t127326[] = {x_57396, y_57397, w_57398, h4_57399, (truthy(on13_57401) ? ({ const Value t127327 = B8_57395; ({ const Value t127328[] = {tint4_57400, Value(0.95), Value(0.34)}; invoke(t127327, NM(84), SITE(86073), t127328, uint32_t(3)); }); }) : ({ const Value t127329[] = {B8_57395, listed({Value(66.0), Value(82.0), Value(94.0)}), Value(0.3)}; call(G.dim2_1828, undefined, t127329, uint32_t(3)); })), Value(0.4)}; invoke(t127325, NM(259), SITE(86074), t127326, uint32_t(6)); }); });
if (truthy(bars5_57402)) {
{
(void)({ const Value t127330 = B8_57395; ({ const Value t127331[] = {listed({listed({add(x_57396, Value((num(w_57398) / 2.0))), y_57397}), listed({add(x_57396, Value((num(w_57398) / 2.0))), add(y_57397, h4_57399)})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.06)}; invoke(t127330, NM(92), SITE(86075), t127331, uint32_t(3)); }); });
(void)({ const Value t127332 = B8_57395; ({ const Value t127333[] = {listed({listed({x_57396, add(y_57397, Value((num(h4_57399) * 0.6)))}), listed({add(x_57396, w_57398), add(y_57397, Value((num(h4_57399) * 0.6)))})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.05)}; invoke(t127332, NM(92), SITE(86076), t127333, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t127334 = get(B8_57395, NM(304), SITE(86077)); !truthy(t127334) ? t127334 : on13_57401; }))) {
(void)({ const Value t127335 = B8_57395; ({ const Value t127336[] = {add(x_57396, Value((num(w_57398) / 2.0))), add(y_57397, Value((num(h4_57399) / 2.0))), Value((num(w_57398) * 1.3)), tint4_57400, Value(0.18)}; invoke(t127335, NM(78), SITE(86078), t127336, uint32_t(5)); }); });
}
return undefined;
}
// frisbee 62207
Value w9183(const Call& c) { Globals& G = *now_; (void)c;     Value E2_57705 = c[0]; 
if ((!truthy(get(E2_57705, NM(389), SITE(86449))) || less(get(E2_57705, NM(900), SITE(86450)), Value(0.3), 0))) {
return undefined;
}
double T4_57706 = 3.4; Value b_57707 = ({ const Value t128099[] = {({ Value t128102 = get(E2_57705, NM(89), SITE(86451)); add(t128102, Value((4.0 * num(({ const Value t128100 = E2_57705; ({ const Value t128101[] = {Value(5.0)}; invoke(t128100, NM(313), SITE(86452), t128101, uint32_t(1)); }); }))))); }), Value(T4_57706)}; call(G.flight2_1844, undefined, t128099, uint32_t(2)); }); double l_57708 = double(i32(num(get(b_57707, NM(304), SITE(86453)))) & i32(1.0)); Value u_57709 = (truthy(l_57708) ? Value((1.0 - num(get(b_57707, NM(827), SITE(86454))))) : get(b_57707, NM(827), SITE(86455)));
(void)({ const Value t128103 = E2_57705; ({ const Value t128104[] = {Value(1.0), Value((-4.0)), made(SHAPE(1493), {(truthy(l_57708) ? TX(801) : TX(946)), Value(1.0), Value(0.0)})}; invoke(t128103, NM(886), SITE(86456), t128104, uint32_t(3)); }); });
(void)({ const Value t128105 = E2_57705; ({ const Value t128106[] = {Value(2.0), Value(4.0), made(SHAPE(1493), {(truthy(l_57708) ? TX(946) : TX(801)), Value((-1.0)), Value(0.0)})}; invoke(t128105, NM(886), SITE(86457), t128106, uint32_t(3)); }); });
Value x_57710 = ({ const Value t128107 = get(E2_57705, NM(99), SITE(86458)); ({ const Value t128108[] = {({ const Value t128109[] = {Value((-3.6)), Value(3.6), u_57709}; call(G.mix_25, undefined, t128109, uint32_t(3)); })}; invoke(t128107, NM(300), SITE(86459), t128108, uint32_t(1)); }); }); Value y_57711 = ({ const Value t128110 = get(E2_57705, NM(99), SITE(86460)); ({ const Value t128111[] = {Value((1.3 + (num(get(b_57707, NM(103), SITE(86461))) * 0.34)))}; invoke(t128110, NM(367), SITE(86462), t128111, uint32_t(1)); }); }); Value c2_57712 = get(get(E2_57705, NM(965), SITE(86463)), NM(127), SITE(86464));
(void)({ const Value t128112 = c2_57712; invoke(t128112, NM(148), SITE(86465), nullptr, uint32_t(0)); });
(void)({ const Value t128113 = c2_57712; ({ const Value t128114[] = {x_57710, y_57711, Value((0.2 * num(get(E2_57705, NM(361), SITE(86466))))), Value((0.06 * num(get(E2_57705, NM(361), SITE(86467))))), Value(0.12), Value(0.0), Value(G.TAU36_1820)}; invoke(t128113, NM(170), SITE(86468), t128114, uint32_t(7)); }); });
(void)({ const Value t128117 = ({ const Value t128115 = E2_57705; ({ const Value t128116[] = {listed({Value(240.0), Value(120.0), Value(60.0)})}; invoke(t128115, NM(368), SITE(86469), t128116, uint32_t(1)); }); }); set(c2_57712, NM(49), t128117, SITE(86470)); t128117; });
(void)({ const Value t128118 = c2_57712; invoke(t128118, NM(74), SITE(86471), nullptr, uint32_t(0)); });
return undefined;
}
// up2 62572
Value w9234(const Call& c) { (void)c;     Value K_57871 = c[0]; Value z_57872 = c[1]; 
return Value((std::ceil(((({ double t128426 = ({ double t128425 = ({ Value t128424 = get(K_57871, NM(705), SITE(86695)); (num(t128424) - num(get(get(K_57871, NM(259), SITE(86696)), NM(33), SITE(86697)))); }); (t128425 * num(add(z_57872, get(K_57871, NM(409), SITE(86698))))); }); (t128426 / num(get(K_57871, NM(101), SITE(86699)))); }) + 12.0) / 24.0)) * 24.0));
}
// function 65038
Value w9317(const Call& c) { (void)c;   const Value K_58211 = c.fn->held_()[0]; const Value i_58212 = c.fn->held_()[1];  Value q2_58213 = c[0]; 
return ({ const Value t129286 = get(K_58211, NM(287), SITE(87275)); ({ const Value t129287[] = {q2_58213, get(i_58212, NM(298), SITE(87276))}; invoke(t129286, NM(6), SITE(87277), t129287, uint32_t(2)); }); });
}
// bigdig 66202
Value w9395(const Call& c) { Globals& G = *now_; (void)c;     Value K_58641 = c[0]; Value i_58642 = c[1]; Value T4_58643 = c[2]; 
Value P14_58644 = ({ const Value t130547[] = {K_58641, i_58642, T4_58643}; call(G.begin_1992, undefined, t130547, uint32_t(3)); }); Value mat5_58645 = ({ const Value t130548[] = {K_58641, T4_58643}; call(G.matOf_2009, undefined, t130548, uint32_t(2)); }); const Value t130549 = K_58641; needObject(t130549); Value c2_58646 = get(t130549, NM(127), SITE(88004)); Value time_58647 = get(t130549, NM(90), SITE(88005)); Value body3_58648 = ({ const Value t130550[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(mat5_58645, undefined, t130550, uint32_t(1)); });
(void)({ const Value t130551 = P14_58644; ({ const Value t130552[] = {listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-46.0)), Value(22.0), Value((-30.0)), Value(0.0)})}), ({ const Value t130553[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; call(mat5_58645, undefined, t130553, uint32_t(1)); })}; invoke(t130551, NM(596), SITE(88006), t130552, uint32_t(2)); }); });
(void)({ const Value t130554 = P14_58644; ({ const Value t130555[] = {listed({listed({listed({Value((-46.0)), Value(13.0)}), listed({Value(8.0), Value(18.0)})}), listed({listed({Value((-45.0)), Value(11.6)}), listed({Value(8.0), Value(16.4)})})}), null, Value(1.2)}; invoke(t130554, NM(372), SITE(88007), t130555, uint32_t(3)); }); });
(void)({ const Value t130556 = P14_58644; ({ const Value t130557[] = {listed({listed({listed({Value(8.0), Value(18.0)}), listed({Value(16.0), Value(34.0)}), listed({Value(44.0), Value(16.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value((-14.0)), Value(22.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value(16.0), Value(12.0)})})}), null, Value(1.0)}; invoke(t130556, NM(372), SITE(88008), t130557, uint32_t(3)); }); });
(void)({ const Value t130558 = P14_58644; ({ const Value t130559[] = {listed({listed({Value(4.0), Value(6.0)}), listed({Value(2.0), Value(18.0)}), listed({Value(24.0), Value(18.0)}), listed({Value(26.0), Value(6.0)})}), body3_58648}; invoke(t130558, NM(129), SITE(88009), t130559, uint32_t(2)); }); });
(void)({ const Value t130560 = P14_58644; ({ const Value t130561[] = {Value(8.0), Value(12.0), Value(5.0), Value(3.6), ({ const Value t130562[] = {K_58641, Value(0.4)}; call(G.pane2_1565, undefined, t130562, uint32_t(2)); })}; invoke(t130560, NM(259), SITE(88010), t130561, uint32_t(5)); }); });
(void)({ const Value t130563 = P14_58644; ({ const Value t130564[] = {Value((-2.0)), Value(0.0), Value(32.0), Value(5.0), ({ const Value t130565[] = {listed({Value(92.0), Value(94.0), Value(98.0)})}; call(mat5_58645, undefined, t130565, uint32_t(1)); })}; invoke(t130563, NM(259), SITE(88011), t130564, uint32_t(5)); }); });
{ double e_58653 = 0.0;
for (; (e_58653 < 6.0); (e_58653 = (e_58653 + 1.0))) {
(void)({ const Value t130567 = P14_58644; ({ const Value t130568[] = {Value((1.0 + (e_58653 * 5.2))), Value(2.4), Value(1.8), ({ const Value t130569[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_58645, undefined, t130569, uint32_t(1)); }), Value(true)}; invoke(t130567, NM(130), SITE(88012), t130568, uint32_t(5)); }); });
} }
(void)({ const Value t130570 = P14_58644; ({ const Value t130571[] = {listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(14.6)}), listed({Value(44.0), Value(17.0)}), listed({Value(24.0), Value(18.0)})}), body3_58648}; invoke(t130570, NM(129), SITE(88013), t130571, uint32_t(2)); }); });
double cx_58649 = 48.0; double cy_58650 = 14.0; double R3_58651 = 10.0;
(void)({ const Value t130572 = P14_58644; ({ const Value t130573[] = {Value(cx_58649), Value(cy_58650), Value(R3_58651), null, Value(true)}; invoke(t130572, NM(130), SITE(88014), t130573, uint32_t(5)); }); });
(void)({ const Value t130574 = P14_58644; ({ const Value t130575[] = {Value(cx_58649), Value(cy_58650), Value((R3_58651 * 0.72)), null, Value(true)}; invoke(t130574, NM(130), SITE(88015), t130575, uint32_t(5)); }); });
double a0_58652 = (num(time_58647) * 0.22);
(void)({ const Value t130576 = P14_58644; ({ const Value t130577[] = {({ const Value t130578 = global(NM(319), SITE(88016)); ({ const Value t130579[] = {made(SHAPE(14), {Value(6.0)}), Value(function(w9396, "", 2, {Value(a0_58652), Value(cx_58649), Value(cy_58650), Value(R3_58651)}, 2))}; invoke(t130578, NM(320), SITE(88017), t130579, uint32_t(2)); }); }), null, Value(1.0)}; invoke(t130576, NM(372), SITE(88018), t130577, uint32_t(3)); }); });
(void)({ const Value t130580 = body3_58648; set(c2_58646, NM(49), t130580, SITE(88019)); t130580; });
{ double e_58657 = 0.0;
for (; (e_58657 < 12.0); (e_58657 = (e_58657 + 1.0))) {
{
double a2_58658 = (a0_58652 + (({ double t130582 = e_58657; (t130582 * G.TAU42_1980); }) / 12.0)); Value x_58659 = ({ const Value t130583 = P14_58644; ({ const Value t130584[] = {Value((cx_58649 + ((std::cos(a2_58658) * R3_58651) * 1.06)))}; invoke(t130583, NM(300), SITE(88020), t130584, uint32_t(1)); }); }); Value y_58660 = ({ const Value t130585 = P14_58644; ({ const Value t130586[] = {Value((cy_58650 + ((std::sin(a2_58658) * R3_58651) * 1.06)))}; invoke(t130585, NM(367), SITE(88021), t130586, uint32_t(1)); }); });
(void)({ const Value t130587 = c2_58646; ({ const Value t130588[] = {Value((num(x_58659) - (1.1 * num(get(P14_58644, NM(361), SITE(88022)))))), Value((num(y_58660) - (1.1 * num(get(P14_58644, NM(361), SITE(88023)))))), Value((2.2 * num(get(P14_58644, NM(361), SITE(88024))))), Value((2.2 * num(get(P14_58644, NM(361), SITE(88025)))))}; invoke(t130587, NM(73), SITE(88026), t130588, uint32_t(4)); }); });
}
} }
(void)({ const Value t130589[] = {K_58641, P14_58644, Value(16.0), Value(35.0)}; call(G.blinker_2010, undefined, t130589, uint32_t(4)); });
(void)({ const Value t130590 = P14_58644; ({ const Value t130591[] = {listed({listed({Value(52.0), Value(0.0)}), listed({Value(60.0), Value(6.0), Value(78.0), Value(0.0)})}), ({ const Value t130592[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; call(mat5_58645, undefined, t130592, uint32_t(1)); })}; invoke(t130590, NM(596), SITE(88027), t130591, uint32_t(2)); }); });
return undefined;
}
// oldcar 66518
Value w9425(const Call& c) { Globals& G = *now_; (void)c;     Value K_58880 = c[0]; Value q2_58881 = c[1]; 
const Value t131147 = K_58880; needObject(t131147); Value c2_58882 = get(t131147, NM(127), SITE(88387)); Value y_58883 = ({ const Value t131148 = K_58880; ({ const Value t131149[] = {({ const Value t131150 = get(K_58880, NM(308), SITE(88388)); ({ const Value t131151[] = {get(q2_58881, NM(283), SITE(88389))}; invoke(t131150, NM(481), SITE(88390), t131151, uint32_t(1)); }); }), get(q2_58881, NM(298), SITE(88391))}; invoke(t131148, NM(420), SITE(88392), t131149, uint32_t(2)); }); }); double m3_58884 = ({ Value t131153 = get(K_58880, NM(101), SITE(88393)); (num(t131153) / num(({ Value t131152 = get(q2_58881, NM(298), SITE(88394)); add(t131152, get(K_58880, NM(409), SITE(88395))); }))); });
(void)({ const Value t131154 = c2_58882; invoke(t131154, NM(54), SITE(88396), nullptr, uint32_t(0)); });
(void)({ const Value t131155 = c2_58882; invoke(t131155, NM(148), SITE(88397), nullptr, uint32_t(0)); });
(void)({ const Value t131156 = c2_58882; ({ const Value t131157[] = {Value((num(({ const Value t131158 = K_58880; ({ const Value t131159[] = {get(q2_58881, NM(283), SITE(88398)), get(q2_58881, NM(298), SITE(88399))}; invoke(t131158, NM(419), SITE(88400), t131159, uint32_t(2)); }); })) - (2.0 * m3_58884))), Value((num(y_58883) - (3.0 * m3_58884))), Value((4.0 * m3_58884)), Value((2.45 * m3_58884))}; invoke(t131156, NM(391), SITE(88401), t131157, uint32_t(4)); }); });
(void)({ const Value t131160 = c2_58882; invoke(t131160, NM(414), SITE(88402), nullptr, uint32_t(0)); });
(void)({ const Value t131161[] = {K_58880, Value((num(get(q2_58881, NM(283), SITE(88403))) - 0.3)), Value((num(get(q2_58881, NM(298), SITE(88404))) - 0.3)), made(SHAPE(1551), {Value(1.0), TX(877), Value((-0.08))})}; call(G.who_2002, undefined, t131161, uint32_t(4)); });
(void)({ const Value t131162 = c2_58882; invoke(t131162, NM(61), SITE(88405), nullptr, uint32_t(0)); });
(void)({ const Value t131163 = K_58880; ({ const Value t131164[] = {made(SHAPE(432), {TX(343), get(q2_58881, NM(302), SITE(88406)), get(q2_58881, NM(283), SITE(88407)), Value(1.0), Value(0.0), Value(4.4), TX(6645), Value(0.0), Value(1.0), Value(true)}), get(q2_58881, NM(298), SITE(88408)), Value(function(w9426, "", 1, {K_58880}, 2))}; invoke(t131163, NM(1450), SITE(88409), t131164, uint32_t(3)); }); });
return undefined;
}
// bore 67531
Value w9522(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M6_59195 = c.fn->held_()[0]; Box* kit5_59210 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_59258 = c[0]; Value b_59259 = c[1]; 
Value x_59260 = a2_59258;
for (Walk t131882(({ const Value t131884 = ({ Arr* t131883 = array(1); spread(t131883, get(M6_59195, NM(2801), SITE(88855))); Value{t131883}; }); ({ const Value t131885[] = {Value(function(w9523, "", 2, {}, 2))}; invoke(t131884, NM(21), SITE(88856), t131885, uint32_t(1)); }); })); t131882.next();) { Value q2_59263 = t131882.now();
if (((!equal(get(q2_59263, NM(9), SITE(88857)), TX(1421)) && ({ Value t131886 = get(q2_59263, NM(343), SITE(88858)); less(t131886, x_59260, 1); })) && less(get(q2_59263, NM(80), SITE(88859)), b_59259, 0))) {
{
(void)({ const Value t131887 = self; ({ const Value t131888[] = {kit5_59210->v, get(M6_59195, NM(89), SITE(88860)), x_59260, Value(Jmin(num(b_59259), num(get(q2_59263, NM(80), SITE(88861)))))}; invoke(t131887, NM(2828), SITE(88862), t131888, uint32_t(4)); }); });
(void)(x_59260 = Value(({ Value t131889 = x_59260; Jmax(num(t131889), num(get(q2_59263, NM(343), SITE(88863)))); })));
}
}
}
(void)({ const Value t131890 = self; ({ const Value t131891[] = {kit5_59210->v, get(M6_59195, NM(89), SITE(88864)), x_59260, b_59259}; invoke(t131890, NM(2828), SITE(88865), t131891, uint32_t(4)); }); });
return undefined;
}
// function 67599
Value w9554(const Call& c) { (void)c;     Value f3_59338 = c[0]; 
return add(get(f3_59338, NM(1484), SITE(88925)), Value(1.36));
}
// function 68002
Value w9665(const Call& c) { (void)c;   const Value o_59944 = c.fn->held_()[0];  Value f3_59948 = c[0]; 
return Value((num(({ const Value t132867[] = {f3_59948}; call(o_59944, undefined, t132867, uint32_t(1)); })) - 3.0));
}
// pack 68347
Value w9730(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_60255 = get(self, NM(303), SITE(89778)); const Value t133302 = self; needObject(t133302); Value SW_60256 = get(t133302, NM(2836), SITE(89779)); Value SH3_60257 = get(t133302, NM(2837), SITE(89780));
double k_60258 = 1.0;
for (Walk t133303(l_60255); t133303.next();) { Value d_60259 = t133303.now();
(void)({ const Value t133305 = d_60259; Value t133304 = get(t133305, NM(2169), SITE(89781)); if (t133304.none()) { t133304 = Value(Jmin(12.0, (640.0 / Jmax(14.0, (num(get(d_60259, NM(298), SITE(89783))) - 26.0))))); set(t133305, NM(2169), t133304, SITE(89782)); } t133304; });
}
{ double n3_60260 = 0.0;
for (; (n3_60260 < 40.0); (n3_60260 = (n3_60260 + 1.0))) {
{
for (Walk t133307(l_60255); t133307.next();) { Value d_60265 = t133307.now();
{
(void)({ const double t133313 = Jmax(0.35, ({ double t133312 = ({ Value t133308 = get(d_60265, NM(2169), SITE(89784)); (num(t133308) * k_60258); }); Jmin(t133312, (1000.0 / ({ double t133311 = ({ Value t133309 = element(get(d_60265, NM(259), SITE(89785)), 2.0); (num(t133309) - num(element(get(d_60265, NM(259), SITE(89786)), 0.0))); }); Jmax(t133311, ({ Value t133310 = element(get(d_60265, NM(259), SITE(89787)), 3.0); (num(t133310) - num(element(get(d_60265, NM(259), SITE(89788)), 1.0))); })); }))); })); set(d_60265, NM(659), Value(t133313), SITE(89789)); t133313; });
(void)({ const double t133316 = Jmax(4.0, std::ceil(({ double t133315 = ({ Value t133314 = element(get(d_60265, NM(259), SITE(89790)), 2.0); (num(t133314) - num(element(get(d_60265, NM(259), SITE(89791)), 0.0))); }); (t133315 * num(get(d_60265, NM(659), SITE(89792)))); }))); set(d_60265, NM(746), Value(t133316), SITE(89793)); t133316; });
(void)({ const double t133319 = Jmax(4.0, std::ceil(({ double t133318 = ({ Value t133317 = element(get(d_60265, NM(259), SITE(89794)), 3.0); (num(t133317) - num(element(get(d_60265, NM(259), SITE(89795)), 1.0))); }); (t133318 * num(get(d_60265, NM(659), SITE(89796)))); }))); set(d_60265, NM(349), Value(t133319), SITE(89797)); t133319; });
}
}
(void)({ const Value t133320 = l_60255; ({ const Value t133321[] = {Value(function(w9731, "", 2, {}, 2))}; invoke(t133320, NM(21), SITE(89798), t133321, uint32_t(1)); }); });
Value x_60261 = Value(G.PAD3_2062); double y_60262 = G.PAD3_2062; double row7_60263 = 0.0; bool ok2_60264 = true;
for (Walk t133322(l_60255); t133322.next();) { Value d_60268 = t133322.now();
{
if (less(({ Value t133324 = ({ Value t133323 = x_60261; add(t133323, get(d_60268, NM(746), SITE(89799))); }); add(t133324, Value(G.PAD3_2062)); }), SW_60256, 1)) {
{
(void)(x_60261 = Value(G.PAD3_2062));
(void)(y_60262 = ({ double t133326 = y_60262; (t133326 + ({ double t133325 = row7_60263; (t133325 + G.PAD3_2062); })); }));
(void)(row7_60263 = 0.0);
}
}
if (less(({ Value t133328 = ({ double t133327 = y_60262; add(Value(t133327), get(d_60268, NM(349), SITE(89800))); }); add(t133328, Value(G.PAD3_2062)); }), SH3_60257, 1)) {
{
(void)(ok2_60264 = false);
break;
}
}
(void)({ const Value t133329 = x_60261; set(d_60268, NM(0), t133329, SITE(89801)); t133329; });
(void)({ const double t133330 = y_60262; set(d_60268, NM(33), Value(t133330), SITE(89802)); t133330; });
(void)(x_60261 = ({ Value t133332 = x_60261; add(t133332, ({ Value t133331 = get(d_60268, NM(746), SITE(89803)); add(t133331, Value(G.PAD3_2062)); })); }));
(void)(row7_60263 = ({ double t133333 = row7_60263; Jmax(t133333, num(get(d_60268, NM(349), SITE(89804)))); }));
}
}
if (ok2_60264) {
{
(void)({ const double t133336 = Jmin(num(SH3_60257), (std::ceil((({ double t133335 = ({ double t133334 = y_60262; (t133334 + row7_60263); }); (t133335 + G.PAD3_2062); }) / 64.0)) * 64.0)); set(self, NM(2837), Value(t133336), SITE(89805)); t133336; });
return undefined;
}
}
(void)(k_60258 = (k_60258 * 0.93));
}
} }
return undefined;
}
// function 68421
Value w9736(const Call& c) { (void)c;   const double o0_60292 = num(c.fn->held_()[0]);  Value e_60295 = c[0]; 
return listed({Value(({ double t133429 = ({ double t133428 = (num(get(e_60295, NM(283), SITE(89904))) - o0_60292); Jhypot(t133428, num(get(e_60295, NM(298), SITE(89905)))); }); (t133429 + (equal(get(get(e_60295, NM(285), SITE(89906)), NM(9), SITE(89907)), TX(1089)) ? 400.0 : 0.0)); })), e_60295});
}
// h4 69922
double f9825(double k_60604, Value n3_60601) { 
double s2_60605 = (std::sin(((num(n3_60601) * 12.9898) + (k_60604 * 78.233))) * 43758.5453);
return (s2_60605 - std::floor(s2_60605));
}
// function 70672
Value w9854(const Call& c) { (void)c;     Value q2_60764 = c[0]; 
return q2_60764;
}
// function 71488
Value w10009(const Call& c) { (void)c;   const Value i_61478 = c.fn->held_()[0];  Value t_61564 = c[0]; 
return Value((((equal(get(t_61564, NM(9), SITE(92205)), TX(253)) && !truthy(get(t_61564, NM(1123), SITE(92206)))) && ({ Value t136042 = get(i_61478, NM(300), SITE(92207)); less(t136042, add(get(t_61564, NM(283), SITE(92208)), Value(70.0)), 1); })) && ({ Value t136043 = get(i_61478, NM(300), SITE(92209)); less(t136043, Value((num(get(t_61564, NM(85), SITE(92210))) - 120.0)), 0); })));
}
// along 71564
Value w10012(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_61588 = c[0]; Value out7_61589 = c[1]; 
Value c2_61590 = get(i_61588, NM(1599), SITE(92221)); double n3_61591 = Jmax(1.0, std::ceil((({ Value t136052 = get(c2_61590, NM(727), SITE(92222)); (num(t136052) - num(get(c2_61590, NM(442), SITE(92223)))); }) / 40.0))); Value V3_61592 = Value(array()); bool wet6_61593 = !equal(({ const Value t136053 = self; ({ const Value t136054[] = {get(i_61588, NM(300), SITE(92224)), ({ const Value t136055 = self; ({ const Value t136056[] = {({ const Value t136057 = self; ({ const Value t136058[] = {get(i_61588, NM(300), SITE(92225)), out7_61589}; invoke(t136057, NM(368), SITE(92226), t136058, uint32_t(2)); }); }), get(i_61588, NM(509), SITE(92227))}; invoke(t136055, NM(2775), SITE(92228), t136056, uint32_t(2)); }); }), Value((num(get(i_61588, NM(335), SITE(92229))) - 3.0))}; invoke(t136053, NM(1447), SITE(92230), t136054, uint32_t(3)); }); }), null); Value at11_61594 = Value(function(w10013, "at11", 1, {Value(n3_61591), i_61588, c2_61590, out7_61589, Value(wet6_61593), self}, 2)); Value y02_61595 = ({ double t136060 = ({ Value t136059 = get(i_61588, NM(335), SITE(92231)); (num(t136059) - num(get(out7_61589, NM(33), SITE(92232)))); }); add(Value(t136060), get(c2_61590, NM(728), SITE(92233))); }); Value y12_61596 = ({ double t136062 = ({ Value t136061 = get(i_61588, NM(335), SITE(92234)); (num(t136061) - num(get(out7_61589, NM(33), SITE(92235)))); }); add(Value(t136062), get(c2_61590, NM(729), SITE(92236))); });
Value a2_61597 = ({ const Value t136063[] = {Value(0.0)}; call(at11_61594, undefined, t136063, uint32_t(1)); });
{ double e_61606 = 1.0;
for (; (e_61606 <= n3_61591); (e_61606 = (e_61606 + 1.0))) {
{
Value b_61607 = ({ const Value t136065[] = {Value(e_61606)}; call(at11_61594, undefined, t136065, uint32_t(1)); });
(void)({ const Value t136066 = V3_61592; ({ const Value t136067[] = {get(a2_61597, NM(0), SITE(92237)), y02_61595, get(a2_61597, NM(298), SITE(92238)), get(a2_61597, NM(827), SITE(92239)), Value(0.995), get(b_61607, NM(0), SITE(92240)), y02_61595, get(b_61607, NM(298), SITE(92241)), get(b_61607, NM(827), SITE(92242)), Value(0.995), get(b_61607, NM(0), SITE(92243)), y12_61596, get(b_61607, NM(298), SITE(92244)), get(b_61607, NM(827), SITE(92245)), Value(0.0), get(a2_61597, NM(0), SITE(92246)), y02_61595, get(a2_61597, NM(298), SITE(92247)), get(a2_61597, NM(827), SITE(92248)), Value(0.995), get(b_61607, NM(0), SITE(92249)), y12_61596, get(b_61607, NM(298), SITE(92250)), get(b_61607, NM(827), SITE(92251)), Value(0.0), get(a2_61597, NM(0), SITE(92252)), y12_61596, get(a2_61597, NM(298), SITE(92253)), get(a2_61597, NM(827), SITE(92254)), Value(0.0)}; invoke(t136066, NM(5), SITE(92255), t136067, uint32_t(30)); }); });
if ((less(get(a2_61597, NM(565), SITE(92256)), Value((-0.1)), 0) || less(get(b_61607, NM(565), SITE(92257)), Value((-0.1)), 0))) {
(void)({ const Value t136068 = V3_61592; ({ const Value t136069[] = {get(a2_61597, NM(0), SITE(92258)), add(y02_61595, get(a2_61597, NM(565), SITE(92259))), get(a2_61597, NM(298), SITE(92260)), get(a2_61597, NM(827), SITE(92261)), Value(0.995), get(b_61607, NM(0), SITE(92262)), add(y02_61595, get(b_61607, NM(565), SITE(92263))), get(b_61607, NM(298), SITE(92264)), get(b_61607, NM(827), SITE(92265)), Value(0.995), get(b_61607, NM(0), SITE(92266)), y02_61595, get(b_61607, NM(298), SITE(92267)), get(b_61607, NM(827), SITE(92268)), Value(0.99), get(a2_61597, NM(0), SITE(92269)), add(y02_61595, get(a2_61597, NM(565), SITE(92270))), get(a2_61597, NM(298), SITE(92271)), get(a2_61597, NM(827), SITE(92272)), Value(0.995), get(b_61607, NM(0), SITE(92273)), y02_61595, get(b_61607, NM(298), SITE(92274)), get(b_61607, NM(827), SITE(92275)), Value(0.99), get(a2_61597, NM(0), SITE(92276)), y02_61595, get(a2_61597, NM(298), SITE(92277)), get(a2_61597, NM(827), SITE(92278)), Value(0.99)}; invoke(t136068, NM(5), SITE(92279), t136069, uint32_t(30)); }); });
}
(void)(a2_61597 = b_61607);
}
} }
(void)({ const Value t136073 = ({ const Value t136070 = get(self, NM(75), SITE(92280)); ({ const Value t136071[] = {TX(1964), ({ const Value t136072[] = {V3_61592}; construct(global(NM(624), SITE(92281)), t136072, uint32_t(1)); })}; invoke(t136070, NM(1605), SITE(92282), t136071, uint32_t(2)); }); }); set(i_61588, NM(361), t136073, SITE(92283)); t136073; });
return undefined;
}
// pt 71737
Value f10044(Value v_61882, double y_61883, Value P14_61878, Value O2_61879, Value i_61825, Value out7_61826) { Globals& G = *now_; 
Value o3_61884 = ({ const Value t136462[] = {P14_61878, add(O2_61879, Value((num(get(i_61825, NM(301), SITE(92639))) * num(v_61882))))}; call(G.bow2_1486, undefined, t136462, uint32_t(2)); });
return listed({({ Value t136463 = get(P14_61878, NM(0), SITE(92640)); add(t136463, Value((num(get(P14_61878, NM(127), SITE(92641))) * num(o3_61884)))); }), Value((({ Value t136464 = get(P14_61878, NM(349), SITE(92642)); (num(t136464) - num(get(out7_61826, NM(33), SITE(92643)))); }) + y_61883)), ({ Value t136465 = get(P14_61878, NM(298), SITE(92644)); add(t136465, Value((num(get(P14_61878, NM(304), SITE(92645))) * num(o3_61884)))); })});
}
// ring5 71749
Value w10046(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* n3_61890 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value most_61888 = c.fn->held_()[1];  Value map_61895 = c[0]; Value a3_61896 = c[1]; Value b_61897 = c[2]; Value make6_61898 = c[3]; Value first3_61899 = c[4]; 
if (!truthy(first3_61899)) {
{
for (Walk t136483(map_61895); t136483.next();) { const Value t136484 = listOf(t136483.now()); Value k_61900 = element(t136484, 0.0); Value q2_61901 = element(t136484, 1.0);
if ((less(k_61900, Value((num(a3_61896) - 1.0)), 0) || less(k_61900, add(b_61897, Value(1.0)), 1))) {
{
(void)({ const Value t136485 = self; ({ const Value t136486[] = {q2_61901}; invoke(t136485, NM(586), SITE(92651), t136486, uint32_t(1)); }); });
(void)({ const Value t136487 = map_61895; ({ const Value t136488[] = {k_61900}; invoke(t136487, NM(611), SITE(92652), t136488, uint32_t(1)); }); });
}
}
}
}
}
{ Value k_61902 = a3_61896;
for (; (less(k_61902, b_61897, 2) && less(n3_61890->v, most_61888, 0)); (k_61902 = Value((num(k_61902) + 1.0)))) {
{
Value q2_61903 = ({ const Value t136490 = map_61895; ({ const Value t136491[] = {k_61902}; invoke(t136490, NM(325), SITE(92653), t136491, uint32_t(1)); }); });
if ((!truthy(q2_61903) || ((std::fabs(({ Value t136492 = get(q2_61903, NM(445), SITE(92654)); (num(t136492) - num(get(self, NM(445), SITE(92655)))); })) > 0.2) && less(n3_61890->v, Value(1.0), 0)))) {
{
Value e2_61904 = ({ const Value t136493[] = {k_61902}; call(make6_61898, undefined, t136493, uint32_t(1)); });
(void)({ const Value t136494 = get(self, NM(445), SITE(92656)); set(e2_61904, NM(445), t136494, SITE(92657)); t136494; });
(void)({ const Value t136495 = k_61902; set(e2_61904, NM(88), t136495, SITE(92658)); t136495; });
if (truthy(q2_61903)) {
(void)({ const Value t136496 = self; ({ const Value t136497[] = {q2_61903}; invoke(t136496, NM(586), SITE(92659), t136497, uint32_t(1)); }); });
}
(void)({ const Value t136498 = map_61895; ({ const Value t136499[] = {k_61902, e2_61904}; invoke(t136498, NM(328), SITE(92660), t136499, uint32_t(2)); }); });
(n3_61890->v = Value((num(n3_61890->v) + 1.0)));
}
}
}
} }
return undefined;
}
// function 71849
Value w10062(const Call& c) { (void)c;     Value d_61950 = c[0]; 
return listed({d_61950, Value(false)});
}
// function 72082
Value w10092(const Call& c) { Globals& G = *now_; (void)c;     Value e_62145 = c[0]; 
return ({ Value t137069 = G.BOARD2_2056; element(t137069, get(e_62145, NM(88), SITE(93125))); });
}
// romanchurch 72904
Value w10142(const Call& c) { Globals& G = *now_; (void)c;     Value K_62605 = c[0]; Value i_62606 = c[1]; Value T4_62607 = c[2]; 
Value P14_62608 = ({ const Value t138054[] = {K_62605, T4_62607, made(SHAPE(1192), {Value(1.0), Value((less(({ const Value t138055 = T4_62607; ({ const Value t138056[] = {Value(1.0)}; invoke(t138055, NM(313), SITE(93819), t138056, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2258, undefined, t138054, uint32_t(3)); }); Value q2_62609 = listed({Value(178.0), Value(168.0), Value(150.0)});
(void)({ const Value t138057 = P14_62608; ({ const Value t138058[] = {Value(6.0), Value((-0.4)), Value(20.0), Value(8.6), Value(4.6), q2_62609, G.TERRA_2249, Value(0.0)}; invoke(t138057, NM(169), SITE(93820), t138058, uint32_t(8)); }); });
(void)({ const Value t138059 = P14_62608; ({ const Value t138060[] = {Value(9.0), Value(4.0), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(0.8), Value(2.4), get(i_62606, NM(296), SITE(93821)), made(SHAPE(525), {Value(1.0), Value(0.5)})}; invoke(t138059, NM(380), SITE(93822), t138060, uint32_t(10)); }); });
(void)({ const Value t138061 = P14_62608; ({ const Value t138062[] = {listed({({ const Value t138063 = global(NM(319), SITE(93823)); ({ const Value t138064[] = {made(SHAPE(14), {Value(21.0)}), Value(function(w10143, "", 2, {}, 2))}; invoke(t138063, NM(320), SITE(93824), t138064, uint32_t(2)); }); })}), listed({Value(206.0), Value(196.0), Value(176.0)}), Value(0.9)}; invoke(t138061, NM(372), SITE(93825), t138062, uint32_t(3)); }); });
(void)({ const Value t138065 = P14_62608; ({ const Value t138066[] = {listed({listed({Value(26.0), Value((-0.4))}), listed({Value(26.0), Value(6.0)}), listed({Value(28.0), Value(7.6)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.0), Value((-0.4))})}), q2_62609}; invoke(t138065, NM(129), SITE(93826), t138066, uint32_t(2)); }); });
(void)({ const Value t138067[] = {P14_62608, Value(0.0), Value((-0.4)), Value((26.0 + (4.0 * num(({ const Value t138068 = T4_62607; ({ const Value t138069[] = {Value(2.0)}; invoke(t138068, NM(313), SITE(93827), t138069, uint32_t(1)); }); }))))), Value(5.4), get(i_62606, NM(296), SITE(93828)), Value((less(({ const Value t138070 = T4_62607; ({ const Value t138071[] = {Value(3.0)}; invoke(t138070, NM(313), SITE(93829), t138071, uint32_t(1)); }); }), Value(0.6), 0) ? 0.0 : 2.0)), q2_62609}; call(G.bell3_2260, undefined, t138067, uint32_t(8)); });
(void)({ const Value t138072 = P14_62608; ({ const Value t138073[] = {listed({listed({Value(7.0), Value((-0.4))}), listed({Value(7.0), Value(1.7)}), listed({Value(7.8), Value(2.5)}), listed({Value(8.6), Value(1.7)}), listed({Value(8.6), Value((-0.4))})}), listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t138072, NM(129), SITE(93830), t138073, uint32_t(2)); }); });
(void)({ const Value t138074 = P14_62608; ({ const Value t138075[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(5.4), Value(26.0)}), listed({Value(5.4), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t138074, NM(378), SITE(93831), t138075, uint32_t(3)); }); });
for (Walk t138076(listed({Value((-7.0)), Value((-11.0)), Value(35.0)})); t138076.next();) { Value a2_62612 = t138076.now();
if (less(get(get(K_62605, NM(309), SITE(93832)), NM(481), SITE(93833)), Value(900.0), 0)) {
(void)({ const Value t138077[] = {P14_62608, a2_62612, Value((-0.4)), Value((13.0 + (4.0 * num(({ const Value t138078[] = {get(i_62606, NM(296), SITE(93834)), a2_62612}; call(G.hash_28, undefined, t138078, uint32_t(2)); }))))), Value(double(i32(num(a2_62612)) & i32(3.0)))}; call(G.cypress_2256, undefined, t138077, uint32_t(5)); });
} else {
(void)({ const Value t138079 = P14_62608; ({ const Value t138080[] = {a2_62612, Value(0.0), Value((11.0 + (5.0 * num(({ const Value t138081[] = {get(i_62606, NM(296), SITE(93835)), a2_62612}; call(G.hash_28, undefined, t138081, uint32_t(2)); }))))), TX(246), Value(double(i32(num(a2_62612)) & i32(3.0)))}; invoke(t138079, NM(387), SITE(93836), t138080, uint32_t(5)); }); });
}
}
return undefined;
}
// function 74104
Value w10277(const Call& c) { (void)c;     Value R3_63404 = c[0]; 
return ({ const Value t140196 = get(R3_63404, NM(875), SITE(95148)); truthy(t140196) ? t140196 : Value(0.0); });
}
// function 74557
Value w10317(const Call& c) { (void)c;     Value e_63506 = c[0]; 
return Value(less(get(e_63506, NM(445), SITE(95288)), Value(0.5), 1));
}
// postbus 74960
Value w10361(const Call& c) { Globals& G = *now_; (void)c;     Value K_63741 = c[0]; Value q2_63742 = c[1]; Value T4_63743 = c[2]; 
(void)({ const Value t140838 = K_63741; ({ const Value t140839[] = {made(SHAPE(1183), {TX(1734), get(q2_63742, NM(283), SITE(95569)), Value(1.0), Value(0.0), Value(11.0), TX(6860), Value(0.0), Value(less(get(get(K_63741, NM(97), SITE(95570)), NM(465), SITE(95571)), Value(1.0), 1))}), get(q2_63742, NM(298), SITE(95572)), Value(function(w10362, "", 1, {K_63741, q2_63742}, 2))}; invoke(t140838, NM(1450), SITE(95573), t140839, uint32_t(3)); }); });
if (truthy(({ const Value t140840[] = {K_63741}; call(G.out3_2338, undefined, t140840, uint32_t(1)); }))) {
{ double e_63745 = 0.0;
for (; (e_63745 < 4.0); (e_63745 = (e_63745 + 1.0))) {
(void)({ const Value t140842[] = {K_63741, q2_63742, Value((7.2 + (e_63745 * 1.2))), made(SHAPE(177), {Value((truthy(double(i32(e_63745) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(double(i32(e_63745) & i32(1.0))) ? TX(228) : TX(945))}), Value(e_63745)}; call(G.one3_2341, undefined, t140842, uint32_t(5)); });
} }
}
return undefined;
}
// dwarf 75345
Value w10393(const Call& c) { (void)c;     Value set7_63852 = c[0]; Value h4_63853 = c[1]; Value S37_63854 = c[2]; 
return get(S37_63854, NM(864), SITE(95705));
}
// function 75457
Value w10401(const Call& c) { (void)c;   const Value K_63887 = c.fn->held_()[0];  Value q2_63888 = c[0]; 
return ({ const Value t141213 = K_63887; ({ const Value t141214[] = {({ const Value t141215 = K_63887; ({ const Value t141216[] = {({ const Value t141217 = get(K_63887, NM(97), SITE(95803)); ({ const Value t141218[] = {q2_63888}; invoke(t141217, NM(393), SITE(95804), t141218, uint32_t(1)); }); }), get(get(K_63887, NM(97), SITE(95805)), NM(287), SITE(95806)), Value(0.14)}; invoke(t141215, NM(360), SITE(95807), t141216, uint32_t(3)); }); })}; invoke(t141213, NM(359), SITE(95808), t141214, uint32_t(1)); }); });
}
// function 76802
Value w10522(const Call& c) { (void)c;   const Value K_64572 = c.fn->held_()[0]; const Value q2_64573 = c.fn->held_()[1]; const double go4_64578 = num(c.fn->held_()[2]); const double dir_64579 = num(c.fn->held_()[3]);   
return ({ const Value t143211 = K_64572; ({ const Value t143212[] = {TX(527), Value((num(add(get(q2_64573, NM(283), SITE(97061)), Value(go4_64578))) - 17.0)), get(q2_64573, NM(298), SITE(97062)), made(SHAPE(385), {Value(dir_64579), Value((go4_64578 / 0.3)), ({ Value t143213 = listed({TX(6950), TX(6951), TX(6952)}); element(t143213, Jmod(num(get(q2_64573, NM(302), SITE(97063))), 3.0)); }), Value((num(get(K_64572, NM(90), SITE(97064))) * 5.0))})}; invoke(t143211, NM(923), SITE(97065), t143212, uint32_t(4)); }); });
}
// greatsOf 77872
Value w10620(const Call& c) { Globals& G = *now_; (void)c;     Value world_65039 = c[0]; Value t_65040 = c[1]; 
return (truthy(get(t_65040, NM(1123), SITE(97616))) ? Value(array()) : ({ const Value t144156[] = {made(SHAPE(1562), {world_65039}), t_65040}; call(G.greats_2459, undefined, t144156, uint32_t(2)); }));
}
// function 79034
Value w10685(const Call& c) { (void)c;   const Value K_65195 = c.fn->held_()[0]; const Value z_65197 = c.fn->held_()[1];  Value X_65204 = c[0]; 
return ({ const Value t144373 = get(K_65195, NM(287), SITE(97759)); ({ const Value t144374[] = {X_65204, z_65197}; invoke(t144373, NM(6), SITE(97760), t144374, uint32_t(2)); }); });
}
// blimphall 80128
Value w10786(const Call& c) { Globals& G = *now_; (void)c;     Value K_65882 = c[0]; Value i_65883 = c[1]; Value T4_65884 = c[2]; 
Value P14_65885 = ({ const Value t146321[] = {K_65882, T4_65884, made(SHAPE(1196), {({ const Value t146322 = K_65882; ({ const Value t146323[] = {Value(0.5), get(T4_65884, NM(361), SITE(98937))}; invoke(t146322, NM(492), SITE(98938), t146323, uint32_t(2)); }); }), Value((less(({ const Value t146324 = T4_65884; ({ const Value t146325[] = {Value(1.0)}; invoke(t146324, NM(313), SITE(98939), t146325, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t146321, uint32_t(3)); }); Value l_65886 = listed({listed({Value((-96.0)), Value((-8.0))})});
{ double e_65889 = 0.0;
for (; (e_65889 <= 16.0); (e_65889 = (e_65889 + 1.0))) {
{
double a2_65890 = (M_PI * (1.0 - (e_65889 / 16.0)));
(void)({ const Value t146327 = l_65886; ({ const Value t146328[] = {listed({Value(((-52.0) + (44.0 * std::cos(a2_65890)))), Value((56.0 * Jpow(std::sin(a2_65890), 0.8)))})}; invoke(t146327, NM(5), SITE(98940), t146328, uint32_t(1)); }); });
}
} }
(void)({ const Value t146329 = l_65886; ({ const Value t146330[] = {listed({Value((-8.0)), Value((-8.0))})}; invoke(t146329, NM(5), SITE(98941), t146330, uint32_t(1)); }); });
(void)({ const Value t146331 = P14_65885; ({ const Value t146332[] = {l_65886, listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t146331, NM(129), SITE(98942), t146332, uint32_t(2)); }); });
(void)({ const Value t146333 = P14_65885; ({ const Value t146334[] = {listed({listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-52.0)), Value(56.0)})}), listed({listed({Value((-72.0)), Value(0.0)}), listed({Value((-60.0)), Value(54.0)})}), listed({listed({Value((-32.0)), Value(0.0)}), listed({Value((-44.0)), Value(54.0)})}), listed({listed({Value((-88.0)), Value(0.0)}), listed({Value((-72.0)), Value(46.0)})}), listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-32.0)), Value(46.0)})})}), listed({Value(138.0), Value(130.0), Value(118.0)}), Value(0.9)}; invoke(t146333, NM(372), SITE(98943), t146334, uint32_t(3)); }); });
(void)({ const Value t146335 = P14_65885; ({ const Value t146336[] = {listed({listed({Value((-8.0)), Value((-8.0))}), listed({Value((-8.0)), Value(0.0)}), listed({Value((-14.0)), Value(30.0)}), listed({Value((-24.0)), Value(46.0)}), listed({Value((-38.0)), Value(54.0)}), listed({Value(0.0), Value(54.0)}), listed({Value(40.0), Value(44.0)}), listed({Value(60.0), Value(24.0)}), listed({Value(62.0), Value((-8.0))})}), listed({Value(158.0), Value(150.0), Value(138.0)})}; invoke(t146335, NM(129), SITE(98944), t146336, uint32_t(2)); }); });
(void)({ const Value t146337 = P14_65885; ({ const Value t146338[] = {({ const Value t146339 = listed({Value(10.0), Value(26.0), Value(42.0)}); ({ const Value t146340[] = {Value(function(w10787, "", 1, {}, 2))}; invoke(t146339, NM(41), SITE(98945), t146340, uint32_t(1)); }); }), listed({Value(130.0), Value(122.0), Value(112.0)}), Value(0.8)}; invoke(t146337, NM(372), SITE(98946), t146338, uint32_t(3)); }); });
double b_65887 = (20.0 + (1.2 * std::sin((num(get(K_65882, NM(90), SITE(98947))) * 0.3)))); double a0_65888 = 112.0;
(void)({ const Value t146341 = P14_65885; ({ const Value t146342[] = {Value(a0_65888), Value(b_65887), Value(30.0), Value(8.4), listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t146341, NM(374), SITE(98948), t146342, uint32_t(5)); }); });
(void)({ const Value t146343 = P14_65885; ({ const Value t146344[] = {listed({listed({Value((a0_65888 - 28.0)), Value((b_65887 - 2.0))}), listed({Value(a0_65888), Value((b_65887 - 8.2))}), listed({Value((a0_65888 + 28.0)), Value((b_65887 - 2.0))}), listed({Value((a0_65888 + 20.0)), Value((b_65887 - 5.6))}), listed({Value(a0_65888), Value((b_65887 - 8.4))}), listed({Value((a0_65888 - 20.0)), Value((b_65887 - 5.6))})}), Value(0.2)}; invoke(t146343, NM(376), SITE(98949), t146344, uint32_t(2)); }); });
(void)({ const Value t146345 = P14_65885; ({ const Value t146346[] = {Value((a0_65888 - 5.0)), Value((b_65887 - 11.0)), Value(10.0), Value(2.8), listed({Value(90.0), Value(100.0), Value(112.0)})}; invoke(t146345, NM(259), SITE(98950), t146346, uint32_t(5)); }); });
(void)({ const Value t146347 = P14_65885; ({ const Value t146348[] = {listed({listed({Value((a0_65888 + 22.0)), Value((b_65887 + 4.0))}), listed({Value((a0_65888 + 29.0)), Value((b_65887 + 10.0))}), listed({Value((a0_65888 + 34.0)), Value((b_65887 + 10.0))}), listed({Value((a0_65888 + 30.0)), Value((b_65887 + 1.0))})}), listed({Value(196.0), Value(76.0), Value(56.0)})}; invoke(t146347, NM(129), SITE(98951), t146348, uint32_t(2)); }); });
(void)({ const Value t146349 = P14_65885; ({ const Value t146350[] = {listed({listed({listed({Value((a0_65888 - 34.0)), Value((-6.0))}), listed({Value((a0_65888 - 34.0)), Value((b_65887 + 1.0))}), listed({Value((a0_65888 - 29.0)), Value(b_65887)})})}), get(P14_65885, NM(365), SITE(98952)), Value(1.2)}; invoke(t146349, NM(372), SITE(98953), t146350, uint32_t(3)); }); });
(void)({ const Value t146351 = P14_65885; ({ const Value t146352[] = {Value((a0_65888 - 34.0)), Value((b_65887 + 1.6)), Value(2.0), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t146351, NM(383), SITE(98954), t146352, uint32_t(4)); }); });
return undefined;
}
// blackbear 81179
Value w10910(const Call& c) { Globals& G = *now_; (void)c;     Value K_66570 = c[0]; Value q2_66571 = c[1]; Value T4_66572 = c[2]; 
Value g_66573 = ({ const Value t148037[] = {K_66570, Value(16.0), Value(0.5), ({ const Value t148038 = T4_66572; ({ const Value t148039[] = {Value(1.0)}; invoke(t148038, NM(313), SITE(100004), t148039, uint32_t(1)); }); })}; call(G.toFro_347, undefined, t148037, uint32_t(4)); }); double n3_66574 = (less(({ const Value t148040 = T4_66572; ({ const Value t148041[] = {Value(2.0)}; invoke(t148040, NM(313), SITE(100005), t148041, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0);
(void)({ const Value t148042 = K_66570; ({ const Value t148043[] = {TX(7095), ({ Value t148044 = get(q2_66571, NM(283), SITE(100006)); add(t148044, get(g_66573, NM(0), SITE(100007))); }), get(q2_66571, NM(298), SITE(100008)), made(SHAPE(1465), {({ const Value t148045 = get(g_66573, NM(121), SITE(100009)); truthy(t148045) ? t148045 : Value(1.0); }), Value((num(get(K_66570, NM(90), SITE(100010))) * 2.2)), TX(7294)})}; invoke(t148042, NM(923), SITE(100011), t148043, uint32_t(4)); }); });
{ double e_66575 = 0.0;
for (; (e_66575 < n3_66574); (e_66575 = (e_66575 + 1.0))) {
(void)({ const Value t148047 = K_66570; ({ const Value t148048[] = {TX(7095), Value(({ Value t148052 = ({ Value t148049 = get(q2_66571, NM(283), SITE(100012)); add(t148049, get(g_66573, NM(0), SITE(100013))); }); (num(t148052) - ({ double t148051 = (2.2 + (e_66575 * 1.1)); (t148051 * num(({ const Value t148050 = get(g_66573, NM(121), SITE(100014)); truthy(t148050) ? t148050 : Value(1.0); }))); })); })), get(q2_66571, NM(298), SITE(100015)), made(SHAPE(1710), {({ const Value t148053 = get(g_66573, NM(121), SITE(100016)); truthy(t148053) ? t148053 : Value(1.0); }), Value(({ double t148054 = (num(get(K_66570, NM(90), SITE(100017))) * 3.6); (t148054 + e_66575); })), TX(455), Value(0.5)})}; invoke(t148047, NM(923), SITE(100018), t148048, uint32_t(4)); }); });
} }
return undefined;
}
// aspencarving 81191
Value w10912(const Call& c) { Globals& G = *now_; (void)c;     Value K_66579 = c[0]; Value q2_66580 = c[1]; Value T4_66581 = c[2]; 
Value P14_66582 = f228(K_66579, T4_66581, undefined); double q0_66583 = std::fabs(num(get(q2_66580, NM(302), SITE(100020)))); Value S37_66584 = get(get(K_66579, NM(400), SITE(100021)), NM(1643), SITE(100022)); Value leafy_66585 = ({ const Value t148060 = K_66579; ({ const Value t148061[] = {({ const Value t148062 = K_66579; ({ const Value t148063[] = {({ const Value t148064 = K_66579; ({ const Value t148065[] = {get(q2_66580, NM(298), SITE(100023)), ({ const Value t148066 = K_66579; ({ const Value t148067[] = {({ const Value t148068 = get(K_66579, NM(97), SITE(100024)); ({ const Value t148069[] = {get(({ Value t148071 = G.leaf2_2443; f3274(t148071, ({ const Value t148070[] = {K_66579}; call(G.doyOf_348, undefined, t148070, uint32_t(1)); })); }), NM(1643), SITE(100025))}; invoke(t148068, NM(393), SITE(100026), t148069, uint32_t(1)); }); }), Value(0.45)}; invoke(t148066, NM(405), SITE(100027), t148067, uint32_t(2)); }); })}; invoke(t148064, NM(408), SITE(100028), t148065, uint32_t(2)); }); }), get(get(K_66579, NM(97), SITE(100029)), NM(287), SITE(100030)), Value((0.5 * (1.0 - num(get(get(K_66579, NM(97), SITE(100031)), NM(389), SITE(100032))))))}; invoke(t148062, NM(360), SITE(100033), t148063, uint32_t(3)); }); })}; invoke(t148060, NM(359), SITE(100034), t148061, uint32_t(1)); }); });
for (Walk t148072(listed({listed({Value((-1.8)), Value(0.3), Value(12.0), Value(1.0)}), listed({Value(2.6), Value(0.28), Value(11.0), Value(2.0)}), listed({Value(0.4), Value(0.42), Value(14.0), Value(3.0)})})); t148072.next();) { const Value t148073 = listOf(t148072.now()); Value a2_66586 = element(t148073, 0.0); Value w_66587 = element(t148073, 1.0); Value h4_66588 = element(t148073, 2.0); Value j_66589 = element(t148073, 3.0);
{
(void)({ const Value t148074 = get(K_66579, NM(127), SITE(100035)); invoke(t148074, NM(148), SITE(100036), nullptr, uint32_t(0)); });
(void)({ const Value t148075 = K_66579; ({ const Value t148076[] = {get(K_66579, NM(127), SITE(100037)), element(S37_66584, ({ Value t148077 = add(Value(q0_66583), j_66589); Jmod(num(t148077), num(lengthOf(S37_66584, SITE(100038)))); })), ({ const Value t148078 = P14_66582; ({ const Value t148079[] = {a2_66586}; invoke(t148078, NM(300), SITE(100039), t148079, uint32_t(1)); }); }), ({ const Value t148080 = P14_66582; ({ const Value t148081[] = {Value(0.0)}; invoke(t148080, NM(367), SITE(100040), t148081, uint32_t(1)); }); }), Value((num(h4_66588) * num(get(T4_66581, NM(361), SITE(100041)))))}; invoke(t148075, NM(402), SITE(100042), t148076, uint32_t(5)); }); });
(void)({ const Value t148082 = leafy_66585; set(get(K_66579, NM(127), SITE(100043)), NM(49), t148082, SITE(100044)); t148082; });
(void)({ const Value t148083 = get(K_66579, NM(127), SITE(100045)); invoke(t148083, NM(74), SITE(100046), nullptr, uint32_t(0)); });
(void)({ Value t148085 = get(K_66579, NM(127), SITE(100048)); ({ const Value t148084 = get(P14_66582, NM(365), SITE(100047)); set(t148085, NM(146), t148084, SITE(100049)); t148084; }); });
(void)({ const double t148086 = 0.7; set(get(K_66579, NM(127), SITE(100050)), NM(147), Value(t148086), SITE(100051)); t148086; });
(void)({ const Value t148087 = get(K_66579, NM(127), SITE(100052)); invoke(t148087, NM(54), SITE(100053), nullptr, uint32_t(0)); });
(void)({ const Value t148088 = get(K_66579, NM(127), SITE(100054)); const Value t148090 = get(t148088, NM(72), SITE(100055)); const double t148091 = (num(t148090) * 0.5); set(t148088, NM(72), Value(t148091), SITE(100056)); t148091; });
(void)({ const Value t148092 = get(K_66579, NM(127), SITE(100057)); invoke(t148092, NM(150), SITE(100058), nullptr, uint32_t(0)); });
(void)({ const Value t148093 = get(K_66579, NM(127), SITE(100059)); invoke(t148093, NM(61), SITE(100060), nullptr, uint32_t(0)); });
(void)({ const Value t148094 = P14_66582; ({ const Value t148095[] = {listed({listed({Value((num(a2_66586) - (num(w_66587) / 2.0))), Value(0.0)}), listed({Value((num(a2_66586) - (num(w_66587) * 0.34))), Value((num(h4_66588) * 0.46))}), listed({add(a2_66586, Value((num(w_66587) * 0.34))), Value((num(h4_66588) * 0.46))}), listed({add(a2_66586, Value((num(w_66587) / 2.0))), Value(0.0)})}), listed({Value(224.0), Value(220.0), Value(206.0)})}; invoke(t148094, NM(129), SITE(100061), t148095, uint32_t(2)); }); });
{ double e_66590 = 0.0;
for (; (e_66590 < 7.0); (e_66590 = (e_66590 + 1.0))) {
(void)({ const Value t148097 = P14_66582; ({ const Value t148098[] = {listed({listed({listed({Value((num(a2_66586) - (num(w_66587) * 0.36))), Value((0.7 + ((e_66590 * num(h4_66588)) * 0.06)))}), listed({Value(({ double t148099 = (num(a2_66586) - (num(w_66587) * 0.36)); (t148099 + (num(w_66587) * 0.4)); })), Value((0.74 + ((e_66590 * num(h4_66588)) * 0.06)))})})}), listed({Value(74.0), Value(68.0), Value(62.0)}), Value(1.2)}; invoke(t148097, NM(372), SITE(100062), t148098, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t148100 = P14_66582; ({ const Value t148101[] = {listed({listed({listed({Value(0.26), Value(1.5)}), listed({Value(0.26), Value(1.8)}), listed({Value(0.4), Value(1.65)}), listed({Value(0.5), Value(1.8)}), listed({Value(0.5), Value(1.5)})}), listed({listed({Value(0.26), Value(1.2)}), listed({Value(0.54), Value(1.2)})})}), listed({Value(60.0), Value(54.0), Value(50.0)}), Value(1.0)}; invoke(t148100, NM(372), SITE(100063), t148101, uint32_t(3)); }); });
if (truthy(({ const Value t148102[] = {K_66579}; call(G.out4_2534, undefined, t148102, uint32_t(1)); }))) {
{
(void)({ const Value t148103[] = {K_66579, q2_66580, Value((-3.0)), made(SHAPE(177), {Value(1.0), TX(639)})}; call(G.one4_2537, undefined, t148103, uint32_t(4)); });
(void)({ const Value t148104[] = {K_66579, q2_66580, Value(1.2), made(SHAPE(1209), {Value((-1.0)), TX(970)}), Value(1.0)}; call(G.one4_2537, undefined, t148104, uint32_t(5)); });
}
}
return undefined;
}
// arc2 82076
Value f11009(double u_67164, double W6_67150, double vx_67152, double vy_67153) { Globals& G = *now_; 
return ({ const Value t149704[] = {Value(16.0), Value(function(w11010, "", 1, {Value(W6_67150), Value(u_67164), Value(vx_67152), Value(vy_67153)}, 2))}; call(G.ring_2562, undefined, t149704, uint32_t(2)); });
}
// h4 83162
Value f11080(double n4_67564, Value s2_67558) { Globals& G = *now_; 
return ({ const Value t150386[] = {s2_67558, Value(n4_67564)}; call(G.hash_28, undefined, t150386, uint32_t(2)); });
}
// vulturetree 83641
Value w11166(const Call& c) { Globals& G = *now_; (void)c;     Value K_67868 = c[0]; Value q2_67869 = c[1]; Value T4_67870 = c[2]; 
Value P14_67871 = ({ const Value t150790[] = {K_67868, q2_67869, T4_67870}; call(G.straight2_2630, undefined, t150790, uint32_t(3)); }); Value wood4_67872 = ({ const Value t150791 = T4_67870; ({ const Value t150792[] = {listed({Value(126.0), Value(108.0), Value(92.0)})}; invoke(t150791, NM(74), SITE(101561), t150792, uint32_t(1)); }); }); double h4_67873 = 5.4;
(void)({ const Value t150793 = P14_67871; ({ const Value t150794[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(2.0)}), listed({Value((-0.1)), Value(3.4)}), listed({Value((-0.6)), Value(h4_67873)})}), listed({listed({Value(0.1), Value(1.9)}), listed({Value(1.3), Value(3.2)}), listed({Value(2.0), Value(3.7)})}), listed({listed({Value((-0.05)), Value(2.8)}), listed({Value((-1.4)), Value(3.8)}), listed({Value((-1.9)), Value(4.1)})}), listed({listed({Value(1.3), Value(3.2)}), listed({Value(1.5), Value(4.4)})})}), wood4_67872, Value(Jmax(1.8, (0.16 * num(get(P14_67871, NM(361), SITE(101562))))))}; invoke(t150793, NM(372), SITE(101563), t150794, uint32_t(3)); }); });
(void)({ const Value t150795 = listed({listed({Value((-0.6)), Value(h4_67873)}), listed({Value(1.9), Value(3.7)}), listed({Value((-1.8)), Value(4.1)}), listed({Value(1.5), Value(4.4)})}); ({ const Value t150796[] = {Value(function(w11167, "", 2, {T4_67870, K_67868, q2_67869, P14_67871}, 2))}; invoke(t150795, NM(12), SITE(101564), t150796, uint32_t(1)); }); });
if ((std::fabs(({ Value t150797 = get(q2_67869, NM(283), SITE(101565)); (num(t150797) - num(get(K_67868, NM(283), SITE(101566)))); })) < 90.0)) {
{
double u_67877 = Jmod(num(({ double t150800 = (num(get(K_67868, NM(90), SITE(101567))) * 0.06); add(Value(t150800), ({ const Value t150798 = T4_67870; ({ const Value t150799[] = {Value(2.0)}; invoke(t150798, NM(313), SITE(101568), t150799, uint32_t(1)); }); })); })), 1.0); double a2_67878 = (u_67877 * G.TAU48_2617);
(void)({ const Value t150801 = get(K_67868, NM(127), SITE(101569)); invoke(t150801, NM(148), SITE(101570), nullptr, uint32_t(0)); });
(void)({ const Value t150802 = K_67868; ({ const Value t150803[] = {get(K_67868, NM(127), SITE(101571)), ({ const Value t150804 = P14_67871; ({ const Value t150805[] = {Value((9.0 * std::cos(a2_67878)))}; invoke(t150804, NM(300), SITE(101572), t150805, uint32_t(1)); }); }), ({ const Value t150806 = P14_67871; ({ const Value t150807[] = {Value((11.0 + (1.5 * std::sin(a2_67878))))}; invoke(t150806, NM(367), SITE(101573), t150807, uint32_t(1)); }); }), Value((1.1 * num(get(P14_67871, NM(361), SITE(101574))))), Value(0.0), Value(0.0), Value((0.8 * std::sin(a2_67878))), Value(2.0)}; invoke(t150802, NM(1458), SITE(101575), t150803, uint32_t(8)); }); });
(void)({ Value t150811 = get(K_67868, NM(127), SITE(101577)); ({ const Value t150810 = ({ const Value t150808 = K_67868; ({ const Value t150809[] = {G.BLACK14_2620, Value(0.85)}; invoke(t150808, NM(359), SITE(101576), t150809, uint32_t(2)); }); }); set(t150811, NM(146), t150810, SITE(101578)); t150810; }); });
(void)({ Value t150813 = get(K_67868, NM(127), SITE(101580)); ({ const double t150812 = Jmax(1.6, (0.16 * num(get(P14_67871, NM(361), SITE(101579))))); set(t150813, NM(147), Value(t150812), SITE(101581)); t150812; }); });
(void)({ const Value t150814 = get(K_67868, NM(127), SITE(101582)); invoke(t150814, NM(150), SITE(101583), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// camping 84579
Value w11295(const Call& c) { Globals& G = *now_; (void)c;     Value K_68538 = c[0]; Value i_68539 = c[1]; Value T4_68540 = c[2]; 
if (truthy(({ const Value t152831[] = {K_68538, i_68539, Value((-14.0)), Value(16.0)}; call(G.wide2_2651, undefined, t152831, uint32_t(4)); }))) {
(void)({ Value t152832 = get(i_68539, NM(283), SITE(102930)); Value t152833 = get(i_68539, NM(298), SITE(102931)); Value t152834 = get(i_68539, NM(296), SITE(102932)); f3432(K_68538, t152832, t152833, t152834, made(SHAPE(1780), {get(T4_68540, NM(366), SITE(102933)), get(T4_68540, NM(92), SITE(102934))})); });
}
return undefined;
}
// pots 85776
Value w11405(const Call& c) { Globals& G = *now_; (void)c;     Value S37_69022 = c[0]; 
const Value t154304 = S37_69022; needObject(t154304); Value P14_69023 = get(t154304, NM(99), SITE(103875)); Value mat5_69024 = get(t154304, NM(366), SITE(103876)); Value r_69025 = get(t154304, NM(313), SITE(103877));
{ double e_69031 = 0.0;
for (; (e_69031 < 5.0); (e_69031 = (e_69031 + 1.0))) {
(void)({ double t154308 = ((-1.9) + (e_69031 * 0.84)); f11406(t154308, 0.0, 0.78, ({ Value t154307 = listed({listed({Value(176.0), Value(104.0), Value(72.0)}), listed({Value(150.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(128.0), Value(88.0)})}); element(t154307, Jmod(num(({ double t154306 = e_69031; add(Value(t154306), get(S37_69022, NM(302), SITE(103878))); })), 3.0)); }), P14_69023, mat5_69024); });
} }
{ double e_69032 = 0.0;
for (; (e_69032 < 3.0); (e_69032 = (e_69032 + 1.0))) {
(void)({ double t154311 = ((-1.3) + (e_69032 * 0.92)); f11406(t154311, 0.7, 0.62, ({ Value t154310 = listed({listed({Value(196.0), Value(128.0), Value(88.0)}), listed({Value(70.0), Value(58.0), Value(54.0)}), listed({Value(176.0), Value(104.0), Value(72.0)})}); element(t154310, e_69032); }), P14_69023, mat5_69024); });
} }
(void)({ const Value t154312 = S37_69022; ({ const Value t154313[] = {Value(function(w11407, "", 0, {P14_69023, mat5_69024}, 2))}; invoke(t154312, NM(1012), SITE(103879), t154313, uint32_t(1)); }); });
(void)({ const Value t154314[] = {S37_69022, Value(1.3)}; call(G.seller_2687, undefined, t154314, uint32_t(2)); });
(void)({ const Value t154315[] = {S37_69022, listed({Value((-2.7))})}; call(G.buyers_2688, undefined, t154315, uint32_t(2)); });
if (less(({ const Value t154316[] = {Value(4.0)}; call(r_69025, undefined, t154316, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t154317[] = {S37_69022, Value(0.8), ({ const Value t154318 = S37_69022; ({ const Value t154319[] = {G.CLOTHS_2673, Value(2.0)}; invoke(t154318, NM(896), SITE(103880), t154319, uint32_t(2)); }); })}; call(G.sunshade_5740, undefined, t154317, uint32_t(3)); });
}
return undefined;
}
// hillvilla 87063
Value w11487(const Call& c) { Globals& G = *now_; (void)c;     Value K_69480 = c[0]; Value i_69481 = c[1]; Value T4_69482 = c[2]; 
const Value t155644 = T4_69482; needObject(t155644); Value r_69483 = get(t155644, NM(313), SITE(104611)); double k_69484 = double(i32((num(({ const Value t155645[] = {Value(1.0)}; call(r_69483, undefined, t155645, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P14_69485 = ({ const Value t155646[] = {K_69480, T4_69482, Value((less(({ const Value t155647[] = {Value(2.0)}; call(r_69483, undefined, t155647, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2704, undefined, t155646, uint32_t(4)); }); const Value t155648 = K_69480; needObject(t155648); Value c2_69486 = get(t155648, NM(127), SITE(104612)); Value wall4_69487 = ({ const Value t155649 = T4_69482; ({ const Value t155650[] = {element(listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(222.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}), k_69484)}; invoke(t155649, NM(366), SITE(104613), t155650, uint32_t(1)); }); }); Value beam2_69488 = ({ const Value t155651 = T4_69482; ({ const Value t155652[] = {listed({Value(82.0), Value(62.0), Value(52.0)})}; invoke(t155651, NM(366), SITE(104614), t155652, uint32_t(1)); }); }); Value roof4_69489 = ({ const Value t155653 = T4_69482; ({ const Value t155654[] = {({ Value t155656 = listed({listed({Value(156.0), Value(82.0), Value(64.0)}), listed({Value(112.0), Value(88.0), Value(78.0)}), listed({Value(140.0), Value(74.0), Value(60.0)})}); element(t155656, double(i32((num(({ const Value t155655[] = {Value(3.0)}; call(r_69483, undefined, t155655, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t155653, NM(366), SITE(104615), t155654, uint32_t(1)); }); }); Value stone2_69490 = ({ const Value t155657 = T4_69482; ({ const Value t155658[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t155657, NM(366), SITE(104616), t155658, uint32_t(1)); }); });
(void)({ const Value t155659 = P14_69485; ({ const Value t155660[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(0.7), stone2_69490}; invoke(t155659, NM(259), SITE(104617), t155660, uint32_t(5)); }); });

(void)({ const Value t155661 = P14_69485; ({ const Value t155662[] = {Value((-11.0)), Value(0.7), Value(22.0), Value(3.6), ((k_69484 == 2.0) ? stone2_69490 : wall4_69487)}; invoke(t155661, NM(259), SITE(104618), t155662, uint32_t(5)); }); });
(void)({ const Value t155663 = P14_69485; ({ const Value t155664[] = {listed({listed({Value((-12.0)), Value(4.2)}), listed({Value((-9.4)), Value(8.6)}), listed({Value(9.4), Value(8.6)}), listed({Value(12.0), Value(4.2)})}), roof4_69489}; invoke(t155663, NM(129), SITE(104619), t155664, uint32_t(2)); }); });
{ double e_69496 = 0.0;
for (; (e_69496 < 7.0); (e_69496 = (e_69496 + 1.0))) {
if (!(e_69496 == 3.0)) {
(void)({ const Value t155666 = P14_69485; ({ const Value t155667[] = {Value(((-10.0) + (e_69496 * 3.0))), Value(1.6), Value(1.5), Value(1.6), ({ const Value t155668[] = {K_69480, ({ const Value t155669[] = {Value((10.0 + e_69496))}; call(r_69483, undefined, t155669, uint32_t(1)); })}; call(G.pane2_1565, undefined, t155668, uint32_t(2)); })}; invoke(t155666, NM(259), SITE(104620), t155667, uint32_t(5)); }); });
}
} }
(void)({ const Value t155670 = P14_69485; ({ const Value t155671[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(2.5), beam2_69488}; invoke(t155670, NM(259), SITE(104621), t155671, uint32_t(5)); }); });
for (Walk t155672(listed({Value((-7.0)), Value(8.0)})); t155672.next();) { Value a2_69497 = t155672.now();
{
(void)({ const Value t155673 = P14_69485; ({ const Value t155674[] = {a2_69497, Value(7.6), Value(1.2), Value(3.0), stone2_69490}; invoke(t155673, NM(259), SITE(104622), t155674, uint32_t(5)); }); });
{ double e_69498 = 0.0;
for (; (e_69498 < 4.0); (e_69498 = (e_69498 + 1.0))) {
{
Value u_69499 = ({ Value t155676 = get(K_69480, NM(90), SITE(104623)); f22(t155676, 0.09, e_69498, Value(4.0), undefined); });
if (({ bool t155678 = less(a2_69497, Value(0.0), 1); (t155678 == less(({ const Value t155677[] = {Value(5.0)}; call(r_69483, undefined, t155677, uint32_t(1)); }), Value(0.5), 0)); })) {
(void)({ Value t155687 = ({ const Value t155679 = P14_69485; ({ const Value t155680[] = {({ Value t155681 = add(a2_69497, Value(0.6)); add(t155681, Value(((4.0 * num(u_69499)) * num(u_69499)))); })}; invoke(t155679, NM(300), SITE(104624), t155680, uint32_t(1)); }); }); Value t155688 = ({ const Value t155682 = P14_69485; ({ const Value t155683[] = {Value((10.9 + (5.0 * num(u_69499))))}; invoke(t155682, NM(367), SITE(104625), t155683, uint32_t(1)); }); }); double t155689 = ({ double t155684 = (0.35 + (1.4 * num(u_69499))); (t155684 * num(get(T4_69482, NM(361), SITE(104626)))); }); Value t155690 = ({ const Value t155685 = K_69480; ({ const Value t155686[] = {get(get(K_69480, NM(97), SITE(104627)), NM(399), SITE(104628)), G.WHITE24_2700, Value(0.3)}; invoke(t155685, NM(360), SITE(104629), t155686, uint32_t(3)); }); }); double t155691 = (0.34 * (1.0 - num(u_69499))); f191(c2_69486, t155687, t155688, t155689, t155690, Value(t155691), Value(e_69498)); });
}
}
} }
}
}
(void)f11488(((-6.4) + (1.5 * num(({ const Value t155692[] = {Value(6.0)}; call(r_69483, undefined, t155692, uint32_t(1)); })))), 3.0, ((k_69484 == 1.0) ? 0.7 : 3.4), 3.4, P14_69485, wall4_69487, k_69484, beam2_69488, T4_69482, roof4_69489, K_69480, r_69483);
if (!(k_69484 == 1.0)) {
(void)f11488((6.0 - (2.0 * num(({ const Value t155693[] = {Value(7.0)}; call(r_69483, undefined, t155693, uint32_t(1)); })))), 2.4, 3.6, 2.8, P14_69485, wall4_69487, k_69484, beam2_69488, T4_69482, roof4_69489, K_69480, r_69483);
} else {
{
(void)({ const Value t155694 = P14_69485; ({ const Value t155695[] = {Value((-3.0)), Value(3.5), Value(13.0), Value(0.3), beam2_69488}; invoke(t155694, NM(259), SITE(104630), t155695, uint32_t(5)); }); });
(void)({ const Value t155696 = P14_69485; ({ const Value t155697[] = {({ const Value t155698 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t155699[] = {Value(function(w11489, "", 1, {}, 2))}; invoke(t155698, NM(41), SITE(104631), t155699, uint32_t(1)); }); }), beam2_69488, Value(Jmax(1.0, (0.2 * num(get(T4_69482, NM(361), SITE(104632))))))}; invoke(t155696, NM(372), SITE(104633), t155697, uint32_t(3)); }); });
}
}
{ double e_69501 = 0.0;
for (; (e_69501 < 8.0); (e_69501 = (e_69501 + 1.0))) {
(void)({ const Value t155701 = P14_69485; ({ const Value t155702[] = {({ const Value t155703[] = {({ Value t155704 = get(i_69481, NM(296), SITE(104634)); add(t155704, Value(e_69501)); }), Value(((-15.5) + (e_69501 * 4.4))), Value(0.9), Value(1.4), Value(0.9), Value(11.0), Value(0.35)}; call(G.blob_1580, undefined, t155703, uint32_t(7)); }), ({ const Value t155705 = T4_69482; ({ const Value t155706[] = {({ Value t155707 = listed({listed({Value(106.0), Value(132.0), Value(180.0)}), listed({Value(96.0), Value(128.0), Value(70.0)}), listed({Value(176.0), Value(130.0), Value(176.0)}), listed({Value(92.0), Value(124.0), Value(66.0)})}); element(t155707, Jmod(e_69501, 4.0)); })}; invoke(t155705, NM(366), SITE(104635), t155706, uint32_t(1)); }); }), Value(false)}; invoke(t155701, NM(129), SITE(104636), t155702, uint32_t(3)); }); });
} }
if (less(get(get(K_69480, NM(97), SITE(104637)), NM(79), SITE(104638)), Value(0.01), 1)) {
(void)({ const Value t155708[] = {K_69480, P14_69485, listed({listed({Value((-1.6)), Value(3.2)}), listed({Value(1.6), Value(3.2)})}), G.WARM16_2701, Value(1.0), Value(2.4)}; call(G.lampRow_1616, undefined, t155708, uint32_t(6)); });
}
return undefined;
}
// flip 87860
Value w11553(const Call& c) { (void)c;     Value T4_70046 = c[0]; Value t157283 = c[1]; if (t157283.undef()) t157283 = Value(1.0); Value n3_70047 = t157283; 
return Value((less(({ const Value t157284 = T4_70046; ({ const Value t157285[] = {n3_70047}; invoke(t157284, NM(313), SITE(105651), t157285, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)));
}
// function 87864
Value w11558(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70054 = c[0]; 
return ({ const Value t157299[] = {add(s2_70054, Value(40.0))}; call(G.palm_1582, undefined, t157299, uint32_t(1)); });
}
// byCape 89322
Value w11696(const Call& c) { (void)c;     Value a2_70974 = c[0]; Value b_70975 = c[1]; Value t159729 = c[2]; if (t159729.undef()) t159729 = Value(1.0); Value most_70976 = t159729; 
return Value(function(w11697, "", 1, {a2_70974, b_70975, most_70976}, 2));
}
// condo 92485
Value w11905(const Call& c) { Globals& G = *now_; (void)c;     Value K_71585 = c[0]; Value i_71586 = c[1]; Value T4_71587 = c[2]; 
const Value t160941 = T4_71587; needObject(t160941); Value r_71588 = get(t160941, NM(313), SITE(107698)); Value P14_71589 = ({ const Value t160942[] = {K_71585, i_71586, T4_71587}; call(G.begin2_2871, undefined, t160942, uint32_t(3)); }); Value mat5_71590 = ({ const Value t160943[] = {K_71585}; call(G.near6_1563, undefined, t160943, uint32_t(1)); }); double fl_71591 = (7.0 + double(i32((num(({ const Value t160944[] = {Value(1.0)}; call(r_71588, undefined, t160944, uint32_t(1)); })) * 6.0)) | i32(0.0))); double H5_71592 = 3.2; double w_71593 = (24.0 + (12.0 * num(({ const Value t160945[] = {Value(2.0)}; call(r_71588, undefined, t160945, uint32_t(1)); })))); Value wall4_71594 = ({ const Value t160946[] = {({ Value t160948 = G.PASTEL_2864; element(t160948, double(i32((num(({ const Value t160947[] = {Value(3.0)}; call(r_71588, undefined, t160947, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_71590, undefined, t160946, uint32_t(1)); }); Value band5_71595 = ({ const Value t160949[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_71590, undefined, t160949, uint32_t(1)); }); double top2_71596 = (4.0 + (fl_71591 * H5_71592)); double a2_71597 = ((-w_71593) / 2.0);
(void)({ const Value t160950 = P14_71589; ({ const Value t160951[] = {Value(a2_71597), Value(0.0), Value(w_71593), Value(top2_71596), wall4_71594}; invoke(t160950, NM(259), SITE(107699), t160951, uint32_t(5)); }); });
(void)({ const Value t160952 = P14_71589; ({ const Value t160953[] = {Value((a2_71597 - 1.0)), Value(0.0), Value((w_71593 + 2.0)), Value(3.6), ({ const Value t160954[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; call(mat5_71590, undefined, t160954, uint32_t(1)); })}; invoke(t160952, NM(259), SITE(107700), t160953, uint32_t(5)); }); });
(void)({ const Value t160955 = P14_71589; ({ const Value t160956[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.0), ({ const Value t160957 = K_71585; ({ const Value t160958[] = {({ const Value t160959 = K_71585; ({ const Value t160960[] = {({ const Value t160961 = get(K_71585, NM(97), SITE(107701)); ({ const Value t160962[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t160961, NM(393), SITE(107702), t160962, uint32_t(1)); }); }), G.WARM18_2861, Value((0.75 * num(get(get(K_71585, NM(97), SITE(107703)), NM(79), SITE(107704)))))}; invoke(t160959, NM(360), SITE(107705), t160960, uint32_t(3)); }); })}; invoke(t160957, NM(359), SITE(107706), t160958, uint32_t(1)); }); })}; invoke(t160955, NM(259), SITE(107707), t160956, uint32_t(5)); }); });
{ double e_71598 = 0.0;
for (; (e_71598 < fl_71591); (e_71598 = (e_71598 + 1.0))) {
{
double y_71599 = (4.0 + (e_71598 * H5_71592));
{ double q2_71600 = 0.0;
for (; (q2_71600 < 4.0); (q2_71600 = (q2_71600 + 1.0))) {
{
double x_71601 = ((a2_71597 + 1.0) + ((q2_71600 * (w_71593 - 2.0)) / 4.0)); double W6_71602 = (((w_71593 - 2.0) / 4.0) - 1.0);
(void)({ const Value t160965 = P14_71589; ({ const Value t160966[] = {Value(x_71601), Value((y_71599 + 0.1)), Value(W6_71602), Value(2.3), ({ const Value t160967[] = {K_71585, ({ const Value t160968[] = {get(i_71586, NM(296), SITE(107708)), Value(e_71598), Value(q2_71600)}; call(G.hash_28, undefined, t160968, uint32_t(3)); })}; call(G.pane2_1565, undefined, t160967, uint32_t(2)); }), Value(false)}; invoke(t160965, NM(259), SITE(107709), t160966, uint32_t(6)); }); });
}
} }
(void)({ const Value t160969 = P14_71589; ({ const Value t160970[] = {Value((a2_71597 - 0.8)), Value((y_71599 - 0.16)), Value((w_71593 + 1.6)), Value(0.3), band5_71595}; invoke(t160969, NM(259), SITE(107710), t160970, uint32_t(5)); }); });
if (less(get(P14_71589, NM(361), SITE(107711)), Value(3.0), 1)) {
(void)({ const Value t160971 = P14_71589; ({ const Value t160972[] = {listed({listed({listed({Value((a2_71597 - 0.7)), Value((y_71599 + 0.9))}), listed({Value(((a2_71597 + w_71593) + 0.7)), Value((y_71599 + 0.9))})})}), ({ const Value t160973 = K_71585; ({ const Value t160974[] = {get(K_71585, NM(92), SITE(107712)), Value(0.5)}; invoke(t160973, NM(359), SITE(107713), t160974, uint32_t(2)); }); }), Value(0.7)}; invoke(t160971, NM(372), SITE(107714), t160972, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t160975 = P14_71589; ({ const Value t160976[] = {Value((a2_71597 + (w_71593 * 0.3))), Value(top2_71596), Value((w_71593 * 0.4)), Value(3.4), wall4_71594}; invoke(t160975, NM(259), SITE(107715), t160976, uint32_t(5)); }); });
(void)({ const Value t160977 = P14_71589; ({ const Value t160978[] = {Value((a2_71597 - 0.5)), Value((top2_71596 - 0.1)), Value((w_71593 + 1.0)), Value(0.7), band5_71595}; invoke(t160977, NM(259), SITE(107716), t160978, uint32_t(5)); }); });
if (less(({ const Value t160979[] = {Value(4.0)}; call(r_71588, undefined, t160979, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t160980[] = {K_71585, P14_71589, ({ Value t160981 = listed({TX(7636), TX(7637), TX(7638), TX(7639)}); element(t160981, Jmod(num(get(i_71586, NM(296), SITE(107717))), 4.0)); }), Value(0.0), Value((top2_71596 + 1.0)), Value(1.5), ({ const Value t160982 = K_71585; ({ const Value t160983[] = {listed({Value(74.0), Value(66.0), Value(74.0)}), ({ Value t160985 = G.NEON2_1561; element(t160985, ({ Value t160984 = G.TUBES_2866; element(t160984, Jmod(num(get(i_71586, NM(296), SITE(107718))), 7.0)); })); }), get(get(K_71585, NM(97), SITE(107719)), NM(79), SITE(107720))}; invoke(t160982, NM(360), SITE(107721), t160983, uint32_t(3)); }); })}; call(G.neonText_1569, undefined, t160980, uint32_t(7)); });
}
(void)({ const Value t160986[] = {K_71585, P14_71589, listed({listed({Value(a2_71597), Value((top2_71596 + 0.6))}), listed({Value((a2_71597 + w_71593)), Value((top2_71596 + 0.6))})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_1616, undefined, t160986, uint32_t(4)); });
for (Walk t160987(listed({listed({Value((a2_71597 - 5.0)), Value(9.0)}), listed({Value((a2_71597 - 2.4)), Value(7.4)}), listed({Value(((a2_71597 + w_71593) + 3.0)), Value(8.6)})})); t160987.next();) { const Value t160988 = listOf(t160987.now()); Value x_71603 = element(t160988, 0.0); Value h4_71604 = element(t160988, 1.0);
(void)({ double t160990 = double(i32(num(add(get(i_71586, NM(296), SITE(107722)), x_71603))) | i32(0.0)); f3641(K_71585, P14_71589, x_71603, h4_71604, Value(t160990), ({ const Value t160989[] = {listed({Value(92.0), Value(124.0), Value(64.0)})}; call(mat5_71590, undefined, t160989, uint32_t(1)); }), undefined); });
}
return undefined;
}
// gatoreyes 93777
Value w12020(const Call& c) { Globals& G = *now_; (void)c;     Value K_72526 = c[0]; Value q2_72527 = c[1]; Value T4_72528 = c[2]; 
const Value t163969 = K_72526; needObject(t163969); Value c2_72529 = get(t163969, NM(127), SITE(109563)); Value css11_72530 = get(t163969, NM(359), SITE(109564)); Value L2_72531 = get(t163969, NM(97), SITE(109565)); Value lev_72532 = ({ const Value t163970[] = {K_72526, get(q2_72527, NM(283), SITE(109566))}; call(G.lev__2911, undefined, t163970, uint32_t(2)); }); double a2_72533 = ({ Value t163973 = ({ const Value t163971[] = {get(L2_72531, NM(79), SITE(109567)), Value(0.5), Value(0.9)}; call(G.ease_27, undefined, t163971, uint32_t(3)); }); (num(t163973) * ((std::fabs(({ Value t163972 = get(K_72526, NM(283), SITE(109568)); (num(t163972) - num(get(q2_72527, NM(283), SITE(109569)))); })) < 60.0) ? 1.0 : 0.5)); });
if ((a2_72533 < 0.02)) {
return undefined;
}
{ double j_72534 = 0.0;
for (; (j_72534 < 5.0); (j_72534 = (j_72534 + 1.0))) {
{
double z_72535 = (num(({ Value t163975 = get(q2_72527, NM(298), SITE(109570)); add(t163975, Value((2.0 * j_72534))); })) - 4.0); double X_72536 = ({ double t163978 = (num(get(q2_72527, NM(283), SITE(109571))) - 10.0); (t163978 + (22.0 * num(({ const Value t163976 = T4_72528; ({ const Value t163977[] = {Value(j_72534)}; invoke(t163976, NM(313), SITE(109572), t163977, uint32_t(1)); }); })))); }); double m3_72537 = ({ Value t163979 = get(K_72526, NM(101), SITE(109573)); (num(t163979) / num(add(Value(z_72535), get(K_72526, NM(409), SITE(109574))))); }); Value x_72538 = ({ const Value t163980 = K_72526; ({ const Value t163981[] = {Value(X_72536), Value(z_72535)}; invoke(t163980, NM(419), SITE(109575), t163981, uint32_t(2)); }); }); double y_72539 = (num(({ const Value t163982 = K_72526; ({ const Value t163983[] = {lev_72532, Value(z_72535)}; invoke(t163982, NM(420), SITE(109576), t163983, uint32_t(2)); }); })) - (0.14 * m3_72537)); double dim6_72540 = (0.5 + (0.5 * Jmin(1.0, (std::fabs(std::sin(({ double t163984 = (num(get(K_72526, NM(90), SITE(109577))) * 0.23); (t163984 + (j_72534 * 1.9)); }))) * 6.0))));
for (Walk t163985(listed({Value((-0.13)), Value(0.13)})); t163985.next();) { Value d_72541 = t163985.now();
{
(void)({ const Value t163987 = ({ const Value t163986[] = {listed({Value(255.0), Value(96.0), Value(56.0)}), Value((a2_72533 * dim6_72540))}; call(css11_72530, undefined, t163986, uint32_t(2)); }); set(c2_72529, NM(49), t163987, SITE(109578)); t163987; });
(void)({ const Value t163988 = c2_72529; invoke(t163988, NM(148), SITE(109579), nullptr, uint32_t(0)); });
(void)({ const Value t163989 = c2_72529; ({ const Value t163990[] = {add(x_72538, Value(((num(d_72541) * m3_72537) * 1.4))), Value(y_72539), Value(Jmax(1.0, (0.06 * m3_72537))), Value(0.0), Value(G.TAU52_2859)}; invoke(t163989, NM(162), SITE(109580), t163990, uint32_t(5)); }); });
(void)({ const Value t163991 = c2_72529; invoke(t163991, NM(74), SITE(109581), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// share5 94456
Value w12084(const Call& c) { (void)c;     Value K_72872 = c[0]; Value X_72873 = c[1]; Value k_72874 = c[2]; 
return ({ const Value t164833 = get(K_72872, NM(308), SITE(110115)); ({ const Value t164834[] = {X_72873, Value(function(w12085, "", 1, {k_72874}, 2))}; invoke(t164833, NM(424), SITE(110116), t164834, uint32_t(2)); }); });
}
// rows_ 94985
Value w12088(const Call& c) { (void)c;     Value P14_72891 = c[0]; Value a2_72892 = c[1]; Value b_72893 = c[2]; Value n3_72894 = c[3]; Value y02_72895 = c[4]; Value y12_72896 = c[5]; 
return ({ const Value t164861 = global(NM(319), SITE(110129)); ({ const Value t164862[] = {made(SHAPE(14), {add(n3_72894, Value(1.0))}), Value(function(w12089, "", 2, {a2_72892, b_72893, n3_72894, y02_72895, y12_72896}, 2))}; invoke(t164861, NM(320), SITE(110130), t164862, uint32_t(2)); }); });
}
// manatees 96152
Value w12202(const Call& c) { Globals& G = *now_; (void)c;     Value K_73713 = c[0]; Value q2_73714 = c[1]; Value T4_73715 = c[2]; 
double n3_73716 = (1.0 + double(i32((num(({ const Value t167615 = T4_73715; ({ const Value t167616[] = {Value(1.0)}; invoke(t167615, NM(313), SITE(111596), t167616, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_73717 = 0.0;
for (; (e_73717 < n3_73716); (e_73717 = (e_73717 + 1.0))) {
{
Value z_73718 = ({ Value t167618 = get(q2_73714, NM(298), SITE(111597)); add(t167618, Value((e_73717 * 3.2))); }); const Value t167623 = listOf(({ const Value t167619[] = {({ Value t167622 = get(K_73713, NM(90), SITE(111598)); add(t167622, Value((num(({ const Value t167620 = T4_73715; ({ const Value t167621[] = {Value((e_73717 + 4.0))}; invoke(t167620, NM(313), SITE(111599), t167621, uint32_t(1)); }); })) * 80.0))); }), Value(0.3), Value(9.0)}; call(G.turn2_2904, undefined, t167619, uint32_t(3)); })); Value u_73719 = element(t167623, 0.0); Value dir_73720 = element(t167623, 1.0); Value X_73721 = ({ Value t167624 = add(get(q2_73714, NM(283), SITE(111600)), u_73719); add(t167624, Value((e_73717 * 3.0))); });
(void)({ Value t167631 = ({ const Value t167625 = K_73713; ({ const Value t167626[] = {X_73721, z_73718}; invoke(t167625, NM(419), SITE(111601), t167626, uint32_t(2)); }); }); Value t167632 = ({ const Value t167627 = K_73713; ({ const Value t167628[] = {({ const Value t167629[] = {K_73713, X_73721}; call(G.levOf_2964, undefined, t167629, uint32_t(2)); }), z_73718}; invoke(t167627, NM(420), SITE(111602), t167628, uint32_t(2)); }); }); double t167633 = ({ Value t167630 = get(K_73713, NM(101), SITE(111603)); (num(t167630) / num(add(z_73718, get(K_73713, NM(409), SITE(111604))))); }); f3718(K_73713, t167631, t167632, t167633, dir_73720, ((e_73717 == 1.0) ? 0.55 : 1.0), T4_73715); });
}
} }
return undefined;
}
// otters 96204
Value w12208(const Call& c) { Globals& G = *now_; (void)c;     Value K_73752 = c[0]; Value q2_73753 = c[1]; Value T4_73754 = c[2]; 
Value lev_73755 = ({ const Value t167713[] = {K_73752, get(q2_73753, NM(283), SITE(111640))}; call(G.levOf_2964, undefined, t167713, uint32_t(2)); }); Value P14_73756 = ({ const Value t167714[] = {K_73752, get(T4_73754, NM(0), SITE(111641)), ({ const Value t167715 = K_73752; ({ const Value t167716[] = {lev_73755, get(q2_73753, NM(298), SITE(111642))}; invoke(t167715, NM(420), SITE(111643), t167716, uint32_t(2)); }); }), get(T4_73754, NM(361), SITE(111644)), get(T4_73754, NM(365), SITE(111645))}; call(G.pen3_1566, undefined, t167714, uint32_t(5)); }); Value f3_73757 = get(T4_73754, NM(74), SITE(111646));
(void)({ const Value t167717 = P14_73756; ({ const Value t167718[] = {listed({listed({Value((-2.6)), Value((-0.1))}), listed({Value((-2.8)), Value(0.2)}), listed({Value(2.4), Value(0.44)}), listed({Value(3.0), Value(0.26)}), listed({Value(2.8), Value(0.1)})}), ({ const Value t167719[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; call(f3_73757, undefined, t167719, uint32_t(1)); })}; invoke(t167717, NM(129), SITE(111647), t167718, uint32_t(2)); }); });
{ double e_73758 = 0.0;
for (; (e_73758 < 3.0); (e_73758 = (e_73758 + 1.0))) {
{
double w_73759 = ({ double t167721 = (num(get(K_73752, NM(90), SITE(111648))) * 0.8); (t167721 + (e_73758 * 2.0)); }); double a2_73760 = (((-1.5) + (e_73758 * 1.4)) + (0.3 * std::sin(w_73759))); double up6_73761 = (0.1 * Jmax(0.0, std::sin((w_73759 * 1.7)))); double b_73762 = (0.3 + (e_73758 * 0.03)); double d_73763 = (truthy(double(i32(e_73758) & i32(1.0))) ? (-1.0) : 1.0); Value c0_73765 = ({ const Value t167722[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_73757, undefined, t167722, uint32_t(1)); });
(void)({ const Value t167723 = P14_73756; ({ const Value t167724[] = {listed({listed({Value(f12209((-0.5), a2_73760, d_73763)), Value(b_73762)}), listed({Value(f12209((-0.44), a2_73760, d_73763)), Value(((b_73762 + 0.3) + up6_73761)), Value(f12209(0.1, a2_73760, d_73763)), Value(((b_73762 + 0.3) + up6_73761))}), listed({Value(f12209(0.4, a2_73760, d_73763)), Value(((b_73762 + 0.5) + up6_73761)), Value(f12209(0.56, a2_73760, d_73763)), Value(((b_73762 + 0.4) + up6_73761))}), listed({Value(f12209(0.7, a2_73760, d_73763)), Value((b_73762 + 0.3)), Value(f12209(0.5, a2_73760, d_73763)), Value((b_73762 + 0.2))}), listed({Value(f12209(0.3, a2_73760, d_73763)), Value(b_73762)})}), c0_73765}; invoke(t167723, NM(596), SITE(111649), t167724, uint32_t(2)); }); });
(void)({ const Value t167725 = P14_73756; ({ const Value t167726[] = {listed({listed({listed({Value(f12209((-0.46), a2_73760, d_73763)), Value((b_73762 + 0.08))}), listed({Value(f12209((-1.0), a2_73760, d_73763)), Value((b_73762 - 0.04))})})}), c0_73765, Value(Jmax(1.2, (0.1 * num(get(P14_73756, NM(361), SITE(111650))))))}; invoke(t167725, NM(372), SITE(111651), t167726, uint32_t(3)); }); });
(void)({ const Value t167727 = P14_73756; ({ const Value t167728[] = {listed({listed({Value(f12209(0.4, a2_73760, d_73763)), Value(((b_73762 + 0.3) + up6_73761))}), listed({Value(f12209(0.66, a2_73760, d_73763)), Value(((b_73762 + 0.36) + up6_73761))}), listed({Value(f12209(0.52, a2_73760, d_73763)), Value((b_73762 + 0.18))})}), ({ const Value t167729[] = {listed({Value(176.0), Value(154.0), Value(130.0)})}; call(f3_73757, undefined, t167729, uint32_t(1)); }), Value(false)}; invoke(t167727, NM(596), SITE(111652), t167728, uint32_t(3)); }); });
}
} }
return undefined;
}
// S11 96475
Value w12238(const Call& c) { (void)c;     Value w_73961 = c[0]; Value d_73962 = c[1]; Value h4_73963 = c[2]; Value m3_73964 = restArgs(c, 3); 
return made(SHAPE(1476), {listed({w_73961, d_73962, h4_73963}), Value(1.0), m3_73964});
}
// function 96561
Value w12243(const Call& c) { (void)c;   const Value X_73978 = c.fn->held_()[0]; const Value e_73979 = c.fn->held_()[1];  Value q2_73980 = c[0]; 
return Value(((equal(get(q2_73980, NM(9), SITE(111991)), TX(253)) && less(X_73978, add(get(q2_73980, NM(283), SITE(111992)), e_73979), 1)) && less(X_73978, Value((num(get(q2_73980, NM(85), SITE(111993))) - num(e_73979))), 0)));
}
// species 97273
Value w12306(const Call& c) { (void)c;     Value r_74151 = c[0]; 
return (less(r_74151, Value(0.4), 0) ? listed({TX(2138), Value(10.0), Value(15.0)}) : (less(r_74151, Value(0.7), 0) ? listed({TX(2137), Value(7.0), Value(11.0)}) : listed({TX(2139), Value(7.0), Value(11.0)})));
}
// function 100296
Value w12500(const Call& c) { Globals& G = *now_; (void)c;   const Value K_75324 = c.fn->held_()[0]; const Value q2_75325 = c.fn->held_()[1]; const Value C3_75328 = c.fn->held_()[2]; Box* e_75330 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value X_75332 = c[0]; Value d_75333 = c[1]; Value u_75334 = c[2]; 
return ({ const Value t171718 = K_75324; ({ const Value t171719[] = {TX(921), X_75332, get(q2_75325, NM(298), SITE(113772)), made(SHAPE(1465), {d_75333, Value((num(u_75334) * 9.0)), element(C3_75328, ({ const Value t171720[] = {({ Value t171721 = get(q2_75325, NM(302), SITE(113773)); add(t171721, e_75330->v); }), Value(5.0)}; call(G.mod2_1706, undefined, t171720, uint32_t(2)); }))})}; invoke(t171718, NM(923), SITE(113774), t171719, uint32_t(4)); }); });
}
// function 100616
Value w12535(const Call& c) { Globals& G = *now_; (void)c;   const Value K_75583 = c.fn->held_()[0]; const Value q2_75584 = c.fn->held_()[1]; const Value T4_75585 = c.fn->held_()[2];  Value X_75587 = c[0]; Value j_75588 = c[1]; Value dir_75589 = c[2]; Value u_75590 = c[3]; 
(void)({ Value t172449 = get(q2_75584, NM(298), SITE(114212)); Value t172450 = add(Value((num(get(q2_75584, NM(302), SITE(114213))) * 3.0)), j_75588); f3817(K_75583, X_75587, t172449, t172450, made(SHAPE(1852), {Value(1.0), Value(double(i32(num(j_75588)) & i32(1.0))), dir_75589, add(Value((num(({ const Value t172448[] = {u_75590}; call(G.step2_3097, undefined, t172448, uint32_t(1)); })) * 1.2)), j_75588)})); });
Value P14_75591 = ({ const Value t172451[] = {K_75583, ({ const Value t172452 = K_75583; ({ const Value t172453[] = {X_75587, get(q2_75584, NM(298), SITE(114214))}; invoke(t172452, NM(419), SITE(114215), t172453, uint32_t(2)); }); }), ({ const Value t172454 = K_75583; ({ const Value t172455[] = {({ const Value t172456 = get(K_75583, NM(308), SITE(114216)); ({ const Value t172457[] = {X_75587}; invoke(t172456, NM(481), SITE(114217), t172457, uint32_t(1)); }); }), get(q2_75584, NM(298), SITE(114218))}; invoke(t172454, NM(420), SITE(114219), t172455, uint32_t(2)); }); }), get(T4_75585, NM(361), SITE(114220)), get(T4_75585, NM(365), SITE(114221)), dir_75589}; call(G.pen4_1643, undefined, t172451, uint32_t(6)); });
if (less(get(get(K_75583, NM(309), SITE(114222)), NM(294), SITE(114223)), Value(12.0), 0)) {
(void)({ const Value t172458 = P14_75591; ({ const Value t172459[] = {listed({listed({Value((-0.17)), Value(1.42)}), listed({Value((-0.19)), Value(0.92)}), listed({Value(0.17), Value(0.92)}), listed({Value(0.15), Value(1.42)})}), ({ const Value t172461 = ({ const Value t172460[] = {K_75583}; call(G.near6_1563, undefined, t172460, uint32_t(1)); }); ({ const Value t172462[] = {listed({Value(70.0), Value(50.0), Value(60.0)})}; call(t172461, undefined, t172462, uint32_t(1)); }); }), Value(false)}; invoke(t172458, NM(129), SITE(114224), t172459, uint32_t(3)); }); });
}
if (!truthy(j_75588)) {
{
(void)({ const Value t172463 = P14_75591; ({ const Value t172464[] = {Value((-0.3)), Value(0.6), Value(0.2), Value(0.2), ({ const Value t172466 = ({ const Value t172465[] = {K_75583}; call(G.near6_1563, undefined, t172465, uint32_t(1)); }); ({ const Value t172467[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; call(t172466, undefined, t172467, uint32_t(1)); }); })}; invoke(t172463, NM(259), SITE(114225), t172464, uint32_t(5)); }); });
}
}
return undefined;
}
// greensign 100934
Value w12569(const Call& c) { Globals& G = *now_; (void)c;     Value K_75809 = c[0]; Value q2_75810 = c[1]; Value T4_75811 = c[2]; 
Value P14_75812 = ({ const Value t173172[] = {K_75809, T4_75811}; call(G.at7_3092, undefined, t173172, uint32_t(2)); }); Value f3_75813 = ({ const Value t173173[] = {K_75809}; call(G.near6_1563, undefined, t173173, uint32_t(1)); }); Value W6_75814 = ({ const Value t173174[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_75813, undefined, t173174, uint32_t(1)); }); Value k_75815 = ({ const Value t173175[] = {get(q2_75810, NM(302), SITE(114648)), Value(3.0)}; call(G.mod2_1706, undefined, t173175, uint32_t(2)); }); const Value t173178 = listOf(({ Value t173177 = G.ROUTES_3106; element(t173177, ({ const Value t173176[] = {get(q2_75810, NM(302), SITE(114649)), Value(8.0)}; call(G.mod2_1706, undefined, t173176, uint32_t(2)); })); })); Value near1_75816 = element(t173178, 0.0); Value far1_75817 = element(t173178, 1.0); Value gap3_75818 = element(t173178, 2.0); double w_75819 = 4.6;
(void)({ const Value t173179 = P14_75812; ({ const Value t173180[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(5.4)})}), listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(5.4)})})}), ({ const Value t173181[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(f3_75813, undefined, t173181, uint32_t(1)); }), Value(Jmax(1.6, (0.14 * num(get(P14_75812, NM(361), SITE(114650))))))}; invoke(t173179, NM(372), SITE(114651), t173180, uint32_t(3)); }); });
(void)({ const Value t173182 = P14_75812; ({ const Value t173183[] = {Value(((-w_75819) / 2.0)), Value(2.7), Value(w_75819), Value(2.7), W6_75814}; invoke(t173182, NM(259), SITE(114652), t173183, uint32_t(5)); }); });
(void)({ const Value t173184 = P14_75812; ({ const Value t173185[] = {Value((((-w_75819) / 2.0) + 0.07)), Value(2.77), Value((w_75819 - 0.14)), Value(2.56), ({ const Value t173186 = K_75809; ({ const Value t173187[] = {({ const Value t173188 = K_75809; ({ const Value t173189[] = {({ const Value t173190 = get(K_75809, NM(97), SITE(114653)); ({ const Value t173191[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; invoke(t173190, NM(393), SITE(114654), t173191, uint32_t(1)); }); }), listed({Value(30.0), Value(150.0), Value(96.0)}), Value((0.5 * num(({ const Value t173192[] = {K_75809}; call(G.eve_1652, undefined, t173192, uint32_t(1)); }))))}; invoke(t173188, NM(360), SITE(114655), t173189, uint32_t(3)); }); })}; invoke(t173186, NM(359), SITE(114656), t173187, uint32_t(1)); }); }), Value(false)}; invoke(t173184, NM(259), SITE(114657), t173185, uint32_t(6)); }); });
if (equal(k_75815, Value(2.0))) {
{
(void)({ const Value t173193 = P14_75812; ({ const Value t173194[] = {TX(7986), Value(0.0), Value(4.6), Value(0.46), W6_75814}; invoke(t173193, NM(60), SITE(114658), t173194, uint32_t(5)); }); });
(void)({ const Value t173195 = P14_75812; ({ const Value t173196[] = {TX(7987), Value(0.0), Value(3.9), Value(0.5), W6_75814}; invoke(t173195, NM(60), SITE(114659), t173196, uint32_t(5)); }); });
(void)({ const Value t173197 = listed({listed({TX(1451), Value(0.0)}), listed({TX(7988), Value(1.0)}), listed({TX(7989), Value(2.0)})}); ({ const Value t173198[] = {Value(function(w12570, "", 1, {P14_75812, W6_75814, f3_75813}, 2))}; invoke(t173197, NM(12), SITE(114660), t173198, uint32_t(1)); }); });
}
} else {
{ double e_75822 = 0.0;
for (; (e_75822 < 2.0); (e_75822 = (e_75822 + 1.0))) {
{
const Value t173201 = listOf(({ Value t173200 = G.PLACES4_3105; element(t173200, (truthy(e_75822) ? far1_75817 : near1_75816)); })); Value jp_75823 = element(t173201, 0.0); Value en_75824 = element(t173201, 1.0); double y_75825 = (4.36 - (e_75822 * 1.24));
(void)({ const Value t173202 = P14_75812; ({ const Value t173203[] = {jp_75823, Value((-2.0)), Value(y_75825), Value(0.66), W6_75814, TX(35)}; invoke(t173202, NM(60), SITE(114661), t173203, uint32_t(6)); }); });
(void)({ const Value t173204 = P14_75812; ({ const Value t173205[] = {en_75824, Value((-2.0)), Value((y_75825 - 0.34)), Value(0.26), W6_75814, TX(35)}; invoke(t173204, NM(60), SITE(114662), t173205, uint32_t(6)); }); });
(void)({ const Value t173206 = P14_75812; ({ const Value t173207[] = {add(Value(({ double t173209 = (8.0 + double(i32((num(({ const Value t173208[] = {get(q2_75810, NM(302), SITE(114663)), Value(8.0)}; call(G.hash_28, undefined, t173208, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t173209 + (e_75822 * num(gap3_75818))); })), TX(2549)), Value(2.05), Value(y_75825), Value(0.54), W6_75814, TX(32)}; invoke(t173206, NM(60), SITE(114664), t173207, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// resting 101557
Value w12621(const Call& c) { Globals& G = *now_; (void)c;      
return G.resting3_3121;
}
// drive 102556
Value w12688(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_76319 = c[0]; Value a2_76320 = c[1]; Value dt_76321 = c[2]; 
(void)({ const Value t174334 = s2_76319; set(self, NM(6), t174334, SITE(115422)); t174334; });
(void)({ const Value t174335 = a2_76320; set(self, NM(1212), t174335, SITE(115423)); t174335; });
Value F6_76322 = get(self, NM(2992), SITE(115424));
if (!truthy(F6_76322)) {
return undefined;
}
double k_76323 = Jmin(1.0, (num(dt_76321) / 25.0)); double k4_76324 = Jmin(1.0, (num(dt_76321) / 4.0)); double vz_76325 = (num(({ const Value t174339 = ({ Value t174337; t174337 = ({ const Value t174338 = get(self, NM(1269), SITE(115425)); if (t174338.none()) goto L174336; element(t174338, 1.0); }); L174336: t174337; }); truthy(t174339) ? t174339 : Value(0.0); })) * num(dt_76321));
for (Walk t174340(F6_76322); t174340.next();) { const Value t174341 = listOf(t174340.now()); Value id_76326 = element(t174341, 0.0); Value e_76327 = element(t174341, 1.0);
{
(void)({ const Value t174342 = e_76327; const Value t174344 = get(t174342, NM(702), SITE(115426)); const Value t174345 = add(t174344, Value(({ double t174346 = (num(s2_76319) - num(get(e_76327, NM(283), SITE(115427)))); (t174346 / num(get(e_76327, NM(322), SITE(115428)))); }))); set(t174342, NM(702), t174345, SITE(115429)); t174345; });
(void)({ const Value t174348 = ({ const Value t174347[] = {get(e_76327, NM(702), SITE(115430))}; call(G.lifeOf_3176, undefined, t174347, uint32_t(1)); }); set(e_76327, NM(848), t174348, SITE(115431)); t174348; });
(void)({ const Value t174349 = self; ({ const Value t174350[] = {e_76327, Value((num(s2_76319) - num(get(e_76327, NM(283), SITE(115432))))), dt_76321, a2_76320}; invoke(t174349, NM(2424), SITE(115433), t174350, uint32_t(4)); }); });
if (truthy(vz_76325)) {
{
(void)({ const Value t174351 = self; ({ const Value t174352[] = {e_76327, Value(vz_76325), Value(0.0), a2_76320}; invoke(t174351, NM(2424), SITE(115434), t174352, uint32_t(4)); }); });
(void)({ const Value t174353 = s2_76319; set(e_76327, NM(283), t174353, SITE(115435)); t174353; });
}
}
(void)({ const Value t174354 = e_76327; const Value t174356 = get(t174354, NM(1361), SITE(115436)); const Value t174357 = add(t174356, Value((num(get(e_76327, NM(903), SITE(115437))) * k_76323))); set(t174354, NM(1361), t174357, SITE(115438)); t174357; });
(void)({ const Value t174358 = e_76327; const Value t174360 = get(t174358, NM(903), SITE(115439)); const double t174361 = (num(t174360) - (num(get(e_76327, NM(903), SITE(115440))) * k_76323)); set(t174358, NM(903), Value(t174361), SITE(115441)); t174361; });
(void)({ const Value t174362 = e_76327; const Value t174364 = get(t174362, NM(298), SITE(115442)); const Value t174365 = add(t174364, Value((num(get(e_76327, NM(107), SITE(115443))) * k_76323))); set(t174362, NM(298), t174365, SITE(115444)); t174365; });
(void)({ const Value t174366 = e_76327; const Value t174368 = get(t174366, NM(107), SITE(115445)); const double t174369 = (num(t174368) - (num(get(e_76327, NM(107), SITE(115446))) * k_76323)); set(t174366, NM(107), Value(t174369), SITE(115447)); t174369; });
(void)({ const Value t174370 = e_76327; const Value t174372 = get(t174370, NM(32), SITE(115448)); const Value t174373 = add(t174372, Value((({ Value t174374 = get(e_76327, NM(3005), SITE(115449)); (num(t174374) - num(get(e_76327, NM(32), SITE(115450)))); }) * k4_76324))); set(t174370, NM(32), t174373, SITE(115451)); t174373; });
(void)({ const Value t174375 = e_76327; const Value t174377 = get(t174375, NM(103), SITE(115452)); const Value t174378 = add(t174377, Value((({ Value t174379 = get(e_76327, NM(2713), SITE(115453)); (num(t174379) - num(get(e_76327, NM(103), SITE(115454)))); }) * k4_76324))); set(t174375, NM(103), t174378, SITE(115455)); t174378; });
(void)({ const Value t174380 = e_76327; const Value t174382 = get(t174380, NM(1210), SITE(115456)); const Value t174383 = add(t174382, Value((({ Value t174384 = get(e_76327, NM(3006), SITE(115457)); (num(t174384) - num(get(e_76327, NM(1210), SITE(115458)))); }) * k4_76324))); set(t174380, NM(1210), t174383, SITE(115459)); t174383; });
(void)({ const Value t174385 = e_76327; const Value t174387 = get(t174385, NM(133), SITE(115460)); const Value t174388 = add(t174387, Value(({ double t174391 = ((-num(dt_76321)) * 0.16); Jmax(t174391, ({ double t174390 = (num(dt_76321) * 0.16); Jmin(t174390, ({ Value t174389 = get(e_76327, NM(84), SITE(115461)); (num(t174389) - num(get(e_76327, NM(133), SITE(115462)))); })); })); }))); set(t174385, NM(133), t174388, SITE(115463)); t174388; });
if (truthy(({ const Value t174396 = get(e_76327, NM(3004), SITE(115464)); !truthy(t174396) ? t174396 : Value(less(({ const Value t174392 = e_76327; const Value t174394 = get(t174392, NM(361), SITE(115465)); const Value t174395 = add(t174394, Value((num(dt_76321) / 1.8))); set(t174392, NM(361), t174395, SITE(115466)); t174395; }), Value(1.0), 3)); }))) {
{
(void)({ const Value t174397 = get(e_76327, NM(3004), SITE(115467)); set(e_76327, NM(89), t174397, SITE(115468)); t174397; });
(void)({ const Value t174398 = null; set(e_76327, NM(3004), t174398, SITE(115469)); t174398; });
(void)({ const double t174399 = 0.0; set(e_76327, NM(361), Value(t174399), SITE(115470)); t174399; });
}
}
if (((!truthy(get(e_76327, NM(84), SITE(115471))) && less(get(e_76327, NM(133), SITE(115472)), Value(0.004), 0)) || less(get(e_76327, NM(702), SITE(115473)), Value(1.02), 1))) {
(void)({ const Value t174400 = F6_76322; ({ const Value t174401[] = {id_76326}; invoke(t174400, NM(611), SITE(115474), t174401, uint32_t(1)); }); });
}
}
}
return undefined;
}
// mix7 102685
Value w12701(const Call& c) { (void)c;     Value a2_76394 = c[0]; Value b_76395 = c[1]; Value t_76396 = c[2]; 
return add(a2_76394, Value(((num(b_76395) - num(a2_76394)) * num(t_76396))));
}
// back 105771
Value w12904(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76964 = c[0]; 
(void)({ const Value t176914[] = {P14_76964, TX(8159)}; call(G.line5_3227, undefined, t176914, uint32_t(2)); });
(void)({ const Value t176915[] = {P14_76964, listed({listed({Value(60.0), Value(64.0)}), listed({Value(73.0), Value(64.0)}), listed({Value(72.4), Value(96.0)}), listed({Value(61.0), Value(96.0)})}), TX(8044), Value(true), Value(2.4)}; call(G.lam_5873, undefined, t176915, uint32_t(5)); });
(void)({ const Value t176916 = P14_76964; ({ const Value t176917[] = {({ const Value t176918[] = {Value(66.0), Value(20.0), Value(88.0), Value(21.0), Value(3.0)}; call(G.pan_3206, undefined, t176918, uint32_t(5)); }), TX(1427), Value(0.6)}; invoke(t176916, NM(101), SITE(116352), t176917, uint32_t(3)); }); });
(void)({ const Value t176919[] = {P14_76964, Value(77.0)}; call(G.keip_3275, undefined, t176919, uint32_t(2)); });
(void)({ const Value t176920 = P14_76964; ({ const Value t176921[] = {({ const Value t176922[] = {Value((-10.0)), Value(90.0), Value(10.0), Value(92.0), Value(0.8)}; call(G.bx_3204, undefined, t176922, uint32_t(5)); }), TX(2304)}; invoke(t176920, NM(101), SITE(116353), t176921, uint32_t(2)); }); });
(void)({ const Value t176923 = P14_76964; ({ const Value t176924[] = {TX(1432), ({ const Value t176925[] = {Value((-8.0)), Value(165.0), Value(8.0), Value(167.0), Value(0.8)}; call(G.bx_3204, undefined, t176925, uint32_t(5)); })}; invoke(t176923, NM(383), SITE(116354), t176924, uint32_t(2)); }); });
(void)({ const Value t176926 = P14_76964; ({ const Value t176927[] = {({ const Value t176928[] = {Value(50.0), Value(34.0), Value(62.0), Value(36.6), Value(1.0)}; call(G.bx_3204, undefined, t176928, uint32_t(5)); }), TX(8043)}; invoke(t176926, NM(343), SITE(116355), t176927, uint32_t(2)); }); });
return undefined;
}
// function 109744
Value w13174(const Call& c) { (void)c;   const Value k_77774 = c.fn->held_()[0];  Value t_77776 = c[0]; 
const Value t182272 = listOf(({ const Value t182270 = ({ const Value t182268 = t_77776; ({ const Value t182269[] = {TX(25)}; invoke(t182268, NM(45), SITE(118085), t182269, uint32_t(1)); }); }); ({ const Value t182271[] = {global(NM(1021), SITE(118086))}; invoke(t182270, NM(41), SITE(118087), t182271, uint32_t(1)); }); })); Value a2_77777 = element(t182272, 0.0); Value b_77778 = element(t182272, 1.0);
return glue({Value((num(a2_77777) * num(k_77774))), TX(25), b_77778});
}
// secOf 111032
Value w13225(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78141 = c[0]; Value t184748 = c[1]; if (t184748.undef()) t184748 = Value(1.0); Value from3_78142 = t184748; 
Value a2_78143 = ({ const Value t184749[] = {s2_78141}; call(G.list_3355, undefined, t184749, uint32_t(1)); }); Value out7_78144 = Value(array());
{ Value i_78145 = from3_78142;
for (; ({ Value t184751 = i_78145; less(t184751, lengthOf(a2_78143, SITE(118955)), 0); }); (i_78145 = Value((num(i_78145) + 1.0)))) {
{
Value p_78146 = element(a2_78143, i_78145); Value q2_78147 = element(a2_78143, add(i_78145, Value(1.0)));
(void)({ const Value t184752 = out7_78144; ({ const Value t184753[] = {listed({element(p_78146, 0.0), element(p_78146, 1.0)})}; invoke(t184752, NM(5), SITE(118956), t184753, uint32_t(1)); }); });
if (!truthy(q2_78147)) {
break;
}
Value u_78148 = ({ const Value t184754 = element(a2_78143, (num(i_78145) - 1.0)); truthy(t184754) ? t184754 : p_78146; }); Value v_78149 = ({ const Value t184755 = element(a2_78143, add(i_78145, Value(2.0))); truthy(t184755) ? t184755 : listed({Value((-num(element(p_78146, 0.0)))), element(p_78146, 1.0)}); }); double l_78151 = f13226(p_78146, q2_78147); Value A3_78153 = f13227(u_78148, p_78146, q2_78147, element(p_78146, 2.0), q2_78147, p_78146, l_78151); Value B8_78154 = f13227(p_78146, q2_78147, v_78149, element(q2_78147, 2.0), q2_78147, p_78146, l_78151);
if (!truthy(({ const Value t184756 = element(p_78146, 2.0); !truthy(t184756) ? t184756 : element(q2_78147, 2.0); }))) {
for (Walk t184757(listed({Value(0.33), Value(0.67)})); t184757.next();) { Value k_78161 = t184757.now();
{
double k2_78162 = (num(k_78161) * num(k_78161)); double k3_78163 = (k2_78162 * num(k_78161));
(void)({ const Value t184758 = out7_78144; ({ const Value t184759[] = {listed({({ const Value t184760[] = {Value(f13228(0.0, k3_78163, k2_78162, p_78146, k_78161, A3_78153, q2_78147, B8_78154))}; call(G.R_3354, undefined, t184760, uint32_t(1)); }), ({ const Value t184761[] = {Value(f13228(1.0, k3_78163, k2_78162, p_78146, k_78161, A3_78153, q2_78147, B8_78154))}; call(G.R_3354, undefined, t184761, uint32_t(1)); })})}; invoke(t184758, NM(5), SITE(118957), t184759, uint32_t(1)); }); });
}
}
}
}
} }
return out7_78144;
}
// function 112356
Value w13289(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_78477 = c.fn->held_()[0];   
Value b_78478 = ({ const Value t187543[] = {TX(9818)}; call(G.shut_3360, undefined, t187543, uint32_t(1)); });
(void)({ const Value t187544 = P14_78477; ({ const Value t187545[] = {b_78478, Value((-30.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1427)}), listed({Value(0.6), TX(1457)}), listed({Value(1.0), TX(1368)})})}; invoke(t187544, NM(362), SITE(119885), t187545, uint32_t(4)); }); });
(void)({ const Value t187546 = P14_78477; ({ const Value t187547[] = {({ const Value t187548[] = {TX(9819)}; call(G.run4_3361, undefined, t187548, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t187546, NM(330), SITE(119886), t187547, uint32_t(4)); }); });
(void)({ const Value t187549 = P14_78477; ({ const Value t187550[] = {({ const Value t187551[] = {TX(9820)}; call(G.run4_3361, undefined, t187551, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t187549, NM(330), SITE(119887), t187550, uint32_t(4)); }); });
(void)({ const Value t187552 = P14_78477; ({ const Value t187553[] = {({ const Value t187554[] = {TX(9821)}; call(G.run4_3361, undefined, t187554, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t187552, NM(330), SITE(119888), t187553, uint32_t(4)); }); });
(void)({ const Value t187555 = P14_78477; ({ const Value t187556[] = {({ const Value t187557[] = {TX(9822)}; call(G.run4_3361, undefined, t187557, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t187555, NM(330), SITE(119889), t187556, uint32_t(4)); }); });
return undefined;
}
// f3 114176
Value f13362(double d_78869, Value x_78867) { 
return glue({TX(2295), Value((num(add(x_78867, Value(0.2))) - d_78869)), TX(25), Value((66.6 - d_78869)), TX(2296), add(add(x_78867, Value(6.2)), Value(d_78869)), TX(25), Value((66.6 - d_78869)), TX(2312), add(add(x_78867, Value(6.8)), Value(d_78869)), TX(25), Value((66.6 - d_78869)), TX(335), add(add(x_78867, Value(7.0)), Value(d_78869)), TX(25), Value((67.0 - d_78869)), TX(335), add(add(x_78867, Value(7.0)), Value(d_78869)), TX(25), Value(67.6), TX(2312), add(add(x_78867, Value(6.8)), Value(d_78869)), TX(10447), add(add(x_78867, Value(7.6)), Value(d_78869)), TX(10448), add(add(x_78867, Value(8.6)), Value(d_78869)), TX(25), Value(78.6), TX(2312), add(add(x_78867, Value(8.8)), Value(d_78869)), TX(25), Value((79.4 + d_78869)), TX(335), add(add(x_78867, Value(8.4)), Value(d_78869)), TX(25), Value((79.8 + d_78869)), TX(335), add(add(x_78867, Value(7.6)), Value(d_78869)), TX(25), Value((79.8 + d_78869)), TX(2296), Value((num(add(x_78867, Value(2.6))) - d_78869)), TX(25), Value((79.8 + d_78869)), TX(2312), Value((num(add(x_78867, Value(1.8))) - d_78869)), TX(25), Value((79.8 + d_78869)), TX(335), Value((num(add(x_78867, Value(1.4))) - d_78869)), TX(25), Value((79.4 + d_78869)), TX(335), Value((num(add(x_78867, Value(1.2))) - d_78869)), TX(10449), Value((num(add(x_78867, Value(0.2))) - d_78869)), TX(10448), Value(((num(x_78867) - 0.6) - d_78869)), TX(10447), Value(((num(x_78867) - 0.6) - d_78869)), TX(10450), Value(((num(x_78867) - 0.6) - d_78869)), TX(25), Value((67.0 - d_78869)), TX(335), Value(((num(x_78867) - 0.4) - d_78869)), TX(25), Value((66.6 - d_78869)), TX(335), Value((num(add(x_78867, Value(0.2))) - d_78869)), TX(25), Value((66.6 - d_78869)), TX(2297)});
}
// q2 116913
Value f13487(double d_79604) { 
return glue({TX(2295), Value((10.4 - d_79604)), TX(25), Value((65.6 - d_79604)), TX(2312), Value((10.4 - d_79604)), TX(25), Value((64.4 - d_79604)), TX(335), Value((11.0 - d_79604)), TX(25), Value((64.0 - d_79604)), TX(335), Value((12.4 - d_79604)), TX(25), Value((64.0 - d_79604)), TX(11388), Value((64.3 - d_79604)), TX(2312), Value((77.0 + d_79604)), TX(25), Value((64.4 - d_79604)), TX(335), Value((77.6 + d_79604)), TX(25), Value((65.4 - d_79604)), TX(335), Value((77.8 + d_79604)), TX(11389), Value((77.8 + d_79604)), TX(25), Value((76.8 + d_79604)), TX(335), Value((76.6 + d_79604)), TX(25), Value((77.4 + d_79604)), TX(11390), Value((77.6 + d_79604)), TX(11391), Value((78.0 + d_79604)), TX(2312), Value((11.0 - d_79604)), TX(25), Value((78.0 + d_79604)), TX(335), Value((10.4 - d_79604)), TX(25), Value((77.4 + d_79604)), TX(335), Value((10.4 - d_79604)), TX(25), Value((76.4 + d_79604)), TX(2297)});
}
// two5 120371
Value w13610(const Call& c) { Globals& G = *now_; (void)c;     Value x02_80517 = c[0]; Value y02_80518 = c[1]; Value x12_80519 = c[2]; Value y12_80520 = c[3]; Value t201978 = c[4]; if (t201978.undef()) t201978 = Value(0.0); Value b_80521 = t201978; 
return glue({TX(2295), ({ const Value t201979[] = {x02_80517}; call(G.N5_3521, undefined, t201979, uint32_t(1)); }), TX(25), ({ const Value t201980[] = {y02_80518}; call(G.N5_3521, undefined, t201980, uint32_t(1)); }), TX(8021), ({ const Value t201981[] = {add(Value((num(add(x02_80517, x12_80519)) / 2.0)), b_80521)}; call(G.N5_3521, undefined, t201981, uint32_t(1)); }), TX(25), ({ const Value t201982[] = {Value((num(add(y02_80518, y12_80520)) / 2.0))}; call(G.N5_3521, undefined, t201982, uint32_t(1)); }), TX(335), ({ const Value t201983[] = {x12_80519}; call(G.N5_3521, undefined, t201983, uint32_t(1)); }), TX(25), ({ const Value t201984[] = {y12_80520}; call(G.N5_3521, undefined, t201984, uint32_t(1)); })});
}
// tell 121104
Value w13694(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_80922 = c[0]; 
Value T4_80923 = ({ const Value t203009 = self; Value t203008 = get(t203009, NM(2287), SITE(125579)); if (!truthy(t203008)) { t203008 = construct(global(NM(511), SITE(125581)), nullptr, uint32_t(0)); set(t203009, NM(2287), t203008, SITE(125580)); } t203008; }); Value seen2_80924 = construct(global(NM(161), SITE(125582)), nullptr, uint32_t(0));
for (Walk t203010(listed({TX(205), TX(4245), TX(1735)})); t203010.next();) { Value map_80927 = t203010.now();
for (Walk t203011(element(sc_80922, map_80927)); t203011.next();) { const Value t203012 = listOf(t203011.now()); Value k_80928 = element(t203012, 0.0); Value q2_80929 = element(t203012, 1.0);
{
Value key7_80930 = add(map_80927, k_80928);
(void)({ const Value t203013 = seen2_80924; ({ const Value t203014[] = {key7_80930}; invoke(t203013, NM(573), SITE(125583), t203014, uint32_t(1)); }); });
Box* e_80931 = box(({ const Value t203015 = T4_80923; ({ const Value t203016[] = {key7_80930}; invoke(t203015, NM(325), SITE(125584), t203016, uint32_t(1)); }); }));
if ((!truthy(e_80931->v) || !equal(get(e_80931->v, NM(659), SITE(125585)), q2_80929))) {
{
(void)({ const Value t203017 = T4_80923; ({ const Value t203018[] = {key7_80930, (e_80931->v = made(SHAPE(1919), {q2_80929, map_80927, k_80928, construct(global(NM(511), SITE(125586)), nullptr, uint32_t(0))}))}; invoke(t203017, NM(328), SITE(125587), t203018, uint32_t(2)); }); });
(void)({ const Value t203019 = self; ({ const Value t203020[] = {TX(12616), get(self, NM(2330), SITE(125588)), map_80927, k_80928, made(SHAPE(1920), {get(q2_80929, NM(283), SITE(125589)), get(q2_80929, NM(11), SITE(125590)), get(q2_80929, NM(0), SITE(125591)), get(q2_80929, NM(33), SITE(125592)), get(q2_80929, NM(298), SITE(125593)), f13695(get(q2_80929, NM(287), SITE(125594))), f13695(get(q2_80929, NM(527), SITE(125595))), f13695(get(q2_80929, NM(2255), SITE(125596))), f13695(get(q2_80929, NM(868), SITE(125597))), f13695(get(q2_80929, NM(2856), SITE(125598))), lengthOf(({ const Value t203021 = get(q2_80929, NM(555), SITE(125599)); ({ const Value t203022[] = {Value(function(w13696, "", 1, {self}, 2))}; invoke(t203021, NM(4), SITE(125600), t203022, uint32_t(1)); }); }), SITE(125601)), ({ const Value t203023 = get(q2_80929, NM(384), SITE(125602)); truthy(t203023) ? t203023 : Value(array()); }), ({ const Value t203024 = get(q2_80929, NM(857), SITE(125603)); truthy(t203024) ? t203024 : Value(array()); }), ({ const Value t203026 = ({ const Value t203025 = get(q2_80929, NM(2867), SITE(125604)); truthy(t203025) ? t203025 : Value(array()); }); ({ const Value t203027[] = {Value(function(w13697, "", 1, {}, 2))}; invoke(t203026, NM(41), SITE(125605), t203027, uint32_t(1)); }); })})}; invoke(t203019, NM(944), SITE(125606), t203020, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t203028 = get(q2_80929, NM(811), SITE(125607)); !truthy(t203028) ? t203028 : Value(!truthy(get(e_80931->v, NM(811), SITE(125608)))); }))) {
{
(void)({ const bool t203029 = true; set(e_80931->v, NM(811), Value(t203029), SITE(125609)); t203029; });
(void)({ const Value t203030 = self; ({ const Value t203031[] = {TX(4585), get(self, NM(2330), SITE(125610)), k_80928, f13695(get(q2_80929, NM(811), SITE(125611))), f13695(get(get(sc_80922, NM(811), SITE(125612)), NM(1291), SITE(125613)))}; invoke(t203030, NM(944), SITE(125614), t203031, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t203032 = get(q2_80929, NM(1611), SITE(125615)); !truthy(t203032) ? t203032 : Value(!truthy(get(e_80931->v, NM(1611), SITE(125616)))); }))) {
{
(void)({ const bool t203033 = true; set(e_80931->v, NM(1611), Value(t203033), SITE(125617)); t203033; });
(void)({ const Value t203034 = self; ({ const Value t203035[] = {TX(1971), get(self, NM(2330), SITE(125618)), k_80928, f13695(get(q2_80929, NM(1611), SITE(125619))), f13695(get(sc_80922, NM(2855), SITE(125620)))}; invoke(t203034, NM(944), SITE(125621), t203035, uint32_t(5)); }); });
}
}
(void)({ const Value t203036 = get(q2_80929, NM(555), SITE(125622)); ({ const Value t203037[] = {Value(function(w13698, "", 2, {Value(reinterpret_cast<uint64_t>(e_80931), 0), map_80927, k_80928, self}, 2))}; invoke(t203036, NM(12), SITE(125623), t203037, uint32_t(1)); }); });
}
}
}
for (Walk t203038(get(sc_80922, NM(570), SITE(125624))); t203038.next();) { const Value t203039 = listOf(t203038.now()); Value k_80937 = element(t203039, 0.0); Value q2_80938 = element(t203039, 1.0);
{
Value key7_80939 = add(TX(6448), k_80937); Value c2_80940 = get(q2_80938, NM(1599), SITE(125625));
if (!truthy(c2_80940)) {
continue;
}
(void)({ const Value t203040 = seen2_80924; ({ const Value t203041[] = {key7_80939}; invoke(t203040, NM(573), SITE(125626), t203041, uint32_t(1)); }); });
if (!equal(({ Value t203043; t203043 = ({ const Value t203046 = ({ const Value t203044 = T4_80923; ({ const Value t203045[] = {key7_80939}; invoke(t203044, NM(325), SITE(125627), t203045, uint32_t(1)); }); }); if (t203046.none()) goto L203042; get(t203046, NM(127), SITE(125628)); }); L203042: t203043; }), c2_80940)) {
{
(void)({ const Value t203047 = T4_80923; ({ const Value t203048[] = {key7_80939, made(SHAPE(1921), {c2_80940, TX(6448), k_80937})}; invoke(t203047, NM(328), SITE(125629), t203048, uint32_t(2)); }); });
(void)({ const Value t203049 = self; ({ const Value t203050[] = {TX(12617), get(self, NM(2330), SITE(125630)), k_80937, made(SHAPE(1922), {get(q2_80938, NM(300), SITE(125631)), get(q2_80938, NM(298), SITE(125632)), get(q2_80938, NM(349), SITE(125633)), get(q2_80938, NM(106), SITE(125634)), get(c2_80940, NM(442), SITE(125635)), get(c2_80940, NM(727), SITE(125636)), get(c2_80940, NM(728), SITE(125637)), get(c2_80940, NM(729), SITE(125638)), get(get(c2_80940, NM(89), SITE(125639)), NM(1), SITE(125640)), get(c2_80940, NM(351), SITE(125641)), get(q2_80938, NM(955), SITE(125642)), f13695(get(q2_80938, NM(559), SITE(125643))), f13695(get(q2_80938, NM(361), SITE(125644)))})}; invoke(t203049, NM(944), SITE(125645), t203050, uint32_t(4)); }); });
}
}
}
}
for (Walk t203051(T4_80923); t203051.next();) { const Value t203052 = listOf(t203051.now()); Value key7_80941 = element(t203052, 0.0); Value e_80942 = element(t203052, 1.0);
if (!truthy(({ const Value t203053 = seen2_80924; ({ const Value t203054[] = {key7_80941}; invoke(t203053, NM(10), SITE(125646), t203054, uint32_t(1)); }); }))) {
{
(void)({ const Value t203055 = T4_80923; ({ const Value t203056[] = {key7_80941}; invoke(t203055, NM(611), SITE(125647), t203056, uint32_t(1)); }); });
(void)({ const Value t203057 = self; ({ const Value t203058[] = {TX(12618), get(self, NM(2330), SITE(125648)), get(e_80942, NM(41), SITE(125649)), get(e_80942, NM(88), SITE(125650))}; invoke(t203057, NM(944), SITE(125651), t203058, uint32_t(4)); }); });
}
}
}
(void)({ const Value t203059 = get(self, NM(75), SITE(125652)); invoke(t203059, NM(155), SITE(125653), nullptr, uint32_t(0)); });
return undefined;
}
// home 121231
Value w13710(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t203157; t203157 = ({ const Value t203158 = get(self, NM(88), SITE(125771)); if (t203158.none()) goto L203156; invoke(t203158, NM(3033), SITE(125772), nullptr, uint32_t(0)); }); L203156: t203157; });
(void)({ Value t203160; t203160 = ({ const Value t203161 = get(self, NM(104), SITE(125773)); if (t203161.none()) goto L203159; invoke(t203161, NM(3033), SITE(125774), nullptr, uint32_t(0)); }); L203159: t203160; });
(void)({ const Value t203163 = ({ const Value t203162 = null; set(self, NM(104), t203162, SITE(125775)); t203162; }); set(self, NM(88), t203163, SITE(125776)); t203163; });
(void)({ const Value t203165 = ({ const Value t203164[] = {made(SHAPE(1562), {get(self, NM(32), SITE(125777))}), Value(function(w13711, "", 0, {self}, 2))}; construct(G.Maker_3547, t203164, uint32_t(2)); }); set(self, NM(361), t203165, SITE(125778)); t203165; });
(void)({ const bool t203166 = true; set(get(self, NM(361), SITE(125779)), NM(1123), Value(t203166), SITE(125780)); t203166; });
if (truthy(get(self, NM(1284), SITE(125781)))) {
{
(void)({ const Value t203167 = get(self, NM(361), SITE(125782)); ({ const Value t203168[] = {({ Obj* t203169 = object(2); copyInto(t203169, get(self, NM(1284), SITE(125783))); t203169->put(NM(2769), get(self, NM(1715), SITE(125784))); Value{t203169}; })}; invoke(t203167, NM(6), SITE(125785), t203168, uint32_t(1)); }); });
}
}
(void)({ const Value t203170 = get(self, NM(346), SITE(125786)); invoke(t203170, NM(327), SITE(125787), nullptr, uint32_t(0)); });
(void)({ const Value t203171 = get(self, NM(64), SITE(125788)); invoke(t203171, NM(327), SITE(125789), nullptr, uint32_t(0)); });
(void)({ const Value t203172 = get(self, NM(714), SITE(125790)); invoke(t203172, NM(327), SITE(125791), nullptr, uint32_t(0)); });
return undefined;
}
// function 122000
Value w13786(const Call& c) { Globals& G = *now_; (void)c;   const Value here3_81395 = c.fn->held_()[0];  Value q2_81400 = c[0]; Value i_81401 = c[1]; 
return ({ const Value t204473[] = {q2_81400, element(listed({Value(228.0), Value(235.0), Value(242.0)}), i_81401), ({ const Value t204474[] = {({ const Value t204475 = get(here3_81395, NM(825), SITE(126997)); truthy(t204475) ? t204475 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_27, undefined, t204474, uint32_t(3)); })}; call(G.mix_25, undefined, t204473, uint32_t(3)); });
}
// on 123067
Value w13899(const Call& c) { Globals& G = *now_; (void)c;     Value p_82025 = c[0]; Value v_82026 = c[1]; 
(void)({ const Value t206138[] = {p_82025, v_82026, Value((-8.4)), Value((-2.9)), Value(16.4), TX(3781), TX(12681), Value(2.9)}; call(G.TEMPS_3617, undefined, t206138, uint32_t(8)); });
return undefined;
}
// clock 123317
Value w13929(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double h4_82136 = Jmod((Jmod(num(get(self, NM(292), SITE(128698))), 24.0) + 24.0), 24.0); double m3_82137 = std::floor(Jmod((h4_82136 * 60.0), 60.0));
return glue({Value(std::floor(h4_82136)), ({ const Value t206350 = Value(toStr(Value(m3_82137))); ({ const Value t206351[] = {Value(2.0), TX(33)}; invoke(t206350, NM(964), SITE(128699), t206351, uint32_t(2)); }); })});
}
// after 124221
Value w14031(const Call& c) { (void)c;     Value D9_82704 = c[0]; Value P14_82705 = c[1]; Value far6_82706 = c[2]; 
if (truthy(far6_82706)) {
return undefined;
}

(void)({ const Value t207797 = P14_82705; ({ const Value t207798[] = {f14032(1.7, D9_82704), TX(1435)}; invoke(t207797, NM(101), SITE(129752), t207798, uint32_t(2)); }); });
(void)({ const Value t207799 = P14_82705; ({ const Value t207800[] = {f14032(1.7, D9_82704), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t207799, NM(330), SITE(129753), t207800, uint32_t(4)); }); });
return undefined;
}
// hubclock 126027
Value w14208(const Call& c) { Globals& G = *now_; (void)c;      
return G.hubclock_3750;
}
// lying2 126286
Value w14263(const Call& c) { (void)c;     Value p_83298 = c[0]; Value n3_83299 = c[1]; Value t209973 = c[2]; if (t209973.undef()) t209973 = Value(object()); Value s2_83300 = t209973; 
{ double i_83301 = 0.0;
for (; less(Value(i_83301), n3_83299, 0); (i_83301 = (i_83301 + 1.0))) {
{
double o_83302 = ((Jmod((i_83301 * 37.0), 5.0) - 2.0) * 0.008);
(void)({ const Value t209975 = p_83298; ({ const Value t209976[] = {Value(((-0.315) + o_83302)), Value((i_83301 * 0.205)), Value(0.63), Value(0.2), ({ const Value t209977 = p_83298; ({ const Value t209978[] = {Value(0.0), Value((i_83301 * 0.205)), Value(0.0), Value(((i_83301 * 0.205) + 0.2)), listed({Value(0.0), TX(2405)}), listed({Value(0.55), TX(356)}), listed({Value(1.0), TX(12999)})}; invoke(t209977, NM(362), SITE(131077), t209978, uint32_t(7)); }); }), Value(1.0), Value(0.07)}; invoke(t209975, NM(313), SITE(131078), t209976, uint32_t(7)); }); });
{ double q2_83303 = (-4.0);
for (; (q2_83303 < 5.0); (q2_83303 = (q2_83303 + 1.0))) {
(void)({ const Value t209980 = p_83298; ({ const Value t209981[] = {listed({listed({Value(((q2_83303 * 0.066) + o_83302)), Value(((i_83301 * 0.205) + 0.035))}), listed({Value(({ double t209982 = ((q2_83303 * 0.066) + o_83302); (t209982 + (truthy(double(i32(q2_83303) & i32(1.0))) ? 0.02 : (-0.02))); })), Value(((i_83301 * 0.205) + 0.165))})}), TX(13000), Value(0.008)}; invoke(t209980, NM(330), SITE(131079), t209981, uint32_t(3)); }); });
} }
(void)({ const Value t209983 = p_83298; ({ const Value t209984[] = {listed({listed({Value(((-0.27) + o_83302)), Value(((i_83301 * 0.205) + 0.18))}), listed({Value((0.27 + o_83302)), Value(((i_83301 * 0.205) + 0.18))})}), TX(13001), Value(0.01)}; invoke(t209983, NM(330), SITE(131080), t209984, uint32_t(3)); }); });
}
} }
return undefined;
}
// bow 127699
Value w14424(const Call& c) { Globals& G = *now_; (void)c;     Value o_83863 = c[0]; Value u_83864 = c[1]; Value d_83865 = c[2]; 
double s2_83866 = ({ Value t211429 = ({ const Value t211427[] = {Value((num(u_83864) * 2.2))}; call(G.ease9_3806, undefined, t211427, uint32_t(1)); }); (num(t211429) * (1.0 - num(({ const Value t211428[] = {Value((((num(u_83864) - num(d_83865)) + 0.6) * 2.0))}; call(G.ease9_3806, undefined, t211428, uint32_t(1)); })))); });
(void)({ const Value t211430[] = {o_83863, Value((G.STAND2_3823 - (0.02 * s2_83866))), Value((58.0 * s2_83866)), Value((14.0 * s2_83866)), TX(1863), TX(1863)}; call(G.pose2_3839, undefined, t211430, uint32_t(6)); });
(void)({ const Value t211432 = ({ const Value t211431[] = {element(o_83863, 9.0), Value((-0.2)), Value(s2_83866)}; call(G.mix13_3805, undefined, t211431, uint32_t(3)); }); put(o_83863, Value(9.0), t211432); t211432; });
(void)({ const Value t211434 = ({ const Value t211433[] = {element(o_83863, 11.0), Value(0.28), Value(s2_83866)}; call(G.mix13_3805, undefined, t211433, uint32_t(3)); }); put(o_83863, Value(11.0), t211434); t211434; });
(void)({ const Value t211436 = ({ const Value t211435[] = {element(o_83863, 12.0), Value((-0.28)), Value(s2_83866)}; call(G.mix13_3805, undefined, t211435, uint32_t(3)); }); put(o_83863, Value(12.0), t211436); t211436; });
return undefined;
}
// thumb 127706
Value w14425(const Call& c) { Globals& G = *now_; (void)c;     Value o_83867 = c[0]; Value u_83868 = c[1]; 
(void)({ const Value t211437[] = {o_83867, Value(G.STAND2_3823), Value((-1.0)), Value((-3.0)), TX(773), TX(1863)}; call(G.pose2_3839, undefined, t211437, uint32_t(6)); });
Value s2_83869 = ({ const Value t211438[] = {Value((num(u_83868) * 4.0))}; call(G.ease9_3806, undefined, t211438, uint32_t(1)); });
(void)({ const Value t211440 = ({ const Value t211439[] = {Value(0.05), Value(0.5), s2_83869}; call(G.mix13_3805, undefined, t211439, uint32_t(3)); }); put(o_83867, Value(11.0), t211440); t211440; });
(void)({ const Value t211442 = ({ const Value t211441[] = {Value((-0.62)), Value(0.04), s2_83869}; call(G.mix13_3805, undefined, t211441, uint32_t(3)); }); put(o_83867, Value(12.0), t211442); t211442; });
return undefined;
}
// hole 129583
Value w14543(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84627 = c[0]; Value ox_84628 = c[1]; Value y_84629 = c[2]; Value k_84630 = c[3]; 
Value q2_84631 = get(self, NM(850), SITE(133980));
for (Walk t213978(get(q2_84631, NM(330), SITE(133981))); t213978.next();) { Value p_84632 = t213978.now();
(void)({ const Value t213979 = x_84627; ({ const Value t213980[] = {add(ox_84628, Value((num(element(p_84632, 0.0)) * num(k_84630)))), Value((num(y_84629) - (num(element(p_84632, 1.0)) * num(k_84630))))}; invoke(t213979, NM(62), SITE(133982), t213980, uint32_t(2)); }); });
}
{ Value i_84633 = lengthOf(get(q2_84631, NM(313), SITE(133983)), SITE(133984));
for (; truthy(({ const double t213982 = num(i_84633); i_84633 = Value((t213982 - 1.0)); t213982; })); ) {
(void)({ const Value t213983 = x_84627; ({ const Value t213984[] = {add(ox_84628, Value((num(element(({ Value t213985 = get(q2_84631, NM(313), SITE(133985)); element(t213985, i_84633); }), 0.0)) * num(k_84630)))), Value((num(y_84629) - (num(element(({ Value t213986 = get(q2_84631, NM(313), SITE(133986)); element(t213986, i_84633); }), 1.0)) * num(k_84630))))}; invoke(t213983, NM(62), SITE(133987), t213984, uint32_t(2)); }); });
} }
(void)({ const Value t213987 = x_84627; invoke(t213987, NM(158), SITE(133988), nullptr, uint32_t(0)); });
return undefined;
}
// f3 131776
Value w14743(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double d_85727 = num(c.fn->held_()[0]); const Value to_85728 = c.fn->held_()[1]; const Value side7_85707 = c.fn->held_()[2]; const Value at11_85706 = c.fn->held_()[3];   
(void)f14740(side7_85707);
if (truthy(d_85727)) {
{
(void)({ const Value t217060 = get(self, NM(3282), SITE(136928)); ({ const Value t217061[] = {to_85728}; invoke(t217060, NM(896), SITE(136929), t217061, uint32_t(1)); }); });
(void)({ const Value t217062 = self; ({ const Value t217063[] = {to_85728}; invoke(t217062, NM(567), SITE(136930), t217063, uint32_t(1)); }); });
}
} else {
(void)f14739(0.0, MISSING, at11_85706);
}
return undefined;
}
// function 131785
Value w14744(const Call& c) { (void)c;   Box* id_85696 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value settle3_85712 = c.fn->held_()[1]; Box* x02_85697 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_85698 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* way2_85704 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_85700 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_85699 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* on13_85702 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* last3_85701 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at11_85706 = c.fn->held_()[9]; Box* W6_85703 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* land_85705 = reinterpret_cast<Box*>(c.fn->held_()[11].b);  Value e_85731 = c[0]; 
if (truthy(({ const Value t217067 = ({ const bool t217064 = !equal(id_85696->v, null); t217064 ? Value(t217064) : get(e_85731, NM(2391), SITE(136931)); }); truthy(t217067) ? t217067 : Value(!truthy(({ const Value t217065 = get(e_85731, NM(3298), SITE(136932)); ({ const Value t217066[] = {TX(13333)}; invoke(t217065, NM(3299), SITE(136933), t217066, uint32_t(1)); }); }))); }))) {
return undefined;
}
(void)f14741(land_85705);
(void)(id_85696->v = get(e_85731, NM(2220), SITE(136934)));
(void)(x02_85697->v = get(e_85731, NM(2390), SITE(136935)));
(void)(y02_85698->v = get(e_85731, NM(2218), SITE(136936)));
(void)(dx_85699->v = (vx_85700->v = (way2_85704->v = Value(0.0))));
(void)(on13_85702->v = Value(false));
(void)(last3_85701->v = get(e_85731, NM(3305), SITE(136937)));
(void)(W6_85703->v = ({ const Value t217068 = get(call(at11_85706, undefined, nullptr, uint32_t(0)), NM(3271), SITE(136938)); truthy(t217068) ? t217068 : Value(1.0); }));
return undefined;
}
// add 132077
Value w14784(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85846 = c[0]; Value v_85847 = c[1]; Value most_85848 = c[2]; 
while ((less(lengthOf(get(self, NM(330), SITE(137380)), SITE(137381)), most_85848, 0) && less(t_85846, Value(({ Value t217462 = lengthOf(get(self, NM(330), SITE(137382)), SITE(137383)); (num(t217462) / num(get(self, NM(1597), SITE(137384)))); })), 3))) {
{
double w_85849 = ({ Value t217463 = lengthOf(get(self, NM(330), SITE(137385)), SITE(137386)); (num(t217463) / num(get(self, NM(1597), SITE(137387)))); }); double f3_85850 = (((equal(get(self, NM(89), SITE(137390)), null) || less(t_85846, get(self, NM(89), SITE(137391)), 2)) || less(get(self, NM(89), SITE(137392)), Value(w_85849), 1)) ? 1.0 : ({ double t217464 = (w_85849 - num(get(self, NM(89), SITE(137388)))); (t217464 / (num(t_85846) - num(get(self, NM(89), SITE(137389))))); }));
(void)({ const Value t217465 = get(self, NM(330), SITE(137393)); ({ const Value t217466[] = {Value(num(({ const Value t217468 = (equal(get(self, NM(89), SITE(137396)), null) ? v_85847 : ({ Value t217467 = get(self, NM(321), SITE(137394)); add(t217467, Value(((num(v_85847) - num(get(self, NM(321), SITE(137395)))) * f3_85850))); })); ({ const Value t217469[] = {get(self, NM(2454), SITE(137397))}; invoke(t217468, NM(81), SITE(137398), t217469, uint32_t(1)); }); })))}; invoke(t217465, NM(5), SITE(137399), t217466, uint32_t(1)); }); });
}
}
(void)({ const Value t217470 = t_85846; set(self, NM(89), t217470, SITE(137400)); t217470; });
(void)({ const Value t217471 = v_85847; set(self, NM(321), t217471, SITE(137401)); t217471; });
return undefined;
}
// ctxOk 132973
Value w14871(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t218668; t218668 = ({ const Value t218669 = get(self, NM(103), SITE(138522)); if (t218669.none()) goto L218667; get(t218669, NM(3374), SITE(138523)); }); L218667: t218668; })) && !equal(get(get(get(self, NM(103), SITE(138524)), NM(3374), SITE(138525)), NM(633), SITE(138526)), TX(4271))));
}
// F6 132996
Value f14875(Value type_86118, double f3_86119, Value c2_86101) { 
Value b2_86120 = ({ const Value t218743 = c2_86101; invoke(t218743, NM(3394), SITE(138605), nullptr, uint32_t(0)); });
(void)({ const Value t218744 = type_86118; set(b2_86120, NM(291), t218744, SITE(138606)); t218744; });
(void)({ const double t218745 = f3_86119; set(get(b2_86120, NM(3395), SITE(138607)), NM(610), Value(t218745), SITE(138608)); t218745; });
return b2_86120;
}
// function 133291
Value w14968(const Call& c) { Globals& G = *now_; (void)c;     Value e_86265 = c[0]; 
return Value(({ double t219567 = ({ Value t219564 = ({ const Value t219561[] = {e_86265, TX(13508), TX(2013), TX(13509)}; call(G.at9_3969, undefined, t219561, uint32_t(4)); }); (num(t219564) * num(({ const Value t219562 = e_86265; ({ const Value t219563[] = {Value((-2.0)), Value(3.0)}; invoke(t219562, NM(493), SITE(139141), t219563, uint32_t(2)); }); }))); }); (t219567 * num((equal(get(e_86265, NM(491), SITE(139143)), TX(13509)) ? Value(0.7) : ({ const Value t219565 = e_86265; ({ const Value t219566[] = {Value(275.0), Value(105.0)}; invoke(t219565, NM(510), SITE(139142), t219566, uint32_t(2)); }); })))); }));
}
// function 133323
Value w14998(const Call& c) { (void)c;     Value e_86295 = c[0]; 
return Value((({ Value t219740 = ({ Value t219738 = ({ const Value t219734 = e_86295; ({ const Value t219735[] = {TX(7569)}; invoke(t219734, NM(6), SITE(139228), t219735, uint32_t(1)); }); }); add(t219738, Value((0.4 * num(({ const Value t219736 = e_86295; ({ const Value t219737[] = {TX(320)}; invoke(t219736, NM(6), SITE(139229), t219737, uint32_t(1)); }); }))))); }); (num(t219740) * num(({ Value t219739 = get(e_86295, NM(437), SITE(139230)); add(t219739, Value((0.7 * num(get(e_86295, NM(3414), SITE(139231)))))); }))); }) * 0.7));
}
// function 133326
Value w15001(const Call& c) { Globals& G = *now_; (void)c;     Value e_86298 = c[0]; 
return Value((({ Value t219755 = ({ const Value t219752[] = {e_86298, TX(7621), TX(13520), TX(7045), TX(289), TX(13521), TX(13522)}; call(G.at9_3969, undefined, t219752, uint32_t(7)); }); (num(t219755) * num(({ const Value t219753 = e_86298; ({ const Value t219754[] = {Value((-1.0)), Value(4.0)}; invoke(t219753, NM(493), SITE(139237), t219754, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133341
Value w15014(const Call& c) { (void)c;     Value e_86311 = c[0]; 
return Value((({ Value t219846 = ({ const Value t219842 = e_86311; ({ const Value t219843[] = {TX(253), TX(320), TX(13171)}; invoke(t219842, NM(6), SITE(139283), t219843, uint32_t(3)); }); }); (num(t219846) * num(({ const Value t219844 = e_86311; ({ const Value t219845[] = {Value((-1.0)), Value(3.0)}; invoke(t219844, NM(493), SITE(139284), t219845, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133608
Value w15213(const Call& c) { (void)c;     Value e_86518 = c[0]; 
return Value(({ Value t221110 = ({ Value t221105 = ({ const Value t221101 = e_86518; ({ const Value t221102[] = {TX(253), TX(320)}; invoke(t221101, NM(6), SITE(139905), t221102, uint32_t(2)); }); }); add(t221105, Value((0.4 * num(({ const Value t221103 = e_86518; ({ const Value t221104[] = {TX(1735), TX(13171), TX(337)}; invoke(t221103, NM(6), SITE(139906), t221104, uint32_t(3)); }); }))))); }); (num(t221110) * ({ double t221109 = (0.75 * num(({ const Value t221106 = e_86518; ({ const Value t221107[] = {Value((-7.0)), Value((-1.0))}; invoke(t221106, NM(493), SITE(139907), t221107, uint32_t(2)); }); }))); (t221109 * num(({ Value t221108 = add(Value(0.6), get(e_86518, NM(3413), SITE(139908))); add(t221108, Value((0.8 * num(get(e_86518, NM(3414), SITE(139909)))))); }))); })); }));
}
// function 133614
Value w15219(const Call& c) { (void)c;     Value e_86524 = c[0]; 
return Value(({ double t221158 = ({ Value t221155 = ({ const Value t221152 = e_86524; ({ const Value t221153[] = {TX(1735), TX(13171), TX(1644)}; invoke(t221152, NM(6), SITE(139931), t221153, uint32_t(3)); }); }); (num(t221155) * num(({ Value t221154 = get(e_86524, NM(437), SITE(139932)); add(t221154, Value((0.6 * num(get(e_86524, NM(3414), SITE(139933)))))); }))); }); (t221158 * num(({ const Value t221156 = e_86524; ({ const Value t221157[] = {Value(118.0), Value(225.0), Value(8.0)}; invoke(t221156, NM(510), SITE(139934), t221157, uint32_t(3)); }); }))); }));
}
// function 133630
Value w15234(const Call& c) { (void)c;     Value e_86539 = c[0]; 
return Value((({ Value t221263 = ({ Value t221260 = get(e_86539, NM(437), SITE(139987)); add(t221260, Value((0.3 * num(get(e_86539, NM(3414), SITE(139988)))))); }); (num(t221263) * num(({ const Value t221261 = e_86539; ({ const Value t221262[] = {TX(13503), TX(2136)}; invoke(t221261, NM(6), SITE(139989), t221262, uint32_t(2)); }); }))); }) * 1.1));
}
// function 133638
Value w15244(const Call& c) { (void)c;     Value e_86549 = c[0]; 
return Value(({ double t221349 = ({ double t221348 = ({ Value t221345 = ({ const Value t221341 = e_86549; ({ const Value t221342[] = {Value(90.0), Value(195.0)}; invoke(t221341, NM(510), SITE(140034), t221342, uint32_t(2)); }); }); (num(t221345) * num(({ const Value t221343 = e_86549; ({ const Value t221344[] = {Value((-3.0)), Value(3.0)}; invoke(t221343, NM(493), SITE(140035), t221344, uint32_t(2)); }); }))); }); (t221348 * num(({ const Value t221346 = e_86549; ({ const Value t221347[] = {TX(1735)}; invoke(t221346, NM(6), SITE(140036), t221347, uint32_t(1)); }); }))); }); (t221349 * double(less(get(e_86549, NM(103), SITE(140037)), Value(1700.0), 0))); }));
}
// any 134550
Value w15373(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_86995 = c[0]; 
Value L2_86996 = ({ const Value t223122 = ({ const Value t223121 = self; Value t223120 = get(t223121, NM(3472), SITE(141636)); if (!truthy(t223120)) { t223120 = construct(global(NM(511), SITE(141638)), nullptr, uint32_t(0)); set(t223121, NM(3472), t223120, SITE(141637)); } t223120; }); ({ const Value t223123[] = {name_86995}; invoke(t223122, NM(325), SITE(141639), t223123, uint32_t(1)); }); });
if (!truthy(L2_86996)) {
(void)({ const Value t223124 = get(self, NM(3472), SITE(141640)); ({ const Value t223125[] = {name_86995, (L2_86996 = ({ const Value t223128 = ({ const Value t223126 = global(NM(2), SITE(141641)); ({ const Value t223127[] = {get(self, NM(3326), SITE(141642))}; invoke(t223126, NM(557), SITE(141643), t223127, uint32_t(1)); }); }); ({ const Value t223129[] = {Value(function(w15374, "", 1, {name_86995}, 2))}; invoke(t223128, NM(4), SITE(141644), t223129, uint32_t(1)); }); }))}; invoke(t223124, NM(328), SITE(141645), t223125, uint32_t(2)); }); });
}
return L2_86996;
}
// function 135203
Value w15439(const Call& c) { (void)c;   const Value b_87250 = c.fn->held_()[0];  Value q2_87261 = c[0]; 
return Value(({ Value t224101 = element(q2_87261, 0.0); equal(t224101, get(b_87250, NM(88), SITE(142631))); }));
}
// breeze 135284
Value w15445(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_87283 = c[0]; 
Value e_87284 = get(get(self, NM(3462), SITE(142702)), NM(284), SITE(142703)); Value c2_87285 = get(self, NM(3374), SITE(142704));
if (!truthy(e_87284)) {
return undefined;
}
Value q2_87286 = get(self, NM(3501), SITE(142705));
if ((!truthy(q2_87286) || !equal(get(q2_87286, NM(424), SITE(142706)), c2_87285))) {
(void)(q2_87286 = ({ const Value t224194 = ({ const Value t224192 = self; ({ const Value t224193[] = {c2_87285}; invoke(t224192, NM(3502), SITE(142707), t224193, uint32_t(1)); }); }); set(self, NM(3501), t224194, SITE(142708)); t224194; }));
}

double leaf4_87288 = ({ Value t224200 = ({ const Value t224195 = e_87284; ({ const Value t224196[] = {TX(1735), TX(7569), TX(2136)}; invoke(t224195, NM(6), SITE(142709), t224196, uint32_t(3)); }); }); (num(t224200) * (truthy(({ const Value t224199 = ({ const Value t224197 = e_87284; ({ const Value t224198[] = {Value(118.0), Value(300.0)}; invoke(t224197, NM(510), SITE(142710), t224198, uint32_t(2)); }); }); truthy(t224199) ? t224199 : Value(!equal(get(e_87284, NM(287), SITE(142711)), TX(12))); })) ? 1.0 : 0.35)); }); Value w_87289 = get(e_87284, NM(398), SITE(142712)); Value t_87290 = ({ Value t224204 = get(self, NM(89), SITE(142713)); add(t224204, ({ const Value t224202 = self; Value t224201 = get(t224202, NM(1269), SITE(142714)); if (t224201.none()) { t224201 = Value((5000.0 * num(({ const Value t224203 = self; invoke(t224203, NM(1282), SITE(142716), nullptr, uint32_t(0)); })))); set(t224202, NM(1269), t224201, SITE(142715)); } t224201; })); }); double hand5_87293 = (truthy(get(self, NM(272), SITE(142717))) ? (1.0 - num(({ const Value t224205[] = {Value(((num(w_87289) - 4.0) / 3.0))}; call(G.lim5_4001, undefined, t224205, uint32_t(1)); }))) : (1.0 - (0.5 * num(({ const Value t224206[] = {Value(((num(w_87289) - 8.0) / 6.0))}; call(G.lim5_4001, undefined, t224206, uint32_t(1)); }))))); bool moon3_87294 = equal(get(self, NM(287), SITE(142718)), TX(1580)); double all6_87295 = (truthy(get(self, NM(894), SITE(142726))) ? 0.0 : (moon3_87294 ? ({ Value t224208 = ({ const Value t224207[] = {Value(((-47.0) + (7.0 * num(get(get(self, NM(3462), SITE(142719)), NM(773), SITE(142720))))))}; call(G.db2_4002, undefined, t224207, uint32_t(1)); }); (num(t224208) * num(get(self, NM(825), SITE(142721)))); }) : ({ double t224213 = (num(({ const Value t224209[] = {Value(({ double t224212 = ({ double t224211 = ((-41.0) + (9.0 * num(({ const Value t224210[] = {Value((num(w_87289) / 6.0))}; call(G.lim5_4001, undefined, t224210, uint32_t(1)); })))); (t224211 - (4.0 * num(get(e_87284, NM(437), SITE(142722))))); }); (t224212 + (8.0 * num(get(get(self, NM(3462), SITE(142723)), NM(773), SITE(142724))))); }))}; call(G.db2_4002, undefined, t224209, uint32_t(1)); })) * hand5_87293); (t224213 * num(get(self, NM(825), SITE(142725)))); })));
(void)({ const Value t224214 = get(get(q2_87286, NM(717), SITE(142727)), NM(3395), SITE(142728)); ({ const Value t224215[] = {Value((moon3_87294 ? 90.0 : (truthy(leaf4_87288) ? 520.0 : 230.0))), a2_87283, Value(2.0)}; invoke(t224214, NM(3377), SITE(142729), t224215, uint32_t(3)); }); });
(void)({ const Value t224216 = get(get(q2_87286, NM(1032), SITE(142730)), NM(3395), SITE(142731)); ({ const Value t224217[] = {Value(((moon3_87294 ? 420.0 : (truthy(leaf4_87288) ? 3200.0 : 1000.0)) * Jpow(2.0, (0.7 * num(f15447(1.0, 3.1, t_87290)))))), a2_87283, Value(0.6)}; invoke(t224216, NM(3377), SITE(142732), t224217, uint32_t(3)); }); });
(void)({ Value t224220 = get(q2_87286, NM(565), SITE(142733)); f15446(t224220, ((all6_87295 * 0.55) * num(({ const Value t224218[] = {Value(({ double t224219 = ((-4.0) + (12.0 * f15448(2.0, 6.1, t_87290))); (t224219 + (4.0 * num(f15447(3.0, 1.7, t_87290)))); }))}; call(G.db2_4002, undefined, t224218, uint32_t(1)); }))), 0.2, a2_87283); });
(void)({ Value t224223 = get(q2_87286, NM(330), SITE(142734)); f15446(t224223, ((all6_87295 * 0.75) * num(({ const Value t224221[] = {Value(({ double t224222 = ((-3.0) + (11.0 * f15448(4.0, 7.3, t_87290))); (t224222 + (3.0 * num(f15447(5.0, 0.9, t_87290)))); }))}; call(G.db2_4002, undefined, t224221, uint32_t(1)); }))), 0.18, a2_87283); });
(void)({ Value t224226 = get(q2_87286, NM(313), SITE(142735)); f15446(t224226, ((all6_87295 * 0.75) * num(({ const Value t224224[] = {Value(({ double t224225 = ((-3.0) + (11.0 * f15448(6.0, 8.7, t_87290))); (t224225 + (3.0 * num(f15447(7.0, 1.1, t_87290)))); }))}; call(G.db2_4002, undefined, t224224, uint32_t(1)); }))), 0.18, a2_87283); });
(void)({ Value t224233 = get(q2_87286, NM(463), SITE(142736)); f15446(t224233, ({ double t224232 = ({ double t224229 = (all6_87295 * (moon3_87294 ? 0.06 : (truthy(leaf4_87288) ? 1.5 : (truthy(({ const Value t224227 = e_87284; ({ const Value t224228[] = {TX(1600), TX(329), TX(1596), TX(337)}; invoke(t224227, NM(6), SITE(142737), t224228, uint32_t(4)); }); })) ? 0.25 : 0.8)))); (t224229 * (truthy(get(e_87284, NM(3427), SITE(142738))) ? 0.1 : 1.0)); }); (t224232 * num(({ const Value t224230[] = {Value(({ double t224231 = ((-8.0) + (15.0 * f15448(4.0, 7.3, t_87290))); (t224231 + (6.0 * num(f15447(9.0, 0.7, t_87290)))); }))}; call(G.db2_4002, undefined, t224230, uint32_t(1)); }))); }), 0.15, a2_87283); });
return undefined;
}
// db3 135437
Value w15460(const Call& c) { (void)c;     Value v_87384 = c[0]; 
return Value(Jpow(10.0, (num(v_87384) / 20.0)));
}
// function 135787
Value w15519(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value car3_87551 = c.fn->held_()[0];  Value q2_87560 = c[0]; 
return ({ const Value t224947 = car3_87551; ({ const Value t224948[] = {Value(function(w15520, "", 1, {q2_87560, self}, 2))}; invoke(t224947, NM(426), SITE(143373), t224948, uint32_t(1)); }); });
}
// function 135863
Value w15545(const Call& c) { (void)c;     Value x_87626 = c[0]; 
return (equal(Value(kindOf(x_87626)), TX(1608)) ? x_87626 : ({ Obj* t225081 = object(2); copyInto(t225081, x_87626); t225081->put(NM(2189), Value(0.63)); Value{t225081}; }));
}
// save 137883
Value w15686(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now3_88509 = c[0]; 
Value t_88510 = ({ const Value t227690 = global(NM(1006), SITE(145856)); invoke(t227690, NM(916), SITE(145857), nullptr, uint32_t(0)); });
if ((!truthy(now3_88509) && ((num(t_88510) - num(({ const Value t227691 = get(self, NM(3322), SITE(145858)); truthy(t227691) ? t227691 : Value(0.0); }))) < 5000.0))) {
return undefined;
}
(void)({ const Value t227692 = t_88510; set(self, NM(3322), t227692, SITE(145859)); t227692; });
(void)({ const Value t227696 = made(SHAPE(2187), {(truthy(get(self, NM(308), SITE(145863))) ? get(self, NM(296), SITE(145860)) : get(get(self, NM(108), SITE(145861)), NM(296), SITE(145862))), Value(Jround(num(get(self, NM(1621), SITE(145864))))), Value(Jround(num(get(self, NM(3139), SITE(145865))))), (truthy(({ const Value t227695 = get(self, NM(308), SITE(145871)); truthy(t227695) ? t227695 : Value(looseEqual(get(get(self, NM(108), SITE(145872)), NM(283), SITE(145873)), null)); })) ? ({ const Value t227694 = get(({ Value t227693 = G.LANDS2_3168; element(t227693, get(get(self, NM(328), SITE(145866)), NM(287), SITE(145867))); }), NM(41), SITE(145868)); truthy(t227694) ? t227694 : Value(1.0); }) : get(get(self, NM(108), SITE(145869)), NM(41), SITE(145870)))}); set(self, NM(108), t227696, SITE(145874)); t227696; });
(void)({ const Value t227698 = ({ Obj* t227697 = object(2); copyInto(t227697, (truthy(get(get(self, NM(1352), SITE(145877)), NM(296), SITE(145878))) ? made(SHAPE(2188), {get(self, NM(1352), SITE(145875))}) : get(self, NM(1352), SITE(145876)))); { const Name k_ = nameOf(get(self, NM(1), SITE(145879))); t227697->put(k_, get(self, NM(108), SITE(145880))); } Value{t227697}; }); set(self, NM(1352), t227698, SITE(145881)); t227698; });
(void)({ const Value t227699 = get(get(self, NM(3282), SITE(145882)), NM(1642), SITE(145883)); ({ const Value t227700[] = {TX(13689), get(self, NM(1352), SITE(145884))}; invoke(t227699, NM(328), SITE(145885), t227700, uint32_t(2)); }); });
return undefined;
}
// draw4 138441
Value f15751(Value P14_88762, Value X_88763, Value Y_88764, Value x_88689) { Globals& G = *now_; 
(void)({ const Value t228623 = x_88689; invoke(t228623, NM(54), SITE(147125), nullptr, uint32_t(0)); });
(void)({ const Value t228624 = get(G.C_112, NM(59), SITE(147126)); set(x_88689, NM(146), t228624, SITE(147127)); t228624; });
(void)({ const double t228625 = 1.2; set(x_88689, NM(147), Value(t228625), SITE(147128)); t228625; });
(void)({ const Value t228626 = TX(51); set(x_88689, NM(125), t228626, SITE(147129)); t228626; });
(void)({ const Value t228627 = x_88689; invoke(t228627, NM(148), SITE(147130), nullptr, uint32_t(0)); });
(void)({ const Value t228628 = P14_88762; ({ const Value t228629[] = {Value(function(w15752, "", 2, {x_88689, X_88763, Y_88764}, 2))}; invoke(t228628, NM(12), SITE(147131), t228629, uint32_t(1)); }); });
(void)({ const Value t228630 = x_88689; invoke(t228630, NM(150), SITE(147132), nullptr, uint32_t(0)); });
(void)({ const Value t228631 = x_88689; invoke(t228631, NM(61), SITE(147133), nullptr, uint32_t(0)); });
return undefined;
}
// round52 139511
Value w15826(const Call& c) { (void)c;     Value v_88935 = c[0]; 
return Value((less(v_88935, Value(200.0), 0) ? (Jround((num(v_88935) / 5.0)) * 5.0) : (less(v_88935, Value(5000.0), 0) ? (Jround((num(v_88935) / 25.0)) * 25.0) : (Jround((num(v_88935) / 250.0)) * 250.0))));
}
// function 139786
Value w15867(const Call& c) { (void)c;   const Value f3_89015 = c.fn->held_()[0];  Value x_89016 = c[0]; 
return Value(equal(get(x_89016, NM(101), SITE(147647)), f3_89015));
}
// function 140312
Value w15955(const Call& c) { (void)c;     Value x_89182 = c[0]; Value y_89183 = c[1]; 
return Value((num(x_89182) - num(y_89183)));
}
// title 140364
Value w15978(const Call& c) { (void)c;      
return TX(13849);
}
// finance 140615
Value w16064(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89305 = c[0]; Value id_89306 = c[1]; 
(void)({ const Value t229881[] = {s2_89305}; call(G.free2_4282, undefined, t229881, uint32_t(1)); });
Value l_89307 = ({ const Value t229882 = get(s2_89305, NM(1600), SITE(148137)); ({ const Value t229883[] = {Value(function(w16065, "", 1, {id_89306}, 2))}; invoke(t229882, NM(469), SITE(148138), t229883, uint32_t(1)); }); });
(void)({ const Value t229884[] = {l_89307, TX(13881)}; call(G.need2_4281, undefined, t229884, uint32_t(2)); });
(void)({ const Value t229885[] = {Value((((less(get(l_89307, NM(631), SITE(148139)), Value(12000.0), 3) && less(get(s2_89305, NM(18), SITE(148140)), Value(40.0), 3)) && !truthy(get(s2_89305, NM(1851), SITE(148141)))) && !({ Value t229887 = get(get(s2_89305, NM(1815), SITE(148142)), NM(3624), SITE(148143)); less(t229887, ({ const Value t229886[] = {s2_89305}; call(G.stamp2_4217, undefined, t229886, uint32_t(1)); }), 1); }))), TX(13912)}; call(G.need2_4281, undefined, t229885, uint32_t(2)); });
(void)({ const Value t229888[] = {Value(less(lengthOf(get(s2_89305, NM(1371), SITE(148144)), SITE(148145)), Value(4.0), 0)), TX(13889)}; call(G.need2_4281, undefined, t229888, uint32_t(2)); });
Value down5_89308 = ({ const Value t229889[] = {Value((num(get(l_89307, NM(631), SITE(148146))) * 0.35))}; call(G.round52_4125, undefined, t229889, uint32_t(1)); }); double rest5_89309 = (num(get(l_89307, NM(631), SITE(148147))) - num(down5_89308));
(void)({ const Value t229890[] = {s2_89305, down5_89308}; call(G.cash_4284, undefined, t229890, uint32_t(2)); });
(void)({ const Value t229891 = made(SHAPE(2240), {Value(Jround((rest5_89309 * 1.12))), Value(rest5_89309), Value(Jround((rest5_89309 * 0.006))), get(get(l_89307, NM(907), SITE(148148)), NM(1), SITE(148149))}); set(s2_89305, NM(1851), t229891, SITE(148150)); t229891; });
(void)f4379(s2_89305, Value(rest5_89309), TX(2793));
(void)({ const Value t229892 = G.A2_4285; ({ const Value t229893[] = {s2_89305, id_89306}; invoke(t229892, NM(1959), SITE(148151), t229893, uint32_t(2)); }); });
(void)({ const Value t229894[] = {s2_89305, glue({({ const Value t229895[] = {Value(rest5_89309)}; call(G.money_4124, undefined, t229895, uint32_t(1)); }), TX(13913), ({ const Value t229896[] = {get(get(s2_89305, NM(1851), SITE(148152)), NM(1789), SITE(148153))}; call(G.money_4124, undefined, t229896, uint32_t(1)); }), TX(13914)})}; call(G.note_4191, undefined, t229894, uint32_t(2)); });
return undefined;
}
// ask 141159
Value w16113(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89472 = c[0]; Value k_89473 = c[1]; Value what_89474 = c[2]; 
(void)({ const Value t230678[] = {s2_89472}; call(G.free2_4282, undefined, t230678, uint32_t(1)); });
Value g_89475 = ({ Value t230679 = get(s2_89472, NM(1825), SITE(148713)); element(t230679, num(k_89473)); });
(void)({ const Value t230680[] = {g_89475, TX(14049)}; call(G.need2_4281, undefined, t230680, uint32_t(2)); });
Value r_89476 = ({ Value t230681 = G.RIVALS_4178; element(t230681, get(g_89475, NM(1623), SITE(148714))); }); Value m3_89477 = ({ Value t230682 = get(s2_89472, NM(1841), SITE(148715)); element(t230682, get(g_89475, NM(1623), SITE(148716))); });
(void)({ const Value t230683[] = {Value(less(get(g_89475, NM(1854), SITE(148717)), Value(2.0), 0)), TX(14050)}; call(G.need2_4281, undefined, t230683, uint32_t(2)); });
({ const Value t230684 = g_89475; const Value t230686 = get(t230684, NM(1854), SITE(148718)); const double t230687 = (num(t230686) + 1.0); set(t230684, NM(1854), Value(t230687), SITE(148719)); t230687; });
if (equal(what_89474, TX(2570))) {
{
if (truthy(({ const Value t230688[] = {s2_89472, Value((less(get(m3_89477, NM(1909), SITE(148720)), Value(3.0), 3) ? 0.7 : 0.5))}; call(G.hit_4131, undefined, t230688, uint32_t(2)); }))) {
(void)({ const Value t230690 = ({ const Value t230689[] = {add(get(g_89475, NM(909), SITE(148721)), Value(0.1))}; call(G.r2_4121, undefined, t230689, uint32_t(1)); }); set(g_89475, NM(909), t230690, SITE(148722)); t230690; });
} else {
if (truthy(({ const Value t230691[] = {s2_89472, Value(0.4)}; call(G.hit_4131, undefined, t230691, uint32_t(2)); }))) {
{
(void)({ const Value t230692 = get(s2_89472, NM(1825), SITE(148723)); ({ const Value t230693[] = {Value(num(k_89473)), Value(1.0)}; invoke(t230692, NM(87), SITE(148724), t230693, uint32_t(2)); }); });
(void)({ const Value t230694[] = {s2_89472, ({ const Value t230695[] = {s2_89472, TX(14051), listed({glue({TX(14052), get(r_89476, NM(304), SITE(148725)), TX(14053), ({ const Value t230696[] = {({ const Value t230697[] = {r_89476}; call(G.he_4186, undefined, t230697, uint32_t(1)); })}; call(G.cap2_4188, undefined, t230696, uint32_t(1)); }), TX(14054), ({ const Value t230698[] = {r_89476}; call(G.he_4186, undefined, t230698, uint32_t(1)); }), TX(14055)}), glue({TX(14052), get(r_89476, NM(304), SITE(148726)), TX(14053), ({ const Value t230699[] = {({ const Value t230700[] = {r_89476}; call(G.he_4186, undefined, t230700, uint32_t(1)); })}; call(G.cap2_4188, undefined, t230699, uint32_t(1)); }), TX(14056), ({ const Value t230701[] = {r_89476}; call(G.he_4186, undefined, t230701, uint32_t(1)); }), TX(14057)}), glue({get(r_89476, NM(304), SITE(148727)), TX(14058)}), glue({TX(14059), get(r_89476, NM(304), SITE(148728)), TX(14060)}), glue({get(r_89476, NM(304), SITE(148729)), TX(14061)}), glue({TX(14062), get(r_89476, NM(304), SITE(148730)), TX(14063), ({ const Value t230702[] = {r_89476}; call(G.he_4186, undefined, t230702, uint32_t(1)); }), TX(14064)}), glue({get(r_89476, NM(304), SITE(148731)), TX(14065)})})}; call(G.say2_4133, undefined, t230695, uint32_t(3)); })}; call(G.note_4191, undefined, t230694, uint32_t(2)); });
}
} else {
(void)({ const Value t230703 = TX(14066); set(g_89475, NM(1200), t230703, SITE(148732)); t230703; });
}
}
}
} else {
{
(void)({ const Value t230704[] = {Value(({ double t230705 = (num(get(g_89475, NM(1934), SITE(148733))) * 2.0); less(Value(t230705), get(m3_89477, NM(1882), SITE(148734)), 2); })), TX(14067)}; call(G.need2_4281, undefined, t230704, uint32_t(2)); });
if (truthy(({ const Value t230706[] = {s2_89472, Value((less(get(m3_89477, NM(1909), SITE(148735)), Value(2.0), 3) ? 0.75 : 0.5))}; call(G.hit_4131, undefined, t230706, uint32_t(2)); }))) {
{
(void)({ const Value t230707 = g_89475; const Value t230709 = get(t230707, NM(1934), SITE(148736)); const double t230710 = (num(t230709) * 2.0); set(t230707, NM(1934), Value(t230710), SITE(148737)); t230710; });
}
} else {
(void)({ const Value t230711 = TX(14068); set(g_89475, NM(1200), t230711, SITE(148738)); t230711; });
}
}
}
return undefined;
}
// price 141267
Value w16127(const Call& c) { (void)c;      
return Value(400.0);
}
// function 142316
Value w16203(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89625 = c.fn->held_()[0];  Value c2_89654 = c[0]; 
return ({ const bool t231145 = less(get(c2_89654, NM(1470), SITE(149233)), Value(800.0), 0); !t231145 ? Value(t231145) : ({ const Value t231144[] = {s2_89625, c2_89654}; call(G.ready5_4215, undefined, t231144, uint32_t(2)); }); });
}
// function 142422
Value w16266(const Call& c) { (void)c;   const Value now3_89791 = c.fn->held_()[0];  Value h4_89793 = c[0]; 
return Value(!equal(h4_89793, now3_89791));
}
// function 143375
Value w16407(const Call& c) { (void)c;     Value c2_90082 = c[0]; 
return ({ const Value t232751 = c2_90082; ({ const Value t232752[] = {TX(808), Value(function(w16408, "", 1, {c2_90082}, 2))}; invoke(t232751, NM(2073), SITE(151054), t232752, uint32_t(2)); }); });
}
// sheet9 143555
Value f16445(Value a2_90180, Value b_90181, Value c2_90182, Value d_90183, Value main_90184, Value u_90185, Value paper2_90172, Value p_90178) { 
if (!truthy(paper2_90172)) {
{
(void)({ const Value t233057 = p_90178; ({ const Value t233058[] = {a2_90180, b_90181, Value((num(c2_90182) - num(a2_90180))), Value((num(d_90183) - num(b_90181))), TX(14575), Value(0.0)}; invoke(t233057, NM(313), SITE(151384), t233058, uint32_t(6)); }); });
{ Value y_90186 = add(b_90181, Value(0.09));
for (; less(y_90186, d_90183, 0); (void)(y_90186 = add(y_90186, Value(0.13)))) {
(void)({ const Value t233060 = p_90178; ({ const Value t233061[] = {listed({listed({a2_90180, y_90186}), listed({c2_90182, add(y_90186, Value(0.015))})}), TX(14579), Value(0.006)}; invoke(t233060, NM(330), SITE(151385), t233061, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ const Value t233062 = p_90178; ({ const Value t233063[] = {a2_90180, b_90181, Value((num(c2_90182) - num(a2_90180))), Value((num(d_90183) - num(b_90181))), (truthy(double(i32(num(u_90185)) & i32(1.0))) ? TX(14580) : TX(14574)), Value(0.0)}; invoke(t233062, NM(313), SITE(151386), t233063, uint32_t(6)); }); });
{ double y_90187 = (num(d_90183) - 0.05);
for (; less(Value(y_90187), b_90181, 1); (void)(y_90187 = (y_90187 - 0.034))) {
{ Value q2_90188 = add(a2_90180, Value(0.03));
for (; less(q2_90188, c2_90182, 0); (void)(q2_90188 = add(q2_90188, Value(0.15)))) {
if ((((!truthy(main_90184) || ({ double t233066 = y_90187; (t233066 < (num(element(main_90184, 1.0)) - 0.02)); })) || ({ double t233067 = y_90187; less(Value(t233067), add(element(main_90184, 1.0), Value(0.2)), 1); })) || (std::fabs(({ Value t233068 = add(q2_90188, Value(0.06)); (num(t233068) - num(element(main_90184, 0.0))); })) > 0.36))) {
(void)({ const Value t233069 = p_90178; ({ const Value t233070[] = {listed({listed({q2_90188, Value(y_90187)}), listed({add(q2_90188, Value(0.12)), Value(y_90187)})}), TX(14581), Value(0.009)}; invoke(t233069, NM(330), SITE(151387), t233070, uint32_t(3)); }); });
}
} }
} }
{ Value q2_90189 = add(a2_90180, Value(0.5));
for (; less(q2_90189, c2_90182, 0); (void)(q2_90189 = add(q2_90189, Value(0.5)))) {
(void)({ const Value t233072 = p_90178; ({ const Value t233073[] = {listed({listed({q2_90189, b_90181}), listed({add(q2_90189, Value(0.02)), d_90183})}), TX(14582), Value(0.008)}; invoke(t233072, NM(330), SITE(151388), t233073, uint32_t(3)); }); });
} }
if (truthy(main_90184)) {
{
(void)({ const Value t233074 = p_90178; ({ const Value t233075[] = {Value((num(element(main_90184, 0.0)) - 0.34)), Value((num(element(main_90184, 1.0)) - 0.015)), Value(0.68), Value(0.2), TX(14574), Value(0.0)}; invoke(t233074, NM(313), SITE(151389), t233075, uint32_t(6)); }); });
(void)({ const Value t233076 = p_90178; ({ const Value t233077[] = {TX(14583), element(main_90184, 0.0), add(element(main_90184, 1.0), Value(0.092)), Value(0.086), TX(13115)}; invoke(t233076, NM(89), SITE(151390), t233077, uint32_t(5)); }); });
(void)({ const Value t233078 = p_90178; ({ const Value t233079[] = {TX(14584), element(main_90184, 0.0), add(element(main_90184, 1.0), Value(0.012)), Value(0.086), TX(13115)}; invoke(t233078, NM(89), SITE(151391), t233079, uint32_t(5)); }); });
}
}
return undefined;
}
// strokes 143961
Value w16492(const Call& c) { Globals& G = *now_; (void)c;     Value a2_90324 = c[0]; Value b_90325 = c[1]; 
Value l_90326 = Value(array());
{ double q2_90327 = (M_PI / 18.0);
for (; ({ double t233367 = q2_90327; (t233367 < (num(b_90325) - 0.25)); }); (void)(q2_90327 = ({ double t233365 = q2_90327; (t233365 + G.TICK_4390); }))) {
if (less(Value(q2_90327), a2_90324, 3)) {
(void)({ const Value t233368 = l_90326; ({ const Value t233369[] = {Value(q2_90327)}; invoke(t233368, NM(5), SITE(151670), t233369, uint32_t(1)); }); });
}
} }
return l_90326;
}
// at 145199
Value w16691(const Call& c) { (void)c;   const Value h4_90782 = c.fn->held_()[0]; const Value k_90781 = c.fn->held_()[1];  Value t_90784 = c[0]; 
return made(SHAPE(2351), {({ const Value t234510 = h4_90782; ({ const Value t234511[] = {t_90784}; invoke(t234510, NM(6), SITE(152469), t234511, uint32_t(1)); }); }), listed({({ const Value t234512 = k_90781; ({ const Value t234513[] = {t_90784}; invoke(t234512, NM(6), SITE(152470), t234513, uint32_t(1)); }); })})});
}
// function 145223
Value w16698(const Call& c) { (void)c;     Value c2_90801 = c[0]; 
return ({ const Value t234582 = get(c2_90801, NM(954), SITE(152519)); truthy(t234582) ? t234582 : get(get(c2_90801, NM(540), SITE(152520)), NM(1148), SITE(152521)); });
}
// function 145714
Value w16770(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90850 = c.fn->held_()[0];  Value p_90865 = c[0]; 
(void)({ const Value t234731 = p_90865; ({ const Value t234732[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.36), TX(1459), G.INK12_4485, Value(0.01)}; invoke(t234731, NM(313), SITE(152661), t234732, uint32_t(7)); }); });
(void)({ const Value t234733 = p_90865; ({ const Value t234734[] = {Value(toStr(get(get(c2_90850, NM(283), SITE(152662)), NM(1581), SITE(152663)))), Value(0.35), Value(0.1), Value(0.2), TX(14767), TX(34), Value(600.0)}; invoke(t234733, NM(89), SITE(152664), t234734, uint32_t(7)); }); });
return undefined;
}
// function 145764
Value w16781(const Call& c) { (void)c;   const Value r_90899 = c.fn->held_()[0]; const Value c2_90893 = c.fn->held_()[1]; Box* n3_90897 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_90902 = c[0]; 
return ({ const Value t234814 = p_90902; ({ const Value t234815[] = {Value(0.0), Value(0.0), Value(function(w16782, "", 1, {r_90899}, 2)), ({ double t234818 = ({ Value t234817 = get(c2_90893, NM(89), SITE(152758)); (num(t234817) * (1.4 + (1.2 * num(({ const Value t234816[] = {Value(3.0)}; call(r_90899, undefined, t234816, uint32_t(1)); }))))); }); add(Value(t234818), n3_90897->v); })}; invoke(t234814, NM(546), SITE(152759), t234815, uint32_t(4)); }); });
}
// function 145912
Value w16804(const Call& c) { Globals& G = *now_; (void)c;     Value p2_90956 = c[0]; 
return ({ const Value t235002[] = {p2_90956}; call(G.turbo_3725, undefined, t235002, uint32_t(1)); });
}
// weeks2 146505
Value w16866(const Call& c) { (void)c;     Value q2_91109 = c[0]; Value s2_91110 = c[1]; Value L2_91111 = c[2]; 
return made(SHAPE(2357), {Value(Jmod((std::floor((((num(({ const Value t235453 = get(q2_91109, NM(1789), SITE(153198)); truthy(t235453) ? t235453 : Value(1.0); })) - 1.0) / 20.0) * 12.0)) + 11.0), 12.0)), Value(Jmod(num(s2_91110), 4.0)), Value(!(Jmod(num(s2_91110), 3.0) == 1.0))});
}
// tyres 147155
Value w16976(const Call& c) { Globals& G = *now_; (void)c;     Value p_91384 = c[0]; Value x02_91385 = c[1]; Value n3_91386 = c[2]; Value hit2_91387 = c[3]; Value near11_91388 = c[4]; 
{ double q2_91389 = 0.0;
for (; less(Value(q2_91389), n3_91386, 0); (q2_91389 = (q2_91389 + 1.0))) {
{
double x_91390 = ({ double t236324 = (num(x02_91385) - (0.58 * q2_91389)); (t236324 - (num((truthy(q2_91389) ? Value(0.0) : hit2_91387)) * 0.8)); });
{ double e_91391 = 0.0;
for (; (e_91391 < 4.0); (e_91391 = (e_91391 + 1.0))) {
{
double y_91392 = (e_91391 * 0.215); double j_91393 = ((q2_91389 == 0.0) ? ({ double t236326 = (num(hit2_91387) * 0.12); (t236326 * std::sin((e_91391 * 2.4))); }) : 0.0);
(void)({ const Value t236327 = p_91384; ({ const Value t236328[] = {Value(((x_91390 - 0.57) + j_91393)), Value(y_91392), Value(0.56), Value(0.21), TX(2477), G.INK14_4555, Value(0.08)}; invoke(t236327, NM(313), SITE(153752), t236328, uint32_t(7)); }); });
(void)({ const Value t236329 = p_91384; ({ const Value t236330[] = {Value(((x_91390 - 0.57) + j_91393)), Value((y_91392 + 0.055)), Value(0.56), Value(0.1), (truthy(double(i32(({ double t236331 = q2_91389; (t236331 + e_91391); })) & i32(1.0))) ? TX(5076) : TX(4155)), Value(0.0)}; invoke(t236329, NM(313), SITE(153753), t236330, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t236332 = p_91384; ({ const Value t236333[] = {Value((num(x02_91385) - (0.58 * num(n3_91386)))), Value(0.24), Value(({ double t236334 = ((0.58 * num(n3_91386)) - 0.02); (t236334 - (num(hit2_91387) * 0.5)); })), Value(0.05), TX(3832), Value(0.0)}; invoke(t236332, NM(313), SITE(153754), t236333, uint32_t(6)); }); });
return undefined;
}
// dead 147425
Value w17037(const Call& c) { Globals& G = *now_; (void)c;     Value d_91551 = c[0]; Value G14_91552 = c[1]; Value t236687 = c[2]; if (t236687.undef()) t236687 = Value(0.0); Value t_91553 = t236687; Value run9_91554 = c[3]; 
return made(SHAPE(2376), {({ const Value t236688[] = {d_91551, G14_91552}; call(G.wrecked_4591, undefined, t236688, uint32_t(2)); }), (equal(get(d_91551, NM(88), SITE(153959)), TX(4106)) ? listed({({ const Value t236689[] = {d_91551, G14_91552, Value(G.UP_4580), Value(0.0), Value(0.0), made(SHAPE(813), {Value(1.0)})}; call(G.ghost_4581, undefined, t236689, uint32_t(6)); }), Value(function(w17038, "", 1, {G14_91552, t_91553, run9_91554}, 2))}) : listed({({ const Value t236690[] = {d_91551, G14_91552, (equal(get(d_91551, NM(88), SITE(153958)), TX(4092)) ? get(({ const Value t236691[] = {d_91551}; call(G.low7_4578, undefined, t236691, uint32_t(1)); }), NM(323), SITE(153957)) : Value(G.CHIN_4577)), Value(0.0), Value(0.0), made(SHAPE(820), {Value(0.25)})}; call(G.ghost_4581, undefined, t236690, uint32_t(6)); })}))});
}
// at 148899
Value w17127(const Call& c) { (void)c;   const Value h4_91796 = c.fn->held_()[0]; const Value w_91795 = c.fn->held_()[1];  Value q2_91798 = c[0]; 
return made(SHAPE(2351), {({ const Value t237111 = h4_91796; ({ const Value t237112[] = {q2_91798}; invoke(t237111, NM(6), SITE(154247), t237112, uint32_t(1)); }); }), listed({({ const Value t237113 = w_91795; ({ const Value t237114[] = {q2_91798}; invoke(t237113, NM(6), SITE(154248), t237114, uint32_t(1)); }); })})});
}
// say 149354
Value w17245(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_92083 = c[0]; Value t237835 = c[1]; if (t237835.undef()) t237835 = Value(object()); const Value t237836 = t237835; needObject(t237836); Value t237837 = get(t237836, NM(534), SITE(154851)); if (t237837.undef()) t237837 = TX(2705); Value room7_92084 = t237837; Value t237838 = get(t237836, NM(720), SITE(154852)); if (t237838.undef()) t237838 = Value(1.0); Value gain2_92085 = t237838; Value t237839 = get(t237836, NM(255), SITE(154853)); if (t237839.undef()) t237839 = Value(0.0); Value pan3_92086 = t237839; Value t237840 = get(t237836, NM(1359), SITE(154854)); if (t237840.undef()) t237840 = Value(0.0); Value behind5_92087 = t237840; Value as_92088 = get(t237836, NM(2026), SITE(154855)); Value t237841 = get(t237836, NM(831), SITE(154856)); if (t237841.undef()) t237841 = Value(0.0); Value wait_92089 = t237841; 
Value x_92090 = get(self, NM(3374), SITE(154857)); Value k_92091 = ({ const Value t237842 = self; ({ const Value t237843[] = {id_92083, as_92088}; invoke(t237842, NM(3697), SITE(154858), t237843, uint32_t(2)); }); }); Value g_92092 = ({ const Value t237844 = self; invoke(t237844, NM(720), SITE(154859), nullptr, uint32_t(0)); });
(void)({ const Value t237845 = null; set(self, NM(1520), t237845, SITE(154860)); t237845; });
if (truthy(({ const Value t237863 = ({ const Value t237851 = ({ const Value t237850 = ({ const Value t237849 = ({ const Value t237846 = x_92090; !truthy(t237846) ? t237846 : g_92092; }); !truthy(t237849) ? t237849 : Value(!truthy(({ const Value t237847 = self; ({ const Value t237848[] = {k_92091}; invoke(t237847, NM(10), SITE(154861), t237848, uint32_t(1)); }); }))); }); !truthy(t237850) ? t237850 : get(self, NM(2508), SITE(154862)); }); !truthy(t237851) ? t237851 : Value(!truthy(get(self, NM(41), SITE(154863)))); }); truthy(t237863) ? t237863 : ({ const Value t237862 = ({ const Value t237859 = ({ const Value t237856 = ({ const Value t237855 = ({ Value t237853; t237853 = element(({ const Value t237854 = get(self, NM(41), SITE(154864)); if (t237854.none()) goto L237852; get(t237854, NM(3326), SITE(154865)); }), k_92091); L237852: t237853; }); !truthy(t237855) ? t237855 : x_92090; }); !truthy(t237856) ? t237856 : g_92092; }); !truthy(t237859) ? t237859 : Value(!truthy(({ const Value t237857 = self; ({ const Value t237858[] = {k_92091}; invoke(t237857, NM(10), SITE(154866), t237858, uint32_t(1)); }); }))); }); !truthy(t237862) ? t237862 : Value(({ Value t237861 = get(self, NM(1495), SITE(154867)); less(t237861, ({ const Value t237860 = global(NM(625), SITE(154868)); invoke(t237860, NM(916), SITE(154869), nullptr, uint32_t(0)); }), 0); })); }); }))) {
{
Value at11_92093 = ({ Value t237865 = ({ const Value t237864 = global(NM(625), SITE(154870)); invoke(t237864, NM(916), SITE(154871), nullptr, uint32_t(0)); }); add(t237865, Value((num(wait_92089) * 1000.0))); });
(void)({ const Value t237866 = made(SHAPE(2410), {id_92083, made(SHAPE(2411), {room7_92084, gain2_92085, pan3_92086, behind5_92087, as_92088}), at11_92093, add(at11_92093, Value(2000.0))}); set(self, NM(1520), t237866, SITE(154872)); t237866; });
Value p_92094 = ({ Value t237868; t237868 = element(element(({ const Value t237869 = get(self, NM(41), SITE(154873)); if (t237869.none()) goto L237867; get(t237869, NM(3326), SITE(154874)); }), k_92091), 5.0); L237867: t237868; });
if ((!looseEqual(p_92094, null) && !truthy(element(get(self, NM(900), SITE(154875)), p_92094)))) {
(void)({ const Value t237870 = self; ({ const Value t237871[] = {x_92090, listed({element(get(get(self, NM(41), SITE(154876)), NM(886), SITE(154877)), p_92094)})}; invoke(t237870, NM(673), SITE(154878), t237871, uint32_t(2)); }); });
}
}
}
if (((((!truthy(x_92090) || !equal(get(x_92090, NM(633), SITE(154879)), TX(13484))) || !truthy(g_92092)) || !less(gain2_92085, Value(0.0), 1)) || !truthy(({ const Value t237872 = self; ({ const Value t237873[] = {k_92091}; invoke(t237872, NM(10), SITE(154880), t237873, uint32_t(1)); }); })))) {
return Value(0.0);
}
{ try {
const Value t237875 = listOf(element(get(get(self, NM(41), SITE(154881)), NM(3326), SITE(154882)), k_92091)); Value at11_92095 = element(t237875, 0.0); Value len_92096 = element(t237875, 1.0); Value t237876 = element(t237875, 5.0); if (t237876.undef()) t237876 = Value(0.0); Value part_92097 = t237876; Value P14_92098 = element(get(self, NM(3696), SITE(154883)), part_92097); Value b_92099 = ({ const Value t237877 = x_92090; ({ const Value t237878[] = {get(P14_92098, NM(3696), SITE(154884)), at11_92095, len_92096}; invoke(t237877, NM(2882), SITE(154885), t237878, uint32_t(3)); }); });
if (!truthy(b_92099)) {
return Value(0.0);
}
Value who4_92100 = ({ const Value t237879 = element(element(get(get(self, NM(41), SITE(154886)), NM(3326), SITE(154887)), k_92091), 6.0); truthy(t237879) ? t237879 : element(id_92083, 0.0); });
(void)({ const Value t237880 = self; ({ const Value t237881[] = {who4_92100}; invoke(t237880, NM(2242), SITE(154888), t237881, uint32_t(1)); }); });
Value s2_92101 = ({ const Value t237882 = x_92090; invoke(t237882, NM(3398), SITE(154889), nullptr, uint32_t(0)); }); Value v_92102 = ({ const Value t237883 = x_92090; invoke(t237883, NM(3393), SITE(154890), nullptr, uint32_t(0)); });
(void)({ const Value t237884 = b_92099; set(s2_92101, NM(1479), t237884, SITE(154891)); t237884; });
(void)({ Value t237889 = get(v_92102, NM(720), SITE(154892)); ({ const double t237888 = ({ Value t237887 = ({ const Value t237885[] = {gain2_92085, Value(0.0), Value(2.0)}; call(G.lim7_4654, undefined, t237885, uint32_t(3)); }); (num(t237887) * (1.0 - (0.35 * num(({ const Value t237886[] = {behind5_92087, Value(0.0), Value(1.0)}; call(G.lim7_4654, undefined, t237886, uint32_t(3)); }))))); }); set(t237889, NM(610), Value(t237888), SITE(154893)); t237888; }); });
Value e_92103 = s2_92101;
if (less(behind5_92087, Value(0.0), 1)) {
{
Value l_92106 = ({ const Value t237890 = x_92090; invoke(t237890, NM(3394), SITE(154894), nullptr, uint32_t(0)); });
(void)({ const Value t237891 = TX(13482); set(l_92106, NM(291), t237891, SITE(154895)); t237891; });
(void)({ Value t237894 = get(l_92106, NM(3395), SITE(154896)); ({ const double t237893 = ((7000.0 * (1.0 - num(({ const Value t237892[] = {behind5_92087, Value(0.0), Value(1.0)}; call(G.lim7_4654, undefined, t237892, uint32_t(3)); })))) + 1300.0); set(t237894, NM(610), Value(t237893), SITE(154897)); t237893; }); });
(void)({ const Value t237895 = s2_92101; ({ const Value t237896[] = {l_92106}; invoke(t237895, NM(3385), SITE(154898), t237896, uint32_t(1)); }); });
(void)(e_92103 = l_92106);
}
}
for (Walk t237897(listed({listed({TX(15076), Value(220.0), element(({ const Value t237899[] = {room7_92084}; call(G.tone2_4660, undefined, t237899, uint32_t(1)); }), 0.0)}), listed({TX(15077), Value(2600.0), element(({ const Value t237900[] = {room7_92084}; call(G.tone2_4660, undefined, t237900, uint32_t(1)); }), 1.0)})})); t237897.next();) { const Value t237898 = listOf(t237897.now()); Value type_92107 = element(t237898, 0.0); Value f3_92108 = element(t237898, 1.0); Value db5_92109 = element(t237898, 2.0);
if (truthy(get(x_92090, NM(3394), SITE(154899)))) {
{
Value l_92110 = ({ const Value t237901 = x_92090; invoke(t237901, NM(3394), SITE(154900), nullptr, uint32_t(0)); });
(void)({ const Value t237902 = type_92107; set(l_92110, NM(291), t237902, SITE(154901)); t237902; });
(void)({ const Value t237903 = f3_92108; set(get(l_92110, NM(3395), SITE(154902)), NM(610), t237903, SITE(154903)); t237903; });
if (truthy(get(l_92110, NM(720), SITE(154904)))) {
{
(void)({ const Value t237904 = db5_92109; set(get(l_92110, NM(720), SITE(154905)), NM(610), t237904, SITE(154906)); t237904; });
if (equal(type_92107, TX(15077))) {
(void)({ const Value t237905 = self; ({ const Value t237906[] = {get(l_92110, NM(720), SITE(154907)), db5_92109, add(get(x_92090, NM(3375), SITE(154908)), Value(Jmax(0.0, num(wait_92089)))), len_92096}; invoke(t237905, NM(478), SITE(154909), t237906, uint32_t(4)); }); });
}
}
}
(void)({ const Value t237907 = e_92103; ({ const Value t237908[] = {l_92110}; invoke(t237907, NM(3385), SITE(154910), t237908, uint32_t(1)); }); });
(void)(e_92103 = l_92110);
}
}
}
(void)({ const Value t237909 = e_92103; ({ const Value t237910[] = {v_92102}; invoke(t237909, NM(3385), SITE(154911), t237910, uint32_t(1)); }); });
Value to_92104 = ({ const Value t237911 = self; ({ const Value t237912[] = {room7_92084}; invoke(t237911, NM(534), SITE(154912), t237912, uint32_t(1)); }); });
if (truthy(get(x_92090, NM(3403), SITE(154913)))) {
{
Value p_92111 = ({ const Value t237913 = x_92090; invoke(t237913, NM(3403), SITE(154914), nullptr, uint32_t(0)); });
(void)({ Value t237916 = get(p_92111, NM(255), SITE(154915)); ({ const double t237915 = (num(({ const Value t237914[] = {pan3_92086, Value((-1.0)), Value(1.0)}; call(G.lim7_4654, undefined, t237914, uint32_t(3)); })) * 0.7); set(t237916, NM(610), Value(t237915), SITE(154916)); t237915; }); });
(void)({ const Value t237917 = v_92102; ({ const Value t237918[] = {p_92111}; invoke(t237917, NM(3385), SITE(154917), t237918, uint32_t(1)); }); });
(void)({ const Value t237919 = p_92111; ({ const Value t237920[] = {get(self, NM(688), SITE(154918))}; invoke(t237919, NM(3385), SITE(154919), t237920, uint32_t(1)); }); });
}
} else {
(void)({ const Value t237921 = v_92102; ({ const Value t237922[] = {get(self, NM(688), SITE(154920))}; invoke(t237921, NM(3385), SITE(154921), t237922, uint32_t(1)); }); });
}
(void)({ const Value t237923 = v_92102; ({ const Value t237924[] = {to_92104}; invoke(t237923, NM(3385), SITE(154922), t237924, uint32_t(1)); }); });
Value q2_92105 = made(SHAPE(2412), {s2_92101, v_92102});
(void)({ const Value t237925 = get(self, NM(84), SITE(154923)); ({ const Value t237926[] = {who4_92100, q2_92105}; invoke(t237925, NM(328), SITE(154924), t237926, uint32_t(2)); }); });
(void)({ const Value t237927 = Value(function(w17246, "", 0, {who4_92100, q2_92105, v_92102, self}, 2)); set(s2_92101, NM(3405), t237927, SITE(154925)); t237927; });
(void)({ const Value t237928 = s2_92101; ({ const Value t237929[] = {(less(wait_92089, Value(0.0), 1) ? add(get(x_92090, NM(3375), SITE(154926)), wait_92089) : Value(0.0))}; invoke(t237928, NM(909), SITE(154927), t237929, uint32_t(1)); }); });
return len_92096;
}
 catch (Thrown& t237874) { (void)t237874; Value e_92112 = t237874.v;
(void)({ const Value t237930 = global(NM(2151), SITE(154928)); ({ const Value t237931[] = {TX(13611), id_92083, e_92112}; invoke(t237930, NM(58), SITE(154929), t237931, uint32_t(3)); }); });
return Value(0.0);
} }
}
// room 149429
Value w17248(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* kind3_92120 = box(c[0]); 
Value x_92121 = get(self, NM(3374), SITE(154944));
if (!truthy(get(self, NM(901), SITE(154945)))) {
{
(void)({ const Value t237952 = ({ const Value t237951 = x_92121; invoke(t237951, NM(3393), SITE(154946), nullptr, uint32_t(0)); }); set(self, NM(901), t237952, SITE(154947)); t237952; });
(void)({ Value t237955 = get(get(self, NM(901), SITE(154949)), NM(720), SITE(154950)); ({ const Value t237954 = ({ const Value t237953 = self; invoke(t237953, NM(720), SITE(154948), nullptr, uint32_t(0)); }); set(t237955, NM(610), t237954, SITE(154951)); t237954; }); });
(void)({ const Value t237956 = get(self, NM(901), SITE(154952)); ({ const Value t237957[] = {get(x_92121, NM(3383), SITE(154953))}; invoke(t237956, NM(3385), SITE(154954), t237957, uint32_t(1)); }); });
(void)({ const Value t237958 = get(self, NM(901), SITE(154955)); set(self, NM(688), t237958, SITE(154956)); t237958; });
if (truthy(get(x_92121, NM(3386), SITE(154957)))) {
{
Value m3_92122 = ({ const Value t237960 = ({ const Value t237959 = x_92121; invoke(t237959, NM(3386), SITE(154958), nullptr, uint32_t(0)); }); set(self, NM(688), t237960, SITE(154959)); t237960; });
(void)({ const double t237961 = (-14.0); set(get(m3_92122, NM(3387), SITE(154960)), NM(610), Value(t237961), SITE(154961)); t237961; });
(void)({ const double t237962 = 8.0; set(get(m3_92122, NM(163), SITE(154962)), NM(610), Value(t237962), SITE(154963)); t237962; });
(void)({ const double t237963 = 2.5; set(get(m3_92122, NM(1750), SITE(154964)), NM(610), Value(t237963), SITE(154965)); t237963; });
(void)({ const double t237964 = 0.004; set(get(m3_92122, NM(3388), SITE(154966)), NM(610), Value(t237964), SITE(154967)); t237964; });
(void)({ const double t237965 = 0.16; set(get(m3_92122, NM(3389), SITE(154968)), NM(610), Value(t237965), SITE(154969)); t237965; });
(void)({ const Value t237966 = m3_92122; ({ const Value t237967[] = {get(self, NM(901), SITE(154970))}; invoke(t237966, NM(3385), SITE(154971), t237967, uint32_t(1)); }); });
}
}
}
}
(void)(kind3_92120->v = ({ const Value t237968[] = {kind3_92120->v}; call(G.echoOf_4659, undefined, t237968, uint32_t(1)); }));
return ({ const Value t237970 = get(self, NM(1531), SITE(154972)); const Value t237971 = kind3_92120->v; Value t237969 = element(t237970, t237971); if (!truthy(t237969)) { t237969 = ({ const Value t237972 = Value(function(w17249, "", 0, {x_92121, Value(reinterpret_cast<uint64_t>(kind3_92120), 0), self}, 2)); call(t237972, undefined, nullptr, uint32_t(0)); }); put(t237970, t237971, t237969); } t237969; });
}
// function 150357
Value w17378(const Call& c) { (void)c;   const Value G14_92432 = c.fn->held_()[0]; const double up6_92440 = num(c.fn->held_()[1]);  Value p2_92489 = c[0]; 
for (Walk t239487(get(G14_92432, NM(2039), SITE(156448))); t239487.next();) { Value m3_92490 = t239487.now();
(void)({ const Value t239488 = p2_92489; ({ const Value t239489[] = {m3_92490, Value(0.0), Value(function(w17379, "", 1, {Value(up6_92440), G14_92432}, 2))}; invoke(t239488, NM(546), SITE(156449), t239489, uint32_t(3)); }); });
}
return undefined;
}
// constructor 150557
Value w17411(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_92605 = c[0]; 
(void)({ const Value t239716 = app_92605; set(self, NM(3282), t239716, SITE(156701)); t239716; });
Value box10_92606 = ({ const Value t239719 = ({ const Value t239717 = global(NM(30), SITE(156702)); ({ const Value t239718[] = {TX(15124)}; invoke(t239717, NM(721), SITE(156703), t239718, uint32_t(1)); }); }); set(self, NM(259), t239719, SITE(156704)); t239719; });
(void)({ const Value t239720 = TX(15125); set(box10_92606, NM(2209), t239720, SITE(156705)); t239720; });
(void)({ const Value t239721 = TX(15126); set(box10_92606, NM(2214), t239721, SITE(156706)); t239721; });
(void)({ const Value t239724 = ({ const Value t239722 = box10_92606; ({ const Value t239723[] = {TX(13329)}; invoke(t239722, NM(2232), SITE(156707), t239723, uint32_t(1)); }); }); set(self, NM(3730), t239724, SITE(156708)); t239724; });
(void)({ const Value t239727 = ({ const Value t239725 = box10_92606; ({ const Value t239726[] = {TX(1966)}; invoke(t239725, NM(2232), SITE(156709), t239726, uint32_t(1)); }); }); set(self, NM(1956), t239727, SITE(156710)); t239727; });
(void)({ const Value t239730 = ({ const Value t239728 = box10_92606; ({ const Value t239729[] = {TX(453)}; invoke(t239728, NM(2232), SITE(156711), t239729, uint32_t(1)); }); }); set(self, NM(127), t239730, SITE(156712)); t239730; });
Value snd_92607 = ({ const Value t239732 = ({ const Value t239731[] = {get(app_92605, NM(635), SITE(156713))}; construct(G.ShopSound_4678, t239731, uint32_t(1)); }); set(self, NM(879), t239732, SITE(156714)); t239732; });
(void)({ const Value t239734 = ({ const Value t239733[] = {get(self, NM(127), SITE(156715)), made(SHAPE(2439), {Value(function(w17412, "load", 0, {app_92605}, 2)), Value(function(w17413, "save", 1, {app_92605}, 2)), Value(function(w17414, "engineOf", 1, {}, 2)), Value(function(w17415, "sound", 0, {snd_92607}, 2)), Value(function(w17416, "hold", 0, {snd_92607}, 2)), Value(function(w17417, "tick", 1, {snd_92607}, 2))})}; construct(G.Shop_4691, t239733, uint32_t(2)); }); set(self, NM(474), t239734, SITE(156716)); t239734; });
(void)({ Value t239736; t239736 = ({ const Value t239738 = ({ const Value t239737 = get(global(NM(1088), SITE(156717)), NM(30), SITE(156718)); if (t239737.none()) goto L239735; get(t239737, NM(3731), SITE(156719)); }); if (t239738.none()) goto L239735; const Value t239739 = get(t239738, NM(2215), SITE(156720)); if (t239739.none()) goto L239735; ({ const Value t239740[] = {TX(15127), Value(function(w17418, "", 0, {self}, 2))}; call(t239739, t239738, t239740, uint32_t(2)); }); }); L239735: t239736; });
(void)({ Value t239742 = get(self, NM(474), SITE(156721)); ({ const Value t239741 = Value(function(w17419, "", 1, {app_92605, self}, 2)); set(t239742, NM(3711), t239741, SITE(156722)); t239741; }); });
(void)({ Value t239744 = get(get(self, NM(474), SITE(156723)), NM(2052), SITE(156724)); ({ const Value t239743 = Value(function(w17420, "", 0, {app_92605}, 2)); set(t239744, NM(1971), t239743, SITE(156725)); t239743; }); });
(void)({ const Value t239745 = get(self, NM(3730), SITE(156726)); ({ const Value t239746[] = {TX(4120), Value(function(w17421, "", 1, {self}, 2))}; invoke(t239745, NM(2215), SITE(156727), t239746, uint32_t(2)); }); });
return self;
}
// into 150613
Value w17429(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room7_92631 = c[0]; 
(void)({ const Value t239852 = room7_92631; set(get(get(self, NM(474), SITE(156833)), NM(2340), SITE(156834)), NM(534), t239852, SITE(156835)); t239852; });
(void)({ const Value t239853 = get(self, NM(474), SITE(156836)); invoke(t239853, NM(54), SITE(156837), nullptr, uint32_t(0)); });
(void)({ Value t239855; t239855 = ({ const Value t239859 = ({ const Value t239856 = get(get(self, NM(259), SITE(156838)), NM(3734), SITE(156839)); if (t239856.none()) goto L239854; const Value t239857 = get(t239856, NM(2234), SITE(156840)); if (t239857.none()) goto L239854; ({ const Value t239858[] = {TX(15128)}; call(t239857, t239856, t239858, uint32_t(1)); }); }); ({ const Value t239860[] = {Value(function(w17430, "", 1, {room7_92631}, 2))}; invoke(t239859, NM(12), SITE(156841), t239860, uint32_t(1)); }); }); L239854: t239855; });
return undefined;
}
// over17 150947
Value w17495(const Call& c) { (void)c;     Value p_92807 = c[0]; Value x_92808 = c[1]; Value y_92809 = c[2]; Value what_92810 = c[3]; 
return (equal(what_92810, TX(2782)) ? ({ const Value t240229 = p_92807; ({ const Value t240230[] = {x_92808, y_92809, Value(function(w17496, "", 1, {}, 2))}; invoke(t240229, NM(546), SITE(157184), t240230, uint32_t(3)); }); }) : ({ const Value t240231 = p_92807; ({ const Value t240232[] = {x_92808, y_92809, Value(function(w17498, "", 1, {}, 2))}; invoke(t240231, NM(546), SITE(157185), t240232, uint32_t(3)); }); }));
}
// function 151140
Value w17518(const Call& c) { Globals& G = *now_; (void)c;   const Value d_92858 = c.fn->held_()[0]; const Value u_92859 = c.fn->held_()[1];  Value p2_92860 = c[0]; 
(void)({ const Value t240304 = p2_92860; ({ const Value t240305[] = {Value((-0.6)), Value((-0.4)), Value(1.2), Value(0.82), TX(15181), G.INK16_4725, Value(0.01)}; invoke(t240304, NM(313), SITE(157235), t240305, uint32_t(7)); }); });
(void)({ const Value t240306 = p2_92860; ({ const Value t240307[] = {listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value(0.42)})}), TX(15182), Value(0.012)}; invoke(t240306, NM(330), SITE(157236), t240307, uint32_t(3)); }); });
{ double n4_92863 = 0.0;
for (; (n4_92863 < 10.0); (n4_92863 = (n4_92863 + 1.0))) {
(void)({ const Value t240309 = p2_92860; ({ const Value t240310[] = {listed({listed({Value((-0.56)), Value((0.28 - (n4_92863 * 0.068)))}), listed({Value(0.56), Value((0.28 - (n4_92863 * 0.068)))})}), TX(15183), Value(0.003)}; invoke(t240309, NM(330), SITE(157237), t240310, uint32_t(3)); }); });
} }
(void)({ const Value t240311 = p2_92860; ({ const Value t240312[] = {Value((-0.34)), Value((-0.2)), Value(0.11), Value(0.0), TX(15184), Value(0.014)}; invoke(t240311, NM(133), SITE(157238), t240312, uint32_t(6)); }); });
(void)({ const Value t240313 = p2_92860; ({ const Value t240314[] = {Value((-0.33)), Value((-0.2)), Value(0.095), Value(0.0), TX(15185), Value(0.006)}; invoke(t240313, NM(133), SITE(157239), t240314, uint32_t(6)); }); });
(void)({ const Value t240315 = p2_92860; ({ const Value t240316[] = {(truthy(get(d_92858, NM(2150), SITE(157240))) ? TX(15186) : TX(15187)), Value(0.28), Value(0.31), Value(0.05), TX(3532), TX(34), Value(600.0)}; invoke(t240315, NM(89), SITE(157241), t240316, uint32_t(7)); }); });
(void)({ const Value t240317 = p2_92860; ({ const Value t240318[] = {TX(15188), Value((-0.28)), Value(0.31), Value(0.04), TX(3544)}; invoke(t240317, NM(89), SITE(157242), t240318, uint32_t(5)); }); });
(void)({ const Value t240319 = p2_92860; ({ const Value t240320[] = {TX(15189), Value((-0.28)), Value(0.26), Value(0.04), TX(3544)}; invoke(t240319, NM(89), SITE(157243), t240320, uint32_t(5)); }); });
(void)({ const Value t240321 = p2_92860; ({ const Value t240322[] = {({ const Value t240323[] = {get(d_92858, NM(1213), SITE(157244))}; call(G.sec5_4734, undefined, t240323, uint32_t(1)); }), Value(0.28), Value(0.17), Value(0.062), TX(15190)}; invoke(t240321, NM(89), SITE(157245), t240322, uint32_t(5)); }); });
if (less(u_92859, Value(0.12), 1)) {
(void)({ const Value t240324 = p2_92860; ({ const Value t240325[] = {listed({listed({Value(0.14), Value(0.19)}), listed({({ const Value t240326[] = {Value(0.14), Value(0.42), ({ const Value t240327[] = {Value(((num(u_92859) - 0.12) / 0.2))}; call(G.clamp43_4722, undefined, t240327, uint32_t(1)); })}; call(G.mix30_4723, undefined, t240326, uint32_t(3)); }), Value(0.2)})}), TX(15150), Value(0.009)}; invoke(t240324, NM(330), SITE(157246), t240325, uint32_t(3)); }); });
}
Value s2_92861 = ({ const Value t240328[] = {get(d_92858, NM(1919), SITE(157247))}; call(G.sec5_4734, undefined, t240328, uint32_t(1)); }); double n3_92862 = std::floor((({ Value t240330 = ({ const Value t240329[] = {Value(((num(u_92859) - 0.36) / 0.5))}; call(G.clamp43_4722, undefined, t240329, uint32_t(1)); }); (num(t240330) * num(lengthOf(s2_92861, SITE(157248)))); }) + 0.001));
(void)({ const Value t240331 = p2_92860; ({ const Value t240332[] = {({ const Value t240333 = s2_92861; ({ const Value t240334[] = {Value(0.0), Value(n3_92862)}; invoke(t240333, NM(358), SITE(157249), t240334, uint32_t(2)); }); }), Value((0.28 - (0.0 * n3_92862))), Value(0.03), Value(0.085), TX(15191), TX(34), Value(600.0)}; invoke(t240331, NM(89), SITE(157250), t240332, uint32_t(7)); }); });
if (less(u_92859, Value(0.9), 1)) {
(void)({ const Value t240335 = p2_92860; ({ const Value t240336[] = {add(TX(15192), get(d_92858, NM(510), SITE(157251))), Value(0.28), Value((-0.05)), Value(0.045), TX(15191)}; invoke(t240335, NM(89), SITE(157252), t240336, uint32_t(5)); }); });
}
if ((less(u_92859, Value(0.3), 1) && less(u_92859, Value(0.98), 0))) {
(void)({ const Value t240337 = p2_92860; ({ const Value t240338[] = {Value((0.16 + (0.24 * num(({ const Value t240339[] = {Value(((num(u_92859) - 0.36) / 0.5))}; call(G.clamp43_4722, undefined, t240339, uint32_t(1)); }))))), Value(0.05), Value(function(w17519, "", 1, {}, 2))}; invoke(t240337, NM(546), SITE(157253), t240338, uint32_t(3)); }); });
}
return undefined;
}
// quiet 152350
Value w17690(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t241964; t241964 = ({ const Value t241965 = get(get(self, NM(3282), SITE(158294)), NM(879), SITE(158295)); if (t241965.none()) goto L241963; invoke(t241965, NM(3701), SITE(158296), nullptr, uint32_t(0)); }); L241963: t241964; });
if (truthy(get(self, NM(1805), SITE(158297)))) {
{
(void)({ const Value t241966 = null; set(self, NM(1805), t241966, SITE(158298)); t241966; });
(void)({ Value t241968; t241968 = ({ const Value t241969 = get(get(self, NM(3282), SITE(158299)), NM(909), SITE(158300)); if (t241969.none()) goto L241967; invoke(t241969, NM(811), SITE(158301), nullptr, uint32_t(0)); }); L241967: t241968; });
}
}
return undefined;
}
// function 153072
Value w17778(const Call& c) { Globals& G = *now_; (void)c;   const Value b2_93950 = c.fn->held_()[0]; const double up6_93922 = num(c.fn->held_()[1]);  Value v_93951 = c[0]; Value i_93952 = c[1]; 
return ({ const Value t243169[] = {v_93951, element(b2_93950, i_93952), Value(up6_93922)}; call(G.mix34_4808, undefined, t243169, uint32_t(3)); });
}
// held 153564
Value w17846(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94154 = c[0]; Value a2_94155 = c[1]; Value t243776 = c[2]; if (t243776.undef()) t243776 = Value(0.0); Value off3_94156 = t243776; 
if (!equal(Value(kindOf(get(a2_94155, NM(98), SITE(159802)))), TX(1608))) {
return undefined;
}
{ Box* i_94157 = box(Value(0.0));
for (bool t243777 = false;; t243777 = true) { if (t243777) { i_94157 = box(i_94157->v); (i_94157->v = Value((num(i_94157->v) + 1.0)));
 } if (!({ Value t243778 = i_94157->v; less(t243778, get(a2_94155, NM(98), SITE(159803)), 0); })) break;
(void)({ const Value t243779 = p_94154; ({ const Value t243780[] = {({ Value t243782 = add(get(a2_94155, NM(0), SITE(159804)), off3_94156); add(t243782, Value((({ Value t243781 = i_94157->v; (num(t243781) - ((num(get(a2_94155, NM(98), SITE(159805))) - 1.0) / 2.0)); }) * 0.007))); }), add(get(a2_94155, NM(33), SITE(159806)), Value(0.006)), Value(function(w17847, "", 1, {Value(reinterpret_cast<uint64_t>(i_94157), 0), self}, 2)), Value((({ Value t243783 = i_94157->v; (num(t243783) - ((num(get(a2_94155, NM(98), SITE(159807))) - 1.0) / 2.0)); }) * 0.11))}; invoke(t243779, NM(546), SITE(159808), t243780, uint32_t(4)); }); });
} }
return undefined;
}
// function 154366
Value w17952(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94633 = c[0]; 
return ({ const Value t244897 = p3_94633; ({ const Value t244898[] = {Value(0.003), Value((-0.085)), Value(0.054), Value(0.085), TX(3704), G.INK21_4878, Value(0.0), Value(0.004)}; invoke(t244897, NM(313), SITE(160372), t244898, uint32_t(8)); }); });
}
// back 154474
Value w17975(const Call& c) { Globals& G = *now_; (void)c;   const Value la_94676 = c.fn->held_()[0]; const Value lb_94677 = c.fn->held_()[1];  Value p_94683 = c[0]; Value w2_94684 = c[1]; Value h4_94685 = c[2]; 
return ({ const Value t244978[] = {p_94683, w2_94684, h4_94685, made(SHAPE(2508), {Value((num(w2_94684) * 0.62)), listed({listed({Value(1.0), Value((num(la_94676) * 0.45))}), listed({Value(2.0), add(add(la_94676, Value(3.6)), Value((Jmin(num(lb_94677), 4.0) * 0.5)))})}), listed({add(la_94676, Value(1.05))})})}; call(G.fore_4902, undefined, t244978, uint32_t(4)); });
}
// live 154950
Value w18052(const Call& c) { Globals& G = *now_; (void)c;     Value p_94877 = c[0]; Value t_94878 = c[1]; 
Value C3_94879 = listed({TX(14902), TX(3783), TX(15814), TX(15813), TX(2505), TX(15646), TX(15815), TX(15816)}); Value H5_94880 = listed({TX(15817), TX(5781), TX(4030), TX(4184), TX(15818), TX(15723)}); Value K_94881 = listed({TX(4185), TX(15819), TX(3543), TX(15820), TX(15821)}); Value A3_94882 = listed({TX(970), TX(961), TX(484), TX(1928), TX(217), TX(802), TX(985), TX(215), TX(999), TX(1928), TX(217), TX(742)});
{ double r_94883 = 1.0;
for (; (r_94883 >= 0.0); (r_94883 = (r_94883 - 1.0))) {
{ double i_94884 = 0.0;
for (; (i_94884 < 12.0); (i_94884 = (i_94884 + 1.0))) {
{
double n3_94885 = ({ double t245589 = (r_94883 * 12.0); (t245589 + i_94884); }); double a2_94886 = ({ double t245592 = ({ double t245590 = (2.35 + (i_94884 * 0.57)); (t245590 + (truthy(r_94883) ? 0.28 : 0.0)); }); (t245592 + (0.1 * (num(({ const Value t245591[] = {Value(n3_94885), Value(1.0)}; call(G.hash_28, undefined, t245591, uint32_t(2)); })) - 0.5))); }); double z_94887 = std::floor(({ Value t245595 = add(t_94878, Value((9.0 * num(({ const Value t245593[] = {Value(n3_94885), Value(2.0)}; call(G.hash_28, undefined, t245593, uint32_t(2)); }))))); (num(t245595) / (1.6 + (1.5 * num(({ const Value t245594[] = {Value(n3_94885), Value(3.0)}; call(G.hash_28, undefined, t245594, uint32_t(2)); }))))); })); Value act5_94888 = element(A3_94882, double(i32(({ Value t245597 = ({ const Value t245596[] = {Value(n3_94885), Value(z_94887), Value(4.0)}; call(G.hash_28, undefined, t245596, uint32_t(3)); }); (num(t245597) * num(lengthOf(A3_94882, SITE(160642)))); })) | i32(0.0))); Value g_94889 = add(t_94878, Value((7.0 * num(({ const Value t245598[] = {Value(n3_94885), Value(5.0)}; call(G.hash_28, undefined, t245598, uint32_t(2)); }))))); bool girl_94890 = less(({ const Value t245599[] = {Value(n3_94885), Value(6.0)}; call(G.hash_28, undefined, t245599, uint32_t(2)); }), Value(0.5), 0);
Value o_94891 = (equal(act5_94888, TX(1928)) ? made(SHAPE(793), {made(SHAPE(6), {listed({Value(0.34), Value(((-0.1) + (0.1 * num(({ const Value t245600[] = {Value((num(g_94889) * 4.0))}; call(G.sin9_4883, undefined, t245600, uint32_t(1)); })))))}), listed({Value(0.32), Value(((-0.1) - (0.1 * num(({ const Value t245601[] = {Value((num(g_94889) * 4.0))}; call(G.sin9_4883, undefined, t245601, uint32_t(1)); })))))}), Value(0.04)})}) : made(SHAPE(559), {act5_94888}));
(void)({ const Value t245602[] = {p_94877, Value(a2_94886), TX(955), ({ Obj* t245603 = object(11); t245603->put(NM(89), g_94889); t245603->put(NM(88), Value((0.6 + (0.1 * num(({ const Value t245604[] = {Value(n3_94885), Value(7.0)}; call(G.hash_28, undefined, t245604, uint32_t(2)); })))))); t245603->put(NM(121), Value((less(({ const Value t245605[] = {Value(n3_94885), Value(z_94887), Value(8.0)}; call(G.hash_28, undefined, t245605, uint32_t(3)); }), Value(0.8), 0) ? (-1.0) : 1.0))); t245603->put(NM(116), element(C3_94879, double(i32((num(({ const Value t245606[] = {Value(n3_94885), Value(9.0)}; call(G.hash_28, undefined, t245606, uint32_t(2)); })) * 8.0)) | i32(0.0)))); t245603->put(NM(115), (less(({ const Value t245607[] = {Value(n3_94885), Value(10.0)}; call(G.hash_28, undefined, t245607, uint32_t(2)); }), Value(0.5), 0) ? TX(15822) : TX(15709))); t245603->put(NM(167), element(H5_94880, double(i32((num(({ const Value t245608[] = {Value(n3_94885), Value(11.0)}; call(G.hash_28, undefined, t245608, uint32_t(2)); })) * 6.0)) | i32(0.0)))); t245603->put(NM(118), element(K_94881, double(i32((num(({ const Value t245609[] = {Value(n3_94885), Value(12.0)}; call(G.hash_28, undefined, t245609, uint32_t(2)); })) * 5.0)) | i32(0.0)))); t245603->put(NM(171), Value(((girl_94890 && less(({ const Value t245610[] = {Value(n3_94885), Value(13.0)}; call(G.hash_28, undefined, t245610, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0))); t245603->put(NM(172), Value((girl_94890 ? 1.0 : 0.0))); copyInto(t245603, o_94891); t245603->put(NM(82), Value(0.0)); Value{t245603}; }), Value((truthy(r_94883) ? 0.17 : 0.0))}; call(G.man2_4888, undefined, t245602, uint32_t(5)); });
(void)({ const Value t245611 = p_94877; ({ const Value t245612[] = {Value(a2_94886), Value(0.2), Value(0.3), Value(0.03)}; invoke(t245611, NM(82), SITE(160643), t245612, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t245613[] = {p_94877, Value(1.72), TX(15823), ({ Obj* t245614 = object(4); t245614->put(NM(89), t_94878); t245614->put(NM(121), Value(((less(t_94878, Value(3.0), 1) && less(t_94878, Value(5.4), 0)) ? 1.0 : (-1.0)))); t245614->put(NM(94), TX(952)); copyInto(t245614, (less(t_94878, Value(5.4), 1) ? made(SHAPE(793), {made(SHAPE(1129), {listed({Value(0.03), Value(0.17)}), listed({Value(0.02), Value((-0.42))}), Value(0.3), Value(0.04)})}) : Value(0.0))); Value{t245614}; })}; call(G.man2_4888, undefined, t245613, uint32_t(4)); });
return undefined;
}
// function 155113
Value w18078(const Call& c) { (void)c;     Value p3_94958 = c[0]; 
return f4935(p3_94958, undefined);
}
// click 155541
Value w18160(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_95117 = c[0]; 
Value b_95118 = ({ const Value t246377 = get(e_95117, NM(3298), SITE(161194)); ({ const Value t246378[] = {TX(13329)}; invoke(t246377, NM(3299), SITE(161195), t246378, uint32_t(1)); }); });
if (truthy(({ const Value t246382 = ({ const bool t246379 = !truthy(b_95118); t246379 ? Value(t246379) : get(b_95118, NM(2250), SITE(161196)); }); truthy(t246382) ? t246382 : Value(!truthy(({ const Value t246380 = get(self, NM(435), SITE(161197)); ({ const Value t246381[] = {b_95118}; invoke(t246380, NM(2207), SITE(161198), t246381, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value d_95119 = get(b_95118, NM(2224), SITE(161199));
if (!looseEqual(get(d_95119, NM(763), SITE(161200)), null)) {
{
if (!truthy(get(e_95117, NM(1065), SITE(161201)))) {
{
(void)({ Value t246384; t246384 = ({ const Value t246385 = get(G.Runs_4349, NM(916), SITE(161202)); if (t246385.none()) goto L246383; ({ const Value t246386[] = {Value(num(get(d_95119, NM(763), SITE(161203))))}; invoke(t246385, NM(2494), SITE(161204), t246386, uint32_t(1)); }); }); L246383: t246384; });
(void)({ const Value t246387[] = {Value(function(w18161, "", 0, {}, 2)), Value(700.0)}; call(global(NM(1008), SITE(161205)), undefined, t246387, uint32_t(2)); });
}
}
return undefined;
}
}
if (!looseEqual(get(d_95119, NM(3760), SITE(161206)), null)) {
{
if (!truthy(get(e_95117, NM(1065), SITE(161207)))) {
{
(void)({ Value t246389; t246389 = ({ const Value t246390 = get(self, NM(3282), SITE(161208)); const Value t246391 = get(t246390, NM(3760), SITE(161209)); if (t246391.none()) goto L246388; ({ const Value t246392[] = {Value(true)}; call(t246391, t246390, t246392, uint32_t(1)); }); }); L246388: t246389; });
(void)({ const Value t246393[] = {Value(function(w18162, "", 0, {self}, 2)), Value(350.0)}; call(global(NM(1008), SITE(161210)), undefined, t246393, uint32_t(2)); });
}
}
return undefined;
}
}
if (equal(b_95118, get(get(self, NM(85), SITE(161211)), NM(259), SITE(161212)))) {
return ({ ({ const Value t246394 = get(self, NM(85), SITE(161213)); invoke(t246394, NM(1511), SITE(161214), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_95118, get(get(self, NM(916), SITE(161215)), NM(259), SITE(161216)))) {
return ({ ({ const Value t246395 = get(self, NM(916), SITE(161217)); invoke(t246395, NM(1511), SITE(161218), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_95118, get(get(self, NM(3755), SITE(161219)), NM(259), SITE(161220)))) {
{
if (truthy(({ const Value t246397 = ({ const Value t246396 = get(self, NM(3755), SITE(161221)); invoke(t246396, NM(1511), SITE(161222), nullptr, uint32_t(0)); }); truthy(t246397) ? t246397 : Value(!truthy(get(d_95119, NM(895), SITE(161223)))); }))) {
return undefined;
}
}
}
if (!looseEqual(get(d_95119, NM(534), SITE(161224)), null)) {
{
(void)({ const Value t246398 = get(self, NM(474), SITE(161225)); ({ const Value t246399[] = {get(d_95119, NM(534), SITE(161226))}; invoke(t246398, NM(908), SITE(161227), t246399, uint32_t(1)); }); });
return ({ const Value t246400 = self; ({ const Value t246401[] = {Value(true)}; invoke(t246400, NM(429), SITE(161228), t246401, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_95119, NM(623), SITE(161229)), null)) {
{
(void)({ const Value t246402 = self; invoke(t246402, NM(1971), SITE(161230), nullptr, uint32_t(0)); });
Value f3_95120 = (equal(get(d_95119, NM(623), SITE(161235)), TX(51)) ? ({ const Value t246403[] = {get(self, NM(283), SITE(161231)), element(get(self, NM(6), SITE(161232)), 1.0)}; call(G.walkRound_4746, undefined, t246403, uint32_t(2)); }) : ({ Value t246404 = get(self, NM(3763), SITE(161233)); element(t246404, num(get(d_95119, NM(623), SITE(161234)))); }));
if (truthy(({ const bool t246405 = equal(get(d_95119, NM(623), SITE(161236)), TX(51)); !t246405 ? Value(t246405) : f3_95120; }))) {
{
Value l_95121 = ({ const Value t246406 = get(get(self, NM(283), SITE(161237)), NM(1600), SITE(161238)); ({ const Value t246407[] = {Value(function(w18163, "", 1, {self}, 2))}; invoke(t246406, NM(469), SITE(161239), t246407, uint32_t(1)); }); });
if (truthy(l_95121)) {
{
(void)({ const Value t246412 = ({ const Value t246410 = ({ const Value t246408 = global(NM(2), SITE(161240)); ({ const Value t246409[] = {get(get(f3_95120, NM(285), SITE(161241)), NM(361), SITE(161242))}; invoke(t246408, NM(557), SITE(161243), t246409, uint32_t(1)); }); }); ({ const Value t246411[] = {Value(function(w18164, "", 1, {f3_95120}, 2))}; invoke(t246410, NM(4), SITE(161244), t246411, uint32_t(1)); }); }); set(l_95121, NM(3313), t246412, SITE(161245)); t246412; });
(void)({ const Value t246413 = self; invoke(t246413, NM(54), SITE(161246), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f3_95120)) {
(void)({ const Value t246414 = get(self, NM(623), SITE(161247)); ({ const Value t246415[] = {f3_95120, Value(function(w18165, "", 0, {self}, 2))}; invoke(t246414, NM(567), SITE(161248), t246415, uint32_t(2)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_95119, NM(895), SITE(161249)), null)) {
{
(void)({ const Value t246416 = e_95117; invoke(t246416, NM(3321), SITE(161250), nullptr, uint32_t(0)); });
return ({ const Value t246417 = self; ({ Arr* t246418 = array(1); spread(t246418, ({ const Value t246419 = global(NM(2312), SITE(161251)); ({ const Value t246420[] = {get(d_95119, NM(895), SITE(161252))}; invoke(t246419, NM(3290), SITE(161253), t246420, uint32_t(1)); }); })); const Value t246418r = invoke(t246417, NM(3758), SITE(161254), t246418->a, uint32_t(t246418->n)); keep(t246418); t246418r; }); });
}
}
if (!looseEqual(get(d_95119, NM(1738), SITE(161255)), null)) {
{
(void)({ Value t246423 = get(self, NM(1738), SITE(161258)); Value t246424 = get(d_95119, NM(1738), SITE(161259)); ({ const bool t246422 = !truthy(({ Value t246421 = get(self, NM(1738), SITE(161256)); element(t246421, get(d_95119, NM(1738), SITE(161257))); })); put(t246423, t246424, Value(t246422)); t246422; }); });
return ({ const Value t246425 = self; ({ const Value t246426[] = {Value(true)}; invoke(t246425, NM(429), SITE(161260), t246426, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_95119, NM(1921), SITE(161261)), null)) {
{
(void)({ const double t246428 = (Jround((num(({ Value t246427 = get(self, NM(1921), SITE(161262)); add(t246427, Value(num(get(d_95119, NM(1921), SITE(161263))))); })) * 100.0)) / 100.0); set(self, NM(1921), Value(t246428), SITE(161264)); t246428; });
return ({ const Value t246429 = self; ({ const Value t246430[] = {Value(true)}; invoke(t246429, NM(429), SITE(161265), t246430, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_95119, NM(328), SITE(161266)), null)) {
{
(void)({ const double t246431 = num(get(d_95119, NM(328), SITE(161267))); set(self, NM(1921), Value(t246431), SITE(161268)); t246431; });
return ({ const Value t246432 = self; ({ const Value t246433[] = {Value(true)}; invoke(t246432, NM(429), SITE(161269), t246433, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_95119, NM(1321), SITE(161270)), null)) {
{
if (!equal(get(self, NM(423), SITE(161271)), TX(4525))) {
{
(void)({ const Value t246434 = TX(4525); set(self, NM(423), t246434, SITE(161272)); t246434; });
return ({ const Value t246435 = self; ({ const Value t246436[] = {Value(true)}; invoke(t246435, NM(429), SITE(161273), t246436, uint32_t(1)); }); });
}
}
(void)({ Value t246438; t246438 = ({ const Value t246439 = get(self, NM(3282), SITE(161274)); const Value t246440 = get(t246439, NM(3764), SITE(161275)); if (t246440.none()) goto L246437; call(t246440, t246439, nullptr, uint32_t(0)); }); L246437: t246438; });
return ({ const Value t246441 = self; invoke(t246441, NM(567), SITE(161276), nullptr, uint32_t(0)); });
}
}
if (!looseEqual(get(d_95119, NM(1859), SITE(161277)), null)) {
{
(void)({ const double t246442 = num(get(d_95119, NM(1859), SITE(161278))); set(self, NM(84), Value(t246442), SITE(161279)); t246442; });
Value l_95124 = ({ const Value t246443 = get(get(self, NM(283), SITE(161280)), NM(1600), SITE(161281)); ({ const Value t246444[] = {Value(function(w18166, "", 1, {self}, 2))}; invoke(t246443, NM(469), SITE(161282), t246444, uint32_t(1)); }); });
if (truthy(l_95124)) {
{
(void)({ const Value t246446 = ({ const Value t246445[] = {get(self, NM(283), SITE(161283)), TX(14443), get(l_95124, NM(1), SITE(161284))}; call(G.act2_5980, undefined, t246445, uint32_t(3)); }); set(self, NM(283), t246446, SITE(161285)); t246446; });
(void)({ const Value t246447 = self; invoke(t246447, NM(54), SITE(161286), nullptr, uint32_t(0)); });
}
}
Value own8_95125 = (truthy(l_95124) ? null : ({ const Value t246448 = get(get(self, NM(283), SITE(161287)), NM(1371), SITE(161288)); ({ const Value t246449[] = {Value(function(w18167, "", 1, {self}, 2))}; invoke(t246448, NM(469), SITE(161289), t246449, uint32_t(1)); }); }));
(void)({ Value t246451; t246451 = ({ const Value t246452 = get(self, NM(3282), SITE(161290)); const Value t246453 = get(t246452, NM(1859), SITE(161291)); if (t246453.none()) goto L246450; ({ const Value t246454[] = {({ Value t246456 = get(self, NM(283), SITE(161292)); f4499(t246456, ({ const Value t246455 = own8_95125; truthy(t246455) ? t246455 : get(l_95124, NM(907), SITE(161293)); })); }), (truthy(({ Value t246458; t246458 = ({ const Value t246459 = own8_95125; if (t246459.none()) goto L246457; get(t246459, NM(1818), SITE(161294)); }); L246457: t246458; })) ? Value(function(w18168, "", 0, {own8_95125, self}, 2)) : null)}; call(t246453, t246452, t246454, uint32_t(2)); }); }); L246450: t246451; });
return ({ const Value t246460 = self; ({ const Value t246461[] = {Value(true)}; invoke(t246460, NM(429), SITE(161295), t246461, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_95119, NM(369), SITE(161296)), null)) {
{
(void)({ Value t246463; t246463 = ({ const Value t246464 = get(self, NM(3282), SITE(161297)); const Value t246465 = get(t246464, NM(369), SITE(161298)); if (t246465.none()) goto L246462; ({ const Value t246466[] = {Value(num(get(d_95119, NM(369), SITE(161299))))}; call(t246465, t246464, t246466, uint32_t(1)); }); }); L246462: t246463; });
return ({ const Value t246467 = self; ({ const Value t246468[] = {Value(true)}; invoke(t246467, NM(429), SITE(161300), t246468, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_95119, NM(2158), SITE(161301)), null)) {
return ({ const Value t246469 = self; invoke(t246469, NM(2158), SITE(161302), nullptr, uint32_t(0)); });
}
if (!looseEqual(get(d_95119, NM(275), SITE(161303)), null)) {
{
Value a2_95128 = listed({TX(1931)});
if (truthy(get(self, NM(1921), SITE(161304)))) {
(void)({ const Value t246470 = a2_95128; ({ const Value t246471[] = {get(self, NM(1921), SITE(161305))}; invoke(t246470, NM(5), SITE(161306), t246471, uint32_t(1)); }); });
}
return ({ const Value t246472 = self; ({ const Value t246473[] = {a2_95128}; invoke(t246472, NM(899), SITE(161307), t246473, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_95119, NM(304), SITE(161308)), null)) {
{
Value c2_95129 = ({ Value t246474 = get(self, NM(303), SITE(161309)); element(t246474, num(get(d_95119, NM(304), SITE(161310)))); });
if (!truthy(c2_95129)) {
return undefined;
}
if (truthy(get(c2_95129, NM(618), SITE(161311)))) {
return ({ const Value t246475 = self; ({ Arr* t246476 = array(1); spread(t246476, get(c2_95129, NM(618), SITE(161312))); const Value t246476r = invoke(t246475, NM(3758), SITE(161313), t246476->a, uint32_t(t246476->n)); keep(t246476); t246476r; }); });
}
if (!looseEqual(get(c2_95129, NM(527), SITE(161314)), null)) {
return ({ const Value t246477 = self; ({ const Value t246478[] = {c2_95129}; invoke(t246477, NM(901), SITE(161315), t246478, uint32_t(1)); }); });
}
Value key7_95130 = ({ const Value t246479 = global(NM(2312), SITE(161316)); ({ const Value t246480[] = {get(c2_95129, NM(899), SITE(161317))}; invoke(t246479, NM(2313), SITE(161318), t246480, uint32_t(1)); }); });
if (truthy(({ const Value t246482 = ({ Value t246481 = G.SURE_4927; element(t246481, element(get(c2_95129, NM(899), SITE(161319)), 0.0)); }); !truthy(t246482) ? t246482 : Value(!equal(get(self, NM(423), SITE(161320)), key7_95130)); }))) {
{
(void)({ const Value t246483 = key7_95130; set(self, NM(423), t246483, SITE(161321)); t246483; });
return ({ const Value t246484 = self; ({ const Value t246485[] = {Value(true)}; invoke(t246484, NM(429), SITE(161322), t246485, uint32_t(1)); }); });
}
}
return ({ const Value t246486 = self; ({ const Value t246487[] = {get(c2_95129, NM(899), SITE(161323))}; invoke(t246486, NM(899), SITE(161324), t246487, uint32_t(1)); }); });
}
}
return undefined;
}
// keyUp 156841
Value w18379(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(G.keyT_5030)) {
{
(void)({ const Value t247975[] = {G.keyT_5030}; call(global(NM(1227), SITE(162837)), undefined, t247975, uint32_t(1)); });
(void)(G.keyT_5030 = Value(0.0));
if (equal(G.keyIs_5031, TX(2570))) {
if (truthy(call(G.easy_5045, undefined, nullptr, uint32_t(0)))) { (void)({ const Value t247976[] = {Value(true)}; call(G.crank6_5043, undefined, t247976, uint32_t(1)); });
 } else { (void)({ const Value t247977[] = {Value(false)}; call(G.power_5036, undefined, t247977, uint32_t(1)); });
 }
} else {
if (equal(G.keyIs_5031, TX(2984))) {
(void)({ const Value t247978[] = {TX(16221), TX(26), Value(1500.0)}; call(G.say3_6148, undefined, t247978, uint32_t(3)); });
}
}
}
}
if (truthy(({ const Value t247979 = G.cranking_5042; !truthy(t247979) ? t247979 : Value(!truthy(call(G.easy_5045, undefined, nullptr, uint32_t(0)))); }))) {
{
(void)({ const Value t247980[] = {Value(false)}; call(G.crank6_5043, undefined, t247980, uint32_t(1)); });
if (((equal(G.keyIs_5031, TX(2570)) && ({ double t247983 = ({ Value t247982 = ({ const Value t247981 = global(NM(1006), SITE(162838)); invoke(t247981, NM(916), SITE(162839), nullptr, uint32_t(0)); }); (num(t247982) - num(G.keyAt_5032)); }); (t247983 < G.TAP2_5029); })) && !less(get(get(G.host3_4939, NM(916), SITE(162840)), NM(2178), SITE(162841)), Value(0.0), 1))) {
(void)({ const Value t247984[] = {Value(false)}; call(G.power_5036, undefined, t247984, uint32_t(1)); });
}
}
}
(void)(G.keyIs_5031 = TX(26));
return undefined;
}
// peek 156936
Value w18406(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t248052 = get(G.body2_4932, NM(43), SITE(162911)); ({ const Value t248053[] = {TX(4428)}; invoke(t248052, NM(573), SITE(162912), t248053, uint32_t(1)); }); });
(void)({ const Value t248054[] = {G.peekT_5052}; call(global(NM(1227), SITE(162913)), undefined, t248054, uint32_t(1)); });
(void)(G.peekT_5052 = ({ const Value t248055[] = {Value(function(w18407, "", 0, {}, 2)), Value(5000.0)}; call(global(NM(1008), SITE(162914)), undefined, t248055, uint32_t(2)); }));
return undefined;
}
// function 157223
Value w18464(const Call& c) { Globals& G = *now_; (void)c;   const Value fr_95577 = c.fn->held_()[0]; const Value m3_95576 = c.fn->held_()[1];  Value k_95581 = c[0]; 
const Value t248317 = listOf(({ const Value t248315 = G.RULES_275; ({ const Value t248316[] = {Value(function(w18465, "", 1, {k_95581}, 2))}; invoke(t248315, NM(469), SITE(163180), t248316, uint32_t(1)); }); })); Value name_95582 = element(t248317, 1.0); Value o_95583 = element(t248317, 2.0); Value note2_95584 = element(t248317, 4.0);
return ({ const Value t248318[] = {add(TX(16243), k_95581), name_95582, ((equal(k_95581, TX(387)) && equal(get(G.S36_4958, NM(997), SITE(163183)), TX(15))) ? ({ const Value t248321 = ({ const Value t248319 = o_95583; ({ const Value t248320[] = {Value(function(w18466, "", 2, {}, 2))}; invoke(t248319, NM(41), SITE(163181), t248320, uint32_t(1)); }); }); ({ const Value t248322[] = {Value(1.0)}; invoke(t248321, NM(358), SITE(163182), t248322, uint32_t(1)); }); }) : o_95583), (equal(k_95581, TX(387)) ? call(G.boxNow_5001, undefined, nullptr, uint32_t(0)) : element(get(G.S36_4958, NM(2184), SITE(163184)), k_95581)), add(note2_95584, (truthy(({ const Value t248323 = fr_95577; ({ const Value t248324[] = {k_95581}; invoke(t248323, NM(401), SITE(163185), t248324, uint32_t(1)); }); })) ? TX(16314) : TX(26))), (truthy(({ const Value t248325 = m3_95576; ({ const Value t248326[] = {k_95581}; invoke(t248325, NM(401), SITE(163186), t248326, uint32_t(1)); }); })) ? TX(4472) : TX(26))}; call(G.ask_5090, undefined, t248318, uint32_t(6)); });
}
// function 157598
Value w18548(const Call& c) { (void)c;      
return f5406(TX(4433), undefined);
}
// hold3 157887
Value w18610(const Call& c) { (void)c;     Value down5_95736 = c[0]; Value up6_95737 = c[1]; 
return made(SHAPE(2567), {down5_95736, up6_95737});
}
// function 157979
Value w18654(const Call& c) { (void)c;   const Value c2_95746 = c.fn->held_()[0];   
return ({ const Value t249184 = c2_95746; invoke(t249184, NM(3759), SITE(163944), nullptr, uint32_t(0)); });
}
// function 158548
Value w18671(const Call& c) { (void)c;     Value w_95781 = c[0]; 
return ({ const Value t249297 = get(global(NM(30), SITE(164083)), NM(3731), SITE(164084)); ({ const Value t249298[] = {add(w_95781, TX(16666))}; invoke(t249297, NM(673), SITE(164085), t249298, uint32_t(1)); }); });
}
// say4 158644
Value w18682(const Call& c) { Globals& G = *now_; (void)c;     Value q2_95796 = restArgs(c, 0); 
(void)({ const Value t249338 = G.buf_5173; ({ const Value t249339[] = {q2_95796}; invoke(t249338, NM(5), SITE(164132), t249339, uint32_t(1)); }); });
for (Walk t249340(q2_95796); t249340.next();) { Value d_95797 = t249340.now();
if (truthy(({ Value t249342; t249342 = ({ const Value t249343 = d_95797; if (t249343.none()) goto L249341; get(t249343, NM(1479), SITE(164133)); }); L249341: t249342; }))) {
{
(void)({ const Value t249344 = G.move2_5174; ({ const Value t249345[] = {get(d_95797, NM(1479), SITE(164134))}; invoke(t249344, NM(5), SITE(164135), t249345, uint32_t(1)); }); });
(void)(G.open9_5171 = ({ Value t249346 = G.open9_5171; add(t249346, get(d_95797, NM(2797), SITE(164136))); }));
}
}
}
return undefined;
}
void endOf14() {}
extern const Place PLACES14[] = {{(const void*)w11, "roadshape.js:73 function"},
{(const void*)f27, "form.js:11 line"},
{(const void*)w151, "figure.js:200 surf"},
{(const void*)f194, "shadows.js:5 scatter"},
{(const void*)w219, "leafwork.js:28 function"},
{(const void*)f250, "germanykit.js:28 at11"},
{(const void*)f378, "germanyland.js:140 r"}, {(const void*)w378, "germanyland.js:140 r"},
{(const void*)w390, "road.js:65 trend"},
{(const void*)w441, "road.js:161 function"},
{(const void*)w528, "road.js:211 sky"},
{(const void*)f680, "wildkin.js:132 ear"},
{(const void*)w754, "roadstop.js:37 lines"},
{(const void*)g901, "stationlocal.js:92 function"}, {(const void*)w901, "stationlocal.js:92 function"},
{(const void*)w958, "stationlocal.js:123 function"},
{(const void*)g999, "stationlocal.js:149 function"}, {(const void*)w999, "stationlocal.js:149 function"},
{(const void*)g1029, "stationwild.js:10 panic"}, {(const void*)w1029, "stationwild.js:10 panic"},
{(const void*)w1282, "stationmoonrest.js:32 function"},
{(const void*)f1482, "bodylight.js:54 pic2"},
{(const void*)f1487, "carvents.js:44 vent"},
{(const void*)f1515, "carart.js:1207 by2"},
{(const void*)f1521, "carart.js:1219 bend3"},
{(const void*)f1525, "carart.js:1232 opened"},
{(const void*)f1538, "carart.js:1240 spokes"},
{(const void*)f1568, "carart.js:1334 drawCar"}, {(const void*)w1568, "carart.js:1334 drawCar"},
{(const void*)w1623, "carart.js:1453 function"},
{(const void*)f1624, "carart.js:1458 lens3"},
{(const void*)w1632, "roadcut.js:17 function"},
{(const void*)f1680, "roadpaint.js:16 col"},
{(const void*)f1682, "roadpaint.js:17 put5"},
{(const void*)w1686, "roadpaint.js:22 function"},
{(const void*)f1691, "roadpaint.js:30 trace3"},
{(const void*)w1761, "roadpaint.js:90 function"},
{(const void*)w1776, "cloudpaint.js:28 heaps"},
{(const void*)f1798, "clouds.js:100 h4"},
{(const void*)f1896, "roadview.js:231 edge6"},
{(const void*)f1996, "roadview.js:466 fill"}, {(const void*)w1996, "roadview.js:466 fill"},
{(const void*)w2035, "roadview.js:563 function"},
{(const void*)f2039, "roadview.js:569 strip4"},
{(const void*)f2102, "roadview.js:690 rope2"},
{(const void*)w2164, "roadview.js:261 function"},
{(const void*)f2205, "roadview.js:697 flood2"},
{(const void*)w2206, "roadview.js:700 function"},
{(const void*)w2234, "mould.js:15 function"},
{(const void*)w2370, "asiaview.js:384 function"},
{(const void*)w2375, "asiaview.js:394 function"},
{(const void*)w2409, "japankit.js:168 function"},
{(const void*)f2455, "japantokyo.js:117 pencil_"}, {(const void*)w2455, "japantokyo.js:117 pencil_"},
{(const void*)w2528, "japantokyo.js:218 function"},
{(const void*)f2572, "moontown.js:138 id"},
{(const void*)w2668, "mooncity.js:117 function"},
{(const void*)f2708, "mooncity.js:175 r"},
{(const void*)w2738, "mooncity.js:199 function"},
{(const void*)f2839, "dreamview.js:34 span6"},
{(const void*)f2844, "dreamview.js:41 el2"},
{(const void*)w2866, "dreamview.js:129 function"},
{(const void*)f2875, "dreamview.js:171 house5"},
{(const void*)f2917, "moonlockview.js:110 lockAir"},
{(const void*)f2919, "moonlockview.js:121 lockPanels"},
{(const void*)w3122, "meet.js:9 heading"},
{(const void*)w3292, "nevadaland.js:62 function"},
{(const void*)f3522, "asiaplaces.js:57 ranks"},
{(const void*)w3529, "asiaplaces.js:70 function"},
{(const void*)f3538, "asiaplaces.js:89 sells"},
{(const void*)f3724, "floridacity.js:38 r"},
{(const void*)f3849, "skin.js:18 P14"},
{(const void*)f3858, "skin.js:24 at11"},
{(const void*)f3985, "solid.js:76 flip4"}, {(const void*)w3985, "solid.js:76 flip4"},
{(const void*)f4014, "solid.js:110 four2"},
{(const void*)f4108, "traffic.js:683 PARTS"},
{(const void*)w4184, "crash.js:137 function"},
{(const void*)f4241, "pad.js:57 nearest"},
{(const void*)f4379, "career.js:178 pay"}, {(const void*)w4379, "career.js:178 pay"},
{(const void*)f4390, "career.js:246 R3"},
{(const void*)w4423, "career.js:345 function"},
{(const void*)w4430, "career.js:373 function"},
{(const void*)f4451, "career.js:432 sponsorTick"},
{(const void*)w4469, "career.js:626 function"},
{(const void*)f4496, "career.js:673 drawThem"},
{(const void*)f4542, "career.js:810 giveFan"},
{(const void*)w4573, "career.js:842 function"},
{(const void*)w4690, "shopmarta.js:21 function"},
{(const void*)w4692, "shopmarta.js:22 function"},
{(const void*)w4701, "shopunder.js:17 at"},
{(const void*)w4738, "shopollie.js:53 function"},
{(const void*)w4883, "shophome.js:57 function"},
{(const void*)w4908, "shophome.js:68 function"},
{(const void*)w4950, "shopshed.js:126 shedTruck"},
{(const void*)w5006, "shopshed.js:201 fx"},
{(const void*)w5052, "shopshed.js:254 function"},
{(const void*)w5266, "shopdeal.js:27 function"},
{(const void*)w5268, "shopdeal.js:66 view"},
{(const void*)w5311, "shopbig.js:24 view"},
{(const void*)w5390, "main.js:172 function"},
{(const void*)w5455, "report.js:12 shell"},
{(const void*)w5467, "report.js:18 function"},
{(const void*)f5686, "draw.js:248 kmh"},
{(const void*)w5752, "dials2.js:164 live"},
{(const void*)w5796, "dials2.js:278 live"},
{(const void*)w5820, "dials2.js:332 function"},
{(const void*)w5832, "dials2.js:359 max"},
{(const void*)w5970, "dials.js:235 top"},
{(const void*)w5977, "dials.js:247 pos"},
{(const void*)w6055, "dials.js:374 X"},
{(const void*)w6059, "dials.js:375 live"},
{(const void*)w6068, "dials.js:381 function"},
{(const void*)w6142, "form.js:43 rotate"},
{(const void*)w6167, "figure.js:20 thumb"},
{(const void*)w6184, "figure.js:37 sit"},
{(const void*)w6393, "germanyview.js:62 blackfarm"},
{(const void*)w6397, "germanyview.js:75 westerlight"},
{(const void*)w6400, "germanyview.js:81 run2"},
{(const void*)w6443, "germanchurches.js:23 draw"},
{(const void*)w6472, "germanydom.js:21 stone"},
{(const void*)w6528, "alpsview.js:37 alpvillage"},
{(const void*)w6597, "alpsview.js:137 sledge"},
{(const void*)w6682, "germanysights.js:112 boathouses"},
{(const void*)w6765, "germanyland.js:65 function"},
{(const void*)w6916, "road.js:231 altaz"},
{(const void*)w6954, "roadcars.js:132 rgba"},
{(const void*)w6977, "roadhorn.js:57 function"},
{(const void*)w6978, "roadhorn.js:59 do"},
{(const void*)w7174, "traffic.js:53 patience"},
{(const void*)w7248, "roadbeasts.js:33 reach"},
{(const void*)w7381, "roadstop.js:97 function"},
{(const void*)w7388, "roadstop.js:115 function"},
{(const void*)w7495, "stationmoonrest.js:7 function"},
{(const void*)g7527, "stationplays.js:87 function"}, {(const void*)w7527, "stationplays.js:87 function"},
{(const void*)w7628, "stationlife.js:72 me"},
{(const void*)g7643, "stationlife.js:98 slide"}, {(const void*)w7643, "stationlife.js:98 slide"},
{(const void*)w7653, "stationlife.js:105 x"},
{(const void*)w7661, "stationlife.js:105 leave"},
{(const void*)w7665, "stationlife.js:109 function"},
{(const void*)w7667, "stationlife.js:111 function"},
{(const void*)w7808, "stationlife.js:256 bucket"},
{(const void*)w7991, "carart.js:1321 function"},
{(const void*)w7995, "carart.js:1329 function"},
{(const void*)w8042, "roadage.js:56 section"},
{(const void*)w8046, "roadage.js:59 function"},
{(const void*)w8165, "cloudpaint.js:142 hook"},
{(const void*)w8282, "wild.js:54 broken"},
{(const void*)w8285, "wild.js:57 seat"},
{(const void*)w8326, "wild.js:128 beat"},
{(const void*)w8349, "weatherview.js:5 frac2"},
{(const void*)w8501, "roadview.js:110 branches"},
{(const void*)f8547, "stamps.js:27 put5"},
{(const void*)w8567, "stamps.js:68 function"},
{(const void*)w8656, "stop.js:11 tools"},
{(const void*)w8706, "asiaview.js:52 mid3"},
{(const void*)w8781, "asiaview.js:301 function"},
{(const void*)w8833, "asiaview.js:419 shade"},
{(const void*)f8835, "asiaview.js:420 mat5"},
{(const void*)w8850, "japankit.js:15 wisteria"},
{(const void*)w8937, "japantokyo.js:21 function"},
{(const void*)w9102, "moonstamp.js:72 tank"},
{(const void*)w9119, "moontown.js:14 win2"},
{(const void*)w9183, "moontown.js:95 frisbee"},
{(const void*)w9234, "mooncity.js:27 up2"},
{(const void*)w9317, "moonsights.js:46 function"},
{(const void*)w9395, "dreamview.js:116 bigdig"},
{(const void*)w9425, "dreamview.js:161 oldcar"},
{(const void*)w9522, "moon.js:50 bore"},
{(const void*)w9554, "moon.js:69 function"},
{(const void*)w9665, "moon.js:146 function"},
{(const void*)w9730, "moon.js:201 pack"},
{(const void*)w9736, "moon.js:209 function"},
{(const void*)f9825, "loose.js:23 h4"},
{(const void*)w9854, "scene.js:25 function"},
{(const void*)w10009, "scene.js:184 function"},
{(const void*)w10012, "scene.js:192 along"},
{(const void*)f10044, "scene.js:236 pt"},
{(const void*)w10046, "scene.js:240 ring5"},
{(const void*)w10062, "moonview.js:10 function"},
{(const void*)w10092, "moonview.js:75 function"},
{(const void*)w10142, "alpssights.js:33 romanchurch"},
{(const void*)w10277, "alpsland.js:34 function"},
{(const void*)w10317, "alpsregions.js:44 function"},
{(const void*)w10361, "alpslittles.js:68 postbus"},
{(const void*)w10393, "alps.js:65 dwarf"},
{(const void*)w10401, "nevadaview.js:8 function"},
{(const void*)w10522, "nevadaview.js:274 function"},
{(const void*)w10620, "nevadaland.js:140 greatsOf"},
{(const void*)w10685, "nevadasights.js:8 function"},
{(const void*)w10786, "nevadasights.js:130 blimphall"},
{(const void*)w10910, "nevadalittles.js:113 blackbear"},
{(const void*)w10912, "nevadalittles.js:116 aspencarving"},
{(const void*)f11009, "nevadacity.js:65 arc2"},
{(const void*)f11080, "africaplants.js:20 h4"},
{(const void*)w11166, "africalittles.js:41 vulturetree"},
{(const void*)w11295, "africaview.js:55 camping"},
{(const void*)w11405, "africamarket.js:33 pots"},
{(const void*)w11487, "asiaplaces.js:183 hillvilla"},
{(const void*)w11553, "africaplaces.js:7 flip"},
{(const void*)w11558, "africaplaces.js:11 function"},
{(const void*)w11696, "africa.js:32 byCape"},
{(const void*)w11905, "floridaview.js:133 condo"},
{(const void*)w12020, "floridaview.js:268 gatoreyes"},
{(const void*)w12084, "floridaplaces.js:45 share5"},
{(const void*)w12088, "floridaplaces.js:142 rows_"},
{(const void*)w12202, "floridaplaces.js:254 manatees"},
{(const void*)w12208, "floridaplaces.js:262 otters"},
{(const void*)w12238, "floridaplaces.js:300 S11"},
{(const void*)w12243, "floridacity.js:8 function"},
{(const void*)w12306, "florida.js:70 species"},
{(const void*)w12500, "japanlittles.js:59 function"},
{(const void*)w12535, "japanlittles.js:90 function"},
{(const void*)w12569, "japanlittles.js:126 greensign"},
{(const void*)w12621, "japanview.js:37 resting"},
{(const void*)w12688, "sky.js:52 drive"},
{(const void*)w12701, "pen.js:13 mix7"},
{(const void*)w12904, "traffic.js:308 back"},
{(const void*)w13174, "eight.js:362 function"},
{(const void*)w13225, "young.js:16 secOf"},
{(const void*)w13289, "young.js:479 function"},
{(const void*)f13362, "street.js:277 f3"},
{(const void*)f13487, "cars3.js:69 q2"},
{(const void*)w13610, "hoods.js:21 two5"},
{(const void*)w13694, "maker.js:30 tell"},
{(const void*)w13710, "mirror.js:15 home"},
{(const void*)w13786, "view.js:10 function"},
{(const void*)w13899, "clocks.js:139 on"},
{(const void*)w13929, "clocks.js:229 clock"},
{(const void*)w14031, "street.js:12 after"},
{(const void*)w14208, "shopthings.js:1 hubclock"},
{(const void*)w14263, "shopthings.js:47 lying2"},
{(const void*)w14424, "scene.js:135 bow"},
{(const void*)w14425, "scene.js:136 thumb"},
{(const void*)w14543, "scene.js:580 hole"},
{(const void*)w14743, "garage.js:39 f3"},
{(const void*)w14744, "garage.js:40 function"},
{(const void*)w14784, "rival.js:18 add"},
{(const void*)w14871, "crowd.js:268 ctxOk"},
{(const void*)f14875, "crowd.js:271 F6"},
{(const void*)w14968, "surroundlife.js:83 function"},
{(const void*)w14998, "surroundlife.js:114 function"},
{(const void*)w15001, "surroundlife.js:117 function"},
{(const void*)w15014, "surroundlife.js:131 function"},
{(const void*)w15213, "surround.js:130 function"},
{(const void*)w15219, "surround.js:136 function"},
{(const void*)w15234, "surround.js:152 function"},
{(const void*)w15244, "surround.js:161 function"},
{(const void*)w15373, "station.js:85 any"},
{(const void*)w15439, "station.js:207 function"},
{(const void*)w15445, "station.js:216 breeze"},
{(const void*)w15460, "radio.js:18 db3"},
{(const void*)w15519, "announcer.js:58 function"},
{(const void*)w15545, "announcer.js:87 function"},
{(const void*)w15686, "tour.js:30 save"},
{(const void*)f15751, "tour.js:170 draw4"},
{(const void*)w15826, "career.js:14 round52"},
{(const void*)w15867, "career.js:192 function"},
{(const void*)w15955, "career.js:426 function"},
{(const void*)w15978, "career.js:451 title"},
{(const void*)w16064, "career.js:522 finance"},
{(const void*)w16113, "career.js:581 ask"},
{(const void*)w16127, "career.js:594 price"},
{(const void*)w16203, "career.js:877 function"},
{(const void*)w16266, "career.js:927 function"},
{(const void*)w16407, "shoprudy.js:67 function"},
{(const void*)f16445, "shopcar.js:28 sheet9"},
{(const void*)w16492, "shopway.js:13 strokes"},
{(const void*)w16691, "shopollie.js:185 at"},
{(const void*)w16698, "shopollie.js:188 function"},
{(const void*)w16770, "shopdrive.js:61 function"},
{(const void*)w16781, "shopdrive.js:66 function"},
{(const void*)w16804, "shophome.js:27 function"},
{(const void*)w16866, "shophome.js:102 weeks2"},
{(const void*)w16976, "shopshed.js:75 tyres"},
{(const void*)w17037, "shopshed.js:161 dead"},
{(const void*)w17127, "shoplife.js:26 at"},
{(const void*)w17245, "shopvoice.js:54 say"},
{(const void*)w17248, "shopvoice.js:66 room"},
{(const void*)w17378, "shop.js:92 function"},
{(const void*)w17411, "shopview.js:16 constructor"},
{(const void*)w17429, "shopview.js:30 into"},
{(const void*)w17495, "shopdeal.js:83 over17"},
{(const void*)w17518, "shopbig.js:47 function"},
{(const void*)w17690, "firstevening.js:53 quiet"},
{(const void*)w17778, "firstevening.js:187 function"},
{(const void*)w17846, "tin.js:114 held"},
{(const void*)w17952, "weekcard.js:92 function"},
{(const void*)w17975, "weekcard.js:106 back"},
{(const void*)w18052, "weekcard.js:158 live"},
{(const void*)w18078, "weekcard.js:175 function"},
{(const void*)w18160, "careerview.js:101 click"},
{(const void*)w18379, "main.js:226 keyUp"},
{(const void*)w18406, "main.js:237 peek"},
{(const void*)w18464, "main.js:297 function"},
{(const void*)w18548, "main.js:374 function"},
{(const void*)w18610, "main.js:425 hold3"},
{(const void*)w18654, "main.js:432 function"},
{(const void*)w18671, "main.js:563 function"},
{(const void*)w18682, "makerwork.js:3 say4"},
{(const void*)endOf14, nullptr}};
extern const size_t PLACED14 = sizeof PLACES14 / sizeof(Place);
