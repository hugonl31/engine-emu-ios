#include "game.hpp"
// function 10906
Value w82(const Call& c) { (void)c;     Value v_9242 = c[0]; 
return Value((num(v_9242) * 0.84));
}
// function 23641
Value w271(const Call& c) { (void)c;   const Value star3_10520 = c.fn->held_()[0]; const Value f3_10560 = c.fn->held_()[1];  Value v_10563 = c[0]; Value k_10564 = c[1]; 
return ({ const Value t3703 = get(star3_10520, NM(340), SITE(1902)); const Value t3704 = element(t3703, (truthy(k_10564) ? TX(257) : TX(258))); ({ Arr* t3705 = array(1); spread(t3705, ({ const Value t3706[] = {v_10563}; call(f3_10560, undefined, t3706, uint32_t(1)); })); const Value t3705r = call(t3704, t3703, t3705->a, uint32_t(t3705->n)); keep(t3705); t3705r; }); });
}
// function 23898
Value w285(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_10666 = c.fn->held_()[0];  Value l_10677 = c[0]; 
return ({ const Value t3948 = ({ const Value t3947[] = {l_10677}; call(G.split_669, undefined, t3947, uint32_t(1)); }); ({ const Value t3949[] = {Value(function(w286, "", 1, {ax2_10666}, 2))}; invoke(t3948, NM(16), SITE(2040), t3949, uint32_t(1)); }); });
}
// function 23935
Value w299(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_10666 = c.fn->held_()[0];  Value f3_10711 = c[0]; 
Value P15_10712 = construct(G.Points_601, nullptr, uint32_t(0));
(void)f239(P15_10712, get(f3_10711, NM(314), SITE(2093)), ax2_10666, undefined);
return ({ Obj* t4002 = object(2); copyInto(t4002, f3_10711); t4002->put(NM(210), get(P15_10712, NM(292), SITE(2094))); Value{t4002}; });
}
// rag 24968
double f352(double m3_11081) { 
double z_11082 = (std::sin(((m3_11081 * 127.1) + 3.7)) * 43758.5);
return (z_11082 - std::floor(z_11082));
}
// line3 38158
Value f411(Value x_11484, Value y_11485) { Globals& G = *now_; 
if (!G.has2_1068) {
{
(void)(G.has2_1068 = true);
(void)(G.ax_1070 = x_11484);
(void)(G.ay_1071 = y_11485);
(void)({ const Value t6184 = get(G.P_1053, NM(276), SITE(3844)); ({ const Value t6185[] = {G.c_1055, x_11484, y_11485}; invoke(t6184, NM(516), SITE(3845), t6185, uint32_t(3)); }); });
return undefined;
}
}
double u_11486 = (num(x_11484) - num(G.ax_1070)); double v_11487 = (num(y_11485) - num(G.ay_1071)); double d_11488 = ({ double t6188 = ({ double t6186 = u_11486; (t6186 * u_11486); }); (t6188 + ({ double t6187 = v_11487; (t6187 * v_11487); })); });
if (((G.held_1069 && !G.open_1079) && ((({ double t6189 = d_11488; (t6189 < G.far2_1078); }) || (({ double t6192 = ({ double t6190 = G.lx_1074; (t6190 * v_11487); }); (t6192 - ({ double t6191 = G.ly_1075; (t6191 * u_11486); })); }) < 0.0)) || (({ double t6195 = ({ double t6193 = u_11486; (t6193 * G.hy_1077); }); (t6195 - ({ double t6194 = v_11487; (t6194 * G.hx_1076); })); }) < 0.0)))) {
{
(void)({ const Value t6196 = get(G.P_1053, NM(276), SITE(3846)); ({ const Value t6197[] = {G.c_1055, G.px_1072, G.py_1073}; invoke(t6196, NM(516), SITE(3847), t6197, uint32_t(3)); }); });
(void)(G.ax_1070 = G.px_1072);
(void)(G.ay_1071 = G.py_1073);
(void)(G.held_1069 = false);
(void)(u_11486 = (num(x_11484) - num(G.ax_1070)));
(void)(v_11487 = (num(y_11485) - num(G.ay_1071)));
(void)(d_11488 = ({ double t6200 = ({ double t6198 = u_11486; (t6198 * u_11486); }); (t6200 + ({ double t6199 = v_11487; (t6199 * v_11487); })); }));
}
}
double e_11489 = ({ double t6202 = G.THIN2_1067; (t6202 / ({ Value t6201 = (less(G.kx_1063, Value(0.0), 0) ? Value((-num(G.kx_1063))) : G.kx_1063); Jmax(num(t6201), num((less(G.ky_1064, Value(0.0), 0) ? Value((-num(G.ky_1064))) : G.ky_1064))); })); }); double q2_11490 = (e_11489 / ({ const double t6203 = std::sqrt(d_11488); truthy(t6203) ? t6203 : 1e-9; })); double a2_11491 = ({ double t6204 = u_11486; (t6204 + (q2_11490 * v_11487)); }); double b_11492 = ({ double t6205 = v_11487; (t6205 - (q2_11490 * u_11486)); }); double g_11493 = ({ double t6206 = u_11486; (t6206 - (q2_11490 * v_11487)); }); double h4_11494 = ({ double t6207 = v_11487; (t6207 + (q2_11490 * u_11486)); });
if ((!G.held_1069 || G.open_1079)) {
{
(void)(G.held_1069 = true);
(void)(G.open_1079 = (d_11488 <= (e_11489 * e_11489)));
(void)(G.lx_1074 = a2_11491);
(void)(G.ly_1075 = b_11492);
(void)(G.hx_1076 = g_11493);
(void)(G.hy_1077 = h4_11494);
}
} else {
{
if ((({ double t6208 = (G.lx_1074 * b_11492); (t6208 - (G.ly_1075 * a2_11491)); }) > 0.0)) {
{
(void)(G.lx_1074 = a2_11491);
(void)(G.ly_1075 = b_11492);
}
}
if ((({ double t6209 = (g_11493 * G.hy_1077); (t6209 - (h4_11494 * G.hx_1076)); }) > 0.0)) {
{
(void)(G.hx_1076 = g_11493);
(void)(G.hy_1077 = h4_11494);
}
}
}
}
(void)(G.far2_1078 = d_11488);
(void)(G.px_1072 = x_11484);
(void)(G.py_1073 = y_11485);
return undefined;
}
// rect 39529
Value w469(const Call& c) { (void)c; Value self = c.self;  Box* cur_11749 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11746 = c.fn->held_()[1]; Box* subs_11748 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_11747 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_11840 = c[0]; Value y_11841 = c[1]; Value w_11842 = c[2]; Value h4_11843 = c[3]; 
(void)(cur_11749->v = null);
for (Walk t6671(listed({listed({x_11840, y_11841}), listed({add(x_11840, w_11842), y_11841}), listed({add(x_11840, w_11842), add(y_11841, h4_11843)}), listed({x_11840, add(y_11841, h4_11843)})})); t6671.next();) { const Value t6672 = listOf(t6671.now()); Value e_11844 = element(t6672, 0.0); Value g_11845 = element(t6672, 1.0);
(void)f454(self, e_11844, g_11845, undefined, cur_11749, subs_11748, M7_11747);
}
(void)(cur_11749->v = null);
(void)({ const Value t6673 = get(own9_11746, NM(120), SITE(4176)); ({ const Value t6674[] = {self, x_11840, y_11841, w_11842, h4_11843}; invoke(t6673, NM(516), SITE(4177), t6674, uint32_t(5)); }); });
return undefined;
}
// function 39852
Value w507(const Call& c) { (void)c;   const Value w_12077 = c.fn->held_()[0]; const double A3_12084 = num(c.fn->held_()[1]); const Value sun_12085 = c.fn->held_()[2]; const double T7_12076 = num(c.fn->held_()[3]); const Value c2_11884 = c.fn->held_()[4]; const Value X_11895 = c.fn->held_()[5]; const Value a2_12068 = c.fn->held_()[6]; const Value Y_11896 = c.fn->held_()[7]; const Value b_12069 = c.fn->held_()[8]; const Value css12_11885 = c.fn->held_()[9]; const Value x_11891 = c.fn->held_()[10]; Box* ox_11901 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const double m3_11889 = num(c.fn->held_()[12]); const Value dir_11890 = c.fn->held_()[13]; const double y_11892 = num(c.fn->held_()[14]);  Value d_12092 = c[0]; Value share9_12093 = c[1]; 
double k_12094 = (less(d_12092, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ Value t7068 = element(get(w_12077, NM(66), SITE(4373)), k_12094); Value t7069 = listed({Value(224.0), Value(226.0), Value(150.0)}); f506(t7068, t7069, (((0.13 * A3_12084) * num(sun_12085)) * num(share9_12093)), c2_11884, X_11895, a2_12068, T7_12076, Y_11896, b_12069, css12_11885, x_11891, ox_11901, m3_11889, dir_11890, y_11892); });
if ((T7_12076 > 72.0)) {
(void)({ Value t7070 = element(get(w_12077, NM(67), SITE(4374)), k_12094); Value t7071 = listed({Value(224.0), Value(226.0), Value(150.0)}); f506(t7070, t7071, (((0.15 * A3_12084) * num(sun_12085)) * num(share9_12093)), c2_11884, X_11895, a2_12068, T7_12076, Y_11896, b_12069, css12_11885, x_11891, ox_11901, m3_11889, dir_11890, y_11892); });
}
return undefined;
}
// fill 39987
Value w516(const Call& c) { (void)c;   const Value K2_12171 = c.fn->held_()[0]; const Value o_12172 = c.fn->held_()[1];  Value q2_12200 = c[0]; 
return ({ const Value t7315 = K2_12171; ({ const Value t7316[] = {({ const Value t7317 = K2_12171; ({ const Value t7318[] = {({ const Value t7319 = K2_12171; ({ const Value t7320[] = {get(o_12172, NM(493), SITE(4548)), ({ const Value t7321 = get(K2_12171, NM(207), SITE(4549)); ({ const Value t7322[] = {q2_12200}; invoke(t7321, NM(193), SITE(4550), t7322, uint32_t(1)); }); })}; invoke(t7319, NM(372), SITE(4551), t7320, uint32_t(2)); }); }), get(get(K2_12171, NM(207), SITE(4552)), NM(104), SITE(4553)), Value((0.35 * num(get(get(K2_12171, NM(207), SITE(4554)), NM(65), SITE(4555)))))}; invoke(t7317, NM(556), SITE(4556), t7318, uint32_t(3)); }); })}; invoke(t7315, NM(555), SITE(4557), t7316, uint32_t(1)); }); });
}
// lane2 40224
Value f518(Value K2_12207) { Globals& G = *now_; 
if (truthy(get(K2_12207, NM(601), SITE(4560)))) {
return get(K2_12207, NM(601), SITE(4561));
}
const Value t7330 = K2_12207; needObject(t7330); Value sky3_12208 = get(t7330, NM(602), SITE(4562)); Value here3_12209 = get(t7330, NM(501), SITE(4563)); Value L5_12210 = get(t7330, NM(207), SITE(4564)); Value box11_12211 = get(t7330, NM(476), SITE(4565)); Value right2_12212 = get(t7330, NM(595), SITE(4566)); Value f3_12213 = get(t7330, NM(116), SITE(4567)); Value view10_12214 = get(t7330, NM(603), SITE(4568)); Value sunEl_12215 = get(t7330, NM(604), SITE(4569)); double w_12216 = (num(right2_12212) - num(get(box11_12211, NM(7), SITE(4570)))); Value s2_12218 = ({ Value t7333 = get(sky3_12208, NM(575), SITE(4571)); f519(t7333, (0.8 * num(({ const Value t7331[] = {Value(({ Value t7332 = get(get(sky3_12208, NM(575), SITE(4572)), NM(605), SITE(4573)); (num(t7332) / G.RAD3_1181); })), Value((-0.6)), Value(1.0)}; call(G.ease_267, undefined, t7331, uint32_t(3)); }))), view10_12214, box11_12211, w_12216, f3_12213, K2_12207, here3_12209); }); Value m3_12219 = ({ Value t7337 = get(sky3_12208, NM(606), SITE(4574)); f519(t7337, ({ double t7336 = ({ Value t7334 = get(get(sky3_12208, NM(606), SITE(4575)), NM(66), SITE(4576)); (num(t7334) * num(get(L5_12210, NM(607), SITE(4577)))); }); (t7336 * num(({ const Value t7335[] = {get(get(sky3_12208, NM(606), SITE(4578)), NM(605), SITE(4579)), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t7335, uint32_t(3)); }))); }), view10_12214, box11_12211, w_12216, f3_12213, K2_12207, here3_12209); });
return ({ const Value t7338 = made(SHAPE(76), {s2_12218, m3_12219}); set(K2_12207, NM(601), t7338, SITE(4580)); t7338; });
}
// dim15 46323
Value f625(Value q2_13179, Value css12_13158, Value mixc18_13159, Value K2_13152, Value o_13156, Value L5_13160) { 
return ({ const Value t9419[] = {({ const Value t9420[] = {({ const Value t9421 = K2_13152; ({ const Value t9422[] = {get(o_13156, NM(493), SITE(5861)), ({ const Value t9423 = L5_13160; ({ const Value t9424[] = {q2_13179}; invoke(t9423, NM(193), SITE(5862), t9424, uint32_t(1)); }); })}; invoke(t9421, NM(372), SITE(5863), t9422, uint32_t(2)); }); }), get(L5_13160, NM(104), SITE(5864)), Value((0.2 + (0.5 * (1.0 - num(get(L5_13160, NM(576), SITE(5865)))))))}; call(mixc18_13159, undefined, t9420, uint32_t(3)); })}; call(css12_13158, undefined, t9419, uint32_t(1)); });
}
Value w625(const Call& c) { (void)c; const Value css12_13158 = c.fn->held_()[0]; const Value mixc18_13159 = c.fn->held_()[1]; const Value K2_13152 = c.fn->held_()[2]; const Value o_13156 = c.fn->held_()[3]; const Value L5_13160 = c.fn->held_()[4]; return Value(f625(c[0], css12_13158, mixc18_13159, K2_13152, o_13156, L5_13160)); }
// kind3 48556
Value f744(Value j_13865, Box* JOURNEYS_13436, Box* seed2_13432) { 
Value n3_13866 = lengthOf(JOURNEYS_13436->v, SITE(6692)); double b_13867 = std::floor((num(j_13865) / num(n3_13866))); Value l_13868 = f742(b_13867, JOURNEYS_13436, seed2_13432); Value last4_13869 = ({ Value t10728 = f742((b_13867 - 1.0), JOURNEYS_13436, seed2_13432); element(t10728, (num(n3_13866) - 1.0)); });
if ((less(n3_13866, Value(2.0), 1) && equal(element(l_13868, 0.0), last4_13869))) {
(void)({ const Value t10729 = listed({element(l_13868, 1.0), element(l_13868, 0.0)}); const Value t10730 = listOf(t10729); ({ const Value t10731 = element(t10730, 0.0); put(l_13868, Value(0.0), t10731); t10731; }); ({ const Value t10732 = element(t10730, 1.0); put(l_13868, Value(1.0), t10732); t10732; }); t10729; });
}
return element(l_13868, (num(j_13865) - (b_13867 * num(n3_13866))));
}
// upright2 49534
Value f837(Value o_14273, Value dt_14274) { 
(void)({ const Value t11285 = null; set(o_14273, NM(747), t11285, SITE(7133)); t11285; });
if ((!truthy(get(o_14273, NM(787), SITE(7134))) && !truthy(get(o_14273, NM(278), SITE(7135))))) {
{
(void)({ const double t11288 = ({ const double t11287 = ({ const double t11286 = 0.0; set(o_14273, NM(788), Value(t11286), SITE(7136)); t11286; }); set(o_14273, NM(278), Value(t11287), SITE(7137)); t11287; }); set(o_14273, NM(787), Value(t11288), SITE(7138)); t11288; });
return undefined;
}
}
Value g_14275 = made(SHAPE(129), {get(o_14273, NM(787), SITE(7139)), get(o_14273, NM(278), SITE(7140))});
(void)f840(g_14275, 0.0, dt_14274, MISSING);
if (((std::fabs(num(get(g_14275, NM(374), SITE(7141)))) < 0.001) && (std::fabs(num(get(g_14275, NM(278), SITE(7142)))) < 0.02))) {
(void)({ const double t11290 = ({ const double t11289 = 0.0; set(g_14275, NM(278), Value(t11289), SITE(7143)); t11289; }); set(g_14275, NM(374), Value(t11290), SITE(7144)); t11290; });
}
(void)({ const Value t11291 = get(g_14275, NM(374), SITE(7145)); set(o_14273, NM(787), t11291, SITE(7146)); t11291; });
(void)({ const Value t11293 = ({ const Value t11292 = get(g_14275, NM(278), SITE(7147)); set(o_14273, NM(788), t11292, SITE(7148)); t11292; }); set(o_14273, NM(278), t11293, SITE(7149)); t11293; });
return undefined;
}
// bottle 57343
Value w974(const Call& c) { Globals& G = *now_; (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value o_15335 = c.fn->held_()[3]; const Value t_15328 = c.fn->held_()[4]; const Value c2_15326 = c.fn->held_()[5]; const Value w_15327 = c.fn->held_()[6]; const Value time_15336 = c.fn->held_()[7]; const Value S44_15334 = c.fn->held_()[8]; const Value area6_15332 = c.fn->held_()[9];   
(void)({ double t13900 = (num(x_15337) - 0.03); double t13901 = (num(y_15338) - 0.04); f963(Value(t13900), Value(t13901), 0.07, 0.17, ({ const Value t13898[] = {({ const Value t13899 = get(o_15335, NM(512), SITE(9091)); truthy(t13899) ? t13899 : TX(802); })}; call(tint4_15329, undefined, t13898, uint32_t(1)); }), undefined, area6_15332); });
(void)({ double t13903 = (num(x_15337) - 0.01); Value t13904 = add(y_15338, Value(0.13)); f963(Value(t13903), t13904, 0.03, 0.05, ({ const Value t13902[] = {TX(803)}; call(tint4_15329, undefined, t13902, uint32_t(1)); }), Value(false), area6_15332); });
if ((equal(get(o_15335, NM(361), SITE(9092)), TX(804)) && less(t_15328, Value(0.6), 1))) {
{
(void)({ const Value t13906 = ({ const Value t13905[] = {TX(805)}; call(tint4_15329, undefined, t13905, uint32_t(1)); }); set(c2_15326, NM(289), t13906, SITE(9093)); t13906; });
(void)({ const Value t13908 = ({ const Value t13907[] = {Value(0.025), Value((0.9 * num(w_15327)))}; call(G.max3_1845, undefined, t13907, uint32_t(2)); }); set(c2_15326, NM(290), t13908, SITE(9094)); t13908; });
(void)({ const Value t13909 = c2_15326; invoke(t13909, NM(119), SITE(9095), nullptr, uint32_t(0)); });
{ double i_15366 = 0.0;
for (; (i_15366 < 7.0); (i_15366 = (i_15366 + 1.0))) {
{
Value u_15367 = f417(time_15336, 1.9, i_15366, Value(7.0), undefined); Value X_15368 = ({ Value t13912 = add(element(S44_15334, 0.0), Value(0.02)); add(t13912, Value((0.16 * num(({ const Value t13911[] = {Value((i_15366 * 2.4))}; call(G.sin3_1842, undefined, t13911, uint32_t(1)); }))))); }); double Y_15369 = ({ Value t13913 = add(element(S44_15334, 1.0), Value(0.34)); (num(t13913) - ((num(u_15367) * num(u_15367)) * 1.5)); });
(void)({ const Value t13914 = c2_15326; ({ const Value t13915[] = {X_15368, Value(Y_15369)}; invoke(t13914, NM(326), SITE(9096), t13915, uint32_t(2)); }); });
(void)({ const Value t13916 = c2_15326; ({ const Value t13917[] = {X_15368, Value((Y_15369 - 0.09))}; invoke(t13916, NM(276), SITE(9097), t13917, uint32_t(2)); }); });
}
} }
(void)({ const Value t13918 = c2_15326; invoke(t13918, NM(291), SITE(9098), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// fiddle 57574
Value w1033(const Call& c) { (void)c;   const Value S44_15334 = c.fn->held_()[0]; const Value L5_15325 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value disc2_15333 = c.fn->held_()[3]; const Value x_15337 = c.fn->held_()[4]; const Value y_15338 = c.fn->held_()[5]; const Value line10_15330 = c.fn->held_()[6]; const Value c2_15326 = c.fn->held_()[7]; const Value w_15327 = c.fn->held_()[8];   
Value a2_15394 = listed({add(element(S44_15334, 0.0), Value(0.1)), add(element(S44_15334, 1.0), Value(0.07))});
(void)({ Value t14176 = listed({a2_15394, listed({add(element(L5_15325, 0.0), Value(0.1)), add(element(L5_15325, 1.0), Value(0.02))})}); f964(t14176, 0.03, ({ const Value t14175[] = {TX(868)}; call(tint4_15329, undefined, t14175, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
(void)({ const Value t14177[] = {add(element(a2_15394, 0.0), Value(0.06)), element(a2_15394, 1.0), Value(0.08), ({ const Value t14178[] = {TX(871)}; call(tint4_15329, undefined, t14178, uint32_t(1)); })}; call(disc2_15333, undefined, t14177, uint32_t(4)); });
(void)({ const Value t14179[] = {add(element(a2_15394, 0.0), Value(0.17)), Value((num(element(a2_15394, 1.0)) - 0.005)), Value(0.065), ({ const Value t14180[] = {TX(871)}; call(tint4_15329, undefined, t14180, uint32_t(1)); })}; call(disc2_15333, undefined, t14179, uint32_t(4)); });
(void)({ Value t14182 = listed({listed({Value((num(x_15337) - 0.1)), Value((num(y_15338) - 0.3))}), listed({add(x_15337, Value(0.08)), add(y_15338, Value(0.3))})}); f964(t14182, 0.014, ({ const Value t14181[] = {TX(872)}; call(tint4_15329, undefined, t14181, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
return undefined;
}
// gongs 57622
Value w1045(const Call& c) { (void)c;   const Value tint4_15329 = c.fn->held_()[0]; const Value disc2_15333 = c.fn->held_()[1]; const Value line10_15330 = c.fn->held_()[2]; const Value c2_15326 = c.fn->held_()[3]; const Value w_15327 = c.fn->held_()[4]; const Value area6_15332 = c.fn->held_()[5];   
(void)({ Value t14234 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.2), Value(0.5)})}); f964(t14234, 0.03, ({ const Value t14233[] = {TX(881)}; call(tint4_15329, undefined, t14233, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
(void)({ Value t14236 = listed({listed({Value(0.66), Value(0.02)}), listed({Value(0.66), Value(0.5)})}); f964(t14236, 0.03, ({ const Value t14235[] = {TX(881)}; call(tint4_15329, undefined, t14235, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
(void)f963(Value(0.12), Value(0.46), 0.62, 0.1, ({ const Value t14237[] = {TX(882)}; call(tint4_15329, undefined, t14237, uint32_t(1)); }), undefined, area6_15332);
{ double i_15395 = 0.0;
for (; (i_15395 < 4.0); (i_15395 = (i_15395 + 1.0))) {
(void)({ const Value t14239[] = {Value((0.2 + (i_15395 * 0.15))), Value(0.6), Value(0.065), ({ const Value t14240[] = {TX(883)}; call(tint4_15329, undefined, t14240, uint32_t(1)); })}; call(disc2_15333, undefined, t14239, uint32_t(4)); });
} }
return undefined;
}
// harp 57629
Value w1047(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value area6_15332 = c.fn->held_()[3];   
return ({ double t14244 = (num(x_15337) - 0.1); double t14245 = (num(y_15338) - 0.02); f963(Value(t14244), Value(t14245), 0.11, 0.045, ({ const Value t14243[] = {TX(852)}; call(tint4_15329, undefined, t14243, uint32_t(1)); }), undefined, area6_15332); });
}
// kit 59610
Value f1113(Value c2_15957_p, Value x_15958, Value y_15959, Value m0_15960, Value o_15961) { Globals& G = *now_; Box* c2_15957 = box(c2_15957_p); 
double m3_15962 = (num(m0_15960) * num(({ const Value t16621 = get(o_15961, NM(152), SITE(10560)); truthy(t16621) ? t16621 : Value(1.0); }))); Value id_15963 = ({ const Value t16622[] = {o_15961}; call(G.seedOf_1904, undefined, t16622, uint32_t(1)); }); Value T6_15964 = ({ const Value t16624 = get(o_15961, NM(502), SITE(10561)); !t16624.none() ? t16624 : Value((num(({ const Value t16623 = get(o_15961, NM(983), SITE(10562)); truthy(t16623) ? t16623 : Value(0.0); })) / 1.4)); }); Value base11_15965 = get(o_15961, NM(204), SITE(10563)); Value paint4_15966 = ({ const Value t16626 = ({ const Value t16625 = get(o_15961, NM(193), SITE(10564)); truthy(t16625) ? t16625 : get(o_15961, NM(168), SITE(10565)); }); truthy(t16626) ? t16626 : Value(function(w1114, "", 1, {base11_15965}, 2)); }); Value al_15967 = get(c2_15957->v, NM(30), SITE(10566)); double lw_15968 = (num(({ const Value t16627 = get(o_15961, NM(4), SITE(10567)); truthy(t16627) ? t16627 : Value(0.8); })) / m3_15962); bool near15_15969 = (m3_15962 > 38.0); bool fine2_15970 = (m3_15962 > 13.0); double edge7_15971 = (0.72 * num(({ const Value t16628[] = {Value(1.0), Value(((m3_15962 - 11.0) / 9.0))}; call(G.min5_1919, undefined, t16628, uint32_t(2)); }))); bool close3_15972 = (m3_15962 > 75.0); Value calm2_15973 = ({ const Value t16631 = ({ const Value t16629 = get(o_15961, NM(989), SITE(10568)); truthy(t16629) ? t16629 : Value(!fine2_15970); }); truthy(t16631) ? t16631 : Value(({ Value t16630 = get(o_15961, NM(496), SITE(10569)); !equal(t16630, ({ 0.0; undefined; })); })); });
(void)({ const Value t16632 = c2_15957->v; invoke(t16632, NM(35), SITE(10570), nullptr, uint32_t(0)); });
(void)({ const Value t16633 = c2_15957->v; ({ const Value t16634[] = {x_15958, y_15959}; invoke(t16633, NM(187), SITE(10571), t16634, uint32_t(2)); }); });
if (truthy(get(o_15961, NM(380), SITE(10572)))) {
(void)({ const Value t16635 = c2_15957->v; ({ const Value t16636[] = {Value((-num(get(o_15961, NM(380), SITE(10573)))))}; invoke(t16635, NM(279), SITE(10574), t16636, uint32_t(1)); }); });
}
(void)({ const Value t16637 = c2_15957->v; ({ const Value t16638[] = {Value((num(({ const Value t16639 = get(o_15961, NM(370), SITE(10575)); truthy(t16639) ? t16639 : Value(1.0); })) * m3_15962)), Value((-m3_15962))}; invoke(t16637, NM(188), SITE(10576), t16638, uint32_t(2)); }); });
(void)({ Value t16642 = c2_15957->v; ({ const Value t16641 = ({ const Value t16640 = TX(225); set(c2_15957->v, NM(325), t16640, SITE(10577)); t16640; }); set(t16642, NM(303), t16641, SITE(10578)); t16641; }); });
return made(SHAPE(163), {Value(function(w1115, "on", 1, {Value(reinterpret_cast<uint64_t>(c2_15957), 0)}, 0)), Value(edge7_15971), Value(m3_15962), id_15963, T6_15964, base11_15965, paint4_15966, al_15967, Value(lw_15968), Value(near15_15969), Value(fine2_15970), Value(close3_15972), calm2_15973, ({ const Value t16643[] = {base11_15965, TX(911), Value(0.34)}; call(G.blend3_1878, undefined, t16643, uint32_t(3)); }), ({ const Value t16644[] = {base11_15965, TX(900), Value(0.7)}; call(G.blend3_1878, undefined, t16644, uint32_t(3)); }), ({ const Value t16645[] = {base11_15965, TX(901), Value(0.5)}; call(G.blend3_1878, undefined, t16645, uint32_t(3)); }), ({ const Value t16646 = get(o_15961, NM(49), SITE(10579)); truthy(t16646) ? t16646 : TX(1017); }), Value(less(({ const Value t16647 = get(o_15961, NM(152), SITE(10580)); truthy(t16647) ? t16647 : Value(1.0); }), Value(0.75), 0)), Value((near15_15969 && (Jmod(({ double t16648 = (num(T6_15964) * 0.29); (t16648 + (num(id_15963) * 0.173)); }), 1.0) < 0.034))), ({ const Value t16649[] = {({ const Value t16650 = get(o_15961, NM(990), SITE(10581)); truthy(t16650) ? t16650 : Value(0.0); })}; call(G.clamp4_264, undefined, t16649, uint32_t(1)); }), Value(function(w1116, "ring", 0, {Value(fine2_15970), al_15967, Value(edge7_15971), Value(reinterpret_cast<uint64_t>(c2_15957), 0), o_15961, Value(lw_15968)}, 0)), Value(function(w1117, "fill", 1, {Value(reinterpret_cast<uint64_t>(c2_15957), 0)}, 0)), Value(function(w1118, "draw", 2, {Value(reinterpret_cast<uint64_t>(c2_15957), 0), Value(m3_15962)}, 0)), Value(function(w1119, "veil", 1, {Value(fine2_15970), Value(reinterpret_cast<uint64_t>(c2_15957), 0)}, 0)), Value(function(w1120, "eye", 4, {Value(m3_15962), Value(reinterpret_cast<uint64_t>(c2_15957), 0), Value(close3_15972)}, 0))});
}
// function 59809
Value w1128(const Call& c) { (void)c;   const Value base11_15998 = c.fn->held_()[0]; Box* c2_15988 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value body3_16022 = c.fn->held_()[2]; const Value fine2_16001 = c.fn->held_()[3]; const double walks2_15994 = num(c.fn->held_()[4]);   
(void)({ const Value t16940 = base11_15998; set(c2_15988->v, NM(27), t16940, SITE(10723)); t16940; });
(void)({ const Value t16941 = c2_15988->v; ({ const Value t16942[] = {body3_16022}; invoke(t16941, NM(204), SITE(10724), t16942, uint32_t(1)); }); });
if (truthy(fine2_16001)) {
{
Value g_16070 = ({ const Value t16943 = c2_15988->v; ({ const Value t16944[] = {Value(0.0), Value(0.46), Value(0.0), Value((truthy(walks2_15994) ? 0.24 : 0.0))}; invoke(t16943, NM(301), SITE(10725), t16944, uint32_t(4)); }); });
(void)({ const Value t16945 = g_16070; ({ const Value t16946[] = {Value(0.0), TX(1033)}; invoke(t16945, NM(45), SITE(10726), t16946, uint32_t(2)); }); });
(void)({ const Value t16947 = g_16070; ({ const Value t16948[] = {Value(0.4), TX(953)}; invoke(t16947, NM(45), SITE(10727), t16948, uint32_t(2)); }); });
(void)({ const Value t16949 = g_16070; ({ const Value t16950[] = {Value(1.0), TX(1034)}; invoke(t16949, NM(45), SITE(10728), t16950, uint32_t(2)); }); });
(void)({ const Value t16951 = g_16070; set(c2_15988->v, NM(27), t16951, SITE(10729)); t16951; });
(void)({ const Value t16952 = c2_15988->v; ({ const Value t16953[] = {body3_16022}; invoke(t16952, NM(204), SITE(10730), t16953, uint32_t(1)); }); });
}
}
return undefined;
}
// shopBack 62440
Value f1222(Value K2_16793, Value i_16794) { Globals& G = *now_; 
const Value t19009 = K2_16793; needObject(t19009); Value c2_16795 = get(t19009, NM(186), SITE(12048)); Value world_16796 = get(t19009, NM(500), SITE(12049)); Value css12_16797 = get(t19009, NM(555), SITE(12050)); Value mixc18_16798 = get(t19009, NM(556), SITE(12051)); Value L5_16799 = get(t19009, NM(207), SITE(12052)); Value PX_16800 = get(t19009, NM(592), SITE(12053)); Value PY_16801 = get(t19009, NM(593), SITE(12054)); Value X0_16802 = get(t19009, NM(498), SITE(12055)); Value X1_16803 = get(t19009, NM(499), SITE(12056)); Value line10_16804 = get(t19009, NM(49), SITE(12057)); Value white2_16805 = get(t19009, NM(613), SITE(12058)); double a2_16806 = Jmax((({ Value t19010 = get(i_16794, NM(103), SITE(12059)); (num(t19010) - num(get(G.STOP_1480, NM(123), SITE(12060)))); }) - 30.0), num(X0_16802)); double b_16807 = Jmin(num(add(({ Value t19011 = get(i_16794, NM(103), SITE(12061)); add(t19011, get(G.STOP_1480, NM(123), SITE(12062))); }), Value(30.0))), num(X1_16803));
if ((b_16807 <= a2_16806)) {
return undefined;
}
Value XS_16808 = ({ const Value t19012 = K2_16793; ({ const Value t19013[] = {Value(a2_16806), Value(b_16807), Value(3.0)}; invoke(t19012, NM(642), SITE(12063), t19013, uint32_t(3)); }); }); double n3_16809 = (num(lengthOf(XS_16808, SITE(12064))) - 1.0);
Value near15_16810 = Value(function(w1223, "near15", 1, {i_16794}, 2)); Value far8_16811 = Value(function(w1224, "far8", 1, {i_16794}, 2));
(void)f1160(K2_16793, i_16794, XS_16808);
Value tar5_16813 = ({ const Value t19014[] = {({ const Value t19015 = L5_16799; ({ const Value t19016[] = {({ const Value t19020 = ({ Value t19018; t19018 = ({ const Value t19019 = get(get(get(K2_16793, NM(500), SITE(12065)), NM(104), SITE(12066)), NM(779), SITE(12067)); if (t19019.none()) goto L19017; get(t19019, NM(640), SITE(12068)); }); L19017: t19018; }); truthy(t19020) ? t19020 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t19015, NM(193), SITE(12069), t19016, uint32_t(1)); }); }), get(get(K2_16793, NM(207), SITE(12070)), NM(49), SITE(12071)), Value(0.08)}; call(mixc18_16798, undefined, t19014, uint32_t(3)); });
(void)({ const Value t19021 = c2_16795; invoke(t19021, NM(119), SITE(12072), nullptr, uint32_t(0)); });
(void)f1225(near15_16810, undefined, n3_16809, XS_16808, c2_16795, PX_16800, PY_16801, world_16796);
(void)f1225(far8_16811, Value(true), n3_16809, XS_16808, c2_16795, PX_16800, PY_16801, world_16796);
(void)({ const Value t19022 = c2_16795; invoke(t19022, NM(277), SITE(12073), nullptr, uint32_t(0)); });
(void)({ const Value t19027 = ({ const Value t19023[] = {(less(white2_16805, Value(0.3), 1) ? ({ const Value t19024[] = {tar5_16813, ({ const Value t19025 = L5_16799; ({ const Value t19026[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t19025, NM(193), SITE(12074), t19026, uint32_t(1)); }); }), Value((0.25 * num(white2_16805)))}; call(mixc18_16798, undefined, t19024, uint32_t(3)); }) : tar5_16813)}; call(css12_16797, undefined, t19023, uint32_t(1)); }); set(c2_16795, NM(27), t19027, SITE(12075)); t19027; });
(void)({ const Value t19028 = c2_16795; invoke(t19028, NM(204), SITE(12076), nullptr, uint32_t(0)); });
if (less(get(get(K2_16793, NM(501), SITE(12077)), NM(754), SITE(12078)), Value(0.05), 1)) {
{
(void)({ const Value t19031 = ({ const Value t19029[] = {({ const Value t19030[] = {get(L5_16799, NM(579), SITE(12079)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc18_16798, undefined, t19030, uint32_t(3)); }), Value((0.24 * num(get(get(K2_16793, NM(501), SITE(12080)), NM(754), SITE(12081)))))}; call(css12_16797, undefined, t19029, uint32_t(2)); }); set(c2_16795, NM(27), t19031, SITE(12082)); t19031; });
(void)({ const Value t19032 = c2_16795; invoke(t19032, NM(204), SITE(12083), nullptr, uint32_t(0)); });
}
}
Value mark3_16814 = ({ const Value t19033[] = {get(L5_16799, NM(49), SITE(12084)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc18_16798, undefined, t19033, uint32_t(3)); });
(void)f1226(Value(function(w1227, "", 1, {near15_16810, i_16794}, 2)), 0.75, 1.4, c2_16795, n3_16809, XS_16808, PX_16800, PY_16801, world_16796, css12_16797, mark3_16814);
(void)f1226(Value(function(w1228, "", 1, {far8_16811, i_16794}, 2)), 0.45, 1.0, c2_16795, n3_16809, XS_16808, PX_16800, PY_16801, world_16796, css12_16797, mark3_16814);
Value slab4_16816 = Value(function(w1229, "slab4", 5, {X0_16802, X1_16803, c2_16795, PX_16800, PY_16801, world_16796, css12_16797}, 2));
(void)({ double t19037 = (num(get(i_16794, NM(103), SITE(12085))) - 17.0); Value t19038 = add(get(i_16794, NM(103), SITE(12086)), Value(17.0)); f1229(Value(t19037), t19038, Value(11.45), Value(23.9), ({ const Value t19034[] = {({ const Value t19035 = L5_16799; ({ const Value t19036[] = {listed({Value(134.0), Value(134.0), Value(130.0)})}; invoke(t19035, NM(193), SITE(12087), t19036, uint32_t(1)); }); }), get(L5_16799, NM(104), SITE(12088)), Value(0.1)}; call(mixc18_16798, undefined, t19034, uint32_t(3)); }), undefined, X0_16802, X1_16803, c2_16795, PX_16800, PY_16801, world_16796, css12_16797); });
if (less(get(L5_16799, NM(65), SITE(12089)), Value(0.01), 1)) {
{
(void)({ double t19039 = (num(get(i_16794, NM(103), SITE(12090))) - 19.0); Value t19040 = add(get(i_16794, NM(103), SITE(12091)), Value(19.0)); Value t19041 = listed({Value(255.0), Value(226.0), Value(178.0)}); f1229(Value(t19039), t19040, Value(13.9), Value(23.4), t19041, Value((0.2 * num(get(L5_16799, NM(65), SITE(12092))))), X0_16802, X1_16803, c2_16795, PX_16800, PY_16801, world_16796, css12_16797); });
(void)({ double t19042 = (num(get(i_16794, NM(103), SITE(12093))) - 19.0); Value t19043 = add(get(i_16794, NM(103), SITE(12094)), Value(19.0)); Value t19044 = listed({Value(255.0), Value(226.0), Value(178.0)}); f1229(Value(t19042), t19043, Value(11.45), Value(13.9), t19044, Value((0.1 * num(get(L5_16799, NM(65), SITE(12095))))), X0_16802, X1_16803, c2_16795, PX_16800, PY_16801, world_16796, css12_16797); });
}
}
(void)({ Value t19045 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(21.4), Value(0.8)})}); f1230(K2_16793, i_16794, slab4_16816, mark3_16814, t19045, listed({Value(12.9), Value(22.6)}), MISSING); });
{ double q2_16839 = 0.0;
for (; ({ double t19047 = q2_16839; less(Value(t19047), get(G.STOP_1480, NM(1089), SITE(12096)), 0); }); (q2_16839 = (q2_16839 + 1.0))) {
{
Value X_16840 = ({ const Value t19048[] = {i_16794, Value(q2_16839)}; call(G.dockAt_1486, undefined, t19048, uint32_t(2)); });
for (Walk t19049(listed({listed({Value(14.6), Value(14.75)}), listed({Value(17.05), Value(17.2)})})); t19049.next();) { const Value t19050 = listOf(t19049.now()); Value za_16841 = element(t19050, 0.0); Value zb_16842 = element(t19050, 1.0);
(void)({ double t19051 = (num(X_16840) - 2.7); f1229(Value(t19051), add(X_16840, Value(2.7)), za_16841, zb_16842, mark3_16814, Value(0.55), X0_16802, X1_16803, c2_16795, PX_16800, PY_16801, world_16796, css12_16797); });
}
}
} }
return undefined;
}
Value w1222(const Call& c) { (void)c;  return Value(f1222(c[0], c[1])); }
// function 63930
Value w1338(const Call& c) { (void)c;   const Value S44_17363 = c.fn->held_()[0];  Value a2_17366 = c[0]; Value i_17367 = c[1]; 
return ({ const Value t20565 = a2_17366; ({ const Value t20566[] = {Value(({ Value t20567 = get(S44_17363, NM(7), SITE(12974)); (num(t20567) - (num(i_17367) * 0.9)); })), get(S44_17363, NM(493), SITE(12975)), made(SHAPE(270), {Value(1.7)})}; invoke(t20565, NM(1127), SITE(12976), t20566, uint32_t(3)); }); });
}
// function 64084
Value w1372(const Call& c) { (void)c;     Value S44_17434 = c[0]; 
return ({ Obj* t20916 = object(5); copyInto(t20916, ({ const Value t20917 = S44_17434; ({ const Value t20918[] = {TX(1119)}; invoke(t20917, NM(425), SITE(13205), t20918, uint32_t(1)); }); })); t20916->put(NM(297), Value(2.0)); t20916->put(NM(469), TX(1418)); t20916->put(NM(462), Value(1.0)); t20916->put(NM(890), TX(776)); Value{t20916}; });
}
// n 64316
Value w1410(const Call& c) { (void)c;     Value S44_17509 = c[0]; 
return ({ const Value t21411 = S44_17509; ({ const Value t21412[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t21411, NM(1128), SITE(13543), t21412, uint32_t(3)); }); });
}
// function 65906
static Sleeper g1627(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_17992 = c.fn->held_()[0]; const Value S44_17988 = c.fn->held_()[1]; const Value i_17993 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t24899 = a2_17992; ({ const Value t24900[] = {({ Value t24901 = add(get(S44_17988, NM(7), SITE(15934)), Value(4.0)); add(t24901, Value((num(i_17993) * 0.8))); }), get(G.Z_2151, NM(496), SITE(15935))}; invoke(t24899, NM(1127), SITE(15936), t24900, uint32_t(2)); }); })});
(void)({ const double t24902 = (-1.0); set(a2_17992, NM(370), Value(t24902), SITE(15937)); t24902; });
(void)(co_await Each{({ const Value t24903 = a2_17992; ({ const Value t24904[] = {({ const Value t24905 = S44_17988; ({ const Value t24906[] = {TX(1071), TX(1382), TX(925)}; invoke(t24905, NM(1128), SITE(15938), t24906, uint32_t(3)); }); }), Value(12.0), made(SHAPE(181), {(truthy(({ const Value t24907 = S44_17988; ({ const Value t24908[] = {Value(0.5)}; invoke(t24907, NM(124), SITE(15939), t24908, uint32_t(1)); }); })) ? TX(498) : ({ 0.0; undefined; }))})}; invoke(t24903, NM(1131), SITE(15940), t24904, uint32_t(3)); }); })});
co_return undefined;
}
Value w1627(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1627(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66169
Value w1660(const Call& c) { (void)c;     Value q2_18056 = c[0]; Value i_18057 = c[1]; 
return Value(({ const double t25443 = (truthy(i_18057) ? (-1.0) : 1.0); set(q2_18056, NM(370), Value(t25443), SITE(16322)); t25443; }));
}
// when 66390
Value w1681(const Call& c) { (void)c;     Value N8_18116 = c[0]; Value P16_18117 = c[1]; 
return Value(true);
}
// leg3 71793
Value f1927(Value l_19031, Value c2_18980) { 
(void)({ const Value t30207 = c2_18980; invoke(t30207, NM(119), SITE(19546), nullptr, uint32_t(0)); });
for (Walk t30208(l_19031); t30208.next();) { const Value t30209 = listOf(t30208.now()); Value a2_19032 = element(t30209, 0.0); Value b_19033 = element(t30209, 1.0); Value t_19034 = element(t30209, 2.0);
(void)({ const Value t30210 = c2_18980; ({ const Value t30211[] = {Value((num(a2_19032) - (num(t_19034) / 2.0))), b_19033}; invoke(t30210, NM(276), SITE(19547), t30211, uint32_t(2)); }); });
}
{ double i_19035 = (num(lengthOf(l_19031, SITE(19548))) - 1.0);
for (; (i_19035 >= 0.0); (i_19035 = (i_19035 - 1.0))) {
(void)({ const Value t30213 = c2_18980; ({ const Value t30214[] = {({ Value t30215 = element(element(l_19031, i_19035), 0.0); add(t30215, Value((num(element(element(l_19031, i_19035), 2.0)) / 2.0))); }), element(element(l_19031, i_19035), 1.0)}; invoke(t30213, NM(276), SITE(19549), t30214, uint32_t(2)); }); });
} }
(void)({ const Value t30216 = c2_18980; invoke(t30216, NM(277), SITE(19550), nullptr, uint32_t(0)); });
return undefined;
}
// pinMark 72509
Value f1953(Value c2_19201, double x_19202, double y_19203, Value col_19204) { 
(void)({ const Value t30722 = col_19204; set(c2_19201, NM(289), t30722, SITE(20061)); t30722; });
(void)({ const double t30723 = 2.0; set(c2_19201, NM(290), Value(t30723), SITE(20062)); t30723; });
(void)({ const Value t30724 = c2_19201; invoke(t30724, NM(119), SITE(20063), nullptr, uint32_t(0)); });
(void)({ const Value t30725 = c2_19201; ({ const Value t30726[] = {Value((x_19202 - 4.0)), Value((y_19203 + 5.5))}; invoke(t30725, NM(326), SITE(20064), t30726, uint32_t(2)); }); });
(void)({ const Value t30727 = c2_19201; ({ const Value t30728[] = {Value((x_19202 - 4.0)), Value((y_19203 - 1.5))}; invoke(t30727, NM(276), SITE(20065), t30728, uint32_t(2)); }); });
(void)({ const Value t30729 = c2_19201; ({ const Value t30730[] = {Value(x_19202), Value((y_19203 - 1.5)), Value(4.0), Value(M_PI), Value(0.0)}; invoke(t30729, NM(275), SITE(20066), t30730, uint32_t(5)); }); });
(void)({ const Value t30731 = c2_19201; ({ const Value t30732[] = {Value((x_19202 + 4.0)), Value((y_19203 + 2.5))}; invoke(t30731, NM(276), SITE(20067), t30732, uint32_t(2)); }); });
(void)({ const Value t30733 = c2_19201; invoke(t30733, NM(291), SITE(20068), nullptr, uint32_t(0)); });
(void)({ const Value t30734 = c2_19201; invoke(t30734, NM(119), SITE(20069), nullptr, uint32_t(0)); });
(void)({ const Value t30735 = c2_19201; ({ const Value t30736[] = {Value((x_19202 + 1.0)), Value((y_19203 + 1.5))}; invoke(t30735, NM(326), SITE(20070), t30736, uint32_t(2)); }); });
(void)({ const Value t30737 = c2_19201; ({ const Value t30738[] = {Value((x_19202 + 4.0)), Value((y_19203 + 5.5))}; invoke(t30737, NM(276), SITE(20071), t30738, uint32_t(2)); }); });
(void)({ const Value t30739 = c2_19201; ({ const Value t30740[] = {Value((x_19202 + 7.0)), Value((y_19203 + 1.5))}; invoke(t30739, NM(276), SITE(20072), t30740, uint32_t(2)); }); });
(void)({ const Value t30741 = c2_19201; invoke(t30741, NM(277), SITE(20073), nullptr, uint32_t(0)); });
(void)({ const Value t30742 = col_19204; set(c2_19201, NM(27), t30742, SITE(20074)); t30742; });
(void)({ const Value t30743 = c2_19201; invoke(t30743, NM(204), SITE(20075), nullptr, uint32_t(0)); });
return undefined;
}
// wake7 74432
Value f1988(Value r4_19920, Value H7_19870, bool begun_19880, bool swift_19889, Value a2_19871, Value stay_19876, Value STILL2_19879, Value da_19878, Value dz_19863) { Globals& G = *now_; 
bool alive2_19921 = ({ Value t32070 = ({ Value t32069 = get(H7_19870, NM(1015), SITE(20660)); element(t32069, get(r4_19920, NM(1283), SITE(20661))); }); less(t32070, Value((num(get(H7_19870, NM(639), SITE(20662))) - 2.0)), 3); });
if (!(begun_19880 || ((swift_19889 && less(element(a2_19871, get(r4_19920, NM(83), SITE(20663))), Value(0.015), 1)) && !alive2_19921))) {
return undefined;
}
Value p_19922 = get(f1984(r4_19920, MISSING, stay_19876, STILL2_19879, da_19878, dz_19863, H7_19870), NM(124), SITE(20664));
if ((less(p_19922, Value(0.72), 1) || less(p_19922, Value(0.12), 0))) {
{
(void)({ Value t32076 = get(H7_19870, NM(1304), SITE(20669)); Value t32077 = get(r4_19920, NM(1283), SITE(20670)); ({ const double t32075 = (num(({ Value t32074 = add(({ const Value t32072 = ({ Value t32071 = get(H7_19870, NM(1304), SITE(20665)); element(t32071, get(r4_19920, NM(1283), SITE(20666))); }); truthy(t32072) ? t32072 : Value(0.0); }), Value(1.2)); add(t32074, Value((0.1 * num(({ const Value t32073[] = {get(H7_19870, NM(492), SITE(20667)), Value(3151.0), get(r4_19920, NM(1283), SITE(20668))}; call(G.hash_268, undefined, t32073, uint32_t(3)); }))))); })) - num(p_19922)); put(t32076, t32077, Value(t32075)); t32075; }); });
(void)({ const Value t32078 = get(stay_19876, NM(855), SITE(20671)); ({ const Value t32079[] = {Value(({ double t32080 = (num(get(r4_19920, NM(1283), SITE(20672))) * 4.0); (t32080 + double(i32(num(get(f1984(r4_19920, MISSING, stay_19876, STILL2_19879, da_19878, dz_19863, H7_19870), NM(126), SITE(20673)))) & i32(3.0))); }))}; invoke(t32078, NM(115), SITE(20674), t32079, uint32_t(1)); }); });
}
}
return undefined;
}
// function 78407
Value w2040(const Call& c) { (void)c;     const Value t32926 = listOf(c[0]); Value a2_20416 = element(t32926, 0.0); Value b_20417 = element(t32926, 1.0); 
return listed({Value((num(a2_20416) * 1.04)), Value((num(b_20417) * 1.04))});
}
// function 79994
Value w2164(const Call& c) { (void)c;   const Value loose3_21184 = c.fn->held_()[0]; const Value S44_21167 = c.fn->held_()[1];  Value q2_21259 = c[0]; 
return Value((less(get(q2_21259, NM(452), SITE(22190)), Value(0.3), 1) && !truthy(f2160(q2_21259, S44_21167))));
}
// beams 81043
Value f2250(Value K2_21887, double wood5_21888) { Globals& G = *now_; 
const Value t35584 = K2_21887; needObject(t35584); Value c2_21889 = get(t35584, NM(186), SITE(22660)); Value css12_21890 = get(t35584, NM(555), SITE(22661)); Value L5_21891 = get(t35584, NM(207), SITE(22662)); Value here3_21892 = get(t35584, NM(501), SITE(22663)); Value PX_21893 = get(t35584, NM(592), SITE(22664)); Value PY_21894 = get(t35584, NM(593), SITE(22665)); Value s2_21895 = get(t35584, NM(103), SITE(22666)); Value f3_21896 = get(t35584, NM(116), SITE(22667)); Value dz_21897 = get(t35584, NM(587), SITE(22668)); Value box11_21898 = get(t35584, NM(476), SITE(22669)); Value right2_21899 = get(t35584, NM(595), SITE(22670)); Value world_21900 = get(t35584, NM(500), SITE(22671)); double thick_21901 = (1.0 - std::exp((((-3.912) / Jmax(80.0, num(get(here3_21892, NM(531), SITE(22672))))) * 260.0))); double a2_21902 = ({ double t35595 = ({ double t35593 = ({ double t35591 = ({ double t35588 = ({ double t35586 = (wood5_21888 * num(get(L5_21891, NM(585), SITE(22673)))); (t35586 * num(({ const Value t35585[] = {get(L5_21891, NM(605), SITE(22674)), Value((-0.2)), Value(3.5)}; call(G.ease_267, undefined, t35585, uint32_t(3)); }))); }); (t35588 * (1.0 - num(({ const Value t35587[] = {get(L5_21891, NM(605), SITE(22675)), Value(26.0), Value(42.0)}; call(G.ease_267, undefined, t35587, uint32_t(3)); })))); }); (t35591 * num(({ const Value t35589[] = {Value((((thick_21901 - 0.03) * 2.2) + (0.5 * num(({ const Value t35590 = get(K2_21887, NM(1442), SITE(22676)); truthy(t35590) ? t35590 : Value(0.0); })))))}; call(G.clamp4_264, undefined, t35589, uint32_t(1)); }))); }); (t35593 * (1.0 - num(({ const Value t35592[] = {get(L5_21891, NM(1246), SITE(22677)), Value(0.5), Value(0.85)}; call(G.ease_267, undefined, t35592, uint32_t(3)); })))); }); (t35595 * (1.0 - num(({ const Value t35594[] = {get(K2_21887, NM(296), SITE(22678)), Value(45.0), Value(80.0)}; call(G.ease_267, undefined, t35594, uint32_t(3)); })))); });
if ((a2_21902 < 0.02)) {
return undefined;
}
if (truthy(get(K2_21887, NM(1400), SITE(22679)))) {
return undefined;
}
Value V5_21903 = f2249(K2_21887); double z_21904 = 64.0; Value Z7_21905 = add(Value(z_21904), dz_21897); double m3_21906 = (num(f3_21896) / num(Z7_21905)); double G22_21907 = 13.0; double i0_21908 = (std::floor(((num(s2_21895) - (({ Value t35597 = ({ const Value t35596[] = {s2_21895, Value(z_21904)}; call(PX_21893, undefined, t35596, uint32_t(2)); }); (num(t35597) - num(get(box11_21898, NM(7), SITE(22680)))); }) / m3_21906)) / G22_21907)) - 9.0); double i1_21909 = (std::ceil((num(add(s2_21895, Value(((num(right2_21899) - num(({ const Value t35598[] = {s2_21895, Value(z_21904)}; call(PX_21893, undefined, t35598, uint32_t(2)); }))) / m3_21906)))) / G22_21907)) + 9.0); double si_21910 = std::sin(Jmax(num(get(V5_21903, NM(605), SITE(22681))), 0.02)); bool toward3_21911 = less(get(V5_21903, NM(1127), SITE(22682)), Value(0.0), 1); double wide4_21912 = ((num(right2_21899) - num(get(box11_21898, NM(7), SITE(22683)))) * 0.75);
{ double i_21913 = i0_21908;
for (; (i_21913 <= i1_21909); (i_21913 = (i_21913 + 1.0))) {
{
Value r4_21914 = ({ const Value t35600[] = {get(world_21900, NM(492), SITE(22684)), Value(891.0), Value(i_21913)}; call(G.hash_268, undefined, t35600, uint32_t(3)); });
if (less(r4_21914, Value(0.62), 1)) {
continue;
}
double X_21915 = (num(({ double t35602 = i_21913; add(Value(t35602), ({ const Value t35601[] = {get(world_21900, NM(492), SITE(22685)), Value(892.0), Value(i_21913)}; call(G.hash_268, undefined, t35601, uint32_t(3)); })); })) * G22_21907); double high4_21916 = (4.0 + (6.0 * num(({ const Value t35603[] = {get(world_21900, NM(492), SITE(22686)), Value(893.0), Value(i_21913)}; call(G.hash_268, undefined, t35603, uint32_t(3)); }))));
if (less(({ Value t35605; t35605 = ({ const Value t35606 = get(K2_21887, NM(104), SITE(22687)); if (t35606.none()) goto L35604; const Value t35607 = get(t35606, NM(599), SITE(22688)); if (t35607.none()) goto L35604; ({ const Value t35608[] = {Value(X_21915), Value(z_21904)}; call(t35607, t35606, t35608, uint32_t(2)); }); }); L35604: t35605; }), Value(3.0), 1)) {
continue;
}
Value x02_21917 = ({ const Value t35609[] = {Value(X_21915), Value(z_21904)}; call(PX_21893, undefined, t35609, uint32_t(2)); }); Value y02_21918 = ({ const Value t35610[] = {add(({ const Value t35611 = world_21900; ({ const Value t35612[] = {Value(X_21915)}; invoke(t35611, NM(42), SITE(22689), t35612, uint32_t(1)); }); }), Value(high4_21916)), Value(z_21904)}; call(PY_21894, undefined, t35610, uint32_t(2)); }); double t_21919 = Jmin(Jmin((high4_21916 / si_21910), 75.0), (toward3_21911 ? ({ double t35613 = (num(Z7_21905) - 24.0); (t35613 / num(get(V5_21903, NM(1127), SITE(22690)))); }) : 75.0)); double k_21920 = (num(Z7_21905) / (num(Z7_21905) - (t_21919 * num(get(V5_21903, NM(1127), SITE(22691)))))); Value x12_21921 = ({ Value t35614 = get(V5_21903, NM(7), SITE(22692)); add(t35614, Value(((num(x02_21917) - num(get(V5_21903, NM(7), SITE(22693)))) * k_21920))); }); Value y12_21922 = ({ Value t35615 = get(V5_21903, NM(8), SITE(22694)); add(t35615, Value(((num(y02_21918) - num(get(V5_21903, NM(8), SITE(22695)))) * k_21920))); }); double w_21923 = ((0.5 + (1.9 * num(r4_21914))) * m3_21906);
if (((Jmax(num(x02_21917), num(x12_21921)) < (num(get(box11_21898, NM(7), SITE(22696))) - 40.0)) || less(Value(Jmin(num(x02_21917), num(x12_21921))), add(right2_21899, Value(40.0)), 1))) {
continue;
}
double dx_21924 = (num(x12_21921) - num(x02_21917)); double dy_21925 = (num(y12_21922) - num(y02_21918)); double len3_21926 = Jhypot(dx_21924, dy_21925);
if ((len3_21926 < 6.0)) {
continue;
}
double nx_21927 = ((-dy_21925) / len3_21926); double ny_21928 = (dx_21924 / len3_21926); double far8_21929 = (({ double t35616 = (num(x02_21917) - num(get(V5_21903, NM(7), SITE(22697)))); Jhypot(t35616, (num(y02_21918) - num(get(V5_21903, NM(8), SITE(22698))))); }) / wide4_21912); double al_21930 = (a2_21902 * (toward3_21911 ? (0.35 + (0.65 * std::exp(((-far8_21929) * far8_21929)))) : 0.3)); Value g_21931 = ({ const Value t35617 = c2_21889; ({ const Value t35618[] = {x02_21917, y02_21918, x12_21921, y12_21922}; invoke(t35617, NM(301), SITE(22699), t35618, uint32_t(4)); }); });
for (Walk t35619(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.2)}), listed({Value(0.3), Value(0.32)}), listed({Value(0.62), Value(0.17)}), listed({Value(1.0), Value(0.0)})})); t35619.next();) { const Value t35620 = listOf(t35619.now()); Value u_21932 = element(t35620, 0.0); Value q2_21933 = element(t35620, 1.0);
(void)({ const Value t35621 = g_21931; ({ const Value t35622[] = {u_21932, ({ const Value t35623[] = {get(L5_21891, NM(349), SITE(22700)), Value((num(q2_21933) * al_21930))}; call(css12_21890, undefined, t35623, uint32_t(2)); })}; invoke(t35621, NM(45), SITE(22701), t35622, uint32_t(2)); }); });
}
(void)({ const Value t35624 = g_21931; set(c2_21889, NM(27), t35624, SITE(22702)); t35624; });
for (Walk t35625(listed({Value(1.0), Value(0.55)})); t35625.next();) { Value e_21934 = t35625.now();
{
double p_21935 = (w_21923 * num(e_21934)); double q2_21936 = (p_21935 * k_21920);
(void)({ const Value t35626 = c2_21889; invoke(t35626, NM(119), SITE(22703), nullptr, uint32_t(0)); });
(void)({ const Value t35627 = c2_21889; ({ const Value t35628[] = {Value((num(x02_21917) - (nx_21927 * p_21935))), Value((num(y02_21918) - (ny_21928 * p_21935)))}; invoke(t35627, NM(326), SITE(22704), t35628, uint32_t(2)); }); });
(void)({ const Value t35629 = c2_21889; ({ const Value t35630[] = {add(x02_21917, Value((nx_21927 * p_21935))), add(y02_21918, Value((ny_21928 * p_21935)))}; invoke(t35629, NM(276), SITE(22705), t35630, uint32_t(2)); }); });
(void)({ const Value t35631 = c2_21889; ({ const Value t35632[] = {add(x12_21921, Value((nx_21927 * q2_21936))), add(y12_21922, Value((ny_21928 * q2_21936)))}; invoke(t35631, NM(276), SITE(22706), t35632, uint32_t(2)); }); });
(void)({ const Value t35633 = c2_21889; ({ const Value t35634[] = {Value((num(x12_21921) - (nx_21927 * q2_21936))), Value((num(y12_21922) - (ny_21928 * q2_21936)))}; invoke(t35633, NM(276), SITE(22707), t35634, uint32_t(2)); }); });
(void)({ const Value t35635 = c2_21889; invoke(t35635, NM(277), SITE(22708), nullptr, uint32_t(0)); });
(void)({ const Value t35636 = c2_21889; invoke(t35636, NM(204), SITE(22709), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 82926
Value w2294(const Call& c) { (void)c;   const double lit8_22526 = num(c.fn->held_()[0]); const Value dark5_22560 = c.fn->held_()[1];  Value v2_22577 = c[0]; 
return Value(({ double t37782 = (num(v2_22577) * lit8_22526); (t37782 * (truthy(dark5_22560) ? 0.8 : 1.12)); }));
}
// lumps 82995
Value f2300(Value l_22640, Value col_22641, double up6_22642, Box* c2_22021, Box* tone3_22122, Value z_22594, Box* frost_22112, Box* L5_22079, Box* snowy7_22111, Box* white2_22073, Box* ground8_22115, Box* airy2_22120, Value st6_22024, Box* here3_22049) { Globals& G = *now_; 
(void)({ const Value t37964 = c2_22021->v; invoke(t37964, NM(119), SITE(24286), nullptr, uint32_t(0)); });
for (Walk t37965(l_22640); t37965.next();) { const Value t37966 = listOf(t37965.now()); Value x_22643 = element(t37966, 0.0); Value y_22644 = element(t37966, 1.0); Value w2_22645 = element(t37966, 2.0); Value h5_22646 = element(t37966, 3.0);
{
(void)({ const Value t37967 = c2_22021->v; ({ const Value t37968[] = {Value((num(x_22643) - num(w2_22645))), add(y_22644, Value((num(w2_22645) * 0.1)))}; invoke(t37967, NM(326), SITE(24287), t37968, uint32_t(2)); }); });
(void)({ const Value t37969 = c2_22021->v; ({ const Value t37970[] = {Value((num(x_22643) - (num(w2_22645) * (0.8 + (0.2 * num(({ const Value t37971[] = {Value(4.0)}; call(h5_22646, undefined, t37971, uint32_t(1)); }))))))), Value((num(y_22644) - ({ double t37973 = (num(w2_22645) * up6_22642); (t37973 * (0.5 + (0.3 * num(({ const Value t37972[] = {Value(5.0)}; call(h5_22646, undefined, t37972, uint32_t(1)); }))))); })))}; invoke(t37969, NM(276), SITE(24288), t37970, uint32_t(2)); }); });
(void)({ const Value t37974 = c2_22021->v; ({ const Value t37975[] = {Value((num(x_22643) - (num(w2_22645) * 0.2))), Value((num(y_22644) - ({ double t37977 = (num(w2_22645) * up6_22642); (t37977 * (0.9 + (0.3 * num(({ const Value t37976[] = {Value(6.0)}; call(h5_22646, undefined, t37976, uint32_t(1)); }))))); })))}; invoke(t37974, NM(276), SITE(24289), t37975, uint32_t(2)); }); });
(void)({ const Value t37978 = c2_22021->v; ({ const Value t37979[] = {add(x_22643, Value((num(w2_22645) * 0.5))), Value((num(y_22644) - ({ double t37981 = (num(w2_22645) * up6_22642); (t37981 * (0.8 + (0.2 * num(({ const Value t37980[] = {Value(7.0)}; call(h5_22646, undefined, t37980, uint32_t(1)); }))))); })))}; invoke(t37978, NM(276), SITE(24290), t37979, uint32_t(2)); }); });
(void)({ const Value t37982 = c2_22021->v; ({ const Value t37983[] = {add(x_22643, w2_22645), add(y_22644, Value((num(w2_22645) * 0.1)))}; invoke(t37982, NM(276), SITE(24291), t37983, uint32_t(2)); }); });
(void)({ const Value t37984 = c2_22021->v; invoke(t37984, NM(277), SITE(24292), nullptr, uint32_t(0)); });
}
}
(void)({ Value t37989 = c2_22021->v; ({ const Value t37988 = ({ const Value t37985[] = {f2592(z_22594, f2588(({ const Value t37986 = L5_22079->v; ({ const Value t37987[] = {col_22641}; invoke(t37986, NM(193), SITE(24293), t37987, uint32_t(1)); }); }), Value(0.6), snowy7_22111, white2_22073), ground8_22115, L5_22079, airy2_22120, st6_22024, here3_22049)}; call(G.css2_2554, undefined, t37985, uint32_t(1)); }); set(t37989, NM(27), t37988, SITE(24294)); t37988; }); });
(void)({ const Value t37990 = c2_22021->v; invoke(t37990, NM(204), SITE(24295), nullptr, uint32_t(0)); });
return undefined;
}
// shrubs 83820
Value f2377(Value z_23211, Value sets2_23212, Box* land2_22039, Box* f3_22042, Box* dz_22034, Box* s2_22044, Box* carX_22052, Value box11_22022, Box* right2_22056, Value world_22023, Box* blocked_22179, Box* PX_22057, Box* PY_22058, Box* smear_22123, Box* mo_22028, Box* L5_22079, Box* airy2_22120, Box* LEAFS2_22107, Box* tone3_22122, Box* frost_22112, Box* WX_22080, Box* c2_22021, Box* tunnels_22175, Box* stations_22176, Box* yh_22054, Box* H0_22051, Value st6_22024, Box* here3_22049, Box* snowy7_22111, Box* white2_22073, Box* ground8_22115, Box* behind6_22064, Box* sunX_22063, Box* w_22026) { Globals& G = *now_; 
Value C7_23213 = ({ const Value t39168 = land2_22039->v; Value t39167 = get(t39168, NM(1538), SITE(24893)); if (!truthy(t39167)) { t39167 = construct(global(NM(679), SITE(24895)), nullptr, uint32_t(0)); set(t39168, NM(1538), t39167, SITE(24894)); } t39167; }); Value tiny_23214 = ({ const Value t39170 = G.drawRoad_7602; Value t39169 = get(t39170, NM(1539), SITE(24896)); if (!truthy(t39169)) { t39169 = construct(global(NM(679), SITE(24898)), nullptr, uint32_t(0)); set(t39170, NM(1539), t39169, SITE(24897)); } t39169; });
for (Walk t39171((less(z_23211, Value(100.0), 1) ? listed({Value(150.0), Value(134.0), Value(120.0), Value(108.0)}) : (less(z_23211, Value(80.0), 1) ? listed({Value(95.0), Value(88.0), Value(81.0), Value(75.0)}) : (less(z_23211, Value(60.0), 1) ? listed({Value(68.0), Value(64.0), Value(60.0), Value(57.0)}) : listed({Value(53.0), Value(49.0)}))))); t39171.next();) { Value zz_23218 = t39171.now();
{
double m3_23219 = (num(f3_22042->v) / num(add(zz_23218, dz_22034->v))); double G22_23220 = (6.2 + (Jmax(0.0, (num(zz_23218) - 60.0)) * 0.035));
Value K2_23221 = ({ const Value t39172 = C7_23213; ({ const Value t39173[] = {zz_23218}; invoke(t39172, NM(75), SITE(24899), t39173, uint32_t(1)); }); });
if (!truthy(K2_23221)) {
(void)({ const Value t39174 = C7_23213; ({ const Value t39175[] = {zz_23218, (K2_23221 = made(SHAPE(410), {({ const Value t39177 = ({ const Value t39176[] = {Value(1024.0)}; construct(global(NM(1403), SITE(24900)), t39176, uint32_t(1)); }); ({ const Value t39178[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t39177, NM(204), SITE(24901), t39178, uint32_t(1)); }); }), Value(array())}))}; invoke(t39174, NM(76), SITE(24902), t39175, uint32_t(2)); }); });
}
double a2_23222 = std::floor(((num(s2_22044->v) - (((num(carX_22052->v) - num(get(box11_22022, NM(7), SITE(24903)))) + 60.0) / m3_23219)) / G22_23220)); double b_23223 = std::ceil((num(add(s2_22044->v, Value((((num(right2_22056->v) - num(carX_22052->v)) + 60.0) / m3_23219)))) / G22_23220));
{ Box* q2_23224 = box(Value(a2_23222));
for (bool t39179 = false;; t39179 = true) { if (t39179) { q2_23224 = box(q2_23224->v); (q2_23224->v = Value((num(q2_23224->v) + 1.0)));
 } if (!less(q2_23224->v, Value(b_23223), 2)) break;
{
double at19_23225 = double(i32(num(q2_23224->v)) & i32(1023.0));
if (({ Value t39180 = element(get(K2_23221, NM(495), SITE(24904)), at19_23225); !equal(t39180, q2_23224->v); })) {
{
(void)({ Value t39182 = get(K2_23221, NM(495), SITE(24905)); ({ const Value t39181 = q2_23224->v; put(t39182, Value(at19_23225), t39181); t39181; }); });
double X_23235 = (num(({ Value t39183 = add(q2_23224->v, Value(0.5)); add(t39183, Value((0.6 * (num(f2378(0.0, world_22023, q2_23224, zz_23218)) - 0.5)))); })) * G22_23220); Value T7_23236 = ({ const Value t39184[] = {world_22023, Value(X_23235)}; call(G.shrubsAt_1502, undefined, t39184, uint32_t(2)); }); Value u_23237 = f2378(1.0, world_22023, q2_23224, zz_23218); Value k2_23238 = ({ const Value t39187 = T7_23236; !truthy(t39187) ? t39187 : ({ const Value t39185 = element(T7_23236, 1.0); ({ const Value t39186[] = {Value(function(w2379, "", 1, {u_23237}, 2))}; invoke(t39185, NM(208), SITE(24906), t39186, uint32_t(1)); }); }); });
(void)({ const Value t39188 = null; put(get(K2_23221, NM(296), SITE(24907)), Value(at19_23225), t39188); t39188; });
if (truthy(({ const Value t39198 = ({ const Value t39195 = ({ const bool t39192 = ((((!truthy(T7_23236) || (({ Value t39189 = f2378(2.0, world_22023, q2_23224, zz_23218); (num(t39189) * num(element(T7_23236, 0.0))); }) > 3.3)) || less(zz_23218, add(f2615(Value(X_23235), world_22023), Value(2.5)), 0)) || (less(element(k2_23238, 3.0), Value(2.3), 1) && less(zz_23218, Value(62.0), 0))) || f2628(Value(X_23235), tunnels_22175, stations_22176)); t39192 ? Value(t39192) : ({ const Value t39190 = get(land2_22039->v, NM(615), SITE(24908)); ({ const Value t39191[] = {Value(X_23235), zz_23218}; invoke(t39190, NM(754), SITE(24909), t39191, uint32_t(2)); }); }); }); truthy(t39195) ? t39195 : Value(less(({ const Value t39193 = land2_22039->v; ({ const Value t39194[] = {Value(X_23235), zz_23218}; invoke(t39193, NM(599), SITE(24910), t39194, uint32_t(2)); }); }), Value(1.5), 1)); }); truthy(t39198) ? t39198 : lengthOf(({ const Value t39196 = world_22023; ({ const Value t39197[] = {Value((X_23235 - 3.0)), Value((X_23235 + 3.0)), TX(492)}; invoke(t39196, NM(100), SITE(24911), t39197, uint32_t(3)); }); }), SITE(24912)); }))) {
continue;
}
(void)({ Value t39203 = get(K2_23221, NM(296), SITE(24914)); ({ const Value t39202 = made(SHAPE(469), {Value(X_23235), ({ const Value t39199 = land2_22039->v; ({ const Value t39200[] = {Value(X_23235), zz_23218}; invoke(t39199, NM(81), SITE(24913), t39200, uint32_t(2)); }); }), element(k2_23238, 0.0), ({ const Value t39201[] = {element(k2_23238, 2.0), element(k2_23238, 3.0), f2378(3.0, world_22023, q2_23224, zz_23218)}; call(G.mix3_265, undefined, t39201, uint32_t(3)); }), f2378(4.0, world_22023, q2_23224, zz_23218), Value(double(i32((num(f2378(5.0, world_22023, q2_23224, zz_23218)) * 3.0)) | i32(0.0)))}); put(t39203, Value(at19_23225), t39202); t39202; }); });
}
}
Value o_23226 = element(get(K2_23221, NM(296), SITE(24915)), at19_23225);
if ((!truthy(o_23226) || !truthy(({ Value t39204 = G.SHAPES2_2661; element(t39204, get(o_23226, NM(91), SITE(24916))); })))) {
continue;
}
double tall2_23227 = (num(get(o_23226, NM(227), SITE(24917))) * m3_23219); Value px3_23228 = f2571(get(o_23226, NM(477), SITE(24918)), zz_23218, carX_22052, s2_22044, f3_22042, dz_22034); Value l_23229 = ({ Value t39205 = G.SHAPES2_2661; element(t39205, get(o_23226, NM(91), SITE(24919))); }); Value sh4_23230 = element(l_23229, std::floor(({ Value t39206 = get(o_23226, NM(1128), SITE(24920)); (num(t39206) * num(lengthOf(l_23229, SITE(24921)))); })));
if ((less(px3_23228, Value((num(get(box11_22022, NM(7), SITE(24922))) - tall2_23227)), 0) || less(px3_23228, add(right2_22056->v, Value(tall2_23227)), 1))) {
continue;
}
Value key7_23231 = ({ Value t39209 = get(o_23226, NM(91), SITE(24923)); add(t39209, ({ const Value t39207 = global(NM(1540), SITE(24924)); ({ const Value t39208[] = {add(Value(48.0), get(o_23226, NM(632), SITE(24925)))}; invoke(t39207, NM(1541), SITE(24926), t39208, uint32_t(1)); }); })); }); Value to2_23232 = ((tall2_23227 < (truthy(get(sh4_23230, NM(1542), SITE(24927))) ? 40.0 : 14.0)) ? tiny_23214 : sets2_23212);
Value d_23233 = ({ const Value t39210 = to2_23232; ({ const Value t39211[] = {key7_23231}; invoke(t39210, NM(75), SITE(24928), t39211, uint32_t(1)); }); });
if (!truthy(d_23233)) {
(void)({ const Value t39212 = to2_23232; ({ const Value t39213[] = {key7_23231, (d_23233 = Value(array()))}; invoke(t39212, NM(76), SITE(24929), t39213, uint32_t(2)); }); });
}
(void)({ const Value t39214 = d_23233; ({ const Value t39215[] = {({ const Value t39219 = ({ const Value t39218 = ({ const bool t39216 = (tall2_23227 < 8.0); !t39216 ? Value(t39216) : get(sh4_23230, NM(57), SITE(24930)); }); truthy(t39218) ? t39218 : ({ const bool t39217 = (tall2_23227 < 40.0); !t39217 ? Value(t39217) : get(sh4_23230, NM(1542), SITE(24931)); }); }); truthy(t39219) ? t39219 : sh4_23230; }), px3_23228, Value((f2572(get(o_23226, NM(542), SITE(24932)), zz_23218, yh_22054, H0_22051, f3_22042, dz_22034) + 1.0)), Value(tall2_23227), q2_23224->v}; invoke(t39214, NM(2), SITE(24933), t39215, uint32_t(5)); }); });
}
} }
}
}
double blur3_23215 = ({ double t39220 = (num(smear_22123->v) * num(f3_22042->v)); (t39220 / num(add(z_23211, dz_22034->v))); }); Value soft9_23216 = (truthy(({ const Value t39223 = mo_22028->v; !truthy(t39223) ? t39223 : Value(less(z_23211, Value(200.0), 0)); })) ? ({ const Value t39221 = mo_22028->v; ({ const Value t39222[] = {Value((num(f3_22042->v) / num(add(z_23211, dz_22034->v))))}; invoke(t39221, NM(211), SITE(24934), t39222, uint32_t(1)); }); }) : Value(0.0)); double tk_23217 = ((blur3_23215 < 12.0) ? ({ double t39224 = (num(get(L5_22079->v, NM(1439), SITE(24935))) * (1.0 - (blur3_23215 / 12.0))); (t39224 * (1.0 - (0.6 * f2590(z_23211, st6_22024, here3_22049)))); }) : 0.0);
for (Walk t39225(tiny_23214); t39225.next();) { const Value t39226 = listOf(t39225.now()); Value key7_23241 = element(t39226, 0.0); Value l_23242 = element(t39226, 1.0);
{
if (!truthy(lengthOf(l_23242, SITE(24936)))) {
continue;
}
Value name_23243 = ({ const Value t39227 = key7_23241; ({ const Value t39228[] = {Value(0.0), Value((-1.0))}; invoke(t39227, NM(74), SITE(24937), t39228, uint32_t(2)); }); }); double u_23244 = (0.86 + (0.14 * (num(({ const Value t39229 = key7_23241; ({ const Value t39230[] = {Value((num(lengthOf(key7_23241, SITE(24938))) - 1.0))}; invoke(t39229, NM(513), SITE(24939), t39230, uint32_t(1)); }); })) - 48.0))); Value leaf4_23245 = ({ const Value t39231 = element(LEAFS2_22107->v, name_23243); truthy(t39231) ? t39231 : get(LEAFS2_22107->v, NM(15), SITE(24940)); }); Value day17_23246 = ({ const Value t39232 = L5_22079->v; ({ const Value t39233[] = {({ const Value t39234 = leaf4_23245; ({ const Value t39235[] = {Value(function(w2380, "", 1, {Value(u_23244)}, 2))}; invoke(t39234, NM(16), SITE(24941), t39235, uint32_t(1)); }); })}; invoke(t39232, NM(193), SITE(24942), t39233, uint32_t(1)); }); }); Value paint4_23247 = ({ const Value t39236[] = {f2592(z_23211, f2588(day17_23246, Value(0.45), snowy7_22111, white2_22073), ground8_22115, L5_22079, airy2_22120, st6_22024, here3_22049), get(L5_22079->v, NM(104), SITE(24943)), Value((0.5 * (1.0 - num(get(L5_22079->v, NM(576), SITE(24944))))))}; call(G.mixc3_2555, undefined, t39236, uint32_t(3)); });
if (less(soft9_23216, Value(1.5), 1)) {
{
if (truthy(WX_22080->v)) {
(void)(G.BEND_2670 = ({ const Value t39237 = WX_22080->v; ({ const Value t39238[] = {carX_22052->v, Value(0.0), name_23243}; invoke(t39237, NM(708), SITE(24945), t39238, uint32_t(3)); }); }));
}
(void)({ const Value t39239[] = {c2_22021->v, G.css2_2554, G.area4_2671, l_23242, soft9_23216, paint4_23247, name_23243}; call(G.soften_339, undefined, t39239, uint32_t(7)); });
(void)(G.BEND_2670 = Value(0.0));
(void)({ const double t39240 = 0.0; set(l_23242, NM(82), Value(t39240), SITE(24946)); t39240; });
continue;
}
}
for (Walk t39241((((tk_23217 > 0.02) && !truthy(get(element(l_23242, 0.0), NM(162), SITE(24947)))) ? listed({Value(1.0), Value(0.0)}) : listed({Value(0.0)}))); t39241.next();) { Value e_23249 = t39241.now();
{
(void)({ const Value t39242 = c2_22021->v; invoke(t39242, NM(119), SITE(24948), nullptr, uint32_t(0)); });
{ double i_23250 = 0.0;
for (; ({ double t39244 = i_23250; less(Value(t39244), lengthOf(l_23242, SITE(24949)), 0); }); (void)(i_23250 = (i_23250 + 5.0))) {
{
Value T7_23251 = element(l_23242, (i_23250 + 3.0)); double v2_23252 = ({ double t39245 = (num(e_23249) * tk_23217); (t39245 * Jmin(2.4, (0.7 + (num(T7_23251) * 0.016)))); });
if (truthy(WX_22080->v)) {
(void)(G.BEND_2670 = ({ const Value t39246 = WX_22080->v; ({ const Value t39247[] = {element(l_23242, (i_23250 + 1.0)), element(l_23242, (i_23250 + 4.0)), name_23243}; invoke(t39246, NM(708), SITE(24950), t39247, uint32_t(3)); }); }));
}
(void)({ const Value t39248[] = {c2_22021->v, element(l_23242, i_23250), Value(({ Value t39249 = element(l_23242, (i_23250 + 1.0)); (num(t39249) - (v2_23252 * f2574(element(l_23242, (i_23250 + 1.0)), behind6_22064, sunX_22063, w_22026))); })), add(element(l_23242, (i_23250 + 2.0)), Value((v2_23252 * 0.45))), T7_23251, Value((1.0 + (blur3_23215 / ((num(T7_23251) * 0.5) + 4.0))))}; call(G.area4_2671, undefined, t39248, uint32_t(6)); });
}
} }
(void)({ Value t39256 = c2_22021->v; ({ const Value t39255 = ({ const Value t39250[] = {(truthy(e_23249) ? ({ const Value t39251[] = {paint4_23247, ({ const Value t39252[] = {({ const Value t39253 = L5_22079->v; ({ const Value t39254[] = {leaf4_23245}; invoke(t39253, NM(66), SITE(24951), t39254, uint32_t(1)); }); }), get(L5_22079->v, NM(349), SITE(24952)), Value(0.68)}; call(G.mixc3_2555, undefined, t39252, uint32_t(3)); }), Value((0.25 + (0.72 * tk_23217)))}; call(G.mixc3_2555, undefined, t39251, uint32_t(3)); }) : paint4_23247)}; call(G.css2_2554, undefined, t39250, uint32_t(1)); }); set(t39256, NM(27), t39255, SITE(24953)); t39255; }); });
(void)({ const Value t39257[] = {Value(function(w2381, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22021), 0)}, 2))}; call(G.plain2_1087, undefined, t39257, uint32_t(1)); });
}
}
(void)(G.BEND_2670 = Value(0.0));
(void)({ const double t39258 = 0.0; set(l_23242, NM(82), Value(t39258), SITE(24954)); t39258; });
}
}
return undefined;
}
// function 85331
Value w2470(const Call& c) { (void)c;   const double X_23952 = num(c.fn->held_()[0]);  Value b_23954 = c[0]; 
return Value(((X_23952 > (num(get(b_23954, NM(103), SITE(26162))) - 2.0)) && less(Value(X_23952), add(get(b_23954, NM(101), SITE(26163)), Value(2.0)), 0)));
}
// function 82514
Value w2623(const Call& c) { (void)c;   Box* X1_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22157 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_24827 = c[0]; 
return Value(((equal(get(i_24827, NM(83), SITE(27369)), TX(495)) && less(get(i_24827, NM(103), SITE(27370)), X1_22158->v, 0)) && less(get(i_24827, NM(101), SITE(27371)), X0_22157->v, 1)));
}
// flood2 86471
Value f2689(Value X_25125, Value z_25126, Value dir_25127, double E2_25128, Value reach9_25129, Value hi_25130, double gap3_25131, Box* dz_22034, Box* f3_22042, Box* PX_22057, Box* PY_22058, Value world_22023, Box* right2_22056, Value box11_22022, Value pools5_22308, Box* c2_22021, Box* yh_22054, Box* white2_22073, Box* L5_22079, Box* carX_22052, Box* RG_22035, Box* here3_22049, Value edge7_22257, Value A3_22162, Value back6_22258, Value N__22163, Box* bot_22055, Box* s2_22044, Box* H0_22051, Box* ra_22074, Box* rt_22076, Box* rb_22075, double M7_22159, Box* X0_22157, double dX_22156, Value P15_22160) { Globals& G = *now_; if (missing(hi_25130)) hi_25130 = Value(0.0); if (missing(gap3_25131)) gap3_25131 = 0.55; 
Value Z7_25132 = add(z_25126, dz_22034->v); double m3_25133 = (num(f3_22042->v) / num(Z7_25132)); Value x_25134 = f2571(X_25125, z_25126, carX_22052, s2_22044, f3_22042, dz_22034); double y_25135 = f2572(({ const Value t43564 = world_22023; ({ const Value t43565[] = {X_25125}; invoke(t43564, NM(42), SITE(27498), t43565, uint32_t(1)); }); }), z_25126, yh_22054, H0_22051, f3_22042, dz_22034);
if (((E2_25128 < 0.02) || (less(dir_25127, Value(0.0), 1) ? (less(x_25134, right2_22056->v, 1) || less(x_25134, Value(({ Value t43566 = get(box11_22022, NM(7), SITE(27499)); (num(t43566) - ((num(reach9_25129) * m3_25133) * 1.2)); })), 0)) : (less(x_25134, get(box11_22022, NM(7), SITE(27500)), 0) || less(x_25134, add(right2_22056->v, Value(((num(reach9_25129) * m3_25133) * 1.2))), 1))))) {
return undefined;
}
Value mid6_25136 = add(X_25125, Value(((num(dir_25127) * num(reach9_25129)) * 0.3))); Value had_25137 = ({ const Value t43567 = pools5_22308; ({ const Value t43568[] = {Value(function(w2690, "", 2, {mid6_25136, reach9_25129}, 2)), Value(0.0)}; invoke(t43567, NM(132), SITE(27501), t43568, uint32_t(2)); }); });
(void)({ const Value t43569 = pools5_22308; ({ const Value t43570[] = {listed({mid6_25136, reach9_25129, Value(E2_25128)})}; invoke(t43569, NM(2), SITE(27502), t43570, uint32_t(1)); }); });
Value dodge_25138 = call(G.dodges_2687, undefined, nullptr, uint32_t(0)); double top3_25139 = 5.0; double steps3_25140 = (truthy(({ const Value t43571 = dodge_25138; !truthy(t43571) ? t43571 : Value(!equal(get(c2_22021->v, NM(522), SITE(27503)), Value(true))); })) ? 0.0 : 3.0); Value near__25141 = f2616(X_25125, world_22023); double tall2_25142 = Jmax(0.8, ((y_25135 - num(yh_22054->v)) / m3_25133)); Value T7_25143 = ({ const Value t43572[] = {made(SHAPE(497), {Z7_25132, Value(tall2_25142), f3_22042->v, dir_25127, hi_25130, reach9_25129, Value(gap3_25131), listed({Value((num((less(near__25141, Value(90.0), 0) ? near__25141 : Value((num(z_25126) - 2.0)))) - num(z_25126))), Value((num(f2615(X_25125, world_22023)) - num(z_25126)))}), Value(((less(f2576(TX(1799), RG_22035, ra_22074, rt_22076, rb_22075), Value(0.4), 1) || less(white2_22073->v, Value(0.4), 1)) ? 0.72 : 0.9)), Value(steps3_25140), get(L5_22079->v, NM(863), SITE(27504)), Value(top3_25139)})}; call(G.patch2_7426, undefined, t43572, uint32_t(1)); });
if (!truthy(T7_25143)) {
return undefined;
}
Value k2_25144 = ({ const Value t43573[] = {Value(((E2_25128 / num(add(Value(1.0), had_25137))) / top3_25139))}; call(G.clamp4_264, undefined, t43573, uint32_t(1)); }); double up6_25145 = (({ double t43578 = f2572(({ const Value t43574 = world_22023; ({ const Value t43575[] = {add(X_25125, Value((num(dir_25127) * 25.0)))}; invoke(t43574, NM(42), SITE(27505), t43575, uint32_t(1)); }); }), z_25126, yh_22054, H0_22051, f3_22042, dz_22034); (t43578 - f2572(({ const Value t43576 = world_22023; ({ const Value t43577[] = {X_25125}; invoke(t43576, NM(42), SITE(27506), t43577, uint32_t(1)); }); }), z_25126, yh_22054, H0_22051, f3_22042, dz_22034)); }) / (25.0 * m3_25133)); double lean6_25146 = ((num(x_25134) - num(carX_22052->v)) / (tall2_25142 * m3_25133));

(void)({ const Value t43579 = c2_22021->v; invoke(t43579, NM(35), SITE(27507), nullptr, uint32_t(0)); });
if (truthy(get(element(RG_22035->v, get(here3_22049->v, NM(650), SITE(27508))), NM(64), SITE(27509)))) {
{
(void)({ const Value t43580 = c2_22021->v; invoke(t43580, NM(119), SITE(27510), nullptr, uint32_t(0)); });
(void)f2661(A3_22162, undefined, M7_22159, PX_22057, X0_22157, dX_22156, PY_22058, P15_22160, c2_22021, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051);
(void)f2662(N__22163, undefined, M7_22159, c2_22021, PX_22057, X0_22157, dX_22156, PY_22058, P15_22160, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051);
(void)({ const Value t43581 = c2_22021->v; invoke(t43581, NM(121), SITE(27511), nullptr, uint32_t(0)); });
}
}
if (equal(get(c2_22021->v, NM(522), SITE(27512)), Value(true))) {
{
(void)({ const Value t43582 = TX(2065); set(c2_22021->v, NM(517), t43582, SITE(27513)); t43582; });
(void)({ Value t43584 = c2_22021->v; ({ const double t43583 = ((Jpow((1.0 + (num(k2_25144) * top3_25139)), (1.0 / steps3_25140)) - 1.0) / (Jpow((1.0 + top3_25139), (1.0 / steps3_25140)) - 1.0)); set(t43584, NM(30), Value(t43583), SITE(27514)); t43583; }); });
(void)f2691(c2_22021->v, dir_25127, up6_25145, lean6_25146, x_25134, y_25135);
{ double i_25164 = 0.0;
for (; (i_25164 < steps3_25140); (i_25164 = (i_25164 + 1.0))) {
(void)({ const Value t43586 = c2_22021->v; ({ const Value t43587[] = {get(T7_25143, NM(872), SITE(27515)), get(T7_25143, NM(321), SITE(27516)), get(T7_25143, NM(368), SITE(27517)), Value(({ Value t43588 = get(T7_25143, NM(322), SITE(27518)); (num(t43588) - num(get(T7_25143, NM(321), SITE(27519)))); })), Value(({ Value t43589 = get(T7_25143, NM(369), SITE(27520)); (num(t43589) - num(get(T7_25143, NM(368), SITE(27521)))); }))}; invoke(t43586, NM(47), SITE(27522), t43587, uint32_t(5)); }); });
} }
(void)({ const Value t43590 = c2_22021->v; invoke(t43590, NM(40), SITE(27523), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(dodge_25138)) {
{
(void)({ const Value t43591 = TX(2066); set(c2_22021->v, NM(517), t43591, SITE(27524)); t43591; });
(void)({ const Value t43592 = k2_25144; set(c2_22021->v, NM(30), t43592, SITE(27525)); t43592; });
(void)f2691(c2_22021->v, dir_25127, up6_25145, lean6_25146, x_25134, y_25135);
(void)({ const Value t43593 = c2_22021->v; ({ const Value t43594[] = {get(T7_25143, NM(872), SITE(27526)), get(T7_25143, NM(321), SITE(27527)), get(T7_25143, NM(368), SITE(27528)), Value(({ Value t43595 = get(T7_25143, NM(322), SITE(27529)); (num(t43595) - num(get(T7_25143, NM(321), SITE(27530)))); })), Value(({ Value t43596 = get(T7_25143, NM(369), SITE(27531)); (num(t43596) - num(get(T7_25143, NM(368), SITE(27532)))); }))}; invoke(t43593, NM(47), SITE(27533), t43594, uint32_t(5)); }); });
(void)({ const Value t43597 = c2_22021->v; invoke(t43597, NM(40), SITE(27534), nullptr, uint32_t(0)); });
return undefined;
}
}
if ((!truthy(get(c2_22021->v, NM(1618), SITE(27535))) || !truthy(get(c2_22021->v, NM(548), SITE(27536))))) {
{
(void)({ const Value t43598 = c2_22021->v; invoke(t43598, NM(40), SITE(27537), nullptr, uint32_t(0)); });
return undefined;
}
}
Value M_2_25148 = ({ const Value t43599 = c2_22021->v; invoke(t43599, NM(548), SITE(27538), nullptr, uint32_t(0)); }); Value xs_25149 = ({ const Value t43600 = listed({get(T7_25143, NM(321), SITE(27539)), get(T7_25143, NM(322), SITE(27540))}); ({ const Value t43601[] = {Value(function(w2692, "", 1, {T7_25143, x_25134, dir_25127, Value(lean6_25146)}, 2))}; invoke(t43600, NM(206), SITE(27541), t43601, uint32_t(1)); }); }); Value ys_25150 = ({ const Value t43602 = listed({get(T7_25143, NM(321), SITE(27542)), get(T7_25143, NM(322), SITE(27543))}); ({ const Value t43603[] = {Value(function(w2694, "", 1, {T7_25143, Value(y_25135), Value(up6_25145)}, 2))}; invoke(t43602, NM(206), SITE(27544), t43603, uint32_t(1)); }); }); double x02_25151 = std::floor(num(({ double t43608 = ({ Value t43607 = get(M_2_25148, NM(60), SITE(27545)); (num(t43607) * ({ Value t43606 = get(box11_22022, NM(7), SITE(27546)); Jmax(num(t43606), num(({ const Value t43604 = global(NM(14), SITE(27547)); ({ Arr* t43605 = array(1); spread(t43605, xs_25149); const Value t43605r = invoke(t43604, NM(134), SITE(27548), t43605->a, uint32_t(t43605->n)); keep(t43605); t43605r; }); }))); })); }); add(Value(t43608), get(M_2_25148, NM(549), SITE(27549))); }))); double x2_25152 = std::ceil(num(({ double t43612 = ({ Value t43611 = get(M_2_25148, NM(60), SITE(27550)); (num(t43611) * Jmin(num(right2_22056->v), num(({ const Value t43609 = global(NM(14), SITE(27551)); ({ Arr* t43610 = array(1); spread(t43610, xs_25149); const Value t43610r = invoke(t43609, NM(130), SITE(27552), t43610->a, uint32_t(t43610->n)); keep(t43610); t43610r; }); })))); }); add(Value(t43612), get(M_2_25148, NM(549), SITE(27553))); }))); double y02_25153 = std::floor(num(({ double t43617 = ({ Value t43616 = get(M_2_25148, NM(550), SITE(27554)); (num(t43616) * ({ Value t43615 = get(box11_22022, NM(8), SITE(27555)); Jmax(num(t43615), num(({ const Value t43613 = global(NM(14), SITE(27556)); ({ Arr* t43614 = array(1); spread(t43614, ys_25150); const Value t43614r = invoke(t43613, NM(134), SITE(27557), t43614->a, uint32_t(t43614->n)); keep(t43614); t43614r; }); }))); })); }); add(Value(t43617), get(M_2_25148, NM(116), SITE(27558))); }))); double y2_25154 = std::ceil(num(({ double t43621 = ({ Value t43620 = get(M_2_25148, NM(550), SITE(27559)); (num(t43620) * Jmin(num(bot_22055->v), num(({ const Value t43618 = global(NM(14), SITE(27560)); ({ Arr* t43619 = array(1); spread(t43619, ys_25150); const Value t43619r = invoke(t43618, NM(130), SITE(27561), t43619->a, uint32_t(t43619->n)); keep(t43619); t43619r; }); })))); }); add(Value(t43621), get(M_2_25148, NM(116), SITE(27562))); }))); double w0_25155 = (x2_25152 - x02_25151); double h0_25156 = (y2_25154 - y02_25153);
if (((w0_25155 < 2.0) || (h0_25156 < 2.0))) {
{
(void)({ const Value t43622 = c2_22021->v; invoke(t43622, NM(40), SITE(27563), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t43623 = G.pool__2685; if (t43623.none()) { t43623 = ({ const Value t43624 = global(NM(5), SITE(27564)); ({ const Value t43625[] = {TX(19)}; invoke(t43624, NM(41), SITE(27565), t43625, uint32_t(1)); }); }); G.pool__2685 = t43623; } t43623; });
if ((less(get(G.pool__2685, NM(29), SITE(27566)), Value(w0_25155), 0) || less(get(G.pool__2685, NM(42), SITE(27567)), Value(h0_25156), 0))) {
{
(void)({ Value t43627 = G.pool__2685; ({ const double t43626 = Jmax(num(get(G.pool__2685, NM(29), SITE(27568))), w0_25155); set(t43627, NM(29), Value(t43626), SITE(27569)); t43626; }); });
(void)({ Value t43629 = G.pool__2685; ({ const double t43628 = Jmax(num(get(G.pool__2685, NM(42), SITE(27570))), h0_25156); set(t43629, NM(42), Value(t43628), SITE(27571)); t43628; }); });
}
}
Value p_25157 = ({ const Value t43630 = G.pool__2685; ({ const Value t43631[] = {TX(20)}; invoke(t43630, NM(43), SITE(27572), t43631, uint32_t(1)); }); });
(void)({ const Value t43632 = c2_22021->v; ({ const Value t43633[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t43632, NM(118), SITE(27573), t43633, uint32_t(6)); }); });
(void)({ const Value t43634 = TX(742); set(c2_22021->v, NM(517), t43634, SITE(27574)); t43634; });
double part__25158 = ((Jpow((1.0 + (num(k2_25144) * top3_25139)), (1.0 / steps3_25140)) - 1.0) / (Jpow((1.0 + top3_25139), (1.0 / steps3_25140)) - 1.0));
{ double i_25169 = 0.0;
for (; (i_25169 < steps3_25140); (i_25169 = (i_25169 + 1.0))) {
{
(void)({ const Value t43636 = p_25157; ({ const Value t43637[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t43636, NM(118), SITE(27575), t43637, uint32_t(6)); }); });
(void)({ const Value t43638 = TX(524); set(p_25157, NM(517), t43638, SITE(27576)); t43638; });
(void)({ const Value t43639 = p_25157; ({ const Value t43640[] = {get(c2_22021->v, NM(1618), SITE(27577)), Value(x02_25151), Value(y02_25153), Value(w0_25155), Value(h0_25156), Value(0.0), Value(0.0), Value(w0_25155), Value(h0_25156)}; invoke(t43639, NM(47), SITE(27578), t43640, uint32_t(9)); }); });
(void)({ const Value t43641 = TX(2067); set(p_25157, NM(517), t43641, SITE(27579)); t43641; });
(void)({ const Value t43642 = p_25157; ({ const Value t43643[] = {get(M_2_25148, NM(60), SITE(27580)), get(M_2_25148, NM(129), SITE(27581)), get(M_2_25148, NM(186), SITE(27582)), get(M_2_25148, NM(550), SITE(27583)), Value((num(get(M_2_25148, NM(549), SITE(27584))) - x02_25151)), Value((num(get(M_2_25148, NM(116), SITE(27585))) - y02_25153))}; invoke(t43642, NM(118), SITE(27586), t43643, uint32_t(6)); }); });
(void)f2691(p_25157, dir_25127, up6_25145, lean6_25146, x_25134, y_25135);
(void)({ const Value t43644 = p_25157; ({ const Value t43645[] = {get(T7_25143, NM(872), SITE(27587)), get(T7_25143, NM(321), SITE(27588)), get(T7_25143, NM(368), SITE(27589)), Value(({ Value t43646 = get(T7_25143, NM(322), SITE(27590)); (num(t43646) - num(get(T7_25143, NM(321), SITE(27591)))); })), Value(({ Value t43647 = get(T7_25143, NM(369), SITE(27592)); (num(t43647) - num(get(T7_25143, NM(368), SITE(27593)))); }))}; invoke(t43644, NM(47), SITE(27594), t43645, uint32_t(5)); }); });
(void)({ const Value t43648 = TX(2068); set(p_25157, NM(517), t43648, SITE(27595)); t43648; });
(void)({ const Value t43649 = TX(200); set(p_25157, NM(27), t43649, SITE(27596)); t43649; });
(void)({ const Value t43650 = p_25157; ({ const Value t43651[] = {add(get(T7_25143, NM(321), SITE(27597)), Value(2.0)), add(get(T7_25143, NM(368), SITE(27598)), Value(2.0)), Value((({ Value t43652 = get(T7_25143, NM(322), SITE(27599)); (num(t43652) - num(get(T7_25143, NM(321), SITE(27600)))); }) - 4.0)), Value((({ Value t43653 = get(T7_25143, NM(369), SITE(27601)); (num(t43653) - num(get(T7_25143, NM(368), SITE(27602)))); }) - 4.0))}; invoke(t43650, NM(46), SITE(27603), t43651, uint32_t(4)); }); });
(void)({ const double t43654 = part__25158; set(c2_22021->v, NM(30), Value(t43654), SITE(27604)); t43654; });
(void)({ const Value t43655 = c2_22021->v; ({ const Value t43656[] = {G.pool__2685, Value(0.0), Value(0.0), Value(w0_25155), Value(h0_25156), Value(x02_25151), Value(y02_25153), Value(w0_25155), Value(h0_25156)}; invoke(t43655, NM(47), SITE(27605), t43656, uint32_t(9)); }); });
}
} }
(void)({ const Value t43657 = c2_22021->v; invoke(t43657, NM(40), SITE(27606), nullptr, uint32_t(0)); });
return undefined;
}
// G22 86732
double f2720(double i_25311, double D11_25201, Value H7_25206, double i0_25203, double R6_25202) { 
return (({ Value t43972 = f2698((i_25311 + 1.0), H7_25206, i0_25203, R6_25202); (num(t43972) - num(f2698((i_25311 - 1.0), H7_25206, i0_25203, R6_25202))); }) / (2.0 * D11_25201));
}
// at19 90089
Value f2784(Value x_25706, Value Y_25681, Value x02_25678, Value SP_25680, Value N8_25677) { Globals& G = *now_; 
return element(Y_25681, ({ const Value t44859[] = {Value(Jround(((num(x_25706) - num(x02_25678)) / num(SP_25680)))), Value(0.0), Value((num(N8_25677) - 1.0))}; call(G.clamp4_264, undefined, t44859, uint32_t(3)); }));
}
// function 92037
Value w2869(const Call& c) { (void)c;     Value q2_26324 = c[0]; 
return Value((equal(get(q2_26324, NM(83), SITE(29178)), TX(492)) && !truthy(get(q2_26324, NM(484), SITE(29179)))));
}
// r4 99384
Value f3008(Value n3_27230, Value world_27208, Box* i_27225) { Globals& G = *now_; 
return ({ const Value t48126[] = {get(world_27208, NM(492), SITE(30372)), add(Value(2200.0), n3_27230), i_27225->v}; call(G.hash_268, undefined, t48126, uint32_t(3)); });
}
Value w3008(const Call& c) { (void)c; const Value world_27208 = c.fn->held_()[0]; Box* i_27225 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3008(c[0], world_27208, i_27225)); }
// r4 99877
Value f3037(Value n3_27498, double i_27485) { Globals& G = *now_; 
return ({ const Value t48687[] = {Value(i_27485), add(Value(8800.0), n3_27498)}; call(G.hash_268, undefined, t48687, uint32_t(2)); });
}
Value w3037(const Call& c) { (void)c; const double i_27485 = num(c.fn->held_()[0]); return Value(f3037(c[0], i_27485)); }
// function 100958
Value w3081(const Call& c) { (void)c;   const Value c2_27731 = c.fn->held_()[0];   
return ({ const Value t49232 = c2_27731; invoke(t49232, NM(204), SITE(31079), nullptr, uint32_t(0)); });
}
// function 101455
Value w3125(const Call& c) { (void)c;   const Value c2_28152 = c.fn->held_()[0];  Value p_28181 = c[0]; Value i_28182 = c[1]; 
return ({ const Value t50067 = c2_28152; const Value t50068 = element(t50067, (truthy(i_28182) ? TX(257) : TX(258))); ({ const Value t50069[] = {element(p_28181, 0.0), element(p_28181, 1.0)}; call(t50068, t50067, t50069, uint32_t(2)); }); });
}
// mudhouse 105318
Value f3227(Value K2_29146, Value P15_29147, Value mat5_29148, Value r4_29149, Value w_29150, Value h4_29151, Value col_29152, bool big4_29153) { Globals& G = *now_; 
Value c1_29154 = ({ const Value t52107[] = {col_29152}; call(mat5_29148, undefined, t52107, uint32_t(1)); });
(void)({ const Value t52108 = P15_29147; ({ const Value t52109[] = {listed({listed({Value((((-num(w_29150)) / 2.0) - 0.2)), Value(0.0)}), listed({Value(((-num(w_29150)) / 2.0)), h4_29151}), listed({Value((num(w_29150) / 2.0)), h4_29151}), listed({Value(((num(w_29150) / 2.0) + 0.2)), Value(0.0)})}), c1_29154}; invoke(t52108, NM(562), SITE(32687), t52109, uint32_t(2)); }); });
if (big4_29153) {
{
{ double e_29155 = 0.0;
for (; ({ double t52111 = e_29155; (t52111 < (num(w_29150) / 1.1)); }); (e_29155 = (e_29155 + 1.0))) {
(void)({ const Value t52112 = P15_29147; ({ const Value t52113[] = {Value((({ double t52114 = ((-num(w_29150)) / 2.0); (t52114 + (e_29155 * 1.1)); }) + 0.1)), h4_29151, Value(0.55), Value(0.45), c1_29154}; invoke(t52112, NM(476), SITE(32688), t52113, uint32_t(5)); }); });
} }
(void)({ const Value t52115 = P15_29147; ({ const Value t52116[] = {listed({listed({listed({Value(((-num(w_29150)) / 2.0)), Value((num(h4_29151) - 0.3))}), listed({Value((num(w_29150) / 2.0)), Value((num(h4_29151) - 0.3))})})}), ({ const Value t52117[] = {K2_29146, Value(0.2)}; call(G.shade8_3292, undefined, t52117, uint32_t(2)); }), Value(0.8)}; invoke(t52115, NM(210), SITE(32689), t52116, uint32_t(3)); }); });
}
}
(void)({ const Value t52118 = P15_29147; ({ const Value t52119[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.55)), Value(1.4)}), listed({Value((-0.66)), Value(2.0), Value(0.0), Value(2.2)}), listed({Value(0.66), Value(2.0), Value(0.55), Value(1.4)}), listed({Value(0.55), Value(0.0)})}), ({ const Value t52120[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; call(mat5_29148, undefined, t52120, uint32_t(1)); })}; invoke(t52118, NM(747), SITE(32690), t52119, uint32_t(2)); }); });
for (Walk t52121(listed({Value((-1.0)), Value(1.0)})); t52121.next();) { Value d_29156 = t52121.now();
if (less(w_29150, Value(5.0), 1)) {
(void)({ const Value t52122 = P15_29147; ({ const Value t52123[] = {Value((((num(d_29156) * num(w_29150)) * 0.32) - 0.3)), Value((num(h4_29151) * 0.6)), Value(0.6), Value(0.7), ({ const Value t52124[] = {K2_29146, ({ const Value t52125[] = {add(Value(30.0), d_29156)}; call(r4_29149, undefined, t52125, uint32_t(1)); })}; call(G.pane7_3173, undefined, t52124, uint32_t(2)); })}; invoke(t52122, NM(476), SITE(32691), t52123, uint32_t(5)); }); });
}
}
return undefined;
}
// coralhouse 105384
Value f3233(Value K2_29200, Value P15_29201, Value r4_29202, Value mat5_29203, Value i_29204, Value W9_29205, Value X_29206) { Globals& G = *now_; 
const Value t52234 = K2_29200; needObject(t52234); Value L5_29207 = get(t52234, NM(207), SITE(32748)); Value w_29208 = add(W9_29205, Value(0.03)); double fl_29209 = (less(({ const Value t52235[] = {Value(1.0)}; call(r4_29202, undefined, t52235, uint32_t(1)); }), Value(0.35), 0) ? 2.0 : 3.0); double h4_29210 = (3.6 * fl_29209); Value wall6_29212 = ({ const Value t52236[] = {({ Value t52238 = listed({listed({Value(226.0), Value(220.0), Value(202.0)}), listed({Value(206.0), Value(192.0), Value(164.0)}), listed({Value(218.0), Value(208.0), Value(190.0)}), listed({Value(200.0), Value(188.0), Value(168.0)})}); element(t52238, f3234(({ const Value t52237[] = {Value(2.0)}; call(r4_29202, undefined, t52237, uint32_t(1)); }), i_29204)); })}; call(mat5_29203, undefined, t52236, uint32_t(1)); }); Value wood5_29213 = ({ const Value t52239[] = {listed({Value(92.0), Value(64.0), Value(48.0)})}; call(mat5_29203, undefined, t52239, uint32_t(1)); }); Value roof6_29214 = ({ const Value t52240[] = {({ Value t52242 = listed({listed({Value(148.0), Value(92.0), Value(72.0)}), listed({Value(140.0), Value(136.0), Value(128.0)})}); element(t52242, double(i32((num(({ const Value t52241[] = {Value(3.0)}; call(r4_29202, undefined, t52241, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; call(mat5_29203, undefined, t52240, uint32_t(1)); }); Value sh4_29215 = ({ const Value t52243[] = {({ Value t52245 = listed({listed({Value(84.0), Value(118.0), Value(112.0)}), listed({Value(112.0), Value(82.0), Value(60.0)}), listed({Value(76.0), Value(100.0), Value(130.0)}), listed({Value(156.0), Value(146.0), Value(122.0)})}); element(t52245, f3234(({ const Value t52244[] = {Value(4.0)}; call(r4_29202, undefined, t52244, uint32_t(1)); }), i_29204)); })}; call(mat5_29203, undefined, t52243, uint32_t(1)); }); bool big4_29216 = less(get(P15_29201, NM(302), SITE(32749)), Value(4.0), 1);
(void)({ const Value t52246 = P15_29201; ({ const Value t52247[] = {Value(0.0), Value(0.0), w_29208, Value(h4_29210), wall6_29212}; invoke(t52246, NM(476), SITE(32750), t52247, uint32_t(5)); }); });
if (big4_29216) {
{ double e_29219 = 0.0;
for (; (e_29219 < 4.0); (e_29219 = (e_29219 + 1.0))) {
(void)({ const Value t52249 = P15_29201; ({ const Value t52250[] = {({ const Value t52251[] = {Value(double(i32(({ double t52252 = (num(i_29204) * 3.0); (t52252 + e_29219); })) & i32(1023.0))), Value((num(w_29208) * num(({ const Value t52253[] = {Value((50.0 + e_29219))}; call(r4_29202, undefined, t52253, uint32_t(1)); })))), Value((h4_29210 * num(({ const Value t52254[] = {Value((55.0 + e_29219))}; call(r4_29202, undefined, t52254, uint32_t(1)); })))), Value(0.9), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t52251, uint32_t(7)); }), ({ const Value t52255[] = {K2_29200, Value(0.07)}; call(G.shade8_3292, undefined, t52255, uint32_t(2)); }), Value(false)}; invoke(t52249, NM(562), SITE(32751), t52250, uint32_t(3)); }); });
} }
}
(void)({ const Value t52256 = P15_29201; ({ const Value t52257[] = {listed({listed({Value((-0.4)), Value(h4_29210)}), listed({Value((num(w_29208) * 0.15)), Value((h4_29210 + 1.8))}), listed({Value((num(w_29208) * 0.85)), Value((h4_29210 + 1.8))}), listed({add(w_29208, Value(0.4)), Value(h4_29210)})}), roof6_29214}; invoke(t52256, NM(562), SITE(32752), t52257, uint32_t(2)); }); });
double x_29217 = (num(w_29208) * (0.26 + (0.4 * num(({ const Value t52258[] = {Value(5.0)}; call(r4_29202, undefined, t52258, uint32_t(1)); })))));
(void)({ const Value t52259 = P15_29201; ({ const Value t52260[] = {Value((x_29217 - 0.95)), Value(0.0), Value(1.9), Value(3.0), wood5_29213}; invoke(t52259, NM(476), SITE(32753), t52260, uint32_t(5)); }); });
(void)({ const Value t52261 = P15_29201; ({ const Value t52262[] = {Value((x_29217 - 0.65)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t52263[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_29203, undefined, t52263, uint32_t(1)); })}; invoke(t52261, NM(476), SITE(32754), t52262, uint32_t(5)); }); });
(void)({ const Value t52264 = P15_29201; ({ const Value t52265[] = {Value((x_29217 + 0.03)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t52266[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_29203, undefined, t52266, uint32_t(1)); })}; invoke(t52264, NM(476), SITE(32755), t52265, uint32_t(5)); }); });
if (big4_29216) {
{ double e_29220 = 0.0;
for (; (e_29220 < 8.0); (e_29220 = (e_29220 + 1.0))) {
(void)({ const Value t52268 = P15_29201; ({ const Value t52269[] = {Value(((x_29217 - 0.34) + (double(i32(e_29220) & i32(1.0)) * 0.66))), Value((0.5 + (double(i32(e_29220) >> (u32(1.0) & 31)) * 0.5))), Value(0.06), ({ const Value t52270[] = {listed({Value(222.0), Value(182.0), Value(96.0)})}; call(mat5_29203, undefined, t52270, uint32_t(1)); }), Value(false)}; invoke(t52268, NM(349), SITE(32756), t52269, uint32_t(5)); }); });
} }
}
if (less(({ const Value t52271[] = {Value(6.0)}; call(r4_29202, undefined, t52271, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_29221 = ((x_29217 < (num(w_29208) / 2.0)) ? (num(w_29208) * 0.6) : 0.4); double b_29222 = (num(w_29208) * 0.32);
(void)({ const Value t52272 = P15_29201; ({ const Value t52273[] = {Value(a2_29221), Value(0.2), Value(b_29222), Value(2.2), ({ const Value t52274 = K2_29200; ({ const Value t52275[] = {({ const Value t52276 = K2_29200; ({ const Value t52277[] = {({ const Value t52278 = L5_29207; ({ const Value t52279[] = {listed({Value(58.0), Value(50.0), Value(46.0)})}; invoke(t52278, NM(193), SITE(32757), t52279, uint32_t(1)); }); }), G.OIL_3289, Value((0.75 * num(get(L5_29207, NM(65), SITE(32758)))))}; invoke(t52276, NM(556), SITE(32759), t52277, uint32_t(3)); }); })}; invoke(t52274, NM(555), SITE(32760), t52275, uint32_t(1)); }); })}; invoke(t52272, NM(476), SITE(32761), t52273, uint32_t(5)); }); });
{ double e_29223 = 0.0;
for (; (e_29223 < 4.0); (e_29223 = (e_29223 + 1.0))) {
(void)({ const Value t52281 = P15_29201; ({ const Value t52282[] = {Value(((a2_29221 + 0.1) + ((e_29223 * b_29222) / 4.2))), Value(0.2), Value((b_29222 / 6.0)), Value((0.5 + (1.2 * num(({ const Value t52283[] = {i_29204, Value(e_29223)}; call(G.hash_268, undefined, t52283, uint32_t(2)); }))))), ({ const Value t52284[] = {({ Value t52285 = G.STRONG_3088; element(t52285, Jmod(double(i32(num(add(Value(e_29223), i_29204))) & i32(255.0)), 9.0)); })}; call(mat5_29203, undefined, t52284, uint32_t(1)); }), Value(false)}; invoke(t52281, NM(476), SITE(32762), t52282, uint32_t(6)); }); });
} }
}
}
{ double f3_29224 = 1.0;
for (; (f3_29224 < fl_29209); (f3_29224 = (f3_29224 + 1.0))) {
(void)({ const Value t52287[] = {K2_29200, P15_29201, Value(0.3), Value((num(w_29208) - 0.6)), Value(((3.6 * f3_29224) + 0.7)), Value(3.0), Value(1.7), r4_29202, Value((20.0 + (f3_29224 * 4.0))), sh4_29215, Value(less(({ const Value t52288[] = {Value(7.0)}; call(r4_29202, undefined, t52288, uint32_t(1)); }), Value(0.4), 0))}; call(G.wins_3309, undefined, t52287, uint32_t(11)); });
} }
if (less(({ const Value t52289[] = {Value(8.0)}; call(r4_29202, undefined, t52289, uint32_t(1)); }), Value(0.65), 0)) {
{
(void)({ const Value t52290 = P15_29201; ({ const Value t52291[] = {Value(0.2), Value(3.5), Value((num(w_29208) - 0.4)), Value(0.2), wood5_29213}; invoke(t52290, NM(476), SITE(32763), t52291, uint32_t(5)); }); });
(void)({ const Value t52292 = P15_29201; ({ const Value t52293[] = {({ Arr* t52294 = array(2); t52294->push(listed({listed({Value(0.2), Value(4.6)}), listed({Value((num(w_29208) - 0.2)), Value(4.6)})})); spread(t52294, ({ const Value t52295 = global(NM(122), SITE(32764)); ({ const Value t52296[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w3235, "", 2, {w_29208}, 2))}; invoke(t52295, NM(123), SITE(32765), t52296, uint32_t(2)); }); })); Value{t52294}; }), wood5_29213, Value(1.0)}; invoke(t52292, NM(210), SITE(32766), t52293, uint32_t(3)); }); });
if ((fl_29209 > 2.0)) {
(void)({ const Value t52297 = P15_29201; ({ const Value t52298[] = {listed({listed({listed({Value(0.3), Value(4.6)}), listed({Value(0.3), Value(7.0)})}), listed({listed({Value((num(w_29208) - 0.3)), Value(4.6)}), listed({Value((num(w_29208) - 0.3)), Value(7.0)})}), listed({listed({Value(0.1), Value(7.0)}), listed({Value((num(w_29208) - 0.1)), Value(7.0)})})}), wood5_29213, Value(1.4)}; invoke(t52297, NM(210), SITE(32767), t52298, uint32_t(3)); }); });
}
}
}
if ((less(({ const Value t52299[] = {Value(9.0)}; call(r4_29202, undefined, t52299, uint32_t(1)); }), Value(0.35), 0) && less(({ const Value t52300[] = {K2_29200, i_29204}; call(G.day10_3080, undefined, t52300, uint32_t(2)); }), Value(0.5), 1))) {
(void)({ const Value t52301 = K2_29200; ({ const Value t52302[] = {add(add(X_29206, Value(x_29217)), Value(1.6)), Value(60.0), ({ Obj* t52303 = object(3); copyInto(t52303, ({ const Value t52304 = K2_29200; ({ const Value t52305[] = {i_29204}; invoke(t52304, NM(631), SITE(32768), t52305, uint32_t(1)); }); })); t52303->put(NM(361), TX(1320)); t52303->put(NM(801), TX(1384)); Value{t52303}; })}; invoke(t52301, NM(505), SITE(32769), t52302, uint32_t(3)); }); });
}
if (less(get(L5_29207, NM(65), SITE(32770)), Value(0.01), 1)) {
(void)({ const Value t52306[] = {K2_29200, P15_29201, listed({listed({Value(x_29217), Value(3.1)})}), G.WARM17_3286, Value(1.0), Value(2.0)}; call(G.lampRow_3234, undefined, t52306, uint32_t(6)); });
}
return undefined;
}
Value w3233(const Call& c) { (void)c;  return Value(f3233(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// r4 116775
Value f3414(double i_30814, Value Q6_30806, Value z_30807, double j_30808) { Globals& G = *now_; 
return ({ const Value t55900[] = {({ const Value t55901 = get(Q6_30806, NM(1725), SITE(34869)); !t55901.none() ? t55901 : get(Q6_30806, NM(492), SITE(34870)); }), Value((7100.0 + i_30814)), Value(double(i32(num(z_30807)) | i32(0.0))), Value(j_30808)}; call(G.hash_268, undefined, t55900, uint32_t(4)); });
}
// function 117365
Value w3479(const Call& c) { (void)c;   const Value K2_31140 = c.fn->held_()[0]; const Value Q6_31141 = c.fn->held_()[1]; const double S44_31156 = num(c.fn->held_()[2]); const Value st6_31142 = c.fn->held_()[3];   
return f3448(K2_31140, Q6_31141, 51.0, 1.15, 9.0, (0.5 * S44_31156), 1.0, st6_31142);
}
// function 117479
Value w3506(const Call& c) { (void)c;   const Value U2_31321 = c.fn->held_()[0]; const Value out10_31323 = c.fn->held_()[1]; const Value K2_31319 = c.fn->held_()[2]; const Value Q6_31320 = c.fn->held_()[3];  Value i_31327 = c[0]; Value r4_31328 = c[1]; 
double X_31329 = (num(add(i_31327, Value(0.5))) * 34.0);
if (truthy(({ const Value t57089 = U2_31321; ({ const Value t57090[] = {Value(X_31329), Value(58.0), Value(14.0)}; invoke(t57089, NM(446), SITE(35620), t57090, uint32_t(3)); }); }))) {
(void)({ const Value t57091 = out10_31323; ({ const Value t57092[] = {listed({Value(57.6), Value(function(w3507, "", 0, {K2_31319, Q6_31320, U2_31321, Value(X_31329), r4_31328}, 2))})}; invoke(t57091, NM(2), SITE(35621), t57092, uint32_t(1)); }); });
}
return undefined;
}
// boats 117912
Value f3543(Value K2_31617, Value Q6_31618) { Globals& G = *now_; 
if (truthy(get(K2_31617, NM(1720), SITE(36037)))) {
return undefined;
}
for (Walk t57868(listed({listed({Value(150.0), Value(2.2), Value(150.0)}), listed({Value(98.0), Value((-1.6)), Value(120.0)})})); t57868.next();) { const Value t57869 = listOf(t57868.now()); Value z_31619 = element(t57869, 0.0); Value v_31620 = element(t57869, 1.0); Value G22_31621 = element(t57869, 2.0);
{
const Value t57871 = listOf(({ const Value t57870[] = {K2_31617, z_31619, Value(20.0)}; call(G.span3_3681, undefined, t57870, uint32_t(3)); })); Value x02_31622 = element(t57871, 0.0); Value x12_31623 = element(t57871, 1.0); double off3_31624 = (num(v_31620) * num(get(K2_31617, NM(502), SITE(36038))));
{ Box* i_31625 = box(Value(std::floor(((num(x02_31622) - off3_31624) / num(G22_31621)))));
for (bool t57872 = false;; t57872 = true) { if (t57872) { i_31625 = box(i_31625->v); (i_31625->v = Value((num(i_31625->v) + 1.0)));
 } if (!({ Value t57873 = i_31625->v; less(t57873, Value(std::ceil(((num(x12_31623) - off3_31624) / num(G22_31621)))), 2); })) break;
{

if (less(f3544(0.0, Q6_31618, z_31619, i_31625), Value(0.7), 1)) {
continue;
}
double X_31627 = ((num(({ Value t57874 = i_31625->v; add(t57874, f3544(1.0, Q6_31618, z_31619, i_31625)); })) * num(G22_31621)) + off3_31624);
if ((less(Value(X_31627), add(({ const Value t57875 = Q6_31618; ({ const Value t57876[] = {z_31619}; invoke(t57875, NM(60), SITE(36039), t57876, uint32_t(1)); }); }), Value(14.0)), 0) || (X_31627 > (num(({ const Value t57877 = Q6_31618; ({ const Value t57878[] = {z_31619}; invoke(t57877, NM(129), SITE(36040), t57878, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
double m3_31628 = ({ Value t57879 = get(K2_31617, NM(116), SITE(36041)); (num(t57879) / num(add(z_31619, get(K2_31617, NM(587), SITE(36042))))); }); Value P15_31629 = ({ const Value t57880[] = {K2_31617, ({ const Value t57881 = K2_31617; ({ const Value t57882[] = {Value(X_31627), z_31619}; invoke(t57881, NM(592), SITE(36043), t57882, uint32_t(2)); }); }), ({ const Value t57883 = K2_31617; ({ const Value t57884[] = {Value(({ double t57889 = ({ Value t57887 = ({ const Value t57885 = Q6_31618; ({ const Value t57886[] = {Value(X_31627)}; invoke(t57885, NM(640), SITE(36044), t57886, uint32_t(1)); }); }); (num(t57887) - G.DEEP2_3717); }); (t57889 + (0.06 * std::sin(num(({ double t57888 = (num(get(K2_31617, NM(502), SITE(36045))) * 0.9); add(Value(t57888), i_31625->v); }))))); })), z_31619}; invoke(t57883, NM(593), SITE(36046), t57884, uint32_t(2)); }); }), Value(m3_31628), ({ const Value t57890 = K2_31617; ({ const Value t57891[] = {get(K2_31617, NM(49), SITE(36047)), Value(0.7)}; invoke(t57890, NM(555), SITE(36048), t57891, uint32_t(2)); }); }), Value(Jsign(num(v_31620)))}; call(G.pen5_3174, undefined, t57880, uint32_t(6)); }); bool big4_31631 = less(f3544(2.0, Q6_31618, z_31619, i_31625), Value(0.4), 0);
(void)({ const double t57892 = 0.8; set(get(K2_31617, NM(186), SITE(36049)), NM(290), Value(t57892), SITE(36050)); t57892; });
if (big4_31631) {
{
(void)({ const Value t57893 = P15_31629; ({ const Value t57894[] = {listed({listed({Value((-9.0)), Value(1.4)}), listed({Value((-8.4)), Value(0.0)}), listed({Value(7.6), Value(0.0)}), listed({Value(9.4), Value(0.6), Value(10.0), Value(1.7)})}), f3545(listed({Value(206.0), Value(208.0), Value(204.0)}), K2_31617)}; invoke(t57893, NM(747), SITE(36051), t57894, uint32_t(2)); }); });
(void)({ const Value t57895 = P15_31629; ({ const Value t57896[] = {listed({listed({Value((-7.0)), Value(1.5)}), listed({Value((-6.6)), Value(3.8), Value((-3.0)), Value(3.9)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.4), Value(3.4), Value(7.0), Value(1.7)})}), ({ const Value t57897 = K2_31617; ({ const Value t57898[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 + (0.6 * num(get(get(K2_31617, NM(207), SITE(36052)), NM(65), SITE(36053))))))}; invoke(t57897, NM(555), SITE(36054), t57898, uint32_t(2)); }); })}; invoke(t57895, NM(747), SITE(36055), t57896, uint32_t(2)); }); });
(void)({ const Value t57899 = P15_31629; ({ const Value t57900[] = {({ const Value t57901 = listed({Value((-4.0)), Value((-1.0)), Value(2.0)}); ({ const Value t57902[] = {Value(function(w3546, "", 1, {}, 2))}; invoke(t57901, NM(16), SITE(36056), t57902, uint32_t(1)); }); })}; invoke(t57899, NM(210), SITE(36057), t57900, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t57903 = P15_31629; ({ const Value t57904[] = {listed({listed({Value((-3.0)), Value(0.9)}), listed({Value((-2.6)), Value(0.0)}), listed({Value(2.4), Value(0.0)}), listed({Value(3.2), Value(0.3), Value(3.6), Value(1.1)})}), f3545(({ const Value t57906 = ({ Value t57905 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(200.0), Value(168.0)})}); element(t57905, double(i32(Jmod(num(i_31625->v), 3.0)) & i32(3.0))); }); truthy(t57906) ? t57906 : listed({Value(214.0), Value(200.0), Value(168.0)}); }), K2_31617)}; invoke(t57903, NM(747), SITE(36058), t57904, uint32_t(2)); }); });
(void)({ const Value t57907 = P15_31629; ({ const Value t57908[] = {Value((-0.6)), Value(1.5), Value(0.24), f3545(listed({Value(180.0), Value(140.0), Value(110.0)}), K2_31617)}; invoke(t57907, NM(349), SITE(36059), t57908, uint32_t(4)); }); });
(void)({ const Value t57909 = P15_31629; ({ const Value t57910[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-0.6)), Value(1.3)})})}), f3545(listed({Value(70.0), Value(90.0), Value(120.0)}), K2_31617), Value(Jmax(1.4, (0.4 * m3_31628)))}; invoke(t57909, NM(210), SITE(36060), t57910, uint32_t(3)); }); });
}
}
(void)({ Value t57914 = get(K2_31617, NM(186), SITE(36062)); ({ const Value t57913 = ({ const Value t57911 = K2_31617; ({ const Value t57912[] = {G.WARM21_3624, Value(0.28)}; invoke(t57911, NM(555), SITE(36061), t57912, uint32_t(2)); }); }); set(t57914, NM(27), t57913, SITE(36063)); t57913; }); });
{ double e_31635 = 0.0;
for (; (e_31635 < 4.0); (e_31635 = (e_31635 + 1.0))) {
(void)({ const Value t57916 = get(K2_31617, NM(186), SITE(36064)); ({ const Value t57917[] = {Value(({ Value t57920 = ({ const Value t57918 = P15_31629; ({ const Value t57919[] = {Value(0.0)}; invoke(t57918, NM(477), SITE(36065), t57919, uint32_t(1)); }); }); (num(t57920) - (((4.0 - e_31635) * m3_31628) * 0.6)); })), ({ const Value t57921 = P15_31629; ({ const Value t57922[] = {Value(((-0.5) - (e_31635 * 0.7)))}; invoke(t57921, NM(560), SITE(36066), t57922, uint32_t(1)); }); }), Value((((4.0 - e_31635) * m3_31628) * 1.2)), Value(1.0)}; invoke(t57916, NM(46), SITE(36067), t57917, uint32_t(4)); }); });
} }
}
} }
}
}
return undefined;
}
// t 117985
Value f3551(Value q2_31680, Value K2_31662) { 
return ({ const Value t58074 = K2_31662; ({ const Value t58075[] = {({ const Value t58076 = K2_31662; ({ const Value t58077[] = {({ const Value t58078 = get(K2_31662, NM(207), SITE(36160)); ({ const Value t58079[] = {q2_31680}; invoke(t58078, NM(193), SITE(36161), t58079, uint32_t(1)); }); }), get(get(K2_31662, NM(207), SITE(36162)), NM(104), SITE(36163)), Value(0.14)}; invoke(t58076, NM(556), SITE(36164), t58077, uint32_t(3)); }); })}; invoke(t58074, NM(555), SITE(36165), t58075, uint32_t(1)); }); });
}
// molten 118011
Value f3552(Value K2_31689, Value Q6_31690, double z_31691) { Globals& G = *now_; 
if (truthy(get(K2_31689, NM(1720), SITE(36166)))) {
{
(void)({ const Value t58080 = K2_31689; ({ const Value t58081[] = {TX(2344), made(SHAPE(560), {Value(z_31691)})}; invoke(t58080, NM(1720), SITE(36167), t58081, uint32_t(2)); }); });
return undefined;
}
}
const Value t58082 = K2_31689; needObject(t58082); Value c2_31692 = get(t58082, NM(186), SITE(36168)); Value time_31693 = get(t58082, NM(502), SITE(36169)); const Value t58084 = listOf(({ const Value t58083[] = {K2_31689, Value(z_31691), Value(9.0)}; call(G.span3_3681, undefined, t58083, uint32_t(3)); })); Value x02_31694 = element(t58084, 0.0); Value x12_31695 = element(t58084, 1.0); double a2_31696 = Jmax(num(x02_31694), num(add(({ const Value t58085 = Q6_31690; ({ const Value t58086[] = {Value(z_31691)}; invoke(t58085, NM(60), SITE(36170), t58086, uint32_t(1)); }); }), Value(6.0)))); double b_31697 = Jmin(num(x12_31695), (num(({ const Value t58087 = Q6_31690; ({ const Value t58088[] = {Value(z_31691)}; invoke(t58087, NM(129), SITE(36171), t58088, uint32_t(1)); }); })) - 6.0));
if ((b_31697 <= a2_31696)) {
return undefined;
}
double m3_31699 = ({ Value t58089 = get(K2_31689, NM(116), SITE(36172)); (num(t58089) / num(add(Value(z_31691), get(K2_31689, NM(587), SITE(36173))))); }); double h4_31700 = Jmax(2.4, (2.2 * m3_31699)); Value g_31701 = ({ const Value t58090 = c2_31692; ({ const Value t58091[] = {Value(0.0), Value((num(f3553(get(K2_31689, NM(103), SITE(36174)), K2_31689, Q6_31690, z_31691)) - (26.0 * m3_31699))), Value(0.0), add(f3553(get(K2_31689, NM(103), SITE(36175)), K2_31689, Q6_31690, z_31691), Value(h4_31700))}; invoke(t58090, NM(301), SITE(36176), t58091, uint32_t(4)); }); });
(void)({ const Value t58092 = g_31701; ({ const Value t58093[] = {Value(0.0), ({ const Value t58094 = K2_31689; ({ const Value t58095[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.0)}; invoke(t58094, NM(555), SITE(36177), t58095, uint32_t(2)); }); })}; invoke(t58092, NM(45), SITE(36178), t58093, uint32_t(2)); }); });
(void)({ const Value t58096 = g_31701; ({ const Value t58097[] = {Value(1.0), ({ const Value t58098 = K2_31689; ({ const Value t58099[] = {listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t58098, NM(555), SITE(36179), t58099, uint32_t(2)); }); })}; invoke(t58096, NM(45), SITE(36180), t58097, uint32_t(2)); }); });
(void)({ const Value t58100 = g_31701; set(c2_31692, NM(27), t58100, SITE(36181)); t58100; });
(void)({ const Value t58101 = c2_31692; ({ const Value t58102[] = {({ const Value t58103 = K2_31689; ({ const Value t58104[] = {Value(a2_31696), Value(z_31691)}; invoke(t58103, NM(592), SITE(36182), t58104, uint32_t(2)); }); }), Value((num(f3553(get(K2_31689, NM(103), SITE(36183)), K2_31689, Q6_31690, z_31691)) - (26.0 * m3_31699))), Value(({ Value t58109 = ({ const Value t58105 = K2_31689; ({ const Value t58106[] = {Value(b_31697), Value(z_31691)}; invoke(t58105, NM(592), SITE(36184), t58106, uint32_t(2)); }); }); (num(t58109) - num(({ const Value t58107 = K2_31689; ({ const Value t58108[] = {Value(a2_31696), Value(z_31691)}; invoke(t58107, NM(592), SITE(36185), t58108, uint32_t(2)); }); }))); })), Value(((26.0 * m3_31699) + h4_31700))}; invoke(t58101, NM(46), SITE(36186), t58102, uint32_t(4)); }); });
(void)({ const Value t58110 = c2_31692; invoke(t58110, NM(119), SITE(36187), nullptr, uint32_t(0)); });
(void)({ const Value t58111 = c2_31692; ({ const Value t58112[] = {({ const Value t58113 = K2_31689; ({ const Value t58114[] = {Value(a2_31696), Value(z_31691)}; invoke(t58113, NM(592), SITE(36188), t58114, uint32_t(2)); }); }), f3553(Value(a2_31696), K2_31689, Q6_31690, z_31691)}; invoke(t58111, NM(326), SITE(36189), t58112, uint32_t(2)); }); });
(void)({ const Value t58115 = c2_31692; ({ const Value t58116[] = {({ const Value t58117 = K2_31689; ({ const Value t58118[] = {Value(b_31697), Value(z_31691)}; invoke(t58117, NM(592), SITE(36190), t58118, uint32_t(2)); }); }), f3553(Value(b_31697), K2_31689, Q6_31690, z_31691)}; invoke(t58115, NM(276), SITE(36191), t58116, uint32_t(2)); }); });
(void)({ const Value t58119 = c2_31692; ({ const Value t58120[] = {({ const Value t58121 = K2_31689; ({ const Value t58122[] = {Value(b_31697), Value(z_31691)}; invoke(t58121, NM(592), SITE(36192), t58122, uint32_t(2)); }); }), add(f3553(Value(b_31697), K2_31689, Q6_31690, z_31691), Value(h4_31700))}; invoke(t58119, NM(276), SITE(36193), t58120, uint32_t(2)); }); });
(void)({ const Value t58123 = c2_31692; ({ const Value t58124[] = {({ const Value t58125 = K2_31689; ({ const Value t58126[] = {Value(a2_31696), Value(z_31691)}; invoke(t58125, NM(592), SITE(36194), t58126, uint32_t(2)); }); }), add(f3553(Value(a2_31696), K2_31689, Q6_31690, z_31691), Value(h4_31700))}; invoke(t58123, NM(276), SITE(36195), t58124, uint32_t(2)); }); });
(void)({ const Value t58129 = ({ const Value t58127 = K2_31689; ({ const Value t58128[] = {listed({Value(255.0), Value(176.0), Value(84.0)})}; invoke(t58127, NM(555), SITE(36196), t58128, uint32_t(1)); }); }); set(c2_31692, NM(27), t58129, SITE(36197)); t58129; });
(void)({ const Value t58130 = c2_31692; invoke(t58130, NM(204), SITE(36198), nullptr, uint32_t(0)); });
(void)({ const Value t58133 = ({ const Value t58131 = K2_31689; ({ const Value t58132[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.8)}; invoke(t58131, NM(555), SITE(36199), t58132, uint32_t(2)); }); }); set(c2_31692, NM(27), t58133, SITE(36200)); t58133; });
double off3_31702 = (num(time_31693) * 1.6);
{ double i_31704 = std::floor(((a2_31696 - off3_31702) / 7.0));
for (; (i_31704 < ((b_31697 - off3_31702) / 7.0)); (i_31704 = (i_31704 + 1.0))) {
{
Value r4_31705 = ({ const Value t58135[] = {Value(3.0), Value(i_31704)}; call(G.hash_268, undefined, t58135, uint32_t(2)); });
if (less(r4_31705, Value(0.6), 1)) {
continue;
}
double X_31706 = ((i_31704 * 7.0) + off3_31702);
if (((X_31706 < a2_31696) || ((X_31706 + 4.0) > b_31697))) {
continue;
}
(void)({ const Value t58136 = c2_31692; ({ const Value t58137[] = {({ const Value t58138 = K2_31689; ({ const Value t58139[] = {Value(X_31706), Value(z_31691)}; invoke(t58138, NM(592), SITE(36201), t58139, uint32_t(2)); }); }), ({ Value t58141 = f3553(Value(X_31706), K2_31689, Q6_31690, z_31691); add(t58141, Value((h4_31700 * (0.2 + (0.5 * num(({ const Value t58140[] = {Value(4.0), Value(i_31704)}; call(G.hash_268, undefined, t58140, uint32_t(2)); }))))))); }), Value(((1.5 + (3.0 * num(r4_31705))) * m3_31699)), Value(Jmax(1.0, (0.4 * m3_31699)))}; invoke(t58136, NM(46), SITE(36202), t58137, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 118263
Value w3579(const Call& c) { (void)c;   const Value q2_31879 = c.fn->held_()[0];  Value v_31890 = c[0]; Value i2_31891 = c[1]; 
return Value((num(add(v_31890, element(q2_31879, i2_31891))) / 2.0));
}
// fit5 119175
Value f3641(Value t_32368, double h5_32369, Value q__32370, Value P15_32354, Value K2_32343) { Globals& G = *now_; 
return ({ const Value t59469 = P15_32354; ({ const Value t59470[] = {t_32368, Value((-1.65)), Value(3.7), Value(Jmin(h5_32369, (4.5 / (num(lengthOf(t_32368, SITE(37089))) * 0.44)))), ({ const Value t59471[] = {K2_32343, q__32370, Value(0.95)}; call(G.lit5_3757, undefined, t59471, uint32_t(3)); })}; invoke(t59469, NM(39), SITE(37090), t59470, uint32_t(5)); }); });
}
// stands 119477
Value f3667(Value K2_32554, Value w_32555) { Globals& G = *now_; 
double m3_32556 = ({ Value t59904 = get(K2_32554, NM(116), SITE(37302)); (num(t59904) / num(({ Value t59903 = get(w_32555, NM(493), SITE(37303)); add(t59903, get(K2_32554, NM(587), SITE(37304))); }))); }); Value x_32557 = ({ const Value t59905 = K2_32554; ({ const Value t59906[] = {get(w_32555, NM(477), SITE(37305)), get(w_32555, NM(493), SITE(37306))}; invoke(t59905, NM(592), SITE(37307), t59906, uint32_t(2)); }); });
if ((less(x_32557, Value((num(get(get(K2_32554, NM(476), SITE(37308)), NM(7), SITE(37309))) - 20.0)), 0) || less(x_32557, add(get(K2_32554, NM(595), SITE(37310)), Value(20.0)), 1))) {
return undefined;
}
if (truthy(get(w_32555, NM(880), SITE(37311)))) {
(void)({ Value t59913 = ({ const Value t59907 = K2_32554; ({ const Value t59908[] = {add(({ const Value t59909 = get(K2_32554, NM(500), SITE(37312)); ({ const Value t59910[] = {get(w_32555, NM(477), SITE(37313))}; invoke(t59909, NM(42), SITE(37314), t59910, uint32_t(1)); }); }), Value(0.22)), get(w_32555, NM(493), SITE(37315))}; invoke(t59907, NM(593), SITE(37316), t59908, uint32_t(2)); }); }); f3692(K2_32554, x_32557, t59913, m3_32556, made(SHAPE(593), {get(w_32555, NM(80), SITE(37317)), get(w_32555, NM(370), SITE(37318)), get(w_32555, NM(361), SITE(37319)), ({ const Value t59911 = K2_32554; ({ const Value t59912[] = {G.BLACK18_3752, Value(0.55)}; invoke(t59911, NM(555), SITE(37320), t59912, uint32_t(2)); }); }), Value(function(w3668, "tone", 1, {K2_32554}, 2))})); });
} else {
(void)({ Value t59915 = get(w_32555, NM(477), SITE(37321)); Value t59916 = get(w_32555, NM(493), SITE(37322)); f3442(K2_32554, t59915, t59916, ({ Obj* t59914 = object(7); copyInto(t59914, f3439(get(w_32555, NM(80), SITE(37323)))); copyInto(t59914, (truthy(get(w_32555, NM(455), SITE(37324))) ? made(SHAPE(594), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t59914, (truthy(get(w_32555, NM(281), SITE(37325))) ? made(SHAPE(595), {Value(4.0), TX(2377), TX(1777)}) : Value(0.0))); t59914->put(NM(370), get(w_32555, NM(370), SITE(37326))); t59914->put(NM(361), get(w_32555, NM(361), SITE(37327))); t59914->put(NM(80), Value(Jmod(num(get(w_32555, NM(80), SITE(37328))), 97.0))); t59914->put(NM(323), Value(0.8)); Value{t59914}; }), 0.22); });
}
return undefined;
}
// r4 123364
Value f3853(double n3_33979, Value s2_33968) { Globals& G = *now_; 
return ({ const Value t63092[] = {s2_33968, Value(n3_33979), Value(39.0)}; call(G.hash_268, undefined, t63092, uint32_t(3)); });
}
// function 123367
Value w3855(const Call& c) { (void)c;     Value v_33981 = c[0]; 
return Value((num(v_33981) * 0.82));
}
// zn 123431
double f3867(Value X_34056, double Zn_34018, double H7_34020, Value a0_34043, Value b0_34044) { Globals& G = *now_; 
return (Zn_34018 + (5.5 * (1.0 - num(({ const Value t63329[] = {Value(f3866(X_34056, H7_34020, a0_34043, b0_34044)), Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t63329, uint32_t(3)); })))));
}
Value w3867(const Call& c) { (void)c; const double Zn_34018 = num(c.fn->held_()[0]); const double H7_34020 = num(c.fn->held_()[1]); const Value a0_34043 = c.fn->held_()[2]; const Value b0_34044 = c.fn->held_()[3]; return Value(f3867(c[0], Zn_34018, H7_34020, a0_34043, b0_34044)); }
// function 123563
Value w3883(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34110 = c.fn->held_()[0];  Value X_34147 = c[0]; 
return ({ const Value t63557[] = {K2_34110, X_34147}; call(G.lookAt2_3961, undefined, t63557, uint32_t(2)); });
}
// r4 129125
Value f4041(double e_35445, Value sd_35424, Value n3_35437, double j_35439) { Globals& G = *now_; 
return ({ const Value t66819[] = {sd_35424, Value(((1920.0 + (num(n3_35437) * 20.0)) + e_35445)), Value(j_35439)}; call(G.hash_268, undefined, t66819, uint32_t(3)); });
}
// function 129140
Value w4046(const Call& c) { (void)c;   const double M7_35463 = num(c.fn->held_()[0]); const double wide4_35455 = num(c.fn->held_()[1]); const Value k_35473 = c.fn->held_()[2]; const Value e_35474 = c.fn->held_()[3]; const double h4_35454 = num(c.fn->held_()[4]); const Value u_35472 = c.fn->held_()[5]; const Value put7_35458 = c.fn->held_()[6]; const Value q2_35459 = c.fn->held_()[7]; const Value side8_35453 = c.fn->held_()[8]; const double d0_35460 = num(c.fn->held_()[9]); const Value y02_35461 = c.fn->held_()[10]; const double lean6_35464 = num(c.fn->held_()[11]); const Value seed2_35456 = c.fn->held_()[12];  Value __35475 = c[0]; Value i_35476 = c[1]; 
double a2_35477 = ((num(i_35476) / M7_35463) * 6.2832); double b_35478 = ({ double t66852 = ((wide4_35455 / 2.0) * num(k_35473)); (t66852 * (0.8 + (0.4 * ({ double t66851 = (0.6 * num(f4044(Value(5.0), i_35476, seed2_35456))); (t66851 + (0.4 * num(f4044(add(Value(6.0), e_35474), i_35476, seed2_35456)))); })))); }); double y_35479 = (h4_35454 * num(add(u_35472, Value((truthy(({ const Value t66854 = e_35474; !truthy(t66854) ? t66854 : Value(less(e_35474, Value(5.0), 0)); })) ? ({ double t66853 = (less(e_35474, Value(2.0), 1) ? 0.15 : 0.1); (t66853 * (num(f4044(add(Value(12.0), e_35474), i_35476, seed2_35456)) - 0.5)); }) : 0.0)))));
return ({ const Value t66855[] = {q2_35459, Value(((num(side8_35453) * num(add((less(side8_35453, Value(0.0), 0) ? get(q2_35459, NM(1784), SITE(40973)) : get(q2_35459, NM(1785), SITE(40974))), Value(d0_35460)))) + (b_35478 * std::sin(a2_35477)))), Value(((num(y02_35461) - (truthy(e_35474) ? 0.0 : 6.0)) + y_35479)), Value(((b_35478 * std::cos(a2_35477)) + (((lean6_35464 * num(u_35472)) * wide4_35455) * 0.5)))}; call(put7_35458, undefined, t66855, uint32_t(4)); });
}
// vines2 129151
Value f4049(Value sc_35492, Value X_35493, Value z_35494, Value side8_35495) { Globals& G = *now_; 
Value w_35496 = get(sc_35492, NM(4), SITE(40975));
if ((!equal(get(get(w_35496, NM(104), SITE(40976)), NM(80), SITE(40977)), TX(49)) || less(z_35494, Value(260.0), 0))) {
return null;
}
Value n3_35497 = ({ const Value t66858[] = {z_35494}; call(G.rowOf2_4165, undefined, t66858, uint32_t(1)); }); Value Q6_35498 = element(G.Z4_4160, n3_35497); Value W9_35499 = element(G.PANEL2_4173, Q6_35498);
if (!truthy(W9_35499)) {
return null;
}
double i_35500 = std::floor((num(X_35493) / num(W9_35499))); double k_35501 = (i_35500 + (less(side8_35495, Value(0.0), 1) ? G.OTHER2_4161 : 0.0)); Value R6_35503 = ({ const Value t66859 = w_35496; ({ const Value t66860[] = {Value(({ double t66861 = (i_35500 * num(W9_35499)); (t66861 + (num(W9_35499) / 2.0)); })), Value(function(w4051, "", 1, {}, 2))}; invoke(t66859, NM(267), SITE(40978), t66860, uint32_t(2)); }); });
if (((!truthy(R6_35503) || ({ Value t66862 = f4050(0.0, w_35496, k_35501, n3_35497); less(t66862, Value((equal(Q6_35498, Value(480.0)) ? 0.4 : 0.9)), 1); })) || less(X_35493, Value(({ double t66863 = (i_35500 * num(W9_35499)); (t66863 + (num(W9_35499) * (0.82 + (0.18 * num(f4050(1.0, w_35496, k_35501, n3_35497)))))); })), 1))) {
return null;
}
double v_35504 = ({ double t66865 = (num(Q6_35498) - num(z_35494)); (t66865 / (num(Q6_35498) - num(({ Value t66864 = G.Z4_4160; element(t66864, add(n3_35497, Value(1.0))); })))); });
if ((equal(Q6_35498, Value(480.0)) ? ((v_35504 < 0.1) || (v_35504 > 0.6)) : (v_35504 < (0.1 + (0.22 * num(f4050(2.0, w_35496, k_35501, n3_35497))))))) {
return null;
}
return made(SHAPE(653), {({ const Value t66869 = f1150(({ const Value t66867 = ({ const Value t66866[] = {get(sc_35492, NM(614), SITE(40979))}; call(G.VINES_1201, undefined, t66866, uint32_t(1)); }); ({ const Value t66868[] = {Value(double(i32((num(f4050(3.0, w_35496, k_35501, n3_35497)) * 3.0)) | i32(0.0)))}; call(t66867, undefined, t66868, uint32_t(1)); }); }), undefined); ({ const Value t66870[] = {Value(function(w4052, "", 1, {}, 2))}; invoke(t66869, NM(16), SITE(40980), t66870, uint32_t(1)); }); }), Value(1.0), Value((num(W9_35499) / 26.0)), Value(1.0), add(Value((((k_35501 + 50000.0) * 64.0) + 13.0)), n3_35497), Value((i_35500 * num(W9_35499))), Value(({ double t66871 = (i_35500 * num(W9_35499)); (t66871 + (num(W9_35499) * (0.82 + (0.18 * num(f4050(1.0, w_35496, k_35501, n3_35497)))))); }))});
}
// banks 129187
Value f4055(Value sc_35541, Value L5_35542, Value out10_35543, double S03_35544, Value len3_35545, Value free4_35546) { Globals& G = *now_; 
if (!truthy(({ Value t66920 = G.PLOTS_4163; element(t66920, get(get(get(sc_35541, NM(4), SITE(41037)), NM(104), SITE(41038)), NM(80), SITE(41039))); }))) {
return undefined;
}
Value col_35547 = ({ const Value t66921 = sc_35541; ({ const Value t66922[] = {f1150(listed({Value(112.0), Value(122.0), Value(66.0)}), undefined)}; invoke(t66921, NM(584), SITE(41040), t66922, uint32_t(1)); }); }); Value low9_35548 = f1150(listed({Value(92.0), Value(100.0), Value(56.0)}), undefined);
for (Walk t66923(listed({Value((-1.0)), Value(1.0)})); t66923.next();) { Value side8_35549 = t66923.now();
{

{ double n3_35561 = 8.0;
for (; (n3_35561 <= 11.0); (n3_35561 = (n3_35561 + 1.0))) {
{
Value z0_35562 = ({ const Value t66927 = ({ Value t66925 = G.Z4_4160; element(t66925, (n3_35561 + 1.0)); }); !t66927.none() ? t66927 : Value(Jmax(40.5, num(add(({ const Value t66926[] = {get(sc_35541, NM(4), SITE(41041)), Value((S03_35544 + (num(len3_35545) / 2.0))), side8_35549}; call(G.tarAt_1498, undefined, t66926, uint32_t(3)); }), Value(4.5))))); }); Value z1_35563 = ({ Value t66928 = G.Z4_4160; element(t66928, n3_35561); }); bool front7_35564 = (n3_35561 == 11.0);
if (((num(z1_35563) - num(z0_35562)) < 4.0)) {
continue;
}
Value last4_35565 = null;
{ double X_35566 = (S03_35544 + 5.0);
for (; ({ double t66930 = X_35566; less(Value(t66930), add(Value(S03_35544), len3_35545), 0); }); (void)(X_35566 = (X_35566 + 10.0))) {
{
Value r4_35567 = ({ double t66931 = X_35566; f4027(sc_35541, Value(t66931), Value(n3_35561), side8_35549); });
if ((!truthy(r4_35567) || !truthy(({ const Value t66932[] = {Value(X_35566), Value(4.0)}; call(free4_35546, undefined, t66932, uint32_t(2)); })))) {
{
(void)(last4_35565 = null);
continue;
}
}
{
Value a2_35568 = f4056(Value((X_35566 - 5.0)), z1_35563, sc_35541, out10_35543, side8_35549); Value b_35569 = f4056(Value((X_35566 + 5.0)), z1_35563, sc_35541, out10_35543, side8_35549);
if (truthy(({ const Value t66935 = ({ const Value t66933 = a2_35568; !truthy(t66933) ? t66933 : b_35569; }); !truthy(t66935) ? t66935 : Value((std::fabs(({ Value t66934 = get(a2_35568, NM(140), SITE(41042)); (num(t66934) - num(get(b_35569, NM(140), SITE(41043)))); })) < 3.0)); }))) {
{
(void)({ const Value t66936 = L5_35542; ({ const Value t66937[] = {({ const Value t66938 = a2_35568; ({ const Value t66939[] = {Value((num(get(a2_35568, NM(140), SITE(41044))) - 0.1)), Value((-0.5))}; invoke(t66938, NM(549), SITE(41045), t66939, uint32_t(2)); }); }), ({ const Value t66940 = b_35569; ({ const Value t66941[] = {Value((num(get(b_35569, NM(140), SITE(41046))) - 0.1)), Value((-0.5))}; invoke(t66940, NM(549), SITE(41047), t66941, uint32_t(2)); }); }), ({ const Value t66942 = b_35569; ({ const Value t66943[] = {add(get(b_35569, NM(140), SITE(41048)), Value(0.34)), Value(0.0)}; invoke(t66942, NM(549), SITE(41049), t66943, uint32_t(2)); }); }), ({ const Value t66944 = a2_35568; ({ const Value t66945[] = {add(get(a2_35568, NM(140), SITE(41050)), Value(0.34)), Value(0.0)}; invoke(t66944, NM(549), SITE(41051), t66945, uint32_t(2)); }); }), col_35547, Value(0.0)}; invoke(t66936, NM(1749), SITE(41052), t66937, uint32_t(6)); }); });
(void)({ const Value t66946 = L5_35542; ({ const Value t66947[] = {({ const Value t66948 = a2_35568; ({ const Value t66949[] = {add(get(a2_35568, NM(140), SITE(41053)), Value(0.34)), Value(0.0)}; invoke(t66948, NM(549), SITE(41054), t66949, uint32_t(2)); }); }), ({ const Value t66950 = b_35569; ({ const Value t66951[] = {add(get(b_35569, NM(140), SITE(41055)), Value(0.34)), Value(0.0)}; invoke(t66950, NM(549), SITE(41056), t66951, uint32_t(2)); }); }), ({ const Value t66952 = b_35569; ({ const Value t66953[] = {Value((num(get(b_35569, NM(140), SITE(41057))) - 0.1)), Value(0.5)}; invoke(t66952, NM(549), SITE(41058), t66953, uint32_t(2)); }); }), ({ const Value t66954 = a2_35568; ({ const Value t66955[] = {Value((num(get(a2_35568, NM(140), SITE(41059))) - 0.1)), Value(0.5)}; invoke(t66954, NM(549), SITE(41060), t66955, uint32_t(2)); }); }), low9_35548, Value(0.0)}; invoke(t66946, NM(1749), SITE(41061), t66947, uint32_t(6)); }); });
}
}
}
if (front7_35564) {
{
Value g_35570 = get(({ const Value t66956 = sc_35541; ({ const Value t66957[] = {Value(X_35566), Value((num(z0_35562) - 2.0)), Value(0.0), side8_35549}; invoke(t66956, NM(1787), SITE(41062), t66957, uint32_t(4)); }); }), NM(186), SITE(41063)); Value col2_35571 = ({ const Value t66958 = sc_35541; ({ const Value t66959[] = {({ const Value t66960 = g_35570; ({ const Value t66961[] = {Value(function(w4058, "", 1, {}, 2))}; invoke(t66960, NM(16), SITE(41064), t66961, uint32_t(1)); }); })}; invoke(t66958, NM(584), SITE(41065), t66959, uint32_t(1)); }); }); Value low10_35572 = ({ const Value t66962 = g_35570; ({ const Value t66963[] = {Value(function(w4059, "", 1, {}, 2))}; invoke(t66962, NM(16), SITE(41066), t66963, uint32_t(1)); }); }); Value a2_35573 = f4056(Value((X_35566 - 5.0)), z0_35562, sc_35541, out10_35543, side8_35549); Value b_35574 = f4056(Value((X_35566 + 5.0)), z0_35562, sc_35541, out10_35543, side8_35549);
if (truthy(({ const Value t66966 = ({ const Value t66964 = a2_35573; !truthy(t66964) ? t66964 : b_35574; }); !truthy(t66966) ? t66966 : Value((std::fabs(({ Value t66965 = get(a2_35573, NM(140), SITE(41067)); (num(t66965) - num(get(b_35574, NM(140), SITE(41068)))); })) < 3.0)); }))) {
{
(void)({ const Value t66967 = L5_35542; ({ const Value t66968[] = {({ const Value t66969 = a2_35573; ({ const Value t66970[] = {Value((num(get(a2_35573, NM(140), SITE(41069))) - 0.1)), Value((-0.5))}; invoke(t66969, NM(549), SITE(41070), t66970, uint32_t(2)); }); }), ({ const Value t66971 = b_35574; ({ const Value t66972[] = {Value((num(get(b_35574, NM(140), SITE(41071))) - 0.1)), Value((-0.5))}; invoke(t66971, NM(549), SITE(41072), t66972, uint32_t(2)); }); }), ({ const Value t66973 = b_35574; ({ const Value t66974[] = {add(get(b_35574, NM(140), SITE(41073)), Value(0.24)), Value(0.0)}; invoke(t66973, NM(549), SITE(41074), t66974, uint32_t(2)); }); }), ({ const Value t66975 = a2_35573; ({ const Value t66976[] = {add(get(a2_35573, NM(140), SITE(41075)), Value(0.24)), Value(0.0)}; invoke(t66975, NM(549), SITE(41076), t66976, uint32_t(2)); }); }), col2_35571, Value(0.0)}; invoke(t66967, NM(1749), SITE(41077), t66968, uint32_t(6)); }); });
(void)({ const Value t66977 = L5_35542; ({ const Value t66978[] = {({ const Value t66979 = a2_35573; ({ const Value t66980[] = {add(get(a2_35573, NM(140), SITE(41078)), Value(0.24)), Value(0.0)}; invoke(t66979, NM(549), SITE(41079), t66980, uint32_t(2)); }); }), ({ const Value t66981 = b_35574; ({ const Value t66982[] = {add(get(b_35574, NM(140), SITE(41080)), Value(0.24)), Value(0.0)}; invoke(t66981, NM(549), SITE(41081), t66982, uint32_t(2)); }); }), ({ const Value t66983 = b_35574; ({ const Value t66984[] = {Value((num(get(b_35574, NM(140), SITE(41082))) - 0.1)), Value(0.5)}; invoke(t66983, NM(549), SITE(41083), t66984, uint32_t(2)); }); }), ({ const Value t66985 = a2_35573; ({ const Value t66986[] = {Value((num(get(a2_35573, NM(140), SITE(41084))) - 0.1)), Value(0.5)}; invoke(t66985, NM(549), SITE(41085), t66986, uint32_t(2)); }); }), low10_35572, Value(0.0)}; invoke(t66977, NM(1749), SITE(41086), t66978, uint32_t(6)); }); });
}
}
}
}
if ((!equal(last4_35565, null) && ({ Value t66987 = last4_35565; !equal(t66987, element(r4_35567, 2.0)); }))) {
{
Value G22_35577 = element(r4_35567, 2.0); double M7_35578 = 3.0;
{ double j_35579 = 0.0;
for (; (j_35579 < M7_35578); (j_35579 = (j_35579 + 1.0))) {
{
Value za_35580 = ({ const Value t66989[] = {z0_35562, z1_35563, Value((j_35579 / M7_35578))}; call(G.mix3_265, undefined, t66989, uint32_t(3)); }); Value zb_35581 = ({ const Value t66990[] = {z0_35562, z1_35563, Value(((j_35579 + 1.0) / M7_35578))}; call(G.mix3_265, undefined, t66990, uint32_t(3)); }); Value a2_35582 = f4056(Value((num(G22_35577) - 0.5)), za_35580, sc_35541, out10_35543, side8_35549); Value a22_35583 = f4056(add(G22_35577, Value(0.5)), za_35580, sc_35541, out10_35543, side8_35549); Value b_35584 = f4056(Value((num(G22_35577) - 0.5)), zb_35581, sc_35541, out10_35543, side8_35549); Value b2_35585 = f4056(add(G22_35577, Value(0.5)), zb_35581, sc_35541, out10_35543, side8_35549);
if (((((!truthy(a2_35582) || !truthy(b_35584)) || !truthy(a22_35583)) || !truthy(b2_35585)) || (std::fabs(({ Value t66991 = get(a2_35582, NM(140), SITE(41087)); (num(t66991) - num(get(b_35584, NM(140), SITE(41088)))); })) > 4.0))) {
continue;
}
(void)({ const Value t66992 = L5_35542; ({ const Value t66993[] = {({ const Value t66994 = a2_35582; ({ const Value t66995[] = {add(get(a2_35582, NM(140), SITE(41089)), Value(0.3)), Value(0.0)}; invoke(t66994, NM(549), SITE(41090), t66995, uint32_t(2)); }); }), ({ const Value t66996 = a22_35583; ({ const Value t66997[] = {add(get(a2_35582, NM(140), SITE(41091)), Value(0.3)), Value(0.0)}; invoke(t66996, NM(549), SITE(41092), t66997, uint32_t(2)); }); }), ({ const Value t66998 = b2_35585; ({ const Value t66999[] = {add(get(b_35584, NM(140), SITE(41093)), Value(0.3)), Value(0.0)}; invoke(t66998, NM(549), SITE(41094), t66999, uint32_t(2)); }); }), ({ const Value t67000 = b_35584; ({ const Value t67001[] = {add(get(b_35584, NM(140), SITE(41095)), Value(0.3)), Value(0.0)}; invoke(t67000, NM(549), SITE(41096), t67001, uint32_t(2)); }); }), col_35547, Value(0.0)}; invoke(t66992, NM(1749), SITE(41097), t66993, uint32_t(6)); }); });
Value u_35586 = f4056(Value((num(G22_35577) - 0.5)), za_35580, sc_35541, out10_35543, side8_35549); Value v_35587 = f4056(Value((num(G22_35577) - 0.5)), zb_35581, sc_35541, out10_35543, side8_35549);
(void)({ const Value t67002 = L5_35542; ({ const Value t67003[] = {({ const Value t67004 = u_35586; ({ const Value t67005[] = {Value((num(get(a2_35582, NM(140), SITE(41098))) - 0.1)), Value(0.0)}; invoke(t67004, NM(549), SITE(41099), t67005, uint32_t(2)); }); }), ({ const Value t67006 = u_35586; ({ const Value t67007[] = {add(get(a2_35582, NM(140), SITE(41100)), Value(0.3)), Value(0.0)}; invoke(t67006, NM(549), SITE(41101), t67007, uint32_t(2)); }); }), ({ const Value t67008 = v_35587; ({ const Value t67009[] = {add(get(b_35584, NM(140), SITE(41102)), Value(0.3)), Value(0.0)}; invoke(t67008, NM(549), SITE(41103), t67009, uint32_t(2)); }); }), ({ const Value t67010 = v_35587; ({ const Value t67011[] = {Value((num(get(b_35584, NM(140), SITE(41104))) - 0.1)), Value(0.0)}; invoke(t67010, NM(549), SITE(41105), t67011, uint32_t(2)); }); }), low9_35548, Value(0.0)}; invoke(t67002, NM(1749), SITE(41106), t67003, uint32_t(6)); }); });
}
} }
}
}
(void)(last4_35565 = element(r4_35567, 2.0));
}
} }
}
} }
}
}
return undefined;
}
// function 129453
Value w4088(const Call& c) { (void)c;     Value v_35844 = c[0]; Value i_35845 = c[1]; 
return Value((num(v_35844) * num(element(listed({Value(1.12), Value(1.1), Value(1.04)}), i_35845))));
}
// function 129823
Value w4158(const Call& c) { Globals& G = *now_; (void)c;   const Value o_36115 = c.fn->held_()[0]; const Value F6_36124 = c.fn->held_()[1]; const Value sc_36110 = c.fn->held_()[2];  Value e_36184 = c[0]; 
return listed({({ const Value t68054 = o_36115; ({ const Value t68055[] = {e_36184}; invoke(t68054, NM(7), SITE(41899), t68055, uint32_t(1)); }); }), Value((truthy(get(F6_36124, NM(869), SITE(41908))) ? ({ Value t68056 = get(e_36184, NM(140), SITE(41900)); (num(t68056) / num(get(F6_36124, NM(855), SITE(41901)))); }) : ({ Value t68059 = ({ Value t68058 = get(e_36184, NM(617), SITE(41902)); add(t68058, Value((5.0 * num(({ const Value t68057[] = {get(get(sc_36110, NM(4), SITE(41903)), NM(492), SITE(41904)), Value(71.0), Value((num(get(e_36184, NM(103), SITE(41905))) / 60.0)), Value((num(get(e_36184, NM(493), SITE(41906))) / 90.0))}; call(G.noise2_270, undefined, t68057, uint32_t(4)); }))))); }); (num(t68059) / num(get(F6_36124, NM(855), SITE(41907)))); })))});
}
// rims 130045
Value f4207(Value sc_36464, Value out10_36465, Value S03_36466, Value S110_36467, Value bri_36468) { Globals& G = *now_; 
Value w_36469 = get(sc_36464, NM(4), SITE(42214)); Value land2_36470 = get(sc_36464, NM(104), SITE(42215)); Value id_36471 = get(get(w_36469, NM(104), SITE(42216)), NM(80), SITE(42217)); bool dry6_36472 = (equal(id_36471, TX(48)) && !truthy(get(sc_36464, NM(606), SITE(42218)))); Value green5_36473 = element(made(SHAPE(665), {TX(24), TX(24)}), id_36471);
if ((!truthy(green5_36473) && !dry6_36472)) {
return undefined;
}
for (Walk t68441(bri_36468); t68441.next();) { Value b_36474 = t68441.now();
{
if (truthy(({ const Value t68444 = ({ const Value t68443 = ({ const Value t68442 = get(b_36474, NM(137), SITE(42219)); truthy(t68442) ? t68442 : Value(less(get(b_36474, NM(718), SITE(42220)), Value((dry6_36472 ? 6.0 : 14.0)), 0)); }); truthy(t68443) ? t68443 : Value(less(S110_36467, Value((num(get(b_36474, NM(103), SITE(42221))) - 130.0)), 0)); }); truthy(t68444) ? t68444 : Value(less(S03_36466, add(get(b_36474, NM(101), SITE(42222)), Value(130.0)), 1)); }))) {
continue;
}
double mid6_36475 = (num(({ Value t68445 = get(b_36474, NM(103), SITE(42223)); add(t68445, get(b_36474, NM(101), SITE(42224))); })) / 2.0);
for (Walk t68446(listed({Value((-1.0)), Value(1.0)})); t68446.next();) { Value side8_36476 = t68446.now();
for (Walk t68447(listed({Value((-1.0)), Value(1.0)})); t68447.next();) { Value bank7_36477 = t68447.now();
{
double key7_36478 = double(i32(num(({ Value t68448 = add(Value((num(get(b_36474, NM(103), SITE(42225))) * 4.0)), side8_36476); add(t68448, Value((num(bank7_36477) * 2.0))); }))) | i32(0.0));
{ Box* i_36479 = box(Value(0.0)); double D11_36480 = 6.0;
for (bool t68450 = false;; t68450 = true) { if (t68450) { i_36479 = box(i_36479->v); (i_36479->v = Value((num(i_36479->v) + 1.0)));
(void)(D11_36480 = ({ double t68449 = D11_36480; (t68449 + (1.9 + (D11_36480 * 0.03))); }));
 } if (!(D11_36480 < 190.0)) break;
{
Value q2_36482 = ({ Value t68452 = f4208(0.0, key7_36478, i_36479); add(t68452, Value((0.35 * num(({ const Value t68451[] = {Value(key7_36478), Value(1841.0), Value((D11_36480 / 11.0))}; call(G.noise_269, undefined, t68451, uint32_t(3)); }))))); });
if (less(q2_36482, Value((dry6_36472 ? 0.3 : 0.62)), 1)) {
continue;
}
double z_36483 = ({ double t68453 = (less(side8_36476, Value(0.0), 0) ? 36.0 : 49.0); (t68453 + D11_36480); }); Value c2_36484 = add(Value(mid6_36475), ({ const Value t68454 = land2_36470; ({ const Value t68455[] = {b_36474, Value(z_36483), side8_36476}; invoke(t68454, NM(245), SITE(42226), t68455, uint32_t(3)); }); })); double want_36485 = (0.3 + (1.4 * num(f4208(1.0, key7_36478, i_36479))));
Value X0_36486 = add(c2_36484, Value((num(bank7_36477) * (((num(get(b_36474, NM(85), SITE(42227))) * 0.5) + (z_36483 * 0.06)) + 60.0)))); Value X1_36487 = c2_36484;
if ((({ double t68457 = ({ Value t68456 = X0_36486; Jmax(num(t68456), num(X1_36487)); }); (t68457 < (num(S03_36466) - 15.0)); }) || ({ double t68459 = ({ Value t68458 = X0_36486; Jmin(num(t68458), num(X1_36487)); }); less(Value(t68459), add(S110_36467, Value(15.0)), 1); }))) {
continue;
}
{ double e_36496 = 0.0;
for (; (e_36496 < 10.0); (e_36496 = (e_36496 + 1.0))) {
{
double m3_36497 = (num(({ Value t68461 = X0_36486; add(t68461, X1_36487); })) / 2.0);
if (less(({ const Value t68462 = land2_36470; ({ const Value t68463[] = {Value(m3_36497), Value(z_36483), side8_36476}; invoke(t68462, NM(599), SITE(42228), t68463, uint32_t(3)); }); }), Value(want_36485), 0)) {
(void)(X0_36486 = Value(m3_36497));
} else {
(void)(X1_36487 = Value(m3_36497));
}
}
} }
double X_36488 = (num(({ Value t68464 = X0_36486; add(t68464, X1_36487); })) / 2.0);
{ double e_36498 = 0.0;
for (; (e_36498 < 9.0); (e_36498 = (e_36498 + 1.0))) {
{
Value p2_36499 = ({ const Value t68466 = sc_36464; ({ const Value t68467[] = {Value(X_36488), out10_36465}; invoke(t68466, NM(178), SITE(42229), t68467, uint32_t(2)); }); }); Value o2_36500 = ({ Value t68468 = (less(side8_36476, Value(0.0), 0) ? get(p2_36499, NM(1784), SITE(42230)) : get(p2_36499, NM(1785), SITE(42231))); add(t68468, Value(D11_36480)); }); double u_36501 = ({ double t68469 = X_36488; (t68469 + (num(bank7_36477) * 3.0)); });
if ((std::fabs(({ Value t68476 = ({ const Value t68470 = sc_36464; ({ const Value t68471[] = {({ const Value t68472 = sc_36464; ({ const Value t68473[] = {Value(u_36501), out10_36465}; invoke(t68472, NM(178), SITE(42232), t68473, uint32_t(2)); }); }), side8_36476, o2_36500, Value(u_36501)}; invoke(t68470, NM(1264), SITE(42233), t68471, uint32_t(4)); }); }); (num(t68476) - num(({ const Value t68474 = sc_36464; ({ const Value t68475[] = {p2_36499, side8_36476, o2_36500, Value(X_36488)}; invoke(t68474, NM(1264), SITE(42234), t68475, uint32_t(4)); }); }))); })) < 1.5)) {
break;
}
(void)(X_36488 = ({ double t68477 = X_36488; (t68477 + (num(bank7_36477) * 1.5)); }));
}
} }
if (((less(Value(X_36488), S03_36466, 0) || less(Value(X_36488), S110_36467, 3)) || ((({ double t68478 = X_36488; (t68478 > (num(get(b_36474, NM(103), SITE(42235))) - 3.0)); }) && ({ double t68479 = X_36488; less(Value(t68479), add(get(b_36474, NM(101), SITE(42236)), Value(3.0)), 0); })) && (D11_36480 < 9.0)))) {
continue;
}
Value p_36489 = ({ const Value t68480 = sc_36464; ({ const Value t68481[] = {Value(X_36488), out10_36465}; invoke(t68480, NM(178), SITE(42237), t68481, uint32_t(2)); }); }); Value o_36490 = ({ Value t68482 = (less(side8_36476, Value(0.0), 0) ? get(p_36489, NM(1784), SITE(42238)) : get(p_36489, NM(1785), SITE(42239))); add(t68482, Value(D11_36480)); }); Value h4_36491 = ({ const Value t68483 = sc_36464; ({ const Value t68484[] = {p_36489, side8_36476, o_36490, Value(X_36488)}; invoke(t68483, NM(1264), SITE(42240), t68484, uint32_t(4)); }); });
if (!equal(({ const Value t68485 = sc_36464; ({ const Value t68486[] = {Value(X_36488), Value(z_36483), h4_36491}; invoke(t68485, NM(1592), SITE(42241), t68486, uint32_t(3)); }); }), null)) {
continue;
}
Value hx7_36492 = ({ const Value t68487[] = {Value(((num(({ const Value t68488 = sc_36464; ({ const Value t68489[] = {({ const Value t68490 = sc_36464; ({ const Value t68491[] = {Value((X_36488 + 3.0)), out10_36465}; invoke(t68490, NM(178), SITE(42242), t68491, uint32_t(2)); }); }), side8_36476, o_36490, Value((X_36488 + 3.0))}; invoke(t68488, NM(1264), SITE(42243), t68489, uint32_t(4)); }); })) - num(h4_36491)) / 3.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_264, undefined, t68487, uint32_t(3)); }); Value hd_36493 = ({ const Value t68492[] = {Value(((num(({ const Value t68493 = sc_36464; ({ const Value t68494[] = {p_36489, side8_36476, add(o_36490, Value(3.0)), Value(X_36488)}; invoke(t68493, NM(1264), SITE(42244), t68494, uint32_t(4)); }); })) - num(h4_36491)) / 3.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_264, undefined, t68492, uint32_t(3)); }); bool stone3_36494 = (dry6_36472 || less(q2_36482, Value(0.34), 0));
{ Box* m3_36502 = box(Value(0.0)); double M7_36503 = (1.0 + double(i32((num(f4208(2.0, key7_36478, i_36479)) * 2.6)) | i32(0.0)));
for (bool t68495 = false;; t68495 = true) { if (t68495) { m3_36502 = box(m3_36502->v); (m3_36502->v = Value((num(m3_36502->v) + 1.0)));
 } if (!less(m3_36502->v, Value(M7_36503), 0)) break;
(void)({ double t68500 = X_36488; double t68501 = (stone3_36494 ? ({ double t68498 = (dry6_36472 ? (0.5 + ({ double t68496 = (1.1 * num(f4208(3.0, key7_36478, i_36479))); (t68496 * num(f4208(3.0, key7_36478, i_36479))); })) : (0.7 + ({ double t68497 = (2.0 * num(f4208(3.0, key7_36478, i_36479))); (t68497 * num(f4208(3.0, key7_36478, i_36479))); }))); (t68498 * (truthy(m3_36502->v) ? 0.6 : 1.0)); }) : ({ double t68499 = (0.8 + (1.1 * num(f4208(4.0, key7_36478, i_36479)))); (t68499 * (truthy(m3_36502->v) ? 0.7 : 1.0)); })); Value t68502 = Value(function(w4209, "", 1, {Value(key7_36478), Value(reinterpret_cast<uint64_t>(m3_36502), 0), Value(reinterpret_cast<uint64_t>(i_36479), 0)}, 2)); f4199(sc_36464, out10_36465, p_36489, side8_36476, o_36490, t68500, z_36483, h4_36491, hx7_36492, hd_36493, t68501, (stone3_36494 ? null : green5_36473), t68502, num(m3_36502->v)); });
} }
}
} }
}
}
}
}
}
return undefined;
}
// function 130496
Value w4285(const Call& c) { (void)c;   const Value X_37148 = c.fn->held_()[0]; const Value r4_37149 = c.fn->held_()[1];  Value q2_37151 = c[0]; 
return Value((less(X_37148, Value((num(get(q2_37151, NM(103), SITE(42968))) - num(r4_37149))), 1) && less(X_37148, add(get(q2_37151, NM(101), SITE(42969)), r4_37149), 0)));
}
// function 130621
Value w4312(const Call& c) { (void)c;   const double f3_37317 = num(c.fn->held_()[0]);  Value t_37318 = c[0]; 
return Value((num(t_37318) * f3_37317));
}
// function 131105
Value w4334(const Call& c) { (void)c;   const Value T6_37487 = c.fn->held_()[0]; const Value sc_37488 = c.fn->held_()[1]; const Value L5_37489 = c.fn->held_()[2]; const Value i_37490 = c.fn->held_()[3]; const Value S44_37494 = c.fn->held_()[4];   
return f4320(T6_37487, sc_37488, L5_37489, i_37490, S44_37494);
}
// below4 135051
Value f4521(Value sc_38917, Value X_38918, Value o_38919, Value h4_38920, Value side8_38921) { Globals& G = *now_; 
if (truthy(({ const bool t72293 = (less(o_38919, Value(110.0), 0) || !equal(get(get(get(sc_38917, NM(4), SITE(44308)), NM(104), SITE(44309)), NM(80), SITE(44310)), TX(48))); t72293 ? Value(t72293) : get(get(sc_38917, NM(4), SITE(44311)), NM(482), SITE(44312)); }))) {
return h4_38920;
}
double k_38922 = ({ double t72298 = ({ Value t72296 = ({ const Value t72294[] = {get(sc_38917, NM(4), SITE(44313)), X_38918}; call(G.rimAt_4433, undefined, t72294, uint32_t(2)); }); (num(t72296) * num(({ const Value t72295[] = {o_38919, Value(110.0), Value(190.0)}; call(G.ease_267, undefined, t72295, uint32_t(3)); }))); }); (t72298 * (1.0 - num(({ const Value t72297[] = {get(sc_38917, NM(4), SITE(44314)), X_38918, side8_38921}; call(G.plateauAt_1490, undefined, t72297, uint32_t(3)); })))); });
return ((k_38922 > 0.0) ? ({ const Value t72299[] = {h4_38920, Value(Jmin(num(h4_38920), (num(({ const Value t72300 = get(sc_38917, NM(4), SITE(44315)); ({ const Value t72301[] = {X_38918}; invoke(t72300, NM(42), SITE(44316), t72301, uint32_t(1)); }); })) - 420.0))), Value(k_38922)}; call(G.mix3_265, undefined, t72299, uint32_t(3)); }) : h4_38920);
}
// band6 135142
Value f4533(Value S44_39057, Value L5_39058, Value p_39059, Value at19_39060, double o_39061, double w_39062, double d_39063, Value y02_39064, Value y12_39065, Value tilt2_39066, Value col_39067) { Globals& G = *now_; 
Value a2_39068 = ({ const Value t72468 = S44_39057; ({ const Value t72469[] = {p_39059, Value(0.02)}; invoke(t72468, NM(158), SITE(44407), t72469, uint32_t(2)); }); }); Value b_39069 = ({ const Value t72470 = S44_39057; ({ const Value t72471[] = {p_39059, Value((-d_39063))}; invoke(t72470, NM(158), SITE(44408), t72471, uint32_t(2)); }); }); double l_39070 = (o_39061 - (w_39062 / 2.0)); double r4_39071 = (o_39061 + (w_39062 / 2.0)); double k_39072 = ((o_39061 > 0.0) ? 1.0 : (-1.0)); double hl_39073 = (((-num(tilt2_39066)) * k_39072) / 2.0); double hr_39074 = ((num(tilt2_39066) * k_39072) / 2.0);
(void)({ const Value t72472 = L5_39058; ({ const Value t72473[] = {f4534(a2_39068, l_39070, add(y02_39064, Value(hl_39073)), at19_39060, p_39059), f4534(a2_39068, r4_39071, add(y02_39064, Value(hr_39074)), at19_39060, p_39059), f4534(a2_39068, r4_39071, add(y12_39065, Value(hr_39074)), at19_39060, p_39059), f4534(a2_39068, l_39070, add(y12_39065, Value(hl_39073)), at19_39060, p_39059), ({ const Value t72474[] = {col_39067, Value(0.86)}; call(G.dim11_4437, undefined, t72474, uint32_t(2)); }), Value(3.0)}; invoke(t72472, NM(1749), SITE(44409), t72473, uint32_t(6)); }); });
if ((o_39061 > 0.0)) {
(void)({ const Value t72475 = L5_39058; ({ const Value t72476[] = {f4534(b_39069, l_39070, add(y02_39064, Value(hl_39073)), at19_39060, p_39059), f4534(a2_39068, l_39070, add(y02_39064, Value(hl_39073)), at19_39060, p_39059), f4534(a2_39068, l_39070, add(y12_39065, Value(hl_39073)), at19_39060, p_39059), f4534(b_39069, l_39070, add(y12_39065, Value(hl_39073)), at19_39060, p_39059), ({ const Value t72477[] = {col_39067, Value(0.72)}; call(G.dim11_4437, undefined, t72477, uint32_t(2)); }), Value(3.0)}; invoke(t72475, NM(1749), SITE(44410), t72476, uint32_t(6)); }); });
} else {
(void)({ const Value t72478 = L5_39058; ({ const Value t72479[] = {f4534(a2_39068, r4_39071, add(y02_39064, Value(hr_39074)), at19_39060, p_39059), f4534(b_39069, r4_39071, add(y02_39064, Value(hr_39074)), at19_39060, p_39059), f4534(b_39069, r4_39071, add(y12_39065, Value(hr_39074)), at19_39060, p_39059), f4534(a2_39068, r4_39071, add(y12_39065, Value(hr_39074)), at19_39060, p_39059), ({ const Value t72480[] = {col_39067, Value(0.72)}; call(G.dim11_4437, undefined, t72480, uint32_t(2)); }), Value(3.0)}; invoke(t72478, NM(1749), SITE(44411), t72479, uint32_t(6)); }); });
}
(void)({ const Value t72481 = L5_39058; ({ const Value t72482[] = {f4534(b_39069, r4_39071, add(y02_39064, Value(hr_39074)), at19_39060, p_39059), f4534(b_39069, l_39070, add(y02_39064, Value(hl_39073)), at19_39060, p_39059), f4534(b_39069, l_39070, add(y12_39065, Value(hl_39073)), at19_39060, p_39059), f4534(b_39069, r4_39071, add(y12_39065, Value(hr_39074)), at19_39060, p_39059), ({ const Value t72483[] = {col_39067, Value(0.8)}; call(G.dim11_4437, undefined, t72483, uint32_t(2)); }), Value(3.0)}; invoke(t72481, NM(1749), SITE(44412), t72482, uint32_t(6)); }); });
return undefined;
}
// stake 135149
Value f4535(Value S44_39079, Value L5_39080, Value p_39081, Value at19_39082, double o_39083, Value side8_39084, Value kind3_39085, Value out10_39086, Value q2_39087) { Globals& G = *now_; 
if (equal(kind3_39085, TX(761))) {
{
Value e_39094 = (less(side8_39084, Value(0.0), 0) ? get(p_39081, NM(1784), SITE(44414)) : get(p_39081, NM(1785), SITE(44415)));
if (truthy(({ Value t72486; t72486 = ({ const Value t72487 = q2_39087; if (t72487.none()) goto L72485; get(t72487, NM(34), SITE(44416)); }); L72485: t72486; }))) {
(void)({ double t72489 = (o_39083 + ({ double t72488 = (num(side8_39084) * 0.38); (t72488 * (num(get(q2_39087, NM(34), SITE(44417))) - 1.0)); })); Value t72490 = get(q2_39087, NM(34), SITE(44418)); Value t72491 = get(q2_39087, NM(256), SITE(44419)); f4539(S44_39079, L5_39080, p_39081, at19_39082, t72489, side8_39084, out10_39086, t72490, t72491, get(q2_39087, NM(1055), SITE(44420))); });
} else {
(void)f4539(S44_39079, L5_39080, p_39081, at19_39082, (num(side8_39084) * Jmax(num(add(e_39094, Value(0.5))), (std::fabs(o_39083) - 0.35))), side8_39084, out10_39086, undefined, undefined, undefined);
}
return undefined;
}
}
Value K2_39088 = ({ const Value t72492 = element(G.POST_1663, kind3_39085); truthy(t72492) ? t72492 : get(G.POST_1663, NM(1227), SITE(44421)); }); Value w_39089 = get(K2_39088, NM(4), SITE(44422)); Value H7_39090 = get(K2_39088, NM(227), SITE(44423)); Value face7_39091 = (less(side8_39084, Value(0.0), 1) ? get(K2_39088, NM(484), SITE(44424)) : get(K2_39088, NM(57), SITE(44425))); Value f3_39092 = ({ const Value t72493 = S44_39079; ({ const Value t72494[] = {p_39081, Value(0.03)}; invoke(t72493, NM(158), SITE(44426), t72494, uint32_t(2)); }); });
if (truthy(get(K2_39088, NM(255), SITE(44427)))) {
{
bool top3_39097 = ({ Value t72495 = element(get(K2_39088, NM(255), SITE(44428)), 1.0); less(t72495, Value((num(H7_39090) - 0.01)), 3); });
(void)({ const Value t72496 = S44_39079; ({ const Value t72497[] = {L5_39080, p_39081, at19_39082, Value(o_39083), w_39089, (top3_39097 ? element(get(K2_39088, NM(255), SITE(44429)), 0.0) : H7_39090), Value((num(w_39089) * 0.8)), get(K2_39088, NM(6), SITE(44430))}; invoke(t72496, NM(1097), SITE(44431), t72497, uint32_t(8)); }); });
(void)({ double t72498 = (num(w_39089) * 1.12); double t72499 = (num(w_39089) * 0.9); Value t72500 = element(get(K2_39088, NM(255), SITE(44432)), 0.0); Value t72501 = element(get(K2_39088, NM(255), SITE(44433)), 1.0); Value t72502 = get(K2_39088, NM(1228), SITE(44434)); f4533(S44_39079, L5_39080, p_39081, at19_39082, o_39083, t72498, t72499, t72500, t72501, t72502, get(K2_39088, NM(178), SITE(44435))); });
if (top3_39097) {
{
Value a2_39098 = ({ const Value t72503 = S44_39079; ({ const Value t72504[] = {p_39081, Value(0.02)}; invoke(t72503, NM(158), SITE(44436), t72504, uint32_t(2)); }); }); Value b_39099 = ({ const Value t72505 = S44_39079; ({ const Value t72506[] = {p_39081, Value(((-num(w_39089)) * 0.9))}; invoke(t72505, NM(158), SITE(44437), t72506, uint32_t(2)); }); }); double l_39100 = (o_39083 - (num(w_39089) * 0.56)); double r4_39101 = (o_39083 + (num(w_39089) * 0.56));
(void)({ const Value t72507 = L5_39080; ({ const Value t72508[] = {({ const Value t72509[] = {a2_39098, Value(l_39100), add(get(p_39081, NM(542), SITE(44438)), H7_39090)}; call(at19_39082, undefined, t72509, uint32_t(3)); }), ({ const Value t72510[] = {a2_39098, Value(r4_39101), add(get(p_39081, NM(542), SITE(44439)), H7_39090)}; call(at19_39082, undefined, t72510, uint32_t(3)); }), ({ const Value t72511[] = {b_39099, Value(r4_39101), add(get(p_39081, NM(542), SITE(44440)), H7_39090)}; call(at19_39082, undefined, t72511, uint32_t(3)); }), ({ const Value t72512[] = {b_39099, Value(l_39100), add(get(p_39081, NM(542), SITE(44441)), H7_39090)}; call(at19_39082, undefined, t72512, uint32_t(3)); }), ({ const Value t72513[] = {get(K2_39088, NM(178), SITE(44442)), Value(1.06)}; call(G.dim11_4437, undefined, t72513, uint32_t(2)); }), Value(3.0)}; invoke(t72507, NM(1749), SITE(44443), t72508, uint32_t(6)); }); });
}
}
}
} else {
(void)({ const Value t72514 = S44_39079; ({ const Value t72515[] = {L5_39080, p_39081, at19_39082, Value(o_39083), w_39089, H7_39090, Value((num(w_39089) * 0.8)), get(K2_39088, NM(6), SITE(44444))}; invoke(t72514, NM(1097), SITE(44445), t72515, uint32_t(8)); }); });
}
if (truthy(({ const Value t72516 = face7_39091; !truthy(t72516) ? t72516 : get(K2_39088, NM(15), SITE(44446)); }))) {
{
Value R6_39102 = get(K2_39088, NM(15), SITE(44447)); double n3_39103 = 8.0; Value y_39104 = get(K2_39088, NM(287), SITE(44448)); Value q3_39105 = ({ const Value t72517 = global(NM(122), SITE(44449)); ({ const Value t72518[] = {made(SHAPE(6), {Value(n3_39103)}), Value(function(w4537, "", 2, {Value(o_39083), R6_39102, Value(n3_39103), y_39104, at19_39082, f3_39092, p_39081}, 2))}; invoke(t72517, NM(123), SITE(44450), t72518, uint32_t(2)); }); });
{ double i_39108 = 1.0;
for (; ((i_39108 + 2.0) < n3_39103); (void)(i_39108 = (i_39108 + 2.0))) {
(void)({ const Value t72520 = L5_39080; ({ const Value t72521[] = {element(q3_39105, 0.0), element(q3_39105, i_39108), element(q3_39105, (i_39108 + 1.0)), element(q3_39105, (i_39108 + 2.0)), face7_39091, Value(3.0)}; invoke(t72520, NM(1749), SITE(44451), t72521, uint32_t(6)); }); });
} }
}
} else {
if (truthy(({ const Value t72522 = face7_39091; !truthy(t72522) ? t72522 : Value(equal(kind3_39085, TX(758))); }))) {
{
(void)({ const Value t72523 = S44_39079; ({ const Value t72524[] = {L5_39080, ({ const Value t72525 = S44_39079; ({ const Value t72526[] = {p_39081, Value(0.03)}; invoke(t72525, NM(158), SITE(44452), t72526, uint32_t(2)); }); }), at19_39082, Value(o_39083), Value(0.11), Value(0.13), Value(0.05), face7_39091, Value(1.05)}; invoke(t72523, NM(1097), SITE(44453), t72524, uint32_t(9)); }); });
}
} else {
if (truthy(face7_39091)) {
{
Value y_39109 = get(K2_39088, NM(287), SITE(44454));
if ((((!equal(kind3_39085, TX(759)) && !equal(kind3_39085, TX(760))) && !equal(kind3_39085, TX(452))) && less(side8_39084, Value(0.0), 0))) {
{
(void)f4538(add(y_39109, Value(0.055)), 0.032, L5_39080, o_39083, w_39089, face7_39091, at19_39082, f3_39092, p_39081);
(void)f4538(Value((num(y_39109) - 0.055)), 0.032, L5_39080, o_39083, w_39089, face7_39091, at19_39082, f3_39092, p_39081);
}
} else {
(void)f4538(y_39109, 0.085, L5_39080, o_39083, w_39089, face7_39091, at19_39082, f3_39092, p_39081);
}
}
}
}
}
(void)({ const Value t72527 = get(out10_39086, NM(1088), SITE(44455)); ({ const Value t72528[] = {made(SHAPE(693), {({ const Value t72529[] = {({ const Value t72530 = S44_39079; ({ const Value t72531[] = {p_39081, Value(0.14)}; invoke(t72530, NM(158), SITE(44456), t72531, uint32_t(2)); }); }), Value(o_39083), ({ Value t72532 = get(p_39081, NM(542), SITE(44457)); add(t72532, get(K2_39088, NM(287), SITE(44458))); })}; call(at19_39082, undefined, t72529, uint32_t(3)); }), side8_39084, ({ const Value t72534 = ({ const Value t72533[] = {face7_39091}; call(G.shine4_4438, undefined, t72533, uint32_t(1)); }); truthy(t72534) ? t72534 : (equal(kind3_39085, TX(25)) ? listed({Value(1.0), Value(0.42), Value(0.34)}) : null); })})}; invoke(t72527, NM(2), SITE(44459), t72528, uint32_t(1)); }); });
return undefined;
}
// parkedAt 135521
Value f4563(Value w_39421, Value i_39422) { Globals& G = *now_; 
Value l_39423 = ({ const Value t73069 = G.kept12_4458; ({ const Value t73070[] = {i_39422}; invoke(t73069, NM(75), SITE(44672), t73070, uint32_t(1)); }); });
if (truthy(l_39423)) {
return l_39423;
}
(void)({ const Value t73071 = G.kept12_4458; ({ const Value t73072[] = {i_39422, (l_39423 = Value(array()))}; invoke(t73071, NM(76), SITE(44673), t73072, uint32_t(2)); }); });
if (!equal(get(i_39422, NM(83), SITE(44674)), TX(54))) {
return l_39423;
}
Value land2_39424 = get(get(w_39421, NM(104), SITE(44675)), NM(827), SITE(44676)); Value kinds4_39425 = ({ const Value t73081 = ({ const Value t73080 = ({ const Value t73079 = ({ const Value t73078 = ({ Value t73074; t73074 = ({ const Value t73075 = get(w_39421, NM(104), SITE(44677)); const Value t73076 = get(t73075, NM(634), SITE(44678)); if (t73076.none()) goto L73073; ({ const Value t73077[] = {w_39421, get(i_39422, NM(103), SITE(44679))}; call(t73076, t73075, t73077, uint32_t(2)); }); }); L73073: t73074; }); !truthy(t73078) ? t73078 : get(land2_39424, NM(1862), SITE(44680)); }); truthy(t73079) ? t73079 : get(land2_39424, NM(1516), SITE(44681)); }); truthy(t73080) ? t73080 : listed({listed({TX(138), Value(2.0)}), listed({TX(137), Value(2.0)}), listed({TX(187), Value(2.0)}), listed({TX(139), Value(1.4)}), listed({TX(186), Value(1.6)})}); }); ({ const Value t73082[] = {Value(function(w4564, "", 1, {}, 2))}; invoke(t73081, NM(70), SITE(44682), t73082, uint32_t(1)); }); });
double n3_39427 = 0.0; Value last4_39428 = TX(2);
for (Walk t73083(G.BAYS_4446); t73083.next();) { const Value t73084 = listOf(t73083.now()); Value b0_39431 = element(t73084, 0.0); Value b1_39432 = element(t73084, 1.0);
{ Value q2_39433 = b0_39431; double e_39434 = 0.0;
for (; ({ Value t73088 = ({ Value t73087 = q2_39433; add(t73087, Value(G.BAY3_4443)); }); less(t73088, add(b1_39432, Value(0.1)), 2); }); (void)(q2_39433 = ({ Value t73085 = q2_39433; add(t73085, Value(G.BAY3_4443)); })), (e_39434 = (e_39434 + 1.0))) {
{
if ((less(f4565(({ double t73089 = e_39434; (t73089 + (less(b0_39431, Value(0.0), 1) ? 40.0 : 0.0)); }), w_39421, i_39422), Value(0.3), 1) || (n3_39427 > 5.0))) {
continue;
}
Value k_39435 = element(({ const Value t73090[] = {kinds4_39425, f4565(({ double t73091 = (100.0 + e_39434); (t73091 + (n3_39427 * 7.0)); }), w_39421, i_39422)}; call(G.pick2_1608, undefined, t73090, uint32_t(2)); }), 0.0); Value paint4_39436 = ({ Value t73094 = get(land2_39424, NM(193), SITE(44683)); element(t73094, double(i32(({ Value t73093 = f4565(({ double t73092 = (200.0 + e_39434); (t73092 + (n3_39427 * 5.0)); }), w_39421, i_39422); (num(t73093) * num(lengthOf(get(land2_39424, NM(193), SITE(44684)), SITE(44685)))); })) | i32(0.0))); });
if (({ Value t73095 = add(k_39435, paint4_39436); equal(t73095, last4_39428); })) {
continue;
}
(void)(last4_39428 = add(k_39435, paint4_39436));
(n3_39427 = (n3_39427 + 1.0));
(void)({ const Value t73096 = l_39423; ({ const Value t73097[] = {made(SHAPE(701), {k_39435, TX(2), Value(1.0), ({ Value t73099 = ({ Value t73098 = get(i_39422, NM(103), SITE(44686)); add(t73098, q2_39433); }); add(t73099, Value((G.BAY3_4443 / 2.0))); }), Value(21.7), Value((less(f4565((300.0 + n3_39427), w_39421, i_39422), Value(0.7), 0) ? (M_PI / 2.0) : ((-M_PI) / 2.0))), paint4_39436, TX(2610), Value(0.0), Value(99.0), Value(0.0), Value((7000.0 + n3_39427))})}; invoke(t73096, NM(2), SITE(44687), t73097, uint32_t(1)); }); });
}
} }
}
return l_39423;
}
// col 138304
Value f4742(Value x_40390, Value cols3_40379, Value sc_40369, Value M7_40378, Value sg_40377, Value out10_40371) { 
double k_40391 = Jround((num(x_40390) * 50.0));
Value p_40392 = ({ const Value t74864 = cols3_40379; ({ const Value t74865[] = {Value(k_40391)}; invoke(t74864, NM(75), SITE(46433), t74865, uint32_t(1)); }); });
if (!truthy(p_40392)) {
(void)({ const Value t74866 = cols3_40379; ({ const Value t74867[] = {Value(k_40391), (p_40392 = ({ const Value t74868 = sc_40369; ({ const Value t74869[] = {Value((num(M7_40378) - (num(sg_40377) * num(x_40390)))), out10_40371}; invoke(t74868, NM(178), SITE(46434), t74869, uint32_t(2)); }); }))}; invoke(t74866, NM(76), SITE(46435), t74867, uint32_t(2)); }); });
}
return p_40392;
}
// at 138392
Value w4757(const Call& c) { (void)c;   const Value at19_40436 = c.fn->held_()[0]; const double y02_40464 = num(c.fn->held_()[1]); const Value off3_40429 = c.fn->held_()[2]; const Value cols3_40434 = c.fn->held_()[3]; const Value sc_40425 = c.fn->held_()[4]; const Value mid6_40428 = c.fn->held_()[5]; const double sg_40430 = num(c.fn->held_()[6]); const Value out10_40427 = c.fn->held_()[7];  Value x_40465 = c[0]; Value y_40466 = c[1]; Value b_40467 = c[2]; 
Value q2_40468 = f4753(x_40465, b_40467, off3_40429, cols3_40434, sc_40425, mid6_40428, sg_40430, out10_40427);
return listed({element(q2_40468, 0.0), add(Value(y02_40464), y_40466), element(q2_40468, 1.0)});
}
// aside4 139222
Value f4801(Value c2_40774, Value V5_40775, Value F6_40776, Value week2_40777) { Globals& G = *now_; 
Value key7_40778 = add(F6_40776, week2_40777);
Value l_40779 = ({ const Value t75618 = G.kept13_4585; ({ const Value t75619[] = {key7_40778}; invoke(t75618, NM(75), SITE(47037), t75619, uint32_t(1)); }); });
if (!truthy(l_40779)) {
{
if (less(get(G.kept13_4585, NM(111), SITE(47038)), Value(6.0), 1)) {
(void)({ const Value t75620 = G.kept13_4585; invoke(t75620, NM(530), SITE(47039), nullptr, uint32_t(0)); });
}
(void)(l_40779 = Value(array()));
for (Walk t75621(f4790(made(SHAPE(718), {F6_40776}), week2_40777)); t75621.next();) { Value q2_40780 = t75621.now();
{
Value K2_40781 = ({ const Value t75622[] = {Value(std::floor(({ Value t75623 = add(get(q2_40780, NM(477), SITE(47040)), Value(5.0)); (num(t75623) / G.G13_4377); }))), Value((-1.0)), made(SHAPE(719), {Value(0.0)})}; construct(G.Kit_4387, t75622, uint32_t(3)); });
(void)({ const Value t75624 = q2_40780; ({ const Value t75625[] = {K2_40781, q2_40780}; invoke(t75624, NM(716), SITE(47041), t75625, uint32_t(2)); }); });
(void)({ const Value t75626 = get(K2_40781, NM(116), SITE(47042)); ({ const Value t75627[] = {Value(function(w4802, "", 2, {}, 2))}; invoke(t75626, NM(21), SITE(47043), t75627, uint32_t(1)); }); });
(void)({ const Value t75628 = l_40779; ({ const Value t75629[] = {made(SHAPE(720), {get(q2_40780, NM(477), SITE(47044)), get(q2_40780, NM(550), SITE(47045)), ({ const Value t75630 = get(K2_40781, NM(116), SITE(47046)); ({ const Value t75631[] = {Value(function(w4803, "", 2, {}, 2))}; invoke(t75630, NM(78), SITE(47047), t75631, uint32_t(1)); }); })})}; invoke(t75628, NM(2), SITE(47048), t75629, uint32_t(1)); }); });
}
}
(void)({ const Value t75632 = l_40779; ({ const Value t75633[] = {Value(function(w4804, "", 2, {}, 2))}; invoke(t75632, NM(78), SITE(47049), t75633, uint32_t(1)); }); });
(void)({ const Value t75634 = G.kept13_4585; ({ const Value t75635[] = {key7_40778, l_40779}; invoke(t75634, NM(76), SITE(47050), t75635, uint32_t(2)); }); });
}
}
for (Walk t75636(l_40779); t75636.next();) { Value q2_40788 = t75636.now();
{
Value x02_40789 = ({ const Value t75637 = V5_40775; ({ const Value t75638[] = {get(q2_40788, NM(477), SITE(47051))}; invoke(t75637, NM(477), SITE(47052), t75638, uint32_t(1)); }); });
if ((less(x02_40789, add(get(V5_40775, NM(595), SITE(47053)), Value(20.0)), 1) || less(x02_40789, Value(({ Value t75639 = get(V5_40775, NM(12), SITE(47054)); (num(t75639) - (9.0 * num(get(V5_40775, NM(302), SITE(47055))))); })), 0))) {
continue;
}

Value col_40793 = TX(2);
for (Walk t75640(get(q2_40788, NM(116), SITE(47056))); t75640.next();) { Value f3_40799 = t75640.now();
{
Value p_40800 = get(f3_40799, NM(124), SITE(47057)); Value k_40801 = ({ const Value t75641 = V5_40775; ({ const Value t75642[] = {get(f3_40799, NM(186), SITE(47058)), Value((less(get(q2_40788, NM(550), SITE(47059)), Value(8.0), 1) ? 0.12 : 0.0))}; invoke(t75641, NM(372), SITE(47060), t75642, uint32_t(2)); }); });
if (!equal(k_40801, col_40793)) {
{
if (truthy(col_40793)) {
(void)({ const Value t75643 = c2_40774; invoke(t75643, NM(204), SITE(47061), nullptr, uint32_t(0)); });
}
(void)({ const Value t75644 = (col_40793 = k_40801); set(c2_40774, NM(27), t75644, SITE(47062)); t75644; });
(void)({ const Value t75645 = c2_40774; invoke(t75645, NM(119), SITE(47063), nullptr, uint32_t(0)); });
}
}
if (truthy(get(f3_40799, NM(171), SITE(47064)))) {
{
double r4_40802 = ({ double t75648 = ({ double t75647 = (({ Value t75646 = element(element(p_40800, 1.0), 0.0); (num(t75646) - num(element(element(p_40800, 0.0), 0.0))); }) / 2.0); (t75647 * num(get(V5_40775, NM(302), SITE(47065)))); }); (t75648 * f4805(get(f3_40799, NM(550), SITE(47066)))); }); Value x_40803 = ({ double t75650 = (num(({ Value t75649 = element(element(p_40800, 0.0), 0.0); add(t75649, element(element(p_40800, 1.0), 0.0)); })) / 2.0); f4807(Value(t75650), get(f3_40799, NM(550), SITE(47067)), V5_40775, q2_40788); }); double y_40804 = ({ double t75652 = (num(({ Value t75651 = element(element(p_40800, 0.0), 1.0); add(t75651, element(element(p_40800, 2.0), 1.0)); })) / 2.0); f4806(Value(t75652), get(f3_40799, NM(550), SITE(47068)), V5_40775); });
(void)({ const Value t75653 = c2_40774; ({ const Value t75654[] = {add(x_40803, Value(r4_40802)), Value(y_40804)}; invoke(t75653, NM(326), SITE(47069), t75654, uint32_t(2)); }); });
(void)({ const Value t75655 = c2_40774; ({ const Value t75656[] = {x_40803, Value(y_40804), Value(r4_40802), Value(0.0), Value((M_PI * 2.0))}; invoke(t75655, NM(275), SITE(47070), t75656, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t75657 = p_40800; ({ const Value t75658[] = {Value(function(w4808, "", 2, {c2_40774, V5_40775, q2_40788}, 2))}; invoke(t75657, NM(21), SITE(47071), t75658, uint32_t(1)); }); });
(void)({ const Value t75659 = c2_40774; invoke(t75659, NM(277), SITE(47072), nullptr, uint32_t(0)); });
}
}
if (truthy(col_40793)) {
(void)({ const Value t75660 = c2_40774; invoke(t75660, NM(204), SITE(47073), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 139668
Value w4839(const Call& c) { (void)c;   const Value S44_40894 = c.fn->held_()[0]; const Value out10_40878 = c.fn->held_()[1]; Box* n3_40921 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_40920 = c.fn->held_()[3]; const double a2_40881 = num(c.fn->held_()[4]); const Value b_40882 = c.fn->held_()[5]; const Value cache2_40883 = c.fn->held_()[6]; const Value sc_40876 = c.fn->held_()[7]; const Value S03_40880 = c.fn->held_()[8];  Value e_40946 = c[0]; Value i_40947 = c[1]; 
if (truthy(({ const bool t76222 = f4850(get(e_40946, NM(477), SITE(47326)), a2_40881, b_40882); !t76222 ? Value(t76222) : ({ const Value t76221 = ({ const bool t76220 = !truthy(get(e_40946, NM(461), SITE(47327))); t76220 ? Value(t76220) : get(S44_40894, NM(565), SITE(47328)); }); truthy(t76221) ? t76221 : Value((Jmod(num(i_40947), 2.0) == 0.0)); }); }))) {
(void)({ const Value t76223 = get(out10_40878, NM(197), SITE(47329)); ({ const Value t76224[] = {({ Obj* t76225 = object(7); t76225->put(NM(124), ({ Value t76226 = get(e_40946, NM(477), SITE(47330)); Value t76227 = f4834(get(e_40946, NM(550), SITE(47331)), s2_40920); f4848(t76226, t76227, get(e_40946, NM(8), SITE(47332)), out10_40878, cache2_40883, sc_40876, S03_40880); })); t76225->put(NM(61), get(e_40946, NM(61), SITE(47333))); t76225->put(NM(186), get(e_40946, NM(186), SITE(47334))); t76225->put(NM(60), get(e_40946, NM(60), SITE(47335))); t76225->put(NM(221), add(Value((num(n3_40921->v) * 2.0)), s2_40920)); copyInto(t76225, get(e_40946, NM(147), SITE(47336))); copyInto(t76225, (truthy(get(e_40946, NM(1817), SITE(47340))) ? made(SHAPE(724), {({ Value t76229 = get(e_40946, NM(477), SITE(47337)); f4848(t76229, f4834(Value(({ Value t76228 = get(e_40946, NM(550), SITE(47338)); (num(t76228) - num(get(e_40946, NM(1817), SITE(47339)))); })), s2_40920), Value(0.05), out10_40878, cache2_40883, sc_40876, S03_40880); })}) : Value(object()))); Value{t76225}; })}; invoke(t76223, NM(2), SITE(47341), t76224, uint32_t(1)); }); });
}
return undefined;
}
// col 139561
Value f4847(Value X_40996, Value cache2_40883, Value sc_40876, Value S03_40880, Value out10_40878) { 
Value p_40997 = ({ const Value t76275 = cache2_40883; ({ const Value t76276[] = {X_40996}; invoke(t76275, NM(75), SITE(47350), t76276, uint32_t(1)); }); });
if (!truthy(p_40997)) {
(void)({ const Value t76277 = cache2_40883; ({ const Value t76278[] = {X_40996, (p_40997 = ({ const Value t76279 = sc_40876; ({ const Value t76280[] = {add(S03_40880, X_40996), out10_40878}; invoke(t76279, NM(178), SITE(47351), t76280, uint32_t(2)); }); }))}; invoke(t76277, NM(76), SITE(47352), t76278, uint32_t(2)); }); });
}
return p_40997;
}
// line10 140161
Value f4905(Value X0_41433, Value X1_41434, Value o0_41435, Value o1_41436, Value c2_41437, double h4_41438, Value sc_41375, Value L5_41376, Value out10_41377, Value cache2_41382) { Globals& G = *now_; if (missing(c2_41437)) c2_41437 = G.PAINT4_4635; if (missing(h4_41438)) h4_41438 = 0.016; 
return f4903(X0_41433, X1_41434, o0_41435, o1_41436, h4_41438, ({ const Value t76977 = sc_41375; ({ const Value t76978[] = {c2_41437, Value(0.7)}; invoke(t76977, NM(584), SITE(47848), t76978, uint32_t(2)); }); }), 0.0, L5_41376, out10_41377, cache2_41382, sc_41375);
}
// function 140318
Value w4923(const Call& c) { (void)c;   const Value g_41555 = c.fn->held_()[0]; const double x02_41551 = num(c.fn->held_()[1]); const double u_41552 = num(c.fn->held_()[2]);  const Value t77084 = listOf(c[0]); Value a2_41566 = element(t77084, 0.0); Value b_41567 = element(t77084, 1.0); Value i_41568 = c[1]; 
return ({ const Value t77085 = g_41555; const Value t77086 = element(t77085, (truthy(i_41568) ? TX(257) : TX(258))); ({ const Value t77087[] = {Value(f4919(a2_41566, x02_41551, u_41552)), Value(f4918(b_41567, u_41552))}; call(t77086, t77085, t77087, uint32_t(2)); }); });
}
// hh 140499
double f4942(Value X_41732, double H7_41711, Value a0_41723, Value b0_41724) { Globals& G = *now_; 
return (H7_41711 * num(({ const Value t77306[] = {Value(({ double t77307 = (num(X_41732) - num(a0_41723)); Jmin(t77307, (num(b0_41724) - num(X_41732))); })), Value(0.0), Value(190.0)}; call(G.ease_267, undefined, t77306, uint32_t(3)); })));
}
Value w4942(const Call& c) { (void)c; const double H7_41711 = num(c.fn->held_()[0]); const Value a0_41723 = c.fn->held_()[1]; const Value b0_41724 = c.fn->held_()[2]; return Value(f4942(c[0], H7_41711, a0_41723, b0_41724)); }
// function 140646
Value w4981(const Call& c) { (void)c;   const Value k_41944 = c.fn->held_()[0];  Value q2_41945 = c[0]; 
return Value((truthy(element(q2_41945, k_41944)) ? 1.0 : 0.0));
}
// front 143839
Value w5009(const Call& c) { (void)c;   const Value front7_42076 = c.fn->held_()[0]; const Value base11_42065 = c.fn->held_()[1]; const double N8_42069 = num(c.fn->held_()[2]);  Value y_42098 = c[0]; 
return f5002(front7_42076, y_42098, base11_42065, N8_42069);
}
// out10 144148
Value f5076(Value q2_42450, Value sec7_42446) { 
return add(add(TX(89), ({ const Value t78199 = ({ const Value t78197 = ({ Arr* t78190 = array(2); spread(t78190, ({ const Value t78191 = sec7_42446; ({ const Value t78192[] = {Value(function(w5077, "", 1, {}, 2))}; invoke(t78191, NM(16), SITE(48586), t78192, uint32_t(1)); }); })); spread(t78190, ({ const Value t78195 = ({ const Value t78194 = ({ const Value t78193 = sec7_42446; invoke(t78193, NM(74), SITE(48587), nullptr, uint32_t(0)); }); invoke(t78194, NM(59), SITE(48588), nullptr, uint32_t(0)); }); ({ const Value t78196[] = {Value(function(w5078, "", 1, {}, 2))}; invoke(t78195, NM(16), SITE(48589), t78196, uint32_t(1)); }); })); Value{t78190}; }); ({ const Value t78198[] = {Value(function(w5079, "", 1, {}, 2))}; invoke(t78197, NM(16), SITE(48590), t78198, uint32_t(1)); }); }); ({ const Value t78200[] = {TX(69)}; invoke(t78199, NM(17), SITE(48591), t78200, uint32_t(1)); }); })), TX(91));
}
// f3 144584
Value w5151(const Call& c) { (void)c;   const double kS_42476 = num(c.fn->held_()[0]); const double S44_42468 = num(c.fn->held_()[1]); const double sideY_42477 = num(c.fn->held_()[2]); const double TT_42470 = num(c.fn->held_()[3]);  Value p_42890 = c[0]; 
return ({ Value t79514 = element(p_42890, 2.0); f5110(t79514, element(p_42890, 1.0), kS_42476, S44_42468, sideY_42477, TT_42470); });
}
// function 144981
Value w5247(const Call& c) { (void)c;   const Value g_43451 = c.fn->held_()[0];  Value p_43455 = c[0]; 
return ({ const Value t79828 = p_43455; ({ const Value t79829[] = {Value(function(w5248, "", 2, {g_43451}, 2))}; invoke(t79828, NM(16), SITE(49459), t79829, uint32_t(1)); }); });
}
// function 156231
Value w5418(const Call& c) { (void)c;   const double d_44656 = num(c.fn->held_()[0]);  Value p_44658 = c[0]; 
return Value(less(p_44658, Value(d_44656), 3));
}
// start3 170709
Value f5615(Value s2_45764, Value c2_45765, Value e_45766, Box* bodily_45538, Box* OWNED2_45537, Box* FAULTS2_45480) { 
(void)f5613(c2_45765, bodily_45538, OWNED2_45537, FAULTS2_45480);
(void)({ const Value t84313 = ({ const Value t84311 = get(s2_45764, NM(2151), SITE(53028)); ({ const Value t84312[] = {Value(function(w5616, "", 1, {c2_45765}, 2))}; invoke(t84311, NM(70), SITE(53029), t84312, uint32_t(1)); }); }); set(s2_45764, NM(2151), t84313, SITE(53030)); t84313; });
(void)({ const Value t84317 = made(SHAPE(863), {get(e_45766, NM(152), SITE(53031)), e_45766, Value(array()), Value(!!truthy(({ Value t84315; t84315 = ({ const Value t84316 = get(e_45766, NM(391), SITE(53032)); if (t84316.none()) goto L84314; get(t84316, NM(400), SITE(53033)); }); L84314: t84315; }))), Value(array())}); set(c2_45765, NM(717), t84317, SITE(53034)); t84317; });
return undefined;
}
// function 170758
Value w5624(const Call& c) { (void)c;   Box* FAULTS2_45480 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f4_45795 = c[0]; 
return ({ const Value t84402 = listed({TX(3027), TX(3028)}); ({ const Value t84403[] = {get(element(FAULTS2_45480->v, f4_45795), NM(1945), SITE(53099))}; invoke(t84402, NM(443), SITE(53100), t84403, uint32_t(1)); }); });
}
// function 172326
Value w5728(const Call& c) { (void)c;   const Value l2_46127 = c.fn->held_()[0];  Value c2_46128 = c[0]; 
return Value(equal(get(c2_46128, NM(104), SITE(53774)), l2_46127));
}
// makeCar 172789
Value f5769(Value s2_46271, Value i_46272, Value wear5_46273) { Globals& G = *now_; if (missing(wear5_46273)) wear5_46273 = Value(0.5); 
Value c2_46274 = element(G.CARS6_5720, i_46272); Value car3_46276 = ({ Obj* t85572 = object(19); t85572->put(NM(80), Value(({ const Value t85573 = s2_46271; const double t85575 = num(get(t85573, NM(80), SITE(54225))); const double t85576 = (t85575 + 1.0); set(t85573, NM(80), Value(t85576), SITE(54226)); t85575; }))); t85572->put(NM(495), i_46272); t85572->put(NM(2000), f5770(wear5_46273, s2_46271)); t85572->put(NM(2007), f5770(wear5_46273, s2_46271)); t85572->put(NM(2137), f5770(wear5_46273, s2_46271)); t85572->put(NM(2139), (truthy(get(c2_46274, NM(2136), SITE(54227))) ? f5770(wear5_46273, s2_46271) : Value(100.0))); t85572->put(NM(6), ({ const Value t85577[] = {Value((100.0 - (num(wear5_46273) * num(({ const Value t85578[] = {s2_46271, Value(20.0), Value(60.0)}; call(G.between5_5715, undefined, t85578, uint32_t(3)); }))))), Value(30.0), Value(98.0)}; call(G.clamp40_5705, undefined, t85577, uint32_t(3)); })); t85572->put(NM(1844), made(SHAPE(910), {get(c2_46274, NM(484), SITE(54228)), ({ const Value t85579[] = {Value((100.0 - (70.0 * f5755(s2_46271)))), Value(8.0), Value(95.0)}; call(G.clamp40_5705, undefined, t85579, uint32_t(3)); })})); t85572->put(NM(1080), Value(array())); t85572->put(NM(2132), Value(array())); t85572->put(NM(1620), Value(9999.0)); t85572->put(NM(798), Value(object())); t85572->put(NM(2140), Value(1.0)); t85572->put(NM(2059), Value(object())); t85572->put(NM(143), Value(0.0)); t85572->put(NM(2133), null); t85572->put(NM(2089), Value(array())); t85572->put(NM(293), Value(0.0)); copyInto(t85572, (truthy(({ Value t85581; t85581 = ({ const Value t85582 = get(s2_46271, NM(2197), SITE(54229)); if (t85582.none()) goto L85580; get(t85582, NM(49), SITE(54230)); }); L85580: t85581; })) ? made(SHAPE(913), {Value(1.0)}) : Value(object()))); Value{t85572}; });
if (equal(get(c2_46274, NM(83), SITE(54231)), TX(3355))) {
(void)({ const Value t85583 = made(SHAPE(914), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_46276, NM(2059), t85583, SITE(54232)); t85583; });
}
(void)({ const double t85590 = ({ const double t85589 = (Jround((({ double t85588 = ({ Value t85586 = ({ const Value t85585 = element(G.ODO_5794, i_46272); !t85585.none() ? t85585 : Value((9000.0 * num(({ const Value t85584[] = {Value((2026.0 - num(get(c2_46274, NM(678), SITE(54233))))), Value(2.0), Value(18.0)}; call(G.clamp40_5705, undefined, t85584, uint32_t(3)); })))); }); (num(t85586) * (0.65 + (0.7 * num(wear5_46273)))); }); (t85588 * num(({ const Value t85587[] = {s2_46271, Value(0.85), Value(1.15)}; call(G.between5_5715, undefined, t85587, uint32_t(3)); }))); }) / 100.0)) * 100.0); set(car3_46276, NM(1305), Value(t85589), SITE(54234)); t85589; }); set(car3_46276, NM(2149), Value(t85590), SITE(54235)); t85590; });
(void)({ const double t85591 = 0.0; set(car3_46276, NM(2186), Value(t85591), SITE(54236)); t85591; });
for (Walk t85592(({ const Value t85593[] = {s2_46271, ({ const Value t85594[] = {i_46272}; call(G.canHave_5747, undefined, t85594, uint32_t(1)); })}; call(G.shuffle_5717, undefined, t85593, uint32_t(2)); })); t85592.next();) { Value f3_46277 = t85592.now();
if (truthy(({ const bool t85596 = less(lengthOf(get(car3_46276, NM(2132), SITE(54237)), SITE(54238)), Value(3.0), 0); !t85596 ? Value(t85596) : ({ const Value t85595[] = {s2_46271, Value((0.1 + (0.16 * num(wear5_46273))))}; call(G.hit_5716, undefined, t85595, uint32_t(2)); }); }))) {
{
(void)({ const Value t85597 = get(car3_46276, NM(2132), SITE(54239)); ({ const Value t85598[] = {made(SHAPE(836), {f3_46277, Value(false)})}; invoke(t85597, NM(2), SITE(54240), t85598, uint32_t(1)); }); });
if (equal(f3_46277, TX(3024))) {
(void)({ const double t85599 = Jmin(num(get(car3_46276, NM(2137), SITE(54241))), 18.0); set(car3_46276, NM(2137), Value(t85599), SITE(54242)); t85599; });
}
if (equal(f3_46277, TX(1672))) {
(void)({ const double t85600 = Jmin(num(get(car3_46276, NM(2139), SITE(54243))), 24.0); set(car3_46276, NM(2139), Value(t85600), SITE(54244)); t85600; });
}
if (equal(f3_46277, TX(3356))) {
(void)({ const double t85601 = Jmin(num(get(car3_46276, NM(2000), SITE(54245))), 40.0); set(car3_46276, NM(2000), Value(t85601), SITE(54246)); t85601; });
}
}
}
}
for (Walk t85602(listed({TX(1563), TX(3005), TX(3006), TX(2875), TX(120)})); t85602.next();) { Value k_46278 = t85602.now();
(void)({ const double t85603 = Jround(num(element(car3_46276, k_46278))); put(car3_46276, k_46278, Value(t85603)); t85603; });
}
(void)({ Value t85605 = get(car3_46276, NM(1844), SITE(54249)); ({ const double t85604 = Jround(num(get(get(car3_46276, NM(1844), SITE(54247)), NM(12), SITE(54248)))); set(t85605, NM(12), Value(t85604), SITE(54250)); t85604; }); });
(void)({ const Value t85608 = ({ const Value t85606[] = {({ const Value t85607 = get(s2_46271, NM(492), SITE(54251)); truthy(t85607) ? t85607 : Value(1.0); }), i_46272, get(car3_46276, NM(80), SITE(54252))}; call(G.coatFor_5798, undefined, t85606, uint32_t(3)); }); set(car3_46276, NM(1223), t85608, SITE(54253)); t85608; });
return car3_46276;
}
Value w5769(const Call& c) { (void)c;  return Value(f5769(c[0], c[1], c[2])); }
// drawThem 174691
Value f5897(Value s2_46719, Value e_46720, Value vsYou_46721) { Globals& G = *now_; if (missing(vsYou_46721)) vsYou_46721 = Value(true); 
Value id_46722 = (truthy(vsYou_46721) ? get(e_46720, NM(2333), SITE(55602)) : get(e_46720, NM(2333), SITE(55603)));
if (truthy(get(e_46720, NM(2034), SITE(55604)))) {
{
double b_46726 = ({ Value t87133 = ({ Value t87131 = get(({ Value t87130 = G.T5_5725; element(t87130, get(e_46720, NM(2034), SITE(55605))); }), NM(2021), SITE(55606)); element(t87131, get(e_46720, NM(1450), SITE(55607))); }); (num(t87133) * num(({ const Value t87132[] = {s2_46719, e_46720, get(e_46720, NM(2034), SITE(55608)), get(e_46720, NM(1450), SITE(55609))}; call(G.flatK_5815, undefined, t87132, uint32_t(4)); }))); });
return made(SHAPE(949), {get(e_46720, NM(2034), SITE(55610)), ({ const Value t87134[] = {Value(Jmax(0.02, (0.12 + (0.04 * num(({ const Value t87135[] = {s2_46719}; call(G.bell4_5713, undefined, t87135, uint32_t(1)); }))))))}; call(G.r3_5707, undefined, t87134, uint32_t(1)); }), ({ const Value t87136[] = {Value((b_46726 * (1.01 + (0.012 * num(({ const Value t87137[] = {s2_46719}; call(G.bell4_5713, undefined, t87137, uint32_t(1)); }))))))}; call(G.r3_5707, undefined, t87136, uint32_t(1)); }), null});
}
}
Value f3_46723 = ({ const Value t87138[] = {e_46720, id_46722}; call(G.fieldOf_5934, undefined, t87138, uint32_t(2)); }); Value p_46724 = ({ const Value t87139[] = {s2_46719, id_46722}; call(G.person5_5828, undefined, t87139, uint32_t(2)); }); Value r4_46725 = ({ const Value t87140[] = {s2_46719, id_46722, get(e_46720, NM(1450), SITE(55611)), made(SHAPE(950), {({ const Value t87141 = get(e_46720, NM(2290), SITE(55612)); !truthy(t87141) ? t87141 : Value(!truthy(get(e_46720, NM(211), SITE(55613)))); }), vsYou_46721, Value((truthy(f3_46723) ? ({ double t87152 = ({ double t87146 = ({ Value t87144 = ({ Value t87143 = get(({ Value t87142 = G.T5_5725; element(t87142, get(f3_46723, NM(495), SITE(55614))); }), NM(2021), SITE(55615)); element(t87143, get(e_46720, NM(1450), SITE(55616))); }); (num(t87144) * num(get(f3_46723, NM(152), SITE(55617)))); }); (t87146 * num(({ const Value t87145[] = {s2_46719, e_46720, get(f3_46723, NM(495), SITE(55618)), get(e_46720, NM(1450), SITE(55619))}; call(G.flatK_5815, undefined, t87145, uint32_t(4)); }))); }); (t87152 / ({ double t87151 = ({ Value t87149 = ({ Value t87148 = get(({ Value t87147 = G.T5_5725; element(t87147, get(p_46724, NM(495), SITE(55620))); }), NM(2021), SITE(55621)); element(t87148, get(e_46720, NM(1450), SITE(55622))); }); (num(t87149) * num(get(p_46724, NM(442), SITE(55623)))); }); (t87151 * num(({ const Value t87150[] = {s2_46719, e_46720, get(p_46724, NM(495), SITE(55624)), get(e_46720, NM(1450), SITE(55625))}; call(G.flatK_5815, undefined, t87150, uint32_t(4)); }))); })); }) : (truthy(get(e_46720, NM(127), SITE(55631))) ? (1.0 + ({ Value t87156 = ({ const Value t87153 = get(get(e_46720, NM(127), SITE(55626)), NM(655), SITE(55627)); truthy(t87153) ? t87153 : Value(0.0); }); (num(t87156) / num(({ Value t87155 = get(({ Value t87154 = G.T5_5725; element(t87154, get(p_46724, NM(495), SITE(55628))); }), NM(2021), SITE(55629)); element(t87155, get(e_46720, NM(1450), SITE(55630))); }))); })) : 1.0)))})}; call(G.theirRun_8254, undefined, t87140, uint32_t(4)); });
if (equal(get(e_46720, NM(83), SITE(55632)), TX(3580))) {
{
(void)({ const Value t87159 = ({ const Value t87157[] = {(less(get(r4_46725, NM(1591), SITE(55636)), Value(0.0), 0) ? get(r4_46725, NM(1591), SITE(55633)) : Value(({ Value t87158 = get(r4_46725, NM(1591), SITE(55634)); (num(t87158) * num(get(e_46720, NM(1558), SITE(55635)))); })))}; call(G.r3_5707, undefined, t87157, uint32_t(1)); }); set(r4_46725, NM(1591), t87159, SITE(55637)); t87159; });
}
}
if (((equal(get(e_46720, NM(83), SITE(55638)), TX(981)) && ({ Value t87161 = get(get(s2_46719, NM(2143), SITE(55639)), NM(2344), SITE(55640)); equal(t87161, ({ const Value t87160[] = {s2_46719}; call(G.stamp2_5823, undefined, t87160, uint32_t(1)); })); })) && equal(id_46722, TX(3642)))) {
(void)({ const bool t87162 = true; set(e_46720, NM(985), Value(t87162), SITE(55641)); t87162; });
}
return ({ Obj* t87163 = object(2); copyInto(t87163, r4_46725); t87163->put(NM(495), (truthy(f3_46723) ? get(f3_46723, NM(495), SITE(55642)) : get(p_46724, NM(495), SITE(55643)))); Value{t87163}; });
}
// close 175080
Value f5922(Value s2_46854) { Globals& G = *now_; 
if (truthy(({ const Value t87745 = get(s2_46854, NM(2075), SITE(56318)); !truthy(t87745) ? t87745 : Value(equal(({ Value t87743; t87743 = ({ const Value t87744 = get(get(s2_46854, NM(2240), SITE(56319)), NM(602), SITE(56320)); if (t87744.none()) goto L87742; get(t87744, NM(489), SITE(56321)); }); L87742: t87743; }), TX(3557))); }))) {
(void)({ Value t87748 = get(s2_46854, NM(2075), SITE(56322)); ({ const Value t87747 = ({ const Value t87746[] = {s2_46854}; call(G.stamp2_5823, undefined, t87746, uint32_t(1)); }); set(t87748, NM(575), t87747, SITE(56323)); t87747; }); });
}
Value e_46855 = get(s2_46854, NM(2240), SITE(56324)); Value car3_46856 = ({ const Value t87750 = ({ const Value t87749[] = {s2_46854}; call(G.carOf2_5920, undefined, t87749, uint32_t(1)); }); truthy(t87750) ? t87750 : made(SHAPE(971), {get(e_46855, NM(495), SITE(56325)), Value((-1.0)), Value(array())}); }); Value lines7_46857 = Value(array()); Value c2_46858 = ({ Value t87751 = G.CARS6_5720; element(t87751, get(car3_46856, NM(495), SITE(56326))); });
Value got_46859 = Value(0.0); Value name_46860 = ({ const Value t87752[] = {get(car3_46856, NM(495), SITE(56327)), ({ const Value t87753[] = {e_46855, car3_46856}; call(G.foreign_5732, undefined, t87753, uint32_t(2)); })}; call(G.ours2_5729, undefined, t87752, uint32_t(2)); });
if ((((equal(get(e_46855, NM(83), SITE(56328)), TX(981)) || equal(get(e_46855, NM(83), SITE(56329)), TX(3491))) || equal(get(e_46855, NM(83), SITE(56330)), TX(3356))) || equal(get(e_46855, NM(83), SITE(56331)), TX(3580)))) {
{
if (equal(get(e_46855, NM(83), SITE(56332)), TX(981))) {
(void)f5933(s2_46854, e_46855);
}
double idx_46861 = (truthy(get(e_46855, NM(2251), SITE(56337))) ? 0.0 : Jmax(1.0, ({ double t87755 = ({ Value t87754 = get(e_46855, NM(1168), SITE(56333)); (num(t87754) - num(get(e_46855, NM(15), SITE(56334)))); }); (t87755 + ((equal(get(e_46855, NM(1912), SITE(56335)), TX(2895)) || equal(get(e_46855, NM(1912), SITE(56336)), TX(3306))) ? 0.0 : 1.0)); }))); Value p_46862 = (truthy(({ const Value t87757 = get(e_46855, NM(2220), SITE(56339)); truthy(t87757) ? t87757 : get(e_46855, NM(2251), SITE(56340)); })) ? ({ const Value t87756 = element(get(e_46855, NM(2233), SITE(56338)), idx_46861); truthy(t87756) ? t87756 : Value(0.0); }) : Value(0.0));
if (truthy(p_46862)) {
(void)(got_46859 = f5768(s2_46854, p_46862, undefined, undefined));
}
if (truthy(get(e_46855, NM(2251), SITE(56341)))) {
{
(void)({ const Value t87758[] = {s2_46854, get(e_46855, NM(145), SITE(56342))}; call(G.known3_5790, undefined, t87758, uint32_t(2)); });
Value w_46863 = ({ const Value t87760 = ({ const Value t87759 = get(e_46855, NM(2295), SITE(56343)); truthy(t87759) ? t87759 : get(e_46855, NM(2328), SITE(56344)); }); truthy(t87760) ? t87760 : (truthy(get(e_46855, NM(1571), SITE(56346))) ? TX(2646) : get(e_46855, NM(83), SITE(56345))); });
if (truthy(({ Value t87762; t87762 = ({ const Value t87763 = get(e_46855, NM(2195), SITE(56347)); if (t87763.none()) goto L87761; get(t87763, NM(203), SITE(56348)); }); L87761: t87762; }))) {
{
if (!truthy(({ const Value t87766 = ({ const Value t87764 = global(NM(50), SITE(56349)); ({ const Value t87765[] = {get(s2_46854, NM(2280), SITE(56350))}; invoke(t87764, NM(1411), SITE(56351), t87765, uint32_t(1)); }); }); ({ const Value t87767[] = {global(NM(332), SITE(56352))}; invoke(t87766, NM(73), SITE(56353), t87767, uint32_t(1)); }); }))) {
(void)({ const double t87768 = 1.0; set(get(s2_46854, NM(2143), SITE(56354)), NM(2374), Value(t87768), SITE(56355)); t87768; });
}
}
} else {
if (truthy(get(get(s2_46854, NM(2143), SITE(56356)), NM(2374), SITE(56357)))) {
(void)({ const double t87769 = 0.0; set(get(s2_46854, NM(2143), SITE(56358)), NM(2374), Value(t87769), SITE(56359)); t87769; });
}
}
(void)({ Value t87772 = get(s2_46854, NM(2280), SITE(56361)); ({ const Value t87771 = add(({ const Value t87770 = element(get(s2_46854, NM(2280), SITE(56360)), w_46863); truthy(t87770) ? t87770 : Value(0.0); }), Value(1.0)); put(t87772, w_46863, t87771); t87771; }); });
(void)f5846(s2_46854, TX(264), undefined);
}
}
if (!truthy(get(e_46855, NM(2147), SITE(56362)))) {
(void)f5846(s2_46854, TX(767), undefined);
}
if (truthy(({ const bool t87773 = equal(get(e_46855, NM(83), SITE(56363)), TX(981)); !t87773 ? Value(t87773) : get(e_46855, NM(2251), SITE(56364)); }))) {
(void)({ const Value t87774[] = {s2_46854, e_46855, TX(3154), Value(5.0)}; call(G.gain_5933, undefined, t87774, uint32_t(4)); });
} else {
if (truthy(({ const bool t87775 = equal(get(e_46855, NM(83), SITE(56365)), TX(981)); !t87775 ? Value(t87775) : get(e_46855, NM(2365), SITE(56366)); }))) {
(void)({ const Value t87776[] = {s2_46854, e_46855, TX(3154), Value(2.0)}; call(G.gain_5933, undefined, t87776, uint32_t(4)); });
}
}
(void)({ const Value t87777[] = {s2_46854, f5934(s2_46854, e_46855, car3_46856, got_46859), (truthy(get(e_46855, NM(2251), SITE(56367))) ? TX(3061) : TX(2))}; call(G.note_5786, undefined, t87777, uint32_t(3)); });
}
}
if (equal(get(e_46855, NM(83), SITE(56368)), TX(3554))) {
{
Value g_46864 = get(e_46855, NM(127), SITE(56369)); Value m3_46865 = ({ Value t87778 = get(s2_46854, NM(2166), SITE(56370)); element(t87778, get(g_46864, NM(1913), SITE(56371))); }); Value r4_46866 = ({ Value t87779 = G.RIVALS_5773; element(t87779, get(g_46864, NM(1913), SITE(56372))); });
if (truthy(({ const Value t87780 = get(e_46855, NM(2375), SITE(56373)); !truthy(t87780) ? t87780 : Value(!truthy(get(e_46855, NM(1312), SITE(56374)))); }))) {
{
(void)({ const Value t87781[] = {s2_46854, Value((-3.0))}; call(G.known3_5790, undefined, t87781, uint32_t(2)); });
(void)({ const Value t87782[] = {s2_46854, glue({TX(3745), get(r4_46866, NM(126), SITE(56375)), TX(3746)}), TX(3030)}; call(G.note_5786, undefined, t87782, uint32_t(3)); });
}
} else {
if (truthy(get(g_46864, NM(1027), SITE(56376)))) {
{
(void)({ Value t87784 = get(s2_46854, NM(2143), SITE(56377)); ({ const double t87783 = 1.0; put(t87784, add(TX(2255), get(s2_46854, NM(678), SITE(56378))), Value(t87783)); t87783; }); });
if (truthy(get(e_46855, NM(2251), SITE(56379)))) {
{
Value n3_46867 = f5769(s2_46854, get(r4_46866, NM(495), SITE(56380)), Value(0.35));
(void)({ const double t87785 = 0.0; set(n3_46867, NM(2150), Value(t87785), SITE(56381)); t87785; });
(void)({ const Value t87791 = ({ const Value t87787 = ({ Value t87786 = G.PAINTS_371; element(t87786, get(r4_46866, NM(495), SITE(56382))); }); ({ const Value t87788[] = {({ const Value t87789[] = {get(r4_46866, NM(495), SITE(56383)), ({ const Value t87790[] = {get(r4_46866, NM(126), SITE(56384))}; call(G.idOf_384, undefined, t87790, uint32_t(1)); }), null}; call(G.other_387, undefined, t87789, uint32_t(3)); })}; invoke(t87787, NM(229), SITE(56385), t87788, uint32_t(1)); }); }); set(n3_46867, NM(1223), t87791, SITE(56386)); t87791; });
(void)({ const Value t87792 = get(s2_46854, NM(1508), SITE(56387)); ({ const Value t87793[] = {n3_46867}; invoke(t87792, NM(2), SITE(56388), t87793, uint32_t(1)); }); });
(void)({ const Value t87795 = add(({ const Value t87794[] = {s2_46854}; call(G.stamp2_5823, undefined, t87794, uint32_t(1)); }), Value(8.0)); set(m3_46865, NM(143), t87795, SITE(56389)); t87795; });
(void)({ const double t87796 = 5.0; set(m3_46865, NM(2282), Value(t87796), SITE(56390)); t87796; });
(void)({ const Value t87797[] = {s2_46854, Value(8.0)}; call(G.known3_5790, undefined, t87797, uint32_t(2)); });
(void)({ const Value t87798[] = {s2_46854, glue({TX(3747), get(r4_46866, NM(126), SITE(56391)), TX(3748), get(e_46855, NM(2361), SITE(56392)), TX(67), ({ const Value t87799[] = {({ const Value t87800[] = {r4_46866}; call(G.he_5781, undefined, t87800, uint32_t(1)); })}; call(G.cap3_5783, undefined, t87799, uint32_t(1)); }), TX(3749), ({ const Value t87801[] = {r4_46866}; call(G.his_5782, undefined, t87801, uint32_t(1)); }), TX(67), ({ const Value t87802[] = {get(r4_46866, NM(495), SITE(56393)), TX(3750), TX(3751)}; call(G.by2_5737, undefined, t87802, uint32_t(3)); }), TX(3752), ({ const Value t87803[] = {get(r4_46866, NM(495), SITE(56394))}; call(G.a_5738, undefined, t87803, uint32_t(1)); }), TX(2883)}), TX(3061)}; call(G.note_5786, undefined, t87798, uint32_t(3)); });
}
} else {
{
(void)({ const Value t87806 = ({ const Value t87804 = get(s2_46854, NM(1508), SITE(56395)); ({ const Value t87805[] = {Value(function(w5923, "", 1, {car3_46856}, 2))}; invoke(t87804, NM(70), SITE(56396), t87805, uint32_t(1)); }); }); set(s2_46854, NM(1508), t87806, SITE(56397)); t87806; });
(void)({ const bool t87807 = true; set(e_46855, NM(1135), Value(t87807), SITE(56398)); t87807; });
(void)({ const Value t87808[] = {s2_46854, Value(3.0)}; call(G.known3_5790, undefined, t87808, uint32_t(2)); });
(void)({ const Value t87809[] = {s2_46854, glue({TX(3747), get(r4_46866, NM(126), SITE(56399)), TX(3748), get(e_46855, NM(2361), SITE(56400)), TX(3753), ({ const Value t87810[] = {get(car3_46856, NM(495), SITE(56401)), TX(3750), TX(3751)}; call(G.by2_5737, undefined, t87810, uint32_t(3)); }), TX(3754)}), TX(3030)}; call(G.note_5786, undefined, t87809, uint32_t(3)); });
}
}
}
} else {
if (truthy(get(e_46855, NM(2251), SITE(56402)))) {
{
(void)(got_46859 = f5768(s2_46854, get(g_46864, NM(2304), SITE(56403)), TX(3755), Value(false)));
(void)({ const Value t87811 = m3_46865; const Value t87813 = get(t87811, NM(2233), SITE(56404)); const double t87814 = (num(t87813) - num(get(g_46864, NM(2304), SITE(56405)))); set(t87811, NM(2233), Value(t87814), SITE(56406)); t87814; });
(void)({ const Value t87816 = add(({ const Value t87815 = get(m3_46865, NM(2376), SITE(56407)); truthy(t87815) ? t87815 : Value(0.0); }), Value(1.0)); set(m3_46865, NM(2376), t87816, SITE(56408)); t87816; });
(void)({ Value t87820 = get(s2_46854, NM(2143), SITE(56411)); ({ const Value t87819 = ({ const Value t87817[] = {add(({ const Value t87818 = get(get(s2_46854, NM(2143), SITE(56409)), NM(1587), SITE(56410)); truthy(t87818) ? t87818 : Value(0.0); }), Value(1.0))}; call(G.r2_5706, undefined, t87817, uint32_t(1)); }); set(t87820, NM(1587), t87819, SITE(56412)); t87819; }); });
(void)({ const Value t87821[] = {s2_46854, Value(1.5)}; call(G.known3_5790, undefined, t87821, uint32_t(2)); });
(void)({ const Value t87824 = ({ Value t87823 = ({ const Value t87822[] = {s2_46854}; call(G.stamp2_5823, undefined, t87822, uint32_t(1)); }); add(t87823, Value((less(get(m3_46865, NM(2376), SITE(56413)), Value(3.0), 3) ? 10.0 : 2.0))); }); set(m3_46865, NM(2284), t87824, SITE(56414)); t87824; });
if (less(get(m3_46865, NM(2376), SITE(56415)), Value(3.0), 3)) {
(void)({ const double t87825 = 0.0; set(m3_46865, NM(2376), Value(t87825), SITE(56416)); t87825; });
}
(void)({ const Value t87826[] = {s2_46854, ({ Value t87838 = ({ const Value t87827[] = {s2_46854, TX(3756), listed({glue({TX(3474), ({ const Value t87828[] = {got_46859}; call(G.money_5709, undefined, t87828, uint32_t(1)); }), TX(3757), get(r4_46866, NM(126), SITE(56417)), TX(3758), get(e_46855, NM(2361), SITE(56418))}), glue({get(r4_46866, NM(126), SITE(56419)), TX(2834), ({ const Value t87829[] = {get(g_46864, NM(2304), SITE(56420))}; call(G.money_5709, undefined, t87829, uint32_t(1)); }), TX(3759), get(e_46855, NM(2361), SITE(56421)), TX(67), ({ const Value t87830[] = {({ const Value t87831[] = {r4_46866}; call(G.he_5781, undefined, t87831, uint32_t(1)); })}; call(G.cap3_5783, undefined, t87830, uint32_t(1)); }), TX(3760)}), glue({TX(3761), get(r4_46866, NM(126), SITE(56422)), TX(3038), get(e_46855, NM(2361), SITE(56423)), TX(67), ({ const Value t87832[] = {got_46859}; call(G.money_5709, undefined, t87832, uint32_t(1)); }), TX(3762)})})}; call(G.say3_5718, undefined, t87827, uint32_t(3)); }); add(t87838, (({ Value t87837 = get(m3_46865, NM(2284), SITE(56424)); less(t87837, add(({ const Value t87836[] = {s2_46854}; call(G.stamp2_5823, undefined, t87836, uint32_t(1)); }), Value(5.0)), 1); }) ? glue({TX(67), ({ const Value t87833[] = {({ const Value t87834[] = {r4_46866}; call(G.he_5781, undefined, t87834, uint32_t(1)); })}; call(G.cap3_5783, undefined, t87833, uint32_t(1)); }), TX(3763), ({ const Value t87835[] = {r4_46866}; call(G.he_5781, undefined, t87835, uint32_t(1)); }), TX(3764)}) : TX(2))); }), TX(3061)}; call(G.note_5786, undefined, t87826, uint32_t(3)); });
}
} else {
{
(void)f5767(s2_46854, Value((-num(get(g_46864, NM(2304), SITE(56425))))), TX(3755));
(void)({ const Value t87839 = m3_46865; const Value t87841 = get(t87839, NM(2233), SITE(56426)); const Value t87842 = add(t87841, get(g_46864, NM(2304), SITE(56427))); set(t87839, NM(2233), t87842, SITE(56428)); t87842; });
(void)({ const double t87843 = 0.0; set(m3_46865, NM(2376), Value(t87843), SITE(56429)); t87843; });
(void)({ const Value t87845 = add(({ const Value t87844[] = {s2_46854}; call(G.stamp2_5823, undefined, t87844, uint32_t(1)); }), Value(1.0)); set(m3_46865, NM(2284), t87845, SITE(56430)); t87845; });
(void)({ const Value t87846[] = {s2_46854, ({ const Value t87847[] = {s2_46854, TX(3765), listed({glue({TX(3766), ({ const Value t87848[] = {get(g_46864, NM(2304), SITE(56431))}; call(G.money_5709, undefined, t87848, uint32_t(1)); }), TX(3103), get(r4_46866, NM(126), SITE(56432)), TX(3038), get(e_46855, NM(2361), SITE(56433))}), glue({get(r4_46866, NM(126), SITE(56434)), TX(3767), ({ const Value t87849[] = {get(g_46864, NM(2323), SITE(56435))}; call(G.sec5_5711, undefined, t87849, uint32_t(1)); }), TX(3038), (less(get(r4_46866, NM(2321), SITE(56437)), Value(0.05), 1) ? add(add(TX(3768), ({ const Value t87850[] = {get(g_46864, NM(2323), SITE(56436))}; call(G.sec5_5711, undefined, t87850, uint32_t(1)); })), TX(3038)) : TX(3769)), get(e_46855, NM(2361), SITE(56438)), TX(67), ({ const Value t87851[] = {get(g_46864, NM(2304), SITE(56439))}; call(G.money_5709, undefined, t87851, uint32_t(1)); }), TX(3770)}), glue({TX(3771), ({ const Value t87852[] = {get(g_46864, NM(2304), SITE(56440))}; call(G.money_5709, undefined, t87852, uint32_t(1)); }), TX(3038), get(e_46855, NM(2361), SITE(56441)), TX(67), ({ const Value t87853[] = {({ const Value t87854[] = {r4_46866}; call(G.he_5781, undefined, t87854, uint32_t(1)); })}; call(G.cap3_5783, undefined, t87853, uint32_t(1)); }), TX(3772)})})}; call(G.say3_5718, undefined, t87847, uint32_t(3)); }), TX(3030)}; call(G.note_5786, undefined, t87846, uint32_t(3)); });
}
}
}
}
}
}
if (equal(get(e_46855, NM(83), SITE(56442)), TX(3553))) {
{
Value l_46869 = ({ const Value t87857 = ({ const Value t87855 = get(e_46855, NM(2089), SITE(56443)); ({ const Value t87856[] = {Value(function(w5924, "", 1, {}, 2))}; invoke(t87855, NM(70), SITE(56444), t87856, uint32_t(1)); }); }); ({ const Value t87858[] = {Value(function(w5925, "", 1, {}, 2))}; invoke(t87857, NM(16), SITE(56445), t87858, uint32_t(1)); }); });
Value best0_46870 = ({ const Value t87859 = get(e_46855, NM(2332), SITE(56446)); !t87859.none() ? t87859 : Value(99.0); });
if (truthy(({ const Value t87868 = lengthOf(l_46869, SITE(56447)); !truthy(t87868) ? t87868 : Value((({ Value t87862 = ({ const Value t87860 = global(NM(14), SITE(56448)); ({ Arr* t87861 = array(1); spread(t87861, l_46869); const Value t87861r = invoke(t87860, NM(134), SITE(56449), t87861->a, uint32_t(t87861->n)); keep(t87861); t87861r; }); }); less(t87862, Value((num(best0_46870) - 0.03)), 0); }) || (({ Value t87867 = ({ const Value t87863 = global(NM(14), SITE(56450)); ({ Arr* t87864 = array(1); spread(t87864, l_46869); const Value t87864r = invoke(t87863, NM(130), SITE(56451), t87864->a, uint32_t(t87864->n)); keep(t87864); t87864r; }); }); (num(t87867) - num(({ const Value t87865 = global(NM(14), SITE(56452)); ({ Arr* t87866 = array(1); spread(t87866, l_46869); const Value t87866r = invoke(t87865, NM(134), SITE(56453), t87866->a, uint32_t(t87866->n)); keep(t87866); t87866r; }); }))); }) > 0.45))); }))) {
{
double best2_46873 = num(({ const Value t87869 = global(NM(14), SITE(56454)); ({ Arr* t87870 = array(1); spread(t87870, l_46869); const Value t87870r = invoke(t87869, NM(134), SITE(56455), t87870->a, uint32_t(t87870->n)); keep(t87870); t87870r; }); })); double sp_46874 = (num(({ const Value t87871 = global(NM(14), SITE(56456)); ({ Arr* t87872 = array(1); spread(t87872, l_46869); const Value t87872r = invoke(t87871, NM(130), SITE(56457), t87872->a, uint32_t(t87872->n)); keep(t87872); t87872r; }); })) - best2_46873);
(void)({ const Value t87873[] = {s2_46854, ({ const Value t87874[] = {s2_46854, TX(3553), listed({glue({TX(3773), lengthOf(l_46869, SITE(56458)), TX(3774), (less(lengthOf(l_46869, SITE(56459)), Value(1.0), 1) ? TX(295) : TX(2)), TX(3775), name_46860, TX(3776), ({ const Value t87875[] = {Value(best2_46873)}; call(G.sec5_5711, undefined, t87875, uint32_t(1)); }), (less(lengthOf(l_46869, SITE(56460)), Value(2.0), 1) ? glue({TX(3777), ({ const Value t87876[] = {Value(sp_46874)}; call(G.sec5_5711, undefined, t87876, uint32_t(1)); })}) : TX(2)), TX(2883)}), glue({TX(3778), ({ const Value t87877[] = {Value(best2_46873)}; call(G.sec5_5711, undefined, t87877, uint32_t(1)); }), TX(3779), name_46860, TX(3038), (truthy(get(e_46855, NM(2335), SITE(56461))) ? TX(3780) : TX(3781))}), glue({lengthOf(l_46869, SITE(56462)), TX(3774), (less(lengthOf(l_46869, SITE(56463)), Value(1.0), 1) ? TX(295) : TX(2)), TX(2982), ({ const Value t87878[] = {Value(best2_46873)}; call(G.sec5_5711, undefined, t87878, uint32_t(1)); }), TX(3782)})})}; call(G.say3_5718, undefined, t87874, uint32_t(3)); })}; call(G.note_5786, undefined, t87873, uint32_t(2)); });
}
}
if (truthy(({ const Value t87881 = get(e_46855, NM(2147), SITE(56464)); !truthy(t87881) ? t87881 : Value(!truthy(({ const Value t87879 = get(e_46855, NM(2238), SITE(56465)); ({ const Value t87880[] = {Value(function(w5926, "", 1, {}, 2))}; invoke(t87879, NM(73), SITE(56466), t87880, uint32_t(1)); }); }))); }))) {
(void)({ const Value t87882[] = {s2_46854, glue({TX(3209), name_46860, TX(3783), ({ const Value t87886 = ({ Value t87884; t87884 = ({ const Value t87885 = get(e_46855, NM(1883), SITE(56467)); if (t87885.none()) goto L87883; element(t87885, 0.0); }); L87883: t87884; }); truthy(t87886) ? t87886 : TX(2); })}), TX(3030)}; call(G.note_5786, undefined, t87882, uint32_t(3)); });
}
}
}
if (equal(get(e_46855, NM(83), SITE(56468)), TX(3551))) {
{
Value d_46876 = (equal(get(e_46855, NM(1450), SITE(56469)), Value(4.0)) ? TX(3784) : TX(3785));
if (truthy(get(e_46855, NM(2251), SITE(56470)))) {
{
(void)(got_46859 = f5768(s2_46854, Value((750.0 + (num(get(c2_46858, NM(2246), SITE(56471))) * 0.004))), undefined, undefined));
(void)({ const Value t87887[] = {s2_46854, Value(6.0)}; call(G.known3_5790, undefined, t87887, uint32_t(2)); });
(void)({ const Value t87888[] = {s2_46854, glue({TX(3786), d_46876, TX(3787), ({ const Value t87889[] = {get(car3_46856, NM(495), SITE(56472))}; call(G.a_5738, undefined, t87889, uint32_t(1)); }), TX(3788), ({ const Value t87890[] = {get(({ Value t87891 = get(s2_46854, NM(1215), SITE(56473)); element(t87891, glue({get(car3_46856, NM(495), SITE(56474)), TX(2883), get(e_46855, NM(1450), SITE(56475))})); }), NM(2090), SITE(56476)), Value(3.0)}; call(G.sec5_5711, undefined, t87890, uint32_t(2)); }), TX(3038), ({ const Value t87892[] = {got_46859}; call(G.money_5709, undefined, t87892, uint32_t(1)); }), TX(3789)}), TX(3061)}; call(G.note_5786, undefined, t87888, uint32_t(3)); });
}
} else {
(void)({ const Value t87893[] = {s2_46854, glue({TX(3790), d_46876, TX(3038), ({ const Value t87894 = get(e_46855, NM(2361), SITE(56477)); truthy(t87894) ? t87894 : TX(3791); })})}; call(G.note_5786, undefined, t87893, uint32_t(2)); });
}
}
}
if (equal(get(e_46855, NM(83), SITE(56478)), TX(767))) {
{
Value bent2_46877 = ({ const Value t87895 = get(e_46855, NM(2238), SITE(56479)); ({ const Value t87896[] = {Value(function(w5927, "", 1, {}, 2))}; invoke(t87895, NM(73), SITE(56480), t87896, uint32_t(1)); }); });
if (truthy(({ const bool t87897 = !truthy(bent2_46877); !t87897 ? Value(t87897) : get(e_46855, NM(1312), SITE(56481)); }))) {
{
(void)(got_46859 = f5768(s2_46854, ({ Value t87898 = get(e_46855, NM(2233), SITE(56482)); element(t87898, (truthy(get(e_46855, NM(2251), SITE(56483))) ? 0.0 : 1.0)); }), TX(3351), Value(false)));
(void)({ const Value t87899[] = {s2_46854, Value((truthy(get(e_46855, NM(2251), SITE(56484))) ? 8.0 : 5.0))}; call(G.known3_5790, undefined, t87899, uint32_t(2)); });
(void)({ const Value t87900[] = {s2_46854, glue({TX(3792), name_46860, TX(3038), (truthy(get(({ const Value t87904 = get(e_46855, NM(2089), SITE(56488)); ({ const Value t87905[] = {Value((-1.0))}; invoke(t87904, NM(81), SITE(56489), t87905, uint32_t(1)); }); }), NM(2090), SITE(56490))) ? add(({ const Value t87901[] = {get(({ const Value t87902 = get(e_46855, NM(2089), SITE(56485)); ({ const Value t87903[] = {Value((-1.0))}; invoke(t87902, NM(81), SITE(56486), t87903, uint32_t(1)); }); }), NM(2090), SITE(56487))}; call(G.sec5_5711, undefined, t87901, uint32_t(1)); }), TX(3793)) : TX(2)), (truthy(get(e_46855, NM(2251), SITE(56491))) ? TX(3794) : TX(3795)), TX(3796), ({ const Value t87906[] = {get(e_46855, NM(2034), SITE(56492))}; call(G.carName_5726, undefined, t87906, uint32_t(1)); }), TX(3038), ({ const Value t87907[] = {s2_46854, TX(767), listed({TX(3797), TX(3798), TX(3799)})}; call(G.say3_5718, undefined, t87907, uint32_t(3)); })}), TX(3061)}; call(G.note_5786, undefined, t87900, uint32_t(3)); });
}
} else {
(void)({ const Value t87908[] = {s2_46854, glue({TX(3800), name_46860, TX(3801)}), TX(3030)}; call(G.note_5786, undefined, t87908, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t87913 = ({ const Value t87912 = ({ const Value t87911 = ({ const Value t87910 = ({ const Value t87909 = get(e_46855, NM(2147), SITE(56493)); !truthy(t87909) ? t87909 : Value(!truthy(get(e_46855, NM(1135), SITE(56494)))); }); !truthy(t87910) ? t87910 : Value(!truthy(get(e_46855, NM(1119), SITE(56495)))); }); !truthy(t87911) ? t87911 : c2_46858; }); !truthy(t87912) ? t87912 : Value(!equal(get(c2_46858, NM(83), SITE(56496)), TX(3355))); }); !truthy(t87913) ? t87913 : Value(!truthy(get(car3_46856, NM(2167), SITE(56497)))); }))) {
{
(void)f5767(s2_46854, Value((-G.TOW3_5769)), TX(3303));
(void)({ const Value t87914 = lines7_46857; ({ const Value t87915[] = {glue({TX(3802), ({ const Value t87916[] = {Value(G.TOW3_5769)}; call(G.money_5709, undefined, t87916, uint32_t(1)); }), TX(2883)})}; invoke(t87914, NM(2), SITE(56498), t87915, uint32_t(1)); }); });
if (!equal(get(e_46855, NM(83), SITE(56499)), TX(3553))) {
(void)({ const Value t87917[] = {s2_46854, ({ const Value t87924 = glue({TX(3803), ({ const Value t87918[] = {Value(G.TOW3_5769)}; call(G.money_5709, undefined, t87918, uint32_t(1)); }), TX(3038), ({ const Value t87923 = ({ Value t87920; t87920 = ({ const Value t87921 = get(e_46855, NM(1883), SITE(56500)); if (t87921.none()) goto L87919; ({ const Value t87922[] = {Value(function(w5928, "", 1, {}, 2))}; invoke(t87921, NM(208), SITE(56501), t87922, uint32_t(1)); }); }); L87919: t87920; }); truthy(t87923) ? t87923 : TX(2); })}); invoke(t87924, NM(328), SITE(56502), nullptr, uint32_t(0)); }), TX(3030)}; call(G.note_5786, undefined, t87917, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t87928 = ({ const Value t87925 = get(e_46855, NM(2147), SITE(56503)); !truthy(t87925) ? t87925 : get(car3_46856, NM(2167), SITE(56504)); }); !truthy(t87928) ? t87928 : Value(!truthy(({ const Value t87926 = get(e_46855, NM(2238), SITE(56505)); ({ const Value t87927[] = {Value(function(w5929, "", 1, {}, 2))}; invoke(t87926, NM(73), SITE(56506), t87927, uint32_t(1)); }); }))); }))) {
{
Value b_46881 = f5914(s2_46854, car3_46856, Value((num(({ const Value t87932 = ({ Value t87930; t87930 = ({ const Value t87931 = c2_46858; if (t87931.none()) goto L87929; get(t87931, NM(2134), SITE(56507)); }); L87929: t87930; }); truthy(t87932) ? t87932 : Value(0.0); })) * 0.25)));
(void)({ const Value t87933[] = {s2_46854, glue({TX(3804), (truthy(get(e_46855, NM(87), SITE(56508))) ? TX(3805) : TX(3685)), TX(67), name_46860, TX(3038), (truthy(b_46881) ? glue({({ const Value t87934[] = {b_46881}; call(G.money_5709, undefined, t87934, uint32_t(1)); }), TX(3806)}) : TX(3689))}), TX(3030)}; call(G.note_5786, undefined, t87933, uint32_t(3)); });
if (truthy(b_46881)) {
(void)({ const Value t87935 = lines7_46857; ({ const Value t87936[] = {glue({({ const Value t87937[] = {b_46881}; call(G.money_5709, undefined, t87937, uint32_t(1)); }), TX(3807)})}; invoke(t87935, NM(2), SITE(56509), t87936, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t87939 = ({ const Value t87938 = get(s2_46854, NM(2197), SITE(56510)); !truthy(t87938) ? t87938 : Value(equal(get(e_46855, NM(1571), SITE(56511)), TX(49))); }); !truthy(t87939) ? t87939 : Value(!truthy(get(e_46855, NM(1902), SITE(56512)))); }))) {
(void)({ Value t87941 = get(get(s2_46854, NM(2197), SITE(56514)), NM(116), SITE(56515)); ({ const Value t87940 = get(e_46855, NM(2220), SITE(56513)); set(t87941, NM(90), t87940, SITE(56516)); t87940; }); });
}
if (truthy(get(e_46855, NM(2363), SITE(56517)))) {
{
Value m3_46882 = get(get(s2_46854, NM(2166), SITE(56518)), NM(2377), SITE(56519));
(void)({ const double t87942 = 5.0; set(m3_46882, NM(2282), Value(t87942), SITE(56520)); t87942; });
(void)({ const Value t87943[] = {s2_46854, TX(3808)}; call(G.note_5786, undefined, t87943, uint32_t(2)); });
}
}
if (truthy(({ const Value t87946 = get(e_46855, NM(1063), SITE(56521)); !truthy(t87946) ? t87946 : Value(!truthy(({ const Value t87944 = get(e_46855, NM(2238), SITE(56522)); ({ const Value t87945[] = {Value(function(w5930, "", 1, {}, 2))}; invoke(t87944, NM(73), SITE(56523), t87945, uint32_t(1)); }); }))); }))) {
{
({ const Value t87947 = s2_46854; const Value t87949 = get(t87947, NM(1969), SITE(56524)); const double t87950 = (num(t87949) + 1.0); set(t87947, NM(1969), Value(t87950), SITE(56525)); t87950; });
if (less(get(s2_46854, NM(1969), SITE(56526)), Value(8.0), 3)) {
{
(void)({ const double t87951 = 0.0; set(s2_46854, NM(1969), Value(t87951), SITE(56527)); t87951; });
(void)({ const double t87952 = Jmax(0.0, (num(get(s2_46854, NM(2271), SITE(56528))) - 1.0)); set(s2_46854, NM(2271), Value(t87952), SITE(56529)); t87952; });
}
}
}
}
if (truthy(({ const Value t87958 = ({ const Value t87956 = ({ const Value t87953 = get(s2_46854, NM(2088), SITE(56530)); !truthy(t87953) ? t87953 : Value(equal(get(e_46855, NM(2237), SITE(56531)), TX(3614))); }); !truthy(t87956) ? t87956 : ({ const Value t87954 = listed({TX(3553), TX(3554)}); ({ const Value t87955[] = {get(e_46855, NM(83), SITE(56532))}; invoke(t87954, NM(443), SITE(56533), t87955, uint32_t(1)); }); }); }); !truthy(t87958) ? t87958 : ({ const Value t87957 = get(e_46855, NM(2147), SITE(56534)); truthy(t87957) ? t87957 : get(e_46855, NM(2195), SITE(56535)); }); }))) {
(void)({ const Value t87959 = lines7_46857; ({ const Value t87960[] = {TX(3809)}; invoke(t87959, NM(2), SITE(56536), t87960, uint32_t(1)); }); });
}
(void)({ const Value t87974 = made(SHAPE(972), {({ const Value t87961 = get(e_46855, NM(2195), SITE(56537)); truthy(t87961) ? t87961 : null; }), (truthy(get(e_46855, NM(1563), SITE(56545))) ? (truthy(get(e_46855, NM(2251), SITE(56538))) ? TX(3810) : TX(3811)) : (truthy(({ const bool t87964 = equal(get(e_46855, NM(83), SITE(56542)), TX(3554)); !t87964 ? Value(t87964) : ({ const Value t87962 = get(e_46855, NM(2089), SITE(56543)); ({ const Value t87963[] = {Value(function(w5931, "", 1, {}, 2))}; invoke(t87962, NM(73), SITE(56544), t87963, uint32_t(1)); }); }); })) ? (truthy(get(e_46855, NM(2251), SITE(56541))) ? TX(2881) : (truthy(get(get(e_46855, NM(127), SITE(56539)), NM(1027), SITE(56540))) ? TX(3812) : TX(3813))) : TX(2))), ({ const Value t87965[] = {get(e_46855, NM(2239), SITE(56546))}; call(G.added_5787, undefined, t87965, uint32_t(1)); }), get(e_46855, NM(91), SITE(56547)), Value(!!truthy(get(e_46855, NM(2251), SITE(56548)))), ({ const Value t87966 = get(e_46855, NM(2361), SITE(56549)); truthy(t87966) ? t87966 : TX(2); }), ({ Arr* t87967 = array(2); spread(t87967, ({ const Value t87968 = get(e_46855, NM(1883), SITE(56550)); truthy(t87968) ? t87968 : Value(array()); })); spread(t87967, lines7_46857); Value{t87967}; }), got_46859, get(e_46855, NM(2220), SITE(56551)), ({ const Value t87971 = ({ const Value t87969 = get(e_46855, NM(2089), SITE(56552)); ({ const Value t87970[] = {Value((-8.0))}; invoke(t87969, NM(74), SITE(56553), t87970, uint32_t(1)); }); }); ({ const Value t87972[] = {Value(function(w5932, "", 1, {e_46855}, 2))}; invoke(t87971, NM(16), SITE(56554), t87972, uint32_t(1)); }); }), ({ const Value t87973 = get(e_46855, NM(1869), SITE(56555)); truthy(t87973) ? t87973 : TX(2); })}); set(s2_46854, NM(2207), t87974, SITE(56556)); t87974; });
if (truthy(({ const Value t87980 = get(s2_46854, NM(2088), SITE(56557)); !truthy(t87980) ? t87980 : ({ const bool t87979 = !truthy(({ const Value t87975 = listed({TX(3553), TX(3554)}); ({ const Value t87976[] = {get(e_46855, NM(83), SITE(56558))}; invoke(t87975, NM(443), SITE(56559), t87976, uint32_t(1)); }); })); t87979 ? Value(t87979) : ({ const bool t87978 = equal(get(e_46855, NM(2237), SITE(56560)), TX(3614)); !t87978 ? Value(t87978) : ({ const Value t87977 = get(e_46855, NM(2147), SITE(56561)); truthy(t87977) ? t87977 : get(e_46855, NM(2195), SITE(56562)); }); }); }); }))) {
(void)({ const Value t87981 = null; set(s2_46854, NM(2088), t87981, SITE(56563)); t87981; });
}
(void)({ const Value t87982 = null; set(s2_46854, NM(2240), t87982, SITE(56564)); t87982; });
return undefined;
}
// planks 176719
Value f6083(Value p_47354, Value P15_47355, Value open11_47356) { 
const Value t89396 = listOf(get(P15_47355, NM(648), SITE(57656))); Value a2_47357 = element(t89396, 0.0); Value b_47358 = element(t89396, 1.0); double L5_47359 = (num(b_47358) - num(a2_47357)); double n3_47360 = 11.0; double w_47361 = (L5_47359 / n3_47360);
{ double i_47362 = 0.0;
for (; (i_47362 < n3_47360); (i_47362 = (i_47362 + 1.0))) {
if (!truthy(open11_47356)) {
(void)({ const Value t89398 = p_47354; ({ const Value t89399[] = {Value(((i_47362 * w_47361) + 0.006)), Value((-0.055)), Value((w_47361 - 0.012)), Value(0.052), ({ Value t89400 = listed({TX(4195), TX(4144), TX(4196)}); element(t89400, Jmod(i_47362, 3.0)); })}; invoke(t89398, NM(61), SITE(57657), t89399, uint32_t(5)); }); });
}
} }
(void)({ const Value t89401 = p_47354; ({ const Value t89402[] = {Value((-0.05)), Value((-0.06)), Value(0.05), Value(0.06), TX(1840)}; invoke(t89401, NM(61), SITE(57658), t89402, uint32_t(5)); }); });
(void)({ const Value t89403 = p_47354; ({ const Value t89404[] = {Value(L5_47359), Value((-0.06)), Value(0.05), Value(0.06), TX(1840)}; invoke(t89403, NM(61), SITE(57659), t89404, uint32_t(5)); }); });
return undefined;
}
Value w6083(const Call& c) { (void)c;  return Value(f6083(c[0], c[1], c[2])); }
// function 177086
Value w6085(const Call& c) { (void)c;     Value q2_47383 = c[0]; 
return Value((num(element(({ const Value t89454 = q2_47383; ({ const Value t89455[] = {TX(1)}; invoke(t89454, NM(20), SITE(57722), t89455, uint32_t(1)); }); }), 0.0)) / 100.0));
}
// plan5 177140
Value f6089(Value i_47405, Value V5_47406, Value stage2_47407) { Globals& G = *now_; 
Value A3_47408 = element(G.ART2_708, i_47405); double left_47409 = ({ double t89497 = (-num(get(V5_47406, NM(331), SITE(57757)))); (t89497 / num(get(V5_47406, NM(152), SITE(57758)))); }); Value n3_47411 = get(A3_47408, NM(166), SITE(57759)); Value W9_47412 = Value(array()); double cx_47414 = ({ double t89499 = ({ Value t89498 = element(get(stage2_47407, NM(254), SITE(57760)), 0.0); (num(t89498) - num(get(V5_47406, NM(331), SITE(57761)))); }); (t89499 / num(get(V5_47406, NM(152), SITE(57762)))); }); Value S44_47415 = made(SHAPE(1000), {TX(2355)});
(void)f6091(TX(4209), Value(cx_47414), 0.0, TX(2604), ({ Obj* t89500 = object(2); t89500->put(NM(111), listed({Value(0.98), Value(1.6)})); copyInto(t89500, S44_47415); Value{t89500}; }), W9_47412);
(void)f6091(TX(1089), Value((cx_47414 + 0.05)), 1.6, TX(4209), ({ Obj* t89501 = object(2); t89501->put(NM(111), listed({Value(0.29), Value(0.34)})); copyInto(t89501, S44_47415); Value{t89501}; }), W9_47412);
(void)f6091(TX(4210), Value((cx_47414 + 0.385)), 1.6, TX(4209), ({ Obj* t89502 = object(2); t89502->put(NM(111), listed({Value(0.29), Value(0.095)})); copyInto(t89502, S44_47415); Value{t89502}; }), W9_47412);
(void)f6091(TX(4091), Value((cx_47414 + 0.69)), 1.6, TX(4209), ({ Obj* t89503 = object(2); t89503->put(NM(111), listed({Value(0.27), Value(0.17)})); copyInto(t89503, S44_47415); Value{t89503}; }), W9_47412);
(void)f6091(TX(500), Value((cx_47414 + 1.1)), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.98), Value(1.2)})}), W9_47412);
double wl_47416 = ({ double t89505 = ({ Value t89504 = element(get(stage2_47407, NM(621), SITE(57763)), 0.0); (num(t89504) - num(get(V5_47406, NM(331), SITE(57764)))); }); (t89505 / num(get(V5_47406, NM(152), SITE(57765)))); }); double wr_47417 = ({ double t89508 = ({ Value t89507 = ({ Value t89506 = element(get(stage2_47407, NM(621), SITE(57766)), 0.0); add(t89506, element(get(stage2_47407, NM(621), SITE(57767)), 2.0)); }); (num(t89507) - num(get(V5_47406, NM(331), SITE(57768)))); }); (t89508 / num(get(V5_47406, NM(152), SITE(57769)))); }); double wx_47418 = (cx_47414 + 1.12); double room9_47419 = Jmax(0.42, Jmin(1.5, ((wl_47416 - 0.12) - wx_47418)));
(void)f6091(TX(4095), Value(wx_47418), 1.92, TX(1531), made(SHAPE(286), {listed({Value(room9_47419), Value(0.92)})}), W9_47412);
(void)f6091(TX(4211), Value(wx_47418), 1.87, TX(1531), made(SHAPE(286), {listed({Value(room9_47419), Value(0.05)})}), W9_47412);
(void)f6091(TX(1366), Value(((wx_47418 + (room9_47419 * 0.5)) - 0.18)), 1.92, TX(4211), made(SHAPE(286), {listed({Value(0.36), Value(0.32)})}), W9_47412);
(void)({ double t89515 = ({ double t89511 = ({ double t89510 = ({ Value t89509 = get(V5_47406, NM(481), SITE(57770)); (num(t89509) - num(element(get(stage2_47407, NM(621), SITE(57771)), 1.0))); }); (t89510 - num(element(get(stage2_47407, NM(621), SITE(57772)), 3.0))); }); (t89511 / num(get(V5_47406, NM(152), SITE(57773)))); }); f6091(TX(396), Value(wl_47416), t89515, TX(1531), ({ Obj* t89512 = object(2); t89512->put(NM(111), listed({Value(({ Value t89513 = element(get(stage2_47407, NM(621), SITE(57774)), 2.0); (num(t89513) / num(get(V5_47406, NM(152), SITE(57775)))); })), Value(({ Value t89514 = element(get(stage2_47407, NM(621), SITE(57776)), 3.0); (num(t89514) / num(get(V5_47406, NM(152), SITE(57777)))); }))})); copyInto(t89512, S44_47415); Value{t89512}; }), W9_47412); });
(void)({ double t89516 = Jmax((wr_47417 + 0.1), num(add(n3_47411, Value(0.28)))); f6091(TX(4212), Value(t89516), 2.3, TX(1531), made(SHAPE(286), {listed({Value(0.62), Value(0.42)})}), W9_47412); });
(void)({ double t89517 = (Jmax((wr_47417 + 0.1), num(add(n3_47411, Value(0.28)))) + 0.1); f6091(TX(4213), Value(t89517), 1.86, TX(1531), made(SHAPE(286), {listed({Value(0.3), Value(0.32)})}), W9_47412); });
(void)({ Value t89518 = add(n3_47411, Value(0.3)); f6091(TX(4214), t89518, 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.34), Value(0.8)})}), W9_47412); });
(void)({ Value t89520 = add(n3_47411, Value(0.7)); f6091(TX(1242), t89520, 0.0, TX(2604), ({ Obj* t89519 = object(3); t89519->put(NM(111), listed({Value(0.62), Value(1.13)})); t89519->put(NM(1494), Value(1.0)); copyInto(t89519, S44_47415); Value{t89519}; }), W9_47412); });
(void)({ Value t89522 = add(n3_47411, Value(1.52)); f6091(TX(1679), t89522, 1.64, TX(1531), ({ Obj* t89521 = object(2); t89521->put(NM(111), listed({Value(0.34), Value(0.34)})); copyInto(t89521, S44_47415); Value{t89521}; }), W9_47412); });
(void)({ Value t89524 = add(n3_47411, Value(1.62)); f6091(TX(4215), t89524, 0.0, TX(2604), ({ Obj* t89523 = object(3); t89523->put(NM(111), listed({Value(0.64), Value(1.4)})); t89523->put(NM(1494), Value(1.0)); copyInto(t89523, S44_47415); Value{t89523}; }), W9_47412); });
(void)({ Value t89525 = add(n3_47411, Value(1.98)); f6091(TX(4216), t89525, 1.72, TX(1531), made(SHAPE(286), {listed({Value(0.42), Value(0.3)})}), W9_47412); });
(void)({ Value t89527 = add(n3_47411, Value(2.86)); f6091(TX(4109), t89527, 0.7, TX(1531), ({ Obj* t89526 = object(1); copyInto(t89526, S44_47415); Value{t89526}; }), W9_47412); });
(void)f6091(TX(597), Value((cx_47414 + 1.2)), 1.0, TX(305), made(SHAPE(286), {listed({Value(0.0), Value(0.0)})}), W9_47412);
return made(SHAPE(1001), {({ const Value t89528 = W9_47412; ({ const Value t89529[] = {Value(function(w6092, "", 1, {}, 2))}; invoke(t89528, NM(70), SITE(57778), t89529, uint32_t(1)); }); }), ({ const Value t89530 = global(NM(50), SITE(57779)); ({ const Value t89531[] = {({ const Value t89532 = W9_47412; ({ const Value t89533[] = {Value(function(w6093, "", 1, {}, 2))}; invoke(t89532, NM(16), SITE(57780), t89533, uint32_t(1)); }); })}; invoke(t89530, NM(1380), SITE(57781), t89531, uint32_t(1)); }); }), Value((num(get(A3_47408, NM(394), SITE(57782))) - 0.3)), add(n3_47411, Value(0.3)), Value((num(({ Value t89534 = get(A3_47408, NM(394), SITE(57783)); add(t89534, get(A3_47408, NM(166), SITE(57784))); })) / 2.0)), Value(left_47409), Value((left_47409 + ({ Value t89535 = get(V5_47406, NM(4), SITE(57785)); (num(t89535) / num(get(V5_47406, NM(152), SITE(57786)))); }))), add(n3_47411, Value(2.64)), Value(cx_47414)});
}
Value w6089(const Call& c) { (void)c;  return Value(f6089(c[0], c[1], c[2])); }
// function 177500
Value w6115(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_47500 = c.fn->held_()[0]; const double v_47510 = num(c.fn->held_()[1]);  Value p2_47518 = c[0]; 
return ({ const Value t89714[] = {p2_47518, made(SHAPE(1005), {get(G22_47500, NM(497), SITE(57909)), Value((v_47510 > 0.5))})}; call(G.gearbox_2426, undefined, t89714, uint32_t(2)); });
}
// function 177840
Value w6151(const Call& c) { (void)c;     Value p2_47656 = c[0]; 
(void)({ const Value t89999 = p2_47656; ({ const Value t90000[] = {TX(4280), TX(4281)}; invoke(t89999, NM(550), SITE(58062), t90000, uint32_t(2)); }); });
{ double n3_47657 = 0.0;
for (; (n3_47657 < 11.0); (n3_47657 = (n3_47657 + 1.0))) {
(void)({ const Value t90002 = p2_47656; ({ const Value t90003[] = {listed({listed({Value((0.15 + (n3_47657 * 0.3))), Value(0.03)}), listed({Value((0.15 + (n3_47657 * 0.3))), Value(0.33)})}), TX(4282), Value(0.01)}; invoke(t90002, NM(117), SITE(58063), t90003, uint32_t(3)); }); });
} }
(void)({ const Value t90004 = p2_47656; ({ const Value t90005[] = {Value(2.7), Value(0.18), Value(0.1), TX(4283), Value(0.0)}; invoke(t90004, NM(171), SITE(58064), t90005, uint32_t(5)); }); });
(void)({ const Value t90006 = p2_47656; ({ const Value t90007[] = {Value(2.7), Value(0.18), Value(0.06), TX(2643), Value(0.0)}; invoke(t90006, NM(171), SITE(58065), t90007, uint32_t(5)); }); });
(void)({ const Value t90008 = p2_47656; ({ const Value t90009[] = {Value(2.7), Value(0.18), Value(0.025), TX(4284), Value(0.0)}; invoke(t90008, NM(171), SITE(58066), t90009, uint32_t(5)); }); });
return undefined;
}
// function 179651
Value w6299(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48076 = c.fn->held_()[0];  Value p2_48144 = c[0]; 
if (truthy(({ const Value t91522[] = {H7_48076, TX(2018)}; call(G.has9_6159, undefined, t91522, uint32_t(2)); }))) {
{
(void)({ const Value t91523[] = {p2_48144}; call(G.bench_2437, undefined, t91523, uint32_t(1)); });
if (!truthy(({ const Value t91524[] = {H7_48076, TX(4496)}; call(G.has9_6159, undefined, t91524, uint32_t(2)); }))) {
(void)({ const Value t91525[] = {p2_48144}; call(G.under10_6164, undefined, t91525, uint32_t(1)); });
}
}
} else {
(void)({ const Value t91526[] = {p2_48144}; call(G.trestle_6163, undefined, t91526, uint32_t(1)); });
}
return undefined;
}
// sink 180975
Value f6413(Value t_48463, double dead2_48458) { Globals& G = *now_; 
return ({ const Value t92355[] = {Value((-0.05)), Value(G.CHIN_6216), Value(Jpow(num(({ const Value t92356[] = {Value((((num(t_48463) - dead2_48458) + 0.2) / 1.1))}; call(G.clamp49_6191, undefined, t92356, uint32_t(1)); })), 2.0))}; call(G.mix24_6190, undefined, t92355, uint32_t(3)); });
}
// x 181097
Value f6457(Value t_48603, double hit3_48597) { Globals& G = *now_; 
return (less(t_48603, Value(hit3_48597), 0) ? Value(((8.5 * Jpow((1.0 - (num(t_48603) / hit3_48597)), 1.35)) + 0.5)) : ({ const Value t92556[] = {Value(0.5), Value(0.0), ({ const Value t92557[] = {t_48603, Value(hit3_48597), Value((hit3_48597 + 0.35))}; call(G.S37_6195, undefined, t92557, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92556, uint32_t(3)); }));
}
// x 181161
double f6481(Value t_48664, double hit3_48659) { Globals& G = *now_; 
return (less(t_48664, Value(hit3_48659), 0) ? ((-9.5) * Jpow((1.0 - (num(t_48664) / hit3_48659)), 1.15)) : ({ double t92673 = (0.32 * (1.0 - std::exp(((-(num(t_48664) - hit3_48659)) * 6.0)))); (t92673 - (0.22 * num(({ const Value t92672[] = {t_48664, Value((hit3_48659 + 0.3)), Value((hit3_48659 + 1.4))}; call(G.S37_6195, undefined, t92672, uint32_t(3)); })))); }));
}
// function 193314
Value w6809(const Call& c) { (void)c;   const Value list5_49997 = c.fn->held_()[0];  Value f3_50002 = c[0]; 
return ({ const Value t95200 = list5_49997; ({ const Value t95201[] = {f3_50002}; invoke(t95200, NM(208), SITE(61293), t95201, uint32_t(1)); }); });
}
// describe 193456
Value f6813(Value i_50008, Value mode_50009) { Globals& G = *now_; 
Value c2_50010 = element(G.cars5_6741, i_50008); Value v_50011 = element(c2_50010, (equal(mode_50009, TX(52)) ? TX(52) : TX(5044))); Value t_50012 = ({ const Value t95229[] = {i_50008}; call(G.tuneOf_6771, undefined, t95229, uint32_t(1)); }); Value tuned_50013 = ({ const Value t95230[] = {i_50008}; call(G.curveOf_6772, undefined, t95230, uint32_t(1)); }); Value d_50014 = ({ const Value t95231 = tuned_50013; truthy(t95231) ? t95231 : get(c2_50010, NM(2050), SITE(61313)); }); double grow3_50015 = ({ Value t95232 = (equal(get(v_50011, NM(2058), SITE(61315)), TX(1326)) ? Value(1.0) : get(t_50012, NM(2054), SITE(61314))); (num(t95232) * num(add(Value(1.0), get(t_50012, NM(2289), SITE(61316))))); });
Value ratio_50016 = ({ const Value t95233 = get(v_50011, NM(2025), SITE(61317)); ({ const Value t95234[] = {Value(function(w6814, "", 2, {t_50012}, 2))}; invoke(t95233, NM(16), SITE(61318), t95234, uint32_t(1)); }); }); double kw_50017 = num(({ const Value t95235 = global(NM(14), SITE(61319)); ({ Arr* t95236 = array(1); spread(t95236, ({ const Value t95237 = get(d_50014, NM(0), SITE(61320)); ({ const Value t95238[] = {Value(function(w6815, "", 2, {d_50014}, 2))}; invoke(t95237, NM(16), SITE(61321), t95238, uint32_t(1)); }); })); const Value t95236r = invoke(t95235, NM(130), SITE(61322), t95236->a, uint32_t(t95236->n)); keep(t95236); t95236r; }); })); double nm_50018 = num(({ const Value t95239 = global(NM(14), SITE(61323)); ({ Arr* t95240 = array(1); spread(t95240, get(d_50014, NM(1), SITE(61324))); const Value t95240r = invoke(t95239, NM(130), SITE(61325), t95240->a, uint32_t(t95240->n)); keep(t95240); t95240r; }); }));
return ({ Obj* t95241 = object(15); t95241->put(NM(495), i_50008); copyInto(t95241, v_50011); t95241->put(NM(91), (truthy(get(G.S43_6763, NM(680), SITE(61330))) ? ({ const Value t95242 = get(get(get(G.S43_6763, NM(680), SITE(61326)), NM(1137), SITE(61327)), NM(91), SITE(61328)); truthy(t95242) ? t95242 : get(v_50011, NM(91), SITE(61329)); }) : ({ const Value t95243[] = {c2_50010}; call(G.called_5153, undefined, t95243, uint32_t(1)); }))); t95241->put(NM(1565), Value(equal(mode_50009, TX(2385)))); t95241->put(NM(2346), t_50012); t95241->put(NM(2025), ratio_50016); t95241->put(NM(2053), ({ Value t95244 = get(v_50011, NM(2005), SITE(61331)); f1(d_50014, ratio_50016, t95244, get(t_50012, NM(2006), SITE(61332))); })); t95241->put(NM(2521), Value((({ double t95245 = (kw_50017 * num(add(Value(1.0), get(t_50012, NM(2289), SITE(61333))))); Jmax(t95245, num(get(c2_50010, NM(2002), SITE(61334)))); }) * 1.2))); t95241->put(NM(2522), Value((({ double t95246 = (nm_50018 * num(add(Value(1.0), get(t_50012, NM(2289), SITE(61335))))); Jmax(t95246, num(get(c2_50010, NM(1), SITE(61336)))); }) * 1.2))); t95241->put(NM(2523), Value(((num(({ const Value t95247 = global(NM(14), SITE(61337)); ({ Arr* t95248 = array(1); spread(t95248, get(get(c2_50010, NM(2050), SITE(61338)), NM(2524), SITE(61339))); const Value t95248r = invoke(t95247, NM(130), SITE(61340), t95248->a, uint32_t(t95248->n)); keep(t95248); t95248r; }); })) * 1.5) * grow3_50015))); t95241->put(NM(2525), Value((equal(mode_50009, TX(52)) ? (num(get(({ Value t95249 = get(c2_50010, NM(1450), SITE(61341)); element(t95249, get(G.S43_6763, NM(1450), SITE(61342))); }), NM(2022), SITE(61343))) * 1.25) : ({ double t95252 = (num(get(v_50011, NM(2011), SITE(61344))) * 1.05); Jmax(Jmax(60.0, t95252), num((less(i_50008, Value((-10.0)), 0) ? get(({ const Value t95250 = get(c2_50010, NM(1450), SITE(61345)); ({ const Value t95251[] = {Value((-1.0))}; invoke(t95250, NM(81), SITE(61346), t95251, uint32_t(1)); }); }), NM(2022), SITE(61347)) : Value(0.0)))); })))); t95241->put(NM(2050), get(c2_50010, NM(2050), SITE(61348))); t95241->put(NM(2087), tuned_50013); t95241->put(NM(775), ({ const Value t95253[] = {v_50011}; call(G.tankOf_27, undefined, t95253, uint32_t(1)); })); t95241->put(NM(1556), ({ const Value t95254[] = {i_50008}; call(G.track2_6768, undefined, t95254, uint32_t(1)); })); Value{t95241}; });
}
Value w6813(const Call& c) { (void)c;  return Value(f6813(c[0], c[1])); }
// endHeat 196318
Value f6884() { Globals& G = *now_; 
if (!truthy(get(G.tour_7080, NM(2529), SITE(62543)))) {
return undefined;
}
(void)(G.overAt_7105 = ({ const Value t96345 = global(NM(218), SITE(62544)); invoke(t96345, NM(219), SITE(62545), nullptr, uint32_t(0)); }));
if (truthy(get(get(G.evening2_6999, NM(695), SITE(62546)), NM(220), SITE(62547)))) {
(void)({ const Value t96346 = get(G.evening2_6999, NM(695), SITE(62548)); invoke(t96346, NM(1140), SITE(62549), nullptr, uint32_t(0)); });
}
(void)({ Value t96349 = G.tour_7080; ({ const Value t96348 = ({ const Value t96347 = null; set(G.HUD_71, NM(2529), t96347, SITE(62550)); t96347; }); set(t96349, NM(2529), t96348, SITE(62551)); t96348; }); });
(void)({ const bool t96350 = false; set(G.host4_6744, NM(2594), Value(t96350), SITE(62552)); t96350; });
if (!truthy(get(G.S43_6763, NM(680), SITE(62553)))) {
{
(void)({ Value t96353 = G.S43_6763; ({ const Value t96352 = ({ const Value t96351 = global(NM(218), SITE(62554)); invoke(t96351, NM(219), SITE(62555), nullptr, uint32_t(0)); }); set(t96353, NM(2535), t96352, SITE(62556)); t96352; }); });
(void)({ const Value t96354 = G.host4_6744; ({ const Value t96355[] = {TX(3518)}; invoke(t96354, NM(2528), SITE(62557), t96355, uint32_t(1)); }); });
if (truthy(({ const bool t96357 = equal(get(get(G.S43_6763, NM(2537), SITE(62558)), NM(2538), SITE(62559)), Value(2.0)); !t96357 ? Value(t96357) : ({ Value t96356 = get(G.S43_6763, NM(504), SITE(62560)); element(t96356, get(G.S43_6763, NM(495), SITE(62561))); }); }))) {
(void)({ const Value t96359 = ({ Value t96358 = get(G.S43_6763, NM(504), SITE(62562)); element(t96358, get(G.S43_6763, NM(495), SITE(62563))); }); ({ const Value t96360[] = {Value(function(w6885, "", 2, {}, 2))}; invoke(t96359, NM(21), SITE(62564), t96360, uint32_t(1)); }); });
}
}
}
if (truthy(get(G.onGrid2_6817, NM(1567), SITE(62565)))) {
{
(void)({ Value t96363 = G.onGrid2_6817; ({ const double t96362 = ({ const double t96361 = 0.0; set(G.onGrid2_6817, NM(735), Value(t96361), SITE(62566)); t96361; }); set(t96363, NM(1567), Value(t96362), SITE(62567)); t96362; }); });
(void)call(G.pedals_6818, undefined, nullptr, uint32_t(0));
}
}
if ((less(({ Value t96364 = G.tanks_6785; element(t96364, get(G.S43_6763, NM(495), SITE(62568))); }), Value(0.0), 1) && !truthy(get(G.S43_6763, NM(680), SITE(62569))))) {
(void)({ const Value t96365 = G.host4_6744; ({ const Value t96366[] = {TX(3009), made(SHAPE(1209), {Value(13.0), ({ Value t96367 = G.tanks_6785; element(t96367, get(G.S43_6763, NM(495), SITE(62570))); })})}; invoke(t96365, NM(2528), SITE(62571), t96366, uint32_t(2)); }); });
}
(void)({ const Value t96368 = get(G.body2_6737, NM(18), SITE(62572)); ({ const Value t96369[] = {TX(5201)}; invoke(t96368, NM(2582), SITE(62573), t96369, uint32_t(1)); }); });
for (Walk t96370(listed({TX(5065), TX(5066)})); t96370.next();) { Value q2_50230 = t96370.now();
(void)({ const bool t96372 = true; set(({ const Value t96371[] = {q2_50230}; call(G.__6736, undefined, t96371, uint32_t(1)); }), NM(1158), Value(t96372), SITE(62574)); t96372; });
}
(void)({ const Value t96373 = G.tour_7080; invoke(t96373, NM(2595), SITE(62575), nullptr, uint32_t(0)); });
(void)({ const double t96374 = 0.0; set(G.tour_7080, NM(1822), Value(t96374), SITE(62576)); t96374; });
(void)f6866();
return undefined;
}
Value w6884(const Call& c) { (void)c;  return Value(f6884()); }
// function 967
Value w7072(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_50814 = c.fn->held_()[0];  Value k_50828 = c[0]; 
Value o_50829 = ({ Arr* t98734 = array(1); spread(t98734, element(all6_50814, k_50828)); Value{t98734}; });
(void)({ const Value t98735 = element(G.SIDE_116, k_50828); put(o_50829, Value(1.0), t98735); t98735; });
return o_50829;
}
// function 996
Value w7084(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_50860 = c.fn->held_()[0];  Value k_50878 = c[0]; 
Value c2_50879 = f7082(k_50878, Q6_50860);
return listed({get(c2_50879, NM(126), SITE(65217)), get(c2_50879, NM(174), SITE(65218)), get(c2_50879, NM(125), SITE(65219)), ({ const Value t98882 = get(c2_50879, NM(186), SITE(65220)); truthy(t98882) ? t98882 : get(G.C_30, NM(39), SITE(65221)); }), get(c2_50879, NM(4), SITE(65222))});
}
// hear 4417
Value w7361(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52640 = c[0]; Value px3_52641 = c[1]; Value py2_52642 = c[2]; 
Value q2_52643 = get(self, NM(774), SITE(67789));
if (truthy(({ const Value t102982 = ({ const Value t102979 = q2_52643; !truthy(t102979) ? t102979 : Value(!equal(s2_52640, TX(2))); }); !truthy(t102982) ? t102982 : Value(({ double t102981 = ({ double t102980 = (num(px3_52641) - num(get(q2_52643, NM(7), SITE(67790)))); Jhypot(t102980, (num(py2_52642) - num(get(q2_52643, NM(8), SITE(67791))))); }); less(Value(t102981), get(q2_52643, NM(61), SITE(67792)), 0); })); }))) {
{
if (({ Value t102983 = Value(toStr(s2_52640)); equal(t102983, get(q2_52643, NM(1110), SITE(67793))); })) {
(void)({ const double t102984 = 1.0; set(q2_52643, NM(2749), Value(t102984), SITE(67794)); t102984; });
}
if (({ Value t102985 = Value(toStr(s2_52640)); equal(t102985, get(q2_52643, NM(38), SITE(67795))); })) {
(void)({ const double t102986 = 1.0; set(q2_52643, NM(2750), Value(t102986), SITE(67796)); t102986; });
}
}
}
return undefined;
}
// cap 4443
Value w7363(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52654 = c[0]; Value px3_52655 = c[1]; Value py2_52656 = c[2]; Value size2_52657 = c[3]; Value color_52658 = c[4]; Value t103020 = c[5]; if (t103020.undef()) t103020 = Value(object()); Value o_52659 = t103020; 
if (({ double t103022 = (num(size2_52657) * num(get(self, NM(152), SITE(67830)))); less(Value(t103022), ({ const Value t103021 = get(o_52659, NM(123), SITE(67831)); truthy(t103021) ? t103021 : Value(7.4); }), 1); })) {
(void)({ const Value t103023 = self; ({ const Value t103024[] = {s2_52654, px3_52655, py2_52656, size2_52657, color_52658, ({ Obj* t103025 = object(2); t103025->put(NM(4), Value(500.0)); copyInto(t103025, o_52659); Value{t103025}; })}; invoke(t103023, NM(39), SITE(67832), t103024, uint32_t(6)); }); });
} else {
if (truthy(({ const Value t103026 = element(G.SIGN_146, s2_52654); !truthy(t103026) ? t103026 : Value(!equal(get(o_52659, NM(653), SITE(67833)), Value(0.0))); }))) {
{
double h4_52660 = ({ double t103027 = (num(size2_52657) * 1.35); Jmax(t103027, (8.6 / num(get(self, NM(152), SITE(67834))))); });
(void)({ const Value t103028 = self; ({ const Value t103029[] = {element(G.SIGN_146, s2_52654), add(px3_52655, Value((equal(get(o_52659, NM(265), SITE(67835)), TX(13)) ? (h4_52660 / 2.0) : 0.0))), py2_52656, Value(h4_52660), color_52658}; invoke(t103028, NM(653), SITE(67836), t103029, uint32_t(5)); }); });
}
}
}
return undefined;
}
// lamps 7347
Value w7649(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54182 = c[0]; Value t_54183 = c[1]; Value L5_54184 = c[2]; Value all6_54185 = c[3]; 
bool on14_54186 = less(get(t_54183, NM(449), SITE(70863)), Value(0.0), 1); Value left_54187 = ({ const Value t107234 = listed({({ const Value t107229 = ({ const Value t107227 = G.DRY_5; ({ const Value t107228[] = {get(get(self, NM(1137), SITE(70864)), NM(495), SITE(70865))}; invoke(t107227, NM(84), SITE(70866), t107228, uint32_t(1)); }); }); truthy(t107229) ? t107229 : listed({TX(4146), Value((less(get(t_54183, NM(2695), SITE(70867)), Value(0.7), 0) || less(get(t_54183, NM(2533), SITE(70868)), Value(135.0), 1))), get(G.C_30, NM(24), SITE(70869))}); }), listed({TX(6696), Value(!truthy(get(t_54183, NM(2532), SITE(70870)))), get(G.C_30, NM(24), SITE(70871))}), ({ const Value t107232 = ({ const Value t107230 = G.AIR_4; ({ const Value t107231[] = {get(get(self, NM(1137), SITE(70872)), NM(495), SITE(70873))}; invoke(t107230, NM(84), SITE(70874), t107231, uint32_t(1)); }); }); truthy(t107232) ? t107232 : listed({TX(5492), Value(less(get(t_54183, NM(2694), SITE(70875)), Value(108.0), 1)), get(G.C_30, NM(24), SITE(70876))}); }), ({ const bool t107233 = less(get(t_54183, NM(1512), SITE(70877)), Value(0.05), 1); !t107233 ? Value(t107233) : listed({TX(6666), Value(true), get(G.C_30, NM(24), SITE(70878))}); })}); ({ const Value t107235[] = {get(global(NM(122), SITE(70879)), NM(785), SITE(70880))}; invoke(t107234, NM(70), SITE(70881), t107235, uint32_t(1)); }); }); Value right2_54188 = listed({listed({TX(6697), Value(less(get(t_54183, NM(2533), SITE(70882)), Value(50.0), 0)), get(G.C_30, NM(1110), SITE(70883))}), listed({TX(5491), ({ const Value t107241 = get(t_54183, NM(2696), SITE(70884)); !t107241.none() ? t107241 : Value(({ Value t107240 = get(t_54183, NM(2585), SITE(70885)); less(t107240, Value(Jmax(0.4, (num(({ const Value t107239 = ({ Value t107237; t107237 = ({ const Value t107238 = get(get(self, NM(1137), SITE(70886)), NM(775), SITE(70887)); if (t107238.none()) goto L107236; get(t107238, NM(130), SITE(70888)); }); L107236: t107237; }); truthy(t107239) ? t107239 : Value(60.0); })) * 0.04))), 0); })); }), get(G.C_30, NM(32), SITE(70889))}), listed({TX(6668), Value(less(get(t_54183, NM(1844), SITE(70890)), Value(60.0), 0)), get(G.C_30, NM(32), SITE(70891))})}); double y_54189 = (num(get(L5_54184, NM(2081), SITE(70892))) - 3.5); double gap3_54190 = (less(get(L5_54184, NM(295), SITE(70893)), Value(130.0), 1) ? 7.0 : 5.0); Value few2_54191 = ({ const Value t107243 = ({ const bool t107242 = less(get(L5_54184, NM(295), SITE(70894)), Value(84.0), 0); t107242 ? Value(t107242) : get(self, NM(1539), SITE(70895)); }); truthy(t107243) ? t107243 : Value(!!truthy(get(L5_54184, NM(417), SITE(70896)))); });
(void)({ const Value t107245 = ({ const Value t107244[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t107244, uint32_t(2)); }); set(x_54182, NM(26), t107245, SITE(70897)); t107245; });
(void)({ const Value t107246 = TX(13); set(x_54182, NM(31), t107246, SITE(70898)); t107246; });
(void)({ const Value t107247 = TX(2629); set(x_54182, NM(1896), t107247, SITE(70899)); t107247; });

Value p_54194 = Value(({ Value t107248 = get(L5_54184, NM(331), SITE(70900)); (num(t107248) - num(get(L5_54184, NM(295), SITE(70901)))); }));
for (Walk t107249(left_54187); t107249.next();) { Value i_54198 = t107249.now();
if (truthy(({ const double t107250 = f7651(i_54198, p_54194, few2_54191, on14_54186, all6_54185, x_54182, y_54189); truthy(t107250) ? Value(t107250) : Value(!truthy(few2_54191)); }))) {
(void)(p_54194 = ({ Value t107251 = p_54194; add(t107251, add(f7650(i_54198, x_54182), Value(gap3_54190))); }));
}
}
(void)({ const Value t107252 = p_54194; set(self, NM(1419), t107252, SITE(70902)); t107252; });
(void)(p_54194 = ({ Value t107253 = get(L5_54184, NM(331), SITE(70903)); add(t107253, get(L5_54184, NM(295), SITE(70904))); }));
for (Walk t107254(({ const Value t107255 = right2_54188; invoke(t107255, NM(59), SITE(70905), nullptr, uint32_t(0)); })); t107254.next();) { Value i_54199 = t107254.now();
if (truthy(({ const Value t107260 = ({ const bool t107259 = (!truthy(few2_54191) || ({ double t107257 = ({ Value t107256 = p_54194; (num(t107256) - num(f7650(i_54199, x_54182))); }); less(Value(t107257), add(get(self, NM(1419), SITE(70906)), Value(1.0)), 1); })); !t107259 ? Value(t107259) : Value(f7651(i_54199, Value(({ Value t107258 = p_54194; (num(t107258) - num(f7650(i_54199, x_54182))); })), few2_54191, on14_54186, all6_54185, x_54182, y_54189)); }); truthy(t107260) ? t107260 : Value(!truthy(few2_54191)); }))) {
(void)(p_54194 = Value(({ Value t107261 = p_54194; (num(t107261) - num(add(f7650(i_54199, x_54182), Value(gap3_54190)))); })));
}
}
(void)({ const Value t107262 = p_54194; set(self, NM(2702), t107262, SITE(70907)); t107262; });
return undefined;
}
// a2 7627
Value f7695(double f3_54374) { Globals& G = *now_; 
return ({ const Value t107551[] = {({ const Value t107552[] = {Value((-140.0)), Value(140.0), ({ const Value t107553[] = {Value(f3_54374)}; call(G.clamp3_188, undefined, t107553, uint32_t(1)); })}; call(G.mix2_189, undefined, t107552, uint32_t(3)); })}; call(G.rad_190, undefined, t107551, uint32_t(1)); });
}
// on 7750
Value w7703(const Call& c) { Globals& G = *now_; (void)c;     Value p_54414 = c[0]; Value v_54415 = c[1]; Value t_54416 = c[2]; 
double f3_54417 = ({ Value t107619 = get(v_54415, NM(0), SITE(71225)); (num(t107619) / num(get(v_54415, NM(130), SITE(71226)))); }); double R6_54418 = ({ Value t107620 = get(v_54415, NM(24), SITE(71227)); (num(t107620) / num(get(v_54415, NM(130), SITE(71228)))); });
for (Walk t107621(listed({Value((-1.0)), Value(1.0)})); t107621.next();) { Value m3_54419 = t107621.now();
{ double i_54420 = 0.0;
for (; (i_54420 < 16.0); (i_54420 = (i_54420 + 1.0))) {
{
double g_54421 = ((i_54420 + 0.5) / 16.0); double y_54422 = (7.6 - (i_54420 * 0.92)); double x02_54423 = (num(m3_54419) * (6.6 + (std::sin((g_54421 * 2.6)) * 3.4))); double w_54424 = 2.1;
(void)({ const Value t107623 = p_54414; ({ const Value t107624[] = {Value((less(m3_54419, Value(0.0), 1) ? x02_54423 : (x02_54423 - w_54424))), Value(y_54422), Value(w_54424), Value(0.68), ((g_54421 < f3_54417) ? ((g_54421 >= R6_54418) ? TX(5861) : TX(6743)) : ((g_54421 >= R6_54418) ? TX(6744) : TX(6745)))}; invoke(t107623, NM(120), SITE(71229), t107624, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t107625 = p_54414; ({ const Value t107626[] = {get(v_54415, NM(38), SITE(71230)), Value(0.0), Value((-4.0)), Value(5.0), TX(6746), made(SHAPE(1269), {Value(0.62), Value(0.15), Value(0.5)})}; invoke(t107625, NM(2665), SITE(71231), t107626, uint32_t(6)); }); });
(void)({ const Value t107627 = p_54414; ({ const Value t107628[] = {get(v_54415, NM(1110), SITE(71232)), Value(0.0), Value(2.9), Value(4.0), TX(309), G.DIN2_199}; invoke(t107627, NM(2665), SITE(71233), t107628, uint32_t(6)); }); });
(void)({ const Value t107629 = p_54414; ({ const Value t107630[] = {get(G.U_21, NM(126), SITE(71234)), Value(0.0), Value(6.4), Value(1.15), TX(6736)}; invoke(t107629, NM(2777), SITE(71235), t107630, uint32_t(5)); }); });
return undefined;
}
// function 8587
Value w7799(const Call& c) { (void)c;     Value p_54895 = c[0]; Value q2_54896 = c[1]; 
return Value((num(p_54895) - num(q2_54896)));
}
// function 8644
Value w7810(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_54909 = c[0]; 
return ({ const Value t108829 = self; ({ const Value t108830[] = {TX(6813), ({ const Value t108834 = ({ Value t108832; t108832 = ({ const Value t108833 = get(e_54909, NM(2819), SITE(72399)); if (t108833.none()) goto L108831; get(t108833, NM(1612), SITE(72400)); }); L108831: t108832; }); truthy(t108834) ? t108834 : glue({get(e_54909, NM(2817), SITE(72401)), TX(67), get(e_54909, NM(2820), SITE(72402)), TX(115), get(e_54909, NM(2821), SITE(72403))}); })}; invoke(t108829, NM(2818), SITE(72404), t108830, uint32_t(2)); }); });
}
// inside 9083
Value w7877(const Call& c) { (void)c;     Value l_55116 = c[0]; Value x_55117 = c[1]; Value y_55118 = c[2]; 
bool q2_55119 = false;
{ double i_55120 = 0.0; double j_55121 = (num(lengthOf(l_55116, SITE(72882))) - 1.0);
for (; ({ double t109419 = i_55120; less(Value(t109419), lengthOf(l_55116, SITE(72883)), 0); }); (void)(j_55121 = ({ const double t109417 = i_55120; i_55120 = (t109417 + 1.0); t109417; }))) {
if ((({ bool t109420 = less(element(element(l_55116, i_55120), 1.0), y_55118, 1); !(t109420 == less(element(element(l_55116, j_55121), 1.0), y_55118, 1)); }) && less(x_55117, ({ double t109425 = ({ double t109424 = ({ double t109422 = ({ Value t109421 = element(element(l_55116, j_55121), 0.0); (num(t109421) - num(element(element(l_55116, i_55120), 0.0))); }); (t109422 * (num(y_55118) - num(element(element(l_55116, i_55120), 1.0)))); }); (t109424 / ({ Value t109423 = element(element(l_55116, j_55121), 1.0); (num(t109423) - num(element(element(l_55116, i_55120), 1.0))); })); }); add(Value(t109425), element(element(l_55116, i_55120), 0.0)); }), 0))) {
(void)(q2_55119 = !q2_55119);
}
} }
return Value(q2_55119);
}
// smear 9879
Value w7917(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_55292 = c[0]; 
return Value((truthy(({ const Value t109812 = get(self, NM(220), SITE(73169)); !truthy(t109812) ? t109812 : ({ const Value t109811[] = {TX(6830)}; call(G.lively_327, undefined, t109811, uint32_t(1)); }); })) ? ((std::fabs(num(get(self, NM(296), SITE(73168)))) * 0.02) * num(k_55292)) : 0.0));
}
// bush3 10071
Value f7932(double X_55486, double z_55487, double W9_55488, double H7_55489, Value col_55490, double k_55491, Value f3_55438, Value dz_55439, double sm_55454, Value PX_55440, Value PY_55441, Value world_55442, Value q2_55452, Value box11_55448, Value right2_55449, Value open11_55455, Value c2_55437, Value css12_55445) { Globals& G = *now_; 
double m3_55492 = (num(f3_55438) / num(add(Value(z_55487), dz_55439))); double sx_55493 = (sm_55454 * m3_55492); double w_55494 = (W9_55488 * m3_55492); Value x_55495 = ({ const Value t110162[] = {Value(X_55486), Value(z_55487)}; call(PX_55440, undefined, t110162, uint32_t(2)); }); Value y_55496 = ({ const Value t110163[] = {({ const Value t110164 = world_55442; ({ const Value t110165[] = {Value(X_55486)}; invoke(t110164, NM(42), SITE(73467), t110165, uint32_t(1)); }); }), Value(z_55487)}; call(PY_55441, undefined, t110163, uint32_t(2)); }); double a2_55497 = (((w_55494 / (w_55494 + sx_55493)) * num(q2_55452)) * k_55491);
if (((({ Value t110166 = add(add(x_55495, Value(w_55494)), Value(sx_55493)); less(t110166, get(box11_55448, NM(7), SITE(73468)), 0); }) || less(Value(((num(x_55495) - w_55494) - sx_55493)), right2_55449, 1)) || !truthy(({ const Value t110167[] = {Value(X_55486)}; call(open11_55455, undefined, t110167, uint32_t(1)); })))) {
return undefined;
}
double h4_55498 = (H7_55489 * m3_55492); double x02_55499 = (num(x_55495) - ((w_55494 + sx_55493) / 2.0)); Value x12_55500 = add(x_55495, Value(((w_55494 + sx_55493) / 2.0))); Value g_55501 = ({ const Value t110168 = c2_55437; ({ const Value t110169[] = {Value(x02_55499), Value(0.0), x12_55500, Value(0.0)}; invoke(t110168, NM(301), SITE(73469), t110169, uint32_t(4)); }); }); Value e_55502 = ({ const Value t110170[] = {Value((sx_55493 / (w_55494 + sx_55493))), Value(0.08), Value(0.5)}; call(G.clamp4_264, undefined, t110170, uint32_t(3)); });
(void)({ const Value t110171 = g_55501; ({ const Value t110172[] = {Value(0.0), ({ const Value t110173[] = {col_55490, Value(0.0)}; call(css12_55445, undefined, t110173, uint32_t(2)); })}; invoke(t110171, NM(45), SITE(73470), t110172, uint32_t(2)); }); });
(void)({ const Value t110174 = g_55501; ({ const Value t110175[] = {e_55502, ({ const Value t110176[] = {col_55490, Value(a2_55497)}; call(css12_55445, undefined, t110176, uint32_t(2)); })}; invoke(t110174, NM(45), SITE(73471), t110175, uint32_t(2)); }); });
(void)({ const Value t110177 = g_55501; ({ const Value t110178[] = {Value((1.0 - num(e_55502))), ({ const Value t110179[] = {col_55490, Value(a2_55497)}; call(css12_55445, undefined, t110179, uint32_t(2)); })}; invoke(t110177, NM(45), SITE(73472), t110178, uint32_t(2)); }); });
(void)({ const Value t110180 = g_55501; ({ const Value t110181[] = {Value(1.0), ({ const Value t110182[] = {col_55490, Value(0.0)}; call(css12_55445, undefined, t110182, uint32_t(2)); })}; invoke(t110180, NM(45), SITE(73473), t110181, uint32_t(2)); }); });
(void)({ const Value t110183 = g_55501; set(c2_55437, NM(27), t110183, SITE(73474)); t110183; });
(void)({ const Value t110184 = c2_55437; invoke(t110184, NM(119), SITE(73475), nullptr, uint32_t(0)); });
(void)({ const Value t110185 = c2_55437; ({ const Value t110186[] = {x_55495, y_55496, Value(((w_55494 + sx_55493) / 2.0)), Value(h4_55498), Value(0.0), Value(M_PI), Value(G.TAU5_316)}; invoke(t110185, NM(324), SITE(73476), t110186, uint32_t(7)); }); });
(void)({ const Value t110187 = c2_55437; invoke(t110187, NM(204), SITE(73477), nullptr, uint32_t(0)); });
return undefined;
}
// flat 11034
Value w8026(const Call& c) { (void)c;     Value K2_55952 = c[0]; Value l_55953 = c[1]; Value k_55954 = c[2]; Value n3_55955 = c[3]; 
return ({ const Value t110870 = K2_55952; ({ const Value t110871[] = {l_55953, k_55954, n3_55955}; invoke(t110870, NM(1264), SITE(73859), t110871, uint32_t(3)); }); });
}
// first 13595
Value w8248(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56565 = c[0]; 
(void)({ const Value t113555 = P15_56565; ({ const Value t113556[] = {TX(7076), Value(2.6), TX(152), Value(1.0)}; invoke(t113555, NM(117), SITE(74608), t113556, uint32_t(4)); }); });
(void)({ const Value t113557 = P15_56565; ({ const Value t113558[] = {TX(7077), Value(1.6), TX(152), Value(1.0)}; invoke(t113557, NM(117), SITE(74609), t113558, uint32_t(4)); }); });
(void)({ const Value t113559 = P15_56565; ({ const Value t113560[] = {({ const Value t113561[] = {Value(70.0), Value(92.0), Value(78.0), Value(150.0)}; call(G.bx3_445, undefined, t113561, uint32_t(4)); }), TX(119)}; invoke(t113559, NM(129), SITE(74610), t113560, uint32_t(2)); }); });
return undefined;
}
// nose 14480
Value w8314(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56730 = c[0]; 
{ double x_56731 = 14.0;
for (; (x_56731 < 116.0); (void)(x_56731 = (x_56731 + 25.0))) {
(void)({ const Value t114386 = P15_56730; ({ const Value t114387[] = {glue({TX(89), Value(x_56731), TX(7127), ({ const Value t114388[] = {Value((x_56731 * 1.07))}; call(G.N2_442, undefined, t114388, uint32_t(1)); }), TX(7128)}), Value(3.0), TX(281), Value(0.8)}; invoke(t114386, NM(128), SITE(74873), t114387, uint32_t(4)); }); });
} }
(void)({ const Value t114389 = P15_56730; ({ const Value t114390[] = {({ const Value t114391[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx3_445, undefined, t114391, uint32_t(5)); }), TX(113)}; invoke(t114389, NM(116), SITE(74874), t114390, uint32_t(2)); }); });
return undefined;
}
// tyre 14930
Value w8347(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56807 = c[0]; Value r4_56808 = c[1]; Value w_56809 = c[2]; Value t114910 = c[3]; if (t114910.undef()) t114910 = Value(0.0); Value y_56810 = t114910; 
Value d_56811 = ({ const Value t114911[] = {Value(((-num(w_56809)) / 2.0)), y_56810, Value((num(w_56809) / 2.0)), add(y_56810, Value((2.0 * num(r4_56808)))), Value((num(w_56809) * 0.45))}; call(G.bx3_445, undefined, t114911, uint32_t(5)); });
(void)({ const Value t114912 = P15_56807; ({ const Value t114913[] = {d_56811, TX(154)}; invoke(t114912, NM(116), SITE(75041), t114913, uint32_t(2)); }); });
(void)({ const Value t114914 = P15_56807; ({ const Value t114915[] = {d_56811, Value(((-num(w_56809)) / 2.0)), Value((num(w_56809) / 2.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t114914, NM(131), SITE(75042), t114915, uint32_t(4)); }); });
if (less(w_56809, Value(8.0), 1)) {
{ double i_56812 = 1.0;
for (; (i_56812 < 9.0); (i_56812 = (i_56812 + 1.0))) {
(void)({ const Value t114917 = P15_56807; ({ const Value t114918[] = {glue({TX(89), Value((num(w_56809) * 0.12)), TX(1), add(y_56810, Value((({ double t114919 = (num(r4_56808) * 2.0); (t114919 * i_56812); }) / 9.0))), TX(69), Value((num(w_56809) * 0.42)), TX(1), add(add(y_56810, Value((({ double t114920 = (num(r4_56808) * 2.0); (t114920 * i_56812); }) / 9.0))), Value(4.0))}), Value(0.8), TX(70), Value(0.7)}; invoke(t114917, NM(128), SITE(75043), t114918, uint32_t(4)); }); });
} }
}
return undefined;
}
// moonrig 15689
Value w8396(const Call& c) { Globals& G = *now_; (void)c;     Value q2_56961 = c[0]; 
return f109(({ Obj* t115865 = object(5); t115865->put(NM(152), Value(0.35)); t115865->put(NM(142), G.BOX_467); t115865->put(NM(271), TX(13)); copyInto(t115865, q2_56961); t115865->put(NM(147), ({ Obj* t115866 = object(2); t115866->put(NM(233), listed({TX(7213), TX(7214)})); copyInto(t115866, ({ const Value t115867 = get(q2_56961, NM(147), SITE(75413)); truthy(t115867) ? t115867 : Value(object()); })); Value{t115866}; })); Value{t115865}; }));
}
// back 15755
Value w8406(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56994 = c[0]; 
(void)({ const Value t115933[] = {P15_56994, Value((-106.0)), Value(82.0), Value(106.0), Value(126.0)}; call(G.dust_569, undefined, t115933, uint32_t(5)); });
Value d_56995 = ({ const Value t115934[] = {Value((-38.0)), Value(104.0), Value(38.0), Value(258.0), Value(16.0)}; call(G.bx3_445, undefined, t115934, uint32_t(5)); });
(void)({ const Value t115935 = P15_56994; ({ const Value t115936[] = {d_56995, listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t115935, NM(116), SITE(75434), t115936, uint32_t(2)); }); });
(void)({ const Value t115937 = P15_56994; ({ const Value t115938[] = {d_56995, Value(104.0), Value(258.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t115937, NM(127), SITE(75435), t115938, uint32_t(4)); }); });
(void)({ const Value t115939 = P15_56994; ({ const Value t115940[] = {d_56995, Value(3.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t115939, NM(117), SITE(75436), t115940, uint32_t(4)); }); });
(void)({ const Value t115941 = P15_56994; ({ const Value t115942[] = {({ const Value t115943[] = {Value((-33.0)), Value(109.0), Value(33.0), Value(253.0), Value(12.0)}; call(G.bx3_445, undefined, t115943, uint32_t(5)); }), Value(0.6), TX(70), Value(0.5)}; invoke(t115941, NM(117), SITE(75437), t115942, uint32_t(4)); }); });
(void)({ const Value t115944[] = {P15_56994, ({ const Value t115945[] = {Value(0.0), Value(216.0), Value(17.0)}; call(G.ov3_446, undefined, t115945, uint32_t(3)); }), Value(199.0), Value(233.0), Value(2.6)}; call(G.one_488, undefined, t115944, uint32_t(5)); });
(void)({ const Value t115946 = P15_56994; ({ const Value t115947[] = {({ const Value t115948[] = {Value(0.0), Value(160.0), Value(13.0)}; call(G.ov3_446, undefined, t115948, uint32_t(3)); }), Value(3.0), TX(128), Value(1.0)}; invoke(t115946, NM(117), SITE(75438), t115947, uint32_t(4)); }); });
(void)({ const Value t115949 = P15_56994; ({ const Value t115950[] = {TX(7226), Value(2.0), TX(128), Value(1.0)}; invoke(t115949, NM(117), SITE(75439), t115950, uint32_t(4)); }); });
(void)({ const Value t115951 = P15_56994; ({ const Value t115952[] = {({ const Value t115953[] = {Value(44.0), Value(126.0), Value(3.0)}; call(G.ov3_446, undefined, t115953, uint32_t(3)); }), TX(128)}; invoke(t115951, NM(129), SITE(75440), t115952, uint32_t(2)); }); });
(void)({ const Value t115954 = P15_56994; ({ const Value t115955[] = {({ const Value t115956[] = {Value(44.0), Value(240.0), Value(3.0)}; call(G.ov3_446, undefined, t115956, uint32_t(3)); }), TX(128)}; invoke(t115954, NM(129), SITE(75441), t115955, uint32_t(2)); }); });
(void)({ const Value t115957[] = {P15_56994, Value((-18.0)), Value(18.0), Value(56.0), Value(104.0), Value(3.0)}; call(G.rungs_489, undefined, t115957, uint32_t(6)); });
(void)({ const Value t115958[] = {P15_56994, listed({listed({Value(66.0), Value(92.0)}), listed({Value(96.0), Value(92.0)}), listed({Value(97.0), Value(102.0)}), listed({Value(66.0), Value(102.0)})}), TX(7227), Value(false), Value(2.0)}; call(G.lam_7231, undefined, t115958, uint32_t(5)); });
(void)({ const Value t115959[] = {P15_56994, Value(58.0), Value(90.0), Value(180.0), Value(216.0), Value(6.0)}; call(G.vents_508, undefined, t115959, uint32_t(6)); });
(void)({ const Value t115960 = P15_56994; ({ const Value t115961[] = {({ const Value t115962[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx3_445, undefined, t115962, uint32_t(5)); }), TX(129), Value(0.7)}; invoke(t115960, NM(116), SITE(75442), t115961, uint32_t(3)); }); });
(void)({ const Value t115963 = P15_56994; ({ const Value t115964[] = {({ const Value t115965[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx3_445, undefined, t115965, uint32_t(5)); }), Value(0.7), TX(70), Value(0.7)}; invoke(t115963, NM(117), SITE(75443), t115964, uint32_t(4)); }); });
return undefined;
}
// back 15958
Value w8424(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57027 = c[0]; 
Value d_57028 = ({ const Value t116167[] = {Value((-19.0)), Value(32.0), Value(19.0), Value(57.0), Value(4.0)}; call(G.bx3_445, undefined, t116167, uint32_t(5)); });
(void)({ const Value t116168 = P15_57027; ({ const Value t116169[] = {d_57028, Value(0.7), TX(123), Value(0.8)}; invoke(t116168, NM(117), SITE(75501), t116169, uint32_t(4)); }); });
(void)({ const Value t116170 = P15_57027; ({ const Value t116171[] = {({ const Value t116172[] = {Value((-6.0)), Value(51.0), Value(6.0), Value(54.0), Value(1.0)}; call(G.bx3_445, undefined, t116172, uint32_t(5)); }), TX(119)}; invoke(t116170, NM(116), SITE(75502), t116171, uint32_t(2)); }); });
(void)({ const Value t116173[] = {P15_57027, TX(60), ({ const Value t116174[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx3_445, undefined, t116174, uint32_t(5)); })}; call(G.strip_564, undefined, t116173, uint32_t(3)); });
(void)({ const Value t116175[] = {P15_57027, TX(143), ({ const Value t116176[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx3_445, undefined, t116176, uint32_t(5)); })}; call(G.strip_564, undefined, t116175, uint32_t(3)); });
return undefined;
}
// v 16949
Value f8483(Value q2_57247, Value x_57241, Value z_57243, Value y_57242) { Globals& G = *now_; 
return ({ const Value t117964[] = {add(({ const Value t117969 = ({ const Value t117967 = ({ const Value t117965 = q2_57247; ({ const Value t117966[] = {TX(67)}; invoke(t117965, NM(20), SITE(76104), t117966, uint32_t(1)); }); }); ({ const Value t117968[] = {Value(function(w8484, "", 1, {x_57241, z_57243, y_57242}, 2))}; invoke(t117967, NM(16), SITE(76105), t117968, uint32_t(1)); }); }); ({ const Value t117970[] = {TX(67)}; invoke(t117969, NM(17), SITE(76106), t117970, uint32_t(1)); }); }), TX(7611))}; call(G.s_576, undefined, t117964, uint32_t(1)); });
}
// from2 18435
Value w8526(const Call& c) { (void)c;     Value dx_57629 = c[0]; Value dy_57630 = c[1]; Value k_57631 = c[2]; Value c2_57632 = c[3]; 
double l_57633 = ({ const double t120887 = Jhypot(num(dx_57629), num(dy_57630)); truthy(t120887) ? t120887 : 1.0; });
return made(SHAPE(487), {Value((num(dx_57629) / l_57633)), Value((num(dy_57630) / l_57633)), k_57631, c2_57632});
}
// soft2 19338
Value w8542(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57685 = c[0]; Value b_57686 = c[1]; Value v_57687 = c[2]; 
(void)(v_57687 = ({ const Value t120974[] = {Value(({ double t120975 = (num(v_57687) - num(a2_57685)); (t120975 / (num(b_57686) - num(a2_57685))); }))}; call(G.clamp5_610, undefined, t120974, uint32_t(1)); }));
return Value(({ double t120977 = ({ Value t120976 = v_57687; (num(t120976) * num(v_57687)); }); (t120977 * (3.0 - (2.0 * num(v_57687)))); }));
}
// g 19749
Value f8568(double i_57779, Value S44_57774, Value n3_57777) { 
return element(S44_57774, Jmax(0.0, Jmin((num(n3_57777) - 1.0), i_57779)));
}
// function 23999
Value w8659(const Call& c) { (void)c;     Value a2_58046 = c[0]; 
return ({ const Value t121706 = ({ const Value t121704 = a2_58046; ({ const Value t121705[] = {TX(1)}; invoke(t121704, NM(20), SITE(77613), t121705, uint32_t(1)); }); }); ({ const Value t121707[] = {global(NM(305), SITE(77614))}; invoke(t121706, NM(16), SITE(77615), t121707, uint32_t(1)); }); });
}
// rear 25535
Value w8727(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58262 = c[0]; 
(void)({ const Value t122081 = P15_58262; ({ const Value t122082[] = {({ const Value t122083[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(22.0)}; call(G.box4_742, undefined, t122083, uint32_t(4)); }), TX(70)}; invoke(t122081, NM(116), SITE(77757), t122082, uint32_t(2)); }); });
(void)({ const Value t122084 = P15_58262; ({ const Value t122085[] = {Value(70.2), Value(30.4), Value(21.5)}; invoke(t122084, NM(150), SITE(77758), t122085, uint32_t(3)); }); });
(void)({ const Value t122086[] = {P15_58262, ({ const Value t122087[] = {G.E41r_757}; call(G.half_737, undefined, t122087, uint32_t(1)); }), Value(164.7), Value(19.0), Value(147.2), Value(98.0)}; call(G.paint_744, undefined, t122086, uint32_t(6)); });
(void)({ const Value t122088 = P15_58262; ({ const Value t122089[] = {({ const Value t122090[] = {TX(8184)}; call(G.run2_740, undefined, t122090, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t122088, NM(128), SITE(77759), t122089, uint32_t(4)); }); });
(void)({ const Value t122091 = P15_58262; ({ const Value t122092[] = {({ const Value t122093[] = {TX(8185)}; call(G.half_737, undefined, t122093, uint32_t(1)); }), TX(70)}; invoke(t122091, NM(116), SITE(77760), t122092, uint32_t(2)); }); });
(void)({ const Value t122094 = P15_58262; ({ const Value t122095[] = {({ const Value t122096[] = {TX(8186)}; call(G.half_737, undefined, t122096, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(273)}), listed({Value(1.0), listed({Value(16.0), Value(20.0), Value(23.0)})})})}; invoke(t122094, NM(127), SITE(77761), t122095, uint32_t(4)); }); });
Value S44_58263 = ({ const Value t122097[] = {TX(8187)}; call(G.half_737, undefined, t122097, uint32_t(1)); });
(void)({ const Value t122098 = P15_58262; ({ const Value t122099[] = {({ const Value t122100[] = {TX(8188)}; call(G.half_737, undefined, t122100, uint32_t(1)); }), TX(70), Value(0.8)}; invoke(t122098, NM(116), SITE(77762), t122099, uint32_t(3)); }); });
(void)({ const Value t122101 = P15_58262; ({ const Value t122102[] = {S44_58263}; invoke(t122101, NM(116), SITE(77763), t122102, uint32_t(1)); }); });
(void)({ const Value t122103 = P15_58262; ({ const Value t122104[] = {S44_58263, Value(128.0), Value(143.6), listed({listed({Value(0.0), TX(1971), Value(0.62)}), listed({Value(0.3), TX(281), Value(0.3)}), listed({Value(0.55), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t122103, NM(127), SITE(77764), t122104, uint32_t(4)); }); });
(void)({ const Value t122105 = P15_58262; ({ const Value t122106[] = {({ const Value t122107[] = {TX(8189)}; call(G.arch_738, undefined, t122107, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t122105, NM(117), SITE(77765), t122106, uint32_t(4)); }); });
(void)({ const Value t122108 = P15_58262; ({ const Value t122109[] = {({ const Value t122110[] = {TX(8190)}; call(G.run2_740, undefined, t122110, uint32_t(1)); }), Value(0.35), TX(123), Value(0.35)}; invoke(t122108, NM(128), SITE(77766), t122109, uint32_t(4)); }); });
(void)({ const Value t122111 = P15_58262; ({ const Value t122112[] = {({ const Value t122113[] = {Value((-7.0)), Value(134.6), Value(14.0), Value(1.6), Value(0.7)}; call(G.box4_742, undefined, t122113, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t122111, NM(116), SITE(77767), t122112, uint32_t(3)); }); });
(void)({ const Value t122114 = P15_58262; ({ const Value t122115[] = {TX(287), ({ const Value t122116[] = {Value((-6.4)), Value(134.8), Value(12.8), Value(1.2), Value(0.5)}; call(G.box4_742, undefined, t122116, uint32_t(5)); }), TX(6947)}; invoke(t122114, NM(133), SITE(77768), t122115, uint32_t(3)); }); });
(void)({ const Value t122117 = P15_58262; ({ const Value t122118[] = {({ const Value t122119[] = {TX(8191)}; call(G.half_737, undefined, t122119, uint32_t(1)); }), Value(93.0), Value(107.0), listed({listed({Value(0.0), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.02)})})}; invoke(t122117, NM(127), SITE(77769), t122118, uint32_t(4)); }); });
(void)({ const Value t122120 = P15_58262; ({ const Value t122121[] = {({ const Value t122122[] = {TX(8192)}; call(G.arch_738, undefined, t122122, uint32_t(1)); }), Value(0.35), TX(113), Value(0.4)}; invoke(t122120, NM(117), SITE(77770), t122121, uint32_t(4)); }); });
(void)({ const Value t122123 = P15_58262; ({ const Value t122124[] = {({ const Value t122125[] = {TX(8193)}; call(G.run2_740, undefined, t122125, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t122123, NM(128), SITE(77771), t122124, uint32_t(4)); }); });
(void)({ const Value t122126 = P15_58262; ({ const Value t122127[] = {({ const Value t122128[] = {TX(8194)}; call(G.run2_740, undefined, t122128, uint32_t(1)); }), Value(0.6), TX(123), Value(0.85)}; invoke(t122126, NM(128), SITE(77772), t122127, uint32_t(4)); }); });
Value H7_58264 = ({ const Value t122129[] = {TX(8195)}; call(G.half_737, undefined, t122129, uint32_t(1)); });
(void)({ const Value t122130 = P15_58262; ({ const Value t122131[] = {H7_58264, Value(71.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.6), TX(281), Value(0.4)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t122130, NM(127), SITE(77773), t122131, uint32_t(4)); }); });
(void)({ const Value t122132 = P15_58262; ({ const Value t122133[] = {H7_58264, Value(0.35), TX(123), Value(0.35)}; invoke(t122132, NM(117), SITE(77774), t122133, uint32_t(4)); }); });
(void)({ const Value t122134 = P15_58262; ({ const Value t122135[] = {({ const Value t122136[] = {TX(8196)}; call(G.arch_738, undefined, t122136, uint32_t(1)); }), Value(0.5), TX(113), Value(0.4)}; invoke(t122134, NM(117), SITE(77775), t122135, uint32_t(4)); }); });
(void)({ const Value t122137 = P15_58262; ({ const Value t122138[] = {Value(0.0), Value(78.4), Value(52.0), Value(11.0)}; invoke(t122137, NM(136), SITE(77776), t122138, uint32_t(4)); }); });
Value G22_58265 = ({ const Value t122139[] = {TX(8197)}; call(G.half_737, undefined, t122139, uint32_t(1)); });
(void)({ const Value t122140 = P15_58262; ({ const Value t122141[] = {G22_58265}; invoke(t122140, NM(116), SITE(77777), t122141, uint32_t(1)); }); });
(void)({ const Value t122142 = P15_58262; ({ const Value t122143[] = {G22_58265, Value(85.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.5), TX(113), Value(0.25)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t122142, NM(127), SITE(77778), t122143, uint32_t(4)); }); });
(void)({ const Value t122144 = P15_58262; ({ const Value t122145[] = {({ const Value t122146[] = {TX(8198)}; call(G.arch_738, undefined, t122146, uint32_t(1)); }), Value(0.5), TX(70), Value(0.7)}; invoke(t122144, NM(117), SITE(77779), t122145, uint32_t(4)); }); });
Value L5_58266 = TX(8199);
(void)({ const Value t122147 = P15_58262; ({ const Value t122148[] = {({ const Value t122149[] = {TX(8200)}; call(G.shut_739, undefined, t122149, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t122147, NM(129), SITE(77780), t122148, uint32_t(2)); }); });
(void)({ const Value t122150 = P15_58262; ({ const Value t122151[] = {({ const Value t122152[] = {L5_58266}; call(G.shut_739, undefined, t122152, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t122150, NM(129), SITE(77781), t122151, uint32_t(2)); }); });
(void)({ const Value t122153 = P15_58262; ({ const Value t122154[] = {({ const Value t122155[] = {L5_58266}; call(G.shut_739, undefined, t122155, uint32_t(1)); }), Value(71.0), Value(95.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}), listed({Value(0.5), TX(92), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.5)})})}; invoke(t122153, NM(135), SITE(77782), t122154, uint32_t(4)); }); });
for (Walk t122156(listed({Value(80.6), Value(83.0), Value(85.4), Value(87.8), Value(90.2)})); t122156.next();) { Value y_58269 = t122156.now();
(void)({ const Value t122157 = P15_58262; ({ const Value t122158[] = {glue({TX(8201), y_58269, TX(8202)}), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t122157, NM(128), SITE(77783), t122158, uint32_t(4)); }); });
}
(void)({ const Value t122159 = P15_58262; ({ const Value t122160[] = {TX(60), ({ const Value t122161[] = {TX(8203)}; call(G.shut_739, undefined, t122161, uint32_t(1)); }), listed({Value(164.0), Value(20.0), Value(24.0)})}; invoke(t122159, NM(133), SITE(77784), t122160, uint32_t(3)); }); });
(void)({ const Value t122162 = P15_58262; ({ const Value t122163[] = {TX(143), ({ const Value t122164[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov4_741, undefined, t122164, uint32_t(3)); }), listed({Value(186.0), Value(142.0), Value(138.0)})}; invoke(t122162, NM(133), SITE(77785), t122163, uint32_t(3)); }); });
(void)({ const Value t122165 = P15_58262; ({ const Value t122166[] = {({ const Value t122167[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov4_741, undefined, t122167, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(96.0), Value(96.0)}), Value(0.8)}; invoke(t122165, NM(128), SITE(77786), t122166, uint32_t(4)); }); });
(void)({ const Value t122168 = P15_58262; ({ const Value t122169[] = {({ const Value t122170[] = {Value(61.4), Value(81.6), Value(4.9), Value(5.3)}; call(G.ov4_741, undefined, t122170, uint32_t(4)); }), Value(0.5), listed({Value(96.0), Value(10.0), Value(14.0)}), Value(0.85)}; invoke(t122168, NM(128), SITE(77787), t122169, uint32_t(4)); }); });
(void)({ const Value t122171 = P15_58262; ({ const Value t122172[] = {({ const Value t122173[] = {Value(61.4), Value(81.6), Value(3.0)}; call(G.ov4_741, undefined, t122173, uint32_t(3)); }), Value(0.3), listed({Value(214.0), Value(70.0), Value(66.0)}), Value(0.7)}; invoke(t122171, NM(128), SITE(77788), t122172, uint32_t(4)); }); });
(void)({ const Value t122174 = P15_58262; ({ const Value t122175[] = {({ const Value t122176[] = {TX(8204)}; call(G.shut_739, undefined, t122176, uint32_t(1)); }), listed({Value(128.0), Value(14.0), Value(18.0)})}; invoke(t122174, NM(129), SITE(77789), t122175, uint32_t(2)); }); });
(void)({ const Value t122177 = P15_58262; ({ const Value t122178[] = {({ const Value t122179[] = {L5_58266}; call(G.shut_739, undefined, t122179, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t122177, NM(135), SITE(77790), t122178, uint32_t(4)); }); });
(void)({ const Value t122180 = P15_58262; ({ const Value t122181[] = {({ const Value t122182[] = {TX(8205)}; call(G.run2_740, undefined, t122182, uint32_t(1)); }), Value(0.45), TX(123), Value(0.75)}; invoke(t122180, NM(128), SITE(77791), t122181, uint32_t(4)); }); });
(void)({ const Value t122183 = P15_58262; ({ const Value t122184[] = {({ const Value t122185[] = {TX(8206)}; call(G.half_737, undefined, t122185, uint32_t(1)); }), Value(56.0), Value(70.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t122183, NM(127), SITE(77792), t122184, uint32_t(4)); }); });
(void)({ const Value t122186 = P15_58262; ({ const Value t122187[] = {({ const Value t122188[] = {TX(8207)}; call(G.half_737, undefined, t122188, uint32_t(1)); }), Value(40.0), Value(55.0), listed({listed({Value(0.0), TX(281), Value(0.36)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t122186, NM(127), SITE(77793), t122187, uint32_t(4)); }); });
(void)({ const Value t122189 = P15_58262; ({ const Value t122190[] = {({ const Value t122191[] = {TX(8208)}; call(G.shut_739, undefined, t122191, uint32_t(1)); }), TX(70)}; invoke(t122189, NM(129), SITE(77794), t122190, uint32_t(2)); }); });
(void)({ const Value t122192 = P15_58262; ({ const Value t122193[] = {({ const Value t122194[] = {TX(8208)}; call(G.shut_739, undefined, t122194, uint32_t(1)); }), Value(34.0), Value(54.0), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.7)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t122192, NM(135), SITE(77795), t122193, uint32_t(4)); }); });
(void)({ const Value t122195 = P15_58262; ({ const Value t122196[] = {({ const Value t122197[] = {TX(8209)}; call(G.run2_740, undefined, t122197, uint32_t(1)); }), Value(0.5), TX(113), Value(0.4)}; invoke(t122195, NM(128), SITE(77796), t122196, uint32_t(4)); }); });
Value D11_58267 = ({ const Value t122198[] = {TX(8210)}; call(G.half_737, undefined, t122198, uint32_t(1)); });
(void)({ const Value t122199 = P15_58262; ({ const Value t122200[] = {D11_58267, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t122199, NM(116), SITE(77797), t122200, uint32_t(2)); }); });
(void)({ const Value t122201 = P15_58262; ({ const Value t122202[] = {D11_58267, Value(17.0), Value(39.0), listed({listed({Value(0.0), TX(70), Value(0.72)}), listed({Value(0.55), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t122201, NM(127), SITE(77798), t122202, uint32_t(4)); }); });
(void)({ const Value t122203 = P15_58262; ({ const Value t122204[] = {({ const Value t122205[] = {TX(8211)}; call(G.arch_738, undefined, t122205, uint32_t(1)); }), Value(0.6), TX(123), Value(0.8)}; invoke(t122203, NM(117), SITE(77799), t122204, uint32_t(4)); }); });
(void)({ const Value t122206 = P15_58262; ({ const Value t122207[] = {({ const Value t122208[] = {TX(8212)}; call(G.half_737, undefined, t122208, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t122206, NM(116), SITE(77800), t122207, uint32_t(2)); }); });
(void)({ const Value t122209 = P15_58262; ({ const Value t122210[] = {({ const Value t122211[] = {TX(8213)}; call(G.arch_738, undefined, t122211, uint32_t(1)); }), Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.9)}; invoke(t122209, NM(117), SITE(77801), t122210, uint32_t(4)); }); });
(void)({ const Value t122212 = P15_58262; ({ const Value t122213[] = {({ const Value t122214[] = {TX(8214)}; call(G.half_737, undefined, t122214, uint32_t(1)); }), Value(19.0), Value(34.0), listed({listed({Value(0.0), TX(70), Value(0.9)}), listed({Value(1.0), TX(70), Value(0.15)})})}; invoke(t122212, NM(127), SITE(77802), t122213, uint32_t(4)); }); });
Value T6_58268 = ({ const Value t122215[] = {TX(8215)}; call(G.half_737, undefined, t122215, uint32_t(1)); });
(void)({ const Value t122216 = P15_58262; ({ const Value t122217[] = {T6_58268, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t122216, NM(116), SITE(77803), t122217, uint32_t(2)); }); });
(void)({ const Value t122218 = P15_58262; ({ const Value t122219[] = {T6_58268, Value(0.4), TX(70), Value(0.8)}; invoke(t122218, NM(117), SITE(77804), t122219, uint32_t(4)); }); });
(void)({ const Value t122220 = P15_58262; ({ const Value t122221[] = {({ const Value t122222[] = {TX(8216)}; call(G.half_737, undefined, t122222, uint32_t(1)); }), TX(70)}; invoke(t122220, NM(116), SITE(77805), t122221, uint32_t(2)); }); });
{ double y_58270 = 20.0;
for (; (y_58270 < 31.0); (void)(y_58270 = (y_58270 + 1.5))) {
(void)({ const Value t122224 = P15_58262; ({ const Value t122225[] = {glue({TX(89), ({ const Value t122226[] = {Value(((-16.4) - ((y_58270 - 20.0) * 0.3)))}; call(G.R_733, undefined, t122226, uint32_t(1)); }), TX(1), Value(y_58270), TX(7341), ({ const Value t122227[] = {Value((16.4 + ((y_58270 - 20.0) * 0.3)))}; call(G.R_733, undefined, t122227, uint32_t(1)); })}), Value(0.3), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t122224, NM(117), SITE(77806), t122225, uint32_t(4)); }); });
} }
{ double x_58271 = (-15.0);
for (; (x_58271 <= 15.0); (void)(x_58271 = (x_58271 + 1.9))) {
(void)({ const Value t122229 = P15_58262; ({ const Value t122230[] = {glue({TX(89), Value(x_58271), TX(8217)}), Value(0.25), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t122229, NM(117), SITE(77807), t122230, uint32_t(4)); }); });
} }
(void)({ const Value t122231 = P15_58262; ({ const Value t122232[] = {({ const Value t122233[] = {TX(8218)}; call(G.shut_739, undefined, t122233, uint32_t(1)); }), listed({Value(72.0), Value(77.0), Value(81.0)})}; invoke(t122231, NM(129), SITE(77808), t122232, uint32_t(2)); }); });
for (Walk t122234(listed({Value((-1.0)), Value(1.0)})); t122234.next();) { Value s2_58272 = t122234.now();
{
(void)({ const Value t122235 = P15_58262; ({ const Value t122236[] = {({ const Value t122237[] = {Value((num(s2_58272) * 46.0)), Value(23.8), Value(6.7)}; call(G.ov4_741, undefined, t122237, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t122235, NM(116), SITE(77809), t122236, uint32_t(3)); }); });
(void)({ const Value t122238 = P15_58262; ({ const Value t122239[] = {Value((num(s2_58272) * 46.0)), Value(23.6), Value(5.4), Value(5.4), Value(false)}; invoke(t122238, NM(153), SITE(77810), t122239, uint32_t(5)); }); });
(void)({ const Value t122240 = P15_58262; ({ const Value t122241[] = {({ const Value t122242[] = {Value((num(s2_58272) * 46.0)), Value(23.6), Value(5.3)}; call(G.ov4_741, undefined, t122242, uint32_t(3)); }), Value(0.8), listed({Value(196.0), Value(186.0), Value(164.0)}), Value(0.95)}; invoke(t122240, NM(117), SITE(77811), t122241, uint32_t(4)); }); });
}
}
(void)({ const Value t122243 = P15_58262; ({ const Value t122244[] = {({ const Value t122245[] = {TX(8219)}; call(G.run2_740, undefined, t122245, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t122243, NM(128), SITE(77812), t122244, uint32_t(4)); }); });
return undefined;
}
// function 26710
Value w8765(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_58458 = c.fn->held_()[0];   
Value b_58459 = ({ const Value t124638[] = {TX(8703)}; call(G.shut_739, undefined, t124638, uint32_t(1)); });
(void)({ const Value t124639 = P15_58458; ({ const Value t124640[] = {b_58459, Value((-30.0)), Value((-16.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t124639, NM(127), SITE(78597), t124640, uint32_t(4)); }); });
(void)({ const Value t124641 = P15_58458; ({ const Value t124642[] = {({ const Value t124643[] = {TX(8704)}; call(G.run2_740, undefined, t124643, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t124641, NM(117), SITE(78598), t124642, uint32_t(4)); }); });
(void)({ const Value t124644 = P15_58458; ({ const Value t124645[] = {({ const Value t124646[] = {TX(8705)}; call(G.run2_740, undefined, t124646, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t124644, NM(117), SITE(78599), t124645, uint32_t(4)); }); });
(void)({ const Value t124647 = P15_58458; ({ const Value t124648[] = {({ const Value t124649[] = {TX(8706)}; call(G.run2_740, undefined, t124649, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124647, NM(117), SITE(78600), t124648, uint32_t(4)); }); });
(void)({ const Value t124650 = P15_58458; ({ const Value t124651[] = {({ const Value t124652[] = {TX(8707)}; call(G.run2_740, undefined, t124652, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124650, NM(117), SITE(78601), t124651, uint32_t(4)); }); });
return undefined;
}
// front 27618
Value w8823(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58712 = c[0]; 
(void)({ const Value t126097[] = {P15_58712, glue({TX(8899)})}; call(G.draw_786, undefined, t126097, uint32_t(2)); });
{ double y_58713 = 37.0;
for (; (y_58713 < 68.0); (void)(y_58713 = (y_58713 + 2.0))) {
(void)({ const Value t126099 = P15_58712; ({ const Value t126100[] = {glue({TX(8380), Value(y_58713), TX(8900)}), Value(0.5), listed({Value(72.0), Value(78.0), Value(82.0)}), Value(0.7)}; invoke(t126099, NM(117), SITE(79145), t126100, uint32_t(4)); }); });
} }
(void)({ const Value t126101[] = {P15_58712, glue({TX(8901)})}; call(G.draw_786, undefined, t126101, uint32_t(2)); });
(void)({ const Value t126102[] = {P15_58712, Value(30.0), Value(12.0)}; call(G.tyre2_788, undefined, t126102, uint32_t(3)); });
(void)({ const Value t126103[] = {P15_58712, Value(7.1), Value(30.0), Value(16.0)}; call(G.disc_791, undefined, t126103, uint32_t(4)); });
(void)({ const Value t126104[] = {P15_58712, glue({TX(8902)})}; call(G.draw_786, undefined, t126104, uint32_t(2)); });
(void)({ const Value t126105 = P15_58712; ({ const Value t126106[] = {({ const Value t126107[] = {TX(8903)}; call(G.run2_740, undefined, t126107, uint32_t(1)); }), Value(0.35), TX(123), Value(0.6)}; invoke(t126105, NM(128), SITE(79146), t126106, uint32_t(4)); }); });
return undefined;
}
// function 29374
Value w8895(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_59061 = c.fn->held_()[0];  const Value t128480 = listOf(c[0]); Value c2_59063 = element(t128480, 0.0); Value x_59064 = element(t128480, 1.0); Value i_59065 = c[1]; 
(void)({ const Value t128481 = P15_59061; ({ const Value t128482[] = {glue({TX(89), x_59064, TX(9395)}), Value(0.5), TX(129), Value(0.7)}; invoke(t128481, NM(117), SITE(80046), t128482, uint32_t(4)); }); });
(void)({ const Value t128483 = P15_59061; ({ const Value t128484[] = {({ const Value t128485[] = {x_59064, Value(((-22.2) - (Jmod(num(i_59065), 2.0) * 0.6))), Value(1.2), Value(1.8), Value(0.3)}; call(G.box5_806, undefined, t128485, uint32_t(5)); }), c2_59063}; invoke(t128483, NM(116), SITE(80047), t128484, uint32_t(2)); }); });
return undefined;
}
// side3 29790
Value w8925(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59225 = c[0]; Value d_59226 = c[1]; Value x02_59227 = c[2]; Value x12_59228 = c[3]; Value stops2_59229 = c[4]; 
(void)({ const Value t129166 = P15_59225; ({ const Value t129167[] = {d_59226, x02_59227, x12_59228, stops2_59229}; invoke(t129166, NM(131), SITE(80330), t129167, uint32_t(4)); }); });
(void)({ const Value t129168 = P15_59225; ({ const Value t129169[] = {({ const Value t129170[] = {d_59226}; call(G.mir_842, undefined, t129170, uint32_t(1)); }), Value((-num(x02_59227))), Value((-num(x12_59228))), stops2_59229}; invoke(t129168, NM(131), SITE(80331), t129169, uint32_t(4)); }); });
return undefined;
}
// wheelM 29846
Value w8933(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59274 = c[0]; 
(void)({ const Value t129268[] = {P15_59274, Value(19.6), Value(3.2), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim2_848, undefined, t129268, uint32_t(4)); });
(void)({ const Value t129269 = P15_59274; ({ const Value t129270[] = {TX(9541), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t129269, NM(129), SITE(80365), t129270, uint32_t(2)); }); });
(void)({ const Value t129271 = P15_59274; ({ const Value t129272[] = {TX(9542), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t129271, NM(116), SITE(80366), t129272, uint32_t(2)); }); });
(void)({ const Value t129273 = P15_59274; ({ const Value t129274[] = {TX(9543), listed({Value(58.0), Value(96.0), Value(150.0)})}; invoke(t129273, NM(116), SITE(80367), t129274, uint32_t(2)); }); });
(void)({ const Value t129275 = P15_59274; ({ const Value t129276[] = {TX(9544), TX(59)}; invoke(t129275, NM(116), SITE(80368), t129276, uint32_t(2)); }); });
(void)({ const Value t129277 = P15_59274; ({ const Value t129278[] = {TX(9545), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t129277, NM(116), SITE(80369), t129278, uint32_t(2)); }); });
(void)({ const Value t129279 = P15_59274; ({ const Value t129280[] = {TX(9545), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(129), Value(0.3)})})}; invoke(t129279, NM(127), SITE(80370), t129280, uint32_t(4)); }); });
(void)({ const Value t129281 = P15_59274; ({ const Value t129282[] = {({ const Value t129283[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_838, undefined, t129283, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t129281, NM(117), SITE(80371), t129282, uint32_t(4)); }); });
(void)({ const Value t129284 = P15_59274; ({ const Value t129285[] = {({ const Value t129286[] = {Value(11.6), Value((-0.8)), Value(5.0), Value(4.0), Value(0.6)}; call(G.rr_837, undefined, t129286, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t129284, NM(129), SITE(80372), t129285, uint32_t(2)); }); });
return undefined;
}
// bonnet 34182
Value w9090(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60319 = c[0]; 
Value d_60320 = ({ const Value t136971[] = {TX(11043)}; call(G.shut_739, undefined, t136971, uint32_t(1)); });
(void)({ const Value t136972 = P15_60319; ({ const Value t136973[] = {d_60320}; invoke(t136972, NM(116), SITE(83272), t136973, uint32_t(1)); }); });
(void)({ const Value t136974 = P15_60319; ({ const Value t136975[] = {d_60320, Value((-36.0)), Value((-24.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t136974, NM(127), SITE(83273), t136975, uint32_t(4)); }); });
(void)({ const Value t136976 = P15_60319; ({ const Value t136977[] = {({ const Value t136978[] = {TX(11044)}; call(G.run2_740, undefined, t136978, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t136976, NM(117), SITE(83274), t136977, uint32_t(4)); }); });
(void)({ const Value t136979 = P15_60319; ({ const Value t136980[] = {({ const Value t136981[] = {TX(11045)}; call(G.run2_740, undefined, t136981, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t136979, NM(117), SITE(83275), t136980, uint32_t(4)); }); });
return undefined;
}
// draw 35413
Value w9178(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60849 = c[0]; Value L5_60850 = c[1]; Value X_60851 = c[2]; 
const Value t139190 = listOf(({ const Value t139189[] = {P15_60849, L5_60850, X_60851, made(SHAPE(1477), {Value(0.9), Value(0.87), Value(6.0), Value(5.0), Value(5.0)})}; call(G.gap_926, undefined, t139189, uint32_t(4)); })); Value x_60852 = element(t139190, 0.0); Value y_60853 = element(t139190, 1.0);
(void)({ const Value t139191[] = {P15_60849, ({ const Value t139192[] = {Value((num(x_60852) * 0.72)), Value(0.0), Value((num(x_60852) * 0.4)), Value((num(y_60853) - 2.0))}; call(G.between_937, undefined, t139192, uint32_t(4)); }), Value(0.0), y_60853, Value(0.1)}; call(G.raise_929, undefined, t139191, uint32_t(5)); });
(void)({ const Value t139193[] = {P15_60849, ({ const Value t139194[] = {Value((num(x_60852) * 0.72)), Value(0.0), Value((num(x_60852) * 0.4)), Value((num(y_60853) - 2.0))}; call(G.two3_935, undefined, t139194, uint32_t(4)); }), Value(0.42)}; call(G.fold_928, undefined, t139193, uint32_t(3)); });
(void)({ const Value t139195 = P15_60849; ({ const Value t139196[] = {({ const Value t139197[] = {Value(((-num(x_60852)) * 0.74)), Value(1.0), Value((num(x_60852) * 0.74)), Value(4.4), Value(1.0)}; call(G.box6_932, undefined, t139197, uint32_t(5)); }), TX(70), Value(0.92)}; invoke(t139195, NM(116), SITE(83972), t139196, uint32_t(3)); }); });
return undefined;
}
// far 36629
Value w9312(const Call& c) { (void)c;     Value v_61429 = c[0]; Value t141016 = c[1]; if (t141016.undef()) t141016 = Value(0.0); Value x_61430 = t141016; 
return made(SHAPE(1503), {listed({add(Value(71.0), x_61430), v_61429}), listed({add(Value(98.0), x_61430), Value(24.0)}), listed({Value(7.0), Value(9.0)}), listed({add(Value(82.0), x_61430), Value((num(v_61429) - 0.8))}), Value((num(v_61429) - 1.6)), Value(128.0)});
}
// crank4 36864
Value w9325(const Call& c) { (void)c;     Value D11_61462 = c[0]; Value b_61463 = c[1]; Value h4_61464 = c[2]; Value x_61465 = c[3]; Value y_61466 = c[4]; Value t141273 = c[5]; if (t141273.undef()) t141273 = TX(152); Value col_61467 = t141273; Value t141274 = c[6]; if (t141274.undef()) t141274 = TX(70); Value tip2_61468 = t141274; 
(void)({ const Value t141275 = D11_61462; ({ const Value t141276[] = {({ const Value t141277 = D11_61462; ({ const Value t141278[] = {b_61463, h4_61464, Value(2.4)}; invoke(t141277, NM(15), SITE(84879), t141278, uint32_t(3)); }); }), TX(119), Value(1.0), Value(1.0)}; invoke(t141275, NM(116), SITE(84880), t141276, uint32_t(4)); }); });
(void)({ const Value t141279 = D11_61462; ({ const Value t141280[] = {({ const Value t141281 = D11_61462; ({ const Value t141282[] = {b_61463, h4_61464, Value(2.4)}; invoke(t141281, NM(15), SITE(84881), t141282, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.8), Value(1.0)}; invoke(t141279, NM(48), SITE(84882), t141280, uint32_t(5)); }); });
(void)({ const Value t141283 = D11_61462; ({ const Value t141284[] = {listed({listed({b_61463, h4_61464}), listed({add(b_61463, x_61465), add(h4_61464, y_61466)})}), Value(1.7), col_61467, Value(1.0), Value(3.0)}; invoke(t141283, NM(117), SITE(84883), t141284, uint32_t(5)); }); });
(void)({ const Value t141285 = D11_61462; ({ const Value t141286[] = {listed({listed({Value((num(b_61463) - 0.3)), h4_61464}), listed({Value((num(add(b_61463, x_61465)) - 0.3)), add(h4_61464, y_61466)})}), Value(0.3), TX(92), Value(0.3), Value(3.0)}; invoke(t141285, NM(117), SITE(84884), t141286, uint32_t(5)); }); });
(void)({ const Value t141287 = D11_61462; ({ const Value t141288[] = {({ const Value t141289 = D11_61462; ({ const Value t141290[] = {add(b_61463, x_61465), add(h4_61464, y_61466), Value(2.0)}; invoke(t141289, NM(15), SITE(84885), t141290, uint32_t(3)); }); }), tip2_61468, Value(1.0), Value(6.0)}; invoke(t141287, NM(116), SITE(84886), t141288, uint32_t(4)); }); });
(void)({ const Value t141291 = D11_61462; ({ const Value t141292[] = {({ const Value t141293 = D11_61462; ({ const Value t141294[] = {add(b_61463, x_61465), add(h4_61464, y_61466), Value(2.0)}; invoke(t141293, NM(15), SITE(84887), t141294, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.7), Value(6.0)}; invoke(t141291, NM(48), SITE(84888), t141292, uint32_t(5)); }); });
return undefined;
}
// bezierCurveTo 38273
Value w9421(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_61775 = c[0]; Value b_61776 = c[1]; Value d_61777 = c[2]; Value e_61778 = c[3]; Value x_61779 = c[4]; Value y_61780 = c[5]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = true);
(void)(G.ax_1070 = x_61779);
(void)(G.ay_1071 = y_61780);
(void)({ const Value t142197[] = {Value((num(add(a2_61775, d_61777)) / 2.0)), Value((num(add(b_61776, e_61778)) / 2.0))}; call(G.see_1066, undefined, t142197, uint32_t(2)); });
(void)({ const Value t142198[] = {x_61779, y_61780}; call(G.see_1066, undefined, t142198, uint32_t(2)); });
(void)({ const Value t142199 = get(G.P_1053, NM(338), SITE(85405)); ({ const Value t142200[] = {self, a2_61775, b_61776, d_61777, e_61778, x_61779, y_61780}; invoke(t142199, NM(516), SITE(85406), t142200, uint32_t(7)); }); });
return undefined;
}
// run3 39878
Value w9548(const Call& c) { (void)c;     Value K2_62329 = c[0]; Value way4_62330 = c[1]; Value v_62331 = c[2]; Value ph_62332 = c[3]; Value dir_62333 = c[4]; 
return Value((num(dir_62333) * ({ double t143070 = Jmod(num(add(Value(Jmod(({ double t143069 = (num(get(K2_62329, NM(502), SITE(86063))) * num(v_62331)); (t143069 + (num(ph_62332) * num(way4_62330))); }), num(way4_62330))), way4_62330)), num(way4_62330)); (t143070 - (num(way4_62330) / 2.0)); })));
}
// rim4 42228
Value f9777(Value Q6_63507, Value l_63508, Value c2_63481, Value S44_63474, Value K2_63468, Value P15_63476, Value L5_63473) { 
(void)({ const Value t145924 = c2_63481; invoke(t145924, NM(119), SITE(87971), nullptr, uint32_t(0)); });
(void)({ const Value t145925 = l_63508; ({ const Value t145926[] = {Value(function(w9778, "", 2, {c2_63481, Q6_63507}, 2))}; invoke(t145925, NM(21), SITE(87972), t145926, uint32_t(1)); }); });
for (Walk t145927(({ const Value t145930 = ({ Arr* t145929 = array(1); spread(t145929, l_63508); Value{t145929}; }); invoke(t145930, NM(59), SITE(87973), nullptr, uint32_t(0)); })); t145927.next();) { const Value t145928 = listOf(t145927.now()); Value x_63512 = element(t145928, 0.0); Value y2_63513 = element(t145928, 1.0);
(void)({ const Value t145931 = c2_63481; ({ const Value t145932[] = {({ const Value t145933 = Q6_63507; ({ const Value t145934[] = {x_63512}; invoke(t145933, NM(477), SITE(87974), t145934, uint32_t(1)); }); }), ({ const Value t145935 = Q6_63507; ({ const Value t145936[] = {add(y2_63513, get(S44_63474, NM(68), SITE(87975)))}; invoke(t145935, NM(560), SITE(87976), t145936, uint32_t(1)); }); })}; invoke(t145931, NM(276), SITE(87977), t145932, uint32_t(2)); }); });
}
(void)({ const Value t145937 = c2_63481; invoke(t145937, NM(277), SITE(87978), nullptr, uint32_t(0)); });
(void)({ const Value t145943 = ({ const Value t145938 = K2_63468; ({ const Value t145939[] = {({ const Value t145940 = K2_63468; ({ const Value t145941[] = {({ const Value t145942[] = {listed({Value(200.0), Value(84.0), Value(58.0)})}; call(P15_63476, undefined, t145942, uint32_t(1)); }), listed({Value(200.0), Value(84.0), Value(58.0)}), Value((0.55 * num(get(L5_63473, NM(65), SITE(87979)))))}; invoke(t145940, NM(556), SITE(87980), t145941, uint32_t(3)); }); })}; invoke(t145938, NM(555), SITE(87981), t145939, uint32_t(1)); }); }); set(c2_63481, NM(27), t145943, SITE(87982)); t145943; });
(void)({ const Value t145944 = c2_63481; invoke(t145944, NM(204), SITE(87983), nullptr, uint32_t(0)); });
(void)({ const Value t145945 = c2_63481; invoke(t145945, NM(291), SITE(87984), nullptr, uint32_t(0)); });
return undefined;
}
// function 42291
Value w9787(const Call& c) { (void)c;     Value v_63568 = c[0]; 
return Value((num(v_63568) * 0.66));
}
// hospice 42983
Value w9853(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63888 = c[0]; Value i_63889 = c[1]; Value T6_63890 = c[2]; 
const Value t146970 = K2_63888; needObject(t146970); Value c2_63891 = get(t146970, NM(186), SITE(88624)); Value css12_63892 = get(t146970, NM(555), SITE(88625)); Value L5_63893 = get(t146970, NM(207), SITE(88626)); const Value t146971 = T6_63890; needObject(t146971); Value m3_63894 = get(t146971, NM(302), SITE(88627)); Value X_63895 = get(t146971, NM(477), SITE(88628)); Value y_63896 = get(t146971, NM(8), SITE(88629)); Value mat5_63897 = ({ const Value t146972[] = {K2_63888}; call(G.near2_1345, undefined, t146972, uint32_t(1)); }); double nw_63898 = (6.0 + Jmod(num(get(i_63889, NM(492), SITE(88630))), 4.0)); double nf_63899 = (2.0 + Jmod(double(i32(num(get(i_63889, NM(492), SITE(88631)))) >> (u32(2.0) & 31)), 3.0)); double w_63900 = (1.0 + (nw_63898 * 2.9)); double H0_63901 = (0.4 + (nf_63899 * 2.6)); double form2_63902 = Jmod(double(i32(num(get(i_63889, NM(492), SITE(88632)))) >> (u32(4.0) & 31)), 3.0); Value side8_63903 = element(listed({listed({Value(124.0), Value(88.0), Value(60.0)}), listed({Value(150.0), Value(142.0), Value(130.0)}), listed({Value(104.0), Value(74.0), Value(54.0)})}), form2_63902); Value shut3_63904 = ({ Value t146973 = listed({listed({Value(148.0), Value(54.0), Value(46.0)}), listed({Value(64.0), Value(98.0), Value(76.0)}), listed({Value(58.0), Value(84.0), Value(118.0)}), listed({Value(120.0), Value(80.0), Value(52.0)})}); element(t146973, Jmod(double(i32(num(get(i_63889, NM(492), SITE(88633)))) >> (u32(3.0) & 31)), 4.0)); });
(void)({ const Value t146974 = get(K2_63888, NM(190), SITE(88634)); set(c2_63891, NM(289), t146974, SITE(88635)); t146974; });
(void)({ const double t146975 = 1.0; set(c2_63891, NM(290), Value(t146975), SITE(88636)); t146975; });

(void)({ Value t146978 = ((form2_63902 == 1.0) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_63901)}), listed({Value((w_63900 / 2.0)), Value((H0_63901 + (w_63900 * 0.2)))}), listed({Value(w_63900), Value(H0_63901)}), listed({Value(w_63900), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_63901)}), listed({Value(w_63900), Value(H0_63901)}), listed({Value(w_63900), Value(0.0)})})); f9854(t146978, ({ const Value t146976[] = {({ Value t146977 = G.PLASTER2_1342; element(t146977, Jmod(num(get(i_63889, NM(492), SITE(88637))), 4.0)); })}; call(mat5_63897, undefined, t146976, uint32_t(1)); }), c2_63891, X_63895, m3_63894, y_63896); });
(void)({ Value t146981 = ((form2_63902 == 1.0) ? listed({listed({Value((-1.0)), Value((H0_63901 - 0.6))}), listed({Value((w_63900 / 2.0)), Value(((H0_63901 + (w_63900 * 0.2)) + 0.5))}), listed({Value((w_63900 + 1.0)), Value((H0_63901 - 0.6))}), listed({Value((w_63900 / 2.0)), Value(((H0_63901 + (w_63900 * 0.2)) - 0.5))})}) : ((form2_63902 == 2.0) ? listed({listed({Value((-0.5)), Value((H0_63901 - 0.2))}), listed({Value(0.6), Value((H0_63901 + 2.6))}), listed({Value(2.4), Value((H0_63901 + 4.0))}), listed({Value((w_63900 - 2.4)), Value((H0_63901 + 4.0))}), listed({Value((w_63900 - 0.6)), Value((H0_63901 + 2.6))}), listed({Value((w_63900 + 0.5)), Value((H0_63901 - 0.2))})}) : listed({listed({Value((-0.8)), Value((H0_63901 - 0.2))}), listed({Value(1.6), Value((H0_63901 + 3.4))}), listed({Value((w_63900 - 1.6)), Value((H0_63901 + 3.4))}), listed({Value((w_63900 + 0.8)), Value((H0_63901 - 0.2))})}))); f9854(t146981, (less(get(K2_63888, NM(613), SITE(88638)), Value(0.3), 1) ? ({ const Value t146979[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_63897, undefined, t146979, uint32_t(1)); }) : ({ const Value t146980[] = {listed({Value(98.0), Value(90.0), Value(88.0)})}; call(mat5_63897, undefined, t146980, uint32_t(1)); })), c2_63891, X_63895, m3_63894, y_63896); });
(void)({ Value t146983 = listed({listed({Value(w_63900), Value(0.0)}), listed({Value(w_63900), Value(3.2)}), listed({Value((w_63900 + 7.0)), Value(3.2)}), listed({Value((w_63900 + 7.0)), Value(0.0)})}); f9854(t146983, ({ const Value t146982[] = {side8_63903}; call(mat5_63897, undefined, t146982, uint32_t(1)); }), c2_63891, X_63895, m3_63894, y_63896); });
{ double f3_63911 = 0.0;
for (; (f3_63911 < nf_63899); (f3_63911 = (f3_63911 + 1.0))) {
{ double e_63912 = 0.0;
for (; (e_63912 < nw_63898); (e_63912 = (e_63912 + 1.0))) {
{
(void)({ const Value t146996 = ({ const Value t146986[] = {({ const Value t146987[] = {K2_63888, listed({Value(62.0), Value(74.0), Value(84.0)}), Value((0.9 * num(({ const Value t146988 = L5_63893; ({ const Value t146989[] = {({ const Value t146990 = T6_63890; ({ const Value t146991[] = {Value(4.0), Value(({ double t146992 = (e_63912 * 3.0); (t146992 + f3_63911); }))}; invoke(t146990, NM(61), SITE(88639), t146991, uint32_t(2)); }); }), ({ const Value t146993 = T6_63890; ({ const Value t146994[] = {Value(14.0), Value(({ double t146995 = (e_63912 * 3.0); (t146995 + f3_63911); }))}; invoke(t146993, NM(61), SITE(88640), t146994, uint32_t(2)); }); })}; invoke(t146988, NM(154), SITE(88641), t146989, uint32_t(2)); }); }))))}; call(G.lamp2_1347, undefined, t146987, uint32_t(3)); })}; call(css12_63892, undefined, t146986, uint32_t(1)); }); set(c2_63891, NM(27), t146996, SITE(88642)); t146996; });
(void)({ const Value t146997 = c2_63891; ({ const Value t146998[] = {add(X_63895, Value(((1.2 + (e_63912 * 2.9)) * num(m3_63894)))), Value((num(y_63896) - ((2.2 + (f3_63911 * 2.6)) * num(m3_63894)))), Value((1.0 * num(m3_63894))), Value((1.3 * num(m3_63894)))}; invoke(t146997, NM(46), SITE(88643), t146998, uint32_t(4)); }); });
(void)({ const Value t147000 = ({ const Value t146999[] = {shut3_63904}; call(mat5_63897, undefined, t146999, uint32_t(1)); }); set(c2_63891, NM(27), t147000, SITE(88644)); t147000; });
(void)({ const Value t147001 = c2_63891; ({ const Value t147002[] = {add(X_63895, Value(((0.75 + (e_63912 * 2.9)) * num(m3_63894)))), Value((num(y_63896) - ((2.2 + (f3_63911 * 2.6)) * num(m3_63894)))), Value((0.38 * num(m3_63894))), Value((1.3 * num(m3_63894)))}; invoke(t147001, NM(46), SITE(88645), t147002, uint32_t(4)); }); });
(void)({ const Value t147003 = c2_63891; ({ const Value t147004[] = {add(X_63895, Value(((2.27 + (e_63912 * 2.9)) * num(m3_63894)))), Value((num(y_63896) - ((2.2 + (f3_63911 * 2.6)) * num(m3_63894)))), Value((0.38 * num(m3_63894))), Value((1.3 * num(m3_63894)))}; invoke(t147003, NM(46), SITE(88646), t147004, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t147007 = ({ const Value t147005 = K2_63888; ({ const Value t147006[] = {Value(Jmin(15.0, (1.9 * num(m3_63894)))), Value(700.0)}; invoke(t147005, NM(586), SITE(88647), t147006, uint32_t(2)); }); }); set(c2_63891, NM(26), t147007, SITE(88648)); t147007; });
(void)({ const Value t147010 = (less(get(K2_63888, NM(613), SITE(88649)), Value(0.3), 1) ? ({ const Value t147008[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_63897, undefined, t147008, uint32_t(1)); }) : ({ const Value t147009[] = {((form2_63902 == 1.0) ? listed({Value(86.0), Value(62.0), Value(48.0)}) : listed({Value(232.0), Value(224.0), Value(206.0)}))}; call(mat5_63897, undefined, t147009, uint32_t(1)); })); set(c2_63891, NM(27), t147010, SITE(88650)); t147010; });
(void)({ const Value t147011 = TX(11); set(c2_63891, NM(31), t147011, SITE(88651)); t147011; });
(void)({ const Value t147012 = c2_63891; ({ const Value t147013[] = {({ Value t147014 = listed({TX(11680), TX(11681), TX(11682), TX(11683), TX(11684)}); element(t147014, Jmod(num(get(i_63889, NM(492), SITE(88652))), 5.0)); }), add(X_63895, Value(((w_63900 / 2.0) * num(m3_63894)))), Value((num(y_63896) - (((form2_63902 == 1.0) ? (H0_63901 - 0.1) : (H0_63901 + 0.8)) * num(m3_63894))))}; invoke(t147012, NM(33), SITE(88653), t147013, uint32_t(3)); }); });
(void)({ const Value t147015 = TX(13); set(c2_63891, NM(31), t147015, SITE(88654)); t147015; });
(void)({ const Value t147017 = ({ const Value t147016[] = {G.WARM7_1340, Value((0.25 + (0.6 * num(get(L5_63893, NM(65), SITE(88655))))))}; call(css12_63892, undefined, t147016, uint32_t(2)); }); set(c2_63891, NM(27), t147017, SITE(88656)); t147017; });
(void)({ const Value t147018 = c2_63891; ({ const Value t147019[] = {add(X_63895, Value(((w_63900 + 1.0) * num(m3_63894)))), Value((num(y_63896) - (2.5 * num(m3_63894)))), Value((5.0 * num(m3_63894))), Value((1.5 * num(m3_63894)))}; invoke(t147018, NM(46), SITE(88657), t147019, uint32_t(4)); }); });
(void)({ double t147020 = (num(X_63895) - (3.0 * num(m3_63894))); f582(K2_63888, Value(t147020), y_63896, m3_63894, 8.0, get(i_63889, NM(492), SITE(88658))); });
(void)({ double t147021 = (num(X_63895) - (5.5 * num(m3_63894))); f582(K2_63888, Value(t147021), y_63896, m3_63894, 8.0, add(get(i_63889, NM(492), SITE(88659)), Value(1.0))); });
if (less(get(K2_63888, NM(613), SITE(88660)), Value(0.6), 0)) {
{
Value P15_63913 = get(get(get(get(K2_63888, NM(500), SITE(88661)), NM(104), SITE(88662)), NM(827), SITE(88663)), NM(193), SITE(88664)); Value H7_63914 = Value(function(w9856, "H7", 1, {K2_63888, i_63889}, 2));
{ double e_63916 = 0.0;
for (; (e_63916 < 5.0); (e_63916 = (e_63916 + 1.0))) {
{
Value k_63917 = ({ Value t147024 = listed({TX(1738), TX(259), TX(138), TX(187), TX(2164)}); element(t147024, Jmod(num(({ double t147023 = e_63916; add(Value(t147023), get(i_63889, NM(492), SITE(88665))); })), 5.0)); });
if (!equal(k_63917, TX(2164))) {
(void)({ const Value t147025 = K2_63888; ({ const Value t147026[] = {made(SHAPE(520), {k_63917, ({ Value t147027 = add(get(i_63889, NM(103), SITE(88666)), Value(11.0)); add(t147027, Value((e_63916 * 5.6))); }), Value((truthy(double(i32(e_63916) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), element(P15_63913, ({ Value t147029 = ({ double t147028 = (e_63916 * 5.0); add(Value(t147028), get(i_63889, NM(492), SITE(88667))); }); Jmod(num(t147029), num(lengthOf(P15_63913, SITE(88668)))); })), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_63889, NM(493), SITE(88669))) - 3.0)), H7_63914}; invoke(t147025, NM(1596), SITE(88670), t147026, uint32_t(3)); }); });
}
}
} }
}
}
{ double e_63918 = 0.0;
for (; (e_63918 < 6.0); (e_63918 = (e_63918 + 1.0))) {
if (({ Value t147033 = get(L5_63893, NM(630), SITE(88671)); less(t147033, Value(((-1.0) - (5.0 * num(({ const Value t147031 = T6_63890; ({ const Value t147032[] = {Value(8.0), Value(e_63918)}; invoke(t147031, NM(61), SITE(88672), t147032, uint32_t(2)); }); }))))), 1); })) {
{
Value a2_63919 = ({ const Value t147034[] = {K2_63888, Value(0.0), Value(5.0), Value(0.5), Value((num(({ const Value t147035 = T6_63890; ({ const Value t147036[] = {Value(9.0), Value(e_63918)}; invoke(t147035, NM(61), SITE(88673), t147036, uint32_t(2)); }); })) * 2.0))}; call(G.loop_1348, undefined, t147034, uint32_t(5)); });
(void)({ const Value t147037 = K2_63888; ({ const Value t147038[] = {({ Value t147040 = ({ Value t147039 = add(get(i_63889, NM(103), SITE(88674)), Value(2.0)); add(t147039, Value((e_63918 * 5.0))); }); add(t147040, (truthy(double(i32(e_63918) & i32(1.0))) ? get(a2_63919, NM(7), SITE(88675)) : Value(0.0))); }), Value((num(get(i_63889, NM(493), SITE(88676))) - 4.2)), ({ Obj* t147041 = object(6); copyInto(t147041, ({ const Value t147042 = K2_63888; ({ const Value t147043[] = {({ Value t147044 = get(i_63889, NM(492), SITE(88677)); add(t147044, Value(e_63918)); })}; invoke(t147042, NM(631), SITE(88678), t147043, uint32_t(1)); }); })); t147041->put(NM(370), get(a2_63919, NM(370), SITE(88679))); t147041->put(NM(496), (truthy(double(i32(e_63918) & i32(1.0))) ? Value(((num(get(a2_63919, NM(474), SITE(88680))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t147041->put(NM(361), (truthy(double(i32(e_63918) & i32(1.0))) ? ({ 0.0; undefined; }) : (equal(({ Value t147045 = listed({TX(1074), TX(1075), TX(498)}); element(t147045, Jmod(e_63918, 3.0)); }), TX(498)) ? TX(498) : TX(500)))); t147041->put(NM(84), ({ Value t147046 = listed({TX(1074), ({ 0.0; undefined; }), TX(1075)}); element(t147046, Jmod(e_63918, 3.0)); })); t147041->put(NM(297), Value(Jmod(e_63918, 3.0))); Value{t147041}; })}; invoke(t147037, NM(505), SITE(88681), t147038, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 43122
Value w9866(const Call& c) { (void)c;   const Value T6_63966 = c.fn->held_()[0]; const Value K2_63964 = c.fn->held_()[1]; const Value i_63965 = c.fn->held_()[2]; const Value P15_63967 = c.fn->held_()[3];  Value q2_63998 = c[0]; 
return Value(({ double t147303 = (f9862(element(q2_63998, 0.0), K2_63964, i_63965, P15_63967) + 4.0); Jmax(t147303, ({ Value t147302 = element(q2_63998, 1.0); (num(t147302) - ({ double t147301 = (24.0 + (74.0 * num(({ const Value t147299 = T6_63966; ({ const Value t147300[] = {Value(9.0), Value(Jround(num(element(q2_63998, 0.0))))}; invoke(t147299, NM(61), SITE(88857), t147300, uint32_t(2)); }); })))); (t147301 * num(get(K2_63964, NM(613), SITE(88858)))); })); })); }));
}
// kid 43565
Value w9904(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64210 = c[0]; Value i_64211 = c[1]; Value t147801 = c[2]; if (t147801.undef()) t147801 = Value(object()); Value o_64212 = t147801; 
return ({ Obj* t147802 = object(5); copyInto(t147802, ({ const Value t147803 = K2_64210; ({ const Value t147804[] = {i_64211}; invoke(t147803, NM(631), SITE(89194), t147804, uint32_t(1)); }); })); t147802->put(NM(152), Value(0.64)); t147802->put(NM(297), Value((less(get(K2_64210, NM(613), SITE(89195)), Value(0.4), 1) ? 3.0 : 0.0))); t147802->put(NM(469), element(G.HATS_1355, Jmod(std::fabs(num(i_64211)), 5.0))); copyInto(t147802, o_64212); Value{t147802}; });
}
// hopbarn 45086
Value w9984(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64890 = c[0]; Value i_64891 = c[1]; Value T6_64892 = c[2]; 
Value P15_64893 = f477(K2_64890, T6_64892, made(SHAPE(1561), {Value(1.0), Value((less(({ const Value t150020 = T6_64892; ({ const Value t150021[] = {Value(1.0)}; invoke(t150020, NM(61), SITE(90786), t150021, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t150022 = P15_64893; ({ const Value t150023[] = {Value(0.0), Value((-0.3)), Value(20.0), Value(7.6), Value(6.4), listed({Value(212.0), Value(204.0), Value(186.0)}), G.TILE_1161, Value(0.0)}; invoke(t150022, NM(282), SITE(90787), t150023, uint32_t(8)); }); });
(void)({ const Value t150024 = P15_64893; ({ const Value t150025[] = {Value(7.2), Value(12.0), Value(5.6), Value(5.2), listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t150024, NM(476), SITE(90788), t150025, uint32_t(5)); }); });
(void)({ const Value t150026 = P15_64893; ({ const Value t150027[] = {({ const Value t150028 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t150029[] = {Value(function(w9985, "", 1, {}, 2))}; invoke(t150028, NM(16), SITE(90789), t150029, uint32_t(1)); }); }), get(P15_64893, NM(190), SITE(90790)), Value(0.6)}; invoke(t150026, NM(210), SITE(90791), t150027, uint32_t(3)); }); });
(void)({ const Value t150030 = P15_64893; ({ const Value t150031[] = {listed({listed({Value(6.4), Value(17.0)}), listed({Value(10.0), Value(20.4)}), listed({Value(13.6), Value(17.0)})}), ({ const Value t150032 = P15_64893; ({ const Value t150033[] = {G.TILE_1161}; invoke(t150032, NM(565), SITE(90792), t150033, uint32_t(1)); }); })}; invoke(t150030, NM(562), SITE(90793), t150031, uint32_t(2)); }); });
(void)({ const Value t150034 = P15_64893; ({ const Value t150035[] = {Value(2.0), Value(0.0), Value(4.4), Value(4.6), listed({Value(100.0), Value(74.0), Value(56.0)})}; invoke(t150034, NM(476), SITE(90794), t150035, uint32_t(5)); }); });
(void)({ const Value t150036 = P15_64893; ({ const Value t150037[] = {Value(8.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(3.4), Value(1.1), Value(1.5), get(i_64891, NM(492), SITE(90795))}; invoke(t150036, NM(569), SITE(90796), t150037, uint32_t(9)); }); });
(void)({ const Value t150038 = P15_64893; ({ const Value t150039[] = {Value(24.0), Value((-0.3)), Value(11.0), Value(6.0), Value(4.4), listed({Value(224.0), Value(214.0), Value(190.0)}), G.TILE_1161}; invoke(t150038, NM(568), SITE(90797), t150039, uint32_t(7)); }); });
(void)({ const Value t150040 = P15_64893; ({ const Value t150041[] = {Value(25.6), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.9), Value(1.1), Value(1.4), add(get(i_64891, NM(492), SITE(90798)), Value(2.0))}; invoke(t150040, NM(569), SITE(90799), t150041, uint32_t(9)); }); });
if ((less(get(get(K2_64890, NM(207), SITE(90800)), NM(576), SITE(90801)), Value(0.1), 1) && less(get(K2_64890, NM(613), SITE(90802)), Value(0.3), 0))) {
(void)({ const Value t150042 = P15_64893; ({ const Value t150043[] = {Value(25.0), Value(3.4), Value(9.6), Value(0.4), listed({Value(190.0), Value(62.0), Value(62.0)}), Value(false)}; invoke(t150042, NM(476), SITE(90803), t150043, uint32_t(6)); }); });
}
(void)({ const Value t150044 = P15_64893; ({ const Value t150045[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(12.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t150044, NM(570), SITE(90804), t150045, uint32_t(5)); }); });
(void)({ const Value t150046 = P15_64893; ({ const Value t150047[] = {Value((-4.2)), Value(12.0), Value(2.2), Value(1.0), listed({Value(180.0), Value(186.0), Value(188.0)})}; invoke(t150046, NM(564), SITE(90805), t150047, uint32_t(5)); }); });
return undefined;
}
// solarfield 45315
Value w9998(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65018 = c[0]; Value i_65019 = c[1]; Value T6_65020 = c[2]; 
double n3_65021 = 5.0;
{ double e_65023 = (n3_65021 - 1.0);
for (; (e_65023 >= 0.0); (e_65023 = (e_65023 - 1.0))) {
{
Value z_65024 = ({ Value t150453 = get(i_65019, NM(493), SITE(91027)); add(t150453, Value((e_65023 * 9.0))); }); double m3_65025 = ({ Value t150454 = get(K2_65018, NM(116), SITE(91028)); (num(t150454) / num(add(z_65024, get(K2_65018, NM(587), SITE(91029))))); }); Value y_65026 = ({ const Value t150455 = K2_65018; ({ const Value t150456[] = {({ const Value t150457 = get(K2_65018, NM(104), SITE(91030)); ({ const Value t150458[] = {get(i_65019, NM(103), SITE(91031)), z_65024}; invoke(t150457, NM(81), SITE(91032), t150458, uint32_t(2)); }); }), z_65024}; invoke(t150455, NM(593), SITE(91033), t150456, uint32_t(2)); }); }); Value P16_65027 = f477(K2_65018, ({ Obj* t150459 = object(4); copyInto(t150459, T6_65020); t150459->put(NM(302), Value(m3_65025)); t150459->put(NM(477), ({ const Value t150460 = K2_65018; ({ const Value t150461[] = {get(i_65019, NM(103), SITE(91034)), z_65024}; invoke(t150460, NM(592), SITE(91035), t150461, uint32_t(2)); }); })); t150459->put(NM(8), y_65026); Value{t150459}; }), undefined); double W9_65028 = (66.0 + (12.0 * num(({ const Value t150462 = T6_65020; ({ const Value t150463[] = {Value(1.0)}; invoke(t150462, NM(61), SITE(91036), t150463, uint32_t(1)); }); }))));
(void)({ const Value t150464 = P16_65027; ({ const Value t150465[] = {({ const Value t150466 = global(NM(122), SITE(91037)); ({ const Value t150467[] = {made(SHAPE(6), {Value(23.0)}), Value(function(w9999, "", 2, {Value(W9_65028)}, 2))}; invoke(t150466, NM(123), SITE(91038), t150467, uint32_t(2)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t150464, NM(210), SITE(91039), t150465, uint32_t(3)); }); });
Value g_65029 = ({ const Value t150468 = K2_65018; ({ const Value t150469[] = {({ const Value t150470 = K2_65018; ({ const Value t150471[] = {({ const Value t150472 = K2_65018; ({ const Value t150473[] = {({ const Value t150474 = get(K2_65018, NM(207), SITE(91040)); ({ const Value t150475[] = {listed({Value(44.0), Value(58.0), Value(88.0)})}; invoke(t150474, NM(193), SITE(91041), t150475, uint32_t(1)); }); }), get(get(K2_65018, NM(207), SITE(91042)), NM(579), SITE(91043)), Value((0.22 + (0.3 * num(get(get(K2_65018, NM(207), SITE(91044)), NM(585), SITE(91045))))))}; invoke(t150472, NM(556), SITE(91046), t150473, uint32_t(3)); }); }), get(get(K2_65018, NM(207), SITE(91047)), NM(104), SITE(91048)), Value((0.4 * num(get(get(K2_65018, NM(207), SITE(91049)), NM(65), SITE(91050)))))}; invoke(t150470, NM(556), SITE(91051), t150471, uint32_t(3)); }); })}; invoke(t150468, NM(555), SITE(91052), t150469, uint32_t(1)); }); });
(void)({ const Value t150476 = P16_65027; ({ const Value t150477[] = {listed({listed({Value((-W9_65028)), Value(0.7)}), listed({Value(((-W9_65028) + 0.8)), Value(2.7)}), listed({Value((W9_65028 + 0.8)), Value(2.7)}), listed({Value(W9_65028), Value(0.7)})}), (less(get(K2_65018, NM(613), SITE(91053)), Value(0.5), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : g_65029)}; invoke(t150476, NM(562), SITE(91054), t150477, uint32_t(2)); }); });
if ((m3_65025 > 1.2)) {
(void)({ const Value t150478 = P16_65027; ({ const Value t150479[] = {({ Arr* t150480 = array(2); spread(t150480, ({ const Value t150481 = global(NM(122), SITE(91055)); ({ const Value t150482[] = {made(SHAPE(6), {Value(32.0)}), Value(function(w10000, "", 2, {Value(W9_65028)}, 2))}; invoke(t150481, NM(123), SITE(91056), t150482, uint32_t(2)); }); })); t150480->push(listed({listed({Value(((-W9_65028) + 0.4)), Value(1.7)}), listed({Value((W9_65028 + 0.4)), Value(1.7)})})); Value{t150480}; }), ({ const Value t150483 = K2_65018; ({ const Value t150484[] = {G.WHITE3_1156, Value(0.28)}; invoke(t150483, NM(555), SITE(91057), t150484, uint32_t(2)); }); }), Value(0.6)}; invoke(t150478, NM(210), SITE(91058), t150479, uint32_t(3)); }); });
}
}
} }
Value P15_65022 = f477(K2_65018, T6_65020, undefined);
(void)({ const Value t150485 = P15_65022; ({ const Value t150486[] = {Value(74.0), Value(0.0), Value(5.0), Value(2.8), listed({Value(208.0), Value(210.0), Value(206.0)})}; invoke(t150485, NM(476), SITE(91059), t150486, uint32_t(5)); }); });
return undefined;
}
// brickchurch 45486
Value w10011(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65126 = c[0]; Value i_65127 = c[1]; Value T6_65128 = c[2]; 
Value P15_65129 = f477(K2_65126, T6_65128, made(SHAPE(1561), {Value(1.0), Value((less(({ const Value t150787 = T6_65128; ({ const Value t150788[] = {Value(1.0)}; invoke(t150787, NM(61), SITE(91234), t150788, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value b_65130 = ({ Value t150791 = listed({listed({Value(152.0), Value(74.0), Value(56.0)}), listed({Value(160.0), Value(88.0), Value(66.0)})}); element(t150791, double(i32((num(({ const Value t150789 = T6_65128; ({ const Value t150790[] = {Value(2.0)}; invoke(t150789, NM(61), SITE(91235), t150790, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); double h4_65131 = (34.0 + (14.0 * num(({ const Value t150792 = T6_65128; ({ const Value t150793[] = {Value(3.0)}; invoke(t150792, NM(61), SITE(91236), t150793, uint32_t(1)); }); }))));
(void)({ const Value t150794 = P15_65129; ({ const Value t150795[] = {Value(9.0), Value((-0.3)), Value(40.0), Value(15.0), Value(13.0), b_65130, G.TILE_1161, Value(0.0)}; invoke(t150794, NM(282), SITE(91237), t150795, uint32_t(8)); }); });
{ double e_65132 = 0.0;
for (; (e_65132 < 7.0); (e_65132 = (e_65132 + 1.0))) {
(void)({ const Value t150797 = P15_65129; ({ const Value t150798[] = {Value((10.0 + (e_65132 * 6.2))), Value(0.0), Value(1.4), Value(14.0), listed({Value(140.0), Value(68.0), Value(52.0)}), Value(less(get(T6_65128, NM(302), SITE(91238)), Value(1.0), 1))}; invoke(t150797, NM(476), SITE(91239), t150798, uint32_t(6)); }); });
} }
(void)({ const Value t150799 = P15_65129; ({ const Value t150800[] = {Value(12.4), Value(3.4), Value(6.0), Value(1.0), Value(6.2), Value(0.0), Value(2.2), Value(9.0), get(i_65127, NM(492), SITE(91240)), made(SHAPE(510), {Value(1.0), Value(0.5)})}; invoke(t150799, NM(569), SITE(91241), t150800, uint32_t(10)); }); });
(void)({ const Value t150801 = P15_65129; ({ const Value t150802[] = {Value((-3.0)), Value((-0.3)), Value(13.0), Value(h4_65131), b_65130}; invoke(t150801, NM(476), SITE(91242), t150802, uint32_t(5)); }); });
for (Walk t150803(listed({listed({Value(0.35), Value(2.0), Value(5.0), Value(2.4), Value(6.0)}), listed({Value(0.66), Value(3.0), Value(3.6), Value(1.8), Value(6.0)})})); t150803.next();) { const Value t150804 = listOf(t150803.now()); Value u_65133 = element(t150804, 0.0); Value n3_65134 = element(t150804, 1.0); Value d_65135 = element(t150804, 2.0); Value w_65136 = element(t150804, 3.0); Value hh_65137 = element(t150804, 4.0);
(void)({ const Value t150805 = P15_65129; ({ const Value t150806[] = {Value((-0.6)), Value((h4_65131 * num(u_65133))), n3_65134, Value(1.0), d_65135, Value(0.0), w_65136, hh_65137, add(get(i_65127, NM(492), SITE(91243)), Value(3.0)), made(SHAPE(1567), {listed({Value(96.0), Value(60.0), Value(50.0)})})}; invoke(t150805, NM(569), SITE(91244), t150806, uint32_t(10)); }); });
}
if (less(({ const Value t150807 = T6_65128; ({ const Value t150808[] = {Value(4.0)}; invoke(t150807, NM(61), SITE(91245), t150808, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t150809 = P15_65129; ({ const Value t150810[] = {listed({listed({Value((-3.6)), Value(h4_65131)}), listed({Value(3.5), Value((h4_65131 + 34.0))}), listed({Value(10.6), Value(h4_65131)})}), listed({Value(100.0), Value(142.0), Value(122.0)})}; invoke(t150809, NM(562), SITE(91246), t150810, uint32_t(2)); }); });
} else {
{
(void)({ const Value t150811 = P15_65129; ({ const Value t150812[] = {listed({listed({Value((-3.0)), Value(h4_65131)}), listed({Value((-3.0)), Value((h4_65131 + 3.0))}), listed({Value((-0.6)), Value((h4_65131 + 3.0))}), listed({Value((-0.6)), Value((h4_65131 + 6.0))}), listed({Value(1.6), Value((h4_65131 + 6.0))}), listed({Value(1.6), Value((h4_65131 + 9.0))}), listed({Value(5.4), Value((h4_65131 + 9.0))}), listed({Value(5.4), Value((h4_65131 + 6.0))}), listed({Value(7.6), Value((h4_65131 + 6.0))}), listed({Value(7.6), Value((h4_65131 + 3.0))}), listed({Value(10.0), Value((h4_65131 + 3.0))}), listed({Value(10.0), Value(h4_65131)})}), b_65130}; invoke(t150811, NM(562), SITE(91247), t150812, uint32_t(2)); }); });
(void)({ const Value t150813 = P15_65129; ({ const Value t150814[] = {Value(0.4), Value((h4_65131 + 1.4)), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.2), Value(4.0), Value(1.0), made(SHAPE(1567), {listed({Value(222.0), Value(214.0), Value(198.0)})})}; invoke(t150813, NM(569), SITE(91248), t150814, uint32_t(10)); }); });
}
}
(void)({ const Value t150815 = P15_65129; ({ const Value t150816[] = {Value(3.5), Value((h4_65131 * 0.9)), Value(1.9), listed({Value(226.0), Value(218.0), Value(196.0)}), Value(false)}; invoke(t150815, NM(349), SITE(91249), t150816, uint32_t(5)); }); });
(void)({ const Value t150817 = P15_65129; ({ const Value t150818[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_65131)}), listed({Value(10.0), Value(h4_65131)}), listed({Value(10.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t150817, NM(567), SITE(91250), t150818, uint32_t(3)); }); });
(void)({ const Value t150819 = P15_65129; ({ const Value t150820[] = {Value((-12.0)), Value(0.0), Value(15.0), TX(225), Value(3.0)}; invoke(t150819, NM(574), SITE(91251), t150820, uint32_t(5)); }); });
(void)({ const Value t150821 = P15_65129; ({ const Value t150822[] = {Value(56.0), Value(0.0), Value(14.0), TX(225), Value(1.0)}; invoke(t150821, NM(574), SITE(91252), t150822, uint32_t(5)); }); });
return undefined;
}
// sandstone 45899
Value w10042(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65357 = c[0]; Value X_65358 = c[1]; 
return Value((205.0 + (40.0 * num(({ const Value t151606[] = {sd_65357, Value(1424.0), Value((num(X_65358) / 1800.0))}; call(G.noise_269, undefined, t151606, uint32_t(3)); })))));
}
// glass 46198
Value w10072(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65593 = c[0]; Value r4_65594 = c[1]; Value s2_65595 = c[2]; 
{ double e_65596 = 0.0;
for (; (e_65596 < 3.0); (e_65596 = (e_65596 + 1.0))) {
{
double a2_65597 = ((-34.0) + (e_65596 * 24.0)); double f3_65598 = (5.0 + double(i32((num(({ const Value t152082[] = {s2_65595, Value(e_65596)}; call(G.hash_268, undefined, t152082, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_65599 = (17.0 + (4.0 * num(({ const Value t152083[] = {s2_65595, Value(e_65596), Value(2.0)}; call(G.hash_268, undefined, t152083, uint32_t(3)); })))); Value q2_65600 = ({ Value t152084 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(120.0), Value(140.0), Value(150.0)}), listed({Value(206.0), Value(202.0), Value(190.0)})}); element(t152084, Jmod(num(add(Value(e_65596), s2_65595)), 3.0)); });
(void)({ const Value t152085 = P15_65593; ({ const Value t152086[] = {Value(a2_65597), Value((-1.0)), Value(w_65599), Value(((f3_65598 * 3.6) + 1.0)), q2_65600}; invoke(t152085, NM(476), SITE(91984), t152086, uint32_t(5)); }); });
(void)({ const Value t152087 = P15_65593; ({ const Value t152088[] = {Value((a2_65597 + 0.8)), Value(1.0), Value(5.0), Value(f3_65598), Value((w_65599 / 5.0)), Value(3.6), Value(((w_65599 / 5.0) - 0.9)), Value(2.5), add(s2_65595, Value(e_65596)), made(SHAPE(518), {Value(0.8)})}; invoke(t152087, NM(569), SITE(91985), t152088, uint32_t(10)); }); });
}
} }
return undefined;
}
// at19 49761
Value f10289(Value v_66541, Value x_66538, Value y_66539) { 
return listed({({ Value t154134 = element(v_66541, 0.0); add(t154134, Value((num(x_66538) * 100.0))); }), ({ Value t154135 = element(v_66541, 1.0); add(t154135, Value((num(y_66539) * 100.0))); }), element(v_66541, 2.0)});
}
// function 51361
Value w10404(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value k0_66877 = c.fn->held_()[0]; const Value e_66876 = c.fn->held_()[1]; const Value S44_66875 = c.fn->held_()[2]; const Value name_66879 = c.fn->held_()[3]; Box* over25_66883 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* free4_66884 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double cap5_66878 = num(c.fn->held_()[6]); const double wild3_66885 = num(c.fn->held_()[7]); const Value moto2_66882 = c.fn->held_()[8]; const bool law_66880 = truthy(c.fn->held_()[9]);  Value o2_66892 = c[0]; 
(void)({ const Value t154981 = self; ({ const Value t154982[] = {o2_66892, k0_66877, e_66876, S44_66875}; invoke(t154981, NM(1566), SITE(93972), t154982, uint32_t(4)); }); });
(void)({ const Value t154983 = name_66879; set(o2_66892, NM(845), t154983, SITE(93973)); t154983; });
(void)({ const Value t154984 = over25_66883->v; set(o2_66892, NM(159), t154984, SITE(93974)); t154984; });
(void)({ const Value t154985 = free4_66884->v; set(o2_66892, NM(735), t154985, SITE(93975)); t154985; });
(void)({ const double t154986 = cap5_66878; set(o2_66892, NM(440), Value(t154986), SITE(93976)); t154986; });
(void)({ const double t154987 = wild3_66885; set(o2_66892, NM(110), Value(t154987), SITE(93977)); t154987; });
(void)({ const bool t154988 = (!truthy(moto2_66882) && !law_66880); set(o2_66892, NM(2976), Value(t154988), SITE(93978)); t154988; });
return undefined;
}
// put7 51439
Value f10407(Value k_66939, Value x_66940, Value prep_66941, Value T6_66915, double dir_66927, Value moto2_66923, Value st6_66914, Value L5_66932, Value V5_66926) { 
Value o_66942 = ({ const Value t155135 = T6_66915; ({ const Value t155136[] = {x_66940, Value(dir_66927), ({ const Value t155137 = get(T6_66915, NM(4), SITE(94139)); ({ const Value t155138[] = {x_66940, Value(0.0)}; invoke(t155137, NM(81), SITE(94140), t155138, uint32_t(2)); }); }), Value((truthy(moto2_66923) ? 1.0 : 0.0)), get(st6_66914, NM(1510), SITE(94141)), listed({k_66939, Value(1.0), Value(1.0)}), Value(function(w10408, "", 1, {prep_66941, L5_66932, V5_66926, moto2_66923}, 2))}; invoke(t155135, NM(307), SITE(94142), t155136, uint32_t(7)); }); });
if (truthy(o_66942)) {
(void)({ const Value t155139 = L5_66932; ({ const Value t155140[] = {o_66942}; invoke(t155139, NM(2), SITE(94143), t155140, uint32_t(1)); }); });
}
return o_66942;
}
// slip 51675
Value w10444(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67062 = c[0]; Value l_67063 = c[1]; Value secs2_67064 = c[2]; Value hurry_67065 = c[3]; 
if (equal(o_67062, get(self, NM(790), SITE(94495)))) {
{
(void)({ const Value t155485 = made(SHAPE(1629), {(less(l_67063, Value(0.0), 0) ? Value(({ double t155484 = G.SELF_1680; Jmax(t155484, num(({ const Value t155482 = get(self, NM(790), SITE(94496)); ({ const Value t155483[] = {o_67062}; invoke(t155482, NM(673), SITE(94497), t155483, uint32_t(1)); }); }))); })) : l_67063), hurry_67065}); set(self, NM(2983), t155485, SITE(94498)); t155485; });
return undefined;
}
}
Value T6_67066 = get(self, NM(790), SITE(94499));
if ((((((less(l_67063, Value(0.0), 0) && less(get(o_67062, NM(370), SITE(94500)), Value(0.0), 1)) && less(get(T6_67066, NM(143), SITE(94501)), Value((-0.3)), 0)) && ({ Value t155486 = get(T6_67066, NM(103), SITE(94502)); less(t155486, Value((num(get(o_67062, NM(103), SITE(94503))) - 14.0)), 1); })) && ({ double t155488 = ({ Value t155487 = get(T6_67066, NM(103), SITE(94504)); (num(t155487) - num(get(o_67062, NM(103), SITE(94505)))); }); (t155488 < (40.0 + (num(get(o_67062, NM(296), SITE(94506))) * 4.0))); })) && (std::fabs(num(get(T6_67066, NM(296), SITE(94507)))) < 9.0))) {
(void)(l_67063 = Value(0.0));
}
if (((less(l_67063, Value(0.0), 0) && less(get(o_67062, NM(2984), SITE(94508)), Value(0.0), 1)) && ({ Value t155489 = get(o_67062, NM(2207), SITE(94509)); less(t155489, l_67063, 0); }))) {
(void)(l_67063 = get(o_67062, NM(2207), SITE(94510)));
}
(void)({ const Value t155490 = l_67063; set(o_67062, NM(2207), t155490, SITE(94511)); t155490; });
(void)({ const double t155492 = Jmax(num(({ const Value t155491 = get(o_67062, NM(2984), SITE(94512)); truthy(t155491) ? t155491 : Value(0.0); })), num(secs2_67064)); set(o_67062, NM(2984), Value(t155492), SITE(94513)); t155492; });
(void)({ const Value t155493 = hurry_67065; set(o_67062, NM(1224), t155493, SITE(94514)); t155493; });
return undefined;
}
// halts 52021
Value w10474(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67244 = c[0]; Value back6_67245 = c[1]; Value R6_67246 = c[2]; Value time_67247 = c[3]; 
Value T6_67248 = get(self, NM(790), SITE(95035)); Value w_67249 = get(T6_67248, NM(4), SITE(95036)); Value l_67250 = ({ const Value t155953 = ({ const Value t155951 = w_67249; ({ const Value t155952[] = {Value((num(s2_67244) - num(back6_67245))), add(s2_67244, R6_67246), TX(644)}; invoke(t155951, NM(100), SITE(95037), t155952, uint32_t(3)); }); }); set(self, NM(117), t155953, SITE(95038)); t155953; }); Value out10_67251 = Value(array());
for (Walk t155954(l_67250); t155954.next();) { Value i_67252 = t155954.now();
{
const Value t155955 = listOf(f58(i_67252, time_67247, get(w_67249, NM(104), SITE(95039)))); Value c2_67253 = element(t155955, 0.0); Value left_67254 = element(t155955, 1.0);
Value F6_67255 = ({ const Value t155956 = get(self, NM(735), SITE(95040)); ({ const Value t155957[] = {get(i_67252, NM(103), SITE(95041))}; invoke(t155956, NM(75), SITE(95042), t155957, uint32_t(1)); }); });
if (!truthy(F6_67255)) {
{
if (less(get(get(self, NM(735), SITE(95043)), NM(111), SITE(95044)), Value(30.0), 1)) {
(void)({ const Value t155958 = get(self, NM(735), SITE(95045)); invoke(t155958, NM(530), SITE(95046), nullptr, uint32_t(0)); });
}
(void)({ const Value t155959 = get(self, NM(735), SITE(95047)); ({ const Value t155960[] = {get(i_67252, NM(103), SITE(95048)), (F6_67255 = construct(global(NM(306), SITE(95049)), nullptr, uint32_t(0)))}; invoke(t155959, NM(76), SITE(95050), t155960, uint32_t(2)); }); });
}
}
if (equal(c2_67253, TX(57))) {
{
(void)({ const Value t155961 = F6_67255; invoke(t155961, NM(530), SITE(95051), nullptr, uint32_t(0)); });
(void)({ const bool t155962 = false; set(F6_67255, NM(24), Value(t155962), SITE(95052)); t155962; });
continue;
}
}
if (!truthy(get(F6_67255, NM(24), SITE(95053)))) {
{
(void)({ const bool t155963 = true; set(F6_67255, NM(24), Value(t155963), SITE(95054)); t155963; });
for (Walk t155964(get(T6_67248, NM(117), SITE(95055))); t155964.next();) { Value o_67256 = t155964.now();
{
double x_67257 = ({ double t155967 = (({ double t155966 = ({ Value t155965 = get(i_67252, NM(103), SITE(95056)); (num(t155965) - num(get(o_67256, NM(103), SITE(95057)))); }); (t155966 * num(get(o_67256, NM(370), SITE(95058)))); }) - 7.5); (t155967 - (num(get(o_67256, NM(85), SITE(95059))) / 2.0)); });
if (((x_67257 > (-2.0)) && (((({ Value t155968 = get(o_67256, NM(296), SITE(95060)); (num(t155968) * num(get(o_67256, NM(296), SITE(95061)))); }) / 2.0) / Jmax(0.1, (x_67257 - 1.0))) > 2.6))) {
(void)({ const Value t155969 = F6_67255; ({ const Value t155970[] = {o_67256}; invoke(t155969, NM(307), SITE(95062), t155970, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t155971 = out10_67251; ({ const Value t155972[] = {made(SHAPE(1636), {get(i_67252, NM(103), SITE(95063)), Value(1.0), Value(true), Value(true), F6_67255, Value(true), left_67254})}; invoke(t155971, NM(2), SITE(95064), t155972, uint32_t(1)); }); });
}
}
return out10_67251;
}
// near 53069
Value w10567(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67778 = c[0]; 
return Value(({ Value t157180 = add(({ Value t157179 = ({ const Value t157177[] = {o_67778}; call(G.halfOf_1700, undefined, t157177, uint32_t(1)); }); add(t157179, ({ const Value t157178[] = {get(self, NM(790), SITE(96249))}; call(G.halfOf_1700, undefined, t157178, uint32_t(1)); })); }), Value(0.2)); (num(t157180) / G.LANE_288); }));
}
// late 53242
Value w10578(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67886 = c[0]; 
return ({ Value t157481 = ({ const Value t157478 = o_67886; Value t157477 = get(t157478, NM(1764), SITE(96528)); if (t157477.none()) { t157477 = Value((2.1 + (1.3 * num(({ const Value t157479 = get(self, NM(790), SITE(96530)); invoke(t157479, NM(1383), SITE(96531), nullptr, uint32_t(0)); }))))); set(t157478, NM(1764), t157477, SITE(96529)); } t157477; }); add(t157481, (less(get(o_67886, NM(85), SITE(96532)), Value(7.0), 1) ? add(Value(0.7), ({ const Value t157480[] = {o_67886}; call(G.tailOf_1690, undefined, t157480, uint32_t(1)); })) : Value(0.0))); });
}
// constructor 53799
Value w10614(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_68138 = c[0]; 
(void)({ const Value t158332 = T6_68138; set(self, NM(790), t158332, SITE(97463)); t158332; });
(void)({ const Value t158333 = self; invoke(t158333, NM(1390), SITE(97464), nullptr, uint32_t(0)); });
(void)({ const Value t158334 = made(SHAPE(1660), {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1972), t158334, SITE(97465)); t158334; });
return self;
}
// takes 54442
Value w10672(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68393 = c[0]; Value D11_68394 = c[1]; Value up6_68395 = c[2]; Value u0_68396 = c[3]; 
double acc_68397 = (less(get(o_68393, NM(85), SITE(98395)), Value(6.0), 1) ? 0.8 : 1.6); double w_68398 = Jmax(0.0, Jmin(num(up6_68395), num(u0_68396))); double t_68399 = ((num(up6_68395) - w_68398) / acc_68397); double x_68400 = ((num(add(up6_68395, Value(w_68398))) / 2.0) * t_68399); double T6_68401 = (less(Value(x_68400), D11_68394, 1) ? ((std::sqrt(((w_68398 * w_68398) + ((2.0 * acc_68397) * num(D11_68394)))) - w_68398) / acc_68397) : (t_68399 + ((num(D11_68394) - x_68400) / num(up6_68395))));
return listed({Value(T6_68401), Value((truthy(({ const Value t159232[] = {o_68393}; call(G.slimmer_1759, undefined, t159232, uint32_t(1)); })) ? 0.8 : (1.0 + (2.0 / Jmax(0.3, (0.7 * num(({ const Value t159230[] = {made(SHAPE(1664), {get(o_68393, NM(85), SITE(98396)), ({ Value t159231 = get(o_68393, NM(296), SITE(98397)); add(t159231, Value((num(up6_68395) * 0.6))); })})}; call(G.slide_1707, undefined, t159230, uint32_t(1)); }))))))))});
}
// function 55005
Value w10714(const Call& c) { (void)c;   const Value s2_68630 = c.fn->held_()[0];  Value o_68658 = c[0]; 
return Value((!truthy(get(o_68658, NM(780), SITE(100133))) && ({ Value t160551 = get(o_68658, NM(103), SITE(100134)); less(t160551, add(s2_68630, Value(450.0)), 1); })));
}
// function 55025
Value w10715(const Call& c) { (void)c;     Value o_68667 = c[0]; 
return ({ const Value t160552 = get(o_68667, NM(3094), SITE(100135)); !truthy(t160552) ? t160552 : Value(!truthy(get(o_68667, NM(780), SITE(100136)))); });
}
// function 56140
Value w10777(const Call& c) { (void)c;     Value v_68994 = c[0]; 
return Value((1.0 - ((1.0 - num(v_68994)) * 0.8)));
}
// line10 56180
Value f10789(Value p_69058, Value wide4_69059, Value f3_69060, Value o_69061, Value out10_69022) { Globals& G = *now_; if (missing(o_69061)) o_69061 = Value(object()); 
if (less(lengthOf(p_69058, SITE(100838)), Value(1.0), 1)) {
{
Value a2_69062 = Value(1000000000000.0); Value b_69063 = Value((-1000000000000.0));
for (Walk t161335(p_69058); t161335.next();) { Value q2_69064 = t161335.now();
{
(void)(a2_69062 = ({ const Value t161336[] = {a2_69062, element(q2_69064, 0.0)}; call(G.min2_1822, undefined, t161336, uint32_t(2)); }));
(void)(b_69063 = ({ const Value t161337[] = {b_69063, element(q2_69064, 0.0)}; call(G.max2_1823, undefined, t161337, uint32_t(2)); }));
}
}
(void)({ const Value t161338 = out10_69022; ({ const Value t161339[] = {({ Obj* t161340 = object(8); t161340->put(NM(174), TX(965)); t161340->put(NM(124), p_69058); t161340->put(NM(4), wide4_69059); t161340->put(NM(116), (equal(Value(kindOf(f3_69060)), TX(1960)) ? listed({f3_69060, f3_69060, f3_69060}) : f3_69060)); t161340->put(NM(60), a2_69062); t161340->put(NM(129), b_69063); t161340->put(NM(732), Value(0.0)); copyInto(t161340, o_69061); Value{t161340}; })}; invoke(t161338, NM(2), SITE(100839), t161339, uint32_t(1)); }); });
}
}
return undefined;
}
Value w10789(const Call& c) { (void)c; const Value out10_69022 = c.fn->held_()[0]; return Value(f10789(c[0], c[1], c[2], c[3], out10_69022)); }
// rake 56697
Value w10942(const Call& c) { Globals& G = *now_; (void)c;     Value t_69560 = c[0]; 
return made(SHAPE(1708), {listed({Value((0.3 + (0.16 * num(({ const Value t162158[] = {Value((num(t_69560) * 2.0))}; call(G.sin3_1842, undefined, t162158, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.12 * num(({ const Value t162159[] = {Value((num(t_69560) * 2.0))}; call(G.sin3_1842, undefined, t162159, uint32_t(1)); }))))), Value((-0.14))}), Value(0.2), Value(0.2)});
}
// slope 61095
Value w11116(const Call& c) { Globals& G = *now_; (void)c;     Value d_70149 = c[0]; Value u_70150 = c[1]; 
return Value(std::atan(({ Value t163243 = ({ const Value t163241[] = {add(d_70149, Value(0.5)), u_70150}; call(G.lat_2008, undefined, t163241, uint32_t(2)); }); (num(t163243) - num(({ const Value t163242[] = {Value((num(d_70149) - 0.5)), u_70150}; call(G.lat_2008, undefined, t163242, uint32_t(2)); }))); })));
}
// group2 63790
Value w11337(const Call& c) { (void)c;     Value S44_71054 = c[0]; Value who3_71055 = c[1]; Value n3_71056 = c[2]; Value t166397 = c[3]; if (t166397.undef()) t166397 = TX(13); Value from4_71057 = t166397; Value t166398 = c[4]; if (t166398.undef()) t166398 = Value(0.9); Value gap3_71058 = t166398; 
return ({ const Value t166399 = global(NM(122), SITE(104020)); ({ const Value t166400[] = {made(SHAPE(6), {n3_71056}), Value(function(w11338, "", 2, {S44_71054, who3_71055, from4_71057, gap3_71058}, 2))}; invoke(t166399, NM(123), SITE(104021), t166400, uint32_t(2)); }); });
}
// function 67935
static Sleeper g11384(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71186 = c[0]; 
Value o_71187 = ({ const Value t167030 = S44_71186; ({ const Value t167031[] = {TX(1131)}; invoke(t167030, NM(1129), SITE(104492), t167031, uint32_t(1)); }); }); Value k_71188 = ({ const Value t167032[] = {S44_71186}; call(G.breed_2154, undefined, t167032, uint32_t(1)); }); Value d_71189 = ({ const Value t167033 = S44_71186; ({ const Value t167034[] = {k_71188, o_71187}; invoke(t167033, NM(1130), SITE(104493), t167034, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167035 = o_71187; ({ const Value t167036[] = {get(S44_71186, NM(7), SITE(104494)), get(S44_71186, NM(493), SITE(104495))}; invoke(t167035, NM(1127), SITE(104496), t167036, uint32_t(2)); }); })});
(void)({ const bool t167037 = true; set(d_71189, NM(1132), Value(t167037), SITE(104497)); t167037; });
(void)(co_await Each{({ const Value t167038 = o_71187; ({ const Value t167039[] = {TX(1235), Value(2.2)}; invoke(t167038, NM(1131), SITE(104498), t167039, uint32_t(2)); }); })});
(void)({ const bool t167040 = true; set(d_71189, NM(735), Value(t167040), SITE(104499)); t167040; });
(void)({ const bool t167041 = false; set(d_71189, NM(1134), Value(t167041), SITE(104500)); t167041; });
double t_71190 = 90.0;
Value buy2_71191 = ({ const Value t167042 = S44_71186; ({ const Value t167043[] = {({ const Value t167044 = o_71187; ({ const Value t167045[] = {({ const Value t167046 = S44_71186; ({ const Value t167047[] = {Value(16.0), Value(40.0)}; invoke(t167046, NM(126), SITE(104501), t167047, uint32_t(2)); }); })}; invoke(t167044, NM(636), SITE(104502), t167045, uint32_t(1)); }); })}; invoke(t167042, NM(453), SITE(104503), t167043, uint32_t(1)); }); });
while (((t_71190 > 0.0) && !truthy(get(buy2_71191, NM(1072), SITE(104504))))) {
{
Value s2_71192 = ({ const Value t167048 = S44_71186; ({ const Value t167049[] = {Value(2.0), Value(6.0)}; invoke(t167048, NM(126), SITE(104505), t167049, uint32_t(2)); }); });
(void)(t_71190 = (t_71190 - num(s2_71192)));
Value m3_71193 = ({ const Value t167050 = S44_71186; ({ const Value t167051[] = {TX(625), TX(11920), TX(3002), TX(4714), TX(3031), (truthy(({ const Value t167052 = S44_71186; ({ const Value t167053[] = {Value(0.3)}; invoke(t167052, NM(124), SITE(104506), t167053, uint32_t(1)); }); })) ? TX(11921) : TX(625))}; invoke(t167050, NM(1128), SITE(104507), t167051, uint32_t(6)); }); });
(void)({ const bool t167054 = equal(m3_71193, TX(3002)); set(d_71189, NM(993), Value(t167054), SITE(104508)); t167054; });
(void)({ const double t167055 = (equal(m3_71193, TX(4714)) ? 1.0 : 0.0); set(d_71189, NM(990), Value(t167055), SITE(104509)); t167055; });
if (equal(m3_71193, TX(11920))) {
(void)({ const Value t167056[] = {S44_71186, d_71189}; call(G.bark_2155, undefined, t167056, uint32_t(2)); });
}
if (equal(m3_71193, TX(3031))) {
(void)({ const Value t167057 = S44_71186; ({ const Value t167058[] = {TX(1599), Value((-24.0)), d_71189}; invoke(t167057, NM(1113), SITE(104510), t167058, uint32_t(3)); }); });
}
if (equal(m3_71193, TX(11921))) {
(void)({ const Value t167059 = S44_71186; ({ const Value t167060[] = {TX(11921), Value((-18.0)), d_71189}; invoke(t167059, NM(1113), SITE(104511), t167060, uint32_t(3)); }); });
}
if (truthy(({ const Value t167061 = S44_71186; ({ const Value t167062[] = {Value(0.4)}; invoke(t167061, NM(124), SITE(104512), t167062, uint32_t(1)); }); }))) {
(void)({ const double t167063 = (-num(get(d_71189, NM(370), SITE(104513)))); set(d_71189, NM(370), Value(t167063), SITE(104514)); t167063; });
}
(void)(co_await Each{({ const Value t167064 = S44_71186; ({ const Value t167065[] = {s2_71192}; invoke(t167064, NM(1069), SITE(104515), t167065, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t167066 = S44_71186; ({ const Value t167067[] = {Value(function(w11385, "", 0, {buy2_71191}, 2)), Value(60.0)}; invoke(t167066, NM(1142), SITE(104516), t167067, uint32_t(2)); }); })});
(void)({ const bool t167068 = false; set(d_71189, NM(993), Value(t167068), SITE(104517)); t167068; });
(void)({ const double t167069 = 0.0; set(d_71189, NM(990), Value(t167069), SITE(104518)); t167069; });
(void)({ const double t167070 = 14.0; set(d_71189, NM(983), Value(t167070), SITE(104519)); t167070; });
(void)({ const Value t167071[] = {S44_71186, d_71189, Value((-20.0))}; call(G.bark_2155, undefined, t167071, uint32_t(3)); });
(void)({ const Value t167072 = S44_71186; ({ const Value t167073[] = {TX(11922), Value((-28.0)), d_71189, Value(1.2)}; invoke(t167072, NM(1113), SITE(104520), t167073, uint32_t(4)); }); });
(void)({ const double t167074 = 1.0; set(o_71187, NM(508), Value(t167074), SITE(104521)); t167074; });
(void)(co_await Each{({ const Value t167075 = o_71187; ({ const Value t167076[] = {get(S44_71186, NM(7), SITE(104522)), get(S44_71186, NM(493), SITE(104523))}; invoke(t167075, NM(1127), SITE(104524), t167076, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167077 = o_71187; ({ const Value t167078[] = {TX(1235), Value(2.0)}; invoke(t167077, NM(1131), SITE(104525), t167078, uint32_t(2)); }); })});
(void)({ const bool t167080 = ({ const bool t167079 = false; set(d_71189, NM(1132), Value(t167079), SITE(104526)); t167079; }); set(d_71189, NM(735), Value(t167080), SITE(104527)); t167080; });
(void)({ const bool t167081 = true; set(d_71189, NM(1134), Value(t167081), SITE(104528)); t167081; });
(void)(co_await Each{({ const Value t167082 = o_71187; invoke(t167082, NM(143), SITE(104529), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11384(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11384(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 68312
Value w11412(const Call& c) { (void)c;     Value N8_71267 = c[0]; Value P15_71268 = c[1]; 
return Value(true);
}
// place 69715
Value w11494(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1083), SITE(105994)), NM(1136), SITE(105995));
}
// cap 70229
Value w11569(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value M7_71760 = get(self, NM(2282), SITE(106747));
return (!truthy(M7_71760) ? Value(1.0) : (truthy(get(M7_71760, NM(989), SITE(106749))) ? Value(1.0) : get(M7_71760, NM(3), SITE(106748))));
}
// pieces 70463
Value w11625(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_71958 = c[0]; 
Value out10_71959 = Value(array()); Value P15_71960 = get(self, NM(1136), SITE(107186));
if (!truthy(P15_71960)) {
return out10_71959;
}
Value at19_71961 = Value(function(w11626, "at19", 1, {P15_71960, K2_71958, out10_71959, self}, 2));
for (Walk t170347(get(self, NM(12), SITE(107187))); t170347.next();) { Value a2_71967 = t170347.now();
(void)({ const Value t170348[] = {a2_71967}; call(at19_71961, undefined, t170348, uint32_t(1)); });
}
for (Walk t170349(({ const Value t170350 = self; invoke(t170350, NM(292), SITE(107188), nullptr, uint32_t(0)); })); t170349.next();) { Value a2_71968 = t170349.now();
(void)({ const Value t170351[] = {a2_71968}; call(at19_71961, undefined, t170351, uint32_t(1)); });
}
for (Walk t170352(({ const Value t170353 = self; invoke(t170353, NM(292), SITE(107189), nullptr, uint32_t(0)); })); t170352.next();) { Value a2_71969 = t170352.now();
if (truthy(({ const Value t170358 = ({ const Value t170357 = ({ const Value t170356 = ({ const Value t170355 = ({ const Value t170354 = get(a2_71969, NM(1134), SITE(107190)); !truthy(t170354) ? t170354 : get(a2_71969, NM(1163), SITE(107191)); }); !truthy(t170355) ? t170355 : Value(!truthy(get(a2_71969, NM(1158), SITE(107192)))); }); !truthy(t170356) ? t170356 : Value(!truthy(get(a2_71969, NM(1135), SITE(107193)))); }); !truthy(t170357) ? t170357 : Value(!truthy(get(a2_71969, NM(735), SITE(107194)))); }); !truthy(t170358) ? t170358 : Value(!truthy(get(a2_71969, NM(664), SITE(107195)))); }))) {
(void)({ const Value t170359 = out10_71959; ({ const Value t170360[] = {listed({add(get(a2_71969, NM(493), SITE(107196)), Value(0.01)), Value(function(w11628, "", 0, {K2_71958, P15_71960, a2_71969}, 2))})}; invoke(t170359, NM(2), SITE(107197), t170360, uint32_t(1)); }); });
}
}
return out10_71959;
}
// gasflask 70633
Value w11651(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72065 = c[0]; Value a2_72066 = c[1]; Value x_72067 = c[2]; Value y_72068 = c[3]; Value m3_72069 = c[4]; Value t_72070 = c[5]; Value line10_72071 = c[6]; 
Value P15_72072 = ({ const Value t170540[] = {K2_72065, a2_72066, x_72067, y_72068, m3_72069, line10_72071}; call(G.pen2_2212, undefined, t170540, uint32_t(6)); });
(void)({ const Value t170541 = P15_72072; ({ const Value t170542[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.07)), Value(0.9)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.13), Value(0.78)}), listed({Value(0.13), Value(0.0)})}), ({ const Value t170543[] = {({ const Value t170544 = get(a2_72066, NM(512), SITE(107315)); truthy(t170544) ? t170544 : TX(11973); })}; call(t_72070, undefined, t170543, uint32_t(1)); })}; invoke(t170541, NM(581), SITE(107316), t170542, uint32_t(2)); }); });
(void)({ const Value t170545 = P15_72072; ({ const Value t170546[] = {Value((-0.05)), Value(0.9), Value(0.1), Value(0.1), ({ const Value t170547[] = {TX(11974)}; call(t_72070, undefined, t170547, uint32_t(1)); })}; invoke(t170545, NM(476), SITE(107317), t170546, uint32_t(5)); }); });
(void)({ const Value t170548 = P15_72072; ({ const Value t170549[] = {listed({listed({Value((-0.13)), Value(0.6)}), listed({Value(0.13), Value(0.6)})}), ({ const Value t170550[] = {TX(11975)}; call(t_72070, undefined, t170550, uint32_t(1)); }), Value(0.07)}; invoke(t170548, NM(49), SITE(107318), t170549, uint32_t(3)); }); });
return undefined;
}
// silencer 72618
Value w11829(const Call& c) { Globals& G = *now_; (void)c;      
return G.silencer_2429;
}
// when 75573
Value w12004(const Call& c) { Globals& G = *now_; (void)c;     Value q2_73999 = c[0]; 
return ({ const Value t174806[] = {get(q2_73999, NM(268), SITE(110271)), Value(0.7), Value(0.95)}; call(G.ease_267, undefined, t174806, uint32_t(3)); });
}
// function 76464
Value w12087(const Call& c) { (void)c;   const double tip2_74385 = num(c.fn->held_()[0]); const double H7_74382 = num(c.fn->held_()[1]); const double N8_74392 = num(c.fn->held_()[2]);  Value __74405 = c[0]; Value i_74406 = c[1]; 
return Value((tip2_74385 + ((H7_74382 - tip2_74385) * Jpow((num(i_74406) / N8_74392), 1.35))));
}
// frac2 76557
Value w12095(const Call& c) { (void)c;     Value x_74464 = c[0]; 
return Value((num(x_74464) - std::floor(num(x_74464))));
}
// function 76898
Value w12129(const Call& c) { (void)c;   const Value R6_74633 = c.fn->held_()[0];  Value i_74691 = c[0]; 
return element(get(R6_74633, NM(1502), SITE(111916)), i_74691);
}
// ease5 77486
Value w12160(const Call& c) { Globals& G = *now_; (void)c;     Value u_75340 = c[0]; 
(void)(u_75340 = ({ const Value t177825[] = {u_75340}; call(G.clamp8_2398, undefined, t177825, uint32_t(1)); }));
return Value(({ double t177827 = ({ Value t177826 = u_75340; (num(t177826) * num(u_75340)); }); (t177827 * (3.0 - (2.0 * num(u_75340)))); }));
}
// burst 79434
Value w12364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76063 = c[0]; Value z_76064 = c[1]; Value v_76065 = c[2]; Value col_76066 = c[3]; Value dir_76067 = c[4]; Value k_76068 = c[5]; 
Value rnd5_76069 = get(self, NM(1383), SITE(113645)); Value a2_76070 = ({ const Value t179486[] = {Value((std::fabs(num(v_76065)) / 28.0)), Value(0.3), Value(1.2)}; call(G.clamp10_2523, undefined, t179486, uint32_t(3)); });
{ double n3_76071 = Jround(((13.0 * num(k_76068)) * num(a2_76070)));
for (; ((({ const double t179488 = n3_76071; n3_76071 = (t179488 - 1.0); t179488; }) > 0.0) && ({ Value t179489 = lengthOf(get(self, NM(117), SITE(113646)), SITE(113647)); less(t179489, Value(G.MOST8_2527), 0); })); ) {
(void)({ const Value t179490 = get(self, NM(117), SITE(113648)); ({ const Value t179491[] = {made(SHAPE(1878), {Value((num(X_76063) - ((num(dir_76067) * num(call(rnd5_76069, undefined, nullptr, uint32_t(0)))) * 1.6))), Value((0.1 + (0.3 * num(call(rnd5_76069, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(false), TX(2766), col_76066, call(rnd5_76069, undefined, nullptr, uint32_t(0)), Value(Jmod(({ const Value t179492 = self; const double t179494 = num(get(t179492, NM(126), SITE(113649))); const double t179495 = (t179494 + 1.0); set(t179492, NM(126), Value(t179495), SITE(113650)); t179494; }), 3.0)), Value(1.0), add(z_76064, Value(((num(call(rnd5_76069, undefined, nullptr, uint32_t(0))) - 0.5) * 2.4))), Value((num(v_76065) * (0.1 + (0.35 * num(call(rnd5_76069, undefined, nullptr, uint32_t(0))))))), Value((1.0 + ((1.8 * num(call(rnd5_76069, undefined, nullptr, uint32_t(0)))) * num(a2_76070)))), Value((1.0 + (1.3 * num(call(rnd5_76069, undefined, nullptr, uint32_t(0)))))), Value((0.4 + (0.3 * num(call(rnd5_76069, undefined, nullptr, uint32_t(0)))))), Value((0.8 * (0.7 + (0.5 * num(call(rnd5_76069, undefined, nullptr, uint32_t(0))))))), Value(3.4), add(Value(1.5), call(rnd5_76069, undefined, nullptr, uint32_t(0)))})}; invoke(t179490, NM(2), SITE(113651), t179491, uint32_t(1)); }); });
} }
{ double n3_76072 = Jround(((12.0 * num(k_76068)) * num(a2_76070)));
for (; ((({ const double t179497 = n3_76072; n3_76072 = (t179497 - 1.0); t179497; }) > 0.0) && ({ Value t179498 = lengthOf(get(self, NM(117), SITE(113652)), SITE(113653)); less(t179498, Value(G.MOST8_2527), 0); })); ) {
(void)({ const Value t179499 = get(self, NM(117), SITE(113654)); ({ const Value t179500[] = {made(SHAPE(1876), {Value((num(X_76063) - (num(dir_76067) * num(call(rnd5_76069, undefined, nullptr, uint32_t(0)))))), add(z_76064, Value(((num(call(rnd5_76069, undefined, nullptr, uint32_t(0))) - 0.5) * 2.0))), Value(0.1), Value((num(v_76065) * (0.2 + (0.5 * num(call(rnd5_76069, undefined, nullptr, uint32_t(0))))))), Value((1.5 + (3.0 * num(call(rnd5_76069, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(2.2), Value(true), TX(1953), col_76066, Value((0.03 + (0.06 * Jpow(num(call(rnd5_76069, undefined, nullptr, uint32_t(0))), 2.0)))), call(rnd5_76069, undefined, nullptr, uint32_t(0)), Value(0.0), Value(1.0), Value(1.0)})}; invoke(t179499, NM(2), SITE(113655), t179500, uint32_t(1)); }); });
} }
return undefined;
}
// stone 79584
Value w12378(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76204 = c[0]; 
const Value t179835 = K2_76204; needObject(t179835); Value L5_76205 = get(t179835, NM(207), SITE(113943)); Value mixc18_76206 = get(t179835, NM(556), SITE(113944));
return ({ const Value t179836[] = {({ const Value t179837[] = {({ const Value t179838 = L5_76205; ({ const Value t179839[] = {listed({Value(176.0), Value(172.0), Value(164.0)})}; invoke(t179838, NM(193), SITE(113945), t179839, uint32_t(1)); }); }), get(L5_76205, NM(104), SITE(113946)), Value((0.15 * num(get(L5_76205, NM(65), SITE(113947)))))}; call(mixc18_76206, undefined, t179837, uint32_t(3)); }), get(L5_76205, NM(579), SITE(113948)), Value(0.3)}; call(mixc18_76206, undefined, t179836, uint32_t(3)); });
}
// function 80359
Value w12408(const Call& c) { (void)c;     Value r4_76394 = c[0]; 
return element(r4_76394, 0.0);
}
// landOf 81789
Value w12512(const Call& c) { Globals& G = *now_; (void)c;     Value w_76967 = c[0]; 
Box* l_76968 = box(({ const Value t181263 = G.lands_2666; ({ const Value t181264[] = {w_76967}; invoke(t181263, NM(75), SITE(114834), t181264, uint32_t(1)); }); }));
if (!truthy(l_76968->v)) {
{
(void)({ const Value t181265 = G.lands_2666; ({ const Value t181266[] = {w_76967, (l_76968->v = ({ const Value t181267[] = {w_76967}; construct(G.Land_2641, t181267, uint32_t(1)); }))}; invoke(t181265, NM(76), SITE(114835), t181266, uint32_t(2)); }); });
(void)({ Value t181270 = l_76968->v; ({ const Value t181269 = ({ const Value t181268[] = {w_76967}; construct(G.Traffic_1764, t181268, uint32_t(1)); }); set(t181270, NM(827), t181269, SITE(114836)); t181269; }); });
(void)({ Value t181276 = l_76968->v; ({ const Value t181275 = ({ Value t181274 = get(l_76968->v, NM(827), SITE(114838)); ({ const Value t181273 = ({ const Value t181272 = ({ const Value t181271[] = {w_76967, l_76968->v}; construct(G.Roadside_1991, t181271, uint32_t(2)); }); set(w_76967, NM(588), t181272, SITE(114837)); t181272; }); set(t181274, NM(588), t181273, SITE(114839)); t181273; }); }); set(t181276, NM(271), t181275, SITE(114840)); t181275; }); });
(void)({ Value t181279 = l_76968->v; ({ const Value t181278 = ({ const Value t181277[] = {w_76967}; construct(G.Guests_2101, t181277, uint32_t(1)); }); set(t181279, NM(1516), t181278, SITE(114841)); t181278; }); });
(void)({ Value t181281 = get(l_76968->v, NM(1516), SITE(114843)); ({ const Value t181280 = get(l_76968->v, NM(827), SITE(114842)); set(t181281, NM(695), t181280, SITE(114844)); t181280; }); });
(void)({ Value t181283 = get(l_76968->v, NM(1516), SITE(114845)); ({ const Value t181282 = Value(function(w12513, "", 2, {Value(reinterpret_cast<uint64_t>(l_76968), 0)}, 2)); set(t181283, NM(1012), t181282, SITE(114846)); t181282; }); });
(void)({ Value t181286 = l_76968->v; ({ const Value t181285 = ({ const Value t181284[] = {w_76967, get(l_76968->v, NM(1516), SITE(114847))}; construct(G.Life_2207, t181284, uint32_t(2)); }); set(t181286, NM(1083), t181285, SITE(114848)); t181285; }); });
(void)({ Value t181289 = l_76968->v; ({ const Value t181288 = ({ const Value t181287[] = {w_76967}; construct(G.Air_2217, t181287, uint32_t(1)); }); set(t181289, NM(756), t181288, SITE(114849)); t181288; }); });
(void)({ const Value t181291 = ({ const Value t181290[] = {w_76967}; construct(G.Herds_2246, t181290, uint32_t(1)); }); set(w_76967, NM(1507), t181291, SITE(114850)); t181291; });
(void)({ Value t181293 = get(w_76967, NM(1507), SITE(114851)); ({ const Value t181292 = Value(function(w12514, "", 2, {Value(reinterpret_cast<uint64_t>(l_76968), 0)}, 2)); set(t181293, NM(621), t181292, SITE(114852)); t181292; }); });
(void)({ const Value t181294 = Value(function(w12515, "", 2, {w_76967}, 2)); set(w_76967, NM(2985), t181294, SITE(114853)); t181294; });
(void)({ Value t181296 = l_76968->v; ({ const Value t181295 = Value(array()); set(t181296, NM(1449), t181295, SITE(114854)); t181295; }); });
(void)({ Value t181298 = l_76968->v; ({ const Value t181297 = construct(global(NM(679), SITE(114855)), nullptr, uint32_t(0)); set(t181298, NM(1473), t181297, SITE(114856)); t181297; }); });
(void)({ Value t181300 = l_76968->v; ({ const Value t181299 = construct(G.Lamp_2603, nullptr, uint32_t(0)); set(t181300, NM(133), t181299, SITE(114857)); t181299; }); });
(void)({ Value t181302 = l_76968->v; ({ const Value t181301 = construct(G.Eye_2598, nullptr, uint32_t(0)); set(t181302, NM(287), t181301, SITE(114858)); t181301; }); });
Value a2_76969 = get(w_76967, NM(104), SITE(114859));
(void)({ Value t181305 = l_76968->v; ({ const Value t181304 = ({ Obj* t181303 = object(2); copyInto(t181303, G.LEAF_2638); copyInto(t181303, get(a2_76969, NM(1067), SITE(114860))); Value{t181303}; }); set(t181305, NM(1067), t181304, SITE(114861)); t181304; }); });
if (!truthy(get(a2_76969, NM(1064), SITE(114862)))) {
(void)({ const Value t181307 = ({ Obj* t181306 = object(2); copyInto(t181306, G.STEM_2649); copyInto(t181306, get(a2_76969, NM(1108), SITE(114863))); Value{t181306}; }); set(a2_76969, NM(1108), t181307, SITE(114864)); t181307; });
}
(void)({ Value t181310 = l_76968->v; ({ const Value t181309 = ({ Obj* t181308 = object(2); copyInto(t181308, G.GOLD4_2639); copyInto(t181308, get(a2_76969, NM(1107), SITE(114865))); Value{t181308}; }); set(t181310, NM(1107), t181309, SITE(114866)); t181309; }); });
(void)({ Value t181313 = l_76968->v; ({ const Value t181312 = ({ Obj* t181311 = object(2); copyInto(t181311, G.MAT_2636); copyInto(t181311, get(a2_76969, NM(559), SITE(114867))); Value{t181311}; }); set(t181313, NM(559), t181312, SITE(114868)); t181312; }); });
if (truthy(get(a2_76969, NM(3268), SITE(114869)))) {
for (Keys t181314(get(a2_76969, NM(3268), SITE(114870))); t181314.next();) { Value k_76976 = t181314.now();
(void)({ const Value t181316 = G.SHAPES2_2661; const Value t181317 = k_76976; Value t181315 = element(t181316, t181317); if (!truthy(t181315)) { t181315 = ({ const Value t181318[] = {({ const Value t181319 = get(a2_76969, NM(3268), SITE(114871)); const Value t181320 = element(t181319, k_76976); ({ const Value t181321[] = {G.set3_2660, G.hash_268, G.SHAPES2_2661}; call(t181320, t181319, t181321, uint32_t(3)); }); })}; call(G.alike_2657, undefined, t181318, uint32_t(1)); }); put(t181316, t181317, t181315); } t181315; });
}
}
if (truthy(({ Value t181323; t181323 = ({ const Value t181324 = get(a2_76969, NM(1557), SITE(114872)); if (t181324.none()) goto L181322; get(t181324, NM(3268), SITE(114873)); }); L181322: t181323; }))) {
(void)({ const Value t181325[] = {get(get(a2_76969, NM(1557), SITE(114874)), NM(3268), SITE(114875))}; call(G.things3_1772, undefined, t181325, uint32_t(1)); });
}
}
}
return l_76968->v;
}
// area4 81842
Value w12517(const Call& c) { Globals& G = *now_; (void)c;     Value c2_76978 = c[0]; Value l_76979 = c[1]; Value X_76980 = c[2]; Value Y_76981 = c[3]; Value m3_76982 = c[4]; Value t181333 = c[5]; if (t181333.undef()) t181333 = Value(1.0); Value wide4_76983 = t181333; 
if (truthy(({ const bool t181334 = (equal(get(c2_76978, NM(522), SITE(114883)), Value(true)) && less(m3_76982, Value(2.0), 1)); !t181334 ? Value(t181334) : get(l_76979, NM(51), SITE(114884)); }))) {
(void)({ const Value t181335 = c2_76978; ({ const Value t181336[] = {({ const Value t181337[] = {get(l_76979, NM(51), SITE(114885))}; call(G.massOf_283, undefined, t181337, uint32_t(1)); }), X_76980, Y_76981, m3_76982, wide4_76983, G.BEND_2670}; invoke(t181335, NM(1455), SITE(114886), t181336, uint32_t(6)); }); });
} else {
(void)({ const Value t181338[] = {c2_76978, l_76979, X_76980, Y_76981, m3_76982, wide4_76983}; call(G.poly_2672, undefined, t181338, uint32_t(6)); });
}
return undefined;
}
// watercastle 87050
Value w12548(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77217 = c[0]; Value i_77218 = c[1]; Value T6_77219 = c[2]; 
Value R6_77220 = ({ const Value t181910[] = {K2_77217}; call(G.river3_2693, undefined, t181910, uint32_t(1)); });
if (!truthy(R6_77220)) {
return undefined;
}
Value B14_77221 = ({ const Value t181911[] = {get(K2_77217, NM(500), SITE(115197)), get(i_77218, NM(103), SITE(115198))}; call(G.far3_1205, undefined, t181911, uint32_t(2)); }); Value z_77222 = ({ const Value t181912[] = {Value((150.0 + (230.0 * num(({ const Value t181913 = T6_77219; ({ const Value t181914[] = {Value(6.0)}; invoke(t181913, NM(61), SITE(115199), t181914, uint32_t(1)); }); }))))), Value(150.0), Value(Jmax(150.0, (num(B14_77221) - 60.0)))}; call(G.clamp4_264, undefined, t181912, uint32_t(3)); });
if ((less(B14_77221, Value(200.0), 0) || ({ Value t181917 = ({ const Value t181915 = get(K2_77217, NM(104), SITE(115200)); ({ const Value t181916[] = {get(i_77218, NM(103), SITE(115201)), z_77222}; invoke(t181915, NM(81), SITE(115202), t181916, uint32_t(2)); }); }); less(t181917, Value((num(get(R6_77220, NM(702), SITE(115203))) - 0.6)), 1); }))) {
return undefined;
}
double m3_77223 = ({ Value t181918 = get(K2_77217, NM(116), SITE(115204)); (num(t181918) / num(add(z_77222, get(K2_77217, NM(587), SITE(115205))))); }); Value P15_77224 = ({ Value t181926 = ({ Obj* t181919 = object(4); copyInto(t181919, T6_77219); t181919->put(NM(477), ({ const Value t181920 = K2_77217; ({ const Value t181921[] = {get(i_77218, NM(103), SITE(115206)), z_77222}; invoke(t181920, NM(592), SITE(115207), t181921, uint32_t(2)); }); })); t181919->put(NM(8), ({ const Value t181922 = K2_77217; ({ const Value t181923[] = {get(R6_77220, NM(702), SITE(115208)), z_77222}; invoke(t181922, NM(593), SITE(115209), t181923, uint32_t(2)); }); })); t181919->put(NM(302), Value(m3_77223)); Value{t181919}; }); f477(K2_77217, t181926, made(SHAPE(272), {Value((less(({ const Value t181924 = T6_77219; ({ const Value t181925[] = {Value(1.0)}; invoke(t181924, NM(61), SITE(115210), t181925, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value s2_77225 = listed({Value(188.0), Value(176.0), Value(154.0)}); Value tile2_77226 = listed({Value(142.0), Value(92.0), Value(74.0)});
(void)({ const Value t181927 = P15_77224; ({ const Value t181928[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(2.0)}), listed({Value(56.0), Value(2.0)}), listed({Value(64.0), Value((-1.0))})}), G.STONE2_2696}; invoke(t181927, NM(562), SITE(115211), t181928, uint32_t(2)); }); });
(void)({ const Value t181929 = P15_77224; ({ const Value t181930[] = {Value((-50.0)), Value(1.0), Value(100.0), Value(11.0), s2_77225}; invoke(t181929, NM(476), SITE(115212), t181930, uint32_t(5)); }); });
(void)({ const Value t181931 = P15_77224; ({ const Value t181932[] = {listed({({ const Value t181933 = global(NM(122), SITE(115213)); ({ const Value t181934[] = {made(SHAPE(6), {Value(67.0)}), Value(function(w12549, "", 2, {}, 2))}; invoke(t181933, NM(123), SITE(115214), t181934, uint32_t(2)); }); })}), s2_77225, Value(Jmax(1.0, (0.7 * m3_77223)))}; invoke(t181931, NM(210), SITE(115215), t181932, uint32_t(3)); }); });
(void)({ const Value t181935 = P15_77224; ({ const Value t181936[] = {Value((-39.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), get(i_77218, NM(492), SITE(115216)), made(SHAPE(510), {Value(1.0), Value(0.6)})}; invoke(t181935, NM(569), SITE(115217), t181936, uint32_t(10)); }); });
(void)({ const Value t181937 = P15_77224; ({ const Value t181938[] = {Value((-10.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_77218, NM(492), SITE(115218)), Value(5.0)), made(SHAPE(510), {Value(1.0), Value(0.6)})}; invoke(t181937, NM(569), SITE(115219), t181938, uint32_t(10)); }); });
(void)({ const Value t181939 = P15_77224; ({ const Value t181940[] = {Value(20.0), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_77218, NM(492), SITE(115220)), Value(6.0)), made(SHAPE(510), {Value(1.0), Value(0.6)})}; invoke(t181939, NM(569), SITE(115221), t181940, uint32_t(10)); }); });
for (Walk t181941(listed({listed({Value((-52.0)), Value(10.0), Value(15.0)}), listed({Value((-22.0)), Value(9.0), Value(17.0)}), listed({Value(8.0), Value(9.0), Value(17.0)}), listed({Value(38.0), Value(11.0), Value(16.0)})})); t181941.next();) { const Value t181942 = listOf(t181941.now()); Value a2_77229 = element(t181942, 0.0); Value w_77230 = element(t181942, 1.0); Value h4_77231 = element(t181942, 2.0);
{
(void)({ const Value t181943 = P15_77224; ({ const Value t181944[] = {a2_77229, Value(1.0), w_77230, h4_77231, s2_77225}; invoke(t181943, NM(570), SITE(115222), t181944, uint32_t(5)); }); });
(void)({ const Value t181945 = P15_77224; ({ const Value t181946[] = {listed({listed({Value((num(a2_77229) - 1.0)), add(h4_77231, Value(1.0))}), listed({add(a2_77229, Value((num(w_77230) / 2.0))), add(h4_77231, Value(9.0))}), listed({add(add(a2_77229, w_77230), Value(1.0)), add(h4_77231, Value(1.0))})}), ({ const Value t181947 = P15_77224; ({ const Value t181948[] = {tile2_77226}; invoke(t181947, NM(565), SITE(115223), t181948, uint32_t(1)); }); })}; invoke(t181945, NM(562), SITE(115224), t181946, uint32_t(2)); }); });
}
}
(void)({ const Value t181949 = P15_77224; ({ const Value t181950[] = {Value((-8.0)), Value(10.0), Value(12.0), Value(17.0), s2_77225}; invoke(t181949, NM(476), SITE(115225), t181950, uint32_t(5)); }); });
(void)({ const Value t181951 = P15_77224; ({ const Value t181952[] = {listed({listed({Value((-9.0)), Value(27.0)}), listed({Value((-6.0)), Value(31.4)}), listed({Value(2.0), Value(31.4)}), listed({Value(5.0), Value(27.0)})}), ({ const Value t181953 = P15_77224; ({ const Value t181954[] = {tile2_77226}; invoke(t181953, NM(565), SITE(115226), t181954, uint32_t(1)); }); })}; invoke(t181951, NM(562), SITE(115227), t181952, uint32_t(2)); }); });
(void)({ const Value t181955 = P15_77224; ({ const Value t181956[] = {Value(14.0), Value(10.0), Value(24.0), Value(6.0), Value(6.0), s2_77225, tile2_77226, Value(2.0), Value(0.6)}; invoke(t181955, NM(282), SITE(115228), t181956, uint32_t(9)); }); });
(void)({ const Value t181957 = P15_77224; ({ const Value t181958[] = {Value((-44.0)), Value(10.0), Value(22.0), Value(5.0), Value(5.0), s2_77225, tile2_77226, Value(1.0), Value(0.6)}; invoke(t181957, NM(282), SITE(115229), t181958, uint32_t(9)); }); });
for (Walk t181959(listed({listed({Value((-47.4)), Value(9.0)}), listed({Value((-18.0)), Value(11.0)}), listed({Value(12.0), Value(11.0)}), listed({Value(43.0), Value(10.0)})})); t181959.next();) { const Value t181960 = listOf(t181959.now()); Value a2_77232 = element(t181960, 0.0); Value b_77233 = element(t181960, 1.0);
(void)({ const Value t181961 = P15_77224; ({ const Value t181962[] = {a2_77232, b_77233, Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(1.8), add(get(i_77218, NM(492), SITE(115230)), a2_77232), made(SHAPE(510), {Value(1.0), Value(0.6)})}; invoke(t181961, NM(569), SITE(115231), t181962, uint32_t(10)); }); });
}
(void)({ const Value t181963 = P15_77224; ({ const Value t181964[] = {Value((-5.0)), Value(14.0), Value(2.0), Value(2.0), Value(5.0), Value(6.0), Value(1.2), Value(2.0), add(get(i_77218, NM(492), SITE(115232)), Value(2.0))}; invoke(t181963, NM(569), SITE(115233), t181964, uint32_t(9)); }); });
(void)({ const Value t181965 = P15_77224; ({ const Value t181966[] = {listed({listed({listed({Value(60.0), Value(1.6)}), listed({Value(84.0), Value(1.6)})})}), listed({Value(116.0), Value(88.0), Value(64.0)}), Value(Jmax(1.2, (0.5 * m3_77223)))}; invoke(t181965, NM(210), SITE(115234), t181966, uint32_t(3)); }); });
(void)({ const Value t181967 = P15_77224; ({ const Value t181968[] = {({ const Value t181969 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t181970[] = {Value(function(w12550, "", 1, {}, 2))}; invoke(t181969, NM(16), SITE(115235), t181970, uint32_t(1)); }); }), listed({Value(96.0), Value(72.0), Value(54.0)}), Value(Jmax(1.0, (0.4 * m3_77223)))}; invoke(t181967, NM(210), SITE(115236), t181968, uint32_t(3)); }); });
(void)({ const Value t181971 = P15_77224; ({ const Value t181972[] = {listed({listed({Value(76.0), Value(0.2)}), listed({Value(76.6), Value((-1.0))}), listed({Value(82.4), Value((-1.0))}), listed({Value(83.6), Value(0.4)})}), listed({Value(178.0), Value(74.0), Value(56.0)})}; invoke(t181971, NM(562), SITE(115237), t181972, uint32_t(2)); }); });
(void)({ const Value t181973 = P15_77224; ({ const Value t181974[] = {listed({listed({Value((-52.0)), Value(1.0)}), listed({Value((-52.0)), Value(16.0)}), listed({Value((-42.0)), Value(16.0)}), listed({Value((-42.0)), Value(12.0)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-22.0)), Value(18.0)}), listed({Value((-13.0)), Value(18.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-8.0)), Value(12.0)}), listed({Value((-8.0)), Value(27.0)}), listed({Value(4.0), Value(27.0)}), listed({Value(4.0), Value(12.0)}), listed({Value(8.0), Value(12.0)}), listed({Value(8.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(17.0), Value(12.0)}), listed({Value(38.0), Value(12.0)}), listed({Value(38.0), Value(17.0)}), listed({Value(49.0), Value(17.0)}), listed({Value(49.0), Value(1.0)})}), Value(0.5), Value(0.15)}; invoke(t181973, NM(567), SITE(115238), t181974, uint32_t(3)); }); });
(void)({ const Value t181975 = P15_77224; ({ const Value t181976[] = {listed({listed({listed({Value((-2.0)), Value(31.0)}), listed({Value((-2.0)), Value(36.0)})})}), get(P15_77224, NM(190), SITE(115239)), Value(0.9)}; invoke(t181975, NM(210), SITE(115240), t181976, uint32_t(3)); }); });
(void)({ const Value t181977 = P15_77224; ({ const Value t181978[] = {listed({listed({Value((-2.0)), Value(36.0)}), listed({Value(1.0), Value(35.6)}), listed({Value(1.0), Value(33.6)}), listed({Value((-2.0)), Value(33.8)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t181977, NM(562), SITE(115241), t181978, uint32_t(3)); }); });
(void)({ const Value t181979[] = {K2_77217, P15_77224, Value((-54.0)), Value(58.0), Value(7.0)}; call(G.mirror3_1168, undefined, t181979, uint32_t(5)); });
return undefined;
}
// palewall 87179
Value w12558(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77301 = c[0]; Value i_77302 = c[1]; Value T6_77303 = c[2]; 
Value g_77304 = ({ const Value t182139 = K2_77301; ({ const Value t182140[] = {Value(0.3), get(T6_77303, NM(302), SITE(115344)), Value(3.2)}; invoke(t182139, NM(34), SITE(115345), t182140, uint32_t(3)); }); }); Value P15_77305 = f477(K2_77301, T6_77303, made(SHAPE(1565), {g_77304, Value((less(({ const Value t182141 = T6_77303; ({ const Value t182142[] = {Value(1.0)}; invoke(t182141, NM(61), SITE(115346), t182142, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_77306 = get(i_77302, NM(492), SITE(115347)); Value l_77307 = listed({listed({Value((-560.0)), Value((-190.0))}), listed({Value((-470.0)), Value(10.0)})});
{ double e_77310 = 0.0;
for (; (e_77310 <= 34.0); (e_77310 = (e_77310 + 1.0))) {
{
double u_77311 = (e_77310 / 34.0);
(void)({ const Value t182144 = l_77307; ({ const Value t182145[] = {listed({Value(((-440.0) + (880.0 * u_77311))), Value(({ double t182148 = ((66.0 + (78.0 * Jpow(std::sin((u_77311 * M_PI)), 0.8))) * (0.8 + (0.5 * num(({ const Value t182146[] = {h4_77306, Value((60.0 + double(i32(e_77310) >> (u32(1.0) & 31))))}; call(G.hash_268, undefined, t182146, uint32_t(2)); }))))); (t182148 + (16.0 * num(({ const Value t182147[] = {h4_77306, Value((90.0 + e_77310))}; call(G.hash_268, undefined, t182147, uint32_t(2)); })))); }))})}; invoke(t182144, NM(2), SITE(115348), t182145, uint32_t(1)); }); });
}
} }
(void)({ const Value t182149 = l_77307; ({ const Value t182150[] = {listed({Value(470.0), Value(10.0)}), listed({Value(560.0), Value((-190.0))})}; invoke(t182149, NM(2), SITE(115349), t182150, uint32_t(2)); }); });
(void)({ const Value t182151 = P15_77305; ({ const Value t182152[] = {l_77307, ({ const Value t182153 = K2_77301; ({ const Value t182154[] = {({ const Value t182155 = G.PALE3_2697; ({ const Value t182156[] = {Value(function(w12559, "", 1, {}, 2))}; invoke(t182155, NM(16), SITE(115350), t182156, uint32_t(1)); }); }), Value(0.22)}; invoke(t182153, NM(584), SITE(115351), t182154, uint32_t(2)); }); })}; invoke(t182151, NM(562), SITE(115352), t182152, uint32_t(2)); }); });
Value v_77308 = Value(array());
{ double e_77313 = 0.0;
for (; (e_77313 < 24.0); (e_77313 = (e_77313 + 1.0))) {
{
double a3_77314 = ({ double t182159 = ((-410.0) + (e_77313 * 35.0)); (t182159 + (16.0 * num(({ const Value t182158[] = {h4_77306, Value((130.0 + e_77313))}; call(G.hash_268, undefined, t182158, uint32_t(2)); })))); }); double y_77315 = (30.0 + (60.0 * num(({ const Value t182160[] = {h4_77306, Value((160.0 + e_77313))}; call(G.hash_268, undefined, t182160, uint32_t(2)); }))));
(void)({ const Value t182161 = v_77308; ({ const Value t182162[] = {listed({listed({Value(a3_77314), Value(y_77315)}), listed({Value((a3_77314 + 3.0)), Value(((y_77315 + 26.0) + (26.0 * num(({ const Value t182163[] = {h4_77306, Value((190.0 + e_77313))}; call(G.hash_268, undefined, t182163, uint32_t(2)); })))))})})}; invoke(t182161, NM(2), SITE(115353), t182162, uint32_t(1)); }); });
}
} }
(void)({ const Value t182164 = P15_77305; ({ const Value t182165[] = {v_77308, ({ const Value t182166 = K2_77301; ({ const Value t182167[] = {G.BLACK3_1158, Value(0.2)}; invoke(t182166, NM(555), SITE(115354), t182167, uint32_t(2)); }); }), Value(0.8)}; invoke(t182164, NM(210), SITE(115355), t182165, uint32_t(3)); }); });
double a2_77309 = (-400.0);
{ double e_77316 = 0.0;
for (; ((a2_77309 < 380.0) && (e_77316 < 9.0)); (e_77316 = (e_77316 + 1.0))) {
{
double u_77317 = ((a2_77309 + 420.0) / 840.0); double w_77318 = (70.0 + (130.0 * Jpow(num(({ const Value t182169 = T6_77303; ({ const Value t182170[] = {Value(7.0), Value(e_77316)}; invoke(t182169, NM(61), SITE(115356), t182170, uint32_t(2)); }); })), 1.5)));
(void)({ const Value t182171[] = {K2_77301, P15_77305, Value((a2_77309 + (w_77318 / 2.0))), Value(w_77318), Value(((96.0 + (104.0 * std::sin((u_77317 * M_PI)))) * (0.72 + (0.56 * num(({ const Value t182172 = T6_77303; ({ const Value t182173[] = {Value(8.0), Value(e_77316)}; invoke(t182172, NM(61), SITE(115357), t182173, uint32_t(2)); }); })))))), add(h4_77306, Value((e_77316 * 3.0)))}; call(G.tower2_2707, undefined, t182171, uint32_t(6)); });
(void)(a2_77309 = ({ double t182176 = a2_77309; (t182176 + (((w_77318 * 0.8) + 8.0) + (70.0 * Jpow(num(({ const Value t182174 = T6_77303; ({ const Value t182175[] = {Value(6.0), Value(e_77316)}; invoke(t182174, NM(61), SITE(115358), t182175, uint32_t(2)); }); })), 2.0)))); }));
}
} }
(void)({ const Value t182177[] = {K2_77301, P15_77305, Value(500.0), Value(40.0), add(h4_77306, Value(9.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2708, undefined, t182177, uint32_t(6)); });
return undefined;
}
// terrace2 87651
Value w12600(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77617 = c[0]; Value l_77618 = c[1]; Value T6_77619 = c[2]; 
for (Walk t183035(l_77618); t183035.next();) { Value p_77620 = t183035.now();
{
Value h4_77621 = Value(function(w12601, "h4", 1, {T6_77619, p_77620}, 2)); Value P15_77622 = f477(K2_77617, made(SHAPE(88), {get(p_77620, NM(7), SITE(115907)), add(get(p_77620, NM(8), SITE(115908)), Value(1.0)), get(T6_77619, NM(302), SITE(115909)), ({ const Value t183036[] = {K2_77617, get(T6_77619, NM(493), SITE(115910))}; call(G.matAt2_2716, undefined, t183036, uint32_t(2)); }), get(T6_77619, NM(190), SITE(115911)), h4_77621}), undefined);
if (less(f12601(Value(1.0), T6_77619, p_77620), Value(0.17), 0)) {
{
{ double e_77625 = 0.0;
for (; (e_77625 < 3.0); (e_77625 = (e_77625 + 1.0))) {
(void)({ const Value t183038 = P15_77622; ({ const Value t183039[] = {Value(((-4.0) + (e_77625 * 3.6))), Value((-0.5)), Value((8.0 + (7.0 * num(f12601(Value((20.0 + e_77625)), T6_77619, p_77620))))), (less(f12601(Value(2.0), T6_77619, p_77620), Value(0.7), 0) ? TX(537) : TX(225)), Value(double(i32(num(({ double t183040 = e_77625; add(Value(t183040), get(p_77620, NM(495), SITE(115912))); }))) & i32(7.0)))}; invoke(t183038, NM(574), SITE(115913), t183039, uint32_t(5)); }); });
} }
continue;
}
}
double w_77623 = (9.5 + (4.5 * num(f12601(Value(3.0), T6_77619, p_77620))));
(void)({ double t183045 = ({ Value t183041 = get(p_77620, NM(7), SITE(115914)); (num(t183041) - ((w_77623 / 2.0) * num(get(T6_77619, NM(302), SITE(115915))))); }); Value t183046 = add(get(p_77620, NM(8), SITE(115916)), Value(1.0)); Value t183047 = get(T6_77619, NM(302), SITE(115917)); f583(K2_77617, Value(t183045), t183046, t183047, made(SHAPE(1541), {Value(w_77623), Value((1.0 + double(i32((num(f12601(Value(4.0), T6_77619, p_77620)) * 2.4)) | i32(0.0)))), Value(double(i32(double(i32(num(({ double t183043 = ({ double t183042 = (num(get(T6_77619, NM(127), SITE(115918))) * 13.0); (t183042 + (num(get(p_77620, NM(495), SITE(115919))) * 5.0)); }); add(Value(t183043), get(T6_77619, NM(493), SITE(115920))); }))) | i32(0.0))) & i32(4095.0))), Value(less(f12601(Value(5.0), T6_77619, p_77620), Value(0.74), 0)), ({ const Value t183044[] = {K2_77617, get(T6_77619, NM(493), SITE(115921))}; call(G.matAt2_2716, undefined, t183044, uint32_t(2)); }), get(T6_77619, NM(190), SITE(115922))})); });
if (less(f12601(Value(6.0), T6_77619, p_77620), Value(0.4), 0)) {
(void)({ const Value t183048 = P15_77622; ({ const Value t183049[] = {Value(((w_77623 / 2.0) + 1.6)), Value((-0.6)), Value((5.0 + (4.0 * num(f12601(Value(7.0), T6_77619, p_77620))))), TX(537), Value(double(i32(num(get(p_77620, NM(495), SITE(115923)))) & i32(7.0)))}; invoke(t183048, NM(574), SITE(115924), t183049, uint32_t(5)); }); });
}
}
}
return undefined;
}
// open2 88006
Value w12643(const Call& c) { (void)c;     Value e_77817 = c[0]; 
return Value((less(get(e_77817, NM(613), SITE(116275)), Value(0.25), 0) && less(get(e_77817, NM(65), SITE(116276)), Value(0.6), 0)));
}
// function 88140
Value w12674(const Call& c) { (void)c;     Value R6_77956 = c[0]; 
return Value((truthy(get(R6_77956, NM(3172), SITE(116427))) ? 1.0 : 0.0));
}
// rider4 90837
Value w12917(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79107 = c[0]; Value X_79108 = c[1]; Value z_79109 = c[2]; Value dir_79110 = c[3]; Value seed2_79111 = c[4]; Value walk6_79112 = c[5]; 
double m3_79113 = ({ Value t186710 = get(K2_79107, NM(116), SITE(118131)); (num(t186710) / num(add(z_79109, get(K2_79107, NM(587), SITE(118132))))); }); Value x_79114 = ({ const Value t186711 = K2_79107; ({ const Value t186712[] = {X_79108, z_79109}; invoke(t186711, NM(592), SITE(118133), t186712, uint32_t(2)); }); }); Value y_79115 = ({ const Value t186713 = K2_79107; ({ const Value t186714[] = {({ const Value t186715 = get(K2_79107, NM(104), SITE(118134)); ({ const Value t186716[] = {X_79108, z_79109}; invoke(t186715, NM(81), SITE(118135), t186716, uint32_t(2)); }); }), z_79109}; invoke(t186713, NM(593), SITE(118136), t186714, uint32_t(2)); }); }); Value P15_79116 = ({ const Value t186717[] = {K2_79107, x_79114, y_79115, Value(m3_79113), ({ const Value t186718 = K2_79107; ({ const Value t186719[] = {get(K2_79107, NM(49), SITE(118137)), Value(0.85)}; invoke(t186718, NM(555), SITE(118138), t186719, uint32_t(2)); }); }), dir_79110}; call(G.pen4_2825, undefined, t186717, uint32_t(6)); }); Value o_79117 = ({ const Value t186720 = K2_79107; ({ const Value t186721[] = {seed2_79111}; invoke(t186720, NM(631), SITE(118139), t186721, uint32_t(1)); }); }); double bob_79119 = (equal(walk6_79112, ({ 0.0; undefined; })) ? 0.0 : (0.04 * std::sin((num(walk6_79112) * 2.0)))); const Value t186722 = K2_79107; needObject(t186722); Value c2_79120 = get(t186722, NM(186), SITE(118140));
(void)({ const Value t186723 = K2_79107; ({ const Value t186724[] = {TX(2138), X_79108, z_79109, made(SHAPE(539), {dir_79110, walk6_79112, Value(((equal(walk6_79112, ({ 0.0; undefined; })) && (std::sin(num(add(Value((num(get(K2_79107, NM(502), SITE(118141))) * 0.13)), seed2_79111))) > 0.3)) ? 1.0 : 0.0)), ({ Value t186725 = listed({TX(12535), TX(897), TX(12536), TX(12537)}); element(t186725, Jmod(num(seed2_79111), 4.0)); }), TX(12538), add(Value((num(get(K2_79107, NM(502), SITE(118142))) * 1.4)), seed2_79111)})}; invoke(t186723, NM(1152), SITE(118143), t186724, uint32_t(4)); }); });
(void)({ const Value t186726 = TX(225); set(c2_79120, NM(325), t186726, SITE(118144)); t186726; });
Value leg3_79121 = listed({listed({Value(0.02), Value((1.66 + bob_79119))}), listed({Value(0.26), Value((1.22 + bob_79119))}), listed({Value(0.14), Value((0.82 + bob_79119))}), listed({Value(0.3), Value((0.8 + bob_79119))})}); double w_79122 = Jmax(1.3, (0.15 * m3_79113));
(void)({ const Value t186727 = P15_79116; ({ const Value t186728[] = {listed({leg3_79121}), ({ const Value t186729 = K2_79107; ({ const Value t186730[] = {get(K2_79107, NM(49), SITE(118145)), Value(0.8)}; invoke(t186729, NM(555), SITE(118146), t186730, uint32_t(2)); }); }), Value((w_79122 + 1.4))}; invoke(t186727, NM(210), SITE(118147), t186728, uint32_t(3)); }); });
(void)({ const Value t186731 = P15_79116; ({ const Value t186732[] = {listed({leg3_79121}), f12918(get(o_79117, NM(258), SITE(118148)), K2_79107, z_79109), Value(w_79122)}; invoke(t186731, NM(210), SITE(118149), t186732, uint32_t(3)); }); });
(void)({ const Value t186733 = P15_79116; ({ const Value t186734[] = {listed({listed({listed({Value(0.0), Value((1.68 + bob_79119))}), listed({Value(0.03), Value((2.2 + bob_79119))})})}), f12918(get(o_79117, NM(460), SITE(118150)), K2_79107, z_79109), Value(Jmax(2.0, (0.26 * m3_79113)))}; invoke(t186733, NM(210), SITE(118151), t186734, uint32_t(3)); }); });
(void)({ const Value t186735 = P15_79116; ({ const Value t186736[] = {listed({listed({listed({Value(0.04), Value((2.14 + bob_79119))}), listed({Value(0.2), Value((1.86 + bob_79119))}), listed({Value(0.46), Value((1.84 + bob_79119))})})}), f12918(get(o_79117, NM(460), SITE(118152)), K2_79107, z_79109), Value(Jmax(1.1, (0.1 * m3_79113)))}; invoke(t186735, NM(210), SITE(118153), t186736, uint32_t(3)); }); });
(void)({ const Value t186737 = P15_79116; ({ const Value t186738[] = {listed({listed({listed({Value(0.46), Value((1.84 + bob_79119))}), listed({Value(1.06), Value(1.72)})})}), ({ const Value t186739 = K2_79107; ({ const Value t186740[] = {get(K2_79107, NM(49), SITE(118154)), Value(0.6)}; invoke(t186739, NM(555), SITE(118155), t186740, uint32_t(2)); }); }), Value(0.7)}; invoke(t186737, NM(210), SITE(118156), t186738, uint32_t(3)); }); });
(void)({ const Value t186741 = P15_79116; ({ const Value t186742[] = {Value(0.05), Value((2.4 + bob_79119)), Value(0.125), f12918(get(o_79117, NM(284), SITE(118157)), K2_79107, z_79109)}; invoke(t186741, NM(349), SITE(118158), t186742, uint32_t(4)); }); });
(void)({ const Value t186743 = P15_79116; ({ const Value t186744[] = {listed({listed({Value((-0.2)), Value((2.47 + bob_79119))}), listed({Value((-0.08)), Value((2.47 + bob_79119))}), listed({Value((-0.06)), Value((2.66 + bob_79119))}), listed({Value(0.14), Value((2.66 + bob_79119))}), listed({Value(0.17), Value((2.47 + bob_79119))}), listed({Value(0.32), Value((2.45 + bob_79119))}), listed({Value(0.3), Value((2.42 + bob_79119))}), listed({Value((-0.18)), Value((2.42 + bob_79119))})}), f12918(({ Value t186745 = G.HATS2_2865; element(t186745, Jmod(num(seed2_79111), 4.0)); }), K2_79107, z_79109), Value((m3_79113 > 6.0))}; invoke(t186743, NM(562), SITE(118159), t186744, uint32_t(3)); }); });
(void)({ const Value t186746 = TX(241); set(c2_79120, NM(325), t186746, SITE(118160)); t186746; });
return undefined;
}
// burros 90901
Value w12927(const Call& c) { (void)c;     Value K2_79164 = c[0]; Value q2_79165 = c[1]; Value T6_79166 = c[2]; 
(void)({ const Value t186879 = K2_79164; ({ const Value t186880[] = {q2_79165, TX(1218), made(SHAPE(1522), {Value(double(i32((2.0 + (num(({ const Value t186881 = T6_79166; ({ const Value t186882[] = {Value(1.0)}; invoke(t186881, NM(61), SITE(118263), t186882, uint32_t(1)); }); })) * 3.0))) | i32(0.0))), Value((less(get(q2_79165, NM(493), SITE(118264)), Value(45.0), 0) ? 5.0 : 11.0)), listed({listed({TX(12539), TX(12540)}), listed({TX(1221), TX(12541)}), listed({TX(12542), TX(12543)}), listed({TX(12544), TX(12545)})})})}; invoke(t186879, NM(1570), SITE(118265), t186880, uint32_t(3)); }); });
return undefined;
}
// shop 91381
Value w12976(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79429 = c[0]; Value i_79430 = c[1]; Value B14_79431 = c[2]; Value T6_79432 = c[3]; 
if (equal(({ const Value t187573[] = {TX(48), i_79430}; call(G.kindOf2_1303, undefined, t187573, uint32_t(2)); }), TX(559))) {
{
(void)({ const Value t187574[] = {K2_79429, i_79430, B14_79431, T6_79432}; call(G.sweptShop_2880, undefined, t187574, uint32_t(4)); });
return undefined;
}
}
Value P15_79433 = ({ const Value t187575[] = {K2_79429, ({ const Value t187576 = B14_79431; ({ const Value t187577[] = {Value(0.0)}; invoke(t187576, NM(477), SITE(118735), t187577, uint32_t(1)); }); }), ({ const Value t187578 = B14_79431; ({ const Value t187579[] = {Value(0.0)}; invoke(t187578, NM(560), SITE(118736), t187579, uint32_t(1)); }); }), get(B14_79431, NM(302), SITE(118737)), get(T6_79432, NM(190), SITE(118738))}; call(G.pen4_2825, undefined, t187575, uint32_t(5)); }); Value acc_79436 = ({ const Value t187580 = K2_79429; ({ const Value t187581[] = {({ const Value t187582 = T6_79432; ({ const Value t187583[] = {get(T6_79432, NM(1079), SITE(118739))}; invoke(t187582, NM(876), SITE(118740), t187583, uint32_t(1)); }); })}; invoke(t187580, NM(555), SITE(118741), t187581, uint32_t(1)); }); }); const Value t187584 = K2_79429; needObject(t187584); Value c2_79437 = get(t187584, NM(186), SITE(118742)); Value L5_79438 = get(t187584, NM(207), SITE(118743));
(void)({ const double t187585 = 1.0; set(c2_79437, NM(290), Value(t187585), SITE(118744)); t187585; });
(void)({ const Value t187586 = P15_79433; ({ const Value t187587[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.4), f12978(listed({Value(214.0), Value(194.0), Value(160.0)}), K2_79429, T6_79432)}; invoke(t187586, NM(476), SITE(118745), t187587, uint32_t(5)); }); });
(void)({ const Value t187588 = P15_79433; ({ const Value t187589[] = {Value((-7.4)), Value(3.4), Value(15.8), Value(1.7), f12978(listed({Value(164.0), Value(82.0), Value(60.0)}), K2_79429, T6_79432)}; invoke(t187588, NM(476), SITE(118746), t187589, uint32_t(5)); }); });
(void)({ const Value t187590 = P15_79433; ({ const Value t187591[] = {Value((-6.4)), Value(3.24), Value(9.4), Value(0.92), f12978(listed({Value(70.0), Value(44.0), Value(38.0)}), K2_79429, T6_79432)}; invoke(t187590, NM(476), SITE(118747), t187591, uint32_t(5)); }); });
(void)({ const Value t187592[] = {K2_79429, P15_79433, ({ const Value t187593 = get(i_79430, NM(91), SITE(118748)); truthy(t187593) ? t187593 : TX(5282); }), Value((-1.7)), Value(3.42), Value(Jmin(0.74, (15.0 / num(lengthOf(({ const Value t187594 = get(i_79430, NM(91), SITE(118749)); truthy(t187594) ? t187594 : TX(5282); }), SITE(118750)))))), get(G.NEON2_2822, NM(1107), SITE(118751)), ({ const Value t187595[] = {K2_79429, get(i_79430, NM(492), SITE(118752))}; call(G.flick2_2829, undefined, t187595, uint32_t(2)); })}; call(G.neonText_2828, undefined, t187592, uint32_t(8)); });
(void)({ const Value t187596 = T6_79432; ({ const Value t187597[] = {B14_79431}; invoke(t187596, NM(673), SITE(118753), t187597, uint32_t(1)); }); });
(void)({ const Value t187598 = P15_79433; ({ const Value t187599[] = {listed({listed({Value((-8.4)), Value(2.7)}), listed({Value((-8.0)), Value(3.2)}), listed({Value(9.0), Value(3.2)}), listed({Value(9.4), Value(2.7)})}), f12978(listed({Value(132.0), Value(98.0), Value(76.0)}), K2_79429, T6_79432)}; invoke(t187598, NM(562), SITE(118754), t187599, uint32_t(2)); }); });
(void)({ const Value t187600 = P15_79433; ({ const Value t187601[] = {({ const Value t187602 = listed({Value((-8.1)), Value((-4.4)), Value(1.6), Value(5.4), Value(9.1)}); ({ const Value t187603[] = {Value(function(w12979, "", 1, {}, 2))}; invoke(t187602, NM(16), SITE(118755), t187603, uint32_t(1)); }); }), f12978(listed({Value(140.0), Value(108.0), Value(84.0)}), K2_79429, T6_79432), Value(Jmax(1.5, (0.14 * num(get(B14_79431, NM(302), SITE(118756))))))}; invoke(t187600, NM(210), SITE(118757), t187601, uint32_t(3)); }); });
(void)({ const Value t187604 = P15_79433; ({ const Value t187605[] = {Value((-8.5)), Value(0.0), Value(18.0), Value(0.2), f12978(listed({Value(140.0), Value(112.0), Value(86.0)}), K2_79429, T6_79432)}; invoke(t187604, NM(476), SITE(118758), t187605, uint32_t(5)); }); });
(void)({ const Value t187606 = P15_79433; ({ const Value t187607[] = {Value(6.5), Value(0.2), Value(1.3), Value(1.5), f12978(listed({Value(222.0), Value(226.0), Value(226.0)}), K2_79429, T6_79432)}; invoke(t187606, NM(476), SITE(118759), t187607, uint32_t(5)); }); });
(void)({ const Value t187608 = P15_79433; ({ const Value t187609[] = {TX(11893), Value(7.15), Value(0.8), Value(0.56), ({ const Value t187610 = K2_79429; ({ const Value t187611[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t187610, NM(555), SITE(118760), t187611, uint32_t(2)); }); })}; invoke(t187608, NM(39), SITE(118761), t187609, uint32_t(5)); }); });
(void)({ const Value t187612 = P15_79433; ({ const Value t187613[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f12978(listed({Value(176.0), Value(56.0), Value(46.0)}), K2_79429, T6_79432)}; invoke(t187612, NM(476), SITE(118762), t187613, uint32_t(5)); }); });
(void)({ const Value t187614 = P15_79433; ({ const Value t187615[] = {TX(12604), Value(10.35), Value(1.2), Value(0.38), ({ const Value t187616 = K2_79429; ({ const Value t187617[] = {G.WHITE11_2818, Value(0.9)}; invoke(t187616, NM(555), SITE(118763), t187617, uint32_t(2)); }); })}; invoke(t187614, NM(39), SITE(118764), t187615, uint32_t(5)); }); });
Value Q6_79439 = ({ Obj* t187618 = object(2); copyInto(t187618, P15_79433); t187618->put(NM(560), Value(function(w12980, "Y", 1, {P15_79433}, 2))); Value{t187618}; });
if (less(f12977(3.0, i_79430), Value(0.75), 0)) {
(void)({ const Value t187619[] = {K2_79429, ({ Obj* t187620 = object(3); copyInto(t187620, Q6_79439); t187620->put(NM(210), get(P15_79433, NM(210), SITE(118765))); t187620->put(NM(562), get(P15_79433, NM(562), SITE(118766))); Value{t187620}; }), Value((-6.2)), Value(double(i32(num(get(i_79430, NM(492), SITE(118767)))) & i32(63.0)))}; call(G.sleeper_2868, undefined, t187619, uint32_t(4)); });
}
(void)({ const Value t187621[] = {K2_79429, P15_79433, Value(1.9), get(i_79430, NM(492), SITE(118768))}; call(G.lyingDog_2869, undefined, t187621, uint32_t(4)); });
(void)({ const Value t187622 = P15_79433; ({ const Value t187623[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(1.6)}), listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.9)), Value(1.0)})}), listed({listed({Value((-10.4)), Value(0.8)}), listed({Value((-9.9)), Value(1.0)}), listed({Value((-9.9)), Value(1.6)})})}), f12978(listed({Value(101.0), Value(119.0), Value(80.0)}), K2_79429, T6_79432), Value(Jmax(2.4, (0.3 * num(get(B14_79431, NM(302), SITE(118769))))))}; invoke(t187622, NM(210), SITE(118770), t187623, uint32_t(3)); }); });
if (less(get(L5_79438, NM(65), SITE(118771)), Value(0.01), 1)) {
{
(void)({ const Value t187626 = ({ const Value t187624 = K2_79429; ({ const Value t187625[] = {G.WARM12_2819, Value((0.12 * num(get(L5_79438, NM(65), SITE(118772)))))}; invoke(t187624, NM(555), SITE(118773), t187625, uint32_t(2)); }); }); set(c2_79437, NM(27), t187626, SITE(118774)); t187626; });
(void)({ const Value t187627 = c2_79437; ({ const Value t187628[] = {({ const Value t187629 = P15_79433; ({ const Value t187630[] = {Value((-8.0))}; invoke(t187629, NM(477), SITE(118775), t187630, uint32_t(1)); }); }), ({ const Value t187631 = P15_79433; ({ const Value t187632[] = {Value(2.7)}; invoke(t187631, NM(560), SITE(118776), t187632, uint32_t(1)); }); }), Value((17.0 * num(get(B14_79431, NM(302), SITE(118777))))), Value((2.7 * num(get(B14_79431, NM(302), SITE(118778)))))}; invoke(t187627, NM(46), SITE(118779), t187628, uint32_t(4)); }); });
}
}
return undefined;
}
// badlands 91474
Value w12996(const Call& c) { Globals& G = *now_; (void)c;     Value X_79520 = c[0]; Value z_79521 = c[1]; Value base11_79522 = c[2]; Value k_79523 = c[3]; Value sd_79524 = c[4]; 
double off3_79525 = Jmax(0.0, (num(z_79521) - 36.0)); double R6_79526 = (0.5 + (0.5 * num(({ const Value t187772[] = {sd_79524, add(Value(1430.0), k_79523), Value((num(X_79520) / ((num(z_79521) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t187772, uint32_t(3)); }))));
if (less(z_79521, Value(60.0), 0)) {
return base11_79522;
}
if (less(z_79521, Value(5000.0), 1)) {
return ({ const Value t187774 = ({ const Value t187773[] = {Value(300.0), Value(900.0), Value(9000.0)}; call(G.range2_2886, undefined, t187773, uint32_t(3)); }); ({ const Value t187775[] = {X_79520, z_79521, base11_79522, k_79523, sd_79524}; call(t187774, undefined, t187775, uint32_t(5)); }); });
}
Value on14_79527 = ({ const Value t187776[] = {({ const Value t187777[] = {sd_79524, Value((1435.0 + (less(z_79521, Value(1200.0), 1) ? 1.0 : 0.0))), Value((num(X_79520) / (900.0 + (num(z_79521) * 0.4))))}; call(G.noise_269, undefined, t187777, uint32_t(3)); }), Value((-0.34)), Value(0.1)}; call(G.ease_267, undefined, t187776, uint32_t(3)); }); double w_79528 = (less(z_79521, Value(120.0), 0) ? 26.0 : ((num(z_79521) * 0.16) + 22.0)); double h4_79529 = (less(z_79521, Value(120.0), 0) ? 3.0 : (less(z_79521, Value(200.0), 0) ? 8.0 : (less(z_79521, Value(300.0), 0) ? 19.0 : (less(z_79521, Value(600.0), 0) ? 36.0 : (less(z_79521, Value(1200.0), 0) ? 62.0 : (less(z_79521, Value(2400.0), 0) ? 96.0 : 140.0))))));
return ({ Value t187780 = add(base11_79522, Value((off3_79525 * 0.004))); add(t187780, Value((({ double t187779 = ((h4_79529 * 0.1) + (h4_79529 * num(({ const Value t187778[] = {sd_79524, Value((1770.0 + (num(k_79523) * 3.0))), X_79520, Value(w_79528)}; call(G.cone3_2885, undefined, t187778, uint32_t(4)); })))); (t187779 * (0.12 + (0.88 * num(on14_79527)))); }) * (0.6 + (0.5 * R6_79526))))); });
}
// function 93422
Value w13119(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79928 = c.fn->held_()[0]; const Value P15_79929 = c.fn->held_()[1]; const Value l_79937 = c.fn->held_()[2]; const Value a2_79930 = c.fn->held_()[3]; const Value w_79932 = c.fn->held_()[4]; const Value b_79931 = c.fn->held_()[5]; const Value h4_79933 = c.fn->held_()[6];  Value d_79944 = c[0]; Value share9_79945 = c[1]; 
return ({ const Value t188361[] = {K2_79928, P15_79929, l_79937, listed({listed({Value((num(a2_79930) - ((num(d_79944) * num(w_79932)) * 0.06))), add(b_79931, Value((num(h4_79933) * 1.04)))}), listed({Value((num(a2_79930) - ((num(d_79944) * num(w_79932)) * 0.7))), add(b_79931, Value((num(h4_79933) * 1.04)))}), listed({Value((num(a2_79930) - ((num(d_79944) * num(w_79932)) * 0.7))), b_79931}), listed({add(a2_79930, Value(((num(d_79944) * num(w_79932)) * 0.3))), b_79931}), listed({Value((num(a2_79930) - ((num(d_79944) * num(w_79932)) * 0.1))), add(b_79931, Value((num(h4_79933) * 0.3)))})}), Value((0.2 * num(share9_79945)))}; call(G.shade5_2991, undefined, t188361, uint32_t(5)); });
}
// rockpile 93566
Value w13138(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80056 = c[0]; Value i_80057 = c[1]; Value T6_80058 = c[2]; 
Value P15_80059 = ({ const Value t188631[] = {K2_80056, T6_80058, made(SHAPE(963), {Value(Jmax(1.0, ((1.5 / num(get(T6_80058, NM(302), SITE(119310)))) * 0.7)))})}; call(G.kit3_2978, undefined, t188631, uint32_t(3)); }); Value s2_80060 = get(i_80057, NM(492), SITE(119311)); Value l_80061 = Value(array());
{ double e_80062 = 0.0;
for (; (e_80062 < 15.0); (e_80062 = (e_80062 + 1.0))) {
{
double u_80063 = ((num(({ const Value t188633[] = {s2_80060, Value(e_80062)}; call(G.hash_268, undefined, t188633, uint32_t(2)); })) * 2.0) - 1.0); double v_80064 = Jpow(num(({ const Value t188634[] = {s2_80060, Value(e_80062), Value(1.0)}; call(G.hash_268, undefined, t188634, uint32_t(3)); })), 1.3); double w_80065 = (4.0 + (6.0 * num(({ const Value t188635[] = {s2_80060, Value(e_80062), Value(2.0)}; call(G.hash_268, undefined, t188635, uint32_t(3)); }))));
(void)({ const Value t188636 = l_80061; ({ const Value t188637[] = {listed({Value(((u_80063 * 20.0) * (1.0 - (0.5 * v_80064)))), Value((((v_80064 * 12.0) * (1.0 - (0.5 * std::fabs(u_80063)))) - 1.4)), Value(w_80065), Value((w_80065 * (0.6 + (0.35 * num(({ const Value t188638[] = {s2_80060, Value(e_80062), Value(3.0)}; call(G.hash_268, undefined, t188638, uint32_t(3)); })))))), Value(e_80062)})}; invoke(t188636, NM(2), SITE(119312), t188637, uint32_t(1)); }); });
}
} }
(void)({ const Value t188639 = l_80061; ({ const Value t188640[] = {listed({Value((-13.0)), Value((-1.6)), Value(9.0), Value(6.4), Value(40.0)}), listed({Value((-3.0)), Value((-1.6)), Value(11.0), Value(7.0), Value(41.0)}), listed({Value(8.0), Value((-1.6)), Value(10.0), Value(6.0), Value(42.0)}), listed({Value(16.0), Value((-1.4)), Value(7.0), Value(4.4), Value(43.0)})}; invoke(t188639, NM(2), SITE(119313), t188640, uint32_t(4)); }); });
(void)({ const Value t188641 = l_80061; ({ const Value t188642[] = {Value(function(w13139, "", 2, {}, 2))}; invoke(t188641, NM(78), SITE(119314), t188642, uint32_t(1)); }); });
(void)({ const Value t188643 = l_80061; ({ const Value t188644[] = {listed({Value(1.0), Value(9.0), Value(6.0), Value(6.4), Value(44.0)})}; invoke(t188643, NM(2), SITE(119315), t188644, uint32_t(1)); }); });
{ double n3_80068 = 0.0;
for (; ({ double t188646 = n3_80068; less(Value(t188646), lengthOf(l_80061, SITE(119316)), 0); }); (n3_80068 = (n3_80068 + 1.0))) {
{
Value q2_80069 = element(l_80061, n3_80068);
double top3_80070 = (-1.4);
{ double k_80071 = 0.0;
for (; ({ double t188648 = k_80071; (t188648 < n3_80068); }); (k_80071 = (k_80071 + 1.0))) {
{
Value o_80072 = element(l_80061, k_80071);
if (({ double t188651 = std::fabs(({ Value t188649 = element(o_80072, 0.0); (num(t188649) - num(element(q2_80069, 0.0))); })); (t188651 < (num(({ Value t188650 = element(o_80072, 2.0); add(t188650, element(q2_80069, 2.0)); })) * 0.2)); })) {
(void)(top3_80070 = ({ double t188653 = top3_80070; Jmax(t188653, num(({ Value t188652 = element(o_80072, 1.0); add(t188652, Value((num(element(o_80072, 3.0)) * 0.72))); }))); }));
}
}
} }
(void)({ const double t188655 = ({ Value t188654 = element(q2_80069, 1.0); Jmin(num(t188654), top3_80070); }); put(q2_80069, Value(1.0), Value(t188655)); t188655; });
}
} }
(void)({ const Value t188656 = l_80061; ({ const Value t188657[] = {Value(function(w13140, "", 2, {}, 2))}; invoke(t188656, NM(78), SITE(119317), t188657, uint32_t(1)); }); });
for (Walk t188658(l_80061); t188658.next();) { const Value t188659 = listOf(t188658.now()); Value a2_80075 = element(t188659, 0.0); Value b_80076 = element(t188659, 1.0); Value w_80077 = element(t188659, 2.0); Value h4_80078 = element(t188659, 3.0); Value e_80079 = element(t188659, 4.0);
(void)({ const Value t188660[] = {K2_80056, P15_80059, a2_80075, b_80076, w_80077, h4_80078, add(s2_80060, Value((num(e_80079) * 11.0))), ({ Value t188661 = listed({listed({Value(206.0), Value(170.0), Value(138.0)}), listed({Value(194.0), Value(158.0), Value(128.0)}), listed({Value(214.0), Value(180.0), Value(150.0)})}); element(t188661, Jmod(num(e_80079), 3.0)); })}; call(G.block3_2989, undefined, t188660, uint32_t(8)); });
}
return undefined;
}
// function 94176
Value w13192(const Call& c) { (void)c;   const Value K2_80403 = c.fn->held_()[0]; const Value P15_80406 = c.fn->held_()[1];  const Value t189708 = listOf(c[0]); Value a2_80422 = element(t189708, 0.0); Value b_80423 = element(t189708, 1.0); Value e_80424 = c[1]; 
return ({ const Value t189709 = get(K2_80403, NM(186), SITE(119970)); const Value t189710 = element(t189709, (truthy(e_80424) ? TX(257) : TX(258))); ({ const Value t189711[] = {({ const Value t189712 = P15_80406; ({ const Value t189713[] = {a2_80422}; invoke(t189712, NM(477), SITE(119971), t189713, uint32_t(1)); }); }), ({ const Value t189714 = P15_80406; ({ const Value t189715[] = {b_80423}; invoke(t189714, NM(560), SITE(119972), t189715, uint32_t(1)); }); })}; call(t189710, t189709, t189711, uint32_t(2)); }); });
}
// table5 94933
Value w13275(const Call& c) { (void)c;     Value P15_80920 = c[0]; Value a2_80921 = c[1]; Value t191065 = c[2]; if (t191065.undef()) t191065 = Value(1.8); Value w_80922 = t191065; 
(void)({ const Value t191066 = P15_80920; ({ const Value t191067[] = {a2_80921, Value(0.7), w_80922, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t191066, NM(476), SITE(120803), t191067, uint32_t(5)); }); });
(void)({ const Value t191068 = P15_80920; ({ const Value t191069[] = {listed({listed({listed({add(a2_80921, Value(0.2)), Value(0.0)}), listed({add(a2_80921, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_80921, w_80922)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_80921, w_80922)) - 0.2)), Value(0.7)})})}), get(P15_80920, NM(190), SITE(120804)), Value(1.0)}; invoke(t191068, NM(210), SITE(120805), t191069, uint32_t(3)); }); });
return undefined;
}
// function 95160
Value w13303(const Call& c) { (void)c;     Value a2_81073 = c[0]; 
return listed({listed({a2_81073, Value(0.3)}), listed({a2_81073, Value(2.2)})});
}
// cropduster 96018
Value w13401(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81607 = c[0]; Value q2_81608 = c[1]; Value T6_81609 = c[2]; 
Value D11_81610 = ({ const Value t192724[] = {({ Value t192727 = get(K2_81607, NM(502), SITE(121825)); add(t192727, Value((num(({ const Value t192725 = T6_81609; ({ const Value t192726[] = {Value(1.0)}; invoke(t192725, NM(61), SITE(121826), t192726, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_2975, undefined, t192724, uint32_t(1)); }); Value z_81611 = ({ Value t192728 = get(q2_81608, NM(493), SITE(121827)); add(t192728, get(D11_81610, NM(442), SITE(121828))); }); Value x_81612 = ({ const Value t192729 = K2_81607; ({ const Value t192730[] = {({ Value t192731 = get(q2_81608, NM(103), SITE(121829)); add(t192731, get(D11_81610, NM(7), SITE(121830))); }), z_81611}; invoke(t192729, NM(592), SITE(121831), t192730, uint32_t(2)); }); }); Value y_81613 = ({ const Value t192732 = K2_81607; ({ const Value t192733[] = {({ Value t192735 = ({ const Value t192734[] = {K2_81607, get(q2_81608, NM(103), SITE(121832)), z_81611}; call(G.floorOf2_2976, undefined, t192734, uint32_t(3)); }); add(t192735, get(D11_81610, NM(145), SITE(121833))); }), z_81611}; invoke(t192732, NM(593), SITE(121834), t192733, uint32_t(2)); }); }); Value k_81614 = ({ const Value t192736[] = {get(D11_81610, NM(140), SITE(121835)), Value(0.3)}; call(G.broad_2974, undefined, t192736, uint32_t(2)); }); Value P15_81615 = ({ Value t192738 = ({ Obj* t192737 = object(3); copyInto(t192737, T6_81609); t192737->put(NM(7), Value(0.0)); t192737->put(NM(8), Value(0.0)); Value{t192737}; }); f477(K2_81607, t192738, made(SHAPE(272), {k_81614})); });
if ((less(x_81612, Value(({ Value t192739 = get(get(K2_81607, NM(476), SITE(121836)), NM(7), SITE(121837)); (num(t192739) - (60.0 * num(get(T6_81609, NM(302), SITE(121838))))); })), 0) || less(x_81612, ({ Value t192740 = get(K2_81607, NM(595), SITE(121839)); add(t192740, Value((60.0 * num(get(T6_81609, NM(302), SITE(121840)))))); }), 1))) {
return undefined;
}
(void)({ const Value t192741 = get(K2_81607, NM(186), SITE(121841)); invoke(t192741, NM(35), SITE(121842), nullptr, uint32_t(0)); });
(void)({ const Value t192742 = get(K2_81607, NM(186), SITE(121843)); ({ const Value t192743[] = {x_81612, y_81613}; invoke(t192742, NM(187), SITE(121844), t192743, uint32_t(2)); }); });
(void)({ const Value t192744 = get(K2_81607, NM(186), SITE(121845)); ({ const Value t192745[] = {Value(({ double t192746 = (less(k_81614, Value(0.0), 0) ? 1.0 : (-1.0)); (t192746 * num(get(D11_81610, NM(1228), SITE(121846)))); }))}; invoke(t192744, NM(279), SITE(121847), t192745, uint32_t(1)); }); });
if (less(get(D11_81610, NM(1288), SITE(121848)), Value(0.02), 1)) {
{ double e_81616 = 12.0;
for (; (e_81616 > 0.0); (e_81616 = (e_81616 - 1.0))) {
(void)({ Value t192756 = get(K2_81607, NM(186), SITE(121849)); Value t192757 = ({ const Value t192748 = P15_81615; ({ const Value t192749[] = {Value(((-4.0) - (e_81616 * 3.4)))}; invoke(t192748, NM(477), SITE(121850), t192749, uint32_t(1)); }); }); Value t192758 = ({ const Value t192750 = P15_81615; ({ const Value t192751[] = {Value(((-0.6) - (e_81616 * 0.06)))}; invoke(t192750, NM(560), SITE(121851), t192751, uint32_t(1)); }); }); double t192759 = ({ double t192752 = (1.0 + (e_81616 * 0.22)); (t192752 * num(get(P15_81615, NM(302), SITE(121852)))); }); Value t192760 = ({ const Value t192753 = K2_81607; ({ const Value t192754[] = {get(get(K2_81607, NM(207), SITE(121853)), NM(579), SITE(121854)), G.WHITE3_1156, Value((0.3 * num(get(get(K2_81607, NM(207), SITE(121855)), NM(576), SITE(121856)))))}; invoke(t192753, NM(556), SITE(121857), t192754, uint32_t(3)); }); }); double t192761 = ({ double t192755 = (0.3 * num(get(D11_81610, NM(1288), SITE(121858)))); (t192755 * (1.0 - (e_81616 / 13.0))); }); f425(t192756, t192757, t192758, t192759, t192760, Value(t192761), Value(e_81616)); });
} }
}
(void)({ const Value t192762 = P15_81615; ({ const Value t192763[] = {listed({listed({Value((-5.0)), Value(0.4)}), listed({Value((-4.8)), Value(1.1)}), listed({Value((-1.0)), Value(1.5)}), listed({Value(2.6), Value(1.5)}), listed({Value(4.0), Value(0.9)}), listed({Value(3.8), Value(0.2)}), listed({Value((-1.0)), Value((-0.1))})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t192762, NM(562), SITE(121859), t192763, uint32_t(2)); }); });
(void)({ const Value t192764 = P15_81615; ({ const Value t192765[] = {listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.6)), Value(2.4)}), listed({Value((-4.5)), Value(2.4)}), listed({Value((-3.6)), Value(1.1)})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t192764, NM(562), SITE(121860), t192765, uint32_t(2)); }); });
(void)({ const Value t192766 = P15_81615; ({ const Value t192767[] = {listed({listed({Value((-0.8)), Value(1.4)}), listed({Value((-0.5)), Value(2.2)}), listed({Value(0.5), Value(2.2)}), listed({Value(1.0), Value(1.45)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t192766, NM(562), SITE(121861), t192767, uint32_t(2)); }); });
(void)({ const Value t192768 = P15_81615; ({ const Value t192769[] = {Value((-1.6)), Value(0.1), Value(3.6), Value(0.24), listed({Value(206.0), Value(90.0), Value(50.0)})}; invoke(t192768, NM(476), SITE(121862), t192769, uint32_t(5)); }); });
(void)({ const Value t192770 = P15_81615; ({ const Value t192771[] = {Value(1.4), Value((-0.5)), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t192770, NM(349), SITE(121863), t192771, uint32_t(4)); }); });
(void)({ const Value t192772 = P15_81615; ({ const Value t192773[] = {Value(4.15), Value(0.6), Value(0.08), Value(1.3), ({ const Value t192774 = K2_81607; ({ const Value t192775[] = {get(get(K2_81607, NM(207), SITE(121864)), NM(104), SITE(121865)), Value(0.35)}; invoke(t192774, NM(555), SITE(121866), t192775, uint32_t(2)); }); }), Value(false)}; invoke(t192772, NM(564), SITE(121867), t192773, uint32_t(6)); }); });
(void)({ const Value t192776 = get(K2_81607, NM(186), SITE(121868)); invoke(t192776, NM(40), SITE(121869), nullptr, uint32_t(0)); });
return undefined;
}
// people4 96120
Value w13413(const Call& c) { (void)c;     Value K2_81663 = c[0]; Value i_81664 = c[1]; Value z_81665 = c[2]; Value l_81666 = c[3]; 
if (((less(get(get(K2_81663, NM(501), SITE(121961)), NM(489), SITE(121962)), Value(0.3), 1) && !truthy(get(({ Value t192905 = get(K2_81663, NM(646), SITE(121963)); element(t192905, get(K2_81663, NM(647), SITE(121964))); }), NM(487), SITE(121965)))) || (less(get(get(K2_81663, NM(207), SITE(121966)), NM(630), SITE(121967)), Value((-6.0)), 0) && !truthy(get(({ Value t192906 = get(K2_81663, NM(646), SITE(121968)); element(t192906, get(K2_81663, NM(647), SITE(121969))); }), NM(487), SITE(121970)))))) {
return undefined;
}
(void)({ const Value t192907 = l_81666; ({ const Value t192908[] = {Value(function(w13414, "", 2, {K2_81663, i_81664, z_81665}, 2))}; invoke(t192907, NM(21), SITE(121971), t192908, uint32_t(1)); }); });
return undefined;
}
// function 96627
Value w13458(const Call& c) { (void)c;     Value __81999 = c[0]; Value j_82000 = c[1]; 
return listed({listed({Value((-5.0)), Value((num(j_82000) * 0.52))}), listed({Value(5.0), Value((num(j_82000) * 0.52))})});
}
// h4 97618
Value f13527(double n4_82381, Value s2_82375) { Globals& G = *now_; 
return ({ const Value t194422[] = {s2_82375, Value(n4_82381)}; call(G.hash_268, undefined, t194422, uint32_t(2)); });
}
// basin 97959
Value w13577(const Call& c) { (void)c;     Value P15_82518 = c[0]; Value col_82519 = c[1]; Value up6_82520 = c[2]; Value fill_82521 = c[3]; 
(void)({ const Value t194622 = P15_82518; ({ const Value t194623[] = {listed({listed({Value((-0.3)), add(up6_82520, Value(0.16))}), listed({Value((-0.2)), up6_82520}), listed({Value(0.2), up6_82520}), listed({Value(0.3), add(up6_82520, Value(0.16))})}), col_82519}; invoke(t194622, NM(562), SITE(122858), t194623, uint32_t(2)); }); });
if (truthy(fill_82521)) {
(void)({ const Value t194624 = P15_82518; ({ const Value t194625[] = {listed({listed({Value((-0.27)), add(up6_82520, Value(0.16))}), listed({Value((-0.1)), add(up6_82520, Value(0.32))}), listed({Value(0.12), add(up6_82520, Value(0.33))}), listed({Value(0.27), add(up6_82520, Value(0.16))})}), fill_82521}; invoke(t194624, NM(562), SITE(122859), t194625, uint32_t(2)); }); });
}
return undefined;
}
// fireside 98287
Value w13649(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82828 = c[0]; Value q2_82829 = c[1]; Value T6_82830 = c[2]; 
Value P15_82831 = ({ const Value t195286[] = {K2_82828, q2_82829, T6_82830}; call(G.straight3_3097, undefined, t195286, uint32_t(3)); });
(void)({ const Value t195287[] = {K2_82828, P15_82831, Value(0.0), Value(1.0), Value(8.0), Value(0.16)}; call(G.smoke2_3093, undefined, t195287, uint32_t(6)); });
{ double j_82832 = 0.0;
for (; (j_82832 < 3.0); (j_82832 = (j_82832 + 1.0))) {
(void)({ const Value t195289 = K2_82828; ({ const Value t195290[] = {({ Value t195292 = get(q2_82829, NM(103), SITE(123268)); add(t195292, ({ Value t195291 = listed({Value((-1.9)), Value(1.7), Value(2.7)}); element(t195291, j_82832); })); }), ({ Value t195294 = get(q2_82829, NM(493), SITE(123269)); add(t195294, ({ Value t195293 = listed({Value(0.2), Value(0.3), Value((-0.3))}); element(t195293, j_82832); })); }), ({ Obj* t195295 = object(4); copyInto(t195295, ({ const Value t195296 = K2_82828; ({ const Value t195297[] = {({ Value t195298 = get(q2_82829, NM(495), SITE(123270)); add(t195298, Value(j_82832)); })}; invoke(t195296, NM(631), SITE(123271), t195297, uint32_t(1)); }); })); t195295->put(NM(361), TX(1320)); t195295->put(NM(801), TX(2171)); t195295->put(NM(370), Value((truthy(j_82832) ? (-1.0) : 1.0))); Value{t195295}; })}; invoke(t195289, NM(505), SITE(123272), t195290, uint32_t(3)); }); });
} }
(void)f2979(K2_82828, P15_82831, 0.0, 1.0);
(void)({ const Value t195299 = P15_82831; ({ const Value t195300[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value((-0.3)), Value(1.02)}), listed({Value(0.3), Value(1.02)}), listed({Value(0.4), Value(0.8)}), listed({Value(0.32), Value(0.5)})}), ({ const Value t195301 = K2_82828; ({ const Value t195302[] = {G.BLACK10_3087, Value(0.85)}; invoke(t195301, NM(555), SITE(123273), t195302, uint32_t(2)); }); })}; invoke(t195299, NM(562), SITE(123274), t195300, uint32_t(2)); }); });
if (less(({ const Value t195303 = T6_82830; ({ const Value t195304[] = {Value(3.0)}; invoke(t195303, NM(61), SITE(123275), t195304, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t195305 = K2_82828; ({ const Value t195306[] = {Value((num(get(q2_82829, NM(103), SITE(123276))) - 2.9)), add(get(q2_82829, NM(493), SITE(123277)), Value(0.3)), ({ Obj* t195307 = object(2); copyInto(t195307, ({ const Value t195308 = K2_82828; ({ const Value t195309[] = {add(get(q2_82829, NM(495), SITE(123278)), Value(6.0))}; invoke(t195308, NM(631), SITE(123279), t195309, uint32_t(1)); }); })); t195307->put(NM(361), TX(1413)); Value{t195307}; })}; invoke(t195305, NM(505), SITE(123280), t195306, uint32_t(3)); }); });
}
return undefined;
}
// tailor 98386
Value w13661(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82903 = c[0]; Value q2_82904 = c[1]; Value T6_82905 = c[2]; 
Value P15_82906 = ({ const Value t195556[] = {K2_82903, q2_82904, T6_82905}; call(G.straight3_3097, undefined, t195556, uint32_t(3)); });
(void)({ const Value t195557[] = {K2_82903, P15_82906, Value(0.0), Value(3.4), Value(2.2), ({ const Value t195558 = T6_82905; ({ const Value t195559[] = {listed({Value(92.0), Value(128.0), Value(146.0)})}; invoke(t195558, NM(204), SITE(123447), t195559, uint32_t(1)); }); })}; call(G.shade6_3107, undefined, t195557, uint32_t(6)); });
(void)({ const Value t195560 = P15_82906; ({ const Value t195561[] = {listed({listed({listed({Value((-1.6)), Value(1.8)}), listed({Value(1.6), Value(1.86)})})}), get(T6_82905, NM(190), SITE(123448)), Value(0.9)}; invoke(t195560, NM(210), SITE(123449), t195561, uint32_t(3)); }); });
{ Box* e_82907 = box(Value(0.0));
for (bool t195562 = false;; t195562 = true) { if (t195562) { e_82907 = box(e_82907->v); (e_82907->v = Value((num(e_82907->v) + 1.0)));
 } if (!less(e_82907->v, Value(4.0), 0)) break;
{
double a2_82908 = ((-1.5) + (num(e_82907->v) * 0.8)); Value col_82909 = ({ const Value t195563 = T6_82905; ({ const Value t195564[] = {({ const Value t195565 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t195566[] = {Value(function(w13662, "", 1, {q2_82904, Value(reinterpret_cast<uint64_t>(e_82907), 0)}, 2))}; invoke(t195565, NM(16), SITE(123450), t195566, uint32_t(1)); }); })}; invoke(t195563, NM(204), SITE(123451), t195564, uint32_t(1)); }); });
(void)({ const Value t195567 = P15_82906; ({ const Value t195568[] = {listed({listed({Value(a2_82908), Value(1.84)}), listed({Value((a2_82908 - 0.12)), Value(1.6)}), listed({Value((a2_82908 + 0.02)), Value(1.55)}), listed({Value((a2_82908 - 0.08)), Value(0.95)}), listed({Value((a2_82908 + 0.5)), Value(0.95)}), listed({Value((a2_82908 + 0.4)), Value(1.55)}), listed({Value((a2_82908 + 0.54)), Value(1.6)}), listed({Value((a2_82908 + 0.42)), Value(1.84)})}), col_82909}; invoke(t195567, NM(562), SITE(123452), t195568, uint32_t(2)); }); });
}
} }
(void)({ const Value t195569[] = {K2_82903, P15_82906, T6_82905, Value(0.5), Value(1.2), ({ const Value t195570 = T6_82905; ({ const Value t195571[] = {listed({Value(132.0), Value(98.0), Value(72.0)})}; invoke(t195570, NM(204), SITE(123453), t195571, uint32_t(1)); }); })}; call(G.table6_3106, undefined, t195569, uint32_t(6)); });
(void)({ const Value t195572 = P15_82906; ({ const Value t195573[] = {listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.2), Value(1.02)}), listed({Value(0.8), Value(1.06)}), listed({Value(0.86), Value(0.72)}), listed({Value(0.7), Value(0.72)}), listed({Value(0.68), Value(0.9)}), listed({Value(0.36), Value(0.9)}), listed({Value(0.36), Value(0.72)})}), ({ const Value t195574 = T6_82905; ({ const Value t195575[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t195574, NM(204), SITE(123454), t195575, uint32_t(1)); }); })}; invoke(t195572, NM(562), SITE(123455), t195573, uint32_t(2)); }); });
(void)({ const Value t195576 = P15_82906; ({ const Value t195577[] = {Value(0.94), Value(0.9), Value(0.1), ({ const Value t195578 = T6_82905; ({ const Value t195579[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t195578, NM(204), SITE(123456), t195579, uint32_t(1)); }); }), Value(true)}; invoke(t195576, NM(349), SITE(123457), t195577, uint32_t(5)); }); });
(void)({ const Value t195580 = K2_82903; ({ const Value t195581[] = {Value((num(get(q2_82904, NM(103), SITE(123458))) - 0.5)), get(q2_82904, NM(493), SITE(123459)), ({ Obj* t195582 = object(3); copyInto(t195582, ({ const Value t195583 = K2_82903; ({ const Value t195584[] = {get(q2_82904, NM(495), SITE(123460))}; invoke(t195583, NM(631), SITE(123461), t195584, uint32_t(1)); }); })); t195582->put(NM(361), TX(1320)); t195582->put(NM(801), TX(1497)); Value{t195582}; })}; invoke(t195580, NM(505), SITE(123462), t195581, uint32_t(3)); }); });
return undefined;
}
// function 98503
Value w13676(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_82986 = c.fn->held_()[0]; const Value q2_82987 = c.fn->held_()[1]; const Value T6_82988 = c.fn->held_()[2];   
{ double j_82993 = 0.0;
for (; (j_82993 < 2.0); (j_82993 = (j_82993 + 1.0))) {
(void)({ const Value t195835 = K2_82986; ({ const Value t195836[] = {Value(({ double t195837 = (num(get(q2_82987, NM(103), SITE(123612))) - 1.5); (t195837 + (j_82993 * 3.0)); })), get(q2_82987, NM(493), SITE(123613)), ({ Obj* t195838 = object(3); copyInto(t195838, ({ const Value t195839 = K2_82986; ({ const Value t195840[] = {({ Value t195841 = get(q2_82987, NM(495), SITE(123614)); add(t195841, Value(j_82993)); })}; invoke(t195839, NM(631), SITE(123615), t195840, uint32_t(1)); }); })); t195838->put(NM(361), TX(1320)); t195838->put(NM(370), Value((truthy(j_82993) ? (-1.0) : 1.0))); Value{t195838}; })}; invoke(t195835, NM(505), SITE(123616), t195836, uint32_t(3)); }); });
} }
(void)({ const Value t195842[] = {K2_82986, q2_82987, made(SHAPE(2043), {({ Value t195845 = listed({TX(139), TX(186), TX(1735)}); element(t195845, double(i32((num(({ const Value t195843 = T6_82988; ({ const Value t195844[] = {Value(3.0)}; invoke(t195843, NM(61), SITE(123617), t195844, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_82987, NM(103), SITE(123618)), Value(6.0)), Value(4.8), TX(13071)})}; call(G.van_3111, undefined, t195842, uint32_t(3)); });
return undefined;
}
// function 99300
Value w13759(const Call& c) { (void)c;     Value a2_83493 = c[0]; 
return listed({listed({a2_83493, Value(0.4)}), listed({add(a2_83493, Value(0.4)), Value(4.6)})});
}
// lines 100542
Value w13886(const Call& c) { (void)c;   const Value c2_83917 = c.fn->held_()[0]; const Value X_83918 = c.fn->held_()[1]; const Value Y_83919 = c.fn->held_()[2]; const Value ink2_83915 = c.fn->held_()[3]; const Value x_83912 = c.fn->held_()[4]; const Value m3_83914 = c.fn->held_()[5]; const Value dir_83916 = c.fn->held_()[6]; const Value y_83913 = c.fn->held_()[7];  Value l_83926 = c[0]; Value col_83927 = c[1]; Value w_83928 = c[2]; 
(void)({ const Value t198725 = c2_83917; invoke(t198725, NM(119), SITE(125515), nullptr, uint32_t(0)); });
for (Walk t198726(l_83926); t198726.next();) { Value q2_83930 = t198726.now();
{ double i_83931 = 0.0;
for (; ({ double t198728 = i_83931; less(Value(t198728), lengthOf(q2_83930, SITE(125516)), 0); }); (i_83931 = (i_83931 + 1.0))) {
(void)({ const Value t198729 = c2_83917; const Value t198730 = element(t198729, (truthy(i_83931) ? TX(257) : TX(258))); ({ const Value t198731[] = {f13883(element(element(q2_83930, i_83931), 0.0), x_83912, m3_83914, dir_83916), Value(f13884(element(element(q2_83930, i_83931), 1.0), y_83913, m3_83914))}; call(t198730, t198729, t198731, uint32_t(2)); }); });
} }
}
(void)({ const Value t198733 = ({ const Value t198732 = col_83927; truthy(t198732) ? t198732 : ink2_83915; }); set(c2_83917, NM(289), t198733, SITE(125517)); t198733; });
Value o_83929 = get(c2_83917, NM(290), SITE(125518));
(void)({ const Value t198735 = ({ const Value t198734 = w_83928; truthy(t198734) ? t198734 : o_83929; }); set(c2_83917, NM(290), t198735, SITE(125519)); t198735; });
(void)({ const Value t198736 = c2_83917; invoke(t198736, NM(291), SITE(125520), nullptr, uint32_t(0)); });
(void)({ const Value t198737 = o_83929; set(c2_83917, NM(290), t198737, SITE(125521)); t198737; });
return undefined;
}
// elephant 102670
Value w14045(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85107 = c[0]; Value q2_85108 = c[1]; Value T6_85109 = c[2]; 
double dir_85110 = (less(({ const Value t201792 = T6_85109; ({ const Value t201793[] = {Value(1.0)}; invoke(t201792, NM(61), SITE(127393), t201793, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85111 = (Jmod(({ double t201796 = (num(get(K2_85107, NM(502), SITE(127394))) * 0.9); (t201796 + (num(({ const Value t201794 = T6_85109; ({ const Value t201795[] = {Value(2.0)}; invoke(t201794, NM(61), SITE(127395), t201795, uint32_t(1)); }); })) * 60.0)); }), 70.0) - 35.0); Value X_85112 = add(get(q2_85108, NM(103), SITE(127396)), Value((dir_85110 * u_85111))); const Value t201798 = listOf(({ const Value t201797[] = {K2_85107, X_85112, get(q2_85108, NM(493), SITE(127397))}; call(G.foot4_3225, undefined, t201797, uint32_t(3)); })); Value x_85113 = element(t201798, 0.0); Value y_85114 = element(t201798, 1.0); Value m3_85115 = element(t201798, 2.0); Value P15_85116 = ({ const Value t201799[] = {K2_85107, x_85113, y_85114, m3_85115, get(T6_85109, NM(190), SITE(127398)), Value(dir_85110)}; call(G.pen5_3174, undefined, t201799, uint32_t(6)); }); Value f3_85117 = get(T6_85109, NM(204), SITE(127399));
(void)({ const Value t201800 = K2_85107; ({ const Value t201801[] = {TX(1604), X_85112, get(q2_85108, NM(493), SITE(127400)), made(SHAPE(2084), {Value(dir_85110), Value((u_85111 * 1.1)), Value((0.1 * std::sin((num(get(K2_85107, NM(502), SITE(127401))) * 0.4)))), TX(13151), TX(13152), Value((num(get(K2_85107, NM(502), SITE(127402))) * 0.9)), TX(13153)})}; invoke(t201800, NM(1152), SITE(127403), t201801, uint32_t(4)); }); });
(void)({ const Value t201802 = P15_85116; ({ const Value t201803[] = {Value((-1.1)), Value(2.62), Value(1.3), Value(0.5), ({ const Value t201804[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(f3_85117, undefined, t201804, uint32_t(1)); })}; invoke(t201802, NM(476), SITE(127404), t201803, uint32_t(5)); }); });
{ double e_85118 = 0.0;
for (; (e_85118 < 5.0); (e_85118 = (e_85118 + 1.0))) {
(void)({ const Value t201806 = P15_85116; ({ const Value t201807[] = {listed({listed({Value(((-1.1) + (e_85118 * 0.26))), Value(3.1)}), listed({Value(((-1.0) + (e_85118 * 0.26))), Value(3.5), Value(((-0.8) + (e_85118 * 0.26))), Value(3.2)}), listed({Value(((-0.9) + (e_85118 * 0.26))), Value(3.1)})}), ({ const Value t201808[] = {listed({Value(186.0), Value(185.0), Value(114.0)})}; call(f3_85117, undefined, t201808, uint32_t(1)); })}; invoke(t201806, NM(747), SITE(127405), t201807, uint32_t(2)); }); });
} }
(void)({ const Value t201809 = P15_85116; ({ const Value t201810[] = {listed({listed({listed({Value(0.84), Value(2.66)}), listed({Value(1.17), Value(2.52)}), listed({Value(1.14), Value(2.24)})})}), ({ const Value t201811[] = {listed({Value(70.0), Value(70.0), Value(84.0)})}; call(f3_85117, undefined, t201811, uint32_t(1)); }), Value(Jmax(1.8, (0.15 * num(m3_85115))))}; invoke(t201809, NM(210), SITE(127406), t201810, uint32_t(3)); }); });
(void)({ const Value t201812 = P15_85116; ({ const Value t201813[] = {listed({listed({listed({Value(1.14), Value(2.26)}), listed({Value(1.12), Value(2.08)}), listed({Value(1.26), Value(2.04)})})}), ({ const Value t201814[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_85117, undefined, t201814, uint32_t(1)); }), Value(Jmax(1.1, (0.08 * num(m3_85115))))}; invoke(t201812, NM(210), SITE(127407), t201813, uint32_t(3)); }); });
(void)({ const Value t201815 = P15_85116; ({ const Value t201816[] = {listed({listed({Value(0.62), Value(2.6)}), listed({Value(0.68), Value(3.16)}), listed({Value(0.98), Value(3.16)}), listed({Value(1.04), Value(2.6)})}), ({ const Value t201817[] = {listed({Value(92.0), Value(116.0), Value(150.0)})}; call(f3_85117, undefined, t201817, uint32_t(1)); })}; invoke(t201815, NM(562), SITE(127408), t201816, uint32_t(2)); }); });
(void)({ const Value t201818 = P15_85116; ({ const Value t201819[] = {Value(0.86), Value(3.32), Value(0.13), ({ const Value t201820[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_85117, undefined, t201820, uint32_t(1)); })}; invoke(t201818, NM(349), SITE(127409), t201819, uint32_t(4)); }); });
(void)({ const Value t201821[] = {K2_85107, ({ const Value t201822 = P15_85116; ({ const Value t201823[] = {Value(0.86)}; invoke(t201822, NM(477), SITE(127410), t201823, uint32_t(1)); }); }), y_85114, m3_85115, Value(3.44), Value(0.26)}; call(G.cone4_3223, undefined, t201821, uint32_t(6)); });
return undefined;
}
// basketboats 102791
Value w14055(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85204 = c[0]; Value q2_85205 = c[1]; Value T6_85206 = c[2]; 
Value P15_85207 = ({ const Value t202052[] = {K2_85204, get(T6_85206, NM(7), SITE(127602)), get(T6_85206, NM(8), SITE(127603)), get(T6_85206, NM(302), SITE(127604)), get(T6_85206, NM(190), SITE(127605))}; call(G.pen5_3174, undefined, t202052, uint32_t(5)); }); Value f3_85208 = get(T6_85206, NM(204), SITE(127606)); double n3_85209 = (3.0 + double(i32((num(({ const Value t202053 = T6_85206; ({ const Value t202054[] = {Value(1.0)}; invoke(t202053, NM(61), SITE(127607), t202054, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const double t202055 = 0.9; set(get(K2_85204, NM(186), SITE(127608)), NM(290), Value(t202055), SITE(127609)); t202055; });
{ double j_85210 = 0.0;
for (; (j_85210 < n3_85209); (j_85210 = (j_85210 + 1.0))) {
{
double a2_85211 = ((j_85210 - (n3_85209 / 2.0)) * 2.6);
(void)({ const Value t202057 = P15_85207; ({ const Value t202058[] = {listed({listed({Value((a2_85211 - 1.05)), Value(0.0)}), listed({Value((a2_85211 - 1.0)), Value(0.82), Value(a2_85211), Value(0.85)}), listed({Value((a2_85211 + 1.0)), Value(0.82), Value((a2_85211 + 1.05)), Value(0.0)})}), ({ const Value t202059[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; call(f3_85208, undefined, t202059, uint32_t(1)); })}; invoke(t202057, NM(747), SITE(127610), t202058, uint32_t(2)); }); });
if (less(get(T6_85206, NM(302), SITE(127611)), Value(3.4), 1)) {
for (Walk t202060(listed({Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6)})); t202060.next();) { Value u_85212 = t202060.now();
(void)({ const Value t202061 = P15_85207; ({ const Value t202062[] = {listed({listed({add(Value(a2_85211), u_85212), Value(0.02)}), listed({Value((a2_85211 + (num(u_85212) * 0.7))), Value(0.5), Value((a2_85211 + (num(u_85212) * 0.3))), Value(0.82)})}), null, ({ const Value t202063 = K2_85204; ({ const Value t202064[] = {G.BLACK12_3166, Value(0.2)}; invoke(t202063, NM(555), SITE(127612), t202064, uint32_t(2)); }); })}; invoke(t202061, NM(747), SITE(127613), t202062, uint32_t(3)); }); });
}
}
}
} }
{
Value X_85213 = ({ Value t202065 = add(get(q2_85205, NM(103), SITE(127614)), Value(7.0)); add(t202065, Value((3.0 * std::sin((num(get(K2_85204, NM(502), SITE(127615))) * 0.1))))); }); const Value t202067 = listOf(({ const Value t202066[] = {K2_85204, X_85213, get(q2_85205, NM(493), SITE(127616))}; call(G.foot4_3225, undefined, t202066, uint32_t(3)); })); Value x_85214 = element(t202067, 0.0); Value y_85215 = element(t202067, 1.0); Value m3_85216 = element(t202067, 2.0); Value Q6_85217 = ({ const Value t202068[] = {K2_85204, x_85214, y_85215, m3_85216, get(T6_85206, NM(190), SITE(127617))}; call(G.pen5_3174, undefined, t202068, uint32_t(5)); });
(void)({ const Value t202069 = K2_85204; ({ const Value t202070[] = {X_85213, get(q2_85205, NM(493), SITE(127618)), ({ Obj* t202071 = object(3); copyInto(t202071, ({ const Value t202072 = K2_85204; ({ const Value t202073[] = {get(q2_85205, NM(495), SITE(127619))}; invoke(t202072, NM(631), SITE(127620), t202073, uint32_t(1)); }); })); t202071->put(NM(496), Value((num(get(K2_85204, NM(502), SITE(127621))) * 2.4))); t202071->put(NM(370), Value(((std::cos((num(get(K2_85204, NM(502), SITE(127622))) * 0.1)) > 0.0) ? 1.0 : (-1.0)))); Value{t202071}; })}; invoke(t202069, NM(505), SITE(127623), t202070, uint32_t(3)); }); });
(void)({ const Value t202074 = Q6_85217; ({ const Value t202075[] = {listed({listed({Value((-1.05)), Value(1.3)}), listed({Value((-1.0)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(1.0), Value(2.2), Value(1.05), Value(1.3)})}), ({ const Value t202076[] = {listed({Value(180.0), Value(144.0), Value(98.0)})}; call(f3_85208, undefined, t202076, uint32_t(1)); })}; invoke(t202074, NM(747), SITE(127624), t202075, uint32_t(2)); }); });
}
return undefined;
}
// roll2 105059
Value w14202(const Call& c) { Globals& G = *now_; (void)c;     Value sd_86260 = c[0]; Value k_86261 = c[1]; Value X_86262 = c[2]; Value z_86263 = c[3]; 
return Value(({ double t205094 = ({ double t205092 = (num(({ const Value t205090[] = {sd_86260, k_86261, Value((num(X_86262) / ((num(z_86263) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t205090, uint32_t(3)); })) * 0.6); (t205092 + (num(({ const Value t205091[] = {sd_86260, add(k_86261, Value(40.0)), Value((num(X_86262) / ((num(z_86263) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t205091, uint32_t(3)); })) * 0.28)); }); (t205094 + (num(({ const Value t205093[] = {sd_86260, add(k_86261, Value(80.0)), Value((num(X_86262) / ((num(z_86263) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t205093, uint32_t(3)); })) * 0.12)); }));
}
// kinds 108129
Value w14434(const Call& c) { Globals& G = *now_; (void)c;     Value R6_87389 = c[0]; 
return ({ Value t208039 = G.POOL_3371; element(t208039, (equal(get(R6_87389, NM(256), SITE(131171)), TX(53)) ? TX(2) : ({ const Value t208038 = get(R6_87389, NM(256), SITE(131169)); truthy(t208038) ? t208038 : (equal(get(R6_87389, NM(91), SITE(131170)), TX(13220)) ? TX(492) : TX(2)); }))); });
}
// without2 108363
Value w14482(const Call& c) { (void)c;     Value l_87582 = c[0]; Value k_87583 = restArgs(c, 1); 
return ({ const Value t208437 = l_87582; ({ const Value t208438[] = {Value(function(w14483, "", 1, {k_87583}, 2))}; invoke(t208437, NM(70), SITE(131337), t208438, uint32_t(1)); }); });
}
// rocket2 109954
Value f14572(double y_87986, Value al_87987, double x_87988, Value c2_87968, Value P15_87974, Value T6_87967) { if (missing(x_87988)) x_87988 = 0.0; 
(void)({ const Value t209348 = c2_87968; invoke(t209348, NM(35), SITE(131889), nullptr, uint32_t(0)); });
(void)({ const Value t209349 = al_87987; set(c2_87968, NM(30), t209349, SITE(131890)); t209349; });
(void)({ const Value t209350 = P15_87974; ({ const Value t209351[] = {listed({listed({Value((x_87988 - 2.2)), Value(y_87986)}), listed({Value((x_87988 - 2.2)), Value((y_87986 + 26.0))}), listed({Value(x_87988), Value((y_87986 + 32.0))}), listed({Value((x_87988 + 2.2)), Value((y_87986 + 26.0))}), listed({Value((x_87988 + 2.2)), Value(y_87986)})}), ({ const Value t209352 = T6_87967; ({ const Value t209353[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; invoke(t209352, NM(559), SITE(131891), t209353, uint32_t(1)); }); })}; invoke(t209350, NM(562), SITE(131892), t209351, uint32_t(2)); }); });
(void)({ const Value t209354 = P15_87974; ({ const Value t209355[] = {listed({listed({Value((x_87988 - 4.0)), Value(y_87986)}), listed({Value((x_87988 - 4.0)), Value((y_87986 + 15.0))}), listed({Value((x_87988 - 3.1)), Value((y_87986 + 17.0))}), listed({Value((x_87988 - 2.2)), Value((y_87986 + 15.0))}), listed({Value((x_87988 - 2.2)), Value(y_87986)})}), ({ const Value t209356 = T6_87967; ({ const Value t209357[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t209356, NM(559), SITE(131893), t209357, uint32_t(1)); }); })}; invoke(t209354, NM(562), SITE(131894), t209355, uint32_t(2)); }); });
(void)({ const Value t209358 = P15_87974; ({ const Value t209359[] = {listed({listed({Value((x_87988 + 4.0)), Value(y_87986)}), listed({Value((x_87988 + 4.0)), Value((y_87986 + 15.0))}), listed({Value((x_87988 + 3.1)), Value((y_87986 + 17.0))}), listed({Value((x_87988 + 2.2)), Value((y_87986 + 15.0))}), listed({Value((x_87988 + 2.2)), Value(y_87986)})}), ({ const Value t209360 = T6_87967; ({ const Value t209361[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t209360, NM(559), SITE(131895), t209361, uint32_t(1)); }); })}; invoke(t209358, NM(562), SITE(131896), t209359, uint32_t(2)); }); });
(void)({ const Value t209362 = c2_87968; invoke(t209362, NM(40), SITE(131897), nullptr, uint32_t(0)); });
return undefined;
}
// keydeer 110869
Value w14651(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88622 = c[0]; Value q2_88623 = c[1]; Value T6_88624 = c[2]; 
double n3_88625 = (1.0 + double(i32((num(({ const Value t211429 = T6_88624; ({ const Value t211430[] = {Value(1.0)}; invoke(t211429, NM(61), SITE(133154), t211430, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_88627 = 0.0;
for (; (j_88627 < n3_88625); (j_88627 = (j_88627 + 1.0))) {
(void)({ const Value t211432 = K2_88622; ({ const Value t211433[] = {TX(2031), ({ Value t211434 = get(q2_88623, NM(103), SITE(133155)); add(t211434, Value((j_88627 * 1.8))); }), ({ Value t211435 = get(q2_88623, NM(493), SITE(133156)); add(t211435, Value((0.4 * j_88627))); }), made(SHAPE(2122), {Value((less(({ const Value t211436 = T6_88624; ({ const Value t211437[] = {Value((4.0 + j_88627))}; invoke(t211436, NM(61), SITE(133157), t211437, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t211438 = (num(get(K2_88622, NM(502), SITE(133158))) * 0.3); (t211438 + (j_88627 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), Value(0.62), TX(13413), Value(({ double t211439 = (num(get(K2_88622, NM(502), SITE(133159))) * 2.0); (t211439 + j_88627); }))})}; invoke(t211432, NM(1152), SITE(133160), t211433, uint32_t(4)); }); });
} }
Value P15_88626 = ({ const Value t211440[] = {K2_88622, T6_88624}; call(G.small6_3422, undefined, t211440, uint32_t(2)); });
(void)({ const Value t211441 = P15_88626; ({ const Value t211442[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.5)})})}), ({ const Value t211443 = T6_88624; ({ const Value t211444[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t211443, NM(204), SITE(133161), t211444, uint32_t(1)); }); }), Value(1.6)}; invoke(t211441, NM(210), SITE(133162), t211442, uint32_t(3)); }); });
(void)({ const Value t211445 = P15_88626; ({ const Value t211446[] = {listed({listed({Value((-3.6)), Value(2.0)}), listed({Value((-3.0)), Value(2.7)}), listed({Value((-2.4)), Value(2.0)}), listed({Value((-3.0)), Value(1.3)})}), ({ const Value t211447 = T6_88624; ({ const Value t211448[] = {listed({Value(226.0), Value(184.0), Value(62.0)})}; invoke(t211447, NM(204), SITE(133163), t211448, uint32_t(1)); }); })}; invoke(t211445, NM(562), SITE(133164), t211446, uint32_t(2)); }); });
(void)({ const Value t211449 = P15_88626; ({ const Value t211450[] = {TX(13414), Value((-3.0)), Value(1.88), Value(0.26), ({ const Value t211451 = K2_88622; ({ const Value t211452[] = {G.BLACK15_3412}; invoke(t211451, NM(555), SITE(133165), t211452, uint32_t(1)); }); })}; invoke(t211449, NM(39), SITE(133166), t211450, uint32_t(5)); }); });
return undefined;
}
// deerherd 111027
Value w14671(const Call& c) { (void)c;     Value K2_88747 = c[0]; Value q2_88748 = c[1]; Value T6_88749 = c[2]; 
{ double j_88750 = 0.0;
for (; (j_88750 < 3.0); (j_88750 = (j_88750 + 1.0))) {
(void)({ const Value t211812 = K2_88747; ({ const Value t211813[] = {TX(2031), ({ Value t211814 = get(q2_88748, NM(103), SITE(133407)); add(t211814, Value((j_88750 * 4.0))); }), ({ Value t211815 = get(q2_88748, NM(493), SITE(133408)); add(t211815, Value((j_88750 * 2.0))); }), made(SHAPE(2126), {Value((less(({ const Value t211816 = T6_88749; ({ const Value t211817[] = {Value((4.0 + j_88750))}; invoke(t211816, NM(61), SITE(133409), t211817, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t211818 = (num(get(K2_88747, NM(502), SITE(133410))) * 0.3); (t211818 + (j_88750 * 2.0)); })) > 0.1) ? 1.0 : 0.0)), TX(13430)})}; invoke(t211812, NM(1152), SITE(133411), t211813, uint32_t(4)); }); });
} }
return undefined;
}
// bikesrow 111149
Value w14689(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88860 = c[0]; Value q2_88861 = c[1]; Value T6_88862 = c[2]; 
Value P15_88863 = ({ const Value t212143[] = {K2_88860, T6_88862}; call(G.small6_3422, undefined, t212143, uint32_t(2)); });
{ double e_88864 = 0.0;
for (; (e_88864 < 6.0); (e_88864 = (e_88864 + 1.0))) {
(void)({ const Value t212145[] = {({ const Value t212146[] = {K2_88860, ({ const Value t212147 = P15_88863; ({ const Value t212148[] = {Value(((-0.9) + (e_88864 * 0.92)))}; invoke(t212147, NM(477), SITE(133636), t212148, uint32_t(1)); }); }), ({ const Value t212149 = P15_88863; ({ const Value t212150[] = {Value(0.0)}; invoke(t212149, NM(560), SITE(133637), t212150, uint32_t(1)); }); }), get(P15_88863, NM(302), SITE(133638)), get(P15_88863, NM(190), SITE(133639))}; call(G.pen5_3174, undefined, t212146, uint32_t(5)); }), Value(std::fabs(num(({ Value t212151 = get(q2_88861, NM(495), SITE(133640)); add(t212151, Value((e_88864 * 2.0))); })))), get(T6_88862, NM(204), SITE(133641))}; call(G.rear_3240, undefined, t212145, uint32_t(3)); });
} }
(void)({ const Value t212152 = P15_88863; ({ const Value t212153[] = {Value((-2.6)), Value(0.0), Value(0.9), Value(1.4), ({ const Value t212154 = T6_88862; ({ const Value t212155[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t212154, NM(204), SITE(133642), t212155, uint32_t(1)); }); })}; invoke(t212152, NM(476), SITE(133643), t212153, uint32_t(5)); }); });
(void)({ const Value t212156 = P15_88863; ({ const Value t212157[] = {TX(13445), Value((-2.15)), Value(0.8), Value(0.3), ({ const Value t212158 = K2_88860; ({ const Value t212159[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t212158, NM(555), SITE(133644), t212159, uint32_t(1)); }); })}; invoke(t212156, NM(39), SITE(133645), t212157, uint32_t(5)); }); });
return undefined;
}
// slough 111660
Value w14728(const Call& c) { Globals& G = *now_; (void)c;     Value sd_89049 = c[0]; Value X_89050 = c[1]; 
Value q2_89051 = ({ const Value t212584[] = {sd_89049, Value(std::floor((num(X_89050) / G.POOL2_3507)))}; call(G.pool3_3508, undefined, t212584, uint32_t(2)); });
return Value((truthy(q2_89051) ? Jmax(0.0, (1.0 - (({ double t212585 = std::fabs((num(X_89050) - num(element(q2_89051, 0.0)))); (t212585 / num(element(q2_89051, 1.0))); }) / 0.9))) : 0.0));
}
// person2 111915
Value w14734(const Call& c) { (void)c;     Value K2_89071 = c[0]; Value X_89072 = c[1]; Value seed2_89073 = c[2]; Value t212610 = c[3]; if (t212610.undef()) t212610 = Value(object()); Value o_89074 = t212610; 
return ({ const Value t212611 = K2_89071; ({ const Value t212612[] = {X_89072, Value(59.4), ({ Obj* t212613 = object(2); copyInto(t212613, ({ const Value t212614 = K2_89071; ({ const Value t212615[] = {seed2_89073}; invoke(t212614, NM(631), SITE(133915), t212615, uint32_t(1)); }); })); copyInto(t212613, o_89074); Value{t212613}; })}; invoke(t212611, NM(505), SITE(133916), t212612, uint32_t(3)); }); });
}
// canetrain 113045
Value w14815(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89691 = c[0]; Value i_89692 = c[1]; Value T6_89693 = c[2]; 
Value P15_89694 = ({ const Value t214619[] = {K2_89691, T6_89693}; call(G.P04_3484, undefined, t214619, uint32_t(2)); }); const Value t214620 = T6_89693; needObject(t214620); Value mat5_89695 = get(t214620, NM(559), SITE(134980)); Value r4_89696 = get(t214620, NM(61), SITE(134981)); double E2_89697 = 260.0; double y_89698 = 1.5;
(void)({ const Value t214621 = P15_89694; ({ const Value t214622[] = {listed({listed({Value((-E2_89697)), Value(0.0)}), listed({Value(((-E2_89697) + 3.0)), Value((y_89698 - 0.3))}), listed({Value((E2_89697 - 3.0)), Value((y_89698 - 0.3))}), listed({Value(E2_89697), Value(0.0)})}), ({ const Value t214623[] = {listed({Value(126.0), Value(118.0), Value(100.0)})}; call(mat5_89695, undefined, t214623, uint32_t(1)); }), Value(false)}; invoke(t214621, NM(562), SITE(134982), t214622, uint32_t(3)); }); });
(void)({ const Value t214624 = P15_89694; ({ const Value t214625[] = {listed({listed({listed({Value(((-E2_89697) + 3.0)), Value((y_89698 - 0.1))}), listed({Value((E2_89697 - 3.0)), Value((y_89698 - 0.1))})})}), ({ const Value t214626[] = {listed({Value(120.0), Value(96.0), Value(80.0)})}; call(mat5_89695, undefined, t214626, uint32_t(1)); }), Value(Jmax(1.4, (0.26 * num(get(P15_89694, NM(302), SITE(134983))))))}; invoke(t214624, NM(210), SITE(134984), t214625, uint32_t(3)); }); });
double u_89699 = (58.0 + (88.0 * std::sin((num(({ Value t214628 = get(K2_89691, NM(502), SITE(134985)); add(t214628, Value((num(({ const Value t214627[] = {Value(1.0)}; call(r4_89696, undefined, t214627, uint32_t(1)); })) * 80.0))); })) * 0.05))));

{ double e_89704 = 0.0;
for (; (e_89704 < 8.0); (e_89704 = (e_89704 + 1.0))) {
{
double a2_89705 = ((u_89699 - 15.0) - (e_89704 * 11.4));
(void)({ const Value t214630 = P15_89694; ({ const Value t214631[] = {Value((a2_89705 - 5.2)), Value((y_89698 + 0.8)), Value(10.4), Value(0.3), ({ const Value t214632[] = {listed({Value(92.0), Value(88.0), Value(84.0)})}; call(mat5_89695, undefined, t214632, uint32_t(1)); })}; invoke(t214630, NM(476), SITE(134986), t214631, uint32_t(5)); }); });
(void)({ const Value t214633 = P15_89694; ({ const Value t214634[] = {listed({listed({Value((a2_89705 - 5.1)), Value((y_89698 + 1.1))}), listed({Value((a2_89705 - 5.0)), Value((y_89698 + 3.6))}), listed({Value((a2_89705 - 2.0)), Value((y_89698 + 4.2))}), listed({Value((a2_89705 + 2.0)), Value((y_89698 + 4.0))}), listed({Value((a2_89705 + 5.0)), Value((y_89698 + 3.6))}), listed({Value((a2_89705 + 5.1)), Value((y_89698 + 1.1))})}), ({ const Value t214635[] = {(less(({ const Value t214636[] = {K2_89691}; call(G.season2_3488, undefined, t214636, uint32_t(1)); }), Value(0.3), 1) ? listed({Value(141.0), Value(138.0), Value(94.0)}) : listed({Value(112.0), Value(104.0), Value(94.0)}))}; call(mat5_89695, undefined, t214635, uint32_t(1)); })}; invoke(t214633, NM(562), SITE(134987), t214634, uint32_t(2)); }); });
(void)({ const Value t214637 = P15_89694; ({ const Value t214638[] = {({ Arr* t214639 = array(3); spread(t214639, ({ const Value t214640[] = {P15_89694, Value((a2_89705 - 5.1)), Value((a2_89705 + 5.1)), Value(7.0), Value((y_89698 + 1.1)), Value((y_89698 + 3.7))}; call(G.rows__3524, undefined, t214640, uint32_t(6)); })); t214639->push(listed({listed({Value((a2_89705 - 5.1)), Value((y_89698 + 3.7))}), listed({Value((a2_89705 + 5.1)), Value((y_89698 + 3.7))})})); t214639->push(listed({listed({Value((a2_89705 - 5.1)), Value((y_89698 + 2.4))}), listed({Value((a2_89705 + 5.1)), Value((y_89698 + 2.4))})})); Value{t214639}; }), ({ const Value t214641[] = {listed({Value(122.0), Value(74.0), Value(58.0)})}; call(mat5_89695, undefined, t214641, uint32_t(1)); }), Value(1.1)}; invoke(t214637, NM(210), SITE(134988), t214638, uint32_t(3)); }); });
for (Walk t214642(listed({Value((-4.0)), Value((-2.8)), Value(2.8), Value(4.0)})); t214642.next();) { Value x_89706 = t214642.now();
(void)f14816(add(Value(a2_89705), x_89706), MISSING, P15_89694, y_89698, mat5_89695);
}
}
} }
Value q2_89701 = ({ const Value t214643[] = {({ Value t214644 = listed({listed({Value(206.0), Value(168.0), Value(72.0)}), listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(186.0), Value(84.0), Value(66.0)})}); element(t214644, Jmod(num(get(i_89692, NM(492), SITE(134989))), 3.0)); })}; call(mat5_89695, undefined, t214643, uint32_t(1)); });
(void)({ const Value t214645 = P15_89694; ({ const Value t214646[] = {Value((u_89699 - 8.4)), Value((y_89698 + 0.8)), Value(17.0), Value(0.5), ({ const Value t214647[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_89695, undefined, t214647, uint32_t(1)); })}; invoke(t214645, NM(476), SITE(134990), t214646, uint32_t(5)); }); });
(void)({ const Value t214648 = P15_89694; ({ const Value t214649[] = {Value((u_89699 - 8.0)), Value((y_89698 + 1.3)), Value(10.6), Value(2.4), q2_89701}; invoke(t214648, NM(476), SITE(134991), t214649, uint32_t(5)); }); });
(void)({ const Value t214650 = P15_89694; ({ const Value t214651[] = {Value((u_89699 + 2.6)), Value((y_89698 + 1.3)), Value(3.0), Value(3.4), q2_89701}; invoke(t214650, NM(476), SITE(134992), t214651, uint32_t(5)); }); });
(void)({ const Value t214652 = P15_89694; ({ const Value t214653[] = {Value((u_89699 + 5.6)), Value((y_89698 + 1.3)), Value(2.8), Value(1.9), q2_89701}; invoke(t214652, NM(476), SITE(134993), t214653, uint32_t(5)); }); });
(void)({ const Value t214654 = P15_89694; ({ const Value t214655[] = {Value((u_89699 + 3.0)), Value((y_89698 + 3.0)), Value(2.2), Value(1.2), ({ const Value t214656[] = {K2_89691, Value(0.4)}; call(G.pane7_3173, undefined, t214656, uint32_t(2)); })}; invoke(t214654, NM(476), SITE(134994), t214655, uint32_t(5)); }); });
(void)({ const Value t214657 = P15_89694; ({ const Value t214658[] = {Value((u_89699 - 8.0)), Value((y_89698 + 2.2)), Value(10.6), Value(0.5), ({ const Value t214659[] = {G.CREAM5_3483}; call(mat5_89695, undefined, t214659, uint32_t(1)); }), Value(false)}; invoke(t214657, NM(476), SITE(134995), t214658, uint32_t(6)); }); });
for (Walk t214660(listed({Value((-6.4)), Value((-4.8)), Value((-3.2)), Value(3.6), Value(5.2), Value(6.8)})); t214660.next();) { Value x_89707 = t214660.now();
(void)f14816(add(Value(u_89699), x_89707), 0.5, P15_89694, y_89698, mat5_89695);
}
(void)({ const Value t214661[] = {K2_89691, P15_89694, listed({listed({Value((u_89699 + 8.6)), Value((y_89698 + 2.4))})}), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_3234, undefined, t214661, uint32_t(6)); });
{ double e_89708 = 0.0;
for (; (e_89708 < 3.0); (e_89708 = (e_89708 + 1.0))) {
{
Value v_89709 = ({ Value t214663 = get(K2_89691, NM(502), SITE(134996)); f417(t214663, 0.6, e_89708, Value(3.0), undefined); });
(void)({ Value t214669 = get(K2_89691, NM(186), SITE(134997)); Value t214670 = ({ const Value t214664 = P15_89694; ({ const Value t214665[] = {Value(((u_89699 - 2.0) - (num(v_89709) * 5.0)))}; invoke(t214664, NM(477), SITE(134998), t214665, uint32_t(1)); }); }); Value t214671 = ({ const Value t214666 = P15_89694; ({ const Value t214667[] = {Value(((y_89698 + 4.2) + (num(v_89709) * 2.0)))}; invoke(t214666, NM(560), SITE(134999), t214667, uint32_t(1)); }); }); double t214672 = ({ Value t214668 = add(Value(0.4), v_89709); (num(t214668) * num(get(P15_89694, NM(302), SITE(135000)))); }); Value t214673 = listed({Value(92.0), Value(90.0), Value(88.0)}); double t214674 = (0.2 * (1.0 - num(v_89709))); f425(t214669, t214670, t214671, t214672, t214673, Value(t214674), Value(e_89708)); });
}
} }
return undefined;
}
// function 113385
Value w14852(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_89918 = c.fn->held_()[0]; const double dir_89923 = num(c.fn->held_()[1]); const Value u_89921 = c.fn->held_()[2]; const Value K2_89917 = c.fn->held_()[3]; const Value T6_89919 = c.fn->held_()[4]; const Value f3_89920 = c.fn->held_()[5];   
{ double e_89924 = 0.0;
for (; (e_89924 < 2.0); (e_89924 = (e_89924 + 1.0))) {
{
Value X_89925 = ({ Value t215415 = get(q2_89918, NM(103), SITE(135405)); add(t215415, Value((dir_89923 * (num(u_89921) - (e_89924 * 7.0))))); }); Value P15_89926 = ({ const Value t215416[] = {K2_89917, T6_89919, X_89925, Value(({ Value t215417 = add(get(q2_89918, NM(493), SITE(135406)), Value(2.0)); (num(t215417) - (e_89924 * 2.0)); })), Value(dir_89923)}; call(G.afloat3_3529, undefined, t215416, uint32_t(5)); }); double s2_89927 = std::sin(({ double t215418 = (num(get(K2_89917, NM(502), SITE(135407))) * 2.0); (t215418 + e_89924); }));
(void)({ const Value t215419 = P15_89926; ({ const Value t215420[] = {listed({listed({Value((-2.7)), Value(0.6)}), listed({Value((-2.3)), Value((-0.05)), Value((-1.8)), Value((-0.05))}), listed({Value(1.8), Value((-0.05))}), listed({Value(2.3), Value((-0.05)), Value(2.7), Value(0.6)}), listed({Value(0.0), Value(0.2), Value((-2.7)), Value(0.6)})}), ({ const Value t215421[] = {(truthy(e_89924) ? listed({Value(84.0), Value(124.0), Value(96.0)}) : listed({Value(196.0), Value(78.0), Value(58.0)}))}; call(f3_89920, undefined, t215421, uint32_t(1)); })}; invoke(t215419, NM(747), SITE(135408), t215420, uint32_t(2)); }); });
for (Walk t215422(listed({listed({Value((-1.3)), Value(0.0)}), listed({Value(1.1), Value(1.0)})})); t215422.next();) { const Value t215423 = listOf(t215422.now()); Value x_89928 = element(t215423, 0.0); Value k_89929 = element(t215423, 1.0);
{
(void)({ const Value t215424[] = {K2_89917, P15_89926, x_89928, Value(0.2), ({ const Value t215425[] = {({ Value t215427 = G.SHADE_3417; element(t215427, Jmod(double(i32(num(add(({ Value t215426 = get(q2_89918, NM(495), SITE(135409)); add(t215426, Value((e_89924 * 2.0))); }), k_89929))) & i32(1023.0)), 6.0)); })}; call(f3_89920, undefined, t215425, uint32_t(1)); }), ({ const Value t215428[] = {(truthy(k_89929) ? listed({Value(150.0), Value(108.0), Value(84.0)}) : listed({Value(188.0), Value(146.0), Value(116.0)}))}; call(f3_89920, undefined, t215428, uint32_t(1)); })}; call(G.body_3494, undefined, t215424, uint32_t(6)); });
(void)({ const Value t215429 = P15_89926; ({ const Value t215430[] = {listed({listed({listed({add(add(x_89928, Value(0.5)), Value((0.2 * s2_89927))), Value(1.3)}), listed({Value((num(add(x_89928, Value(0.2))) - (0.2 * s2_89927))), Value((-0.1))})})}), ({ const Value t215431[] = {listed({Value(176.0), Value(146.0), Value(100.0)})}; call(f3_89920, undefined, t215431, uint32_t(1)); }), Value(1.3)}; invoke(t215429, NM(210), SITE(135410), t215430, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 113591
Value w14874(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_90074 = c.fn->held_()[0]; const Value q2_90075 = c.fn->held_()[1]; const double dir_90077 = num(c.fn->held_()[2]); const Value u_90078 = c.fn->held_()[3]; const Value T6_90076 = c.fn->held_()[4];   
{ double e_90084 = 0.0;
for (; (e_90084 < 6.0); (e_90084 = (e_90084 + 1.0))) {
(void)({ const Value t215874 = K2_90074; ({ const Value t215875[] = {({ Value t215877 = get(q2_90075, NM(103), SITE(135662)); add(t215877, Value((dir_90077 * ({ double t215876 = (num(u_90078) - (truthy(e_90084) ? 1.6 : 0.0)); (t215876 - (e_90084 * 0.8)); })))); }), ({ Value t215878 = get(q2_90075, NM(493), SITE(135663)); add(t215878, Value((Jmod(e_90084, 3.0) * 0.4))); }), ({ Obj* t215879 = object(4); copyInto(t215879, ({ const Value t215880 = K2_90074; ({ const Value t215881[] = {({ Value t215882 = get(q2_90075, NM(495), SITE(135664)); add(t215882, Value(e_90084)); })}; invoke(t215880, NM(631), SITE(135665), t215881, uint32_t(1)); }); })); t215879->put(NM(370), Value(dir_90077)); t215879->put(NM(496), Value(({ double t215883 = (num(u_90078) * 4.0); (t215883 + e_90084); }))); copyInto(t215879, (truthy(e_90084) ? Value(object()) : made(SHAPE(248), {TX(13487), TX(13487)}))); Value{t215879}; })}; invoke(t215874, NM(505), SITE(135666), t215875, uint32_t(3)); }); });
} }
const Value t215886 = listOf(({ const Value t215884[] = {K2_90074, ({ Value t215885 = get(q2_90075, NM(103), SITE(135667)); add(t215885, Value((dir_90077 * num(add(u_90078, Value(0.5)))))); }), get(q2_90075, NM(493), SITE(135668))}; call(G.foot4_3225, undefined, t215884, uint32_t(3)); })); Value x_90080 = element(t215886, 0.0); Value y_90081 = element(t215886, 1.0); Value m3_90082 = element(t215886, 2.0); Value P15_90083 = ({ const Value t215887[] = {K2_90074, x_90080, y_90081, m3_90082, get(T6_90076, NM(190), SITE(135669)), Value(dir_90077)}; call(G.pen5_3174, undefined, t215887, uint32_t(6)); });
(void)({ const Value t215888 = P15_90083; ({ const Value t215889[] = {Value((-0.12)), Value(0.66), Value(0.24), Value(0.34), ({ const Value t215890 = K2_90074; ({ const Value t215891[] = {listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t215890, NM(555), SITE(135670), t215891, uint32_t(1)); }); })}; invoke(t215888, NM(476), SITE(135671), t215889, uint32_t(5)); }); });
(void)({ const Value t215892 = P15_90083; ({ const Value t215893[] = {listed({listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.16)}), listed({Value((-0.3)), Value(1.2)})})}), ({ const Value t215894 = T6_90076; ({ const Value t215895[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; invoke(t215894, NM(204), SITE(135672), t215895, uint32_t(1)); }); }), Value(1.0)}; invoke(t215892, NM(210), SITE(135673), t215893, uint32_t(3)); }); });
(void)({ const Value t215896[] = {K2_90074, ({ const Value t215897 = P15_90083; ({ const Value t215898[] = {Value(0.0)}; invoke(t215897, NM(477), SITE(135674), t215898, uint32_t(1)); }); }), ({ const Value t215899 = P15_90083; ({ const Value t215900[] = {Value(0.83)}; invoke(t215899, NM(560), SITE(135675), t215900, uint32_t(1)); }); }), Value((6.0 * num(m3_90082))), G.WARM19_3477, Value(0.6)}; call(G.glow3_3175, undefined, t215896, uint32_t(6)); });
return undefined;
}
// inTown 113784
Value w14890(const Call& c) { (void)c;     Value K2_90172 = c[0]; Value X_90173 = c[1]; Value t216111 = c[2]; if (t216111.undef()) t216111 = Value(60.0); Value e_90174 = t216111; 
return ({ const Value t216112 = get(K2_90172, NM(450), SITE(135787)); ({ const Value t216113[] = {Value(function(w14891, "", 1, {X_90173, e_90174}, 2))}; invoke(t216112, NM(73), SITE(135788), t216113, uint32_t(1)); }); });
}
// function 113937
Value w14910(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_90227 = c.fn->held_()[0]; const Value K2_90226 = c.fn->held_()[1]; const double z_90228 = num(c.fn->held_()[2]);  Value i_90231 = c[0]; Value X_90232 = c[1]; Value m3_90233 = c[2]; 
double b_90234 = std::floor(({ Value t216229 = add(X_90232, Value(9.0)); (num(t216229) / G.BLOCK_3539); })); Value kind3_90235 = ({ const Value t216230[] = {sd_90227, Value(b_90234)}; call(G.kindOf6_3541, undefined, t216230, uint32_t(2)); });
if (truthy(({ const Value t216239 = ({ const bool t216237 = (!truthy(({ const Value t216231[] = {K2_90226, add(X_90232, Value(9.0))}; call(G.isCity_3543, undefined, t216231, uint32_t(2)); })) || !truthy(({ const Value t216232[] = {K2_90226, add(X_90232, Value(9.0))}; call(G.inTown_3542, undefined, t216232, uint32_t(2)); }))); t216237 ? Value(t216237) : ({ const Value t216236 = ({ const bool t216234 = equal(kind3_90235, TX(13492)); !t216234 ? Value(t216234) : ({ const Value t216233[] = {K2_90226, Value(((b_90234 * G.BLOCK_3539) + 72.0)), Value(40.0)}; call(G.free_3545, undefined, t216233, uint32_t(3)); }); }); !truthy(t216236) ? t216236 : ({ const Value t216235[] = {K2_90226, Value(((b_90234 * G.BLOCK_3539) + 72.0)), Value(150.0)}; call(G.inTown_3542, undefined, t216235, uint32_t(3)); }); }); }); truthy(t216239) ? t216239 : Value(!truthy(({ const Value t216238[] = {K2_90226, add(X_90232, Value(9.0)), Value(10.0)}; call(G.free_3545, undefined, t216238, uint32_t(3)); }))); }))) {
return undefined;
}
if (equal(kind3_90235, TX(32))) {
{
if ((Jmod(Jmod((Jmod(num(i_90231), 8.0) + 8.0), 8.0), 3.0) == 0.0)) {
(void)f3364(K2_90226, i_90231, X_90232, m3_90233);
}
return undefined;
}
}
(void)({ const double t216240 = 0.9; set(get(K2_90226, NM(186), SITE(135877)), NM(290), Value(t216240), SITE(135878)); t216240; });
(void)({ Value t216251 = ({ const Value t216241[] = {K2_90226, ({ const Value t216242 = K2_90226; ({ const Value t216243[] = {X_90232, Value(z_90228)}; invoke(t216242, NM(592), SITE(135879), t216243, uint32_t(2)); }); }), add(({ const Value t216244 = K2_90226; ({ const Value t216245[] = {({ const Value t216246 = get(K2_90226, NM(500), SITE(135880)); ({ const Value t216247[] = {add(X_90232, Value(9.0))}; invoke(t216246, NM(42), SITE(135881), t216247, uint32_t(1)); }); }), Value(z_90228)}; invoke(t216244, NM(593), SITE(135882), t216245, uint32_t(2)); }); }), Value(2.0)), m3_90233, ({ const Value t216248 = K2_90226; ({ const Value t216249[] = {get(K2_90226, NM(49), SITE(135883)), Value(0.7)}; invoke(t216248, NM(555), SITE(135884), t216249, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t216241, uint32_t(5)); }); Value t216252 = Value(function(w14911, "", 1, {sd_90227, i_90231}, 2)); f3305(K2_90226, t216251, t216252, ({ const Value t216250[] = {K2_90226}; call(G.near6_3171, undefined, t216250, uint32_t(1)); }), i_90231, Value(18.0), X_90232); });
(void)({ const Value t216253[] = {K2_90226, i_90231, X_90232, m3_90233}; call(G.terrace3_3551, undefined, t216253, uint32_t(4)); });
return undefined;
}
// function 114592
Value w14962(const Call& c) { (void)c;     Value e_90354 = c[0]; 
return Value((less(get(e_90354, NM(614), SITE(136010)), Value(110.0), 1) && less(get(e_90354, NM(614), SITE(136011)), Value(300.0), 0)));
}
// stack 115696
Value w15062(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90724 = c[0]; Value w_90725 = c[1]; Value h4_90726 = c[2]; Value sd_90727 = c[3]; 
double n3_90728 = Jmax(2.0, Jround((num(h4_90726) / 10.0))); double hh_90729 = (num(h4_90726) / n3_90728);
{ Box* i_90730 = box(Value(0.0));
for (bool t217056 = false;; t217056 = true) { if (t217056) { i_90730 = box(i_90730->v); (i_90730->v = Value((num(i_90730->v) + 1.0)));
 } if (!less(i_90730->v, Value(n3_90728), 0)) break;
{
double W9_90732 = (num(w_90725) * (0.66 + (0.3 * num(f15063(1.0, sd_90727, i_90730))))); double x_90733 = ({ double t217057 = (num(w_90725) - W9_90732); (t217057 * (num(f15063(2.0, sd_90727, i_90730)) - 0.5)); }); Value q2_90734 = ({ Value t217058 = listed({element(G.STONE3_3631, 0.0), element(G.STONE3_3631, 2.0), listed({Value(168.0), Value(122.0), Value(96.0)}), listed({Value(118.0), Value(140.0), Value(146.0)}), element(G.STONE3_3631, 4.0)}); element(t217058, double(i32((num(f15063(3.0, sd_90727, i_90730)) * 5.0)) | i32(0.0))); });
(void)({ const Value t217059 = B14_90724; ({ const Value t217060[] = {Value((x_90733 - (W9_90732 / 2.0))), Value((num(i_90730->v) * hh_90729)), Value(W9_90732), Value((hh_90729 - 0.7)), q2_90734}; invoke(t217059, NM(476), SITE(136421), t217060, uint32_t(5)); }); });
(void)({ const Value t217061 = B14_90724; ({ const Value t217062[] = {Value(((x_90733 - (W9_90732 / 2.0)) + 0.7)), Value(((x_90733 + (W9_90732 / 2.0)) - 0.7)), Value(((num(i_90730->v) * hh_90729) + 0.8)), Value(((num(add(i_90730->v, Value(1.0))) * hh_90729) - 1.4)), Value(3.3), Value(3.4), Value(0.68), Value(0.56), add(sd_90727, i_90730->v), Value(0.66)}; invoke(t217061, NM(1730), SITE(136422), t217062, uint32_t(10)); }); });
if (less(f15063(4.0, sd_90727, i_90730), Value(0.7), 0)) {
(void)({ const Value t217063 = B14_90724; ({ const Value t217064[] = {Value((x_90733 - (W9_90732 / 2.0))), Value(((num(add(i_90730->v, Value(1.0))) * hh_90729) - 0.8)), Value((W9_90732 * (0.4 + (0.6 * num(f15063(5.0, sd_90727, i_90730)))))), Value(1.5), add(sd_90727, i_90730->v)}; invoke(t217063, NM(97), SITE(136423), t217064, uint32_t(5)); }); });
}
if (less(f15063(6.0, sd_90727, i_90730), Value(0.3), 0)) {
(void)({ const Value t217065 = B14_90724; ({ const Value t217066[] = {Value((x_90733 + (W9_90732 * 0.2))), Value(((num(i_90730->v) * hh_90729) + 1.0)), Value((W9_90732 * 0.2)), Value((hh_90729 - 3.0)), ({ const Value t217067 = B14_90724; ({ const Value t217068[] = {G.ROSE_3626, Value(0.5), Value(0.3)}; invoke(t217067, NM(220), SITE(136424), t217068, uint32_t(3)); }); }), Value(0.0)}; invoke(t217065, NM(476), SITE(136425), t217066, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t217069[] = {B14_90724, Value((num(w_90725) * 0.5)), h4_90726, sd_90727}; call(G.roofing_3640, undefined, t217069, uint32_t(4)); });
return undefined;
}
// function 116211
Value w15122(const Call& c) { (void)c;     Value p_91078 = c[0]; Value i_91079 = c[1]; 
return (equal(i_91079, Value(4.0)) ? listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}) : p_91078);
}
// lampDay 116723
Value w15180(const Call& c) { Globals& G = *now_; (void)c;     Value h4_91300 = c[0]; 
return Value(({ Value t218386 = ({ const Value t218384[] = {h4_91300, Value(5.4), Value(7.4)}; call(G.ease_267, undefined, t218384, uint32_t(3)); }); (num(t218386) * (1.0 - num(({ const Value t218385[] = {h4_91300, Value(19.6), Value(21.6)}; call(G.ease_267, undefined, t218385, uint32_t(3)); })))); }));
}
// ground 116758
Value w15198(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91343 = c.fn->held_()[0]; const Value d_91344 = c.fn->held_()[1];  Value X_91349 = c[0]; 
return Value((num(({ const Value t218434 = w_91343; ({ const Value t218435[] = {({ const Value t218436[] = {X_91349, get(d_91344, NM(103), SITE(137148)), get(d_91344, NM(101), SITE(137149))}; call(G.clamp4_264, undefined, t218436, uint32_t(3)); })}; invoke(t218434, NM(42), SITE(137150), t218435, uint32_t(1)); }); })) - 0.35));
}
// height 117466
Value w15226(const Call& c) { (void)c;      
return Value(0.0);
}
// s2 118378
double f15239(Value X_91467, Value sum5_91462) { 
return (num(sum5_91462) - num(X_91467));
}
Value w15239(const Call& c) { (void)c; const Value sum5_91462 = c.fn->held_()[0]; return Value(f15239(c[0], sum5_91462)); }
// tone 118874
Value w15261(const Call& c) { Globals& G = *now_; (void)c;     Value p_91512 = c[0]; 
return (less(p_91512, Value(0.5), 0) ? listed({({ const Value t218710[] = {element(G.RED16_3753, 0.0), element(G.AMBER_3628, 0.0), Value((num(p_91512) * 2.0))}; call(G.mix3_265, undefined, t218710, uint32_t(3)); }), ({ const Value t218711[] = {element(G.RED16_3753, 1.0), element(G.AMBER_3628, 1.0), Value((num(p_91512) * 2.0))}; call(G.mix3_265, undefined, t218711, uint32_t(3)); }), ({ const Value t218712[] = {element(G.RED16_3753, 2.0), element(G.AMBER_3628, 2.0), Value((num(p_91512) * 2.0))}; call(G.mix3_265, undefined, t218712, uint32_t(3)); })}) : listed({({ const Value t218713[] = {element(G.AMBER_3628, 0.0), Value(255.0), Value(((num(p_91512) * 2.0) - 1.0))}; call(G.mix3_265, undefined, t218713, uint32_t(3)); }), ({ const Value t218714[] = {element(G.AMBER_3628, 1.0), Value(240.0), Value(((num(p_91512) * 2.0) - 1.0))}; call(G.mix3_265, undefined, t218714, uint32_t(3)); }), ({ const Value t218715[] = {element(G.AMBER_3628, 2.0), Value(214.0), Value(((num(p_91512) * 2.0) - 1.0))}; call(G.mix3_265, undefined, t218715, uint32_t(3)); })}));
}
// bays 123888
Value w15612(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93375 = c[0]; Value P15_93376 = c[1]; Value x_93377 = c[2]; Value w_93378 = c[3]; Value b_93379 = c[4]; Value h4_93380 = c[5]; Value n3_93381 = c[6]; Value red_93382 = c[7]; Value s2_93383 = c[8]; Value t222909 = c[9]; if (t222909.undef()) t222909 = Value(1.0); Value open11_93384 = t222909; 
Value f3_93385 = ({ const Value t222910[] = {K2_93375}; call(G.near6_3171, undefined, t222910, uint32_t(1)); }); Value wood5_93386 = ({ const Value t222911[] = {(truthy(red_93382) ? G.VERM_3889 : element(G.WOOD5_4001, 1.0))}; call(f3_93385, undefined, t222911, uint32_t(1)); }); double W9_93387 = (num(w_93378) / num(n3_93381));
(void)({ const Value t222912 = P15_93376; ({ const Value t222913[] = {Value((num(x_93377) - (num(w_93378) / 2.0))), b_93379, w_93378, h4_93380, ({ const Value t222914[] = {G.PLASTER4_4002}; call(f3_93385, undefined, t222914, uint32_t(1)); })}; invoke(t222912, NM(476), SITE(139635), t222913, uint32_t(5)); }); });
{ double e_93388 = 0.0;
for (; less(Value(e_93388), n3_93381, 0); (e_93388 = (e_93388 + 1.0))) {
{
double a2_93389 = ({ double t222916 = (num(x_93377) - (num(w_93378) / 2.0)); (t222916 + (e_93388 * W9_93387)); }); bool mid6_93390 = less(Value(std::fabs(({ double t222917 = e_93388; (t222917 - ((num(n3_93381) - 1.0) / 2.0)); }))), open11_93384, 2);
if (mid6_93390) {
(void)({ const Value t222918[] = {K2_93375, P15_93376, Value((a2_93389 + 0.1)), b_93379, Value((W9_93387 - 0.2)), Value((num(h4_93380) * 0.72)), Value(4.0), s2_93383, wood5_93386}; call(G.shoji_4004, undefined, t222918, uint32_t(9)); });
} else {
{
(void)({ const Value t222919 = P15_93376; ({ const Value t222920[] = {Value((a2_93389 + 0.1)), b_93379, Value((W9_93387 - 0.2)), Value((num(h4_93380) * 0.34)), ({ const Value t222921[] = {(truthy(red_93382) ? listed({Value(176.0), Value(60.0), Value(42.0)}) : listed({Value(120.0), Value(94.0), Value(70.0)}))}; call(f3_93385, undefined, t222921, uint32_t(1)); })}; invoke(t222919, NM(476), SITE(139636), t222920, uint32_t(5)); }); });
if (less(get(P15_93376, NM(302), SITE(139637)), Value(3.0), 1)) {
(void)({ const Value t222922 = P15_93376; ({ const Value t222923[] = {({ const Value t222924 = global(NM(122), SITE(139638)); ({ const Value t222925[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w15613, "", 2, {Value(a2_93389), Value(W9_93387), b_93379, h4_93380}, 2))}; invoke(t222924, NM(123), SITE(139639), t222925, uint32_t(2)); }); }), ({ const Value t222926[] = {(truthy(red_93382) ? listed({Value(85.0), Value(107.0), Value(76.0)}) : listed({Value(92.0), Value(76.0), Value(60.0)}))}; call(f3_93385, undefined, t222926, uint32_t(1)); }), Value(1.0)}; invoke(t222922, NM(210), SITE(139640), t222923, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t222927 = P15_93376; ({ const Value t222928[] = {({ const Value t222929 = global(NM(122), SITE(139641)); ({ const Value t222930[] = {made(SHAPE(6), {add(n3_93381, Value(1.0))}), Value(function(w15614, "", 2, {x_93377, w_93378, Value(W9_93387), b_93379, h4_93380}, 2))}; invoke(t222929, NM(123), SITE(139642), t222930, uint32_t(2)); }); }), wood5_93386, Value(Jmax(1.2, (0.34 * num(get(P15_93376, NM(302), SITE(139643))))))}; invoke(t222927, NM(210), SITE(139644), t222928, uint32_t(3)); }); });
(void)({ const Value t222931 = P15_93376; ({ const Value t222932[] = {Value(((num(x_93377) - (num(w_93378) / 2.0)) - 0.2)), add(b_93379, Value((num(h4_93380) * 0.74))), add(w_93378, Value(0.4)), Value(0.26), wood5_93386, Value(false)}; invoke(t222931, NM(476), SITE(139645), t222932, uint32_t(6)); }); });
(void)({ const Value t222933 = P15_93376; ({ const Value t222934[] = {Value(((num(x_93377) - (num(w_93378) / 2.0)) - 0.2)), Value((num(add(b_93379, h4_93380)) - 0.3)), add(w_93378, Value(0.4)), Value(0.3), wood5_93386, Value(false)}; invoke(t222933, NM(476), SITE(139646), t222934, uint32_t(6)); }); });
return undefined;
}
// stopsign 127077
Value w15856(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95061 = c[0]; Value q2_95062 = c[1]; Value T6_95063 = c[2]; 
Value P15_95064 = ({ const Value t227661[] = {K2_95061, T6_95063}; call(G.at11_4051, undefined, t227661, uint32_t(2)); }); Value f3_95065 = ({ const Value t227662[] = {K2_95061}; call(G.near6_3171, undefined, t227662, uint32_t(1)); });
(void)({ const Value t227663[] = {K2_95061, P15_95064, Value(0.0), Value(2.7)}; call(G.mast3_4060, undefined, t227663, uint32_t(4)); });
(void)({ const Value t227664 = P15_95064; ({ const Value t227665[] = {listed({listed({Value((-0.48)), Value(2.86)}), listed({Value(0.48), Value(2.86)}), listed({Value(0.0), Value(2.04)})}), ({ const Value t227666[] = {listed({Value(206.0), Value(40.0), Value(40.0)})}; call(f3_95065, undefined, t227666, uint32_t(1)); })}; invoke(t227664, NM(562), SITE(142205), t227665, uint32_t(2)); }); });
(void)({ const Value t227667 = P15_95064; ({ const Value t227668[] = {listed({listed({listed({Value((-0.41)), Value(2.81)}), listed({Value(0.41), Value(2.81)}), listed({Value(0.0), Value(2.12)}), listed({Value((-0.41)), Value(2.81)})})}), ({ const Value t227669[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_95065, undefined, t227669, uint32_t(1)); }), Value(1.0)}; invoke(t227667, NM(210), SITE(142206), t227668, uint32_t(3)); }); });
(void)({ const Value t227670 = P15_95064; ({ const Value t227671[] = {TX(13813), Value(0.0), Value(2.62), Value(0.19), ({ const Value t227672[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_95065, undefined, t227672, uint32_t(1)); })}; invoke(t227670, NM(39), SITE(142207), t227671, uint32_t(5)); }); });
if (less(({ const Value t227673 = T6_95063; ({ const Value t227674[] = {Value(1.0)}; invoke(t227673, NM(61), SITE(142208), t227674, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t227675[] = {K2_95061, P15_95064, Value(0.0), Value(1.5), Value(0.36), Value(function(w15857, "", 0, {P15_95064, f3_95065}, 2))}; call(G.diamond_4061, undefined, t227675, uint32_t(6)); });
}
return undefined;
}
// function 127224
Value w15864(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_95100 = c.fn->held_()[0]; const double low9_95104 = num(c.fn->held_()[1]); const Value P15_95101 = c.fn->held_()[2]; const double y_95102 = num(c.fn->held_()[3]); const double sw_95103 = num(c.fn->held_()[4]); const Value K2_95094 = c.fn->held_()[5]; const Value T6_95097 = c.fn->held_()[6];  Value q2_95105 = c[0]; Value e_95106 = c[1]; 
double a2_95107 = ((-0.4) + (num(e_95106) * 0.4)); double d_95108 = (truthy(({ const bool t227743 = equal(e_95106, Value(1.0)); !t227743 ? Value(t227743) : at19_95100; })) ? low9_95104 : (2.2 + (0.1 * num(e_95106))));
(void)({ const Value t227744 = P15_95101; ({ const Value t227745[] = {listed({listed({Value(a2_95107), Value((y_95102 - 0.42))}), listed({Value((a2_95107 + (sw_95103 * 2.0))), ({ const Value t227746[] = {Value(y_95102), Value(d_95108), Value(0.5)}; call(G.mix3_265, undefined, t227746, uint32_t(3)); }), Value((a2_95107 + sw_95103)), Value((d_95108 + 0.3))})}), null, ({ const Value t227747 = K2_95094; ({ const Value t227748[] = {({ const Value t227749 = T6_95097; ({ const Value t227750[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t227749, NM(876), SITE(142244), t227750, uint32_t(1)); }); })}; invoke(t227747, NM(555), SITE(142245), t227748, uint32_t(1)); }); })}; invoke(t227744, NM(747), SITE(142246), t227745, uint32_t(3)); }); });
(void)({ const Value t227751 = P15_95101; ({ const Value t227752[] = {Value(((a2_95107 - 0.06) + sw_95103)), Value(d_95108), Value(0.12), Value(0.32), ({ const Value t227753 = K2_95094; ({ const Value t227754[] = {({ const Value t227755 = T6_95097; ({ const Value t227756[] = {q2_95105}; invoke(t227755, NM(876), SITE(142247), t227756, uint32_t(1)); }); })}; invoke(t227753, NM(555), SITE(142248), t227754, uint32_t(1)); }); })}; invoke(t227751, NM(476), SITE(142249), t227752, uint32_t(5)); }); });
(void)({ const Value t227757 = P15_95101; ({ const Value t227758[] = {listed({listed({listed({Value((a2_95107 + sw_95103)), Value(d_95108)}), listed({Value(((a2_95107 + 0.13) + sw_95103)), Value((d_95108 - 0.16))})})}), ({ const Value t227759 = K2_95094; ({ const Value t227760[] = {({ const Value t227761 = T6_95097; ({ const Value t227762[] = {listed({Value(180.0), Value(184.0), Value(186.0)})}; invoke(t227761, NM(876), SITE(142250), t227762, uint32_t(1)); }); })}; invoke(t227759, NM(555), SITE(142251), t227760, uint32_t(1)); }); }), Value(1.4)}; invoke(t227757, NM(210), SITE(142252), t227758, uint32_t(3)); }); });
return undefined;
}
// ridge6 127522
Value w15896(const Call& c) { Globals& G = *now_; (void)c;     Value sd_95212 = c[0]; Value k_95213 = c[1]; Value X_95214 = c[2]; Value a2_95215 = c[3]; 
return Value((1.2 - Jhypot(num(({ const Value t227974[] = {sd_95212, k_95213, Value((num(X_95214) / num(a2_95215)))}; call(G.noise_269, undefined, t227974, uint32_t(3)); })), 0.3)));
}
// constructor 128266
Value w15938(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_95351 = c[0]; 
(void)({ const Value t228112 = w_95351; set(self, NM(4), t228112, SITE(142396)); t228112; });
(void)({ const bool t228113 = !!truthy(get(w_95351, NM(680), SITE(142397))); set(self, NM(1746), Value(t228113), SITE(142398)); t228113; });
(void)({ const Value t228114 = construct(global(NM(679), SITE(142399)), nullptr, uint32_t(0)); set(self, NM(586), t228114, SITE(142400)); t228114; });
(void)({ const Value t228115 = self; ({ const Value t228116[] = {Value(0.0)}; invoke(t228115, NM(2649), SITE(142401), t228116, uint32_t(1)); }); });
return self;
}
// function 128669
Value w15987(const Call& c) { (void)c; const Value self = c.fn->held_()[13];  const Value at19_95564 = c.fn->held_()[0]; const Value c3_95626 = c.fn->held_()[1]; const Value k2_95632 = c.fn->held_()[2]; const Value k22_95633 = c.fn->held_()[3]; const Value ox2_95630 = c.fn->held_()[4]; const Value oy2_95631 = c.fn->held_()[5]; const Value see3_95634 = c.fn->held_()[6]; Box* leaf4_95575 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* hue3_95574 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_95573 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* draw5_95565 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value m4_95629 = c.fn->held_()[11]; Box* notes_95572 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value K2_95637 = c[0]; 
(void)({ const Value t228711 = self; ({ const Value t228712[] = {Value(false)}; invoke(t228711, NM(121), SITE(142829), t228712, uint32_t(1)); }); });
(void)({ const bool t228713 = (less(get(get(K2_95637, NM(207), SITE(142830)), NM(65), SITE(142831)), Value(0.1), 1) || equal(get(get(get(K2_95637, NM(500), SITE(142832)), NM(104), SITE(142833)), NM(80), SITE(142834)), TX(191))); set(self, NM(607), Value(t228713), SITE(142835)); t228713; });
Value x_95638 = ({ const Value t228714 = K2_95637; ({ const Value t228715[] = {get(at19_95564, NM(103), SITE(142836)), get(at19_95564, NM(493), SITE(142837))}; invoke(t228714, NM(592), SITE(142838), t228715, uint32_t(2)); }); }); Value y_95639 = ({ const Value t228716 = K2_95637; ({ const Value t228717[] = {get(at19_95564, NM(542), SITE(142839)), get(at19_95564, NM(493), SITE(142840))}; invoke(t228716, NM(593), SITE(142841), t228717, uint32_t(2)); }); });
(void)({ const Value t228718 = c3_95626; ({ const Value t228719[] = {k2_95632, Value(0.0), Value(0.0), k22_95633, Value(((num(ox2_95630) - num(x_95638)) * num(k2_95632))), Value(((num(oy2_95631) - num(y_95639)) * num(k22_95633)))}; invoke(t228718, NM(118), SITE(142842), t228719, uint32_t(6)); }); });
(void)({ const Value t228720 = c3_95626; invoke(t228720, NM(119), SITE(142843), nullptr, uint32_t(0)); });
if (truthy(see3_95634)) {
{
(void)(leaf4_95575->v = ({ const Value t228721 = get(K2_95637, NM(207), SITE(142844)); ({ const Value t228722[] = {listed({Value(104.0), Value(124.0), Value(72.0)})}; invoke(t228721, NM(193), SITE(142845), t228722, uint32_t(1)); }); }));
(void)(hue3_95574->v = Value(function(w15988, "hue3", 1, {K2_95637, at19_95564}, 2)));
(void)(tone3_95573->v = made(SHAPE(2238), {Value(less(get(get(K2_95637, NM(207), SITE(142846)), NM(65), SITE(142847)), Value(0.3), 1)), ({ const Value t228723[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(hue3_95574->v, undefined, t228723, uint32_t(1)); }), ({ const Value t228724[] = {listed({Value(128.0), Value(126.0), Value(120.0)})}; call(hue3_95574->v, undefined, t228724, uint32_t(1)); }), ({ const Value t228725[] = {listed({Value(122.0), Value(118.0), Value(110.0)})}; call(hue3_95574->v, undefined, t228725, uint32_t(1)); }), ({ const Value t228726[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(hue3_95574->v, undefined, t228726, uint32_t(1)); }), listed({({ const Value t228727[] = {listed({Value(92.0), Value(96.0), Value(98.0)})}; call(hue3_95574->v, undefined, t228727, uint32_t(1)); }), ({ const Value t228728[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(hue3_95574->v, undefined, t228728, uint32_t(1)); })}), ({ const Value t228730 = get(K2_95637, NM(640), SITE(142848)); truthy(t228730) ? t228730 : ({ const Value t228729[] = {listed({Value(104.0), Value(122.0), Value(74.0)})}; call(hue3_95574->v, undefined, t228729, uint32_t(1)); }); }), (less(get(K2_95637, NM(613), SITE(142854)), Value(0.4), 1) ? ({ const Value t228731 = K2_95637; ({ const Value t228732[] = {get(get(K2_95637, NM(207), SITE(142849)), NM(104), SITE(142850)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K2_95637, NM(207), SITE(142851)), NM(576), SITE(142852))))))}; invoke(t228731, NM(556), SITE(142853), t228732, uint32_t(3)); }); }) : null)}));
if (truthy(get(at19_95564, NM(817), SITE(142855)))) {
(void)({ const Value t228733[] = {K2_95637}; call(draw5_95565->v, undefined, t228733, uint32_t(1)); });
} else {
(void)(notes_95572->v = ({ Value t228734 = Value(function(w15989, "", 0, {Value(reinterpret_cast<uint64_t>(draw5_95565), 0), K2_95637}, 2)); Value t228735 = Value(function(w15990, "", 1, {k2_95632, ox2_95630, m4_95629}, 2)); f452(t228734, t228735, Value(function(w15991, "", 1, {oy2_95631, k22_95633, m4_95629}, 2)), c3_95626); }));
}
}
} else {
(void)({ const Value t228736[] = {K2_95637}; call(draw5_95565->v, undefined, t228736, uint32_t(1)); });
}
return Value(1.0);
}
// function 128902
Value w16016(const Call& c) { (void)c;   const Value W9_95743 = c.fn->held_()[0];  Value v2_95749 = c[0]; Value i_95750 = c[1]; 
return Value(Jmin(255.0, ({ double t228971 = (num(v2_95749) * 255.0); (t228971 / Jmax(40.0, num(element(W9_95743, i_95750)))); })));
}
// one8 130642
Value w16083(const Call& c) { (void)c;     Value c2_95951 = c[0]; 
return ({ const Value t229212 = c2_95951; ({ const Value t229213[] = {Value(function(w16084, "", 1, {}, 2))}; invoke(t229212, NM(16), SITE(143272), t229213, uint32_t(1)); }); });
}
// function 130867
Value w16112(const Call& c) { (void)c;   const Value W9_96197 = c.fn->held_()[0];  Value x_96205 = c[0]; Value o_96206 = c[1]; 
return ({ const Value t229563 = W9_96197; ({ const Value t229564[] = {o_96206}; invoke(t229563, NM(140), SITE(143419), t229564, uint32_t(1)); }); });
}
// flag 132890
Value w16254(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97035 = c[0]; Value d_97036 = c[1]; Value h4_97037 = c[2]; Value c2_97038 = c[3]; Value t230793 = c[4]; if (t230793.undef()) t230793 = c2_97038; Value c22_97039 = t230793; 
(void)({ const Value t230794 = self; ({ const Value t230795[] = {X_97035, d_97036}; invoke(t230794, NM(81), SITE(144154), t230795, uint32_t(2)); }); });
(void)({ const Value t230796 = self; ({ const Value t230797[] = {X_97035, d_97036, Value(0.0), h4_97037, Value(0.07), get(G.C2_4379, NM(1847), SITE(144155))}; invoke(t230796, NM(725), SITE(144156), t230797, uint32_t(6)); }); });
{ double i_97040 = 0.0;
for (; (i_97040 < 3.0); (i_97040 = (i_97040 + 1.0))) {
(void)({ const Value t230799 = self; ({ const Value t230800[] = {listed({listed({add(X_97035, Value((i_97040 * 0.55))), Value(({ double t230801 = (num(h4_97037) - 1.0); (t230801 + (0.06 * double(i32(i_97040) & i32(1.0)))); })), d_97036}), listed({add(X_97035, Value(((i_97040 + 1.0) * 0.55))), Value(({ double t230802 = (num(h4_97037) - 1.0); (t230802 + (0.06 * double(i32((i_97040 + 1.0)) & i32(1.0)))); })), d_97036}), listed({add(X_97035, Value(((i_97040 + 1.0) * 0.55))), Value(({ double t230803 = (num(h4_97037) - 0.05); (t230803 + (0.06 * double(i32((i_97040 + 1.0)) & i32(1.0)))); })), d_97036}), listed({add(X_97035, Value((i_97040 * 0.55))), Value(({ double t230804 = (num(h4_97037) - 0.05); (t230804 + (0.06 * double(i32(i_97040) & i32(1.0)))); })), d_97036})}), ({ const Value t230805[] = {((i_97040 == 1.0) ? c22_97039 : c2_97038), Value((1.0 - (0.06 * i_97040)))}; call(G.dim10_4378, undefined, t230805, uint32_t(2)); })}; invoke(t230799, NM(169), SITE(144157), t230800, uint32_t(2)); }); });
} }
return undefined;
}
// function 133515
Value w16325(const Call& c) { (void)c;   const Value K2_97463 = c.fn->held_()[0]; const Value lime_97467 = c.fn->held_()[1]; const Value bam_97468 = c.fn->held_()[2];  Value X_97556 = c[0]; Value i_97557 = c[1]; Value h4_97558 = c[2]; 
Value E2_97559 = add(X_97556, Value(4.2));
(void)({ double t231787 = (1.05 + (0.3 * num(call(h4_97558, undefined, nullptr, uint32_t(0))))); f16312(X_97556, 0.25, t231787, (0.24 * (num(({ const Value t231786[] = {Value(1.0)}; call(h4_97558, undefined, t231786, uint32_t(1)); })) - 0.5)), K2_97463, bam_97468); });
(void)({ double t231789 = (0.16 + (0.22 * num(({ const Value t231788[] = {Value(2.0)}; call(h4_97558, undefined, t231788, uint32_t(1)); })))); f16313(X_97556, E2_97559, 0.25, 0.92, 0.92, t231789, 0.035, listed({Value(196.0), Value(186.0), Value(160.0)}), K2_97463); });
{ double e_97560 = 1.0;
for (; (e_97560 < 6.0); (e_97560 = (e_97560 + 1.0))) {
if (less(({ const Value t231791[] = {Value(3.0), Value(e_97560)}; call(h4_97558, undefined, t231791, uint32_t(2)); }), Value(0.8), 0)) {
{
double u_97561 = (e_97560 / 6.0); double y_97562 = (0.93 - (((4.0 * u_97561) * (1.0 - u_97561)) * 0.25));
(void)({ const Value t231792 = K2_97463; ({ const Value t231793[] = {listed({listed({add(X_97556, Value((4.2 * u_97561))), Value(y_97562), Value(0.24)}), listed({add(add(X_97556, Value((4.2 * u_97561))), Value(0.1)), Value(y_97562), Value(0.24)}), listed({add(add(X_97556, Value((4.2 * u_97561))), Value(0.08)), Value((y_97562 - 0.26)), Value(0.24)}), listed({add(add(X_97556, Value((4.2 * u_97561))), Value(0.03)), Value((y_97562 - 0.3)), Value(0.24)})}), ({ Value t231794 = listed({listed({Value(186.0), Value(92.0), Value(58.0)}), lime_97467, listed({Value(92.0), Value(122.0), Value(84.0)}), listed({Value(200.0), Value(158.0), Value(80.0)})}); element(t231794, Jmod(num(add(i_97557, Value(e_97560))), 4.0)); })}; invoke(t231792, NM(169), SITE(144575), t231793, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// up 133586
Value w16336(const Call& c) { (void)c;      
return TX(13857);
}
// tar4 135211
Value w16407(const Call& c) { Globals& G = *now_; (void)c;     Value i_97986 = c[0]; Value s2_97987 = c[1]; 
double d_97988 = (num(s2_97987) - num(get(i_97986, NM(103), SITE(145379))));
return Value(({ double t233269 = (30.0 - num(({ const Value t233267[] = {Value(d_97988)}; call(G.verge_2011, undefined, t233267, uint32_t(1)); }))); (t233269 + (equal(get(i_97986, NM(83), SITE(145380)), TX(54)) ? (5.4 * num(({ const Value t233268[] = {Value(d_97988)}; call(G.bay3_4449, undefined, t233268, uint32_t(1)); }))) : 0.0)); }));
}
// florida 135544
Value w16421(const Call& c) { Globals& G = *now_; (void)c;     Value R6_98036 = c[0]; 
return ({ Arr* t233312 = array(2); spread(t233312, (truthy(get(R6_98036, NM(3331), SITE(145403))) ? listed({listed({Value(95.0), Value(88.0), Value(108.0), Value(120.0)})}) : Value(array()))); spread(t233312, (truthy(get(R6_98036, NM(1695), SITE(145404))) ? G.FARS_4459 : Value(array()))); Value{t233312}; });
}
// function 136102
Value w16520(const Call& c) { (void)c;     Value f3_98509 = c[0]; 
return Value(((-num(get(f3_98509, NM(1784), SITE(146050)))) - 0.5));
}
// function 136181
Value w16539(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value lats_98591 = c.fn->held_()[0]; const Value h4_98573 = c.fn->held_()[1]; const Value F6_98578 = c.fn->held_()[2]; const Value side8_98599 = c.fn->held_()[3];  Value s2_98602 = c[0]; 
return ({ const Value t234474 = lats_98591; ({ const Value t234475[] = {Value(function(w16540, "", 1, {h4_98573, F6_98578, s2_98602, side8_98599, self}, 2))}; invoke(t234474, NM(16), SITE(146148), t234475, uint32_t(1)); }); });
}
// function 136560
Value w16643(const Call& c) { (void)c;   const Value o_99164 = c.fn->held_()[0];  Value f3_99168 = c[0]; 
return Value((num(({ const Value t235118[] = {f3_99168}; call(o_99164, undefined, t235118, uint32_t(1)); })) - 3.0));
}
// STRIP 138498
Value w16792(const Call& c) { Globals& G = *now_; (void)c;      
return G.STRIP3_4603;
}
// barrier 138501
Value w16795(const Call& c) { Globals& G = *now_; (void)c;      
return G.barrier_8111;
}
// fly 139082
Value w16842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_99981 = c[0]; 
Value g_99982 = get(self, NM(3449), SITE(147566)); double X_99983 = ({ Value t236442 = ({ Value t236440 = get(self, NM(166), SITE(147567)); add(t236440, get(self, NM(557), SITE(147568))); }); (num(t236442) - (num(({ const Value t236441 = get(c2_99981, NM(116), SITE(147569)); truthy(t236441) ? t236441 : Value(0.0); })) * 0.3)); }); Value h4_99984 = get(c2_99981, NM(203), SITE(147570)); Value k_99985 = get(self, NM(83), SITE(147571)); Value v_99986 = get(c2_99981, NM(296), SITE(147572)); double many4_99987 = Jmin(1.0, num(h4_99984)); bool boxy_99988 = (equal(k_99985, TX(769)) || equal(k_99985, TX(766)));
if ((less(get(c2_99981, NM(1991), SITE(147573)), Value(35.0), 1) && (((equal(k_99985, TX(2743)) || boxy_99988) || equal(k_99985, TX(13906))) || equal(k_99985, TX(13907))))) {
{ double n3_99989 = 0.0;
for (; (n3_99989 < ((16.0 * many4_99987) + 4.0)); (n3_99989 = (n3_99989 + 1.0))) {
(void)({ const Value t236444 = self; ({ const Value t236445[] = {get(G.BIT_4571, NM(228), SITE(147574)), Value(((X_99983 - 1.2) + (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t236447 = get(g_99982, NM(227), SITE(147575)); (num(t236447) * num(({ const Value t236446[] = {Value(0.65), Value(0.95)}; call(G.between4_4565, undefined, t236446, uint32_t(2)); }))); })), Value((num(({ const Value t236448[] = {Value((-0.06)), Value(0.34)}; call(G.between4_4565, undefined, t236448, uint32_t(2)); })) * num(v_99986))), ({ const Value t236449[] = {Value(0.5), Value(4.5)}; call(G.between4_4565, undefined, t236449, uint32_t(2)); }), ({ const Value t236450[] = {Value(0.025), Value(0.06)}; call(G.between4_4565, undefined, t236450, uint32_t(2)); }), Value(0.02)}; invoke(t236444, NM(3450), SITE(147576), t236445, uint32_t(7)); }); });
} }
}
if (less(get(c2_99981, NM(1991), SITE(147577)), Value(12.0), 1)) {
{ double n3_99990 = 0.0;
for (; (n3_99990 < ((9.0 * many4_99987) + 1.0)); (n3_99990 = (n3_99990 + 1.0))) {
(void)({ const Value t236452 = self; ({ const Value t236453[] = {get(G.BIT_4571, NM(3447), SITE(147578)), Value(((X_99983 - 0.1) - (num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 0.5))), ({ const Value t236454[] = {Value(0.2), Value(0.8)}; call(G.between4_4565, undefined, t236454, uint32_t(2)); }), Value((num(({ const Value t236455[] = {Value((-0.13)), Value(0.22)}; call(G.between4_4565, undefined, t236455, uint32_t(2)); })) * num(v_99986))), ({ const Value t236456[] = {Value(1.0), Value((3.0 + (4.0 * many4_99987)))}; call(G.between4_4565, undefined, t236456, uint32_t(2)); }), ({ const Value t236457[] = {Value(0.06), Value(0.26)}; call(G.between4_4565, undefined, t236457, uint32_t(2)); }), ({ const Value t236458[] = {Value(0.03), Value(0.1)}; call(G.between4_4565, undefined, t236458, uint32_t(2)); })}; invoke(t236452, NM(3450), SITE(147579), t236453, uint32_t(7)); }); });
} }
}
{ double n3_99991 = 0.0;
for (; (n3_99991 < (5.0 * many4_99987)); (n3_99991 = (n3_99991 + 1.0))) {
(void)({ const Value t236460 = self; ({ const Value t236461[] = {get(G.BIT_4571, NM(3451), SITE(147580)), Value((X_99983 - 0.2)), ({ const Value t236462[] = {Value(0.2), Value(0.6)}; call(G.between4_4565, undefined, t236462, uint32_t(2)); }), Value((num(({ const Value t236463[] = {Value((-0.4)), Value(0.1)}; call(G.between4_4565, undefined, t236463, uint32_t(2)); })) * num(v_99986))), ({ const Value t236464[] = {Value(0.5), Value(5.0)}; call(G.between4_4565, undefined, t236464, uint32_t(2)); }), ({ const Value t236465[] = {Value(0.02), Value(0.05)}; call(G.between4_4565, undefined, t236465, uint32_t(2)); }), Value(0.03)}; invoke(t236460, NM(3450), SITE(147581), t236461, uint32_t(7)); }); });
} }
if ((less(h4_99984, Value(0.3), 1) && (equal(k_99985, TX(2743)) || boxy_99988))) {
(void)({ const Value t236466 = self; ({ const Value t236467[] = {get(G.BIT_4571, NM(3452), SITE(147582)), Value((X_99983 - 0.1)), Value(0.45), Value((((-0.07) * num(v_99986)) - 0.5)), Value((2.2 + (2.0 * many4_99987))), Value((equal(k_99985, TX(766)) ? 1.2 : 0.9)), Value(0.1), Value((-4.0))}; invoke(t236466, NM(3450), SITE(147583), t236467, uint32_t(8)); }); });
}
if ((equal(k_99985, TX(13908)) && less(get(c2_99981, NM(1991), SITE(147584)), Value(20.0), 1))) {
{
(void)({ const Value t236468 = self; ({ const Value t236469[] = {get(G.BIT_4571, NM(471), SITE(147585)), Value((X_99983 - 0.1)), Value(0.3), Value(((-0.1) * num(v_99986))), Value((3.0 + (2.0 * many4_99987))), Value(0.75), Value(0.16), Value(5.0)}; invoke(t236468, NM(3450), SITE(147586), t236469, uint32_t(8)); }); });
(void)({ const Value t236470 = self; ({ const Value t236471[] = {get(G.BIT_4571, NM(390), SITE(147587)), Value((X_99983 - 0.1)), Value(0.2), Value(((-0.16) * num(v_99986))), Value((4.0 + (2.0 * many4_99987))), Value(0.5), Value(0.05), Value(9.0)}; invoke(t236470, NM(3450), SITE(147588), t236471, uint32_t(8)); }); });
}
}
if (equal(k_99985, TX(558))) {
{ double n3_99992 = 0.0;
for (; (n3_99992 < 3.0); (n3_99992 = (n3_99992 + 1.0))) {
(void)({ const Value t236473 = self; ({ const Value t236474[] = {get(G.BIT_4571, NM(1529), SITE(147589)), Value((X_99983 - 0.1)), Value((1.9 + (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.6))), Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 7.0)), ({ const Value t236475[] = {Value(3.0), Value(9.0)}; call(G.between4_4565, undefined, t236475, uint32_t(2)); }), Value(0.7), Value(0.09), Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 16.0))}; invoke(t236473, NM(3450), SITE(147590), t236474, uint32_t(8)); }); });
} }
}
if (((equal(get(c2_99981, NM(2163), SITE(147591)), Value(2.0)) && equal(k_99985, TX(2743))) && less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.55), 0))) {
{
(void)({ const double t236476 = 1.0; set(self, NM(441), Value(t236476), SITE(147592)); t236476; });
(void)({ const Value t236477 = self; ({ const Value t236478[] = {get(G.BIT_4571, NM(150), SITE(147593)), ({ Value t236479 = get(self, NM(321), SITE(147594)); add(t236479, get(g_99982, NM(149), SITE(147595))); }), add(get(g_99982, NM(3453), SITE(147596)), Value(0.1)), Value((-num(({ const Value t236480[] = {Value(3.0), Value(6.5)}; call(G.between4_4565, undefined, t236480, uint32_t(2)); })))), ({ const Value t236481[] = {Value(1.5), Value(3.2)}; call(G.between4_4565, undefined, t236481, uint32_t(2)); }), get(g_99982, NM(3453), SITE(147597)), get(g_99982, NM(3453), SITE(147598)), Value(1.0)}; invoke(t236477, NM(3450), SITE(147599), t236478, uint32_t(8)); }); });
}
}
if ((less(h4_99984, Value(0.75), 1) && !truthy(get(c2_99981, NM(211), SITE(147600))))) {
{ double n3_99993 = 0.0;
for (; (n3_99993 < 3.0); (n3_99993 = (n3_99993 + 1.0))) {
(void)({ const Value t236483 = self; ({ const Value t236484[] = {get(G.BIT_4571, NM(979), SITE(147601)), Value(((X_99983 + 0.6) + (n3_99993 * 0.5))), Value(1.1), Value((num(({ const Value t236485[] = {Value(0.05), Value(0.22)}; call(G.between4_4565, undefined, t236485, uint32_t(2)); })) * num(v_99986))), ({ const Value t236486[] = {Value(2.5), Value(6.0)}; call(G.between4_4565, undefined, t236486, uint32_t(2)); }), Value(0.31), Value(0.1), Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 6.0))}; invoke(t236483, NM(3450), SITE(147602), t236484, uint32_t(8)); }); });
} }
}
{ double n3_99994 = 0.0;
for (; (n3_99994 < ((12.0 * many4_99987) + 3.0)); (n3_99994 = (n3_99994 + 1.0))) {
(void)({ const Value t236488 = self; ({ const Value t236489[] = {Value(5.0), Value((X_99983 - num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))))), Value((0.1 + (num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 0.5))), Value(((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 3.0) - 1.0)), Value((num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 2.2)), ({ const Value t236490[] = {Value(1.2), Value(2.6)}; call(G.between4_4565, undefined, t236490, uint32_t(2)); }), Value(1.1)}; invoke(t236488, NM(1018), SITE(147603), t236489, uint32_t(7)); }); });
} }
{ double n3_99995 = 0.0;
for (; (n3_99995 < (16.0 * many4_99987)); (n3_99995 = (n3_99995 + 1.0))) {
(void)({ const Value t236492 = self; ({ const Value t236493[] = {Value((X_99983 - 0.1)), ({ const Value t236494[] = {Value(0.15), Value(0.7)}; call(G.between4_4565, undefined, t236494, uint32_t(2)); }), Value(((-num(({ const Value t236495[] = {Value(0.05), Value(0.35)}; call(G.between4_4565, undefined, t236495, uint32_t(2)); }))) * num(v_99986))), ({ const Value t236496[] = {Value(0.0), Value(5.0)}; call(G.between4_4565, undefined, t236496, uint32_t(2)); }), ({ const Value t236497[] = {Value(0.2), Value(0.6)}; call(G.between4_4565, undefined, t236497, uint32_t(2)); })}; invoke(t236492, NM(3454), SITE(147604), t236493, uint32_t(5)); }); });
} }
return Value(less(get(self, NM(441), SITE(147605)), Value(0.0), 1));
}
// function 140877
Value w16906(const Call& c) { Globals& G = *now_; (void)c;   const Value who3_100178 = c.fn->held_()[0]; const Value gl_100172 = c.fn->held_()[1];   
double w_100179 = 96.0; Value c2_100180 = ({ const Value t236980 = global(NM(5), SITE(148029)); ({ const Value t236981[] = {TX(19)}; invoke(t236980, NM(41), SITE(148030), t236981, uint32_t(1)); }); });
(void)({ const double t236982 = (G.FANS_4357 * w_100179); set(c2_100180, NM(29), Value(t236982), SITE(148031)); t236982; });
(void)({ const double t236983 = ((G.FRAMES_4358 * 2.0) * w_100179); set(c2_100180, NM(42), Value(t236983), SITE(148032)); t236983; });
(void)({ Value t236986 = ({ const Value t236984 = c2_100180; ({ const Value t236985[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t236984, NM(43), SITE(148033), t236985, uint32_t(2)); }); }); f4438(t236986, w_100179, Value(function(w16907, "", 1, {}, 2)), who3_100178); });
Value t_100181 = ({ const Value t236987 = gl_100172; ({ const Value t236988[] = {get(c2_100180, NM(29), SITE(148034)), get(c2_100180, NM(42), SITE(148035))}; invoke(t236987, NM(1434), SITE(148036), t236988, uint32_t(2)); }); });
(void)({ const Value t236989 = gl_100172; ({ const Value t236990[] = {t_100181, c2_100180}; invoke(t236989, NM(204), SITE(148037), t236990, uint32_t(2)); }); });
return t_100181;
}
// eased 141218
Value w16952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!truthy(get(self, NM(606), SITE(148436))) && !truthy(get(get(self, NM(4), SITE(148437)), NM(482), SITE(148438)))));
}
// one11 141449
Value f16978(Value R6_100658, Value m3_100659, Value side8_100649, Value w_100650, Value X_100646, Value z_100647, Value h4_100648, Box* k_100656) { Globals& G = *now_; 
Value F6_100660 = get(R6_100658, NM(138), SITE(148767));
if ((!truthy(F6_100660) || less(m3_100659, Value(0.01), 0))) {
return undefined;
}
double S44_100661 = ((num(side8_100649) * 40.0) + 760.0); Value g_100662 = ({ const Value t237950[] = {get(w_100650, NM(492), SITE(148768)), Value((S44_100661 + 10.0)), Value(({ double t237951 = (num(X_100646) / (90.0 + (num(z_100647) * 0.22))); (t237951 + (num(z_100647) / 700.0)); }))}; call(G.noise_269, undefined, t237950, uint32_t(3)); }); double more8_100663 = (Jmax(0.0, (num(({ const Value t237952 = get(R6_100658, NM(1109), SITE(148769)); truthy(t237952) ? t237952 : Value(0.0); })) - 0.5)) * 1.2); double lo_100664 = ({ Value t237959 = ({ Value t237955 = element(F6_100660, 0.0); add(t237955, Value((46.0 * num(({ const Value t237953[] = {get(w_100650, NM(492), SITE(148770)), Value((S44_100661 + 14.0)), Value(({ double t237954 = (num(X_100646) / 90.0); (t237954 + (num(z_100647) / 160.0)); }))}; call(G.noise_269, undefined, t237953, uint32_t(3)); }))))); }); Jmax(num(t237959), num(({ Value t237958 = add(({ const Value t237956 = w_100650; ({ const Value t237957[] = {X_100646}; invoke(t237956, NM(42), SITE(148771), t237957, uint32_t(1)); }); }), Value(10.0)); add(t237958, Value((50.0 * num(g_100662)))); }))); }); Value hi_100665 = ({ Value t237961 = element(F6_100660, 1.0); add(t237961, Value((110.0 * num(({ const Value t237960[] = {get(w_100650, NM(492), SITE(148772)), Value(S44_100661), Value((num(X_100646) / 220.0))}; call(G.noise_269, undefined, t237960, uint32_t(3)); }))))); });
(void)(k_100656->v = ({ Value t237967 = k_100656->v; add(t237967, Value(({ double t237966 = ({ double t237964 = (num(m3_100659) * num(({ const Value t237962[] = {h4_100648, Value(lo_100664), Value((lo_100664 + 9.0))}; call(G.ease_267, undefined, t237962, uint32_t(3)); }))); (t237964 * (1.0 - num(({ const Value t237963[] = {h4_100648, Value((num(hi_100665) - 30.0)), add(hi_100665, Value(10.0))}; call(G.ease_267, undefined, t237963, uint32_t(3)); })))); }); (t237966 * (1.0 - num(({ const Value t237965[] = {g_100662, Value((0.1 + more8_100663)), Value((0.4 + more8_100663))}; call(G.ease_267, undefined, t237965, uint32_t(3)); })))); }))); }));
return undefined;
}
// function 141858
Value w17064(const Call& c) { (void)c;   const Value p_101028 = c.fn->held_()[0];  Value q2_101034 = c[0]; 
return Value((({ Value t238750 = get(p_101028, NM(103), SITE(149564)); less(t238750, Value((num(get(q2_101034, NM(60), SITE(149565))) - 0.1)), 1); }) && ({ Value t238751 = get(p_101028, NM(103), SITE(149566)); less(t238751, add(get(q2_101034, NM(129), SITE(149567)), Value(0.1)), 0); })));
}
// sow 141884
Value w17066(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101039 = c[0]; Value S44_101040 = c[1]; 
Value list5_101041 = get(out10_101039, NM(100), SITE(149576));
(void)({ const Value t238756 = self; ({ const Value t238757[] = {out10_101039, S44_101040, made(SHAPE(2319), {({ const Value t238758 = list5_101041; ({ const Value t238759[] = {Value(function(w17067, "", 1, {}, 2))}; invoke(t238758, NM(70), SITE(149577), t238759, uint32_t(1)); }); }), ({ const Value t238760 = list5_101041; ({ const Value t238761[] = {Value(function(w17068, "", 1, {}, 2))}; invoke(t238760, NM(70), SITE(149578), t238761, uint32_t(1)); }); }), ({ const Value t238762 = list5_101041; ({ const Value t238763[] = {Value(function(w17069, "", 1, {}, 2))}; invoke(t238762, NM(70), SITE(149579), t238763, uint32_t(1)); }); }), ({ const Value t238764 = list5_101041; ({ const Value t238765[] = {Value(function(w17070, "", 1, {}, 2))}; invoke(t238764, NM(70), SITE(149580), t238765, uint32_t(1)); }); })})}; invoke(t238756, NM(3421), SITE(149581), t238757, uint32_t(3)); }); });
return undefined;
}
// shade10 143030
Value f17236(Value q3_102202, double f3_102203) { 
return listed({Value((num(element(q3_102202, 0.0)) * f3_102203)), Value((num(element(q3_102202, 1.0)) * f3_102203)), Value((num(element(q3_102202, 2.0)) * f3_102203))});
}
// wrap 143180
Value w17251(const Call& c) { (void)c;     Value d_102280 = c[0]; 
return Value((num(d_102280) - ((2.0 * M_PI) * Jround(((num(d_102280) / 2.0) / M_PI)))));
}
// warbird 145174
Value w17375(const Call& c) { Globals& G = *now_; (void)c;     Value s2_102783 = c[0]; const Value t242473 = c[1]; needObject(t242473); Value top3_102784 = get(t242473, NM(13), SITE(153153)); Value tail4_102785 = c[2]; 
Value z0_102786 = ({ const Value t242474[] = {Value(2.32), tail4_102785}; call(G.at13_4764, undefined, t242474, uint32_t(2)); }); Value z1_102787 = ({ const Value t242475[] = {Value(3.86), tail4_102785}; call(G.at13_4764, undefined, t242475, uint32_t(2)); }); double n3_102788 = 8.0; Value edge7_102789 = ({ const Value t242476 = global(NM(122), SITE(153154)); ({ const Value t242477[] = {made(SHAPE(6), {Value((n3_102788 + 1.0))}), Value(function(w17376, "", 2, {z0_102786, z1_102787, Value(n3_102788)}, 2))}; invoke(t242476, NM(123), SITE(153155), t242477, uint32_t(2)); }); });
(void)({ const Value t242478 = s2_102783; ({ const Value t242479[] = {({ const Value t242480 = edge7_102789; ({ const Value t242481[] = {Value(function(w17377, "", 1, {top3_102784}, 2))}; invoke(t242480, NM(16), SITE(153156), t242481, uint32_t(1)); }); }), TX(281)}; invoke(t242478, NM(3553), SITE(153157), t242479, uint32_t(2)); }); });
for (Walk t242482(listed({Value((-1.0)), Value(1.0)})); t242482.next();) { Value d_102793 = t242482.now();
{
double C7_102794 = std::cos((M_PI / 6.0)); double S44_102795 = std::sin((M_PI / 6.0));
Value a2_102798 = ({ const Value t242483[] = {Value(2.38), tail4_102785}; call(G.at13_4764, undefined, t242483, uint32_t(2)); }); Value b_102799 = ({ const Value t242484[] = {Value(3.81), tail4_102785}; call(G.at13_4764, undefined, t242484, uint32_t(2)); });
(void)({ const Value t242485 = s2_102783; ({ const Value t242486[] = {listed({f17379(a2_102798, 0.86, d_102793, C7_102794, S44_102795), f17379(add(a2_102798, Value(5.0)), 1.0, d_102793, C7_102794, S44_102795), f17379(Value((num(b_102799) - 5.0)), 1.0, d_102793, C7_102794, S44_102795), f17379(b_102799, 0.86, d_102793, C7_102794, S44_102795)}), TX(13930)}; invoke(t242485, NM(3553), SITE(153158), t242486, uint32_t(2)); }); });
{ double i_102807 = 0.0;
for (; (i_102807 < 9.0); (i_102807 = (i_102807 + 1.0))) {
for (Walk t242488(listed({Value((-1.0)), Value(1.0)})); t242488.next();) { Value e_102808 = t242488.now();
{
Value p_102809 = ({ double t242490 = (num(e_102808) * 10.4); f17378(t242490, Value(1.2), ({ Value t242489 = add(a2_102798, Value(6.0)); add(t242489, Value((i_102807 * 16.3))); }), d_102793, C7_102794, S44_102795); }); Value q2_102810 = ({ double t242492 = (num(e_102808) * 12.0); f17378(t242492, Value(1.2), ({ Value t242491 = add(a2_102798, Value(6.0)); add(t242491, Value((i_102807 * 16.3))); }), d_102793, C7_102794, S44_102795); });
(void)({ const Value t242493 = s2_102783; ({ const Value t242494[] = {listed({p_102809, q2_102810}), Value(1.0), TX(152), made(SHAPE(1115), {Value(6.0)})}; invoke(t242493, NM(945), SITE(153159), t242494, uint32_t(4)); }); });
}
}
} }
{ double i_102811 = 0.0;
for (; (i_102811 < 6.0); (i_102811 = (i_102811 + 1.0))) {
{
Value z_102812 = ({ const Value t242496[] = {Value((2.52 + (i_102811 * 0.228))), tail4_102785}; call(G.at13_4764, undefined, t242496, uint32_t(2)); });
(void)({ const Value t242497 = s2_102783; ({ const Value t242498[] = {listed({listed({Value((num(d_102793) * 33.0)), Value(88.0), add(z_102812, Value(6.0))}), listed({Value((num(d_102793) * 41.0)), Value(92.5), add(z_102812, Value(4.0))}), listed({Value((num(d_102793) * 46.0)), Value(98.0), Value((num(z_102812) - 1.5))}), listed({Value((num(d_102793) * 48.5)), Value(102.0), Value((num(z_102812) - 7.5))})}), listed({Value(2.9), Value(2.9), Value(2.9), Value(2.7)}), TX(3033), made(SHAPE(2365), {TX(281)})}; invoke(t242497, NM(945), SITE(153160), t242498, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t242499 = s2_102783; ({ const Value t242500[] = {listed({listed({Value(0.0), Value(96.0), ({ const Value t242501[] = {Value(2.42), tail4_102785}; call(G.at13_4764, undefined, t242501, uint32_t(2)); })}), listed({Value(0.0), Value(96.0), ({ const Value t242502[] = {Value(3.76), tail4_102785}; call(G.at13_4764, undefined, t242502, uint32_t(2)); })})}), Value(6.5), TX(597), made(SHAPE(1115), {Value(10.0)})}; invoke(t242499, NM(945), SITE(153161), t242500, uint32_t(4)); }); });
{ double i_102813 = 0.0;
for (; (i_102813 < 3.0); (i_102813 = (i_102813 + 1.0))) {
(void)({ const Value t242504 = s2_102783; ({ const Value t242505[] = {listed({listed({Value((-16.0)), Value(97.0), ({ const Value t242506[] = {Value((2.65 + (i_102813 * 0.456))), tail4_102785}; call(G.at13_4764, undefined, t242506, uint32_t(2)); })}), listed({Value(16.0), Value(97.0), ({ const Value t242507[] = {Value((2.65 + (i_102813 * 0.456))), tail4_102785}; call(G.at13_4764, undefined, t242507, uint32_t(2)); })})}), Value(4.0), TX(597), made(SHAPE(1115), {Value(8.0)})}; invoke(t242504, NM(945), SITE(153162), t242505, uint32_t(4)); }); });
} }
return undefined;
}
// stands2 147672
Value w17588(const Call& c) { (void)c;     Value o_103890 = c[0]; Value H7_103891 = c[1]; 
return (truthy(get(o_103890, NM(1510), SITE(155516))) ? listed({made(SHAPE(2399), {get(o_103890, NM(103), SITE(155508)), ({ const Value t245209[] = {get(o_103890, NM(103), SITE(155509))}; call(H7_103891, undefined, t245209, uint32_t(1)); }), Value(std::atan((({ Value t245212 = ({ const Value t245210[] = {add(get(o_103890, NM(103), SITE(155510)), Value(1.0))}; call(H7_103891, undefined, t245210, uint32_t(1)); }); (num(t245212) - num(({ const Value t245211[] = {Value((num(get(o_103890, NM(103), SITE(155511))) - 1.0))}; call(H7_103891, undefined, t245211, uint32_t(1)); }))); }) / 2.0)))})}) : ({ Value t245214 = get(o_103890, NM(152), SITE(155512)); Value t245215 = get(o_103890, NM(148), SITE(155513)); Value t245216 = get(o_103890, NM(103), SITE(155514)); f854(t245214, t245215, t245216, ({ const Value t245213 = get(o_103890, NM(370), SITE(155515)); truthy(t245213) ? t245213 : Value(1.0); }), H7_103891); }));
}
// place 147775
Value w17597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103944 = c[0]; Value K2_103945 = c[1]; Value s2_103946 = c[2]; Value own9_103947 = c[3]; 
Value w_103948 = get(A3_103944, NM(4), SITE(155734)); Value t_103949 = get(A3_103944, NM(1556), SITE(155735)); Value l_103950 = get(self, NM(117), SITE(155736)); Value tail4_103951 = ({ const Value t245442 = self; Value t245441 = get(t245442, NM(394), SITE(155737)); if (!truthy(t245441)) { t245441 = Value(array()); set(t245442, NM(394), t245441, SITE(155738)); } t245441; });
(void)({ const double t245444 = ({ const double t245443 = 0.0; set(tail4_103951, NM(82), Value(t245443), SITE(155739)); t245443; }); set(l_103950, NM(82), Value(t245444), SITE(155740)); t245444; });
Value land2_103952 = get(get(w_103948, NM(104), SITE(155741)), NM(80), SITE(155742)); Value H7_103953 = Value(function(w17598, "H7", 1, {w_103948}, 2));
Value rolls_103954 = Value(function(w17599, "rolls", 1, {self}, 2));
for (Walk t245445(get(get(self, NM(790), SITE(155743)), NM(117), SITE(155744))); t245445.next();) { Value o_103960 = t245445.now();
{
double d_103961 = (num(get(o_103960, NM(103), SITE(155745))) - num(s2_103946));
if (((d_103961 < (-G.TAIL_4905)) || (d_103961 > 1500.0))) {
continue;
}
bool past_103962 = (d_103961 < (-14.0));
if ((past_103962 && !(less(get(o_103960, NM(370), SITE(155746)), Value(0.0), 1) && less(get(o_103960, NM(3611), SITE(155747)), Value(0.02), 1)))) {
continue;
}
(void)({ const Value t245446[] = {o_103960}; call(rolls_103954, undefined, t245446, uint32_t(1)); });
const Value t245448 = listOf(({ const Value t245447[] = {o_103960, land2_103952}; call(G.keyOf_4904, undefined, t245447, uint32_t(2)); })); Value key7_103963 = element(t245448, 0.0); Value spec2_103964 = element(t245448, 1.0);
Value parts5_103965 = ({ const Value t245449 = get(A3_103944, NM(173), SITE(155748)); ({ const Value t245450[] = {key7_103963, spec2_103964}; invoke(t245449, NM(1137), SITE(155749), t245450, uint32_t(2)); }); });
if (!truthy(parts5_103965)) {
continue;
}
Value aside7_103966 = ({ double t245457 = (-(num(({ const Value t245451 = w_103948; ({ const Value t245452[] = {get(o_103960, NM(103), SITE(155750)), get(o_103960, NM(81), SITE(155751)), get(o_103960, NM(370), SITE(155752))}; invoke(t245451, NM(493), SITE(155753), t245452, uint32_t(3)); }); })) - 30.0)); add(Value(t245457), ({ const Value t245456 = ({ Value t245454; t245454 = get(({ const Value t245455 = get(o_103960, NM(1563), SITE(155754)); if (t245455.none()) goto L245453; get(t245455, NM(124), SITE(155755)); }), NM(271), SITE(155756)); L245453: t245454; }); truthy(t245456) ? t245456 : Value(0.0); })); }); Value bad_103967 = ({ Value t245459; t245459 = ({ const Value t245460 = get(o_103960, NM(1563), SITE(155757)); if (t245460.none()) goto L245458; get(t245460, NM(124), SITE(155758)); }); L245458: t245459; }); Value own__103968 = ({ const Value t245462 = o_103960; Value t245461 = get(t245462, NM(3612), SITE(155759)); if (!truthy(t245461)) { t245461 = Value(object()); set(t245462, NM(3612), t245461, SITE(155760)); } t245461; }); Value st6_103969 = ({ const Value t245463[] = {o_103960, Value(function(w17600, "", 0, {o_103960, H7_103953}, 2))}; call(G.sure_4903, undefined, t245463, uint32_t(2)); });
if (!truthy(st6_103969)) {
continue;
}
if (({ Value t245464 = get(own__103968, NM(502), SITE(155761)); !equal(t245464, get(self, NM(502), SITE(155762))); })) {
{
(void)({ const Value t245465 = get(self, NM(502), SITE(155763)); set(own__103968, NM(502), t245465, SITE(155764)); t245465; });
(void)({ Value t245481 = get(o_103960, NM(103), SITE(155765)); Value t245482 = get(o_103960, NM(370), SITE(155766)); double t245483 = (0.28 * num(get(element(parts5_103965, 0.0), NM(85), SITE(155767)))); Value t245484 = get(self, NM(2637), SITE(155768)); double t245485 = ({ double t245470 = ({ double t245469 = Jpow(num(({ const Value t245466 = get(o_103960, NM(296), SITE(155769)); truthy(t245466) ? t245466 : Value(0.0); })), 2.0); (t245469 * num(get(({ const Value t245467 = t_103949; ({ const Value t245468[] = {get(o_103960, NM(103), SITE(155770)), Value(object())}; invoke(t245467, NM(81), SITE(155771), t245468, uint32_t(2)); }); }), NM(152), SITE(155772)))); }); (t245470 * num(get(o_103960, NM(370), SITE(155773)))); }); Value t245486 = ({ const Value t245471 = get(o_103960, NM(60), SITE(155774)); truthy(t245471) ? t245471 : Value(0.0); }); Value t245487 = (truthy(get(o_103960, NM(1510), SITE(155779))) ? ({ const Value t245472 = G.BIKES2_4899; ({ const Value t245473[] = {get(o_103960, NM(152), SITE(155775))}; invoke(t245472, NM(84), SITE(155776), t245473, uint32_t(1)); }); }) : ({ const Value t245474 = G.TWO_4900; ({ const Value t245475[] = {get(o_103960, NM(152), SITE(155777))}; invoke(t245474, NM(84), SITE(155778), t245475, uint32_t(1)); }); })); Value t245488 = element(parts5_103965, 1.0); f894(own__103968, t245481, aside7_103966, t245482, t245483, t245484, t245485, t245486, t245487, t245488, (truthy((truthy(get(o_103960, NM(1510), SITE(155785))) ? ({ const Value t245477 = G.BIKES2_4899; ({ const Value t245478[] = {get(o_103960, NM(152), SITE(155781))}; invoke(t245477, NM(84), SITE(155782), t245478, uint32_t(1)); }); }) : ({ const Value t245479 = G.TWO_4900; ({ const Value t245480[] = {get(o_103960, NM(152), SITE(155783))}; invoke(t245479, NM(84), SITE(155784), t245480, uint32_t(1)); }); }))) ? ({ const Value t245476 = get(o_103960, NM(787), SITE(155780)); truthy(t245476) ? t245476 : Value(0.0); }) : null)); });
if (truthy(get(o_103960, NM(3012), SITE(155786)))) {
{
if (truthy(get(own__103968, NM(708), SITE(155787)))) {
(void)({ const Value t245489 = get(own__103968, NM(708), SITE(155788)); const Value t245491 = get(t245489, NM(278), SITE(155789)); const Value t245492 = add(t245491, Value(({ double t245493 = (0.8 * num(get(o_103960, NM(3012), SITE(155790)))); (t245493 * num(get(o_103960, NM(370), SITE(155791)))); }))); set(t245489, NM(278), t245492, SITE(155792)); t245492; });
} else {
(void)({ const Value t245494 = own__103968; const Value t245496 = get(t245494, NM(374), SITE(155793)); const Value t245497 = add(t245496, Value(({ double t245498 = (0.09 * num(get(o_103960, NM(3012), SITE(155794)))); (t245498 * num(get(o_103960, NM(370), SITE(155795)))); }))); set(t245494, NM(374), t245497, SITE(155796)); t245497; });
}
(void)({ const double t245499 = 0.0; set(o_103960, NM(3012), Value(t245499), SITE(155797)); t245499; });
}
}
Value g_103970 = get(o_103960, NM(665), SITE(155798));
if (truthy(({ const Value t245501 = g_103970; !truthy(t245501) ? t245501 : Value(({ Value t245500 = get(g_103970, NM(81), SITE(155799)); equal(t245500, get(get(self, NM(790), SITE(155800)), NM(502), SITE(155801))); })); }))) {
{
(void)({ const Value t245502 = get(g_103970, NM(847), SITE(155802)); set(own__103968, NM(847), t245502, SITE(155803)); t245502; });
(void)({ const Value t245503 = get(g_103970, NM(848), SITE(155804)); set(own__103968, NM(848), t245503, SITE(155805)); t245503; });
(void)({ const Value t245504 = get(g_103970, NM(394), SITE(155806)); set(own__103968, NM(394), t245504, SITE(155807)); t245504; });
}
}
}
}
(void)({ const Value t245505 = parts5_103965; ({ const Value t245506[] = {Value(function(w17601, "", 2, {st6_103969, o_103960, t_103949, aside7_103966, own__103968, Value(past_103962), tail4_103951, l_103950, s2_103946, bad_103967}, 2))}; invoke(t245505, NM(21), SITE(155808), t245506, uint32_t(1)); }); });
}
}
Value G22_103955 = (truthy(({ const bool t245508 = ({ Value t245507 = get(get(self, NM(790), SITE(155811)), NM(117), SITE(155812)); equal(t245507, ({ 0.0; undefined; })); }); t245508 ? Value(t245508) : get(w_103948, NM(482), SITE(155813)); })) ? null : get(get(K2_103945, NM(104), SITE(155809)), NM(1516), SITE(155810))); Value here3_103956 = ({ const Value t245513 = G22_103955; !truthy(t245513) ? t245513 : ({ const Value t245511 = ({ const Value t245509 = w_103948; ({ const Value t245510[] = {Value((num(s2_103946) - 260.0)), add(s2_103946, Value(900.0))}; invoke(t245509, NM(100), SITE(155814), t245510, uint32_t(2)); }); }); ({ const Value t245512[] = {Value(function(w17602, "", 1, {}, 2))}; invoke(t245511, NM(70), SITE(155815), t245512, uint32_t(1)); }); }); });
if (truthy(here3_103956)) {
for (Walk t245514(here3_103956); t245514.next();) { Value i_103979 = t245514.now();
for (Walk t245515(({ Arr* t245516 = array(2); spread(t245516, f4563(w_103948, i_103979)); spread(t245516, (equal(get(G22_103955, NM(495), SITE(155817)), i_103979) ? get(G22_103955, NM(117), SITE(155816)) : Value(array()))); Value{t245516}; })); t245515.next();) { Value o_103980 = t245515.now();
{
double d_103981 = (num(get(o_103980, NM(103), SITE(155818))) - num(s2_103946));
if (((d_103981 < (-14.0)) || (d_103981 > 900.0))) {
continue;
}
(void)({ const Value t245517[] = {o_103980}; call(rolls_103954, undefined, t245517, uint32_t(1)); });
if (truthy(({ const Value t245520 = get(o_103980, NM(3606), SITE(155819)); !truthy(t245520) ? t245520 : Value(({ Value t245519 = get(o_103980, NM(3613), SITE(155820)); !equal(t245519, ({ const Value t245518[] = {o_103980}; call(G.nobody_4771, undefined, t245518, uint32_t(1)); })); })); }))) {
{
Value k_103988 = ({ const Value t245521[] = {o_103980, land2_103952}; call(G.specOf_4773, undefined, t245521, uint32_t(2)); });
if (truthy(({ const Value t245522 = get(A3_103944, NM(173), SITE(155821)); ({ Arr* t245523 = array(1); spread(t245523, k_103988); const Value t245523r = invoke(t245522, NM(1137), SITE(155822), t245523->a, uint32_t(t245523->n)); keep(t245523); t245523r; }); }))) {
{
(void)({ const Value t245524 = k_103988; set(o_103980, NM(3606), t245524, SITE(155823)); t245524; });
(void)({ const Value t245526 = ({ const Value t245525[] = {o_103980}; call(G.nobody_4771, undefined, t245525, uint32_t(1)); }); set(o_103980, NM(3613), t245526, SITE(155824)); t245526; });
}
}
}
} else {
if (!truthy(get(o_103980, NM(3606), SITE(155825)))) {
(void)({ const Value t245528 = ({ const Value t245527[] = {o_103980}; call(G.nobody_4771, undefined, t245527, uint32_t(1)); }); set(o_103980, NM(3613), t245528, SITE(155826)); t245528; });
}
}
const Value t245532 = listOf(({ const Value t245530 = o_103980; Value t245529 = get(t245530, NM(3606), SITE(155827)); if (!truthy(t245529)) { t245529 = ({ const Value t245531[] = {o_103980, land2_103952}; call(G.specOf_4773, undefined, t245531, uint32_t(2)); }); set(t245530, NM(3606), t245529, SITE(155828)); } t245529; })); Value key7_103982 = element(t245532, 0.0); Value spec2_103983 = element(t245532, 1.0); Value parts5_103984 = ({ const Value t245533 = get(A3_103944, NM(173), SITE(155829)); ({ const Value t245534[] = {key7_103982, spec2_103983}; invoke(t245533, NM(1137), SITE(155830), t245534, uint32_t(2)); }); });
if (!truthy(parts5_103984)) {
continue;
}
bool still13_103985 = ((less(get(o_103980, NM(442), SITE(155831)), Value(20.0), 1) && equal(get(o_103980, NM(174), SITE(155832)), Value(99.0))) && !truthy(get(o_103980, NM(1585), SITE(155833)))); Value st6_103986 = ({ const Value t245535[] = {o_103980, Value(function(w17603, "", 0, {o_103980, H7_103953}, 2))}; call(G.sure_4903, undefined, t245535, uint32_t(2)); }); Value lie2_103987 = (still13_103985 ? Value(0.0) : ({ const Value t245536[] = {Value(({ Value t245537 = get(o_103980, NM(103), SITE(155834)); (num(t245537) - num(get(i_103979, NM(103), SITE(155835)))); })), get(o_103980, NM(442), SITE(155836))}; call(G.slope_2013, undefined, t245536, uint32_t(2)); }));
if (truthy(st6_103986)) {
(void)({ const Value t245538 = parts5_103984; ({ const Value t245539[] = {Value(function(w17604, "", 2, {st6_103986, Value(still13_103985), o_103980, t_103949, i_103979, l_103950, s2_103946, H7_103953, lie2_103987, w_103948}, 2))}; invoke(t245538, NM(21), SITE(155837), t245539, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(get(w_103948, NM(482), SITE(155838)))) {
(void)({ const Value t245540 = self; ({ const Value t245541[] = {A3_103944, K2_103945, s2_103946, H7_103953}; invoke(t245540, NM(1478), SITE(155839), t245541, uint32_t(4)); }); });
}
(void)({ const Value t245542 = l_103950; ({ const Value t245543[] = {Value(function(w17605, "", 2, {}, 2))}; invoke(t245542, NM(78), SITE(155840), t245543, uint32_t(1)); }); });
if (truthy(own9_103947)) {
{
Value W9_103997 = get(own9_103947, NM(1563), SITE(155841)); Value b_103998 = ({ Value t245545; t245545 = ({ const Value t245546 = W9_103997; if (t245546.none()) goto L245544; get(t245546, NM(124), SITE(155842)); }); L245544: t245545; }); Value gone2_103999 = (truthy(({ const Value t245555 = ({ const Value t245554 = ({ const Value t245553 = W9_103997; !truthy(t245553) ? t245553 : ({ Value t245551; t245551 = ({ const Value t245552 = get(W9_103997, NM(767), SITE(155847)); if (t245552.none()) goto L245550; get(t245552, NM(2195), SITE(155848)); }); L245550: t245551; }); }); !truthy(t245554) ? t245554 : get(get(W9_103997, NM(767), SITE(155849)), NM(1778), SITE(155850)); }); !truthy(t245555) ? t245555 : Value(equal(get(get(W9_103997, NM(186), SITE(155851)), NM(83), SITE(155852)), TX(772))); })) ? ({ const Value t245547 = get(A3_103944, NM(173), SITE(155843)); ({ const Value t245548[] = {add(get(own9_103947, NM(221), SITE(155844)), TX(252)), ({ Obj* t245549 = object(2); copyInto(t245549, get(own9_103947, NM(2431), SITE(155845))); t245549->put(NM(172), Value(true)); Value{t245549}; })}; invoke(t245547, NM(1137), SITE(155846), t245548, uint32_t(2)); }); }) : null); Value left_104000 = (truthy(({ const Value t245562 = get(own9_103947, NM(1571), SITE(155857)); !truthy(t245562) ? t245562 : ({ const Value t245561 = get(({ Value t245559 = G.ART2_708; element(t245559, get(get(own9_103947, NM(2431), SITE(155858)), NM(1510), SITE(155859))); }), NM(137), SITE(155860)); truthy(t245561) ? t245561 : get(({ Value t245560 = G.ART2_708; element(t245560, get(get(own9_103947, NM(2431), SITE(155861)), NM(1510), SITE(155862))); }), NM(378), SITE(155863)); }); })) ? ({ const Value t245556 = get(A3_103944, NM(173), SITE(155853)); ({ const Value t245557[] = {add(get(own9_103947, NM(221), SITE(155854)), TX(252)), ({ Obj* t245558 = object(2); copyInto(t245558, get(own9_103947, NM(2431), SITE(155855))); t245558->put(NM(172), Value(true)); Value{t245558}; })}; invoke(t245556, NM(1137), SITE(155856), t245557, uint32_t(2)); }); }) : null); Value parts5_104001 = ({ const Value t245566 = ({ const Value t245563 = gone2_103999; truthy(t245563) ? t245563 : left_104000; }); truthy(t245566) ? t245566 : ({ const Value t245564 = get(A3_103944, NM(173), SITE(155864)); ({ const Value t245565[] = {get(own9_103947, NM(221), SITE(155865)), get(own9_103947, NM(2431), SITE(155866))}; invoke(t245564, NM(1137), SITE(155867), t245565, uint32_t(2)); }); }); });
if (truthy(({ const Value t245568 = ({ const Value t245567 = W9_103997; !truthy(t245567) ? t245567 : Value(equal(get(get(W9_103997, NM(186), SITE(155868)), NM(83), SITE(155869)), TX(772))); }); !truthy(t245568) ? t245568 : get(own9_103947, NM(1314), SITE(155870)); }))) {
(void)({ const Value t245569 = get(A3_103944, NM(173), SITE(155871)); ({ const Value t245570[] = {add(get(own9_103947, NM(221), SITE(155872)), TX(252)), ({ Obj* t245571 = object(2); copyInto(t245571, get(own9_103947, NM(2431), SITE(155873))); t245571->put(NM(172), Value(true)); Value{t245571}; })}; invoke(t245569, NM(1137), SITE(155874), t245570, uint32_t(2)); }); });
}
Value at19_104002 = ({ const Value t245572 = t_103949; ({ const Value t245573[] = {s2_103946, Value(object())}; invoke(t245572, NM(81), SITE(155875), t245573, uint32_t(2)); }); }); double g_104003 = std::atan((({ Value t245574 = f17598(add(s2_103946, Value(1.5)), w_103948); (num(t245574) - num(f17598(Value((num(s2_103946) - 1.5)), w_103948))); }) / 3.0));
(void)({ const Value t245631 = ({ const Value t245630 = parts5_104001; !truthy(t245630) ? t245630 : made(SHAPE(2406), {null, element(parts5_104001, 0.0), Value(0.0), ({ Value t245576; t245576 = ({ const Value t245577 = W9_103997; if (t245577.none()) goto L245575; ({ const Value t245578[] = {element(parts5_104001, 0.0)}; invoke(t245577, NM(3614), SITE(155876), t245578, uint32_t(1)); }); }); L245575: t245576; }), ({ Value t245585 = get(at19_104002, NM(7), SITE(155877)); add(t245585, Value(({ double t245584 = std::cos(num(get(at19_104002, NM(60), SITE(155878)))); (t245584 * num(({ Value t245583 = get(self, NM(271), SITE(155879)); add(t245583, ({ const Value t245582 = ({ Value t245580; t245580 = ({ const Value t245581 = b_103998; if (t245581.none()) goto L245579; get(t245581, NM(271), SITE(155880)); }); L245579: t245580; }); truthy(t245582) ? t245582 : Value(0.0); })); }))); }))); }), ({ Value t245594 = ({ Value t245593 = ({ Value t245592 = ({ Value t245587 = get(at19_104002, NM(8), SITE(155881)); add(t245587, ({ const Value t245586 = get(own9_103947, NM(145), SITE(155882)); truthy(t245586) ? t245586 : Value(0.0); })); }); add(t245592, ({ const Value t245591 = ({ Value t245589; t245589 = ({ const Value t245590 = b_103998; if (t245590.none()) goto L245588; get(t245590, NM(145), SITE(155883)); }); L245588: t245589; }); truthy(t245591) ? t245591 : Value(0.0); })); }); add(t245593, get(self, NM(3608), SITE(155884))); }); add(t245594, get(get(self, NM(3180), SITE(155885)), NM(882), SITE(155886))); }), ({ Value t245601 = get(at19_104002, NM(493), SITE(155887)); add(t245601, Value(({ double t245600 = std::sin(num(get(at19_104002, NM(60), SITE(155888)))); (t245600 * num(({ Value t245599 = get(self, NM(271), SITE(155889)); add(t245599, ({ const Value t245598 = ({ Value t245596; t245596 = ({ const Value t245597 = b_103998; if (t245597.none()) goto L245595; get(t245597, NM(271), SITE(155890)); }); L245595: t245596; }); truthy(t245598) ? t245598 : Value(0.0); })); }))); }))); }), ({ Value t245609 = ({ Value t245604 = ({ Value t245602 = get(at19_104002, NM(60), SITE(155891)); add(t245602, get(self, NM(639), SITE(155892))); }); add(t245604, ({ const Value t245603 = get(own9_103947, NM(2207), SITE(155893)); truthy(t245603) ? t245603 : Value(0.0); })); }); add(t245609, ({ const Value t245608 = ({ Value t245606; t245606 = ({ const Value t245607 = b_103998; if (t245607.none()) goto L245605; get(t245607, NM(847), SITE(155894)); }); L245605: t245606; }); truthy(t245608) ? t245608 : Value(0.0); })); }), ({ Value t245617 = ({ Value t245612 = ({ Value t245610 = add(Value(g_104003), get(self, NM(849), SITE(155895))); add(t245610, get(get(self, NM(3180), SITE(155896)), NM(849), SITE(155897))); }); add(t245612, ({ const Value t245611 = get(own9_103947, NM(380), SITE(155898)); truthy(t245611) ? t245611 : Value(0.0); })); }); add(t245617, ({ const Value t245616 = ({ Value t245614; t245614 = ({ const Value t245615 = b_103998; if (t245615.none()) goto L245613; get(t245615, NM(380), SITE(155899)); }); L245613: t245614; }); truthy(t245616) ? t245616 : Value(0.0); })); }), ({ Value t245627 = ({ Value t245622 = ({ Value t245620 = ({ Value t245619 = ({ Value t245618 = get(self, NM(374), SITE(155900)); add(t245618, get(self, NM(3607), SITE(155901))); }); add(t245619, get(self, NM(619), SITE(155902))); }); add(t245620, get(get(self, NM(3180), SITE(155903)), NM(374), SITE(155904))); }); add(t245622, ({ const Value t245621 = get(own9_103947, NM(374), SITE(155905)); truthy(t245621) ? t245621 : Value(0.0); })); }); add(t245627, ({ const Value t245626 = ({ Value t245624; t245624 = ({ const Value t245625 = b_103998; if (t245625.none()) goto L245623; get(t245625, NM(374), SITE(155906)); }); L245623: t245624; }); truthy(t245626) ? t245626 : Value(0.0); })); }), ({ const Value t245628 = get(own9_103947, NM(392), SITE(155907)); truthy(t245628) ? t245628 : Value(0.0); }), Value(!!truthy(get(own9_103947, NM(158), SITE(155908)))), ({ const Value t245629 = get(own9_103947, NM(66), SITE(155909)); truthy(t245629) ? t245629 : Value(0.0); })}); }); set(self, NM(1062), t245631, SITE(155910)); t245631; });
}
} else {
(void)({ const Value t245632 = null; set(self, NM(1062), t245632, SITE(155911)); t245632; });
}
(void)({ const Value t245633 = get(A3_103944, NM(173), SITE(155912)); invoke(t245633, NM(2442), SITE(155913), nullptr, uint32_t(0)); });
return undefined;
}
// rolls 147779
Value w17599(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_103958 = c[0]; 
if (({ Value t245636 = get(o_103958, NM(446), SITE(155915)); !equal(t245636, get(self, NM(502), SITE(155916))); })) {
{
double u_103959 = (less(get(o_103958, NM(370), SITE(155917)), Value(0.0), 0) ? (-1.0) : 1.0);
(void)({ const Value t245643 = ((less(get(self, NM(2637), SITE(155923)), Value(0.0), 1) && (std::fabs(({ Value t245642 = get(o_103958, NM(103), SITE(155924)); (num(t245642) - num(({ const Value t245641 = get(o_103958, NM(486), SITE(155925)); !t245641.none() ? t245641 : get(o_103958, NM(103), SITE(155926)); }))); })) < 3.0)) ? Value(({ double t245639 = (({ Value t245638 = get(o_103958, NM(103), SITE(155918)); (num(t245638) - num(({ const Value t245637 = get(o_103958, NM(486), SITE(155919)); !t245637.none() ? t245637 : get(o_103958, NM(103), SITE(155920)); }))); }) * u_103959); (t245639 / num(get(self, NM(2637), SITE(155921)))); })) : ({ const Value t245640 = get(o_103958, NM(1177), SITE(155922)); truthy(t245640) ? t245640 : Value(0.0); })); set(o_103958, NM(1177), t245643, SITE(155927)); t245643; });
(void)({ const Value t245644 = get(o_103958, NM(103), SITE(155928)); set(o_103958, NM(486), t245644, SITE(155929)); t245644; });
(void)({ const Value t245645 = get(self, NM(502), SITE(155930)); set(o_103958, NM(446), t245645, SITE(155931)); t245645; });
}
}
return undefined;
}
// function 147838
Value w17604(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_103986 = c.fn->held_()[0]; const bool still13_103985 = truthy(c.fn->held_()[1]); const Value o_103980 = c.fn->held_()[2]; const Value t_103949 = c.fn->held_()[3]; const Value i_103979 = c.fn->held_()[4]; const Value l_103950 = c.fn->held_()[5]; const Value s2_103946 = c.fn->held_()[6]; const Value H7_103953 = c.fn->held_()[7]; const Value lie2_103987 = c.fn->held_()[8]; const Value w_103948 = c.fn->held_()[9];  Value p_103989 = c[0]; Value n3_103990 = c[1]; 
Value q2_103991 = ({ const Value t245690 = element(st6_103986, n3_103990); truthy(t245690) ? t245690 : element(st6_103986, 0.0); }); Value X_103992 = (still13_103985 ? get(o_103980, NM(103), SITE(155967)) : ({ Value t245691 = get(q2_103991, NM(477), SITE(155968)); add(t245691, (truthy(get(o_103980, NM(1510), SITE(155970))) ? Value(0.0) : get(p_103989, NM(58), SITE(155969)))); })); Value at19_103993 = ({ const Value t245692 = t_103949; ({ const Value t245693[] = {X_103992, Value(object())}; invoke(t245692, NM(81), SITE(155971), t245693, uint32_t(2)); }); }); Value y_103994 = (still13_103985 ? get(o_103980, NM(442), SITE(155972)) : ({ const Value t245694[] = {Value((num(X_103992) - num(get(i_103979, NM(103), SITE(155973))))), get(o_103980, NM(442), SITE(155974))}; call(G.lat_2008, undefined, t245694, uint32_t(2)); }));
(void)({ const Value t245695 = l_103950; ({ const Value t245696[] = {made(SHAPE(2407), {o_103980, p_103989, n3_103990, Value((num(X_103992) - num(s2_103946))), ({ Value t245697 = get(at19_103993, NM(7), SITE(155975)); add(t245697, Value((std::cos(num(get(at19_103993, NM(60), SITE(155976)))) * num(y_103994)))); }), (still13_103985 ? f17598(get(o_103980, NM(103), SITE(155977)), w_103948) : ({ Value t245699 = get(q2_103991, NM(140), SITE(155978)); add(t245699, Value(({ double t245698 = (num(X_103992) - num(get(q2_103991, NM(477), SITE(155979)))); (t245698 * std::tan(num(get(q2_103991, NM(60), SITE(155980))))); }))); })), ({ Value t245700 = get(at19_103993, NM(493), SITE(155981)); add(t245700, Value((std::sin(num(get(at19_103993, NM(60), SITE(155982)))) * num(y_103994)))); }), ({ Value t245702 = add(get(at19_103993, NM(60), SITE(155983)), lie2_103987); add(t245702, ({ const Value t245701 = get(o_103980, NM(847), SITE(155984)); truthy(t245701) ? t245701 : Value(0.0); })); }), (still13_103985 ? Value(0.0) : get(q2_103991, NM(60), SITE(155985))), Value(0.0)})}; invoke(t245695, NM(2), SITE(155986), t245696, uint32_t(1)); }); });
return undefined;
}
// function 148596
Value w17656(const Call& c) { Globals& G = *now_; (void)c;      
return listed({G.DARK15_4941, G.FAR12_4942});
}
// function 149011
Value w17702(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value st6_104478 = c.fn->held_()[0]; const Value s2_104482 = c.fn->held_()[1]; const Value back6_104494 = c.fn->held_()[2]; const Value wet__104520 = c.fn->held_()[3];   
return f5304(self, st6_104478, (({ Value t247468 = get(st6_104478, NM(3633), SITE(157562)); !equal(t247468, ({ 0.0; undefined; })); }) ? (num(s2_104482) - 300.0) : ((num(s2_104482) - num(back6_104494)) - 4.0)), wet__104520);
}
// now4 149048
Value f17708(Value i_104600, Value gl_104483, Value lit8_104522) { 
return ({ const Value t247478 = gl_104483; ({ const Value t247479[] = {TX(3275), (truthy(({ const Value t247485 = get(i_104600, NM(66), SITE(157575)); !truthy(t247485) ? t247485 : Value(less(element(get(i_104600, NM(66), SITE(157576)), 0.0), Value(0.0), 3)); })) ? ({ const Value t247483 = listed({Value(({ Value t247480 = element(lit8_104522, 0.0); (num(t247480) / Jmax(0.04, num(element(get(i_104600, NM(66), SITE(157571)), 0.0)))); })), Value(({ Value t247481 = element(lit8_104522, 1.0); (num(t247481) / Jmax(0.04, num(element(get(i_104600, NM(66), SITE(157572)), 1.0)))); })), Value(({ Value t247482 = element(lit8_104522, 2.0); (num(t247482) / Jmax(0.04, num(element(get(i_104600, NM(66), SITE(157573)), 2.0)))); }))}); ({ const Value t247484[] = {Value(function(w17709, "", 1, {}, 2))}; invoke(t247483, NM(16), SITE(157574), t247484, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t247478, NM(76), SITE(157577), t247479, uint32_t(2)); }); });
}
// function 149048
Value w17709(const Call& c) { Globals& G = *now_; (void)c;     Value v2_104601 = c[0]; 
return ({ const Value t247486[] = {v2_104601, Value(0.4), Value(2.5)}; call(G.clamp4_264, undefined, t247486, uint32_t(3)); });
}
// twice 149049
Value f17710(Value f4_104602, bool glowing_104544, Value g_104484) { 
if (!glowing_104544) {
{
(void)({ const Value t247487[] = {Value(0.0)}; call(f4_104602, undefined, t247487, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t247488[] = {Value(1.0)}; call(f4_104602, undefined, t247488, uint32_t(1)); });
(void)({ const Value t247489 = g_104484; ({ const Value t247490[] = {Value(false)}; invoke(t247489, NM(1827), SITE(157578), t247490, uint32_t(1)); }); });
(void)({ const Value t247491[] = {Value(2.0)}; call(f4_104602, undefined, t247491, uint32_t(1)); });
(void)({ const Value t247492 = g_104484; ({ const Value t247493[] = {Value(true)}; invoke(t247492, NM(1827), SITE(157579), t247493, uint32_t(1)); }); });
return undefined;
}
// function 149086
Value w17715(const Call& c) { (void)c;   const Value ex_104506 = c.fn->held_()[0]; const Value ez_104508 = c.fn->held_()[1]; const Value gl_104483 = c.fn->held_()[2];  Value q2_104615 = c[0]; Value a2_104616 = c[1]; Value n3_104617 = c[2]; 
Value step5_104618 = ((({ double t247528 = (num(get(q2_104615, NM(7), SITE(157612))) - num(ex_104506)); Jhypot(t247528, (num(get(q2_104615, NM(493), SITE(157613))) - num(ez_104508))); }) < 420.0) ? Value(Jmax(120.0, (std::ceil((num(n3_104617) / 72.0)) * 6.0))) : n3_104617);
{ Value e_104619 = n3_104617;
for (; less(e_104619, Value(0.0), 1); (void)(e_104619 = Value((num(e_104619) - num(step5_104618))))) {
{
double c3_104620 = Jmin(num(step5_104618), num(e_104619));
(void)({ const Value t247530 = gl_104483; ({ const Value t247531[] = {get(q2_104615, NM(552), SITE(157614)), Value((num(add(a2_104616, e_104619)) - c3_104620)), Value(c3_104620)}; invoke(t247530, NM(451), SITE(157615), t247531, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 149644
Value w17773(const Call& c) { (void)c;     Value a2_105020 = c[0]; Value b_105021 = c[1]; 
return Value(({ Value t248465 = element(a2_105020, 0.0); (num(t248465) - num(element(b_105021, 0.0))); }));
}
// hex11 149749
Value w17782(const Call& c) { (void)c;     Value s2_105098 = c[0]; 
Value q2_105099 = ({ const Value t248577 = regex(TX(13934), "i"); ({ const Value t248578[] = {({ const Value t248579 = s2_105098; truthy(t248579) ? t248579 : TX(2); })}; invoke(t248577, NM(553), SITE(158506), t248578, uint32_t(1)); }); });
return (truthy(q2_105099) ? ({ const Value t248580 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t248581[] = {Value(function(w17783, "", 1, {q2_105099}, 2))}; invoke(t248580, NM(16), SITE(158507), t248581, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// function 149974
Value w17816(const Call& c) { (void)c;      
return Value(0.755);
}
// clamp16 150177
Value w17831(const Call& c) { (void)c;     Value x_105333 = c[0]; Value t249234 = c[1]; if (t249234.undef()) t249234 = Value(0.0); Value a2_105334 = t249234; Value t249235 = c[2]; if (t249235.undef()) t249235 = Value(1.0); Value b_105335 = t249235; 
return (less(x_105333, a2_105334, 0) ? a2_105334 : (less(x_105333, b_105335, 1) ? b_105335 : x_105333));
}
// css7 150182
Value w17833(const Call& c) { (void)c;     Value q2_105339 = c[0]; Value a2_105340 = c[1]; 
return glue({TX(218), ({ const Value t249240 = q2_105339; ({ const Value t249241[] = {Value(function(w17834, "", 1, {}, 2))}; invoke(t249240, NM(16), SITE(159221), t249241, uint32_t(1)); }); }), TX(1), a2_105340, TX(22)});
}
// settles 152222
Value w17974(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_106141 = c[0]; Value h4_106142 = c[1]; 
return Value((((less(h4_106142, Value(0.35), 1) && (std::sin(((num(kmh_106141) * 1.1) + 1.0)) > (-0.35))) && !truthy(({ const Value t251068 = listed({TX(772), TX(4197), TX(558)}); ({ const Value t251069[] = {get(self, NM(83), SITE(160603))}; invoke(t251068, NM(443), SITE(160604), t251069, uint32_t(1)); }); }))) ? ((1.65 + (0.65 * std::sin((num(kmh_106141) * 1.7)))) + (0.2 * Jmin(1.0, num(h4_106142)))) : (-1.0)));
}
// doused 152721
Value w18011(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(3754), SITE(161449));
}
// row 156912
Value w18360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108271 = c[0]; Value b_108272 = c[1]; Value a2_108273 = c[2]; 
return listed({get(b_108272, NM(1283), SITE(166748)), ({ const Value t257676[] = {Value(({ Value t257677 = get(b_108272, NM(103), SITE(166749)); (num(t257677) - num(get(get(H7_108271, NM(1556), SITE(166750)), NM(486), SITE(166751)))); })), Value(100.0)}; call(G.r_5220, undefined, t257676, uint32_t(2)); }), ({ const Value t257678[] = {get(b_108272, NM(8), SITE(166752)), Value(100.0)}; call(G.r_5220, undefined, t257678, uint32_t(2)); }), ({ const Value t257679[] = {get(b_108272, NM(296), SITE(166753)), Value(100.0)}; call(G.r_5220, undefined, t257679, uint32_t(2)); }), ({ const Value t257680[] = {get(b_108272, NM(850), SITE(166754)), Value(100.0)}; call(G.r_5220, undefined, t257680, uint32_t(2)); }), ({ const Value t257681[] = {get(b_108272, NM(847), SITE(166755)), Value(1000.0)}; call(G.r_5220, undefined, t257681, uint32_t(2)); }), ({ const Value t257682[] = {({ const Value t257683[] = {({ const Value t257684 = a2_108273; truthy(t257684) ? t257684 : Value(0.0); }), Value((-30.0)), Value(30.0)}; call(G.clamp4_264, undefined, t257683, uint32_t(3)); }), Value(100.0)}; call(G.r_5220, undefined, t257682, uint32_t(2)); }), ({ const Value t257685[] = {(truthy(get(b_108272, NM(1062), SITE(166758))) ? ({ const Value t257686 = get(b_108272, NM(0), SITE(166756)); truthy(t257686) ? t257686 : Value(0.0); }) : get(b_108272, NM(0), SITE(166757)))}; call(G.r_5220, undefined, t257685, uint32_t(1)); }), (truthy(get(b_108272, NM(1062), SITE(166761))) ? ({ const Value t257687 = get(b_108272, NM(38), SITE(166759)); truthy(t257687) ? t257687 : Value(0.0); }) : get(b_108272, NM(38), SITE(166760))), ({ const Value t257688[] = {({ const Value t257689 = get(b_108272, NM(2026), SITE(166762)); truthy(t257689) ? t257689 : Value(0.0); }), Value(100.0)}; call(G.r_5220, undefined, t257688, uint32_t(2)); }), ({ const Value t257690[] = {({ const Value t257691 = get(b_108272, NM(392), SITE(166763)); truthy(t257691) ? t257691 : Value(0.0); }), Value(100.0)}; call(G.r_5220, undefined, t257690, uint32_t(2)); }), Value(std::ceil(num(get(b_108272, NM(2033), SITE(166764))))), ({ const Value t257692 = G.OUTS_5216; ({ const Value t257693[] = {get(b_108272, NM(143), SITE(166765))}; invoke(t257692, NM(229), SITE(166766), t257693, uint32_t(1)); }); })});
}
// slip 158446
Value w18495(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108920 = c[0]; Value more8_108921 = c[1]; 
Value r4_108922 = get(get(get(self, NM(60), SITE(168663)), NM(846), SITE(168664)), NM(617), SITE(168665));
(void)({ const Value t259535 = made(SHAPE(2555), {made(SHAPE(2556), {get(t_108920, NM(1591), SITE(168666)), Value(less(get(t_108920, NM(1910), SITE(168667)), Value(0.0), 1))}), r4_108922, more8_108921, Value(false)}); set(self, NM(1820), t259535, SITE(168668)); t259535; });
if (equal(({ Value t259537; t259537 = ({ const Value t259538 = get(self, NM(2558), SITE(168669)); if (t259538.none()) goto L259536; get(t259538, NM(61), SITE(168670)); }); L259536: t259537; }), r4_108922)) {
(void)({ const Value t259539 = global(NM(50), SITE(168671)); ({ const Value t259540[] = {get(self, NM(1820), SITE(168672)), get(get(self, NM(2558), SITE(168673)), NM(186), SITE(168674))}; invoke(t259539, NM(55), SITE(168675), t259540, uint32_t(2)); }); });
}
(void)({ const Value t259541 = null; set(self, NM(2558), t259541, SITE(168676)); t259541; });
(void)({ const Value t259542 = self; invoke(t259542, NM(233), SITE(168677), nullptr, uint32_t(0)); });
return undefined;
}
// set 158562
Value w18507(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t259623 = c[0]; if (t259623.undef()) t259623 = Value(object()); const Value t259624 = t259623; needObject(t259624); Value volume_108949 = get(t259624, NM(2539), SITE(168793)); Value level2_108950 = get(t259624, NM(702), SITE(168794)); Value t259625 = get(t259624, NM(3980), SITE(168795)); if (t259625.undef()) t259625 = ({ Value t259627; t259627 = ({ const Value t259628 = element(G.LEVEL9_5321, level2_108950); if (t259628.none()) goto L259626; get(t259628, NM(3980), SITE(168796)); }); L259626: t259627; }); Value involved_108951 = t259625; Value t259629 = get(t259624, NM(110), SITE(168797)); if (t259629.undef()) t259629 = ({ Value t259631; t259631 = ({ const Value t259632 = element(G.LEVEL9_5321, level2_108950); if (t259632.none()) goto L259630; get(t259632, NM(110), SITE(168798)); }); L259630: t259631; }); Value wild3_108952 = t259629; Value mic_108953 = get(t259624, NM(956), SITE(168799)); 
if (!looseEqual(volume_108949, null)) {
(void)({ const Value t259634 = ({ const Value t259633[] = {Value(num(volume_108949)), Value(0.0), Value(1.5)}; call(G.lim2_5318, undefined, t259633, uint32_t(3)); }); set(self, NM(2539), t259634, SITE(168800)); t259634; });
}
if (!looseEqual(involved_108951, null)) {
(void)({ const Value t259636 = ({ const Value t259635[] = {Value(num(involved_108951))}; call(G.lim2_5318, undefined, t259635, uint32_t(1)); }); set(self, NM(3980), t259636, SITE(168801)); t259636; });
}
if (!looseEqual(wild3_108952, null)) {
(void)({ const Value t259638 = ({ const Value t259637[] = {Value(num(wild3_108952))}; call(G.lim2_5318, undefined, t259637, uint32_t(1)); }); set(self, NM(110), t259638, SITE(168802)); t259638; });
}
if (!looseEqual(mic_108953, null)) {
(void)({ const double t259639 = double(i32(num(mic_108953)) | i32(0.0)); set(self, NM(956), Value(t259639), SITE(168803)); t259639; });
}
if (!truthy(({ const Value t259640 = self; invoke(t259640, NM(3994), SITE(168804), nullptr, uint32_t(0)); }))) {
(void)({ const Value t259641 = self; invoke(t259641, NM(2584), SITE(168805), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 159139
Value w18549(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_109086 = c[0]; Value b_109087 = c[1]; 
return Value(({ Value t260445 = ({ const Value t260442 = ({ Value t260441 = get(self, NM(3167), SITE(169513)); element(t260441, get(a2_109086, NM(80), SITE(169514))); }); !t260442.none() ? t260442 : Value((-99.0)); }); (num(t260445) - num(({ const Value t260444 = ({ Value t260443 = get(self, NM(3167), SITE(169515)); element(t260443, get(b_109087, NM(80), SITE(169516))); }); !t260444.none() ? t260444 : Value((-99.0)); }))); }));
}
// deal 159290
Value w18582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_109178 = c[0]; 
if (truthy(({ const Value t260732 = ({ const bool t260729 = ((!truthy(({ const Value t260726 = self; invoke(t260726, NM(4030), SITE(169821), nullptr, uint32_t(0)); })) || !truthy(({ const Value t260727 = self; invoke(t260727, NM(501), SITE(169822), nullptr, uint32_t(0)); }))) || ({ Value t260728 = get(self, NM(2861), SITE(169823)); equal(t260728, Value(G.RUN5_5304)); })); t260729 ? Value(t260729) : get(self, NM(4032), SITE(169824)); }); truthy(t260732) ? t260732 : Value(less(({ const Value t260731 = add(({ const Value t260730 = get(self, NM(4033), SITE(169825)); truthy(t260730) ? t260730 : Value(0.0); }), dt_109178); set(self, NM(4033), t260731, SITE(169826)); t260731; }), Value(0.4), 0)); }))) {
return undefined;
}
(void)({ const double t260733 = 0.0; set(self, NM(4033), Value(t260733), SITE(169827)); t260733; });
Value need3_109179 = Value(object());
for (Walk t260734(G.HAND4_5315); t260734.next();) { Value g_109180 = t260734.now();
{
(void)({ const Value t260736 = add(({ const Value t260735 = element(need3_109179, g_109180); truthy(t260735) ? t260735 : Value(0.0); }), Value(1.0)); put(need3_109179, g_109180, t260736); t260736; });
if (((({ Value t260737 = get(self, NM(110), SITE(169828)); less(t260737, element(element(G.KIND14_5310, g_109180), 2.0), 0); }) || !truthy(element(get(self, NM(1625), SITE(169829)), g_109180))) || ({ Value t260739 = lengthOf(({ const Value t260738 = element(get(self, NM(1512), SITE(169830)), g_109180); truthy(t260738) ? t260738 : Value(array()); }), SITE(169831)); less(t260739, element(need3_109179, g_109180), 3); }))) {
continue;
}
Value S44_109181 = get(self, NM(3981), SITE(169832)); double top3_109182 = (0.36 + (0.7 * num(get(self, NM(110), SITE(169833))))); Value L5_109183 = ({ const Value t260740 = element(get(self, NM(1625), SITE(169834)), g_109180); ({ const Value t260741[] = {Value(function(w18583, "", 1, {Value(top3_109182), g_109180, S44_109181, self}, 2))}; invoke(t260740, NM(70), SITE(169835), t260741, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_109183, SITE(169836)))) {
continue;
}
Value c2_109184 = element(L5_109183, double(i32(({ Value t260743 = ({ const Value t260742 = self; invoke(t260742, NM(1383), SITE(169837), nullptr, uint32_t(0)); }); (num(t260743) * num(lengthOf(L5_109183, SITE(169838)))); })) | i32(0.0)));
(void)({ const Value t260747 = ({ const Value t260745 = get(self, NM(1512), SITE(169839)); const Value t260746 = g_109180; Value t260744 = element(t260745, t260746); if (!truthy(t260744)) { t260744 = Value(array()); put(t260745, t260746, t260744); } t260744; }); ({ const Value t260748[] = {get(c2_109184, NM(80), SITE(169840))}; invoke(t260747, NM(2), SITE(169841), t260748, uint32_t(1)); }); });
(void)({ const bool t260749 = true; set(self, NM(4032), Value(t260749), SITE(169842)); t260749; });
(void)({ const Value t260752 = ({ const Value t260750 = self; ({ const Value t260751[] = {get(c2_109184, NM(80), SITE(169843))}; invoke(t260750, NM(1321), SITE(169844), t260751, uint32_t(1)); }); }); ({ const Value t260753[] = {Value(function(w18584, "", 0, {self}, 2))}; invoke(t260752, NM(1332), SITE(169845), t260753, uint32_t(1)); }); });
return undefined;
}
}
return undefined;
}
// function 159595
Value w18653(const Call& c) { Globals& G = *now_; (void)c;     Value e_109321 = c[0]; 
return Value(({ double t261451 = ({ double t261449 = ({ double t261447 = ({ Value t261444 = ({ const Value t261442[] = {e_109321, TX(11888), TX(11889)}; call(G.at16_5326, undefined, t261442, uint32_t(3)); }); (num(t261444) * num(({ Value t261443 = get(e_109321, NM(607), SITE(170371)); add(t261443, Value((0.7 * num(get(e_109321, NM(426), SITE(170372)))))); }))); }); (t261447 * num(({ const Value t261445 = e_109321; ({ const Value t261446[] = {Value(80.0), Value(235.0)}; invoke(t261445, NM(678), SITE(170373), t261446, uint32_t(2)); }); }))); }); (t261449 * num(({ const Value t261448[] = {get(e_109321, NM(490), SITE(170374)), Value(10.0), Value(16.0)}; call(G.up3_5324, undefined, t261448, uint32_t(3)); }))); }); (t261451 * (truthy(({ const bool t261450 = equal(get(e_109321, NM(650), SITE(170375)), TX(11888)); t261450 ? Value(t261450) : get(e_109321, NM(1441), SITE(170376)); })) ? 1.0 : 0.0)); }));
}
// function 159623
Value w18679(const Call& c) { Globals& G = *now_; (void)c;     Value e_109347 = c[0]; 
return Value((({ Value t261640 = ({ Value t261637 = ({ const Value t261634 = e_109347; ({ const Value t261635[] = {TX(14446)}; invoke(t261634, NM(81), SITE(170464), t261635, uint32_t(1)); }); }); add(t261637, ({ const Value t261636[] = {e_109347, TX(14447)}; call(G.at16_5326, undefined, t261636, uint32_t(2)); })); }); (num(t261640) * num(({ Value t261639 = ({ Value t261638 = get(e_109347, NM(576), SITE(170465)); add(t261638, get(e_109347, NM(426), SITE(170466))); }); add(t261639, Value((0.2 * num(get(e_109347, NM(607), SITE(170467)))))); }))); }) * 0.7));
}
// function 159637
Value w18692(const Call& c) { Globals& G = *now_; (void)c;     Value e_109360 = c[0]; 
return Value((({ double t261721 = ({ Value t261718 = ({ Value t261715 = ({ const Value t261713[] = {e_109360, TX(2100), TX(14451), TX(13074), TX(14453)}; call(G.at16_5326, undefined, t261713, uint32_t(5)); }); add(t261715, Value((0.5 * num(({ const Value t261714[] = {e_109360, TX(14452), TX(492)}; call(G.at16_5326, undefined, t261714, uint32_t(3)); }))))); }); (num(t261718) * num(({ const Value t261716 = e_109360; ({ const Value t261717[] = {Value((-1.0)), Value(4.0)}; invoke(t261716, NM(651), SITE(170501), t261717, uint32_t(2)); }); }))); }); (t261721 * num(({ const Value t261719 = e_109360; ({ const Value t261720[] = {Value(235.0), Value(95.0)}; invoke(t261719, NM(678), SITE(170502), t261720, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159640
Value w18695(const Call& c) { Globals& G = *now_; (void)c;     Value e_109363 = c[0]; 
return Value((({ Value t261737 = ({ Value t261734 = ({ const Value t261732[] = {e_109363, TX(14451), TX(13078)}; call(G.at16_5326, undefined, t261732, uint32_t(3)); }); add(t261734, Value((0.4 * num(({ const Value t261733[] = {e_109363, TX(13074), TX(14456), TX(14452)}; call(G.at16_5326, undefined, t261733, uint32_t(4)); }))))); }); (num(t261737) * num(({ Value t261736 = ({ double t261735 = (0.6 * num(get(e_109363, NM(576), SITE(170507)))); add(Value(t261735), get(e_109363, NM(426), SITE(170508))); }); add(t261736, Value((0.5 * num(get(e_109363, NM(607), SITE(170509)))))); }))); }) * 0.7));
}
// function 159695
Value w18745(const Call& c) { Globals& G = *now_; (void)c;     Value e_109413 = c[0]; 
return Value(({ double t262085 = ({ Value t262081 = get(e_109413, NM(1743), SITE(170671)); (num(t262081) * (1.0 - num(({ const Value t262080[] = {get(e_109413, NM(490), SITE(170672)), Value((-7.0)), Value((-3.0))}; call(G.up3_5324, undefined, t262080, uint32_t(3)); })))); }); (t262085 * num(({ Value t262084 = ({ Value t262083 = ({ double t262082 = (0.4 * num(get(e_109413, NM(576), SITE(170673)))); add(Value(t262082), get(e_109413, NM(426), SITE(170674))); }); add(t262083, get(e_109413, NM(607), SITE(170675))); }); add(t262084, get(e_109413, NM(4064), SITE(170676))); }))); }));
}
// function 159748
Value w18798(const Call& c) { Globals& G = *now_; (void)c;     Value e_109466 = c[0]; 
return Value(({ double t262493 = ({ double t262491 = ({ Value t262489 = ({ const Value t262486[] = {e_109466, TX(2074), TX(12381), TX(14485)}; call(G.at16_5326, undefined, t262486, uint32_t(4)); }); (num(t262489) * num(({ const Value t262487 = e_109466; ({ const Value t262488[] = {Value(196.0), Value(270.0), Value(8.0)}; invoke(t262487, NM(678), SITE(170858), t262488, uint32_t(3)); }); }))); }); (t262491 * num(({ Value t262490 = get(e_109466, NM(607), SITE(170859)); add(t262490, Value((0.5 * num(get(e_109466, NM(426), SITE(170860)))))); }))); }); (t262493 * num(({ const Value t262492[] = {get(e_109466, NM(490), SITE(170861)), Value(14.0), Value(18.0)}; call(G.up3_5324, undefined, t262492, uint32_t(3)); }))); }));
}
// function 159760
Value w18809(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_109478 = c.fn->held_()[0]; const Value b_109479 = c.fn->held_()[1];  Value e_109480 = c[0]; 
return ({ const Value t262527[] = {e_109480, a2_109478, b_109479, Value(0.3)}; call(G.hours_5327, undefined, t262527, uint32_t(4)); });
}
// function 159866
Value w18855(const Call& c) { (void)c;     Value e_109531 = c[0]; 
return Value((({ double t262723 = ({ Value t262720 = ({ const Value t262717 = e_109531; ({ const Value t262718[] = {TX(2054), TX(179)}; invoke(t262717, NM(81), SITE(170963), t262718, uint32_t(2)); }); }); (num(t262720) * num(({ Value t262719 = get(e_109531, NM(607), SITE(170964)); add(t262719, get(e_109531, NM(426), SITE(170965))); }))); }); (t262723 * num(({ const Value t262721 = e_109531; ({ const Value t262722[] = {Value(120.0), Value(235.0)}; invoke(t262721, NM(678), SITE(170966), t262722, uint32_t(2)); }); }))); }) * 0.4));
}
// function 159975
Value w18961(const Call& c) { Globals& G = *now_; (void)c;     Value e_109637 = c[0]; 
return Value(({ double t263475 = ({ double t263472 = ({ Value t263470 = ({ const Value t263467 = e_109637; ({ const Value t263468[] = {Value(140.0), Value(300.0)}; invoke(t263467, NM(678), SITE(171382), t263468, uint32_t(2)); }); }); (num(t263470) * num(({ Value t263469 = get(e_109637, NM(607), SITE(171383)); add(t263469, Value((0.7 * num(get(e_109637, NM(426), SITE(171384)))))); }))); }); (t263472 * num(({ const Value t263471[] = {get(e_109637, NM(490), SITE(171385)), Value(12.0), Value(18.0)}; call(G.up4_5346, undefined, t263471, uint32_t(3)); }))); }); (t263475 * num(({ const Value t263473 = e_109637; ({ const Value t263474[] = {TX(14440), TX(492), TX(636), TX(26)}; invoke(t263473, NM(81), SITE(171386), t263474, uint32_t(4)); }); }))); }));
}
// function 160230
Value w19011(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_109771 = c[0]; 
return Value(!truthy(({ const Value t264091 = get(self, NM(1015), SITE(171898)); ({ const Value t264092[] = {Value(function(w19012, "", 1, {g_109771}, 2))}; invoke(t264091, NM(73), SITE(171899), t264092, uint32_t(1)); }); })));
}
// old3 160285
Value w19018(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_109776 = c.fn->held_()[0];  Value k2_109792 = c[0]; 
return Value((num(t_109776) - num(({ const Value t264222 = ({ const Value t264220 = get(self, NM(3167), SITE(172044)); ({ const Value t264221[] = {k2_109792}; invoke(t264220, NM(75), SITE(172045), t264221, uint32_t(1)); }); }); !t264222.none() ? t264222 : Value((-1000000000.0)); }))));
}
// spread 160515
Value w19048(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_109925 = get(self, NM(549), SITE(172368)); Value S44_109926 = ({ const Value t264589 = construct(global(NM(306), SITE(172369)), nullptr, uint32_t(0)); set(self, NM(446), t264589, SITE(172370)); t264589; }); Value wind_109927 = ({ const Value t264590[] = {get(e_109925, NM(578), SITE(172371)), Value(1.8), Value(5.0)}; call(G.up4_5346, undefined, t264590, uint32_t(3)); });
for (Walk t264591(get(self, NM(4067), SITE(172372))); t264591.next();) { const Value t264592 = listOf(t264591.now()); Value id_109930 = element(t264592, 0.0);
if (truthy(({ const Value t264593 = regex(TX(14500), ""); ({ const Value t264594[] = {id_109930}; invoke(t264593, NM(72), SITE(172373), t264594, uint32_t(1)); }); }))) {
(void)({ const Value t264595 = S44_109926; ({ const Value t264596[] = {id_109930}; invoke(t264595, NM(307), SITE(172374), t264596, uint32_t(1)); }); });
}
}
for (Walk t264597(get(self, NM(721), SITE(172375))); t264597.next();) { Value i_109931 = t264597.now();
{
double d_109932 = ({ double t264599 = ({ Value t264598 = get(i_109931, NM(103), SITE(172376)); (num(t264598) - num(get(self, NM(1911), SITE(172377)))); }); Jhypot(t264599, num(get(i_109931, NM(493), SITE(172378)))); }); Value id_109933 = ({ Value t264600 = get(i_109931, NM(478), SITE(172379)); add(t264600, Value(double(i32(num(get(i_109931, NM(103), SITE(172380)))) | i32(0.0)))); });
if ((d_109932 > 3200.0)) {
continue;
}
{ const Value t264601 = get(i_109931, NM(478), SITE(172381)); int t264602 = -1; if (t264602 < 0 && equal(t264601, TX(1986))) t264602 = 0; if (t264602 < 0 && equal(t264601, TX(12329))) t264602 = 1; if (t264602 < 0 && equal(t264601, TX(14501))) t264602 = 2; if (t264602 < 0 && equal(t264601, TX(14502))) t264602 = 3; if (t264602 < 0 && equal(t264601, TX(14503))) t264602 = 4; if (t264602 < 0 && equal(t264601, TX(13496))) t264602 = 5; if (t264602 < 0 && equal(t264601, TX(14504))) t264602 = 6; if (t264602 < 0 && equal(t264601, TX(14505))) t264602 = 7; if (t264602 < 0 && equal(t264601, TX(11667))) t264602 = 8; if (t264602 < 0 && equal(t264601, TX(14506))) t264602 = 9; if (t264602 < 0 && equal(t264601, TX(12762))) t264602 = 10; if (t264602 < 0 && equal(t264601, TX(14507))) t264602 = 11; if (t264602 < 0 && equal(t264601, TX(12640))) t264602 = 12; if (t264602 < 0 && equal(t264601, TX(14508))) t264602 = 13; if (t264602 < 0 && equal(t264601, TX(632))) t264602 = 14; if (t264602 < 0 && equal(t264601, TX(633))) t264602 = 15; if (t264602 < 0 && equal(t264601, TX(14509))) t264602 = 16; if (t264602 < 0 && equal(t264601, TX(12700))) t264602 = 17; if (t264602 < 0 && equal(t264601, TX(14510))) t264602 = 18; switch (t264602) {
case 0: {
(void)({ const Value t264603 = self; ({ const Value t264604[] = {id_109933, TX(1997), get(i_109931, NM(103), SITE(172382)), get(i_109931, NM(493), SITE(172383)), Value(97.0), Value((num(wind_109927) * double(less(get(e_109925, NM(490), SITE(172384)), Value((-20.0)), 1)))), made(SHAPE(2604), {Value(90.0), Value(600.0), Value((0.9 + (0.2 * num(({ const Value t264605[] = {get(i_109931, NM(492), SITE(172385)), Value(50.0)}; call(G.hash_268, undefined, t264605, uint32_t(2)); })))))})}; invoke(t264603, NM(4097), SITE(172386), t264604, uint32_t(7)); }); });
break;
}
case 1: {
(void)({ const Value t264606 = self; ({ const Value t264607[] = {id_109933, TX(12329), get(i_109931, NM(103), SITE(172387)), get(i_109931, NM(493), SITE(172388)), Value(101.0), Value((less(get(e_109925, NM(490), SITE(172389)), Value((-6.0)), 0) ? 0.2 : 1.0))}; invoke(t264606, NM(4097), SITE(172390), t264607, uint32_t(6)); }); });
break;
}
case 2: {
break;
}
case 3: {
(void)({ const Value t264608 = self; ({ const Value t264609[] = {id_109933, TX(4091), get(i_109931, NM(103), SITE(172391)), get(i_109931, NM(493), SITE(172392)), Value(82.0), Value(({ Value t264611 = ({ Value t264610 = get(e_109925, NM(426), SITE(172393)); add(t264610, get(e_109925, NM(607), SITE(172394))); }); (num(t264611) * double((less(get(e_109925, NM(488), SITE(172395)), Value(4.0), 1) || less(get(e_109925, NM(488), SITE(172396)), Value(1.0), 0)))); })), made(SHAPE(303), {Value(2.0)})}; invoke(t264608, NM(4097), SITE(172397), t264609, uint32_t(7)); }); });
break;
}
case 4: {
}
case 5: {
(void)({ const Value t264612 = self; ({ const Value t264613[] = {id_109933, TX(2108), get(i_109931, NM(103), SITE(172398)), get(i_109931, NM(493), SITE(172399)), Value(78.0), get(e_109925, NM(607), SITE(172400)), made(SHAPE(303), {Value(5.0)})}; invoke(t264612, NM(4097), SITE(172401), t264613, uint32_t(7)); }); });
break;
}
case 6: {
}
case 7: {
}
case 8: {
(void)({ const Value t264614 = self; ({ const Value t264615[] = {id_109933, TX(2108), get(i_109931, NM(103), SITE(172402)), get(i_109931, NM(493), SITE(172403)), Value(78.0), get(e_109925, NM(607), SITE(172404)), made(SHAPE(303), {Value(5.0)})}; invoke(t264614, NM(4097), SITE(172405), t264615, uint32_t(7)); }); });
if (!equal(get(i_109931, NM(478), SITE(172406)), TX(14504))) {
(void)({ const Value t264616 = self; ({ const Value t264617[] = {add(id_109933, TX(246)), TX(4091), add(get(i_109931, NM(103), SITE(172407)), Value(14.0)), get(i_109931, NM(493), SITE(172408)), Value(80.0), Value(({ Value t264619 = ({ Value t264618 = get(e_109925, NM(607), SITE(172409)); add(t264618, get(e_109925, NM(426), SITE(172410))); }); (num(t264619) * double((less(get(e_109925, NM(488), SITE(172411)), Value(4.0), 1) || less(get(e_109925, NM(488), SITE(172412)), Value(1.0), 0)))); })), made(SHAPE(303), {Value(2.0)})}; invoke(t264616, NM(4097), SITE(172413), t264617, uint32_t(7)); }); });
}
break;
}
case 9: {
(void)({ const Value t264620 = self; ({ const Value t264621[] = {id_109933, TX(4091), get(i_109931, NM(103), SITE(172414)), get(i_109931, NM(493), SITE(172415)), Value(80.0), ({ const Value t264622[] = {({ Value t264625 = ({ Value t264623 = get(e_109925, NM(426), SITE(172416)); add(t264623, Value((num(get(e_109925, NM(576), SITE(172417))) * 0.8))); }); add(t264625, Value(({ Value t264624 = get(e_109925, NM(607), SITE(172418)); (num(t264624) * double(less(get(e_109925, NM(488), SITE(172419)), Value(18.0), 1))); }))); })}; call(G.lim4_5345, undefined, t264622, uint32_t(1)); }), made(SHAPE(303), {Value(2.0)})}; invoke(t264620, NM(4097), SITE(172420), t264621, uint32_t(7)); }); });
break;
}
case 10: {
}
case 11: {
}
case 12: {
}
case 13: {
(void)({ const Value t264626 = self; ({ const Value t264627[] = {id_109933, TX(4709), get(i_109931, NM(103), SITE(172421)), get(i_109931, NM(493), SITE(172422)), Value(84.0), Value((num(wind_109927) * (0.4 + (0.6 * num(({ const Value t264628 = e_109925; ({ const Value t264629[] = {Value(9.0)}; invoke(t264628, NM(96), SITE(172423), t264629, uint32_t(1)); }); })))))), made(SHAPE(2605), {Value(6.0), Value((0.85 + (0.3 * num(({ const Value t264630[] = {get(i_109931, NM(492), SITE(172424)), Value(51.0)}; call(G.hash_268, undefined, t264630, uint32_t(2)); })))))})}; invoke(t264626, NM(4097), SITE(172425), t264627, uint32_t(7)); }); });
break;
}
case 14: {
}
case 15: {
}
case 16: {
}
case 17: {
(void)({ const Value t264631 = self; ({ const Value t264632[] = {id_109933, TX(14511), get(i_109931, NM(103), SITE(172426)), get(i_109931, NM(493), SITE(172427)), Value(88.0), ({ const Value t264633[] = {get(e_109925, NM(578), SITE(172428)), Value(2.5), Value(6.0)}; call(G.up4_5346, undefined, t264633, uint32_t(3)); }), made(SHAPE(2606), {Value(8.0), Value(60.0)})}; invoke(t264631, NM(4097), SITE(172429), t264632, uint32_t(7)); }); });
break;
}
case 18: {
(void)({ const Value t264634 = self; ({ const Value t264635[] = {id_109933, TX(14510), get(i_109931, NM(103), SITE(172430)), get(i_109931, NM(493), SITE(172431)), Value(98.0), Value(1.0), made(SHAPE(324), {Value(80.0)})}; invoke(t264634, NM(4097), SITE(172432), t264635, uint32_t(7)); }); });
break;
}
} }
if (truthy(({ Value t264636 = G.SEEN9_5344; element(t264636, get(i_109931, NM(478), SITE(172433))); }))) {
for (Walk t264637(({ Value t264639 = G.SEEN9_5344; element(t264639, get(i_109931, NM(478), SITE(172434))); })); t264637.next();) { const Value t264638 = listOf(t264637.now()); Value k_109934 = element(t264638, 0.0); Value L5_109935 = element(t264638, 1.0); Value on14_109936 = element(t264638, 2.0); Value more8_109937 = element(t264638, 3.0);
(void)({ const Value t264640 = self; ({ const Value t264641[] = {add(add(TX(14512), k_109934), id_109933), k_109934, get(i_109931, NM(103), SITE(172435)), get(i_109931, NM(493), SITE(172436)), L5_109935, ({ const Value t264642[] = {({ const Value t264643[] = {e_109925}; call(on14_109936, undefined, t264643, uint32_t(1)); })}; call(G.lim4_5345, undefined, t264642, uint32_t(1)); }), ({ Obj* t264644 = object(3); t264644->put(NM(140), Value(3.0)); t264644->put(NM(13), Value(33.0)); copyInto(t264644, more8_109937); Value{t264644}; })}; invoke(t264640, NM(4097), SITE(172437), t264641, uint32_t(7)); }); });
}
}
}
}
Value see3_109928 = ({ const Value t264649 = ({ const Value t264647 = ({ Arr* t264645 = array(1); spread(t264645, ({ const Value t264646 = get(self, NM(4067), SITE(172438)); invoke(t264646, NM(1411), SITE(172439), nullptr, uint32_t(0)); })); Value{t264645}; }); ({ const Value t264648[] = {Value(function(w19049, "", 1, {}, 2))}; invoke(t264647, NM(70), SITE(172440), t264648, uint32_t(1)); }); }); ({ const Value t264650[] = {Value(function(w19050, "", 2, {}, 2))}; invoke(t264649, NM(78), SITE(172441), t264650, uint32_t(1)); }); }); Value kinds4_109929 = construct(global(NM(306), SITE(172442)), nullptr, uint32_t(0));
for (Walk t264651(see3_109928); t264651.next();) { Value d_109941 = t264651.now();
{
if (truthy(({ const bool t264654 = less(get(kinds4_109929, NM(111), SITE(172443)), Value(1.0), 1); t264654 ? Value(t264654) : ({ const Value t264652 = kinds4_109929; ({ const Value t264653[] = {get(d_109941, NM(152), SITE(172444))}; invoke(t264652, NM(84), SITE(172445), t264653, uint32_t(1)); }); }); }))) {
(void)({ const Value t264655 = S44_109926; ({ const Value t264656[] = {get(d_109941, NM(80), SITE(172446))}; invoke(t264655, NM(115), SITE(172447), t264656, uint32_t(1)); }); });
} else {
(void)({ const Value t264657 = kinds4_109929; ({ const Value t264658[] = {get(d_109941, NM(152), SITE(172448))}; invoke(t264657, NM(307), SITE(172449), t264658, uint32_t(1)); }); });
}
}
}
for (Walk t264659(({ const Value t264660 = get(self, NM(719), SITE(172450)); truthy(t264660) ? t264660 : Value(array()); })); t264659.next();) { Value i_109942 = t264659.now();
if ((equal(get(e_109925, NM(104), SITE(172451)), TX(49)) || equal(get(e_109925, NM(104), SITE(172452)), TX(56)))) {
(void)({ const Value t264661 = self; ({ const Value t264662[] = {add(TX(556), Value(double(i32(num(get(i_109942, NM(103), SITE(172453)))) | i32(0.0)))), TX(556), ({ const Value t264663[] = {get(self, NM(1911), SITE(172454)), get(i_109942, NM(103), SITE(172455)), get(i_109942, NM(101), SITE(172456))}; call(G.lim4_5345, undefined, t264663, uint32_t(3)); }), add(Value(30.0), ({ const Value t264664 = get(i_109942, NM(718), SITE(172457)); truthy(t264664) ? t264664 : Value(12.0); })), Value(84.0), Value((truthy(get(e_109925, NM(4075), SITE(172458))) ? 0.5 : 1.0))}; invoke(t264661, NM(4097), SITE(172459), t264662, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t264667 = ({ const Value t264665 = get(e_109925, NM(4073), SITE(172460)); ({ const Value t264666[] = {TX(496)}; invoke(t264665, NM(84), SITE(172461), t264666, uint32_t(1)); }); }); !truthy(t264667) ? t264667 : Value(equal(get(e_109925, NM(104), SITE(172462)), TX(56))); }))) {
(void)({ const Value t264668 = self; ({ const Value t264669[] = {TX(556), TX(556), ({ const Value t264671 = self; Value t264670 = get(t264671, NM(3063), SITE(172463)); if (t264670.none()) { t264670 = get(self, NM(1911), SITE(172465)); set(t264671, NM(3063), t264670, SITE(172464)); } t264670; }), Value(60.0), Value(86.0), Value((truthy(get(e_109925, NM(4075), SITE(172466))) ? 0.5 : 1.0))}; invoke(t264668, NM(4097), SITE(172467), t264669, uint32_t(6)); }); });
}
if (truthy(({ const bool t264675 = (equal(get(e_109925, NM(650), SITE(172468)), TX(600)) && equal(get(e_109925, NM(104), SITE(172469)), TX(49))); t264675 ? Value(t264675) : ({ const bool t264674 = equal(get(e_109925, NM(104), SITE(172470)), TX(47)); !t264674 ? Value(t264674) : ({ const Value t264672 = e_109925; ({ const Value t264673[] = {TX(646)}; invoke(t264672, NM(81), SITE(172471), t264673, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t264676 = self; ({ const Value t264677[] = {TX(14513), TX(14511), Value(((Jround((num(get(self, NM(1911), SITE(172472))) / 900.0)) * 900.0) + 260.0)), Value(210.0), Value(86.0), Value(({ Value t264680 = ({ const Value t264678[] = {get(e_109925, NM(578), SITE(172473)), Value(3.0), Value(7.0)}; call(G.up4_5346, undefined, t264678, uint32_t(3)); }); (num(t264680) * double(less(({ const Value t264679[] = {Value(Jround((num(get(self, NM(1911), SITE(172474))) / 900.0))), Value(7.0)}; call(G.hash_268, undefined, t264679, uint32_t(2)); }), Value(0.45), 0))); })), made(SHAPE(2606), {Value(8.0), Value(50.0)})}; invoke(t264676, NM(4097), SITE(172475), t264677, uint32_t(7)); }); });
}
for (Walk t264681(({ Arr* t264682 = array(1); spread(t264682, ({ const Value t264683 = get(self, NM(4067), SITE(172476)); invoke(t264683, NM(112), SITE(172477), nullptr, uint32_t(0)); })); Value{t264682}; })); t264681.next();) { Value id_109943 = t264681.now();
if (!truthy(({ const Value t264684 = S44_109926; ({ const Value t264685[] = {id_109943}; invoke(t264684, NM(84), SITE(172478), t264685, uint32_t(1)); }); }))) {
(void)({ const Value t264686 = get(self, NM(4067), SITE(172479)); ({ const Value t264687[] = {id_109943}; invoke(t264686, NM(115), SITE(172480), t264687, uint32_t(1)); }); });
}
}
(void)({ const Value t264702 = ({ const Value t264700 = ({ const Value t264698 = ({ const Value t264696 = ({ const Value t264694 = ({ const Value t264692 = ({ const Value t264690 = ({ const Value t264689 = ({ Value t264688 = G.CARPET_5353; element(t264688, get(e_109925, NM(104), SITE(172481))); }); truthy(t264689) ? t264689 : Value(array()); }); ({ const Value t264691[] = {Value(function(w19051, "", 1, {self}, 2))}; invoke(t264690, NM(70), SITE(172482), t264691, uint32_t(1)); }); }); ({ const Value t264693[] = {Value(function(w19052, "", 1, {e_109925}, 2))}; invoke(t264692, NM(16), SITE(172483), t264693, uint32_t(1)); }); }); ({ const Value t264695[] = {Value(function(w19053, "", 1, {}, 2))}; invoke(t264694, NM(70), SITE(172484), t264695, uint32_t(1)); }); }); ({ const Value t264697[] = {Value(function(w19054, "", 2, {}, 2))}; invoke(t264696, NM(78), SITE(172485), t264697, uint32_t(1)); }); }); ({ const Value t264699[] = {Value(0.0), Value(2.0)}; invoke(t264698, NM(74), SITE(172486), t264699, uint32_t(2)); }); }); ({ const Value t264701[] = {Value(function(w19055, "", 1, {}, 2))}; invoke(t264700, NM(16), SITE(172487), t264701, uint32_t(1)); }); }); set(self, NM(4068), t264702, SITE(172488)); t264702; });
return undefined;
}
// function 160573
Value w19055(const Call& c) { (void)c;     const Value t264720 = listOf(c[0]); Value k_109951 = element(t264720, 0.0); Value L5_109952 = element(t264720, 1.0); Value w_109953 = element(t264720, 2.0); 
return listed({k_109951, add(L5_109952, Value((20.0 * std::log10(num(w_109953)))))});
}
// function 162050
Value w19211(const Call& c) { (void)c;     Value w_110572 = c[0]; 
return Value(!equal(w_110572, TX(1971)));
}
// function 162308
Value w19283(const Call& c) { (void)c;     Value c2_110772 = c[0]; 
return get(c2_110772, NM(80), SITE(175010));
}
// step 162510
Value w19321(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_110862 = c[0]; Value dt_110863 = c[1]; 
Value v_110864 = (equal(get(get(self, NM(2202), SITE(175196)), NM(83), SITE(175197)), TX(558)) ? Value(0.0) : ({ const Value t267683 = get(t_110862, NM(1519), SITE(175195)); !t267683.none() ? t267683 : Value(0.0); })); double spin_110865 = (equal(get(get(self, NM(2202), SITE(175199)), NM(83), SITE(175200)), TX(558)) ? 0.0 : Jmax(0.0, ((num(({ const Value t267684 = get(t_110862, NM(2774), SITE(175198)); truthy(t267684) ? t267684 : Value(0.0); })) / 3.6) - std::fabs(num(v_110864)))));
(void)({ const Value t267685 = self; const Value t267687 = get(t267685, NM(502), SITE(175201)); const Value t267688 = add(t267687, dt_110863); set(t267685, NM(502), t267688, SITE(175202)); t267688; });
(void)({ const Value t267689 = self; const Value t267691 = get(t267689, NM(474), SITE(175203)); const Value t267692 = add(t267691, Value((num(v_110864) * num(dt_110863)))); set(t267689, NM(474), t267692, SITE(175204)); t267692; });
(void)({ const double t267693 = std::fabs(num(v_110864)); set(self, NM(1110), Value(t267693), SITE(175205)); t267693; });
(void)({ const Value t267694 = self; const Value t267696 = get(t267694, NM(756), SITE(175206)); const Value t267697 = add(t267696, Value(({ double t267700 = ({ Value t267699 = ({ const Value t267698[] = {Value((num(get(self, NM(1110), SITE(175207))) / 30.0))}; call(G.clamp26_5401, undefined, t267698, uint32_t(1)); }); (num(t267699) - num(get(self, NM(756), SITE(175208)))); }); (t267700 * Jmin(1.0, (num(dt_110863) * 0.9))); }))); set(t267694, NM(756), t267697, SITE(175209)); t267697; });
(void)({ const Value t267701 = self; const Value t267703 = get(t267701, NM(1795), SITE(175210)); const Value t267704 = add(t267703, Value((({ double t267705 = (2.0 + (34.0 * num(get(self, NM(756), SITE(175211))))); (t267705 * (less(get(self, NM(756), SITE(175212)), Value(0.02), 1) ? 1.0 : 0.0)); }) * num(dt_110863)))); set(t267701, NM(1795), t267704, SITE(175213)); t267704; });
{
Value b_110872 = ({ const Value t267706[] = {Value((num(get(self, NM(756), SITE(175214))) * 1.5))}; call(G.clamp26_5401, undefined, t267706, uint32_t(1)); });
(void)({ const Value t267709 = ({ Value t267708 = ({ const Value t267707 = get(self, NM(1135), SITE(175215)); truthy(t267707) ? t267707 : Value(0.0); }); add(t267708, Value(((9.0 * num(b_110872)) * num(dt_110863)))); }); set(self, NM(1135), t267709, SITE(175216)); t267709; });
(void)({ const Value t267712 = ({ Value t267711 = ({ const Value t267710 = get(self, NM(4158), SITE(175217)); truthy(t267710) ? t267710 : Value(0.0); }); add(t267711, Value(((7.0 + (15.0 * num(b_110872))) * num(dt_110863)))); }); set(self, NM(4158), t267712, SITE(175218)); t267712; });
}
Value push_110866 = ({ const Value t267713[] = {Value((Jmax(0.0, num(({ const Value t267714 = get(t_110862, NM(2), SITE(175219)); truthy(t267714) ? t267714 : Value(0.0); }))) / 0.5))}; call(G.clamp26_5401, undefined, t267713, uint32_t(1)); });
(void)({ const Value t267715 = self; const Value t267717 = get(t267715, NM(818), SITE(175220)); const Value t267718 = add(t267717, Value(({ double t267719 = (num(push_110866) - num(get(self, NM(818), SITE(175221)))); (t267719 * Jmin(1.0, (num(dt_110863) * 6.0))); }))); set(t267715, NM(818), t267718, SITE(175222)); t267718; });
(void)({ const Value t267720 = self; const Value t267722 = get(t267720, NM(524), SITE(175223)); const Value t267723 = add(t267722, Value(({ double t267728 = ({ Value t267727 = ({ const Value t267724[] = {Value((({ Value t267726 = ({ const Value t267725 = get(t_110862, NM(2002), SITE(175224)); truthy(t267725) ? t267725 : Value(0.0); }); (num(t267726) * (less(get(self, NM(1110), SITE(175225)), Value(3.0), 1) ? 1.0 : 0.0)); }) / 260.0))}; call(G.clamp26_5401, undefined, t267724, uint32_t(1)); }); (num(t267727) - num(get(self, NM(524), SITE(175226)))); }); (t267728 * Jmin(1.0, (num(dt_110863) / (less(get(t_110862, NM(2002), SITE(175227)), Value(40.0), 1) ? 9.0 : 5.0)))); }))); set(t267720, NM(524), t267723, SITE(175228)); t267723; });
Value want_110867 = (equal(get(get(self, NM(2202), SITE(175230)), NM(83), SITE(175231)), TX(558)) ? Value(0.0) : ({ const Value t267729[] = {Value((num(({ const Value t267730 = get(t_110862, NM(2), SITE(175229)); truthy(t267730) ? t267730 : Value(0.0); })) * 0.085)), Value((-0.075)), Value(0.075)}; call(G.clamp26_5401, undefined, t267729, uint32_t(3)); })); double n3_110868 = Jmax(1.0, std::ceil((num(dt_110863) / 0.004))); double e_110869 = (num(dt_110863) / n3_110868);
{ double i_110873 = 0.0;
for (; (i_110873 < n3_110868); (i_110873 = (i_110873 + 1.0))) {
{
(void)({ const Value t267732 = self; const Value t267734 = get(t267732, NM(786), SITE(175232)); const Value t267735 = add(t267734, Value((({ double t267736 = ((num(want_110867) - num(get(self, NM(81), SITE(175233)))) * 380.0); (t267736 - (num(get(self, NM(786), SITE(175234))) * 11.0)); }) * e_110869))); set(t267732, NM(786), t267735, SITE(175235)); t267735; });
(void)({ const Value t267737 = self; const Value t267739 = get(t267737, NM(81), SITE(175236)); const Value t267740 = add(t267739, Value((num(get(self, NM(786), SITE(175237))) * e_110869))); set(t267737, NM(81), t267740, SITE(175238)); t267740; });
}
} }
(void)({ const Value t267741 = v_110864; set(get(self, NM(2202), SITE(175239)), NM(3768), t267741, SITE(175240)); t267741; });
(void)({ Value t267743 = get(self, NM(2202), SITE(175242)); ({ const bool t267742 = less(get(self, NM(1110), SITE(175241)), Value(0.5), 1); set(t267743, NM(1567), Value(t267742), SITE(175243)); t267742; }); });
(void)({ Value t267745 = get(self, NM(2202), SITE(175245)); ({ const double t267744 = (num(get(self, NM(756), SITE(175244))) * 6.5); set(t267745, NM(3791), Value(t267744), SITE(175246)); t267744; }); });
(void)({ const Value t267746 = get(self, NM(2202), SITE(175247)); ({ const Value t267747[] = {({ Obj* t267748 = object(7); copyInto(t267748, t_110862); t267748->put(NM(1991), Value(0.0)); t267748->put(NM(1519), Value(0.0)); t267748->put(NM(2774), Value((spin_110865 * 3.6))); t267748->put(NM(127), ({ const Value t267749[] = {Value((num(({ const Value t267750 = get(t_110862, NM(2), SITE(175248)); truthy(t267750) ? t267750 : Value(0.0); })) * 0.62)), Value((-0.42)), Value(0.42)}; call(G.clamp26_5401, undefined, t267749, uint32_t(3)); })); t267748->put(NM(1184), Value(0.0)); t267748->put(NM(1912), Value(0.0)); Value{t267748}; }), dt_110863, ({ Value t267752 = get(({ Value t267751 = G.ART2_708; element(t267751, get(self, NM(495), SITE(175249))); }), NM(166), SITE(175250)); add(t267752, get(self, NM(81), SITE(175251))); })}; invoke(t267746, NM(681), SITE(175252), t267747, uint32_t(3)); }); });
bool full_110870 = (((less(({ const Value t267754 = ({ const Value t267753 = get(t_110862, NM(803), SITE(175253)); !t267753.none() ? t267753 : get(t_110862, NM(2862), SITE(175254)); }); !t267754.none() ? t267754 : Value(0.0); }), Value(0.97), 1) && (equal(get(get(self, NM(2202), SITE(175255)), NM(83), SITE(175256)), TX(558)) || (less(get(t_110862, NM(38), SITE(175257)), Value(0.0), 1) && (spin_110865 < 4.0)))) && !less(get(t_110862, NM(2596), SITE(175258)), Value(0.0), 1)) && less(get(t_110862, NM(2532), SITE(175259)), Value(0.0), 1));
if (full_110870) {
{
if (!truthy(get(self, NM(280), SITE(175260)))) {
{
if (less(lengthOf(({ const Value t267755 = get(self, NM(2057), SITE(175261)); ({ const Value t267756[] = {Value(function(w19322, "", 1, {}, 2))}; invoke(t267755, NM(70), SITE(175262), t267756, uint32_t(1)); }); }), SITE(175263)), Value(10.0), 1)) {
(void)({ const Value t267757 = get(self, NM(2057), SITE(175264)); set(self, NM(1286), t267757, SITE(175265)); t267757; });
}
(void)({ const Value t267758 = Value(array()); set(self, NM(2057), t267758, SITE(175266)); t267758; });
}
}
(void)({ const Value t267759 = (truthy(get(self, NM(280), SITE(175268))) ? add(get(self, NM(2517), SITE(175267)), dt_110863) : Value(0.0)); set(self, NM(2517), t267759, SITE(175269)); t267759; });
double n4_110874 = Jround((num(get(t_110862, NM(0), SITE(175270))) / 100.0));
if ((less(get(t_110862, NM(2002), SITE(175271)), Value(0.0), 1) && less(get(self, NM(2517), SITE(175272)), Value(0.3), 1))) {
(void)({ Value t267762 = get(self, NM(2057), SITE(175277)); ({ const Value t267761 = (truthy(element(get(self, NM(2057), SITE(175276)), n4_110874)) ? Value(({ double t267760 = (num(element(get(self, NM(2057), SITE(175273)), n4_110874)) * 0.7); (t267760 + (num(get(t_110862, NM(2002), SITE(175274))) * 0.3)); })) : get(t_110862, NM(2002), SITE(175275))); put(t267762, Value(n4_110874), t267761); t267761; }); });
}
}
}
(void)({ const bool t267763 = full_110870; set(self, NM(280), Value(t267763), SITE(175278)); t267763; });
(void)({ const double t267765 = ((less(get(t_110862, NM(2532), SITE(175280)), Value(0.0), 1) && (full_110870 || ({ Value t267764 = get(t_110862, NM(0), SITE(175281)); less(t267764, Value((num(get(t_110862, NM(2005), SITE(175282))) * 0.5)), 1); }))) ? 4.0 : Jmax(0.0, (num(get(self, NM(4080), SITE(175279))) - num(dt_110863)))); set(self, NM(4080), Value(t267765), SITE(175283)); t267765; });
Value m3_110871 = get(self, NM(1778), SITE(175284));
(void)({ const Value t267766 = m3_110871; const Value t267768 = get(t267766, NM(174), SITE(175285)); const double t267769 = (num(t267768) - num(dt_110863)); set(t267766, NM(174), Value(t267769), SITE(175286)); t267769; });
(void)({ const Value t267770 = self; ({ const Value t267771[] = {t_110862, dt_110863}; invoke(t267770, NM(4159), SITE(175287), t267771, uint32_t(2)); }); });
(void)({ const Value t267772 = self; ({ const Value t267773[] = {t_110862, dt_110863}; invoke(t267772, NM(4160), SITE(175288), t267773, uint32_t(2)); }); });
if (((!truthy(get(m3_110871, NM(1683), SITE(175289))) && !truthy(lengthOf(get(m3_110871, NM(806), SITE(175290)), SITE(175291)))) && less(get(m3_110871, NM(174), SITE(175292)), Value(0.0), 2))) {
{
(void)({ const Value t267776 = (truthy(get(self, NM(1072), SITE(175294))) ? TX(1261) : (less(get(self, NM(1110), SITE(175293)), Value(12.0), 1) ? ({ const Value t267774[] = {listed({TX(1209), TX(1396), TX(31), TX(4215)})}; call(G.any_5410, undefined, t267774, uint32_t(1)); }) : ({ const Value t267775[] = {listed({TX(1396), TX(31), TX(1209), TX(4215), TX(1072), TX(31), TX(1442)})}; call(G.any_5410, undefined, t267775, uint32_t(1)); }))); set(m3_110871, NM(361), t267776, SITE(175295)); t267776; });
(void)({ const double t267777 = (truthy(get(self, NM(1072), SITE(175296))) ? 2.4 : (5.0 + (chance() * 9.0))); set(m3_110871, NM(174), Value(t267777), SITE(175297)); t267777; });
(void)({ const bool t267778 = false; set(self, NM(1072), Value(t267778), SITE(175298)); t267778; });
}
}
if (truthy(({ const Value t267782 = ({ const Value t267781 = ({ const bool t267779 = !full_110870; !t267779 ? Value(t267779) : lengthOf(get(self, NM(2057), SITE(175299)), SITE(175300)); }); !truthy(t267781) ? t267781 : Value(({ Value t267780 = get(t_110862, NM(0), SITE(175301)); less(t267780, Value((num(get(t_110862, NM(2005), SITE(175302))) * 0.9)), 1); })); }); !truthy(t267782) ? t267782 : Value(!truthy(get(self, NM(2236), SITE(175303)))); }))) {
{
(void)({ const bool t267784 = ({ const bool t267783 = true; set(self, NM(2236), Value(t267783), SITE(175304)); t267783; }); set(self, NM(1072), Value(t267784), SITE(175305)); t267784; });
(void)({ const double t267785 = Jmin(num(get(m3_110871, NM(174), SITE(175306))), 0.6); set(m3_110871, NM(174), Value(t267785), SITE(175307)); t267785; });
}
}
if (full_110870) {
(void)({ const bool t267786 = false; set(self, NM(2236), Value(t267786), SITE(175308)); t267786; });
}
return undefined;
}
// marta 162701
Value w19332(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_110929 = c[0]; 
const Value t267942 = get(self, NM(296), SITE(175515)); needObject(t267942); Value k_110930 = get(t267942, NM(152), SITE(175516)); Value X_110931 = get(t267942, NM(477), SITE(175517)); Value g_110932 = get(get(self, NM(296), SITE(175518)), NM(8), SITE(175519)); Value m3_110933 = get(self, NM(1778), SITE(175520)); bool home2_110934 = (!truthy(lengthOf(get(m3_110933, NM(806), SITE(175521)), SITE(175522))) && !truthy(get(m3_110933, NM(474), SITE(175523)))); Value a2_110935 = ({ const Value t267943[] = {get(m3_110933, NM(7), SITE(175524))}; call(X_110931, undefined, t267943, uint32_t(1)); }); double y_110936 = (num(g_110932) - (truthy(get(m3_110933, NM(1963), SITE(175525))) ? 0.0 : (0.03 * num(k_110930)))); bool pad3_110937 = (equal(get(m3_110933, NM(361), SITE(175526)), TX(31)) && home2_110934); bool on14_110938 = less(get(self, NM(4080), SITE(175527)), Value(0.0), 1);
(void)({ double t267944 = (0.3 * num(k_110930)); double t267945 = Jmax(2.0, (0.06 * num(k_110930))); f2028(x_110929, a2_110935, Value(y_110936), Value(t267944), Value(t267945), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ double t267948 = (num(k_110930) * 0.98); f931(x_110929, a2_110935, Value(y_110936), Value(t267948), ({ Obj* t267946 = object(8); t267946->put(NM(361), (pad3_110937 ? TX(500) : (equal(get(m3_110933, NM(361), SITE(175529)), TX(4215)) ? TX(925) : get(m3_110933, NM(361), SITE(175528))))); t267946->put(NM(370), (truthy(lengthOf(get(m3_110933, NM(806), SITE(175531)), SITE(175532))) ? ({ const Value t267947 = get(m3_110933, NM(370), SITE(175530)); truthy(t267947) ? t267947 : Value((-1.0)); }) : Value((-1.0)))); t267946->put(NM(502), get(self, NM(502), SITE(175533))); t267946->put(NM(174), get(self, NM(502), SITE(175534))); copyInto(t267946, G.MARTA_5412); t267946->put(NM(902), Value((on14_110938 ? 2.0 : 1.0))); copyInto(t267946, (truthy(get(m3_110933, NM(474), SITE(175536))) ? made(SHAPE(2671), {get(m3_110933, NM(681), SITE(175535))}) : Value(0.0))); copyInto(t267946, (truthy(get(m3_110933, NM(84), SITE(175541))) ? made(SHAPE(184), {get(m3_110933, NM(84), SITE(175537)), (equal(get(m3_110933, NM(84), SITE(175538)), TX(4620)) ? TX(877) : TX(824))}) : (pad3_110937 ? made(SHAPE(2672), {TX(4620), TX(877), listed({Value(0.24), Value((-0.24))})}) : (equal(get(m3_110933, NM(361), SITE(175540)), TX(4215)) ? made(SHAPE(1157), {listed({Value(0.4), Value((-0.34))})}) : (equal(get(m3_110933, NM(361), SITE(175539)), TX(1072)) ? made(SHAPE(184), {TX(1074), TX(2780)}) : Value(0.0)))))); Value{t267946}; })); });
return undefined;
}
// function 163312
Value w19370(const Call& c) { (void)c;   const Value x_111180 = c.fn->held_()[0]; const Value a3_111210 = c.fn->held_()[1]; const double y2_111211 = num(c.fn->held_()[2]); const Value k_111182 = c.fn->held_()[3]; const double shake_111189 = num(c.fn->held_()[4]);   
(void)({ const Value t268766 = x_111180; invoke(t268766, NM(119), SITE(176127), nullptr, uint32_t(0)); });
(void)({ const Value t268767 = x_111180; ({ const Value t268768[] = {a3_111210, Value((y2_111211 - (0.12 * num(k_111182))))}; invoke(t268767, NM(326), SITE(176128), t268768, uint32_t(2)); }); });
(void)({ const Value t268769 = x_111180; ({ const Value t268770[] = {add(a3_111210, Value(shake_111189)), Value((-9.0))}; invoke(t268769, NM(276), SITE(176129), t268770, uint32_t(2)); }); });
return undefined;
}
// function 164128
Value w19468(const Call& c) { (void)c;   const Value L5_111649 = c.fn->held_()[0]; const Value q__111678 = c.fn->held_()[1];  Value p_111713 = c[0]; 
return ({ const Value t270227 = ({ const Value t270225 = L5_111649; ({ const Value t270226[] = {p_111713}; invoke(t270225, NM(193), SITE(177351), t270226, uint32_t(1)); }); }); ({ const Value t270228[] = {q__111678}; invoke(t270227, NM(16), SITE(177352), t270228, uint32_t(1)); }); });
}
// seen4 164349
bool f19493(Value a2_111918, Value b_111919, Value box11_111896, Value right2_111897, Value K2_111894, Value s2_111898, Value k_111893) { 
return (({ Value t270588 = f19490(b_111919, box11_111896, K2_111894, s2_111898, k_111893); less(t270588, get(box11_111896, NM(7), SITE(177668)), 1); }) && less(f19490(a2_111918, box11_111896, K2_111894, s2_111898, k_111893), right2_111897, 0));
}
// mile 164506
Value w19511(const Call& c) { Globals& G = *now_; (void)c;      
return Value(less(get(G.U_21, NM(152), SITE(177741)), Value(1.0), 0));
}
// look7 166265
Value f19647(Value s__112648, Value w_112611) { 
return get(({ const Value t272809 = w_112611; ({ const Value t272810[] = {s__112648, Value(12.0)}; invoke(t272809, NM(81), SITE(179855), t272810, uint32_t(2)); }); }), NM(747), SITE(179856));
}
Value w19647(const Call& c) { (void)c; const Value w_112611 = c.fn->held_()[0]; return Value(f19647(c[0], w_112611)); }
// resting 167035
Value w19719(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t273653; t273653 = ({ const Value t273654 = get(self, NM(710), SITE(180757)); if (t273654.none()) goto L273652; get(t273654, NM(777), SITE(180758)); }); L273652: t273653; }), TX(55)));
}
// function 167897
Value w19800(const Call& c) { (void)c;   const double tight2_113324 = num(c.fn->held_()[0]);  Value a2_113329 = c[0]; Value q2_113330 = c[1]; 
return add(a2_113329, Value(f19798(q2_113330, tight2_113324)));
}
// yes 169047
Value w19919(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t276655 = ({ const Value t276654 = self; invoke(t276654, NM(4275), SITE(184016), nullptr, uint32_t(0)); }); equal(t276655, get(G.NAMES11_5584, NM(4273), SITE(184017))); }) ? 1.0 : 0.0));
}
// function 170172
Value w20011(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_114220 = c[0]; Value b_114221 = c[1]; Value u_114222 = c[2]; Value side8_114223 = c[3]; Value fresh5_114224 = c[4]; 
return ({ const Value t278009 = self; ({ const Value t278010[] = {a2_114220, b_114221, u_114222, side8_114223, fresh5_114224}; invoke(t278009, NM(2211), SITE(185374), t278010, uint32_t(5)); }); });
}
// signed 171121
Value w20048(const Call& c) { (void)c;     Value x_114377 = c[0]; 
return Value(equal(get(get(x_114377, NM(550), SITE(186007)), NM(2207), SITE(186008)), TX(1679)));
}
// none 171598
Value w20199(const Call& c) { (void)c;      
return TX(15492);
}
// tease 171811
Value w20249(const Call& c) { (void)c;      
return TX(15694);
}
// function 172014
Value w20318(const Call& c) { (void)c;     Value x_114632 = c[0]; 
return Value((less(get(x_114632, NM(126), SITE(186369)), Value(3.0), 1) && less(get(x_114632, NM(126), SITE(186370)), Value(9.0), 0)));
}
// foreign 172617
Value w20364(const Call& c) { (void)c;     Value e_114712 = c[0]; Value car3_114713 = c[1]; 
return Value(!!truthy(({ const Value t278767 = ({ const Value t278766 = get(car3_114713, NM(2167), SITE(186418)); truthy(t278766) ? t278766 : ({ Value t278764; t278764 = ({ const Value t278765 = e_114712; if (t278765.none()) goto L278763; get(t278765, NM(87), SITE(186419)); }); L278763: t278764; }); }); truthy(t278767) ? t278767 : Value(!less(get(car3_114713, NM(80), SITE(186420)), Value(0.0), 3)); })));
}
// tyreName 172630
Value w20371(const Call& c) { Globals& G = *now_; (void)c;     Value i_114722 = c[0]; Value t_114723 = c[1]; 
return ((equal(i_114722, Value(14.0)) && equal(t_114723, TX(3357))) ? TX(15917) : get(element(G.TYRES2_5739, t_114723), NM(91), SITE(186423)));
}
// sprayPrice 172828
Value w20407(const Call& c) { Globals& G = *now_; (void)c;     Value i_114788 = c[0]; Value v_114789 = c[1]; 
Value c2_114790 = element(G.CARS6_5720, i_114788); double base11_114791 = ({ Value t278893 = ({ const Value t278890[] = {Value((500.0 + (num(get(c2_114790, NM(2246), SITE(186499))) * 0.035))), Value(400.0), Value(5200.0)}; call(G.clamp40_5705, undefined, t278890, uint32_t(3)); }); (num(t278893) * num(({ const Value t278892 = ({ Value t278891 = made(SHAPE(2813), {Value(0.4), Value(0.12), Value(2.2)}); element(t278891, get(c2_114790, NM(83), SITE(186500))); }); truthy(t278892) ? t278892 : Value(1.0); }))); });
return ({ const Value t278894[] = {Value((base11_114791 * num((equal(Value(kindOf(v_114789)), TX(1960)) ? Value(1.15) : (truthy(({ const Value t278898 = v_114789; ({ const Value t278899[] = {TX(4767)}; invoke(t278898, NM(201), SITE(186503), t278899, uint32_t(1)); }); })) ? get(({ Value t278897 = G.WILD_374; element(t278897, ({ const Value t278895 = v_114789; ({ const Value t278896[] = {Value(2.0)}; invoke(t278895, NM(74), SITE(186501), t278896, uint32_t(1)); }); })); }), NM(152), SITE(186502)) : Value(1.0))))))}; call(G.round52_5710, undefined, t278894, uint32_t(1)); });
}
// function 172992
Value w20452(const Call& c) { (void)c;     Value h4_114887 = c[0]; 
return ({ const bool t279071 = less(get(h4_114887, NM(126), SITE(186624)), Value(0.0), 1); !t279071 ? Value(t279071) : get(h4_114887, NM(91), SITE(186625)); });
}
// sellerOf 173272
Value w20501(const Call& c) { Globals& G = *now_; (void)c;     Value line10_114951 = c[0]; 
return ({ const Value t279227 = ({ Value t279220; t279220 = ({ const Value t279226 = ({ const Value t279224 = ({ const Value t279223 = ({ const Value t279221 = global(NM(50), SITE(186731)); ({ const Value t279222[] = {G.SELLER_5876}; invoke(t279221, NM(1411), SITE(186732), t279222, uint32_t(1)); }); }); invoke(t279223, NM(212), SITE(186733), nullptr, uint32_t(0)); }); ({ const Value t279225[] = {Value(function(w20502, "", 1, {line10_114951}, 2))}; invoke(t279224, NM(208), SITE(186734), t279225, uint32_t(1)); }); }); if (t279226.none()) goto L279219; element(t279226, 1.0); }); L279219: t279220; }); !t279227.none() ? t279227 : Value(2.0); });
}
// ok 173459
Value w20580(const Call& c) { (void)c;     Value s2_115024 = c[0]; 
return ({ const Value t279344 = get(s2_115024, NM(1508), SITE(186844)); ({ const Value t279345[] = {Value(function(w20581, "", 1, {s2_115024}, 2))}; invoke(t279344, NM(73), SITE(186845), t279345, uint32_t(1)); }); });
}
// function 173459
Value w20589(const Call& c) { (void)c;     Value x_115032 = c[0]; 
return Value(!truthy(get(x_115032, NM(817), SITE(186860))));
}
// function 175671
Value w20867(const Call& c) { (void)c;   const Value s2_115637 = c.fn->held_()[0];  Value x_115674 = c[0]; Value y_115675 = c[1]; 
return Value(({ const double t281924 = ({ Value t281922 = ({ const Value t281917 = ({ const Value t281916 = get(s2_115637, NM(3408), SITE(189113)); truthy(t281916) ? t281916 : Value(array()); }); ({ const Value t281918[] = {get(y_115675, NM(126), SITE(189114))}; invoke(t281917, NM(443), SITE(189115), t281918, uint32_t(1)); }); }); (num(t281922) - num(({ const Value t281920 = ({ const Value t281919 = get(s2_115637, NM(3408), SITE(189116)); truthy(t281919) ? t281919 : Value(array()); }); ({ const Value t281921[] = {get(x_115674, NM(126), SITE(189117))}; invoke(t281920, NM(443), SITE(189118), t281921, uint32_t(1)); }); }))); }); truthy(t281924) ? t281924 : ({ Value t281923 = get(x_115674, NM(743), SITE(189119)); (num(t281923) - num(get(y_115675, NM(743), SITE(189120)))); }); }));
}
// function 175677
Value w20870(const Call& c) { (void)c;     Value p_115679 = c[0]; 
return element(made(SHAPE(2885), {TX(14402), TX(5227), TX(16585)}), p_115679);
}
// function 175716
Value w20896(const Call& c) { Globals& G = *now_; (void)c;     Value a2_115722 = c[0]; Value b_115723 = c[1]; 
return Value(({ Value t282049 = get(element(G.CARS6_5720, a2_115722), NM(2246), SITE(189241)); (num(t282049) - num(get(element(G.CARS6_5720, b_115723), NM(2246), SITE(189242)))); }));
}
// lose 175791
Value w20937(const Call& c) { (void)c;     Value s2_115792 = c[0]; Value n3_115793 = c[1]; 
(void)({ Value t282291 = get(s2_115792, NM(2197), SITE(189516)); ({ const Value t282290 = ({ const Value t282288 = ({ const Value t282287 = get(get(s2_115792, NM(2197), SITE(189513)), NM(1477), SITE(189514)); truthy(t282287) ? t282287 : Value(array()); }); ({ const Value t282289[] = {Value(function(w20938, "", 1, {n3_115793}, 2))}; invoke(t282288, NM(70), SITE(189515), t282289, uint32_t(1)); }); }); set(t282291, NM(1477), t282290, SITE(189517)); t282290; }); });
return undefined;
}
// function 175792
Value w20938(const Call& c) { (void)c;   const Value n3_115793 = c.fn->held_()[0];  Value x_115794 = c[0]; 
return Value(!equal(get(x_115794, NM(126), SITE(189518)), n3_115793));
}
// ctx 175794
Value w20943(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115802 = c[0]; 
return ({ const Value t282300 = G.TALE_5978; ({ const Value t282301[] = {s2_115802}; invoke(t282300, NM(2205), SITE(189523), t282301, uint32_t(1)); }); });
}
// function 175912
Value w20974(const Call& c) { Globals& G = *now_; (void)c;   const Value land2_115866 = c.fn->held_()[0];  Value l_115868 = c[0]; 
return Value(equal(({ const Value t282488[] = {get(l_115868, NM(80), SITE(189764))}; call(G.landOf3_5856, undefined, t282488, uint32_t(1)); }), land2_115866));
}
// LIVE 176212
Value w21017(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE5_6007;
}
// function 177304
Value w21123(const Call& c) { (void)c;     Value c2_116273 = c[0]; 
return ({ const Value t283631 = get(c2_116273, NM(124), SITE(191092)); ({ const Value t283632[] = {({ const Value t283633 = c2_116273; ({ const Value t283634[] = {add(get(get(get(get(c2_116273, NM(876), SITE(191093)), NM(81), SITE(191094)), NM(3421), SITE(191095)), NM(7), SITE(191096)), Value(0.52))}; invoke(t283633, NM(477), SITE(191097), t283634, uint32_t(1)); }); }), get(get(c2_116273, NM(789), SITE(191098)), NM(481), SITE(191099)), Value(function(w21124, "", 1, {c2_116273}, 2))}; invoke(t283631, NM(81), SITE(191100), t283632, uint32_t(3)); }); });
}
// longest 177419
Value w21145(const Call& c) { (void)c;     Value w_116324 = restArgs(c, 0); 
return ({ const Value t283720 = global(NM(14), SITE(191169)); ({ Arr* t283721 = array(1); spread(t283721, ({ const Value t283722 = w_116324; ({ const Value t283723[] = {Value(function(w21146, "", 1, {}, 2))}; invoke(t283722, NM(16), SITE(191170), t283723, uint32_t(1)); }); })); const Value t283721r = invoke(t283720, NM(130), SITE(191171), t283721->a, uint32_t(t283721->n)); keep(t283721); t283721r; }); });
}
// soles 177505
Value w21189(const Call& c) { (void)c;     Value x_116352 = c[0]; Value t_116353 = c[1]; Value t283742 = c[2]; if (t283742.undef()) t283742 = Value(0.0); Value pull2_116354 = t283742; 
return Value(function(w21190, "", 1, {x_116352, pull2_116354}, 2));
}
// function 178632
Value w21340(const Call& c) { (void)c;      
return Value(1.0);
}
// has 178659
Value w21361(const Call& c) { Globals& G = *now_; (void)c;      
return G.has9_6159;
}
// function 179316
Value w21444(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116926 = c[0]; 
return ({ const Value t285303[] = {p2_116926}; call(G.turbo_2428, undefined, t285303, uint32_t(1)); });
}
// at 180077
Value w21527(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117137 = c.fn->held_()[0]; const Value t0_117139 = c.fn->held_()[1];  Value t_117140 = c[0]; 
return made(SHAPE(2953), {({ const Value t285929 = w_117137; ({ const Value t285930[] = {t_117140}; invoke(t285929, NM(81), SITE(192768), t285930, uint32_t(1)); }); }), made(SHAPE(2954), {Value(less(t_117140, add(t0_117139, Value(0.4)), 3))}), made(SHAPE(2955), {Value((less(t_117140, add(t0_117139, Value(2.4)), 0) ? 1.0 : 0.0)), Value((less(t_117140, add(t0_117139, Value(0.4)), 0) ? ({ double t285932 = ((-0.24) * num(({ const Value t285931[] = {Value((num(t_117140) / num(t0_117139)))}; call(G.clamp48_6142, undefined, t285931, uint32_t(1)); }))); (t285932 + (0.012 * std::sin((num(t_117140) * 50.0)))); }) : ((-0.24) * (1.0 - num(({ const Value t285933[] = {t_117140, add(t0_117139, Value(0.4)), add(t0_117139, Value(2.0))}; call(G.S36_6147, undefined, t285933, uint32_t(3)); }))))))})});
}
// function 180094
Value w21534(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117153 = c[0]; 
const Value t285976 = c2_117153; needObject(t285976); Value P15_117154 = get(t285976, NM(876), SITE(192800)); Value G22_117155 = get(t285976, NM(703), SITE(192801)); Value x_117156 = add(get(P15_117154, NM(117), SITE(192802)), Value(0.16)); Value w_117157 = ({ const Value t285977[] = {TX(3154), get(P15_117154, NM(715), SITE(192803))}; construct(G.Way2_6036, t285977, uint32_t(2)); });
(void)({ const Value t285980 = ({ const Value t285978 = w_117157; ({ const Value t285979[] = {Value((num(x_117156) - 0.4)), Value(1.0)}; invoke(t285978, NM(1127), SITE(192804), t285979, uint32_t(2)); }); }); ({ const Value t285981[] = {Value(1.0)}; invoke(t285980, NM(169), SITE(192805), t285981, uint32_t(1)); }); });
Value t0_117158 = get(w_117157, NM(174), SITE(192806));
(void)({ const Value t285988 = ({ const Value t285986 = ({ const Value t285984 = ({ const Value t285982 = w_117157; ({ const Value t285983[] = {TX(1320), Value(9.6), made(SHAPE(1039), {made(SHAPE(1063), {Value(0.04)})})}; invoke(t285982, NM(1131), SITE(192807), t285983, uint32_t(3)); }); }); ({ const Value t285985[] = {TX(1178), Value(2.0)}; invoke(t285984, NM(1131), SITE(192808), t285985, uint32_t(2)); }); }); ({ const Value t285987[] = {get(P15_117154, NM(715), SITE(192809)), Value(1.0)}; invoke(t285986, NM(1127), SITE(192810), t285987, uint32_t(2)); }); }); invoke(t285988, NM(101), SITE(192811), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117157, NM(174), SITE(192812)), Value(array()), Value(array()), Value(function(w21535, "at", 1, {w_117157, t0_117158, x_117156}, 2))});
}
// function 180160
Value w21555(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_117210 = c.fn->held_()[0];  Value c2_117212 = c[0]; 
return (truthy(get(get(c2_117212, NM(876), SITE(192931)), NM(143), SITE(192932))) ? ({ const Value t286173 = get(G.STORIES2_6187, NM(1904), SITE(192930)); const Value t286174 = element(t286173, Value(1.0)); ({ const Value t286175[] = {c2_117212}; call(t286174, t286173, t286175, uint32_t(1)); }); }) : ({ const Value t286176[] = {c2_117212}; call(f3_117210, undefined, t286176, uint32_t(1)); }));
}
// function 180338
Value w21582(const Call& c) { (void)c;   const Value day17_117252 = c.fn->held_()[0];  Value p3_117266 = c[0]; 
(void)({ const Value t286336 = p3_117266; ({ const Value t286337[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.34), Value(0.42)}), listed({Value(0.0), Value(0.7)}), listed({Value((-0.34)), Value(0.42)})}), (less(day17_117252, Value(0.5), 1) ? TX(17125) : TX(17126)), Value(0.0)}; invoke(t286336, NM(124), SITE(193013), t286337, uint32_t(3)); }); });
(void)({ const Value t286338 = p3_117266; ({ const Value t286339[] = {Value((-0.06)), Value(0.12), Value(0.1), Value(0.12), TX(4418), Value(0.0)}; invoke(t286338, NM(61), SITE(193014), t286339, uint32_t(6)); }); });
return undefined;
}
// function 180390
Value w21587(const Call& c) { (void)c;   const bool truck3_117253 = truthy(c.fn->held_()[0]); const Value shop2_117241 = c.fn->held_()[1];  Value p2_117280 = c[0]; 
(void)({ const Value t286390 = p2_117280; ({ const Value t286391[] = {Value(1.18), Value(0.0), Value(function(w21588, "", 1, {Value(truck3_117253), shop2_117241}, 2))}; invoke(t286390, NM(664), SITE(193038), t286391, uint32_t(3)); }); });
if (equal(get(get(shop2_117241, NM(806), SITE(193039)), NM(2146), SITE(193040)), TX(2747))) {
{
(void)({ const Value t286392 = p2_117280; ({ const Value t286393[] = {Value((-2.05)), Value(0.0), Value(function(w21591, "", 1, {}, 2))}; invoke(t286392, NM(664), SITE(193041), t286393, uint32_t(3)); }); });
(void)({ const Value t286394 = p2_117280; ({ const Value t286395[] = {Value((-1.62)), Value(0.0), Value(function(w21592, "", 1, {}, 2))}; invoke(t286394, NM(664), SITE(193042), t286395, uint32_t(3)); }); });
}
} else {
if (equal(get(get(shop2_117241, NM(806), SITE(193043)), NM(2146), SITE(193044)), TX(4699))) {
(void)({ const Value t286396 = p2_117280; ({ const Value t286397[] = {Value((-1.95)), Value(0.0), Value(function(w21593, "", 1, {}, 2))}; invoke(t286396, NM(664), SITE(193045), t286397, uint32_t(3)); }); });
} else {
if (!truck3_117253) {
(void)({ const Value t286398 = p2_117280; ({ const Value t286399[] = {Value((-1.95)), Value(0.0), Value(function(w21594, "", 1, {}, 2))}; invoke(t286398, NM(664), SITE(193046), t286399, uint32_t(3)); }); });
}
}
}
return undefined;
}
// half4 181878
Value w21715(const Call& c) { Globals& G = *now_; (void)c;     Value a2_117659 = c[0]; 
return ((!equal(get(a2_117659, NM(80), SITE(193545)), TX(3019)) || less(get(a2_117659, NM(85), SITE(193546)), Value(12.0), 0)) ? a2_117659 : ({ Obj* t287193 = object(9); copyInto(t287193, a2_117659); t287193->put(NM(85), Value(({ Value t287194 = get(a2_117659, NM(85), SITE(193532)); (num(t287194) - G.HALF9_6268); }))); t287193->put(NM(485), ({ const Value t287195 = get(a2_117659, NM(485), SITE(193533)); ({ const Value t287196[] = {Value(function(w21716, "", 1, {}, 2))}; invoke(t287195, NM(16), SITE(193534), t287196, uint32_t(1)); }); })); t287193->put(NM(1139), ({ const Value t287197 = get(a2_117659, NM(1139), SITE(193535)); ({ const Value t287198[] = {Value(function(w21717, "", 1, {}, 2))}; invoke(t287197, NM(16), SITE(193536), t287198, uint32_t(1)); }); })); t287193->put(NM(2414), ({ const Value t287201 = ({ const Value t287199 = get(a2_117659, NM(2414), SITE(193537)); ({ const Value t287200[] = {Value(function(w21718, "", 1, {}, 2))}; invoke(t287199, NM(70), SITE(193538), t287200, uint32_t(1)); }); }); ({ const Value t287202[] = {Value(function(w21719, "", 1, {}, 2))}; invoke(t287201, NM(16), SITE(193539), t287202, uint32_t(1)); }); })); t287193->put(NM(603), Value(function(w21720, "view", 1, {a2_117659}, 2))); t287193->put(NM(210), ({ const Value t287203 = get(a2_117659, NM(210), SITE(193540)); ({ const Value t287204[] = {Value(function(w21721, "", 1, {}, 2))}; invoke(t287203, NM(16), SITE(193541), t287204, uint32_t(1)); }); })); t287193->put(NM(2412), ({ const Value t287207 = ({ const Value t287205 = get(a2_117659, NM(2412), SITE(193542)); ({ const Value t287206[] = {Value(function(w21722, "", 1, {}, 2))}; invoke(t287205, NM(70), SITE(193543), t287206, uint32_t(1)); }); }); ({ const Value t287208[] = {Value(function(w21723, "", 1, {}, 2))}; invoke(t287207, NM(16), SITE(193544), t287208, uint32_t(1)); }); })); t287193->put(NM(81), Value(function(w21724, "at", 1, {a2_117659}, 2))); Value{t287193}; }));
}
// turn 182820
Value w21886(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_118082 = c[0]; Value db5_118083 = c[1]; Value t_118084 = c[2]; Value len3_118085 = c[3]; 
if (!truthy(get(p_118082, NM(4052), SITE(194384)))) {
return undefined;
}
Value d_118086 = ({ const Value t288240 = self; invoke(t288240, NM(1383), SITE(194385), nullptr, uint32_t(0)); });
(void)({ const Value t288241 = p_118082; ({ const Value t288242[] = {Value((num(db5_118083) - (5.0 * num(d_118086)))), t_118084}; invoke(t288241, NM(4051), SITE(194386), t288242, uint32_t(2)); }); });
{ Value q2_118087 = add(Value(0.5), ({ const Value t288246 = self; invoke(t288246, NM(1383), SITE(194388), nullptr, uint32_t(0)); }));
for (; less(q2_118087, len3_118085, 0); (void)(q2_118087 = ({ Value t288244 = q2_118087; add(t288244, Value((0.8 + (1.2 * num(({ const Value t288243 = self; invoke(t288243, NM(1383), SITE(194387), nullptr, uint32_t(0)); })))))); }))) {
{
Value w_118088 = (less(({ const Value t288248 = self; invoke(t288248, NM(1383), SITE(194390), nullptr, uint32_t(0)); }), Value(0.35), 0) ? d_118086 : ({ const Value t288247 = self; invoke(t288247, NM(1383), SITE(194389), nullptr, uint32_t(0)); }));
(void)({ const Value t288249 = p_118082; ({ const Value t288250[] = {Value((num(db5_118083) - (5.0 * num(d_118086)))), add(t_118084, q2_118087)}; invoke(t288249, NM(4052), SITE(194391), t288250, uint32_t(2)); }); });
(void)({ const Value t288251 = p_118082; ({ const Value t288252[] = {Value((num(db5_118083) - (5.0 * num(w_118088)))), add(add(t_118084, q2_118087), Value(0.3))}; invoke(t288251, NM(4052), SITE(194392), t288252, uint32_t(2)); }); });
(void)(d_118086 = w_118088);
}
} }
return undefined;
}
// play 183142
Value w21926(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_118188 = c[0]; Value t288555 = c[1]; if (t288555.undef()) t288555 = Value(0.0); Value dB_118189 = t288555; Value t288556 = c[2]; if (t288556.undef()) t288556 = Value(0.5); Value at19_118190 = t288556; Value t288557 = c[3]; if (t288557.undef()) t288557 = Value(function(w21927, "due2", 0, {}, 2)); Value due2_118191 = t288557; Value t288558 = c[4]; if (t288558.undef()) t288558 = null; Value end2_118192 = t288558; Value t288559 = c[5]; if (t288559.undef()) t288559 = Value(object()); Value o_118193 = t288559; 
Value c2_118194 = get(self, NM(2205), SITE(194656));
if ((!truthy(c2_118194) || !truthy(get(self, NM(870), SITE(194657))))) {
return null;
}
Value mine7_118195 = ({ const Value t288560[] = {({ const Value t288561 = get(self, NM(4399), SITE(194658)); truthy(t288561) ? t288561 : Value(object()); }), k_118188}; call(G.takes_6316, undefined, t288560, uint32_t(2)); }); Value all6_118196 = ({ const Value t288564 = (truthy(lengthOf(mine7_118195, SITE(194661))) ? mine7_118195 : ({ const Value t288562[] = {({ const Value t288563 = get(get(self, NM(268), SITE(194659)), NM(3979), SITE(194660)); truthy(t288563) ? t288563 : Value(object()); }), k_118188}; call(G.takes_6316, undefined, t288562, uint32_t(2)); })); ({ const Value t288565[] = {Value(function(w21928, "", 1, {self}, 2))}; invoke(t288564, NM(70), SITE(194662), t288565, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_118196, SITE(194663)))) {
return null;
}
Value n3_118197 = element(all6_118196, double(i32(({ Value t288567 = ({ const Value t288566 = self; invoke(t288566, NM(1383), SITE(194664), nullptr, uint32_t(0)); }); (num(t288567) * num(lengthOf(all6_118196, SITE(194665)))); })) | i32(0.0)));
if ((less(lengthOf(all6_118196, SITE(194666)), Value(1.0), 1) && ({ Value t288568 = n3_118197; equal(t288568, element(get(self, NM(1286), SITE(194667)), k_118188)); }))) {
(void)(n3_118197 = element(all6_118196, ({ Value t288571 = add(({ const Value t288569 = all6_118196; ({ const Value t288570[] = {n3_118197}; invoke(t288569, NM(229), SITE(194668), t288570, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t288571), num(lengthOf(all6_118196, SITE(194669)))); })));
}
(void)({ Value t288573 = get(self, NM(1286), SITE(194670)); ({ const Value t288572 = n3_118197; put(t288573, k_118188, t288572); t288572; }); });
Value q2_118198 = ({ const Value t288574 = self; ({ const Value t288575[] = {n3_118197}; invoke(t288574, NM(2259), SITE(194671), t288575, uint32_t(1)); }); }); Value v_118199 = made(SHAPE(3007), {k_118188, n3_118197, q2_118198, due2_118191, end2_118192, o_118193, ({ const Value t288576[] = {add(Value(({ Value t288578 = ({ const Value t288577 = element(G.LEVEL12_6311, k_118188); !t288577.none() ? t288577 : Value((-34.0)); }); (num(t288578) - num(get(q2_118198, NM(117), SITE(194672)))); })), dB_118189)}; call(G.db4_6306, undefined, t288576, uint32_t(1)); }), ({ const Value t288579[] = {Value(((num(at19_118190) * 1.4) - 0.7)), Value((-1.0)), Value(1.0)}; call(G.lim8_6307, undefined, t288579, uint32_t(3)); }), ({ const Value t288580 = element(G.SOFT9_6315, k_118188); truthy(t288580) ? t288580 : Value(0.03); })});
(void)({ const Value t288581 = self; ({ const Value t288582[] = {c2_118194, v_118199}; invoke(t288581, NM(1285), SITE(194673), t288582, uint32_t(2)); }); });
(void)({ const Value t288583 = get(self, NM(1474), SITE(194674)); ({ const Value t288584[] = {v_118199}; invoke(t288583, NM(307), SITE(194675), t288584, uint32_t(1)); }); });
return v_118199;
}
// function 183775
Value w22021(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_118400 = c.fn->held_()[0];  Value p2_118465 = c[0]; 
return f6107(p2_118465, get(self, NM(174), SITE(195920)), s2_118400);
}
// function 183922
Value w22041(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118546 = c.fn->held_()[0];  Value p2_118563 = c[0]; 
(void)({ const Value t290000[] = {p2_118563}; call(G.creeper_2420, undefined, t290000, uint32_t(1)); });
(void)({ const Value t290001 = p2_118563; ({ const Value t290002[] = {Value(0.12), Value(0.125), Value(function(w22042, "", 1, {t_118546}, 2))}; invoke(t290001, NM(664), SITE(196144), t290002, uint32_t(3)); }); });
return undefined;
}
// function 184066
Value w22086(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_118638 = c.fn->held_()[0]; const Value next3_118635 = c.fn->held_()[1]; const Value id_118637 = c.fn->held_()[2]; const Value say6_118655 = c.fn->held_()[3];   
(void)({ const Value t290304 = self; ({ const Value t290305[] = {x_118638}; invoke(t290304, NM(1138), SITE(196417), t290305, uint32_t(1)); }); });
(void)({ const Value t290306 = null; set(get(self, NM(636), SITE(196418)), NM(221), t290306, SITE(196419)); t290306; });
if (!truthy(({ const Value t290307 = self; ({ const Value t290308[] = {next3_118635, id_118637, Value(true)}; invoke(t290307, NM(716), SITE(196420), t290308, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t290309 = null; set(get(self, NM(636), SITE(196421)), NM(2238), t290309, SITE(196422)); t290309; });
(void)({ const Value t290310 = get(self, NM(636), SITE(196423)); ({ const Value t290311[] = {x_118638, say6_118655, Value(0.4)}; invoke(t290310, NM(4374), SITE(196424), t290311, uint32_t(3)); }); });
return undefined;
}
// hold 184763
Value w22190(const Call& c) { (void)c;   const Value snd_118911 = c.fn->held_()[0];  Value q2_118914 = restArgs(c, 0); 
return ({ Value t290840; t290840 = ({ const Value t290841 = snd_118911; if (t290841.none()) goto L290839; ({ Arr* t290842 = array(1); spread(t290842, q2_118914); const Value t290842r = invoke(t290841, NM(761), SITE(196874), t290842->a, uint32_t(t290842->n)); keep(t290842); t290842r; }); }); L290839: t290840; });
}
// lamps 184987
Value w22232(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119042 = c[0]; 
return listed({listed({Value(0.92), Value(3.2), Value(3.0), Value(3.6), G.WARM27_6400, Value(0.5)}), listed({Value(0.92), Value(0.0), Value(2.6), Value(0.7), G.WARM27_6400, Value(0.55)})});
}
// base 185290
Value w22268(const Call& c) { Globals& G = *now_; (void)c;     Value p_119245 = c[0]; Value b_119246 = c[1]; Value d_119247 = c[2]; 
Value R6_119248 = ({ const Value t291593[] = {Value(77.0)}; call(G.rng7_6396, undefined, t291593, uint32_t(1)); }); Value l_119249 = ({ const Value t291594 = G.lot3_6432; ({ const Value t291595[] = {made(SHAPE(1649), {d_119247})}; invoke(t291594, NM(1022), SITE(197286), t291595, uint32_t(1)); }); }); Value e_119250 = ({ const Value t291596 = G.lot3_6432; ({ const Value t291597[] = {l_119249}; invoke(t291596, NM(101), SITE(197287), t291597, uint32_t(1)); }); });
(void)({ const Value t291598[] = {p_119245, b_119246}; call(G.sky_6407, undefined, t291598, uint32_t(2)); });
{ Value a2_119253 = Value((num(element(b_119246, 0.0)) - 1.0));
for (; ({ Value t291601 = a2_119253; less(t291601, element(b_119246, 1.0), 0); }); (void)(a2_119253 = ({ Value t291599 = a2_119253; add(t291599, add(Value(3.1), call(R6_119248, undefined, nullptr, uint32_t(0)))); }))) {
{
double h4_119254 = (2.6 + (1.7 * num(call(R6_119248, undefined, nullptr, uint32_t(0))))); Value w_119255 = add(Value(2.5), call(R6_119248, undefined, nullptr, uint32_t(0)));
(void)({ const Value t291602 = p_119245; ({ const Value t291603[] = {a2_119253, Value(0.0), w_119255, Value(h4_119254), ({ Value t291604 = listed({TX(17498), TX(17499), TX(17500)}); element(t291604, double(i32((num(call(R6_119248, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t291602, NM(61), SITE(197288), t291603, uint32_t(6)); }); });
{ double y_119256 = 0.9;
for (; (y_119256 < (h4_119254 - 0.5)); (void)(y_119256 = (y_119256 + 0.8))) {
{ double q2_119257 = 0.25;
for (; ({ double t291607 = q2_119257; (t291607 < (num(w_119255) - 0.4)); }); (void)(q2_119257 = (q2_119257 + 0.62))) {
(void)({ const Value t291608 = p_119245; ({ const Value t291609[] = {({ Value t291610 = a2_119253; add(t291610, Value(q2_119257)); }), Value(y_119256), Value(0.3), Value(0.44), TX(17501), Value(0.0)}; invoke(t291608, NM(61), SITE(197289), t291609, uint32_t(6)); }); });
} }
} }
}
} }
(void)({ const Value t291611 = p_119245; ({ const Value t291612[] = {element(b_119246, 0.0), Value(0.1), Value(({ Value t291613 = element(b_119246, 1.0); (num(t291613) - num(element(b_119246, 0.0))); })), Value(1.5), TX(17502), Value(0.0)}; invoke(t291611, NM(61), SITE(197290), t291612, uint32_t(6)); }); });
{ Value a2_119258 = element(b_119246, 0.0);
for (; ({ Value t291615 = a2_119258; less(t291615, element(b_119246, 1.0), 0); }); (void)(a2_119258 = add(a2_119258, Value(0.13)))) {
{
(void)({ const Value t291616 = p_119245; ({ const Value t291617[] = {listed({listed({a2_119258, Value(0.1)}), listed({add(a2_119258, Value(1.4)), Value(1.6)})}), TX(17503), Value(0.012)}; invoke(t291616, NM(117), SITE(197291), t291617, uint32_t(3)); }); });
(void)({ const Value t291618 = p_119245; ({ const Value t291619[] = {listed({listed({a2_119258, Value(0.1)}), listed({Value((num(a2_119258) - 1.4)), Value(1.6)})}), TX(17503), Value(0.012)}; invoke(t291618, NM(117), SITE(197292), t291619, uint32_t(3)); }); });
}
} }
{ double a2_119259 = std::ceil(num(element(b_119246, 0.0)));
for (; ({ double t291621 = a2_119259; less(Value(t291621), element(b_119246, 1.0), 0); }); (void)(a2_119259 = (a2_119259 + 2.4))) {
(void)({ const Value t291622 = p_119245; ({ const Value t291623[] = {Value(a2_119259), Value(0.0), Value(0.07), Value(1.72), TX(17504), Value(1.0)}; invoke(t291622, NM(61), SITE(197293), t291623, uint32_t(6)); }); });
} }
double H7_119251 = (num(get(element(l_119249, 3.0), NM(302), SITE(197294))) - 3.2);
(void)({ const Value t291624 = p_119245; ({ const Value t291625[] = {Value(H7_119251), Value(0.22), Value(3.4), Value(2.35), TX(17505)}; invoke(t291624, NM(61), SITE(197295), t291625, uint32_t(5)); }); });
{ double y_119260 = 0.45;
for (; (y_119260 < 2.5); (void)(y_119260 = (y_119260 + 0.2))) {
(void)({ const Value t291627 = p_119245; ({ const Value t291628[] = {listed({listed({Value(H7_119251), Value(y_119260)}), listed({Value((H7_119251 + 3.4)), Value(y_119260)})}), TX(17506), Value(0.012)}; invoke(t291627, NM(117), SITE(197296), t291628, uint32_t(3)); }); });
} }
(void)({ const Value t291629 = p_119245; ({ const Value t291630[] = {Value((H7_119251 - 0.15)), Value(2.55), Value(3.7), Value(0.16), TX(17507)}; invoke(t291629, NM(61), SITE(197297), t291630, uint32_t(5)); }); });
(void)({ const Value t291631 = p_119245; ({ const Value t291632[] = {Value((H7_119251 + 2.35)), Value(0.24), Value(0.8), Value(1.95), TX(4480)}; invoke(t291631, NM(61), SITE(197298), t291632, uint32_t(5)); }); });
(void)({ const Value t291633 = p_119245; ({ const Value t291634[] = {Value((H7_119251 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(17496)}; invoke(t291633, NM(61), SITE(197299), t291634, uint32_t(5)); }); });
for (Walk t291635(listed({Value((H7_119251 + 0.2)), Value((H7_119251 + 2.9))})); t291635.next();) { Value a2_119261 = t291635.now();
(void)({ const Value t291636 = p_119245; ({ const Value t291637[] = {a2_119261, Value(0.0), Value(0.3), Value(0.24), TX(461)}; invoke(t291636, NM(61), SITE(197300), t291637, uint32_t(5)); }); });
}
(void)({ const Value t291638 = p_119245; ({ const Value t291639[] = {TX(4158), Value((H7_119251 + 2.75)), Value(2.26), Value(0.16), TX(5789)}; invoke(t291638, NM(174), SITE(197301), t291639, uint32_t(5)); }); });
(void)({ const Value t291640[] = {p_119245, b_119246, Value(0.16), TX(17508), TX(17509), R6_119248, Value(14.0)}; call(G.wet6_6408, undefined, t291640, uint32_t(7)); });
for (Walk t291641(l_119249); t291641.next();) { Value a2_119262 = t291641.now();
{
(void)({ const Value t291642 = p_119245; ({ const Value t291643[] = {listed({listed({Value((({ Value t291644 = get(a2_119262, NM(302), SITE(197302)); (num(t291644) - (num(lengthOf(get(a2_119262, NM(1502), SITE(197303)), SITE(197304))) / 2.0)); }) - 0.5)), Value(0.1)}), listed({Value((({ Value t291645 = get(a2_119262, NM(302), SITE(197305)); (num(t291645) - (num(lengthOf(get(a2_119262, NM(1502), SITE(197306)), SITE(197307))) / 2.0)); }) - 0.66)), Value((-0.62))})}), TX(17510), Value(0.05)}; invoke(t291642, NM(117), SITE(197308), t291643, uint32_t(3)); }); });
}
}
(void)({ const Value t291646 = p_119245; ({ const Value t291647[] = {element(b_119246, 0.0), Value((-1.05)), Value(({ Value t291648 = element(b_119246, 1.0); (num(t291648) - num(element(b_119246, 0.0))); })), Value(0.14), TX(17511), Value(1.0)}; invoke(t291646, NM(61), SITE(197309), t291647, uint32_t(6)); }); });
(void)({ const Value t291649 = p_119245; ({ const Value t291650[] = {element(b_119246, 0.0), Value(G.DEEP6_6399), Value(({ Value t291651 = element(b_119246, 1.0); (num(t291651) - num(element(b_119246, 0.0))); })), Value(((-1.05) - G.DEEP6_6399)), ({ const Value t291652 = p_119245; ({ const Value t291653[] = {Value(0.0), Value((-1.05)), Value(0.0), Value(G.DEEP6_6399), listed({Value(0.0), TX(17512)}), listed({Value(1.0), TX(6015)})}; invoke(t291652, NM(127), SITE(197310), t291653, uint32_t(6)); }); }), Value(0.0)}; invoke(t291649, NM(61), SITE(197311), t291650, uint32_t(6)); }); });
(void)({ const Value t291654[] = {p_119245, listed({listed({add(get(element(l_119249, 0.0), NM(302), SITE(197312)), Value(0.6)), Value((-0.42)), Value(0.8)}), listed({Value((num(get(element(l_119249, 2.0), NM(302), SITE(197313))) - 0.3)), Value((-0.55)), Value(1.1)}), listed({get(element(l_119249, 4.0), NM(302), SITE(197314)), Value((-0.4)), Value(0.8)}), listed({get(element(l_119249, 1.0), NM(302), SITE(197315)), Value((-1.7)), Value(1.2)}), listed({add(get(element(l_119249, 3.0), NM(302), SITE(197316)), Value(0.5)), Value((-1.6)), Value(1.4)})})}; call(G.pools4_6409, undefined, t291654, uint32_t(2)); });
(void)({ const Value t291655 = l_119249; ({ const Value t291656[] = {Value(function(w22269, "", 2, {p_119245}, 2))}; invoke(t291655, NM(21), SITE(197317), t291656, uint32_t(1)); }); });
(void)({ const Value t291659 = ({ const Value t291657 = G.lot3_6432; ({ const Value t291658[] = {l_119249}; invoke(t291657, NM(1088), SITE(197318), t291658, uint32_t(1)); }); }); ({ const Value t291660[] = {Value(function(w22270, "", 1, {p_119245}, 2))}; invoke(t291659, NM(21), SITE(197319), t291660, uint32_t(1)); }); });
Value X_119252 = ({ const Value t291661 = G.lot3_6432; ({ const Value t291662[] = {l_119249}; invoke(t291661, NM(653), SITE(197320), t291662, uint32_t(1)); }); });
for (Walk t291663(listed({Value((-1.15)), Value(1.15)})); t291663.next();) { Value a2_119267 = t291663.now();
(void)({ const Value t291664 = p_119245; ({ const Value t291665[] = {listed({listed({add(X_119252, a2_119267), Value(0.1)}), listed({add(X_119252, a2_119267), Value(2.75)})}), TX(1840), Value(0.11)}; invoke(t291664, NM(570), SITE(197321), t291665, uint32_t(3)); }); });
}
(void)({ const Value t291666 = p_119245; ({ const Value t291667[] = {Value((num(X_119252) - 1.75)), Value(2.62), Value(3.5), Value(1.1), TX(17513), G.INK17_6391, Value(0.06), Value(0.03)}; invoke(t291666, NM(61), SITE(197322), t291667, uint32_t(8)); }); });
(void)({ const Value t291668 = p_119245; ({ const Value t291669[] = {Value((num(X_119252) - 1.66)), Value(2.71), Value(3.32), Value(0.92), TX(17514), Value(0.0), Value(0.04)}; invoke(t291668, NM(61), SITE(197323), t291669, uint32_t(7)); }); });
return undefined;
}
// things 186381
Value w22386(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t293278 = self; invoke(t293278, NM(221), SITE(198723), nullptr, uint32_t(0)); });
(void)({ const Value t293279 = self; invoke(t293279, NM(1883), SITE(198724), nullptr, uint32_t(0)); });
(void)({ const Value t293280 = self; invoke(t293280, NM(931), SITE(198725), nullptr, uint32_t(0)); });
return undefined;
}
// function 186456
Value w22405(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double h4_119845 = num(c.fn->held_()[0]); const double mouth2_119848 = num(c.fn->held_()[1]); const double rot_119846 = num(c.fn->held_()[2]);  Value p_119874 = c[0]; 
return ({ const Value t293423 = p_119874; ({ const Value t293424[] = {Value(0.0), Value(0.0), Value(function(w22406, "", 1, {Value(h4_119845), Value(mouth2_119848), self}, 2)), Value(rot_119846)}; invoke(t293423, NM(664), SITE(198790), t293424, uint32_t(4)); }); });
}
// function 186505
Value w22422(const Call& c) { Globals& G = *now_; (void)c;   const Value b2_119941 = c.fn->held_()[0]; const Value up6_119913 = c.fn->held_()[1];  Value v_119942 = c[0]; Value i_119943 = c[1]; 
return ({ const Value t293519[] = {v_119942, element(b2_119941, i_119943), up6_119913}; call(G.mix34_6449, undefined, t293519, uint32_t(3)); });
}
// st5 186536
Value w22426(const Call& c) { Globals& G = *now_; (void)c;     Value t_119950 = c[0]; Value a2_119951 = c[1]; Value b_119952 = c[2]; 
return ({ const Value t293532[] = {Value(({ double t293533 = (num(t_119950) - num(a2_119951)); (t293533 / (num(b_119952) - num(a2_119951))); }))}; call(G.ease29_6476, undefined, t293532, uint32_t(1)); });
}
// function 186873
Value w22468(const Call& c) { (void)c;   const Value q2_120062 = c.fn->held_()[0];  Value o2_120069 = c[0]; 
return ({ const Value t293915 = o2_120069; ({ const Value t293916[] = {get(q2_120062, NM(495), SITE(199162)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(793), {get(q2_120062, NM(1223), SITE(199163))})}; invoke(t293915, NM(1137), SITE(199164), t293916, uint32_t(5)); }); });
}
// function 187001
Value w22491(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_120148 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_120149 = c[0]; 
return ({ const Value t294129 = self; ({ const Value t294130[] = {p2_120149, i_120148->v}; invoke(t294129, NM(1037), SITE(199315), t294130, uint32_t(2)); }); });
}
// function 187176
Value w22511(const Call& c) { (void)c;     Value m3_120231 = c[0]; Value n3_120232 = c[1]; 
return Value((num(m3_120231) - num(n3_120232)));
}
// back 187795
Value w22590(const Call& c) { Globals& G = *now_; (void)c;     Value p_120613 = c[0]; 
for (Walk t295214(listed({Value(1.35), Value(3.05)})); t295214.next();) { Value a2_120614 = t295214.now();
(void)({ const Value t295215 = p_120613; ({ const Value t295216[] = {a2_120614, Value(0.0), Value(0.09), Value(1.7), TX(4144)}; invoke(t295215, NM(61), SITE(199870), t295216, uint32_t(5)); }); });
}
(void)({ const Value t295217 = p_120613; ({ const Value t295218[] = {Value(1.2), Value(0.82), Value(2.1), Value(0.86), TX(4042), G.INK21_6520, Value(0.02)}; invoke(t295217, NM(61), SITE(199871), t295218, uint32_t(7)); }); });
(void)({ const Value t295219 = p_120613; ({ const Value t295220[] = {Value(1.27), Value(0.89), Value(1.96), Value(0.72), TX(17915), G.INK21_6520, Value(0.01)}; invoke(t295219, NM(61), SITE(199872), t295220, uint32_t(7)); }); });
for (Walk t295221(listed({listed({Value(1.34), Value(1.24), Value(0.3), Value(0.22), TX(1941), Value(0.05)}), listed({Value(1.74), Value(1.3), Value(0.24), Value(0.3), TX(4533), Value((-0.04))}), listed({Value(2.75), Value(1.28), Value(0.34), Value(0.22), TX(17916), Value(0.03)}), listed({Value(1.38), Value(0.94), Value(0.42), Value(0.22), TX(17917), Value((-0.02))}), listed({Value(2.72), Value(0.95), Value(0.28), Value(0.28), TX(1941), Value((-0.05))})})); t295221.next();) { const Value t295222 = listOf(t295221.now()); Value a2_120615 = element(t295222, 0.0); Value y_120616 = element(t295222, 1.0); Value w_120617 = element(t295222, 2.0); Value h4_120618 = element(t295222, 3.0); Value c2_120619 = element(t295222, 4.0); Value r4_120620 = element(t295222, 5.0);
(void)({ const Value t295223 = p_120613; ({ const Value t295224[] = {a2_120615, y_120616, Value(function(w22591, "", 1, {w_120617, h4_120618, c2_120619}, 2)), r4_120620}; invoke(t295223, NM(664), SITE(199873), t295224, uint32_t(4)); }); });
}
return undefined;
}
// function 188486
Value w22711(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120924 = c[0]; 
return ({ const Value t296097[] = {p2_120924, made(SHAPE(1033), {TX(4140)})}; call(G.mug_2441, undefined, t296097, uint32_t(2)); });
}
// live 188650
Value w22738(const Call& c) { Globals& G = *now_; (void)c;     Value p_120981 = c[0]; Value t_120982 = c[1]; 
double X_120983 = 0.74; double Y_120984 = 0.022; double W9_120985 = 0.52; double H7_120986 = 0.375; Value u_120987 = ({ const Value t296285[] = {t_120982, Value(1.1), Value(2.3)}; call(G.st5_6477, undefined, t296285, uint32_t(3)); }); double c2_120988 = std::cos((M_PI * num(u_120987)));
(void)({ const Value t296286 = p_120981; ({ const Value t296287[] = {listed({listed({Value(((X_120983 - W9_120985) + 0.01)), Value((Y_120984 - 0.008))}), listed({Value(((X_120983 + W9_120985) + 0.01)), Value((Y_120984 - 0.008))}), listed({Value(((X_120983 + W9_120985) + 0.01)), Value(((Y_120984 + H7_120986) - 0.01))}), listed({Value(((X_120983 - W9_120985) + 0.01)), Value(((Y_120984 + H7_120986) - 0.01))})}), TX(17932), Value(0.0)}; invoke(t296286, NM(124), SITE(200275), t296287, uint32_t(3)); }); });
Value left_120989 = Value(function(w22739, "left", 1, {Value(W9_120985), Value(H7_120986)}, 2)); Value eleven_120990 = Value(function(w22741, "eleven", 1, {Value(W9_120985), Value(H7_120986)}, 2));
Value front7_120991 = Value(function(w22744, "front7", 1, {Value(W9_120985), Value(H7_120986)}, 2));

if (less(u_120987, Value(1.0), 3)) {
(void)({ const Value t296288 = p_120981; ({ const Value t296289[] = {Value((X_120983 - W9_120985)), Value(Y_120984), left_120989}; invoke(t296288, NM(664), SITE(200276), t296289, uint32_t(3)); }); });
} else {
(void)({ const Value t296290 = p_120981; ({ const Value t296291[] = {Value((X_120983 - W9_120985)), Value(Y_120984), Value(function(w22747, "", 1, {Value(W9_120985), Value(H7_120986), Value(Y_120984)}, 2))}; invoke(t296290, NM(664), SITE(200277), t296291, uint32_t(3)); }); });
}
(void)f22746(1.0, eleven_120990, p_120981, X_120983, Y_120984);
if (less(u_120987, Value(1.0), 0)) {
{
if ((c2_120988 > 0.0)) {
(void)f22746(Jmax(0.01, c2_120988), front7_120991, p_120981, X_120983, Y_120984);
} else {
(void)({ const Value t296292 = p_120981; ({ const Value t296293[] = {Value((X_120983 + (c2_120988 * W9_120985))), Value(Y_120984), left_120989, Value(0.0), Value(Jmax(0.01, (-c2_120988))), Value(1.0)}; invoke(t296292, NM(664), SITE(200278), t296293, uint32_t(6)); }); });
}
(void)({ const Value t296294 = p_120981; ({ const Value t296295[] = {Value(Jmin(X_120983, (X_120983 + (c2_120988 * W9_120985)))), Value(Y_120984), Value((std::fabs(c2_120988) * W9_120985)), Value(H7_120986), glue({TX(18047), Value((0.28 * (1.0 - std::fabs(c2_120988)))), TX(22)}), Value(0.0)}; invoke(t296294, NM(61), SITE(200279), t296295, uint32_t(6)); }); });
}
}
Value n3_120993 = ({ const Value t296296[] = {Value(((num(t_120982) - 4.1) / 1.1))}; call(G.clamp61_6521, undefined, t296296, uint32_t(1)); });
if (less(n3_120993, Value(0.0), 1)) {
{
Value P15_121008 = Value(array());
{ double i_121009 = 0.0;
for (; ({ double t296298 = i_121009; (t296298 <= (40.0 * num(n3_120993))); }); (i_121009 = (i_121009 + 1.0))) {
{
double a2_121010 = (0.75 - ((i_121009 / 40.0) * 6.7));
(void)({ const Value t296299 = P15_121008; ({ const Value t296300[] = {listed({Value((((X_120983 + 0.285) + (0.136 * std::cos(a2_121010))) + (0.003 * num(({ const Value t296301[] = {Value(i_121009)}; call(G.sin10_6525, undefined, t296301, uint32_t(1)); }))))), Value((((Y_120984 + 0.199) + (0.113 * std::sin(a2_121010))) + ((0.004 * i_121009) / 40.0)))})}; invoke(t296299, NM(2), SITE(200280), t296300, uint32_t(1)); }); });
}
} }
(void)({ const Value t296302 = p_120981; ({ const Value t296303[] = {P15_121008, TX(17415), Value(0.006)}; invoke(t296302, NM(117), SITE(200281), t296303, uint32_t(3)); }); });
}
}
return undefined;
}
// function 189659
Value w22878(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121454 = c[0]; 
(void)({ const Value t297441 = p3_121454; ({ const Value t297442[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.17), TX(4381), G.INK22_6575, Value(0.01)}; invoke(t297441, NM(61), SITE(200904), t297442, uint32_t(7)); }); });
(void)({ const Value t297443 = p3_121454; ({ const Value t297444[] = {TX(18192), Value(0.17), Value(0.05), Value(0.09), TX(18193)}; invoke(t297443, NM(174), SITE(200905), t297444, uint32_t(5)); }); });
return undefined;
}
// live 189894
Value w22921(const Call& c) { Globals& G = *now_; (void)c;     Value p_121546 = c[0]; Value t_121547 = c[1]; Value q2_121548 = c[2]; 
(void)({ const Value t297759[] = {p_121546, Value(3.55), Value(1.0)}; call(G.bike2_6616, undefined, t297759, uint32_t(3)); });
(void)({ const Value t297760 = q2_121548; ({ const Value t297761[] = {p_121546, t_121547, TX(3234), Value(1.95), made(SHAPE(3151), {Value(1.0), TX(499)})}; invoke(t297760, NM(2190), SITE(201030), t297761, uint32_t(5)); }); });
(void)({ const Value t297762[] = {p_121546, t_121547, Value(5.4), Value(3.0), Value(70.0)}; call(G.drops2_6597, undefined, t297762, uint32_t(5)); });
return undefined;
}
// over 190014
Value w22944(const Call& c) { (void)c;     Value p_121599 = c[0]; 
(void)({ const Value t297915 = p_121599; ({ const Value t297916[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.6), Value(2.4)})}), TX(4785), Value(0.015)}; invoke(t297915, NM(117), SITE(201091), t297916, uint32_t(3)); }); });
(void)({ const Value t297917 = p_121599; ({ const Value t297918[] = {Value(1.6), Value(2.36), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t297917, NM(524), SITE(201092), t297918, uint32_t(5)); }); });
(void)({ const Value t297919 = p_121599; ({ const Value t297920[] = {Value(1.6), Value(2.36), Value(0.045), TX(17548), Value(0.0)}; invoke(t297919, NM(171), SITE(201093), t297920, uint32_t(5)); }); });
return undefined;
}
// live 190065
Value w22951(const Call& c) { Globals& G = *now_; (void)c;     Value p_121618 = c[0]; Value t_121619 = c[1]; Value q2_121620 = c[2]; 
(void)({ const Value t297967 = p_121618; ({ const Value t297968[] = {Value(4.1), Value((-0.05)), Value(function(w22952, "", 1, {}, 2))}; invoke(t297967, NM(664), SITE(201110), t297968, uint32_t(3)); }); });
(void)({ const Value t297969 = q2_121620; ({ const Value t297970[] = {p_121618, t_121619, TX(2649), Value(4.1), made(SHAPE(3163), {TX(1381), TX(1139), Value(1.0), Value(0.0)}), Value(0.37)}; invoke(t297969, NM(2190), SITE(201111), t297970, uint32_t(6)); }); });
(void)({ const Value t297971 = q2_121620; ({ const Value t297972[] = {p_121618, t_121619, TX(14952), Value(2.0), made(SHAPE(3164), {TX(1396), Value((truthy(get(q2_121620, NM(1128), SITE(201112))) ? (-1.0) : 1.0)), Value(1.0)}), Value((-0.12))}; invoke(t297971, NM(2190), SITE(201113), t297972, uint32_t(6)); }); });
(void)({ const Value t297973 = q2_121620; ({ const Value t297974[] = {p_121618, t_121619, TX(15607), Value(0.65), made(SHAPE(635), {TX(1209)}), Value((-0.1))}; invoke(t297973, NM(2190), SITE(201114), t297974, uint32_t(6)); }); });
(void)({ const Value t297975 = q2_121620; ({ const Value t297976[] = {p_121618, t_121619, TX(3642), Value(1.3), made(SHAPE(635), {TX(1396)}), Value((-0.14))}; invoke(t297975, NM(2190), SITE(201115), t297976, uint32_t(6)); }); });
(void)({ const Value t297977 = q2_121620; ({ const Value t297978[] = {p_121618, t_121619, TX(15116), Value(2.8), made(SHAPE(1194), {TX(1396), Value(1.0)}), Value((-0.08))}; invoke(t297977, NM(2190), SITE(201116), t297978, uint32_t(6)); }); });
(void)({ const Value t297979 = q2_121620; ({ const Value t297980[] = {p_121618, t_121619, TX(15120), Value(3.35), (truthy(({ const Value t297981 = get(q2_121620, NM(501), SITE(201117)); ({ const Value t297982[] = {TX(3249)}; invoke(t297981, NM(84), SITE(201118), t297982, uint32_t(1)); }); })) ? made(SHAPE(1912), {Value((-1.0)), TX(1381), TX(1139)}) : made(SHAPE(1579), {Value(1.0), TX(499)})), Value((-0.14))}; invoke(t297979, NM(2190), SITE(201119), t297980, uint32_t(6)); }); });
Value held6_121621 = ({ const Value t297983 = get(q2_121620, NM(501), SITE(201120)); ({ const Value t297984[] = {TX(15165)}; invoke(t297983, NM(84), SITE(201121), t297984, uint32_t(1)); }); });
(void)({ const Value t297985 = q2_121620; ({ const Value t297986[] = {p_121618, t_121619, TX(2651), Value(6.25), made(SHAPE(1204), {Value((truthy(({ const bool t297991 = ({ Value t297990 = ({ Value t297988; t297988 = ({ const Value t297989 = get(q2_121620, NM(177), SITE(201122)); if (t297989.none()) goto L297987; get(t297989, NM(2199), SITE(201123)); }); L297987: t297988; }); !equal(t297990, ({ 0.0; undefined; })); }); t297991 ? Value(t297991) : held6_121621; })) ? 1.0 : (-1.0))), (truthy(held6_121621) ? TX(1375) : TX(1396)), Value(1.0)}), Value((-0.1))}; invoke(t297985, NM(2190), SITE(201124), t297986, uint32_t(6)); }); });
(void)({ const Value t297992 = q2_121620; ({ const Value t297993[] = {p_121618, t_121619, TX(2650), Value((truthy(held6_121621) ? 7.15 : 7.35)), made(SHAPE(3165), {Value((-1.0)), (truthy(held6_121621) ? TX(1375) : TX(499)), Value(9.2)}), Value((-0.12))}; invoke(t297992, NM(2190), SITE(201125), t297993, uint32_t(6)); }); });
if (truthy(held6_121621)) {
{
(void)({ const Value t297994 = p_121618; ({ const Value t297995[] = {Value(6.56), Value(0.96), Value(0.3), Value(0.06), TX(1864), G.INK22_6575, Value(0.01)}; invoke(t297994, NM(61), SITE(201126), t297995, uint32_t(7)); }); });
(void)({ const Value t297996 = p_121618; ({ const Value t297997[] = {Value(6.8), Value(0.96), Value(0.05), Value(0.2), TX(1864), G.INK22_6575, Value(0.01)}; invoke(t297996, NM(61), SITE(201127), t297997, uint32_t(7)); }); });
}
}
return undefined;
}
// function 190634
Value w23053(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121929 = c[0]; 
(void)({ const Value t298780 = p2_121929; ({ const Value t298781[] = {Value((-0.22)), Value((-0.155)), Value(0.44), Value(0.31), TX(18146), G.INK22_6575, Value(0.003), Value(0.002)}; invoke(t298780, NM(61), SITE(201489), t298781, uint32_t(8)); }); });
(void)({ const Value t298782 = p2_121929; ({ const Value t298783[] = {Value((-0.2)), Value((-0.115)), Value(0.4), Value(0.25), ({ const Value t298784 = p2_121929; ({ const Value t298785[] = {Value(0.0), Value((-0.115)), Value(0.0), Value(0.135), listed({Value(0.0), TX(18487)}), listed({Value(0.45), TX(18488)}), listed({Value(0.46), TX(18489)}), listed({Value(1.0), TX(1927)})}; invoke(t298784, NM(127), SITE(201490), t298785, uint32_t(8)); }); }), G.INK22_6575, Value(0.0), Value(0.001)}; invoke(t298782, NM(61), SITE(201491), t298783, uint32_t(8)); }); });
(void)({ const Value t298786 = p2_121929; ({ const Value t298787[] = {Value((-0.2)), Value((-0.035)), Value(0.4), Value(0.012), TX(18179), Value(0.0)}; invoke(t298786, NM(61), SITE(201492), t298787, uint32_t(6)); }); });
Value C7_121930 = listed({TX(17834), TX(18292), TX(18293), TX(18153), TX(18490), TX(4905)});
{ double r4_121931 = 0.0;
for (; (r4_121931 < 2.0); (r4_121931 = (r4_121931 + 1.0))) {
{ double i_121932 = 0.0;
for (; ({ double t298790 = i_121932; (t298790 < (8.0 - r4_121931)); }); (i_121932 = (i_121932 + 1.0))) {
{
double a2_121933 = ({ double t298791 = ((-0.165) + (i_121932 * 0.046)); (t298791 + (r4_121931 * 0.023)); }); double b_121934 = ((-0.01) - (r4_121931 * 0.055)); bool big4_121935 = ((r4_121931 == 0.0) && (i_121932 == 4.0)); double k_121936 = (big4_121935 ? 1.35 : 1.0);
(void)({ const Value t298792 = p2_121929; ({ const Value t298793[] = {glue({TX(89), Value((a2_121933 - (0.017 * k_121936))), TX(67), Value((b_121934 - 0.05)), TX(393), Value((a2_121933 - (0.018 * k_121936))), TX(67), Value((b_121934 + (0.008 * k_121936))), TX(67), Value(a2_121933), TX(67), Value((b_121934 + (0.01 * k_121936))), TX(393), Value((a2_121933 + (0.018 * k_121936))), TX(67), Value((b_121934 + (0.008 * k_121936))), TX(67), Value((a2_121933 + (0.017 * k_121936))), TX(67), Value((b_121934 - 0.05)), TX(4007)}), element(C7_121930, Jmod(({ double t298794 = (i_121932 * 5.0); (t298794 + (r4_121931 * 2.0)); }), 6.0)), G.INK22_6575, Value(0.0012)}; invoke(t298792, NM(550), SITE(201493), t298793, uint32_t(4)); }); });
(void)({ const Value t298795 = p2_121929; ({ const Value t298796[] = {Value(a2_121933), Value((b_121934 + (0.026 * k_121936))), Value((0.0145 * k_121936)), ({ Value t298798 = listed({TX(16965), TX(4143), TX(18009), TX(18491)}); element(t298798, Jmod(({ double t298797 = i_121932; (t298797 + r4_121931); }), 4.0)); }), G.INK22_6575, Value(0.0011)}; invoke(t298795, NM(171), SITE(201494), t298796, uint32_t(6)); }); });
(void)({ const Value t298799 = get(p2_121929, NM(7), SITE(201495)); invoke(t298799, NM(119), SITE(201496), nullptr, uint32_t(0)); });
(void)({ const Value t298800 = get(p2_121929, NM(7), SITE(201497)); ({ const Value t298801[] = {Value(a2_121933), Value((b_121934 + (0.029 * k_121936))), Value((0.0152 * k_121936)), Value(0.1), Value((M_PI - 0.1))}; invoke(t298800, NM(275), SITE(201498), t298801, uint32_t(5)); }); });
(void)({ Value t298805 = get(p2_121929, NM(7), SITE(201499)); ({ const Value t298804 = ({ Value t298803 = listed({TX(18492), TX(16967), TX(4624), TX(18493)}); element(t298803, Jmod(({ double t298802 = (i_121932 * 3.0); (t298802 + r4_121931); }), 4.0)); }); set(t298805, NM(27), t298804, SITE(201500)); t298804; }); });
(void)({ const Value t298806 = get(p2_121929, NM(7), SITE(201501)); invoke(t298806, NM(204), SITE(201502), nullptr, uint32_t(0)); });
for (Walk t298807(listed({Value((-0.005)), Value(0.005)})); t298807.next();) { Value e_121937 = t298807.now();
(void)({ const Value t298808 = p2_121929; ({ const Value t298809[] = {Value((a2_121933 + (num(e_121937) * k_121936))), Value((b_121934 + (0.025 * k_121936))), Value(0.0012), TX(4946), Value(0.0)}; invoke(t298808, NM(171), SITE(201503), t298809, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t298810 = p2_121929; ({ const Value t298811[] = {Value(0.185), Value((-0.01)), Value(0.015), TX(16965), G.INK22_6575, Value(0.0012)}; invoke(t298810, NM(171), SITE(201504), t298811, uint32_t(6)); }); });
(void)({ const Value t298812 = p2_121929; ({ const Value t298813[] = {listed({listed({Value(0.168), Value((-0.1))}), listed({Value(0.17), Value((-0.026))}), listed({Value(0.2), Value((-0.026))}), listed({Value(0.2), Value((-0.1))})}), TX(18494), G.INK22_6575, Value(0.0012)}; invoke(t298812, NM(124), SITE(201505), t298813, uint32_t(4)); }); });
(void)({ const Value t298814 = p2_121929; ({ const Value t298815[] = {TX(18495), TX(4655), Value(0.0)}; invoke(t298814, NM(550), SITE(201506), t298815, uint32_t(3)); }); });
(void)({ const Value t298816 = p2_121929; ({ const Value t298817[] = {listed({listed({Value(0.045), Value((-0.03))}), listed({Value(0.075), Value((-0.092))})}), TX(18496), Value(0.004)}; invoke(t298816, NM(117), SITE(201507), t298817, uint32_t(3)); }); });
(void)({ const Value t298818 = p2_121929; ({ const Value t298819[] = {Value(0.079), Value((-0.1)), Value(0.02), Value(0.0), TX(796), Value(0.004)}; invoke(t298818, NM(171), SITE(201508), t298819, uint32_t(6)); }); });
for (Walk t298820(listed({Value(0.0), Value(1.0), Value(2.0)})); t298820.next();) { Value g_121938 = t298820.now();
(void)({ const Value t298821 = p2_121929; ({ const Value t298822[] = {listed({listed({Value((0.079 + (0.019 * num(({ const Value t298823[] = {g_121938}; call(G.cos11_6579, undefined, t298823, uint32_t(1)); }))))), Value(((-0.1) + (0.019 * num(({ const Value t298824[] = {g_121938}; call(G.sin12_6578, undefined, t298824, uint32_t(1)); })))))}), listed({Value((0.079 - (0.019 * num(({ const Value t298825[] = {g_121938}; call(G.cos11_6579, undefined, t298825, uint32_t(1)); }))))), Value(((-0.1) - (0.019 * num(({ const Value t298826[] = {g_121938}; call(G.sin12_6578, undefined, t298826, uint32_t(1)); })))))})}), TX(18496), Value(0.0012)}; invoke(t298821, NM(117), SITE(201509), t298822, uint32_t(3)); }); });
}
(void)({ const Value t298827[] = {p2_121929, TX(18497), Value((-0.19)), Value((-0.143)), Value(0.017), TX(18496)}; call(G.hand5_6619, undefined, t298827, uint32_t(6)); });
return undefined;
}
// map 191692
Value w23249(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_122500 = c[0]; Value time_122501 = c[1]; 
Value q2_122502 = ({ const Value t300345 = self; ({ const Value t300346[] = {get(get(v_122500, NM(1830), SITE(202619)), NM(80), SITE(202620))}; invoke(t300345, NM(1830), SITE(202621), t300346, uint32_t(1)); }); }); Value c2_122503 = get(q2_122502, NM(1830), SITE(202622)); Value P15_122504 = ({ const Value t300347[] = {get(q2_122502, NM(616), SITE(202623)), Value(210.0), Value(76.0), Value(9.0)}; call(G.LINE5_6653, undefined, t300347, uint32_t(4)); }); Value a2_122505 = element(P15_122504, 0.0); Value z_122506 = ({ const Value t300348 = P15_122504; ({ const Value t300349[] = {Value((-1.0))}; invoke(t300348, NM(81), SITE(202624), t300349, uint32_t(1)); }); }); double lo_122507 = num(({ const Value t300350 = global(NM(14), SITE(202625)); ({ Arr* t300351 = array(1); spread(t300351, get(q2_122502, NM(1461), SITE(202626))); const Value t300351r = invoke(t300350, NM(134), SITE(202627), t300351->a, uint32_t(t300351->n)); keep(t300351); t300351r; }); })); double hi_122508 = num(({ const Value t300352 = global(NM(14), SITE(202628)); ({ Arr* t300353 = array(1); spread(t300353, get(q2_122502, NM(1461), SITE(202629))); const Value t300353r = invoke(t300352, NM(130), SITE(202630), t300353->a, uint32_t(t300353->n)); keep(t300353); t300353r; }); })); double n3_122509 = (num(lengthOf(get(q2_122502, NM(1461), SITE(202631)), SITE(202632))) - 1.0); Value H7_122510 = ({ const Value t300354 = get(q2_122502, NM(1461), SITE(202633)); ({ const Value t300355[] = {Value(function(w23250, "", 2, {Value(n3_122509), Value(lo_122507), Value(hi_122508)}, 2))}; invoke(t300354, NM(16), SITE(202634), t300355, uint32_t(1)); }); }); double up6_122512 = f23251(1.0, q2_122502); double down5_122513 = f23251((-1.0), q2_122502); Value h4_122514 = get(self, NM(140), SITE(202635));
Value when2_122515 = ({ const Value t300362 = ({ const Value t300360 = listed({({ const Value t300357 = ({ Value t300356 = G.WEATHERS_2337; element(t300356, get(c2_122503, NM(2462), SITE(202636))); }); invoke(t300357, NM(2193), SITE(202637), nullptr, uint32_t(0)); }), ({ Value t300358 = G.SEASON2_6648; element(t300358, get(c2_122503, NM(1460), SITE(202638))); }), ({ Value t300359 = G.HOUR_6647; element(t300359, get(c2_122503, NM(488), SITE(202639))); })}); ({ const Value t300361[] = {global(NM(332), SITE(202640))}; invoke(t300360, NM(70), SITE(202641), t300361, uint32_t(1)); }); }); ({ const Value t300363[] = {TX(67)}; invoke(t300362, NM(17), SITE(202642), t300363, uint32_t(1)); }); }); Value flag3_122516 = ({ const Value t300366 = ({ const Value t300364 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t300365[] = {Value(function(w23253, "", 1, {z_122506}, 2))}; invoke(t300364, NM(16), SITE(202643), t300365, uint32_t(1)); }); }); ({ const Value t300367[] = {TX(2)}; invoke(t300366, NM(17), SITE(202644), t300367, uint32_t(1)); }); });
return glue({TX(18646), ({ const Value t300368[] = {P15_122504}; call(G.PTS_6654, undefined, t300368, uint32_t(1)); }), TX(18647), ({ const Value t300369 = element(a2_122505, 0.0); ({ const Value t300370[] = {Value(1.0)}; invoke(t300369, NM(437), SITE(202645), t300370, uint32_t(1)); }); }), TX(2985), ({ const Value t300371 = element(a2_122505, 1.0); ({ const Value t300372[] = {Value(1.0)}; invoke(t300371, NM(437), SITE(202646), t300372, uint32_t(1)); }); }), TX(18648), ({ const Value t300373 = Value((num(element(z_122506, 0.0)) - 1.2)); ({ const Value t300374[] = {Value(1.0)}; invoke(t300373, NM(437), SITE(202647), t300374, uint32_t(1)); }); }), TX(2987), ({ const Value t300375 = Value((num(element(z_122506, 1.0)) - 14.0)); ({ const Value t300376[] = {Value(1.0)}; invoke(t300375, NM(437), SITE(202648), t300376, uint32_t(1)); }); }), TX(18649), flag3_122516, TX(18650), ({ const Value t300377[] = {H7_122510}; call(G.PTS_6654, undefined, t300377, uint32_t(1)); }), TX(18651), ({ const Value t300378[] = {get(c2_122503, NM(85), SITE(202649))}; call(G.lengthOf_5439, undefined, t300378, uint32_t(1)); }), TX(14815), ({ const Value t300379[] = {get(q2_122502, NM(2075), SITE(202650))}; call(h4_122514, undefined, t300379, uint32_t(1)); }), TX(18652), ((down5_122513 > up6_122512) ? glue({({ const Value t300380 = G.U_21; ({ const Value t300381[] = {TX(2638), Value(down5_122513), Value(0.0)}; invoke(t300380, NM(103), SITE(202651), t300381, uint32_t(3)); }); }), TX(18653)}) : glue({({ const Value t300382 = G.U_21; ({ const Value t300383[] = {TX(2638), Value(up6_122512), Value(0.0)}; invoke(t300382, NM(103), SITE(202652), t300383, uint32_t(3)); }); }), TX(18654)})), TX(66), (truthy(time_122501) ? glue({TX(18655), ({ const Value t300384[] = {time_122501, Value(0.0)}; call(G.clock6_6651, undefined, t300384, uint32_t(2)); }), TX(18656)}) : TX(2)), TX(18657), ({ const Value t300385[] = {get(c2_122503, NM(2259), SITE(202653))}; call(h4_122514, undefined, t300385, uint32_t(1)); }), TX(18658), ({ const Value t300386[] = {when2_122515}; call(h4_122514, undefined, t300386, uint32_t(1)); }), TX(2883), (truthy(get(c2_122503, NM(656), SITE(202654))) ? TX(18659) : TX(2)), TX(18660)});
}
// function 192041
Value w23320(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122802 = c.fn->held_()[0]; const Value w_122807 = c.fn->held_()[1]; const Value z_122805 = c.fn->held_()[2]; const Value h4_122808 = c.fn->held_()[3];  Value p2_122809 = c[0]; 
return ({ const Value t301034 = ({ Value t301033 = G.LAND3_6696; element(t301033, get(q2_122802, NM(104), SITE(203051))); }); ({ const Value t301035[] = {p2_122809, Value((num(w_122807) / num(z_122805))), h4_122808, q2_122802}; invoke(t301034, NM(158), SITE(203052), t301035, uint32_t(4)); }); });
}
// play 192706
Value w23444(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_123083 = ({ Value t301847; t301847 = ({ const Value t301848 = get(self, NM(113), SITE(203616)); if (t301848.none()) goto L301846; invoke(t301848, NM(224), SITE(203617), nullptr, uint32_t(0)); }); L301846: t301847; });
if (!truthy(({ Value t301850; t301850 = ({ const Value t301851 = get(self, NM(113), SITE(203618)); if (t301851.none()) goto L301849; lengthOf(t301851, SITE(203619)); }); L301849: t301850; }))) {
(void)({ const Value t301852 = null; set(self, NM(113), t301852, SITE(203620)); t301852; });
}
if (truthy(({ const Value t301853 = f3_123083; !truthy(t301853) ? t301853 : Value(!truthy(get(get(self, NM(605), SITE(203621)), NM(1158), SITE(203622)))); }))) {
(void)({ const Value t301854 = get(self, NM(767), SITE(203623)); ({ const Value t301855[] = {f3_123083, Value(function(w23445, "", 0, {self}, 2))}; invoke(t301854, NM(137), SITE(203624), t301855, uint32_t(2)); }); });
}
return undefined;
}
// function 193034
Value w23520(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_123239 = c.fn->held_()[0];  Value g_123248 = c[0]; 
return glue({TX(18987), get(get(now4_123239, NM(2385), SITE(204492)), NM(80), SITE(204493)), TX(18625), ({ const Value t302607[] = {get(g_123248, NM(107), SITE(204494))}; call(G.h3_6722, undefined, t302607, uint32_t(1)); }), TX(18988)});
}
// function 193288
Value w23633(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_123478 = c.fn->held_()[0];  const Value t303352 = listOf(c[0]); Value w_123488 = element(t303352, 0.0); Value t_123489 = element(t303352, 1.0); 
return ({ const Value t303353 = get(self, NM(296), SITE(205209)); ({ const Value t303354[] = {({ const Value t303355[] = {get(q2_123478, NM(80), SITE(205210)), w_123488, t_123489}; call(G.lineId_5683, undefined, t303355, uint32_t(3)); })}; invoke(t303353, NM(84), SITE(205211), t303354, uint32_t(1)); }); });
}
// freshTune 193442
Value w23651(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123518 = c[0]; 
return made(SHAPE(3272), {Value(1.0), Value(1.0), Value(1.0), Value(Jmax(0.3, num(get(c2_123518, NM(2552), SITE(205295))))), Value(0.0), Value(0.0), Value(1.0), get(({ const Value t303440[] = {get(c2_123518, NM(1266), SITE(205296))}; call(G.tankOf_27, undefined, t303440, uint32_t(1)); }), NM(2667), SITE(205297)), ({ const Value t303441 = get(get(c2_123518, NM(1266), SITE(205298)), NM(2025), SITE(205299)); ({ const Value t303442[] = {Value(function(w23652, "", 0, {}, 2))}; invoke(t303441, NM(16), SITE(205300), t303442, uint32_t(1)); }); })});
}
// press2 194242
Value w23712(const Call& c) { (void)c;     Value el2_123602 = c[0]; Value down5_123603 = c[1]; Value up6_123604 = c[2]; Value out10_123605 = c[3]; Value t303974 = c[4]; if (t303974.undef()) t303974 = Value(function(w23713, "can5", 0, {out10_123605}, 2)); Value can5_123606 = t303974; 
Box* id_123607 = box(null); Box* r4_123608 = box(null); Box* gone2_123609 = box(Value(false));

(void)({ const Value t303975 = el2_123602; ({ const Value t303976[] = {TX(5108), Value(function(w23715, "", 1, {el2_123602, Value(reinterpret_cast<uint64_t>(id_123607), 0), Value(reinterpret_cast<uint64_t>(gone2_123609), 0), Value(reinterpret_cast<uint64_t>(r4_123608), 0), down5_123603}, 2))}; invoke(t303975, NM(2561), SITE(205794), t303976, uint32_t(2)); }); });
if (truthy(out10_123605)) {
(void)({ const Value t303977 = el2_123602; ({ const Value t303978[] = {TX(5109), Value(function(w23716, "", 1, {Value(reinterpret_cast<uint64_t>(id_123607), 0), can5_123606, Value(reinterpret_cast<uint64_t>(gone2_123609), 0), Value(reinterpret_cast<uint64_t>(r4_123608), 0), el2_123602, out10_123605}, 2))}; invoke(t303977, NM(2561), SITE(205795), t303978, uint32_t(2)); }); });
}
for (Walk t303979(listed({TX(5110), TX(5111)})); t303979.next();) { Value n3_123619 = t303979.now();
(void)({ const Value t303980 = el2_123602; ({ const Value t303981[] = {n3_123619, Value(function(w23718, "", 1, {Value(reinterpret_cast<uint64_t>(id_123607), 0), out10_123605, n3_123619, Value(reinterpret_cast<uint64_t>(gone2_123609), 0), can5_123606, el2_123602, up6_123604}, 2))}; invoke(t303980, NM(2561), SITE(205796), t303981, uint32_t(2)); }); });
}
return undefined;
}
// hand6 194462
Value w23740(const Call& c) { Globals& G = *now_; (void)c;     Value v_123646 = c[0]; 
if (equal(v_123646, G.handOn_6862)) {
return undefined;
}
(void)(G.handOn_6862 = v_123646);
(void)({ const Value t304160 = G.host4_6744; ({ const Value t304161[] = {TX(3009), made(SHAPE(1209), {Value(70.0), Value(num(v_123646))})}; invoke(t304160, NM(2528), SITE(206008), t304161, uint32_t(2)); }); });
(void)({ const Value t304162[] = {Value(10.0)}; call(G.buzz_6802, undefined, t304162, uint32_t(1)); });
return undefined;
}
// function 194592
Value w23760(const Call& c) { (void)c;     Value c3_123665 = c[0]; 
return Value(equal(get(c3_123665, NM(152), SITE(206082)), TX(5464)));
}
// togDemo 195111
Value w23844(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(get(G.S43_6763, NM(1221), SITE(206523)), TX(3062))) {
{
Value t_123740 = get(G.host4_6744, NM(219), SITE(206524));
if (truthy(({ Value t304705; t304705 = ({ const Value t304706 = get(G.tour_7080, NM(2642), SITE(206525)); if (t304706.none()) goto L304704; get(t304706, NM(1308), SITE(206526)); }); L304704: t304705; }))) {
return ({ const Value t304707 = get(G.tour_7080, NM(2642), SITE(206527)); invoke(t304707, NM(530), SITE(206528), nullptr, uint32_t(0)); });
}
Value no_123741 = (less(get(t_123740, NM(2610), SITE(206529)), Value(0.0), 1) ? TX(2) : ({ const Value t304708[] = {t_123740}; call(G.noCruise_6965, undefined, t304708, uint32_t(1)); }));
if (truthy(no_123741)) {
return ({ const Value t304709[] = {no_123741, TX(2), Value(2400.0)}; call(G.say4_8458, undefined, t304709, uint32_t(3)); });
}
return ({ const Value t304710 = G.host4_6744; ({ const Value t304711[] = {TX(5219), made(SHAPE(119), {Value((less(get(t_123740, NM(2610), SITE(206533)), Value(0.0), 1) ? 0.0 : ({ Value t304714 = ({ const Value t304712 = G.U_21; ({ const Value t304713[] = {get(t_123740, NM(1991), SITE(206530))}; invoke(t304712, NM(296), SITE(206531), t304713, uint32_t(1)); }); }); (num(t304714) / num(get(G.U_21, NM(152), SITE(206532)))); })))})}; invoke(t304710, NM(2528), SITE(206534), t304711, uint32_t(2)); }); });
}
}
(void)({ Value t304716 = G.S43_6763; ({ const bool t304715 = !truthy(get(G.S43_6763, NM(2534), SITE(206535))); set(t304716, NM(2534), Value(t304715), SITE(206536)); t304715; }); });
if (truthy(({ const Value t304717 = get(G.S43_6763, NM(2534), SITE(206537)); !truthy(t304717) ? t304717 : Value(!less(get(get(G.host4_6744, NM(219), SITE(206538)), NM(2532), SITE(206539)), Value(0.0), 1)); }))) {
(void)({ const Value t304718 = G.host4_6744; ({ const Value t304719[] = {TX(3502), made(SHAPE(1210), {Value(false)})}; invoke(t304718, NM(2528), SITE(206540), t304719, uint32_t(2)); }); });
}
(void)({ const Value t304720 = G.host4_6744; ({ const Value t304721[] = {TX(3009), made(SHAPE(1209), {Value(2.0), Value(num(get(G.S43_6763, NM(2534), SITE(206541))))})}; invoke(t304720, NM(2528), SITE(206542), t304721, uint32_t(2)); }); });
(void)f6866();
return undefined;
}
// distance 195352
Value w23894(const Call& c) { Globals& G = *now_; (void)c;     Value name_123831 = c[0]; 
return ((!looseEqual(({ Value t304932; t304932 = ({ const Value t304933 = G.place8_6766; if (t304933.none()) goto L304931; get(t304933, NM(382), SITE(206690)); }); L304931: t304932; }), null) && equal(get(G.S43_6763, NM(1221), SITE(206691)), TX(52))) ? ({ const Value t304924[] = {TX(1271), name_123831, glue({TX(14341), get(({ Value t304925 = G.DIST2_24; element(t304925, get(G.place8_6766, NM(382), SITE(206684))); }), NM(91), SITE(206685)), TX(6835)}), (truthy(get(G.place8_6766, NM(4168), SITE(206686))) ? TX(19331) : TX(19332))}; call(G.line9_7008, undefined, t304924, uint32_t(4)); }) : ({ const Value t304926[] = {TX(2638), name_123831, ({ const Value t304929 = ({ const Value t304927 = G.DIST2_24; ({ const Value t304928[] = {Value(0.0), Value(G.SHORT_25)}; invoke(t304927, NM(74), SITE(206687), t304928, uint32_t(2)); }); }); ({ const Value t304930[] = {Value(function(w23895, "", 1, {}, 2))}; invoke(t304929, NM(16), SITE(206688), t304930, uint32_t(1)); }); }), get(G.S43_6763, NM(1450), SITE(206689))}; call(G.ask_7010, undefined, t304926, uint32_t(4)); }));
}
// function 195388
Value w23920(const Call& c) { (void)c;     Value o_123867 = c[0]; 
return ({ const Value t305107 = get(o_123867, NM(2090), SITE(206871)); ({ const Value t305108[] = {Value(2.0)}; invoke(t305107, NM(437), SITE(206872), t305108, uint32_t(1)); }); });
}
// function 195407
Value w23932(const Call& c) { (void)c;     Value a2_123880 = c[0]; 
return listed({element(a2_123880, 0.0), element(a2_123880, 1.0)});
}
// function 195436
Value w23957(const Call& c) { (void)c;     const Value t305350 = listOf(c[0]); Value a2_123922 = element(t305350, 0.0); Value b_123923 = element(t305350, 1.0); 
return glue({TX(2854), b_123923, TX(2855), a2_123922, TX(2856)});
}
// function 195475
Value w23964(const Call& c) { Globals& G = *now_; (void)c;     Value e_123931 = c[0]; 
if ((!truthy(G.tagged_7046) || !truthy(({ const Value t305393 = G.tagged_7046; ({ const Value t305394[] = {get(e_123931, NM(3870), SITE(207103))}; invoke(t305393, NM(2082), SITE(207104), t305394, uint32_t(1)); }); })))) {
return undefined;
}
(void)(G.tagged_7046 = null);
(void)({ const Value t305395 = e_123931; invoke(t305395, NM(2563), SITE(207105), nullptr, uint32_t(0)); });
(void)({ const Value t305396 = e_123931; invoke(t305396, NM(4501), SITE(207106), nullptr, uint32_t(0)); });
return undefined;
}
// function 195660
Value w24013(const Call& c) { Globals& G = *now_; (void)c;     Value e_123975 = c[0]; 
{
Value q2_123981 = ({ Value t305660; t305660 = ({ const Value t305663 = ({ const Value t305661 = get(e_123975, NM(3870), SITE(207330)); ({ const Value t305662[] = {TX(19699)}; invoke(t305661, NM(2603), SITE(207331), t305662, uint32_t(1)); }); }); if (t305663.none()) goto L305659; get(t305663, NM(105), SITE(207332)); }); L305659: t305660; });
if (equal(({ Value t305665; t305665 = ({ const Value t305666 = q2_123981; if (t305666.none()) goto L305664; get(t305666, NM(124), SITE(207333)); }); L305664: t305665; }), TX(3026))) {
return call(G.toStart_7100, undefined, nullptr, uint32_t(0));
}
if (truthy(({ const Value t305683 = ({ const bool t305679 = (equal(({ Value t305668; t305668 = ({ const Value t305669 = q2_123981; if (t305669.none()) goto L305667; get(t305669, NM(124), SITE(207334)); }); L305667: t305668; }), TX(12309)) || equal(({ Value t305671; t305671 = ({ const Value t305672 = q2_123981; if (t305672.none()) goto L305670; get(t305672, NM(124), SITE(207335)); }); L305670: t305671; }), TX(278))); t305679 ? Value(t305679) : ({ const bool t305678 = equal(({ Value t305674; t305674 = ({ const Value t305675 = q2_123981; if (t305675.none()) goto L305673; get(t305675, NM(124), SITE(207336)); }); L305673: t305674; }), TX(3076)); !t305678 ? Value(t305678) : ({ const Value t305676 = G.evening2_6999; ({ const Value t305677[] = {get(q2_123981, NM(296), SITE(207337))}; invoke(t305676, NM(4397), SITE(207338), t305677, uint32_t(1)); }); }); }); }); truthy(t305683) ? t305683 : Value(equal(({ Value t305681; t305681 = ({ const Value t305682 = q2_123981; if (t305682.none()) goto L305680; get(t305682, NM(124), SITE(207339)); }); L305680: t305681; }), TX(19003))); }))) {
{
if (equal(get(q2_123981, NM(124), SITE(207340)), TX(19003))) {
(void)({ const Value t305684 = G.evening2_6999; ({ const Value t305685[] = {get(q2_123981, NM(296), SITE(207341))}; invoke(t305684, NM(4397), SITE(207342), t305685, uint32_t(1)); }); });
}
if (equal(get(q2_123981, NM(124), SITE(207343)), TX(12309))) {
(void)({ const Value t305686 = G.evening2_6999; ({ const Value t305687[] = {get(q2_123981, NM(296), SITE(207344))}; invoke(t305686, NM(4267), SITE(207345), t305687, uint32_t(1)); }); });
}
if (equal(get(q2_123981, NM(124), SITE(207346)), TX(278))) {
(void)({ Value t305689 = G.evening2_6999; ({ const double t305688 = num(get(q2_123981, NM(296), SITE(207347))); set(t305689, NM(255), Value(t305688), SITE(207348)); t305688; }); });
}
(void)(G.openK_6993 = TX(2));
(void)f6862(TX(3026), Value(true));
return f6866();
}
}
if (truthy(({ const bool t305693 = equal(({ Value t305691; t305691 = ({ const Value t305692 = q2_123981; if (t305692.none()) goto L305690; get(t305692, NM(124), SITE(207349)); }); L305690: t305691; }), TX(13892)); !t305693 ? Value(t305693) : get(G.evening2_6999, NM(1119), SITE(207350)); }))) {
return ({ const Value t305694[] = {glue({get(G.evening2_6999, NM(424), SITE(207351)), TX(19700)}), TX(2), Value(2500.0)}; call(G.say4_8458, undefined, t305694, uint32_t(3)); });
}
if (truthy(({ const bool t305698 = equal(({ Value t305696; t305696 = ({ const Value t305697 = q2_123981; if (t305697.none()) goto L305695; get(t305697, NM(124), SITE(207352)); }); L305695: t305696; }), TX(19701)); !t305698 ? Value(t305698) : get(G.evening2_6999, NM(760), SITE(207353)); }))) {
{
(void)({ Value t305700 = G.evening2_6999; ({ const double t305699 = num(get(q2_123981, NM(296), SITE(207354))); set(t305700, NM(2166), Value(t305699), SITE(207355)); t305699; }); });
(void)(G.openK_6993 = TX(2));
return f6862(TX(3026), Value(true));
}
}
if ((equal(({ Value t305702; t305702 = ({ const Value t305703 = q2_123981; if (t305703.none()) goto L305701; get(t305703, NM(124), SITE(207356)); }); L305701: t305702; }), TX(13892)) || equal(({ Value t305705; t305705 = ({ const Value t305706 = q2_123981; if (t305706.none()) goto L305704; get(t305706, NM(124), SITE(207357)); }); L305704: t305705; }), TX(14308)))) {
{
if (equal(get(q2_123981, NM(124), SITE(207358)), TX(13892))) {
(void)({ Value t305708 = G.pick6_7090; ({ const Value t305707 = get(q2_123981, NM(296), SITE(207359)); set(t305708, NM(478), t305707, SITE(207360)); t305707; }); });
} else {
(void)({ Value t305710 = get(G.pick6_7090, NM(1830), SITE(207362)); Value t305711 = get(G.pick6_7090, NM(104), SITE(207363)); ({ const Value t305709 = get(q2_123981, NM(296), SITE(207361)); put(t305710, t305711, t305709); t305709; }); });
}
(void)(G.openK_6993 = TX(2));
(void)call(G.keepPick_7091, undefined, nullptr, uint32_t(0));
return f6862(TX(3026), Value(true));
}
}
if (truthy(({ Value t305713; t305713 = ({ const Value t305715 = ({ const Value t305714 = q2_123981; if (t305714.none()) goto L305712; get(t305714, NM(124), SITE(207364)); }); ({ const Value t305716[] = {TX(19702)}; invoke(t305715, NM(201), SITE(207365), t305716, uint32_t(1)); }); }); L305712: t305713; }))) {
{
(void)({ Value t305720 = G.pick6_7090; Value t305721 = ({ const Value t305717 = get(q2_123981, NM(124), SITE(207367)); ({ const Value t305718[] = {Value(5.0)}; invoke(t305717, NM(74), SITE(207368), t305718, uint32_t(1)); }); }); ({ const double t305719 = num(get(q2_123981, NM(296), SITE(207366))); put(t305720, t305721, Value(t305719)); t305719; }); });
(void)(G.openK_6993 = TX(2));
(void)call(G.keepPick_7091, undefined, nullptr, uint32_t(0));
return f6862(TX(3026), Value(true));
}
}
if (equal(({ Value t305723; t305723 = ({ const Value t305724 = q2_123981; if (t305724.none()) goto L305722; get(t305724, NM(124), SITE(207369)); }); L305722: t305723; }), TX(3926))) {
{
if (({ double t305725 = num(get(G.tour_7080, NM(1849), SITE(207370))); !(t305725 == num(get(q2_123981, NM(296), SITE(207371)))); })) {
(void)call(G.togThree_6966, undefined, nullptr, uint32_t(0));
}
return f6862(G.sheet9_6988, Value(true));
}
}
}
if (truthy(({ const Value t305728 = G.openK_6993; !truthy(t305728) ? t305728 : Value(!truthy(({ const Value t305726 = get(e_123975, NM(3870), SITE(207372)); ({ const Value t305727[] = {TX(5134)}; invoke(t305726, NM(2603), SITE(207373), t305727, uint32_t(1)); }); }))); }))) {
{
(void)(G.openK_6993 = TX(2));
return f6862(G.sheet9_6988, Value(true));
}
}
Value b_123976 = ({ const Value t305729 = get(e_123975, NM(3870), SITE(207374)); ({ const Value t305730[] = {TX(19699)}; invoke(t305729, NM(2603), SITE(207375), t305730, uint32_t(1)); }); });
if (!truthy(b_123976)) {
return undefined;
}
const Value t305731 = get(b_123976, NM(105), SITE(207376)); needObject(t305731); Value p_123977 = get(t305731, NM(124), SITE(207377)); Value v_123978 = get(t305731, NM(296), SITE(207378)); const Value t305734 = listOf(({ const Value t305732 = p_123977; ({ const Value t305733[] = {TX(2883)}; invoke(t305732, NM(20), SITE(207379), t305733, uint32_t(1)); }); })); Value g_123979 = element(t305734, 0.0); Value k_123980 = element(t305734, 1.0);
if (equal(p_123977, TX(265))) {
{
(void)(G.openK_6993 = v_123978);
(void)(G.openG_6994 = ({ const Value t305735[] = {v_123978, get(element(G.OPT_6995, v_123978), NM(220), SITE(207380))}; call(G.groupOf_7017, undefined, t305735, uint32_t(2)); }));
return f6862(G.sheet9_6988, Value(true));
}
}
if (equal(p_123977, TX(2397))) {
{
(void)(G.openG_6994 = (equal(G.openG_6994, v_123978) ? TX(2) : v_123978));
return f6862(G.sheet9_6988, Value(true));
}
}
if (equal(p_123977, TX(18638))) {
{
(void)({ const Value t305736 = G.more7_6996; ({ const Value t305737[] = {v_123978}; invoke(t305736, NM(307), SITE(207381), t305737, uint32_t(1)); }); });
return f6862(G.sheet9_6988, Value(true));
}
}
if (!equal(p_123977, TX(79))) {
(void)(G.openK_6993 = TX(2));
}
if (equal(p_123977, TX(5330))) {
return call(G.shutNow_7071, undefined, nullptr, uint32_t(0));
}
if (equal(p_123977, TX(19703))) {
{
(void)(G.asking_7026 = (equal(G.asking_7026, v_123978) ? null : v_123978));
(void)({ const Value t305738 = null; set(G.pad2_7151, NM(1069), t305738, SITE(207382)); t305738; });
if (truthy(G.asking_7026)) {
(void)({ const Value t305739 = G.pad2_7151; ({ const Value t305740[] = {Value(function(w24014, "", 1, {}, 2)), Value(equal(G.asking_7026, TX(5255)))}; invoke(t305739, NM(2097), SITE(207383), t305740, uint32_t(2)); }); });
}
}
}
if (equal(p_123977, TX(19704))) {
{
(void)({ Value t305744 = G.rum_7150; ({ const Value t305743 = ({ const Value t305742 = ({ Value t305741 = G.POWER3_5601; element(t305741, get(get(G.S43_6763, NM(2566), SITE(207384)), NM(3608), SITE(207385))); }); truthy(t305742) ? t305742 : Value(1.0); }); set(t305744, NM(449), t305743, SITE(207386)); t305743; }); });
(void)({ const Value t305745 = G.rum_7150; invoke(t305745, NM(72), SITE(207387), nullptr, uint32_t(0)); });
(void)({ const bool t305746 = true; set(G.rum_7150, NM(2317), Value(t305746), SITE(207388)); t305746; });
}
}
if (equal(p_123977, TX(19705))) {
{
Value c2_123987 = ({ const Value t305747 = G.store4_5146; ({ const Value t305748[] = {TX(31), Value(object())}; invoke(t305747, NM(75), SITE(207389), t305748, uint32_t(2)); }); });
(void)eraseName(c2_123987, NM(16));
(void)({ const Value t305749 = G.store4_5146; ({ const Value t305750[] = {TX(31), c2_123987}; invoke(t305749, NM(76), SITE(207390), t305750, uint32_t(2)); }); });
(void)f6896();
}
}
if (equal(p_123977, TX(2687))) {
(void)(G.chosen_7027 = (equal(G.chosen_7027, v_123978) ? null : v_123978));
}
if (equal(p_123977, TX(19706))) {
{
Value m3_123988 = ({ const Value t305751 = global(NM(50), SITE(207391)); ({ const Value t305752[] = {({ const Value t305755 = ({ const Value t305753 = global(NM(50), SITE(207392)); ({ const Value t305754[] = {get(G.pad2_7151, NM(16), SITE(207393))}; invoke(t305753, NM(71), SITE(207394), t305754, uint32_t(1)); }); }); ({ const Value t305756[] = {Value(function(w24017, "", 1, {}, 2))}; invoke(t305755, NM(16), SITE(207395), t305756, uint32_t(1)); }); })}; invoke(t305751, NM(1380), SITE(207396), t305752, uint32_t(1)); }); });
if (truthy(v_123978)) {
(void)({ const Value t305760 = ({ const Value t305759 = ({ Arr* t305757 = array(2); spread(t305757, ({ const Value t305758[] = {element(m3_123988, v_123978)}; call(G.codes_5586, undefined, t305758, uint32_t(1)); })); t305757->push(G.chosen_7027); Value{t305757}; }); invoke(t305759, NM(17), SITE(207397), nullptr, uint32_t(0)); }); put(m3_123988, v_123978, t305760); t305760; });
}
(void)({ const Value t305761[] = {made(SHAPE(3287), {m3_123988})}; call(G.padPut_7053, undefined, t305761, uint32_t(1)); });
}
}
if (equal(g_123979, TX(31))) {
{
if ((equal(k_123980, TX(19707)) || equal(k_123980, TX(19708)))) {
(void)({ const Value t305762[] = {({ Obj* t305763 = object(2); { const Name k_ = nameOf(k_123980); t305763->put(k_, Value(num(v_123978))); } t305763->put(NM(16), Value(object())); Value{t305763}; })}; call(G.padPut_7053, undefined, t305762, uint32_t(1)); });
} else {
(void)({ const Value t305764[] = {({ Obj* t305765 = object(1); { const Name k_ = nameOf(k_123980); t305765->put(k_, (equal(k_123980, TX(2865)) ? v_123978 : Value(num(v_123978)))); } Value{t305765}; })}; call(G.padPut_7053, undefined, t305764, uint32_t(1)); });
}
}
}
if (equal(p_123977, TX(3249))) {
return ({ const Value t305769 = f6862(v_123978, Value(true)); truthy(t305769) ? t305769 : Value(({ const double t305768 = 0.0; set(({ const Value t305766 = G.shEl_6990; ({ const Value t305767[] = {TX(5135)}; invoke(t305766, NM(2575), SITE(207398), t305767, uint32_t(1)); }); }), NM(2576), Value(t305768), SITE(207399)); t305768; })); });
}
if (equal(p_123977, TX(19709))) {
{
if (truthy(({ const Value t305770 = G.shown2_6992; ({ const Value t305771[] = {v_123978}; invoke(t305770, NM(84), SITE(207400), t305771, uint32_t(1)); }); }))) { (void)({ const Value t305772 = G.shown2_6992; ({ const Value t305773[] = {v_123978}; invoke(t305772, NM(115), SITE(207401), t305773, uint32_t(1)); }); });
 } else { (void)({ const Value t305774 = G.shown2_6992; ({ const Value t305775[] = {v_123978}; invoke(t305774, NM(307), SITE(207402), t305775, uint32_t(1)); }); });
 }
Value n3_123992 = ({ const Value t305776 = G.shEl_6990; ({ const Value t305777[] = {glue({TX(19710), v_123978, TX(14272)})}; invoke(t305776, NM(2575), SITE(207403), t305777, uint32_t(1)); }); });
(void)({ const bool t305780 = !truthy(({ const Value t305778 = G.shown2_6992; ({ const Value t305779[] = {v_123978}; invoke(t305778, NM(84), SITE(207404), t305779, uint32_t(1)); }); })); set(n3_123992, NM(1158), Value(t305780), SITE(207405)); t305780; });
(void)({ const Value t305781 = b_123976; ({ const Value t305782[] = {TX(19711), ({ const Value t305783 = G.shown2_6992; ({ const Value t305784[] = {v_123978}; invoke(t305783, NM(84), SITE(207406), t305784, uint32_t(1)); }); })}; invoke(t305781, NM(106), SITE(207407), t305782, uint32_t(2)); }); });
return undefined;
}
}
if (equal(g_123979, TX(497))) {
{
(void)({ Value t305786 = get(G.S43_6763, NM(2503), SITE(207408)); ({ const double t305785 = num(v_123978); put(t305786, k_123980, Value(t305785)); t305785; }); });
(void)({ const Value t305787 = G.store4_5146; ({ const Value t305788[] = {TX(497), get(G.S43_6763, NM(2503), SITE(207409))}; invoke(t305787, NM(76), SITE(207410), t305788, uint32_t(2)); }); });
(void)({ const Value t305789 = G.pa_6745; ({ const Value t305790[] = {get(G.S43_6763, NM(2503), SITE(207411))}; invoke(t305789, NM(2574), SITE(207412), t305790, uint32_t(1)); }); });
(void)f6824();
if (!equal(k_123980, TX(4897))) {
(void)({ const Value t305791[] = {Value(function(w24019, "", 0, {}, 2)), Value(250.0)}; call(global(NM(223), SITE(207413)), undefined, t305791, uint32_t(2)); });
}
}
}
if ((equal(p_123977, TX(19712)) && !truthy(({ const Value t305792 = get(b_123976, NM(18), SITE(207414)); ({ const Value t305793[] = {TX(2612)}; invoke(t305792, NM(2082), SITE(207415), t305793, uint32_t(1)); }); })))) {
{
(void)f6822();
(void)({ const Value t305794 = G.drivers_5148; ({ const Value t305795[] = {Value(num(v_123978))}; invoke(t305794, NM(839), SITE(207416), t305795, uint32_t(1)); }); });
return ({ const Value t305796 = global(NM(2801), SITE(207417)); invoke(t305796, NM(4482), SITE(207418), nullptr, uint32_t(0)); });
}
}
if (equal(p_123977, TX(19713))) {
{
(void)f6822();
(void)({ const Value t305797 = G.drivers_5148; ({ const Value t305798[] = {TX(2)}; invoke(t305797, NM(307), SITE(207419), t305798, uint32_t(1)); }); });
return ({ const Value t305799 = global(NM(2801), SITE(207420)); invoke(t305799, NM(4482), SITE(207421), nullptr, uint32_t(0)); });
}
}
if (equal(p_123977, TX(19714))) {
{
if (!truthy(G.sureD_7064)) {
(void)(G.sureD_7064 = ({ const Value t305800[] = {Value(function(w24020, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(223), SITE(207422)), undefined, t305800, uint32_t(2)); }));
} else {
{
(void)({ const Value t305801[] = {G.sureD_7064}; call(global(NM(1327), SITE(207423)), undefined, t305801, uint32_t(1)); });
(void)(G.sureD_7064 = Value(0.0));
(void)({ Value t305803 = G.S43_6763; ({ const Value t305802 = ({ 0.0; undefined; }); set(t305803, NM(2531), t305802, SITE(207424)); t305802; }); });
(void)({ const Value t305804 = G.drivers_5148; ({ const Value t305805[] = {get(get(G.drivers_5148, NM(219), SITE(207425)), NM(80), SITE(207426))}; invoke(t305804, NM(2582), SITE(207427), t305805, uint32_t(1)); }); });
return ({ const Value t305806 = global(NM(2801), SITE(207428)); invoke(t305806, NM(4482), SITE(207429), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(p_123977, TX(2615))) {
{
(void)({ const Value t305807[] = {glue({TX(19715), get(get(G.drivers_5148, NM(219), SITE(207431)), NM(91), SITE(207432)), TX(14552)}), ({ const Value t305808 = G.drivers_5148; invoke(t305808, NM(3667), SITE(207433), nullptr, uint32_t(0)); })}; call(global(NM(4502), SITE(207430)), undefined, t305807, uint32_t(2)); });
}
}
if (equal(p_123977, TX(19716))) {
{
(void)({ const Value t305809[] = {Value(function(w24021, "", 1, {b_123976}, 2))}; call(global(NM(4503), SITE(207434)), undefined, t305809, uint32_t(1)); });
return undefined;
}
}
if (equal(p_123977, TX(19478))) {
{
(void)({ Value t305811 = G.S43_6763; ({ const double t305810 = num(v_123978); set(t305811, NM(2546), Value(t305810), SITE(207435)); t305810; }); });
(void)({ const Value t305812 = G.store4_5146; ({ const Value t305813[] = {TX(19478), get(G.S43_6763, NM(2546), SITE(207436))}; invoke(t305812, NM(76), SITE(207437), t305813, uint32_t(2)); }); });
if (!truthy(get(G.S43_6763, NM(2546), SITE(207438)))) {
(void)f6828(Value(true));
}
(void)f6824();
}
}
if (equal(p_123977, TX(3248))) {
(void)f6858(Value(num(v_123978)), undefined);
}
if (equal(g_123979, TX(19717))) {
(void)f6857(k_123980, Value(num(v_123978)));
}
if (truthy(({ const Value t305819 = ({ const Value t305818 = ({ const Value t305817 = ({ const Value t305816 = get(G.S43_6763, NM(680), SITE(207439)); !truthy(t305816) ? t305816 : ({ const Value t305814 = listed({TX(2638), TX(3076), TX(19290), TX(3654), TX(5101), TX(19718)}); ({ const Value t305815[] = {p_123977}; invoke(t305814, NM(443), SITE(207440), t305815, uint32_t(1)); }); }); }); !truthy(t305817) ? t305817 : Value(!equal(v_123978, TX(4930))); }); !truthy(t305818) ? t305818 : Value(!equal(v_123978, TX(19278))); }); !truthy(t305819) ? t305819 : Value(!equal(v_123978, TX(19376))); }))) {
return undefined;
}
if ((equal(p_123977, TX(5043)) && !truthy(get(G.S43_6763, NM(680), SITE(207441))))) {
(void)f6811(v_123978, undefined);
}
if (equal(p_123977, TX(2638))) {
{
(void)({ Value t305823 = G.S43_6763; ({ const double t305822 = ({ Value t305821 = G.S43_6763; ({ const double t305820 = num(v_123978); set(t305821, NM(1450), Value(t305820), SITE(207442)); t305820; }); }); set(t305823, NM(57), Value(t305822), SITE(207443)); t305822; }); });
(void)({ const Value t305824 = G.store4_5146; ({ const Value t305825[] = {TX(2638), get(G.S43_6763, NM(57), SITE(207444))}; invoke(t305824, NM(76), SITE(207445), t305825, uint32_t(2)); }); });
(void)f6816(undefined);
if (equal(get(G.S43_6763, NM(603), SITE(207446)), TX(637))) {
(void)({ const Value t305826 = G.garage2_7086; ({ const Value t305827[] = {call(G.mineNow_6780, undefined, nullptr, uint32_t(0))}; invoke(t305826, NM(137), SITE(207447), t305827, uint32_t(1)); }); });
}
}
}
if (equal(p_123977, TX(3076))) {
{
(void)({ const Value t305828 = v_123978; set(G.S43_6763, NM(1913), t305828, SITE(207448)); t305828; });
(void)({ const Value t305829 = G.store4_5146; ({ const Value t305830[] = {TX(3076), v_123978}; invoke(t305829, NM(76), SITE(207449), t305830, uint32_t(2)); }); });
(void)f6833();
}
}
if (equal(p_123977, TX(19290))) {
{
(void)({ Value t305832 = G.S43_6763; ({ const double t305831 = num(v_123978); set(t305832, NM(2553), Value(t305831), SITE(207450)); t305831; }); });
(void)({ const Value t305833 = G.store4_5146; ({ const Value t305834[] = {TX(19290), Value(num(v_123978))}; invoke(t305833, NM(76), SITE(207451), t305834, uint32_t(2)); }); });
(void)f6833();
}
}
if (equal(p_123977, TX(3654))) {
{
(void)({ Value t305836 = G.S43_6763; ({ const double t305835 = num(v_123978); set(t305836, NM(1894), Value(t305835), SITE(207452)); t305835; }); });
(void)({ const Value t305837 = G.store4_5146; ({ const Value t305838[] = {TX(3654), Value(num(v_123978))}; invoke(t305837, NM(76), SITE(207453), t305838, uint32_t(2)); }); });
(void)f6824();
(void)({ Value t305840 = G.strip5_6755; ({ const Value t305839 = get(G.S43_6763, NM(1894), SITE(207454)); set(t305840, NM(1894), t305839, SITE(207455)); t305839; }); });
}
}
if (equal(p_123977, TX(1448))) {
{
(void)({ Value t305842 = G.S43_6763; ({ const double t305841 = num(v_123978); set(t305842, NM(956), Value(t305841), SITE(207456)); t305841; }); });
(void)({ const Value t305843 = G.store4_5146; ({ const Value t305844[] = {TX(1448), get(G.S43_6763, NM(956), SITE(207457))}; invoke(t305843, NM(76), SITE(207458), t305844, uint32_t(2)); }); });
(void)f6824();
}
}
if (equal(g_123979, TX(14672))) {
{
(void)({ const Value t305845 = G.tour_7080; ({ const Value t305846[] = {k_123980, Value(num(v_123978))}; invoke(t305845, NM(716), SITE(207459), t305846, uint32_t(2)); }); });
(void)({ const Value t305847 = G.tour_7080; invoke(t305847, NM(137), SITE(207460), nullptr, uint32_t(0)); });
if (equal(k_123980, TX(1968))) {
(void)call(G.homeland_6944, undefined, nullptr, uint32_t(0));
}
if ((equal(k_123980, TX(14675)) && ({ double t305848 = num(v_123978); (t305848 == G.MINE_2340); }))) {
return ({ f6862(TX(1718), Value(true)); (f6866()); });
}
}
}
if ((equal(p_123977, TX(19321)) && !truthy(get(G.S43_6763, NM(680), SITE(207461))))) {
{
Value n3_123994 = ({ const Value t305849 = G.tour_7080; ({ const Value t305850[] = {v_123978}; invoke(t305849, NM(4504), SITE(207462), t305850, uint32_t(1)); }); });
if (truthy(n3_123994)) {
{
(void)({ const Value t305851 = G.tour_7080; invoke(t305851, NM(137), SITE(207463), nullptr, uint32_t(0)); });
if (equal(get(G.S43_6763, NM(1221), SITE(207464)), TX(3062))) {
{
(void)({ const Value t305852 = G.host4_6744; ({ const Value t305853[] = {TX(5101)}; invoke(t305852, NM(2528), SITE(207465), t305853, uint32_t(1)); }); });
(void)({ const Value t305854[] = {add(n3_123994, TX(19719)), TX(2), Value(4000.0)}; call(G.say4_8458, undefined, t305854, uint32_t(3)); });
}
}
(void)f6862(G.sheet9_6988, undefined);
if (!equal(get(G.S43_6763, NM(603), SITE(207466)), TX(3062))) {
(void)f6870(TX(3062), undefined);
}
return undefined;
}
}
}
}
if (equal(p_123977, TX(19720))) {
{
(void)({ const Value t305855 = G.tour_7080; invoke(t305855, NM(1390), SITE(207467), nullptr, uint32_t(0)); });
(void)({ const Value t305856 = G.tour_7080; invoke(t305856, NM(137), SITE(207468), nullptr, uint32_t(0)); });
}
}
if (equal(g_123979, TX(3010))) {
(void)({ const Value t305857[] = {v_123978}; call(G.toTab_7075, undefined, t305857, uint32_t(1)); });
}
if (equal(p_123977, TX(5050))) {
{
Value q2_123995 = G.came_7078;
(void)f6870(TX(637), undefined);
(void)({ const Value t305858 = G.garage2_7086; ({ const Value t305859[] = {TX(2385)}; invoke(t305858, NM(4488), SITE(207469), t305859, uint32_t(1)); }); });
(void)(G.came_7078 = made(SHAPE(3288), {TX(2385), q2_123995}));
if (truthy(get(G.pad2_7151, NM(220), SITE(207470)))) {
(void)(G.aim2_7139 = ({ const Value t305860[] = {TX(19721)}; call(G.__6736, undefined, t305860, uint32_t(1)); }));
}
return undefined;
}
}
if (equal(g_123979, TX(767))) {
{
(void)({ Value t305862 = get(G.S43_6763, NM(233), SITE(207471)); ({ const double t305861 = num(v_123978); put(t305862, k_123980, Value(t305861)); t305861; }); });
(void)({ const Value t305863 = G.store4_5146; ({ const Value t305864[] = {TX(767), get(G.S43_6763, NM(233), SITE(207472))}; invoke(t305863, NM(76), SITE(207473), t305864, uint32_t(2)); }); });
if (equal(k_123980, TX(19722))) {
(void)({ const Value t305865 = G.report_247; ({ const Value t305866[] = {Value(num(v_123978))}; invoke(t305865, NM(639), SITE(207474), t305866, uint32_t(1)); }); });
}
(void)f6861();
if (equal(get(G.S43_6763, NM(603), SITE(207475)), TX(637))) {
(void)({ const Value t305867 = G.garage2_7086; ({ const Value t305868[] = {call(G.mineNow_6780, undefined, nullptr, uint32_t(0))}; invoke(t305867, NM(137), SITE(207476), t305868, uint32_t(1)); }); });
}
}
}
if (equal(g_123979, TX(19723))) {
{
(void)({ Value t305870 = get(G.S43_6763, NM(2566), SITE(207477)); ({ const double t305869 = num(v_123978); put(t305870, k_123980, Value(t305869)); t305869; }); });
(void)({ const Value t305871 = G.store4_5146; ({ const Value t305872[] = {TX(19723), get(G.S43_6763, NM(2566), SITE(207478))}; invoke(t305871, NM(76), SITE(207479), t305872, uint32_t(2)); }); });
(void)f6861();
(void)({ Value t305875 = G.tilt_6985; ({ const Value t305874 = ({ const Value t305873 = get(get(G.S43_6763, NM(2566), SITE(207480)), NM(2186), SITE(207481)); truthy(t305873) ? t305873 : Value(0.0); }); set(t305875, NM(2186), t305874, SITE(207482)); t305874; }); });
if (equal(k_123980, TX(5355))) {
{
(void)({ const Value t305876 = TX(2); set(G.tilt_6985, NM(777), t305876, SITE(207483)); t305876; });
(void)call(G.tiltNow_6987, undefined, nullptr, uint32_t(0));
}
}
}
}
if (equal(p_123977, TX(79))) {
{
Value l_123996 = ({ Arr* t305877 = array(1); spread(t305877, ({ const Value t305878 = get(get(G.S43_6763, NM(233), SITE(207484)), NM(271), SITE(207485)); truthy(t305878) ? t305878 : G.SIDE_STD_117; })); Value{t305877}; });
if (!truthy(v_123978)) {
(void)(l_123996 = null);
} else {
if (truthy(({ const Value t305879 = l_123996; ({ const Value t305880[] = {v_123978}; invoke(t305879, NM(443), SITE(207486), t305880, uint32_t(1)); }); }))) {
(void)(l_123996 = ({ const Value t305881 = l_123996; ({ const Value t305882[] = {Value(function(w24022, "", 1, {v_123978}, 2))}; invoke(t305881, NM(70), SITE(207487), t305882, uint32_t(1)); }); }));
} else {
if (less(lengthOf(l_123996, SITE(207488)), Value(8.0), 0)) {
(void)({ const Value t305883 = l_123996; ({ const Value t305884[] = {v_123978}; invoke(t305883, NM(2), SITE(207489), t305884, uint32_t(1)); }); });
}
}
}
(void)({ Value t305886 = get(G.S43_6763, NM(233), SITE(207490)); ({ const Value t305885 = l_123996; set(t305886, NM(271), t305885, SITE(207491)); t305885; }); });
(void)({ const Value t305887 = G.store4_5146; ({ const Value t305888[] = {TX(767), get(G.S43_6763, NM(233), SITE(207492))}; invoke(t305887, NM(76), SITE(207493), t305888, uint32_t(2)); }); });
(void)f6861();
}
}
if (equal(p_123977, TX(4844))) {
return f6914(Value(true));
}
if (equal(p_123977, TX(5101))) {
(void)({ const Value t305889 = G.RESET_7061; const Value t305890 = element(t305889, v_123978); call(t305890, t305889, nullptr, uint32_t(0)); });
}
if (equal(p_123977, TX(19718))) {
{
if (!truthy(G.sure2_7063)) {
{
(void)(G.sure2_7063 = ({ const Value t305891[] = {Value(function(w24023, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(223), SITE(207494)), undefined, t305891, uint32_t(2)); }));
}
} else {
{
(void)({ const Value t305892[] = {G.sure2_7063}; call(global(NM(1327), SITE(207495)), undefined, t305892, uint32_t(1)); });
(void)(G.sure2_7063 = Value(0.0));
(void)({ const double t305893 = 0.0; set(G.S43_6763, NM(702), Value(t305893), SITE(207496)); t305893; });
for (Walk t305894(({ const Value t305895 = global(NM(50), SITE(207497)); ({ const Value t305896[] = {G.RESET_7061}; invoke(t305895, NM(1411), SITE(207498), t305896, uint32_t(1)); }); })); t305894.next();) { Value f3_123998 = t305894.now();
(void)call(f3_123998, undefined, nullptr, uint32_t(0));
}
}
}
}
}
(void)f6862(G.sheet9_6988, Value(true));
(void)f6866();
return undefined;
}
// nav 196727
Value w24204(const Call& c) { Globals& G = *now_; (void)c;     Value d_124151 = c[0]; 
Value c2_124152 = call(G.here2_7135, undefined, nullptr, uint32_t(0));
if (!truthy(c2_124152)) {
return ({ const Value t306568[] = {call(G.first3_7136, undefined, nullptr, uint32_t(0))}; call(G.point_7132, undefined, t306568, uint32_t(1)); });
}
if (truthy(({ const bool t306570 = G.grip_7124; !t306570 ? Value(t306570) : ({ const Value t306569[] = {c2_124152}; call(G.typing_7126, undefined, t306569, uint32_t(1)); }); }))) {
return ({ const Value t306571[] = {c2_124152, d_124151}; call(G.writes_7134, undefined, t306571, uint32_t(2)); });
}
if ((G.grip_7124 && (equal(d_124151, TX(13)) || equal(d_124151, TX(9))))) {
{
double st6_124160 = ({ const double t306572 = num(get(c2_124152, NM(681), SITE(208047))); truthy(t306572) ? t306572 : 1.0; });
(void)({ const double t306576 = ({ double t306575 = num(get(c2_124152, NM(114), SITE(208048))); (t306575 + ({ double t306574 = (equal(d_124151, TX(9)) ? 1.0 : (-1.0)); (t306574 * Jmax(st6_124160, (({ Value t306573 = get(c2_124152, NM(130), SITE(208049)); (num(t306573) - num(get(c2_124152, NM(134), SITE(208050)))); }) / 40.0))); })); }); set(c2_124152, NM(114), Value(t306576), SITE(208051)); t306576; });
(void)({ const Value t306577 = c2_124152; ({ const Value t306578[] = {({ const Value t306579[] = {TX(5213), made(SHAPE(1243), {Value(true)})}; construct(global(NM(2607), SITE(208052)), t306579, uint32_t(2)); })}; invoke(t306577, NM(2608), SITE(208053), t306578, uint32_t(1)); }); });
(void)({ const Value t306580 = c2_124152; ({ const Value t306581[] = {({ const Value t306582[] = {TX(5214), made(SHAPE(1243), {Value(true)})}; construct(global(NM(2607), SITE(208054)), t306582, uint32_t(2)); })}; invoke(t306580, NM(2608), SITE(208055), t306581, uint32_t(1)); }); });
return undefined;
}
}
if (G.grip_7124) {
(void)f6893();
}
Value ln_124153 = ({ const Value t306583 = c2_124152; ({ const Value t306584[] = {TX(19787)}; invoke(t306583, NM(2603), SITE(208056), t306584, uint32_t(1)); }); }); Value info_124154 = ({ Value t306586; t306586 = ({ const Value t306587 = ln_124153; if (t306587.none()) goto L306585; ({ const Value t306588[] = {TX(19777)}; invoke(t306587, NM(2575), SITE(208057), t306588, uint32_t(1)); }); }); L306585: t306586; }); Value hit3_124155 = ({ Value t306590; t306590 = ({ const Value t306591 = ln_124153; if (t306591.none()) goto L306589; ({ const Value t306592[] = {TX(19788)}; invoke(t306591, NM(2575), SITE(208058), t306592, uint32_t(1)); }); }); L306589: t306590; });
if (truthy(({ const Value t306594 = ({ const Value t306593 = info_124154; !truthy(t306593) ? t306593 : Value(equal(c2_124152, hit3_124155)); }); !truthy(t306594) ? t306594 : Value(equal(d_124151, TX(13))); }))) {
return ({ const Value t306595[] = {info_124154}; call(G.point_7132, undefined, t306595, uint32_t(1)); });
}
if (truthy(({ const Value t306598 = ({ const Value t306597 = ({ const Value t306596 = info_124154; !truthy(t306596) ? t306596 : Value(equal(c2_124152, info_124154)); }); !truthy(t306597) ? t306597 : hit3_124155; }); !truthy(t306598) ? t306598 : Value(equal(d_124151, TX(9))); }))) {
return ({ const Value t306599[] = {hit3_124155}; call(G.point_7132, undefined, t306599, uint32_t(1)); });
}
bool up6_124156 = (equal(d_124151, TX(286)) || equal(d_124151, TX(3002))); Value n3_124157 = ({ Value t306604 = (truthy(({ const Value t306601 = ({ const Value t306600 = info_124154; !truthy(t306600) ? t306600 : Value(equal(c2_124152, info_124154)); }); !truthy(t306601) ? t306601 : hit3_124155; })) ? hit3_124155 : c2_124152); f5530(t306604, ({ const Value t306602 = call(G.things20_7122, undefined, nullptr, uint32_t(0)); ({ const Value t306603[] = {Value(function(w24205, "", 1, {info_124154, hit3_124155, Value(up6_124156), c2_124152}, 2))}; invoke(t306602, NM(70), SITE(208059), t306603, uint32_t(1)); }); }), d_124151); }); Value p_124158 = ({ const bool t306606 = up6_124156; !t306606 ? Value(t306606) : ({ const Value t306605[] = {c2_124152}; call(G.rollOf_7127, undefined, t306605, uint32_t(1)); }); }); double by3_124159 = (truthy(p_124158) ? ({ Value t306607 = get(p_124158, NM(3882), SITE(208060)); (num(t306607) * (equal(d_124151, TX(3002)) ? 0.6 : (-0.6))); }) : 0.0);
if (truthy(({ const Value t306618 = n3_124157; !truthy(t306618) ? t306618 : Value(!truthy(({ const Value t306617 = ({ const Value t306615 = ({ const Value t306610 = p_124158; !truthy(t306610) ? t306610 : ({ const Value t306608 = p_124158; ({ const Value t306609[] = {n3_124157}; invoke(t306608, NM(2082), SITE(208061), t306609, uint32_t(1)); }); }); }); !truthy(t306615) ? t306615 : Value(({ double t306614 = std::fabs(({ Value t306613 = get(({ const Value t306611 = n3_124157; invoke(t306611, NM(11), SITE(208062), nullptr, uint32_t(0)); }), NM(13), SITE(208063)); (num(t306613) - num(get(({ const Value t306612 = c2_124152; invoke(t306612, NM(11), SITE(208064), nullptr, uint32_t(0)); }), NM(13), SITE(208065)))); })); less(Value(t306614), get(p_124158, NM(3882), SITE(208066)), 1); })); }); !truthy(t306617) ? t306617 : ({ const Value t306616[] = {c2_124152}; call(G.inSight_7128, undefined, t306616, uint32_t(1)); }); }))); }))) {
return ({ const Value t306619[] = {n3_124157}; call(G.point_7132, undefined, t306619, uint32_t(1)); });
}
if (truthy(({ const Value t306620 = n3_124157; !truthy(t306620) ? t306620 : p_124158; }))) {
{
(void)({ const Value t306621 = p_124158; ({ const Value t306622[] = {Value(0.0), Value(by3_124159)}; invoke(t306621, NM(4475), SITE(208067), t306622, uint32_t(2)); }); });
return (truthy(({ const Value t306624[] = {n3_124157}; call(G.inSight_7128, undefined, t306624, uint32_t(1)); })) ? ({ const Value t306623[] = {n3_124157}; call(G.point_7132, undefined, t306623, uint32_t(1)); }) : null);
}
}
if (truthy(p_124158)) {
(void)({ const Value t306625 = p_124158; ({ const Value t306626[] = {Value(0.0), Value((by3_124159 / 2.0))}; invoke(t306625, NM(4475), SITE(208068), t306626, uint32_t(2)); }); });
}
return undefined;
}
// function 197798
Value w24247(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306927 = G.tour_7080; invoke(t306927, NM(766), SITE(208403), nullptr, uint32_t(0)); });
}
void endOf55() {}
extern const Place PLACES55[] = {{(const void*)w82, "loads.js:62 function"},
{(const void*)w271, "carart.js:1397 function"},
{(const void*)w285, "carart.js:1458 function"},
{(const void*)w299, "carart.js:1462 function"},
{(const void*)f352, "carart.js:1612 rag"},
{(const void*)f411, "form.js:11 line3"},
{(const void*)w469, "mould.js:38 rect"},
{(const void*)w507, "germanykit.js:35 function"},
{(const void*)w516, "germanykit.js:65 fill"},
{(const void*)f518, "waterface.js:8 lane2"},
{(const void*)f625, "germanyland.js:84 dim15"}, {(const void*)w625, "germanyland.js:84 dim15"},
{(const void*)f744, "road.js:24 kind3"},
{(const void*)f837, "roadlean.js:34 upright2"},
{(const void*)w974, "figure.js:206 bottle"},
{(const void*)w1033, "figure.js:213 fiddle"},
{(const void*)w1045, "figure.js:215 gongs"},
{(const void*)w1047, "figure.js:215 harp"},
{(const void*)f1113, "wildkin.js:13 kit"},
{(const void*)w1128, "wildkin.js:56 function"},
{(const void*)f1222, "roadstop.js:14 shopBack"}, {(const void*)w1222, "roadstop.js:14 shopBack"},
{(const void*)w1338, "stationlocal.js:58 function"},
{(const void*)w1372, "stationlocal.js:74 function"},
{(const void*)w1410, "stationlocal.js:105 n"},
{(const void*)g1627, "stationwild.js:56 function"}, {(const void*)w1627, "stationwild.js:56 function"},
{(const void*)w1660, "stationwild.js:64 function"},
{(const void*)w1681, "stationrest.js:48 when"},
{(const void*)f1927, "africabeasts.js:93 leg3"},
{(const void*)f1953, "roadposts.js:20 pinMark"},
{(const void*)f1988, "clouds.js:229 wake7"},
{(const void*)w2040, "shopwrecks.js:26 function"},
{(const void*)w2164, "roadpaint.js:69 function"},
{(const void*)f2250, "lightview.js:17 beams"},
{(const void*)w2294, "roadview.js:384 function"},
{(const void*)f2300, "roadview.js:393 lumps"},
{(const void*)f2377, "roadview.js:524 shrubs"},
{(const void*)w2470, "roadview.js:725 function"},
{(const void*)w2623, "roadview.js:311 function"},
{(const void*)f2689, "roadview.js:904 flood2"},
{(const void*)f2720, "roadview.js:965 G22"},
{(const void*)f2784, "nevadaview.js:118 at19"},
{(const void*)w2869, "nevadaland.js:128 function"},
{(const void*)f3008, "africaview.js:97 r4"}, {(const void*)w3008, "africaview.js:97 r4"},
{(const void*)f3037, "stalls.js:27 r4"}, {(const void*)w3037, "stalls.js:27 r4"},
{(const void*)w3081, "asiaview.js:104 function"},
{(const void*)w3125, "asiaview.js:190 function"},
{(const void*)f3227, "africaplaces.js:74 mudhouse"},
{(const void*)f3233, "africaplaces.js:89 coralhouse"}, {(const void*)w3233, "africaplaces.js:89 coralhouse"},
{(const void*)f3414, "mooncity.js:26 r4"},
{(const void*)w3479, "mooncity.js:110 function"},
{(const void*)w3506, "mooncity.js:129 function"},
{(const void*)f3543, "mooncity.js:180 boats"},
{(const void*)f3551, "mooncity.js:185 t"},
{(const void*)f3552, "mooncity.js:186 molten"},
{(const void*)w3579, "mooncity.js:217 function"},
{(const void*)f3641, "moonlockview.js:54 fit5"},
{(const void*)f3667, "moonlockview.js:108 stands"},
{(const void*)f3853, "japantokyo.js:161 r4"},
{(const void*)w3855, "japantokyo.js:161 function"},
{(const void*)f3867, "japantokyo.js:174 zn"}, {(const void*)w3867, "japantokyo.js:174 zn"},
{(const void*)w3883, "japantokyo.js:197 function"},
{(const void*)f4041, "coarse.js:49 r4"},
{(const void*)w4046, "coarse.js:53 function"},
{(const void*)f4049, "coarse.js:58 vines2"},
{(const void*)f4055, "coarse.js:74 banks"},
{(const void*)w4088, "bridges.js:43 function"},
{(const void*)w4158, "earth.js:84 function"},
{(const void*)f4207, "gorge.js:21 rims"},
{(const void*)w4285, "sown.js:48 function"},
{(const void*)w4312, "craters.js:13 function"},
{(const void*)w4334, "roofs.js:129 function"},
{(const void*)f4521, "canyon.js:15 below4"},
{(const void*)f4533, "stakes.js:5 band6"},
{(const void*)f4535, "stakes.js:10 stake"},
{(const void*)f4563, "stop.js:86 parkedAt"},
{(const void*)f4742, "houses.js:32 col"},
{(const void*)w4757, "houses.js:43 at"},
{(const void*)f4801, "storypeople.js:34 aside4"},
{(const void*)w4839, "meet.js:44 function"},
{(const void*)f4847, "meet.js:17 col"},
{(const void*)f4905, "gate.js:28 line10"},
{(const void*)w4923, "lines.js:9 function"},
{(const void*)f4942, "tokyo.js:34 hh"}, {(const void*)w4942, "tokyo.js:34 hh"},
{(const void*)w4981, "wetland.js:10 function"},
{(const void*)w5009, "skin.js:13 front"},
{(const void*)f5076, "solid.js:24 out10"},
{(const void*)w5151, "solid.js:80 f3"},
{(const void*)w5247, "solid.js:151 function"},
{(const void*)w5418, "ground.js:34 function"},
{(const void*)f5615, "builder.js:34 start3"},
{(const void*)w5624, "builder.js:42 function"},
{(const void*)w5728, "careerroad.js:32 function"},
{(const void*)f5769, "career.js:197 makeCar"}, {(const void*)w5769, "career.js:197 makeCar"},
{(const void*)f5897, "career.js:744 drawThem"},
{(const void*)f5922, "career.js:830 close"},
{(const void*)f6083, "shoprudy.js:56 planks"}, {(const void*)w6083, "shoprudy.js:56 planks"},
{(const void*)w6085, "shopcar.js:48 function"},
{(const void*)f6089, "shopmarta.js:9 plan5"}, {(const void*)w6089, "shopmarta.js:9 plan5"},
{(const void*)w6115, "shopunder.js:19 function"},
{(const void*)w6151, "shopollie.js:55 function"},
{(const void*)w6299, "shophome.js:63 function"},
{(const void*)f6413, "shopshed.js:198 sink"},
{(const void*)f6457, "shopshed.js:250 x"},
{(const void*)f6481, "shopshed.js:268 x"},
{(const void*)w6809, "main.js:19 function"},
{(const void*)f6813, "main.js:49 describe"}, {(const void*)w6813, "main.js:49 describe"},
{(const void*)f6884, "main.js:568 endHeat"}, {(const void*)w6884, "main.js:568 endHeat"},
{(const void*)w7072, "draw.js:254 function"},
{(const void*)w7084, "draw.js:263 function"},
{(const void*)w7361, "dials.js:38 hear"},
{(const void*)w7363, "dials.js:43 cap"},
{(const void*)w7649, "dials.js:587 lamps"},
{(const void*)f7695, "clocks.js:64 a2"},
{(const void*)w7703, "clocks.js:106 on"},
{(const void*)w7799, "report.js:7 function"},
{(const void*)w7810, "report.js:17 function"},
{(const void*)w7877, "leafwork.js:11 inside"},
{(const void*)w7917, "motion.js:77 smear"},
{(const void*)f7932, "motion.js:126 bush3"},
{(const void*)w8026, "threewheel.js:11 flat"},
{(const void*)w8248, "traffic.js:360 first"},
{(const void*)w8314, "traffic.js:471 nose"},
{(const void*)w8347, "traffic.js:532 tyre"},
{(const void*)w8396, "traffic.js:623 moonrig"},
{(const void*)w8406, "traffic.js:635 back"},
{(const void*)w8424, "traffic.js:655 back"},
{(const void*)f8483, "eight.js:277 v"},
{(const void*)w8526, "edgelight.js:7 from2"},
{(const void*)w8542, "bodylight.js:5 soft2"},
{(const void*)f8568, "bones.js:29 g"},
{(const void*)w8659, "carart.js:1482 function"},
{(const void*)w8727, "young.js:52 rear"},
{(const void*)w8765, "young.js:481 function"},
{(const void*)w8823, "bikes.js:145 front"},
{(const void*)w8895, "street.js:416 function"},
{(const void*)w8925, "icons.js:15 side3"},
{(const void*)w8933, "icons.js:34 wheelM"},
{(const void*)w9090, "cars2.js:372 bonnet"},
{(const void*)w9178, "hoods.js:82 draw"},
{(const void*)w9312, "icons.js:4 far"},
{(const void*)w9325, "cars3.js:2 crank4"},
{(const void*)w9421, "form.js:39 bezierCurveTo"},
{(const void*)w9548, "germanykit.js:41 run3"},
{(const void*)f9777, "pumproofs.js:68 rim4"},
{(const void*)w9787, "germanystation.js:20 function"},
{(const void*)w9853, "alpsview.js:42 hospice"},
{(const void*)w9866, "alpsview.js:61 function"},
{(const void*)w9904, "alpsview.js:128 kid"},
{(const void*)w9984, "germanysights.js:77 hopbarn"},
{(const void*)w9998, "germanysights.js:99 solarfield"},
{(const void*)w10011, "germanysights.js:116 brickchurch"},
{(const void*)w10042, "germanyland.js:6 sandstone"},
{(const void*)w10072, "germanyland.js:49 glass"},
{(const void*)f10289, "roadfine.js:40 at19"},
{(const void*)w10404, "roadfast.js:31 function"},
{(const void*)f10407, "roadfast.js:49 put7"},
{(const void*)w10444, "roadclose.js:14 slip"},
{(const void*)w10474, "roadclose.js:92 halts"},
{(const void*)w10567, "roadhand.js:75 near"},
{(const void*)w10578, "roadhand.js:111 late"},
{(const void*)w10614, "roadpast.js:11 constructor"},
{(const void*)w10672, "traffic.js:66 takes"},
{(const void*)w10714, "traffic.js:179 function"},
{(const void*)w10715, "traffic.js:185 function"},
{(const void*)w10777, "roadage.js:76 function"},
{(const void*)f10789, "roadage.js:88 line10"}, {(const void*)w10789, "roadage.js:88 line10"},
{(const void*)w10942, "figure.js:90 rake"},
{(const void*)w11116, "roadyard.js:25 slope"},
{(const void*)w11337, "stationlocal.js:40 group2"},
{(const void*)g11384, "stationplays.js:87 function"}, {(const void*)w11384, "stationplays.js:87 function"},
{(const void*)w11412, "stationplays.js:105 when"},
{(const void*)w11494, "stationlife.js:72 place"},
{(const void*)w11569, "stationlife.js:165 cap"},
{(const void*)w11625, "stationlife.js:223 pieces"},
{(const void*)w11651, "stationlife.js:255 gasflask"},
{(const void*)w11829, "shopthings.js:1 silencer"},
{(const void*)w12004, "wild.js:8 when"},
{(const void*)w12087, "wild.js:146 function"},
{(const void*)w12095, "weatherview.js:5 frac2"},
{(const void*)w12129, "weatherview.js:89 function"},
{(const void*)w12160, "shopthings.js:5 ease5"},
{(const void*)w12364, "roaddust.js:43 burst"},
{(const void*)w12378, "roaddust.js:80 stone"},
{(const void*)w12408, "light.js:29 function"},
{(const void*)w12512, "roadview.js:166 landOf"},
{(const void*)w12517, "roadview.js:177 area4"},
{(const void*)w12548, "alpssights.js:42 watercastle"},
{(const void*)w12558, "alpssights.js:55 palewall"},
{(const void*)w12600, "alpsvillage.js:12 terrace2"},
{(const void*)w12643, "alpsvillage.js:83 open2"},
{(const void*)w12674, "alpsland.js:32 function"},
{(const void*)w12917, "nevadaview.js:257 rider4"},
{(const void*)w12927, "nevadaview.js:269 burros"},
{(const void*)w12976, "nevadaview.js:350 shop"},
{(const void*)w12996, "nevadaland.js:17 badlands"},
{(const void*)w13119, "nevadasights.js:15 function"},
{(const void*)w13138, "nevadasights.js:36 rockpile"},
{(const void*)w13192, "nevadasights.js:94 function"},
{(const void*)w13275, "nevadalittles.js:21 table5"},
{(const void*)w13303, "nevadalittles.js:62 function"},
{(const void*)w13401, "nevadalittles.js:178 cropduster"},
{(const void*)w13413, "nevadacity.js:7 people4"},
{(const void*)w13458, "nevadacity.js:95 function"},
{(const void*)f13527, "africaplants.js:31 h4"},
{(const void*)w13577, "africalittles.js:17 basin"},
{(const void*)w13649, "africalittles.js:73 fireside"},
{(const void*)w13661, "africalittles.js:83 tailor"},
{(const void*)w13676, "africalittles.js:98 function"},
{(const void*)w13759, "africaview.js:79 function"},
{(const void*)w13886, "asiaview.js:13 lines"},
{(const void*)w14045, "asiaview.js:383 elephant"},
{(const void*)w14055, "asiaview.js:401 basketboats"},
{(const void*)w14202, "africaplaces.js:17 roll2"},
{(const void*)w14434, "asiabazaar.js:54 kinds"},
{(const void*)w14482, "asia.js:36 without2"},
{(const void*)f14572, "floridaview.js:157 rocket2"},
{(const void*)w14651, "floridaview.js:252 keydeer"},
{(const void*)w14671, "floridaview.js:273 deerherd"},
{(const void*)w14689, "floridaview.js:293 bikesrow"},
{(const void*)w14728, "floridaplaces.js:38 slough"},
{(const void*)w14734, "floridaplaces.js:89 person2"},
{(const void*)w14815, "floridaplaces.js:222 canetrain"},
{(const void*)w14852, "floridaplaces.js:256 function"},
{(const void*)w14874, "floridaplaces.js:282 function"},
{(const void*)w14890, "floridacity.js:8 inTown"},
{(const void*)w14910, "floridacity.js:44 function"},
{(const void*)w14962, "florida.js:81 function"},
{(const void*)w15062, "moonstamp.js:64 stack"},
{(const void*)w15122, "moontown.js:61 function"},
{(const void*)w15180, "mooncity.js:7 lampDay"},
{(const void*)w15198, "mooncity.js:16 ground"},
{(const void*)w15226, "mooncity.js:127 height"},
{(const void*)f15239, "mooncity.js:240 s2"}, {(const void*)w15239, "mooncity.js:240 s2"},
{(const void*)w15261, "moonlockview.js:10 tone"},
{(const void*)w15612, "japantowns.js:12 bays"},
{(const void*)w15856, "japanlittles.js:152 stopsign"},
{(const void*)w15864, "japancars.js:36 function"},
{(const void*)w15896, "japan.js:6 ridge6"},
{(const void*)w15938, "track.js:12 constructor"},
{(const void*)w15987, "stamps.js:24 function"},
{(const void*)w16016, "stamps.js:59 function"},
{(const void*)w16083, "shuto.js:4 one8"},
{(const void*)w16112, "roofs.js:59 function"},
{(const void*)w16254, "sites.js:59 flag"},
{(const void*)w16325, "sites.js:145 function"},
{(const void*)w16336, "sites.js:162 up"},
{(const void*)w16407, "stop.js:10 tar4"},
{(const void*)w16421, "backs.js:7 florida"},
{(const void*)w16520, "moon.js:74 function"},
{(const void*)w16539, "moon.js:91 function"},
{(const void*)w16643, "moon.js:158 function"},
{(const void*)w16792, "meet.js:1 STRIP"},
{(const void*)w16795, "meet.js:1 barrier"},
{(const void*)w16842, "loose.js:64 fly"},
{(const void*)w16906, "scene.js:45 function"},
{(const void*)w16952, "scene.js:121 eased"},
{(const void*)f16978, "scene.js:172 one11"},
{(const void*)w17064, "scene.js:237 function"},
{(const void*)w17066, "scene.js:242 sow"},
{(const void*)f17236, "scene.js:455 shade10"},
{(const void*)w17251, "sky.js:6 wrap"},
{(const void*)w17375, "out.js:42 warbird"},
{(const void*)w17588, "others.js:15 stands2"},
{(const void*)w17597, "others.js:40 place"},
{(const void*)w17599, "others.js:42 rolls"},
{(const void*)w17604, "others.js:48 function"},
{(const void*)w17656, "hall.js:9 function"},
{(const void*)w17702, "view.js:66 function"},
{(const void*)f17708, "view.js:75 now4"},
{(const void*)w17709, "view.js:75 function"},
{(const void*)f17710, "view.js:76 twice"},
{(const void*)w17715, "view.js:77 function"},
{(const void*)w17773, "view.js:187 function"},
{(const void*)w17782, "cab.js:7 hex11"},
{(const void*)w17816, "cab.js:61 function"},
{(const void*)w17831, "glass.js:7 clamp16"},
{(const void*)w17833, "glass.js:7 css7"},
{(const void*)w17974, "scene.js:331 settles"},
{(const void*)w18011, "scene.js:482 doused"},
{(const void*)w18360, "link.js:64 row"},
{(const void*)w18495, "evening.js:115 slip"},
{(const void*)w18507, "crowd.js:44 set"},
{(const void*)w18549, "crowd.js:217 function"},
{(const void*)w18582, "crowd.js:262 deal"},
{(const void*)w18653, "surroundlife.js:52 function"},
{(const void*)w18679, "surroundlife.js:79 function"},
{(const void*)w18692, "surroundlife.js:93 function"},
{(const void*)w18695, "surroundlife.js:96 function"},
{(const void*)w18745, "surroundlife.js:149 function"},
{(const void*)w18798, "surroundlife.js:200 function"},
{(const void*)w18809, "surroundlife.js:206 function"},
{(const void*)w18855, "surround.js:54 function"},
{(const void*)w18961, "surround.js:162 function"},
{(const void*)w19011, "surround.js:222 function"},
{(const void*)w19018, "surround.js:231 old3"},
{(const void*)w19048, "surround.js:279 spread"},
{(const void*)w19055, "surround.js:288 function"},
{(const void*)w19211, "announcer.js:31 function"},
{(const void*)w19283, "announcer.js:103 function"},
{(const void*)w19321, "stage.js:28 step"},
{(const void*)w19332, "stage.js:68 marta"},
{(const void*)w19370, "stage.js:147 function"},
{(const void*)w19468, "venue.js:128 function"},
{(const void*)f19493, "venue.js:164 seen4"},
{(const void*)w19511, "board.js:11 mile"},
{(const void*)f19647, "reins.js:44 look7"}, {(const void*)w19647, "reins.js:44 look7"},
{(const void*)w19719, "tour.js:88 resting"},
{(const void*)w19800, "tour.js:286 function"},
{(const void*)w19919, "pad.js:35 yes"},
{(const void*)w20011, "heat.js:41 function"},
{(const void*)w20048, "story.js:24 signed"},
{(const void*)w20199, "story.js:296 none"},
{(const void*)w20249, "story.js:376 tease"},
{(const void*)w20318, "story.js:509 function"},
{(const void*)w20364, "career.js:81 foreign"},
{(const void*)w20371, "career.js:93 tyreName"},
{(const void*)w20407, "career.js:214 sprayPrice"},
{(const void*)w20452, "career.js:300 function"},
{(const void*)w20501, "career.js:412 sellerOf"},
{(const void*)w20580, "career.js:503 ok"},
{(const void*)w20589, "career.js:503 function"},
{(const void*)w20867, "career.js:1026 function"},
{(const void*)w20870, "career.js:1028 function"},
{(const void*)w20896, "career.js:1047 function"},
{(const void*)w20937, "career.js:1074 lose"},
{(const void*)w20938, "career.js:1074 function"},
{(const void*)w20943, "career.js:1075 ctx"},
{(const void*)w20974, "careerrun.js:51 function"},
{(const void*)w21017, "shoprudy.js:1 LIVE"},
{(const void*)w21123, "shopmarta.js:45 function"},
{(const void*)w21145, "shopway.js:28 longest"},
{(const void*)w21189, "shopunder.js:23 soles"},
{(const void*)w21340, "shopollie.js:191 function"},
{(const void*)w21361, "shophome.js:1 has"},
{(const void*)w21444, "shophome.js:27 function"},
{(const void*)w21527, "shophome.js:132 at"},
{(const void*)w21534, "shophome.js:135 function"},
{(const void*)w21555, "shophome.js:144 function"},
{(const void*)w21582, "shopshed.js:45 function"},
{(const void*)w21587, "shopshed.js:52 function"},
{(const void*)w21715, "shopacts.js:169 half4"},
{(const void*)w21886, "shopvoice.js:64 turn"},
{(const void*)w21926, "shopsound.js:45 play"},
{(const void*)w22021, "shop.js:93 function"},
{(const void*)w22041, "shop.js:114 function"},
{(const void*)w22086, "shopview.js:45 function"},
{(const void*)w22190, "shopfilm.js:37 hold"},
{(const void*)w22232, "firstplaces.js:36 lamps"},
{(const void*)w22268, "firstplaces.js:107 base"},
{(const void*)w22386, "firstevening.js:165 things"},
{(const void*)w22405, "firstevening.js:179 function"},
{(const void*)w22422, "firstevening.js:189 function"},
{(const void*)w22426, "tin.js:7 st5"},
{(const void*)w22468, "tin.js:87 function"},
{(const void*)w22491, "tin.js:115 function"},
{(const void*)w22511, "lastweek.js:54 function"},
{(const void*)w22590, "weekcard.js:94 back"},
{(const void*)w22711, "weekcard.js:175 function"},
{(const void*)w22738, "weekcard.js:190 live"},
{(const void*)w22878, "storyart.js:100 function"},
{(const void*)w22921, "storyart.js:122 live"},
{(const void*)w22944, "storyart.js:132 over"},
{(const void*)w22951, "storyart.js:136 live"},
{(const void*)w23053, "storyart.js:190 function"},
{(const void*)w23249, "roadpages.js:30 map"},
{(const void*)w23320, "roadcards.js:59 function"},
{(const void*)w23444, "careerview.js:104 play"},
{(const void*)w23520, "careerview.js:189 function"},
{(const void*)w23633, "storyvoice.js:25 function"},
{(const void*)w23651, "main.js:43 freshTune"},
{(const void*)w23712, "main.js:233 press2"},
{(const void*)w23740, "main.js:271 hand6"},
{(const void*)w23760, "main.js:282 function"},
{(const void*)w23844, "main.js:348 togDemo"},
{(const void*)w23894, "main.js:408 distance"},
{(const void*)w23920, "main.js:426 function"},
{(const void*)w23932, "main.js:434 function"},
{(const void*)w23957, "main.js:451 function"},
{(const void*)w23964, "main.js:457 function"},
{(const void*)w24013, "main.js:493 function"},
{(const void*)w24204, "main.js:636 nav"},
{(const void*)w24247, "main.js:825 function"},
{(const void*)endOf55, nullptr}};
extern const size_t PLACED55 = sizeof PLACES55 / sizeof(Place);
