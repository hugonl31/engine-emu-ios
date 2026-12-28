#include "game.hpp"
// fiddle 8578
Value w129(const Call& c) { (void)c;   const Value S37_6525 = c.fn->held_()[0]; const Value L2_6516 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value disc_6524 = c.fn->held_()[3]; const Value x_6528 = c.fn->held_()[4]; const Value y_6529 = c.fn->held_()[5]; const Value line8_6521 = c.fn->held_()[6]; const Value c2_6517 = c.fn->held_()[7]; const Value w_6518 = c.fn->held_()[8];   
Value a2_6578 = listed({add(element(S37_6525, 0.0), Value(0.1)), add(element(S37_6525, 1.0), Value(0.07))});
(void)({ Value t1139 = listed({a2_6578, listed({add(element(L2_6516, 0.0), Value(0.1)), add(element(L2_6516, 1.0), Value(0.02))})}); f63(t1139, 0.03, ({ const Value t1138[] = {TX(145)}; call(tint4_6520, undefined, t1138, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
(void)({ const Value t1140[] = {add(element(a2_6578, 0.0), Value(0.06)), element(a2_6578, 1.0), Value(0.08), ({ const Value t1141[] = {TX(148)}; call(tint4_6520, undefined, t1141, uint32_t(1)); })}; call(disc_6524, undefined, t1140, uint32_t(4)); });
(void)({ const Value t1142[] = {add(element(a2_6578, 0.0), Value(0.17)), Value((num(element(a2_6578, 1.0)) - 0.005)), Value(0.065), ({ const Value t1143[] = {TX(148)}; call(tint4_6520, undefined, t1143, uint32_t(1)); })}; call(disc_6524, undefined, t1142, uint32_t(4)); });
(void)({ Value t1145 = listed({listed({Value((num(x_6528) - 0.1)), Value((num(y_6529) - 0.3))}), listed({add(x_6528, Value(0.08)), add(y_6529, Value(0.3))})}); f63(t1145, 0.014, ({ const Value t1144[] = {TX(149)}; call(tint4_6520, undefined, t1144, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
return undefined;
}
// y 8710
Value f157(Value i_6601, Value Y_6587, double s2_6591) { 
return add(Y_6587, Value((s2_6591 * num(add(i_6601, Value(0.65))))));
}
// function 9692
Value w220(const Call& c) { Globals& G = *now_; (void)c;   const Value x_7082 = c.fn->held_()[0]; Box* nx_7089 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_7083 = c.fn->held_()[2]; Box* ny_7090 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value t2_7093 = c[0]; 
return ({ const Value t2119[] = {t2_7093, Value((num(x_7082) - (num(nx_7089->v) * 0.02))), Value((num(y_7083) - (num(ny_7090->v) * 0.02)))}; call(G.inside_333, undefined, t2119, uint32_t(3)); });
}
// function 10506
Value w277(const Call& c) { (void)c;   const Value k_7661 = c.fn->held_()[0]; const Value b_7640 = c.fn->held_()[1]; const Value W6_7660 = c.fn->held_()[2];   
Value l_7679 = Value(array()); double n3_7680 = (truthy(get(k_7661, NM(100), SITE(1933))) ? 110.0 : 64.0);
{ double e_7681 = (-n3_7680);
for (; (e_7681 <= n3_7680); (e_7681 = (e_7681 + 1.0))) {
{
Value X_7682 = ({ Value t3143 = get(b_7640, NM(283), SITE(1934)); add(t3143, Value((({ double t3142 = (e_7681 / n3_7680); (t3142 * num(get(b_7640, NM(458), SITE(1935)))); }) * 0.9999))); }); Value S37_7683 = ({ const Value t3144 = W6_7660; ({ const Value t3145[] = {b_7640, X_7682}; invoke(t3144, NM(460), SITE(1936), t3145, uint32_t(2)); }); });
if (truthy(S37_7683)) {
(void)({ const Value t3146 = l_7679; ({ const Value t3147[] = {listed({X_7682, element(S37_7683, 0.0), element(S37_7683, 1.0)})}; invoke(t3146, NM(5), SITE(1937), t3147, uint32_t(1)); }); });
}
}
} }
return l_7679;
}
// r 10678
Value f287(double n4_7782, Value o_7761) { Globals& G = *now_; 
return ({ const Value t3265[] = {get(o_7761, NM(296), SITE(1994)), Value(n4_7782)}; call(G.hash_28, undefined, t3265, uint32_t(2)); });
}
// chalet 12290
Value f327(Value K_8078, Value x_8079, Value y_8080, Value m3_8081, Value o_8082) { Globals& G = *now_; 
const Value t3843 = K_8078; needObject(t3843); Value c2_8083 = get(t3843, NM(127), SITE(2316)); Value css11_8084 = get(t3843, NM(359), SITE(2317)); Value mixc12_8085 = get(t3843, NM(360), SITE(2318)); Value L2_8086 = get(t3843, NM(97), SITE(2319)); Value mat5_8088 = ({ const Value t3845 = get(o_8082, NM(366), SITE(2320)); truthy(t3845) ? t3845 : ({ const Value t3844[] = {K_8078}; call(G.near2_457, undefined, t3844, uint32_t(1)); }); }); Value w_8089 = ({ const Value t3846 = get(o_8082, NM(32), SITE(2321)); truthy(t3846) ? t3846 : Value(10.0); }); Value fl_8090 = ({ const Value t3847 = get(o_8082, NM(390), SITE(2322)); truthy(t3847) ? t3847 : Value(1.0); }); Value front5_8091 = ({ const Value t3848 = get(o_8082, NM(473), SITE(2323)); !t3848.none() ? t3848 : Value(less(f328(1.0, o_8082), Value(0.6), 0)); }); bool all6_8092 = less(m3_8081, Value(3.2), 1); Value wood4_8093 = ({ Value t3849 = G.WOOD_453; element(t3849, double(i32((num(f328(2.0, o_8082)) * 4.0)) | i32(0.0))); }); Value plaster_8094 = ({ Value t3850 = G.PLASTER_454; element(t3850, double(i32((num(f328(3.0, o_8082)) * 4.0)) | i32(0.0))); }); double H1_8095 = ((!truthy(get(o_8082, NM(474), SITE(2324))) && less(f328(4.0, o_8082), Value(0.2), 0)) ? 0.7 : 2.7); double H5_8096 = (H1_8095 + (num(fl_8090) * 2.55)); double ov3_8097 = (truthy(front5_8091) ? 1.15 : 0.9); double rise_8098 = (truthy(front5_8091) ? (num(w_8089) * (0.21 + (0.04 * num(f328(5.0, o_8082))))) : (2.3 + (0.6 * num(f328(5.0, o_8082))))); Value white2_8101 = get(K_8078, NM(445), SITE(2325)); Value ink_8102 = ({ const Value t3851 = get(o_8082, NM(365), SITE(2326)); truthy(t3851) ? t3851 : get(K_8078, NM(365), SITE(2327)); });
(void)({ const Value t3852 = ink_8102; set(c2_8083, NM(146), t3852, SITE(2328)); t3852; });
(void)({ const double t3853 = (less(m3_8081, Value(3.0), 1) ? 1.0 : 0.7); set(c2_8083, NM(147), Value(t3853), SITE(2329)); t3853; });
(void)({ const Value t3854 = TX(51); set(c2_8083, NM(125), t3854, SITE(2330)); t3854; });
(void)({ Value t3856 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_8095)}), listed({w_8089, Value(H1_8095)}), listed({w_8089, Value((-0.3))})}); f331(t3856, ({ const Value t3855[] = {plaster_8094}; call(mat5_8088, undefined, t3855, uint32_t(1)); }), undefined, c2_8083, x_8079, m3_8081, y_8080); });
if (truthy(front5_8091)) {
(void)({ Value t3858 = listed({listed({Value(0.0), Value(H1_8095)}), listed({Value(0.0), Value(H5_8096)}), listed({Value((num(w_8089) / 2.0)), Value((H5_8096 + (rise_8098 * 1.02)))}), listed({w_8089, Value(H5_8096)}), listed({w_8089, Value(H1_8095)})}); f331(t3858, ({ const Value t3857[] = {wood4_8093}; call(mat5_8088, undefined, t3857, uint32_t(1)); }), undefined, c2_8083, x_8079, m3_8081, y_8080); });
} else {
(void)({ Value t3860 = listed({listed({Value(0.0), Value(H1_8095)}), listed({Value(0.0), Value(H5_8096)}), listed({w_8089, Value(H5_8096)}), listed({w_8089, Value(H1_8095)})}); f331(t3860, ({ const Value t3859[] = {wood4_8093}; call(mat5_8088, undefined, t3859, uint32_t(1)); }), undefined, c2_8083, x_8079, m3_8081, y_8080); });
}
if (all6_8092) {
{
(void)({ const Value t3865 = ({ const Value t3861[] = {({ const Value t3862[] = {({ const Value t3863 = L2_8086; ({ const Value t3864[] = {wood4_8093}; invoke(t3863, NM(393), SITE(2331), t3864, uint32_t(1)); }); }), listed({Value(20.0), Value(16.0), Value(12.0)}), Value(0.5)}; call(mixc12_8085, undefined, t3862, uint32_t(3)); }), Value(0.5)}; call(css11_8084, undefined, t3861, uint32_t(2)); }); set(c2_8083, NM(146), t3865, SITE(2332)); t3865; });
(void)({ const double t3866 = 0.6; set(c2_8083, NM(147), Value(t3866), SITE(2333)); t3866; });
(void)({ const Value t3867 = c2_8083; invoke(t3867, NM(148), SITE(2334), nullptr, uint32_t(0)); });
{ double b_8122 = (H1_8095 + 0.42);
for (; (b_8122 < H5_8096); (void)(b_8122 = (b_8122 + 0.42))) {
{
(void)({ const Value t3869 = c2_8083; ({ const Value t3870[] = {f329(Value(0.0), x_8079, m3_8081), Value(f330(Value(b_8122), y_8080, m3_8081))}; invoke(t3869, NM(149), SITE(2335), t3870, uint32_t(2)); }); });
(void)({ const Value t3871 = c2_8083; ({ const Value t3872[] = {f329(w_8089, x_8079, m3_8081), Value(f330(Value(b_8122), y_8080, m3_8081))}; invoke(t3871, NM(62), SITE(2336), t3872, uint32_t(2)); }); });
}
} }
(void)({ const Value t3873 = c2_8083; invoke(t3873, NM(150), SITE(2337), nullptr, uint32_t(0)); });
(void)({ const Value t3874 = ink_8102; set(c2_8083, NM(146), t3874, SITE(2338)); t3874; });
}
}
double nw_8104 = Jmax(1.0, Jround((num(w_8089) / 2.5))); Value pane9_8105 = ({ const Value t3875[] = {({ const Value t3876 = L2_8086; ({ const Value t3877[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t3876, NM(393), SITE(2339), t3877, uint32_t(1)); }); }), get(L2_8086, NM(287), SITE(2340)), Value(0.3)}; call(mixc12_8085, undefined, t3875, uint32_t(3)); }); Value shut3_8106 = ({ const Value t3878[] = {(less(f328(6.0, o_8082), Value(0.5), 0) ? listed({Value(70.0), Value(108.0), Value(78.0)}) : listed({Value(158.0), Value(60.0), Value(48.0)}))}; call(mat5_8088, undefined, t3878, uint32_t(1)); }); Value hung3_8107 = Value(array());
if (less(m3_8081, Value(0.9), 1)) {
{ double f3_8123 = 0.0;
for (; less(Value(f3_8123), fl_8090, 2); (f3_8123 = (f3_8123 + 1.0))) {
{
double b_8124 = (truthy(f3_8123) ? ((H1_8095 + ((f3_8123 - 1.0) * 2.55)) + 0.75) : 0.95);
if ((!truthy(f3_8123) && (H1_8095 < 2.0))) {
continue;
}
{ double e_8125 = 0.0;
for (; (e_8125 < nw_8104); (e_8125 = (e_8125 + 1.0))) {
{
double a2_8126 = (((num(w_8089) * (e_8125 + 0.5)) / nw_8104) - 0.45); Value on13_8127 = ({ const Value t3881 = L2_8086; ({ const Value t3882[] = {({ const Value t3883[] = {get(o_8082, NM(296), SITE(2341)), Value((20.0 + f3_8123)), Value(e_8125)}; call(G.hash_28, undefined, t3883, uint32_t(3)); }), ({ const Value t3884[] = {get(o_8082, NM(296), SITE(2342)), Value((30.0 + f3_8123)), Value(e_8125)}; call(G.hash_28, undefined, t3884, uint32_t(3)); })}; invoke(t3881, NM(395), SITE(2343), t3882, uint32_t(2)); }); });
if ((((f3_8123 == ((H1_8095 < 2.0) ? 1.0 : 0.0)) && (e_8125 == double(i32(nw_8104) >> (u32(1.0) & 31)))) && all6_8092)) {
{
double b1_8128 = ((H1_8095 < 2.0) ? H1_8095 : 0.0);
if (truthy(b1_8128)) {
{
(void)({ const Value t3886 = ({ const Value t3885[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_8088, undefined, t3885, uint32_t(1)); }); set(c2_8083, NM(49), t3886, SITE(2344)); t3886; });
(void)({ const Value t3887 = c2_8083; ({ const Value t3888[] = {f329(Value((a2_8126 - 0.3)), x_8079, m3_8081), Value(f330(Value(0.35), y_8080, m3_8081)), Value((1.55 * num(m3_8081))), Value((0.35 * num(m3_8081)))}; invoke(t3887, NM(73), SITE(2345), t3888, uint32_t(4)); }); });
(void)({ const Value t3889 = c2_8083; ({ const Value t3890[] = {f329(Value((a2_8126 - 0.1)), x_8079, m3_8081), Value(f330(Value(b1_8128), y_8080, m3_8081)), Value((1.15 * num(m3_8081))), Value(((b1_8128 - 0.3) * num(m3_8081)))}; invoke(t3889, NM(73), SITE(2346), t3890, uint32_t(4)); }); });
}
}
(void)({ const Value t3892 = ({ const Value t3891[] = {((H1_8095 < 2.0) ? listed({Value(66.0), Value(46.0), Value(34.0)}) : listed({Value(92.0), Value(62.0), Value(44.0)}))}; call(mat5_8088, undefined, t3891, uint32_t(1)); }); set(c2_8083, NM(49), t3892, SITE(2347)); t3892; });
(void)({ const Value t3893 = c2_8083; ({ const Value t3894[] = {f329(Value(a2_8126), x_8079, m3_8081), Value(f330(Value((b1_8128 + 2.0)), y_8080, m3_8081)), Value((0.95 * num(m3_8081))), Value((2.0 * num(m3_8081)))}; invoke(t3893, NM(73), SITE(2348), t3894, uint32_t(4)); }); });
continue;
}
}
(void)({ const Value t3897 = ({ const Value t3895[] = {({ const Value t3896[] = {pane9_8105, G.WARM4_452, Value((0.92 * num(on13_8127)))}; call(mixc12_8085, undefined, t3896, uint32_t(3)); })}; call(css11_8084, undefined, t3895, uint32_t(1)); }); set(c2_8083, NM(49), t3897, SITE(2349)); t3897; });
(void)({ const Value t3898 = c2_8083; ({ const Value t3899[] = {f329(Value(a2_8126), x_8079, m3_8081), Value(f330(Value((b_8124 + 1.05)), y_8080, m3_8081)), Value(Jmax(1.0, (0.9 * num(m3_8081)))), Value(Jmax(1.1, (1.05 * num(m3_8081))))}; invoke(t3898, NM(73), SITE(2350), t3899, uint32_t(4)); }); });
if (all6_8092) {
(void)({ const Value t3900 = hung3_8107; ({ const Value t3901[] = {f329(Value(a2_8126), x_8079, m3_8081), Value(f330(Value((b_8124 + 1.05)), y_8080, m3_8081))}; invoke(t3900, NM(5), SITE(2351), t3901, uint32_t(2)); }); });
}
}
} }
}
} }
}
if (truthy(lengthOf(hung3_8107, SITE(2352)))) {
{
(void)({ const Value t3902 = c2_8083; invoke(t3902, NM(148), SITE(2353), nullptr, uint32_t(0)); });
{ double e_8129 = 0.0;
for (; ({ double t3904 = e_8129; less(Value(t3904), lengthOf(hung3_8107, SITE(2354)), 0); }); (void)(e_8129 = (e_8129 + 2.0))) {
{
(void)({ const Value t3905 = c2_8083; ({ const Value t3906[] = {Value(({ Value t3907 = element(hung3_8107, e_8129); (num(t3907) - (0.42 * num(m3_8081))); })), element(hung3_8107, (e_8129 + 1.0)), Value((0.36 * num(m3_8081))), Value((1.05 * num(m3_8081)))}; invoke(t3905, NM(391), SITE(2355), t3906, uint32_t(4)); }); });
(void)({ const Value t3908 = c2_8083; ({ const Value t3909[] = {({ Value t3910 = element(hung3_8107, e_8129); add(t3910, Value((0.96 * num(m3_8081)))); }), element(hung3_8107, (e_8129 + 1.0)), Value((0.36 * num(m3_8081))), Value((1.05 * num(m3_8081)))}; invoke(t3908, NM(391), SITE(2356), t3909, uint32_t(4)); }); });
}
} }
(void)({ const Value t3911 = shut3_8106; set(c2_8083, NM(49), t3911, SITE(2357)); t3911; });
(void)({ const Value t3912 = c2_8083; invoke(t3912, NM(74), SITE(2358), nullptr, uint32_t(0)); });
(void)({ const Value t3913 = c2_8083; invoke(t3913, NM(148), SITE(2359), nullptr, uint32_t(0)); });
{ double e_8130 = 0.0;
for (; ({ double t3915 = e_8130; less(Value(t3915), lengthOf(hung3_8107, SITE(2360)), 0); }); (void)(e_8130 = (e_8130 + 2.0))) {
(void)({ const Value t3916 = c2_8083; ({ const Value t3917[] = {element(hung3_8107, e_8130), element(hung3_8107, (e_8130 + 1.0)), Value((0.9 * num(m3_8081))), Value((1.05 * num(m3_8081)))}; invoke(t3916, NM(391), SITE(2361), t3917, uint32_t(4)); }); });
} }
(void)({ const double t3918 = 0.7; set(c2_8083, NM(147), Value(t3918), SITE(2362)); t3918; });
(void)({ const Value t3919 = c2_8083; invoke(t3919, NM(150), SITE(2363), nullptr, uint32_t(0)); });
}
}
if ((all6_8092 || less(m3_8081, Value(1.6), 1))) {
{
{ double f3_8131 = ((H1_8095 < 2.0) ? 2.0 : 1.0);
for (; less(Value(f3_8131), fl_8090, 2); (f3_8131 = (f3_8131 + 1.0))) {
if (({ Value t3922 = ({ const Value t3921[] = {get(o_8082, NM(296), SITE(2364)), Value(40.0), Value(f3_8131)}; call(G.hash_28, undefined, t3921, uint32_t(3)); }); less(t3922, Value((truthy(front5_8091) ? 0.9 : 0.5)), 0); })) {
{
double b_8132 = ((H1_8095 + ((f3_8131 - 1.0) * 2.55)) - 0.08);
(void)({ const Value t3924 = ({ const Value t3923[] = {listed({Value((num(element(wood4_8093, 0.0)) * 0.8)), Value((num(element(wood4_8093, 1.0)) * 0.78)), Value((num(element(wood4_8093, 2.0)) * 0.76))})}; call(mat5_8088, undefined, t3923, uint32_t(1)); }); set(c2_8083, NM(49), t3924, SITE(2365)); t3924; });
(void)({ const Value t3925 = c2_8083; ({ const Value t3926[] = {f329(Value((-0.35)), x_8079, m3_8081), Value(f330(Value((b_8132 + 0.82)), y_8080, m3_8081)), Value((num(add(w_8089, Value(0.7))) * num(m3_8081))), Value((0.82 * num(m3_8081)))}; invoke(t3925, NM(73), SITE(2366), t3926, uint32_t(4)); }); });
if (all6_8092) {
{
(void)({ const double t3927 = 0.8; set(c2_8083, NM(147), Value(t3927), SITE(2367)); t3927; });
(void)({ const Value t3928 = c2_8083; ({ const Value t3929[] = {f329(Value((-0.35)), x_8079, m3_8081), Value(f330(Value((b_8132 + 0.82)), y_8080, m3_8081)), Value((num(add(w_8089, Value(0.7))) * num(m3_8081))), Value((0.82 * num(m3_8081)))}; invoke(t3928, NM(475), SITE(2368), t3929, uint32_t(4)); }); });
}
}
if ((less(white2_8101, Value(0.3), 0) && less(get(L2_8086, NM(389), SITE(2369)), Value(0.1), 1))) {
{
double s2_8133 = 0.34;
(void)({ const Value t3932 = ({ const Value t3930[] = {({ Value t3931 = G.FLOWER_456; element(t3931, double(i32((num(f328(7.0, o_8082)) * 3.0)) | i32(0.0))); })}; call(mat5_8088, undefined, t3930, uint32_t(1)); }); set(c2_8083, NM(49), t3932, SITE(2370)); t3932; });
(void)({ const Value t3933 = c2_8083; invoke(t3933, NM(148), SITE(2371), nullptr, uint32_t(0)); });
{ double a2_8134 = (-0.2);
for (; ({ double t3935 = a2_8134; less(Value(t3935), add(w_8089, Value(0.2)), 0); }); (void)(a2_8134 = (a2_8134 + s2_8133))) {
if (less(({ const Value t3936[] = {get(o_8082, NM(296), SITE(2372)), Value(double(i32((a2_8134 * 10.0)) | i32(0.0))), Value(f3_8131)}; call(G.hash_28, undefined, t3936, uint32_t(3)); }), Value(0.8), 0)) {
{
double R3_8135 = Jmax(0.6, (0.16 * num(m3_8081)));
(void)({ const Value t3937 = c2_8083; ({ const Value t3938[] = {add(f329(Value(a2_8134), x_8079, m3_8081), Value(R3_8135)), Value(f330(Value((b_8132 + 0.92)), y_8080, m3_8081))}; invoke(t3937, NM(149), SITE(2373), t3938, uint32_t(2)); }); });
(void)({ const Value t3939 = c2_8083; ({ const Value t3940[] = {f329(Value(a2_8134), x_8079, m3_8081), Value(f330(Value(((b_8132 + 0.92) + (0.1 * num(({ const Value t3941[] = {Value(double(i32((a2_8134 * 9.0)) | i32(0.0))), Value(3.0)}; call(G.hash_28, undefined, t3941, uint32_t(2)); }))))), y_8080, m3_8081)), Value(R3_8135), Value(0.0), Value(G.TAU12_450)}; invoke(t3939, NM(162), SITE(2374), t3940, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t3942 = c2_8083; invoke(t3942, NM(74), SITE(2375), nullptr, uint32_t(0)); });
}
}
}
}
} }
}
}
(void)({ const double t3943 = (less(m3_8081, Value(3.0), 1) ? 1.0 : 0.7); set(c2_8083, NM(147), Value(t3943), SITE(2376)); t3943; });
Value roof4_8108 = ({ const Value t3945 = ({ const Value t3944 = get(mat5_8088, NM(388), SITE(2377)); truthy(t3944) ? t3944 : mat5_8088; }); ({ const Value t3946[] = {({ Value t3947 = G.ROOFS_455; element(t3947, double(i32((num(f328(8.0, o_8082)) * 4.0)) | i32(0.0))); })}; call(t3945, undefined, t3946, uint32_t(1)); }); }); double th_8109 = 0.34; double k_8110 = (rise_8098 / (num(w_8089) / 2.0));
if (truthy(front5_8091)) {
{
(void)f331(listed({listed({Value((-ov3_8097)), Value((H5_8096 - (ov3_8097 * k_8110)))}), listed({Value((num(w_8089) / 2.0)), Value((H5_8096 + rise_8098))}), listed({add(w_8089, Value(ov3_8097)), Value((H5_8096 - (ov3_8097 * k_8110)))}), listed({add(w_8089, Value(ov3_8097)), Value(((H5_8096 - (ov3_8097 * k_8110)) + th_8109))}), listed({Value((num(w_8089) / 2.0)), Value(((H5_8096 + rise_8098) + (th_8109 * 1.2)))}), listed({Value((-ov3_8097)), Value(((H5_8096 - (ov3_8097 * k_8110)) + th_8109))})}), roof4_8108, undefined, c2_8083, x_8079, m3_8081, y_8080);
if (less(white2_8101, Value(0.25), 1)) {
{
double s2_8136 = (0.62 * num(white2_8101));
(void)({ Value t3951 = listed({listed({Value(((-ov3_8097) - 0.1)), Value(((H5_8096 - (ov3_8097 * k_8110)) + th_8109))}), listed({Value((num(w_8089) / 2.0)), Value(((H5_8096 + rise_8098) + (th_8109 * 1.2)))}), listed({add(add(w_8089, Value(ov3_8097)), Value(0.1)), Value(((H5_8096 - (ov3_8097 * k_8110)) + th_8109))}), listed({add(add(w_8089, Value(ov3_8097)), Value(0.05)), Value((((H5_8096 - (ov3_8097 * k_8110)) + th_8109) + (s2_8136 * 0.8)))}), listed({Value(((num(w_8089) / 2.0) + 0.5)), Value((((H5_8096 + rise_8098) + th_8109) + s2_8136))}), listed({Value(((num(w_8089) / 2.0) - 0.5)), Value((((H5_8096 + rise_8098) + th_8109) + s2_8136))}), listed({Value(((-ov3_8097) - 0.05)), Value((((H5_8096 - (ov3_8097 * k_8110)) + th_8109) + (s2_8136 * 0.8)))})}); Value t3952 = ({ const Value t3948[] = {({ const Value t3949[] = {get(L2_8086, NM(287), SITE(2378)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t3950 = (0.16 + (0.16 * num(get(L2_8086, NM(436), SITE(2379))))); (t3950 + (0.7 * num(get(L2_8086, NM(389), SITE(2380))))); }))}; call(mixc12_8085, undefined, t3949, uint32_t(3)); })}; call(css11_8084, undefined, t3948, uint32_t(1)); }); f331(t3951, t3952, Value(less(m3_8081, Value(2.0), 1)), c2_8083, x_8079, m3_8081, y_8080); });
}
}
}
} else {
{
(void)f331(listed({listed({Value((-ov3_8097)), Value((H5_8096 - 0.25))}), listed({Value(((-ov3_8097) + 0.5)), Value((H5_8096 + rise_8098))}), listed({Value((num(add(w_8089, Value(ov3_8097))) - 0.5)), Value((H5_8096 + rise_8098))}), listed({add(w_8089, Value(ov3_8097)), Value((H5_8096 - 0.25))})}), roof4_8108, undefined, c2_8083, x_8079, m3_8081, y_8080);
if ((all6_8092 && less(white2_8101, Value(0.4), 0))) {
{
(void)({ const Value t3953 = c2_8083; invoke(t3953, NM(148), SITE(2381), nullptr, uint32_t(0)); });
{ double e_8137 = 1.0;
for (; (e_8137 < 5.0); (e_8137 = (e_8137 + 1.0))) {
{
double b_8138 = ((H5_8096 - 0.25) + (((rise_8098 + 0.25) * e_8137) / 5.0));
(void)({ const Value t3955 = c2_8083; ({ const Value t3956[] = {f329(Value(((-ov3_8097) + ((0.5 * e_8137) / 5.0))), x_8079, m3_8081), Value(f330(Value(b_8138), y_8080, m3_8081))}; invoke(t3955, NM(149), SITE(2382), t3956, uint32_t(2)); }); });
(void)({ const Value t3957 = c2_8083; ({ const Value t3958[] = {f329(Value(({ Value t3959 = add(w_8089, Value(ov3_8097)); (num(t3959) - ((0.5 * e_8137) / 5.0)); })), x_8079, m3_8081), Value(f330(Value(b_8138), y_8080, m3_8081))}; invoke(t3957, NM(62), SITE(2383), t3958, uint32_t(2)); }); });
}
} }
(void)({ const Value t3960 = c2_8083; const Value t3962 = get(t3960, NM(72), SITE(2384)); const double t3963 = (num(t3962) * 0.4); set(t3960, NM(72), Value(t3963), SITE(2385)); t3963; });
(void)({ const double t3964 = 0.6; set(c2_8083, NM(147), Value(t3964), SITE(2386)); t3964; });
(void)({ const Value t3965 = c2_8083; invoke(t3965, NM(150), SITE(2387), nullptr, uint32_t(0)); });
(void)({ const Value t3966 = c2_8083; const Value t3968 = get(t3966, NM(72), SITE(2388)); const double t3969 = (num(t3968) / 0.4); set(t3966, NM(72), Value(t3969), SITE(2389)); t3969; });
(void)({ const double t3970 = 1.0; set(c2_8083, NM(147), Value(t3970), SITE(2390)); t3970; });
}
}
if (less(white2_8101, Value(0.25), 1)) {
(void)({ Value t3974 = listed({listed({Value((-ov3_8097)), Value((H5_8096 - 0.1))}), listed({Value(((-ov3_8097) + 0.45)), Value((H5_8096 + rise_8098))}), listed({Value(((-ov3_8097) + 0.8)), Value(((H5_8096 + rise_8098) + (0.5 * num(white2_8101))))}), listed({Value((num(add(w_8089, Value(ov3_8097))) - 0.8)), Value(((H5_8096 + rise_8098) + (0.5 * num(white2_8101))))}), listed({Value((num(add(w_8089, Value(ov3_8097))) - 0.45)), Value((H5_8096 + rise_8098))}), listed({add(w_8089, Value(ov3_8097)), Value((H5_8096 - 0.1))}), listed({Value((num(w_8089) * 0.72)), Value((H5_8096 + 0.25))}), listed({Value((num(w_8089) * 0.4)), Value((H5_8096 - 0.05))})}); Value t3975 = ({ const Value t3971[] = {({ const Value t3972[] = {get(L2_8086, NM(287), SITE(2391)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t3973 = (0.16 + (0.16 * num(get(L2_8086, NM(436), SITE(2392))))); (t3973 + (0.7 * num(get(L2_8086, NM(389), SITE(2393))))); }))}; call(mixc12_8085, undefined, t3972, uint32_t(3)); })}; call(css11_8084, undefined, t3971, uint32_t(1)); }); f331(t3974, t3975, Value(less(m3_8081, Value(2.0), 1)), c2_8083, x_8079, m3_8081, y_8080); });
}
}
}
double cx_8111 = (num(w_8089) * (0.62 + (0.2 * num(f328(9.0, o_8082))))); double cb_8112 = (truthy(front5_8091) ? (H5_8096 + (rise_8098 * (1.0 - ({ double t3976 = std::fabs((cx_8111 - (num(w_8089) / 2.0))); (t3976 / (num(w_8089) / 2.0)); })))) : (H5_8096 + (rise_8098 * 0.7)));
if (less(m3_8081, Value(1.2), 1)) {
{
(void)({ const Value t3978 = ({ const Value t3977[] = {listed({Value(170.0), Value(160.0), Value(146.0)})}; call(mat5_8088, undefined, t3977, uint32_t(1)); }); set(c2_8083, NM(49), t3978, SITE(2394)); t3978; });
(void)({ const Value t3979 = c2_8083; invoke(t3979, NM(148), SITE(2395), nullptr, uint32_t(0)); });
(void)({ const Value t3980 = c2_8083; ({ const Value t3981[] = {f329(Value(cx_8111), x_8079, m3_8081), Value(f330(Value((cb_8112 + 1.5)), y_8080, m3_8081)), Value((0.7 * num(m3_8081))), Value((1.6 * num(m3_8081)))}; invoke(t3980, NM(391), SITE(2396), t3981, uint32_t(4)); }); });
(void)({ const Value t3982 = c2_8083; invoke(t3982, NM(74), SITE(2397), nullptr, uint32_t(0)); });
(void)({ const Value t3983 = c2_8083; invoke(t3983, NM(150), SITE(2398), nullptr, uint32_t(0)); });
}
}
if ((less(m3_8081, Value(1.0), 1) && ({ Value t3986 = f328(10.0, o_8082); less(t3986, Value((0.6 * ({ Value t3985 = ({ const Value t3984[] = {get(get(K_8078, NM(309), SITE(2399)), NM(294), SITE(2400)), Value(14.0), Value(6.0)}; call(G.ease_27, undefined, t3984, uint32_t(3)); }); Jmax(num(t3985), num(get(L2_8086, NM(79), SITE(2401)))); }))), 0); }))) {
(void)({ const Value t3987[] = {K_8078, f329(Value((cx_8111 + 0.35)), x_8079, m3_8081), Value(f330(Value((cb_8112 + 1.6)), y_8080, m3_8081)), m3_8081, f328(11.0, o_8082)}; call(G.smoke_461, undefined, t3987, uint32_t(5)); });
}
return undefined;
}
// dim6 15766
Value f356(Value q2_8358, Value css11_8337, Value mixc12_8338, Value K_8331, Value o_8335, Value L2_8339) { 
return ({ const Value t4563[] = {({ const Value t4564[] = {({ const Value t4565 = K_8331; ({ const Value t4566[] = {get(o_8335, NM(298), SITE(2812)), ({ const Value t4567 = L2_8339; ({ const Value t4568[] = {q2_8358}; invoke(t4567, NM(393), SITE(2813), t4568, uint32_t(1)); }); })}; invoke(t4565, NM(408), SITE(2814), t4566, uint32_t(2)); }); }), get(L2_8339, NM(287), SITE(2815)), Value((0.2 + (0.5 * (1.0 - num(get(L2_8339, NM(389), SITE(2816)))))))}; call(mixc12_8338, undefined, t4564, uint32_t(3)); })}; call(css11_8337, undefined, t4563, uint32_t(1)); });
}
Value w356(const Call& c) { (void)c; const Value css11_8337 = c.fn->held_()[0]; const Value mixc12_8338 = c.fn->held_()[1]; const Value K_8331 = c.fn->held_()[2]; const Value o_8335 = c.fn->held_()[3]; const Value L2_8339 = c.fn->held_()[4]; return Value(f356(c[0], css11_8337, mixc12_8338, K_8331, o_8335, L2_8339)); }
// order3 17867
Value f445(double b_8926, Box* JOURNEYS_8545, Box* seed2_8541) { Globals& G = *now_; 
Value l_8927 = ({ const Value t5695 = JOURNEYS_8545->v; ({ const Value t5696[] = {Value(function(w446, "", 2, {}, 2))}; invoke(t5695, NM(41), SITE(3520), t5696, uint32_t(1)); }); });
{ double i_8930 = (num(lengthOf(l_8927, SITE(3521))) - 1.0);
for (; (i_8930 > 0.0); (i_8930 = (i_8930 - 1.0))) {
{
double k_8931 = std::floor(({ Value t5699 = ({ const Value t5698[] = {seed2_8541->v, Value(11.0), Value(b_8926), Value(i_8930)}; call(G.hash_28, undefined, t5698, uint32_t(4)); }); (num(t5699) * (i_8930 + 1.0)); }));
(void)({ const Value t5700 = listed({element(l_8927, k_8931), element(l_8927, i_8930)}); const Value t5701 = listOf(t5700); ({ const Value t5702 = element(t5701, 0.0); put(l_8927, Value(i_8930), t5702); t5702; }); ({ const Value t5703 = element(t5701, 1.0); put(l_8927, Value(k_8931), t5703); t5703; }); t5700; });
}
} }
return l_8927;
}
// heading 18494
Value w527(const Call& c) { Globals& G = *now_; (void)c;   Box* find_8581 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8580 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8551 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8545 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8541 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8559 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8553 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build7_8577 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_9163 = c[0]; 
Value c2_9164 = f486(s2_9163, here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577); double u_9165 = ({ double t6011 = (num(s2_9163) - num(get(c2_9164, NM(467), SITE(3779)))); (t6011 / num(get(c2_9164, NM(97), SITE(3780)))); });
return ({ const Value t6012[] = {Value(f484(c2_9164, seed2_8541)), Value(f484(f456(c2_9164, journeys9_8551, JOURNEYS_8545, seed2_8541), seed2_8541)), ({ const Value t6013[] = {Value(u_9165)}; call(G.S_26, undefined, t6013, uint32_t(1)); })}; call(G.mix_25, undefined, t6012, uint32_t(3)); });
}
// veil 24890
Value w657(const Call& c) { (void)c;   const bool fine_10450 = truthy(c.fn->held_()[0]); Box* c2_10437 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value top2_10459 = c[0]; Value t9973 = c[1]; if (t9973.undef()) t9973 = Value(0.26); Value low9_10460 = t9973; Value t9974 = c[2]; if (t9974.undef()) t9974 = Value(0.0); Value hi_10461 = t9974; 
if (!fine_10450) {
return undefined;
}
Value g_10462 = ({ const Value t9975 = c2_10437->v; ({ const Value t9976[] = {Value(0.0), top2_10459, Value(0.0), Value(0.0)}; invoke(t9975, NM(66), SITE(6450), t9976, uint32_t(4)); }); });
(void)({ const Value t9977 = g_10462; ({ const Value t9978[] = {Value(0.0), glue({TX(581), hi_10461, TX(43)})}; invoke(t9977, NM(68), SITE(6451), t9978, uint32_t(2)); }); });
(void)({ const Value t9979 = g_10462; ({ const Value t9980[] = {Value(0.34), TX(514)}; invoke(t9979, NM(68), SITE(6452), t9980, uint32_t(2)); }); });
(void)({ const Value t9981 = g_10462; ({ const Value t9982[] = {Value(0.45), TX(476)}; invoke(t9981, NM(68), SITE(6453), t9982, uint32_t(2)); }); });
(void)({ const Value t9983 = g_10462; ({ const Value t9984[] = {Value(1.0), glue({TX(582), low9_10460, TX(43)})}; invoke(t9983, NM(68), SITE(6454), t9984, uint32_t(2)); }); });
(void)({ const Value t9985 = g_10462; set(c2_10437->v, NM(49), t9985, SITE(6455)); t9985; });
(void)({ const Value t9986 = c2_10437->v; invoke(t9986, NM(74), SITE(6456), nullptr, uint32_t(0)); });
return undefined;
}
// function 25721
Value w684(const Call& c) { (void)c;     Value l_10735 = c[0]; 
return element(l_10735, 1.0);
}
// show3 27813
Value f788(double z_11427, double x02_11428, Value x12_11429, Value draw4_11430, Value box10_11416, Value out7_11417, Value c2_11408) { 
Value B8_11431 = ({ const Value t12639[] = {Value(z_11427)}; call(box10_11416, undefined, t12639, uint32_t(1)); });
if (truthy(({ const Value t12640 = B8_11431; ({ const Value t12641[] = {Value(x02_11428), x12_11429}; invoke(t12640, NM(852), SITE(8164), t12641, uint32_t(2)); }); }))) {
(void)({ const Value t12642 = out7_11417; ({ const Value t12643[] = {listed({Value(z_11427), Value(function(w789, "", 0, {c2_11408, draw4_11430, B8_11431}, 2))})}; invoke(t12642, NM(5), SITE(8165), t12643, uint32_t(1)); }); });
}
return undefined;
}
// function 27824
Value w792(const Call& c) { (void)c;   const Value draw4_11437 = c.fn->held_()[0];  Value K2_11442 = c[0]; Value B12_11443 = c[1]; 
return ({ const Value t12660[] = {K2_11442, B12_11443}; call(draw4_11437, undefined, t12660, uint32_t(2)); });
}
// function 27831
Value w798(const Call& c) { (void)c;   const Value look7_11418 = c.fn->held_()[0]; const Value P14_11419 = c.fn->held_()[1]; const Value x_11448 = c.fn->held_()[2]; const Value r_11420 = c.fn->held_()[3]; const Value q2_11449 = c.fn->held_()[4]; const Value i_11407 = c.fn->held_()[5];  Value K2_11452 = c[0]; Value B8_11453 = c[1]; 
return f821(B8_11453, look7_11418, P14_11419, x_11448, f787(add(Value(20.0), q2_11449), i_11407));
}
// function 27873
Value w811(const Call& c) { Globals& G = *now_; (void)c;   const Value r_11420 = c.fn->held_()[0]; const Value look7_11418 = c.fn->held_()[1]; const Value kinds3_11425 = c.fn->held_()[2]; const Value i_11407 = c.fn->held_()[3]; const Value box10_11416 = c.fn->held_()[4]; const Value out7_11417 = c.fn->held_()[5]; const Value c2_11408 = c.fn->held_()[6]; const Value K_11406 = c.fn->held_()[7]; const Value ink_11415 = c.fn->held_()[8];  Value x_11478 = c[0]; Value q2_11479 = c[1]; 
if (({ Value t12758 = f787(add(Value(50.0), q2_11479), i_11407); less(t12758, ({ const Value t12757 = get(look7_11418, NM(872), SITE(8215)); truthy(t12757) ? t12757 : Value(0.16); }), 0); })) {
return undefined;
}
const Value t12760 = listOf(element(kinds3_11425, double(i32(({ Value t12759 = f787(add(Value(60.0), q2_11479), i_11407); (num(t12759) * num(lengthOf(kinds3_11425, SITE(8216)))); })) | i32(0.0)))); Value name_11480 = element(t12760, 0.0); Value lo_11481 = element(t12760, 1.0); Value hi_11482 = element(t12760, 2.0); Value h4_11483 = ({ const Value t12761[] = {({ const Value t12762[] = {lo_11481, hi_11482, f787(add(Value(70.0), q2_11479), i_11407)}; call(G.mix_25, undefined, t12762, uint32_t(3)); }), Value(4.0), Value(9.5)}; call(G.clamp_24, undefined, t12761, uint32_t(3)); }); Value X_11484 = add(x_11478, Value((1.6 * (num(f787(add(Value(80.0), q2_11479), i_11407)) - 0.5)))); double z_11485 = (27.2 - (1.2 * num(f787(add(Value(90.0), q2_11479), i_11407))));
(void)({ Value t12763 = add(TX(394), q2_11479); double t12764 = (num(X_11484) - (num(h4_11483) * 0.6)); Value t12765 = add(X_11484, Value((num(h4_11483) * 0.6))); double t12766 = (num(h4_11483) * 1.25); f790(t12763, Value(z_11485), t12764, t12765, t12766, Value(function(w812, "", 2, {name_11480, X_11484, h4_11483, q2_11479, i_11407}, 2)), MISSING, box10_11416, out7_11417, c2_11408, K_11406, i_11407, ink_11415); });
return undefined;
}
// function 28486
Value w861(const Call& c) { (void)c;     Value a2_11700 = c[0]; 
return Value(({ const double t13723 = (-1.0); set(a2_11700, NM(121), Value(t13723), SITE(8737)); t13723; }));
}
// function 28524
Value w872(const Call& c) { (void)c;     Value S38_11715 = c[0]; 
return ({ Obj* t13806 = object(4); copyInto(t13806, ({ const Value t13807 = S38_11715; ({ const Value t13808[] = {({ const Value t13809 = S38_11715; ({ const Value t13810[] = {TX(684), TX(897)}; invoke(t13809, NM(896), SITE(8786), t13810, uint32_t(2)); }); })}; invoke(t13807, NM(886), SITE(8787), t13808, uint32_t(1)); }); })); t13806->put(NM(137), ({ const Value t13811 = S38_11715; ({ const Value t13812[] = {TX(165), TX(972)}; invoke(t13811, NM(896), SITE(8788), t13812, uint32_t(2)); }); })); t13806->put(NM(183), Value(4.0)); t13806->put(NM(168), ({ const Value t13813 = S38_11715; ({ const Value t13814[] = {TX(848), TX(165)}; invoke(t13813, NM(896), SITE(8789), t13814, uint32_t(2)); }); })); Value{t13806}; });
}
// function 29233
Value w996(const Call& c) { (void)c;   const Value S37_11958 = c.fn->held_()[0];  Value a2_11962 = c[0]; Value i_11963 = c[1]; 
return ({ const Value t15338 = a2_11962; ({ const Value t15339[] = {add(Value((num(get(S37_11958, NM(0), SITE(9859))) - 1.0)), i_11963), get(S37_11958, NM(298), SITE(9860))}; invoke(t15338, NM(895), SITE(9861), t15339, uint32_t(2)); }); });
}
// when 29586
Value w1055(const Call& c) { (void)c;     Value N8_12084 = c[0]; 
return Value(less(get(N8_12084, NM(398), SITE(10356)), Value(9.0), 0));
}
// function 30975
Value w1206(const Call& c) { (void)c;     Value a2_12449 = c[0]; 
return ({ const Value t18963 = a2_12449; ({ const Value t18964[] = {Value((-1.0))}; invoke(t18963, NM(901), SITE(12273), t18964, uint32_t(1)); }); });
}
// function 31027
Value w1214(const Call& c) { (void)c;   const Value p_12467 = c.fn->held_()[0];  Value a2_12468 = c[0]; Value i_12469 = c[1]; 
return ({ const Value t19110 = a2_12468; ({ const Value t19111[] = {p_12467, Value((3.6 + (num(i_12469) * 0.15))), made(SHAPE(173), {Value(1.0)})}; invoke(t19110, NM(899), SITE(12363), t19111, uint32_t(3)); }); });
}
// function 31029
Value w1215(const Call& c) { (void)c;     Value a2_12470 = c[0]; 
return ({ const Value t19112 = a2_12470; ({ const Value t19113[] = {TX(742), Value(2.0)}; invoke(t19112, NM(899), SITE(12364), t19113, uint32_t(2)); }); });
}
// function 31756
static Sleeper g1298(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12724 = c[0]; 
Value l_12725 = ({ const Value t20738[] = {S37_12724, listed({TX(16), TX(683), TX(897), TX(684)}), Value(3.0)}; call(G.group3_957, undefined, t20738, uint32_t(3)); });
(void)(co_await Each{({ const Value t20739 = S37_12724; ({ Arr* t20740 = array(1); spread(t20740, ({ const Value t20741 = l_12725; ({ const Value t20742[] = {Value(function(w1299, "", 2, {S37_12724}, 2))}; invoke(t20741, NM(41), SITE(13411), t20742, uint32_t(1)); }); })); const Value t20740r = invoke(t20739, NM(396), SITE(13412), t20740->a, uint32_t(t20740->n)); keep(t20740); t20740r; }); })});
for (Walk t20743(listed({TX(741), TX(1051), TX(394), TX(1046)})); t20743.next();) { Value p_12728 = t20743.now();
(void)(co_await Each{({ const Value t20744 = S37_12724; ({ Arr* t20745 = array(1); spread(t20745, ({ const Value t20746 = l_12725; ({ const Value t20747[] = {Value(function(w1300, "", 2, {p_12728}, 2))}; invoke(t20746, NM(41), SITE(13413), t20747, uint32_t(1)); }); })); const Value t20745r = invoke(t20744, NM(396), SITE(13414), t20745->a, uint32_t(t20745->n)); keep(t20745); t20745r; }); })});
}
(void)(co_await Each{({ const Value t20748 = S37_12724; ({ Arr* t20749 = array(1); spread(t20749, ({ const Value t20750 = l_12725; ({ const Value t20751[] = {Value(function(w1301, "", 1, {S37_12724}, 2))}; invoke(t20750, NM(41), SITE(13415), t20751, uint32_t(1)); }); })); const Value t20749r = invoke(t20748, NM(396), SITE(13416), t20749->a, uint32_t(t20749->n)); keep(t20749); t20749r; }); })});
(void)({ const Value t20752 = S37_12724; ({ const Value t20753[] = {TX(1045), Value((-23.0)), element(l_12725, 1.0)}; invoke(t20752, NM(879), SITE(13417), t20753, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20754 = S37_12724; ({ Arr* t20755 = array(1); spread(t20755, ({ const Value t20756 = l_12725; ({ const Value t20757[] = {Value(function(w1302, "", 1, {}, 2))}; invoke(t20756, NM(41), SITE(13418), t20757, uint32_t(1)); }); })); const Value t20755r = invoke(t20754, NM(396), SITE(13419), t20755->a, uint32_t(t20755->n)); keep(t20755); t20755r; }); })});
(void)(co_await Each{({ const Value t20758 = S37_12724; ({ Arr* t20759 = array(1); spread(t20759, ({ const Value t20760 = l_12725; ({ const Value t20761[] = {Value(function(w1303, "", 1, {}, 2))}; invoke(t20760, NM(41), SITE(13420), t20761, uint32_t(1)); }); })); const Value t20759r = invoke(t20758, NM(396), SITE(13421), t20759->a, uint32_t(t20759->n)); keep(t20759); t20759r; }); })});
co_return undefined;
}
Value w1298(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1298(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33590
Value w1394(const Call& c) { (void)c;     Value a2_13018 = c[0]; Value i_13019 = c[1]; 
return ({ const Value t22497 = a2_13018; ({ const Value t22498[] = {(truthy(i_13019) ? TX(217) : TX(484)), Value(3.0)}; invoke(t22497, NM(899), SITE(14561), t22498, uint32_t(2)); }); });
}
// put5 33641
Value f1399(Value name_13030, Value x_13031, Value z_13032, double w_13033, double d_13034, Value o_13035, Value l_13028) { 
return ({ const Value t22531 = l_13028; ({ const Value t22532[] = {({ Obj* t22533 = object(6); t22533->put(NM(18), name_13030); t22533->put(NM(0), x_13031); t22533->put(NM(298), z_13032); t22533->put(NM(32), Value(w_13033)); t22533->put(NM(285), Value(d_13034)); copyInto(t22533, o_13035); Value{t22533}; })}; invoke(t22531, NM(5), SITE(14594), t22532, uint32_t(1)); }); });
}
// f3 41215
Value f1540(Value r_14188, Value w_14189, double c2_14185, double s2_14186) { 
return listed({Value(({ double t25002 = (num(r_14188) * c2_14185); (t25002 - (num(w_14189) * s2_14186)); })), Value(({ double t25003 = (num(r_14188) * s2_14186); (t25003 + (num(w_14189) * c2_14185)); }))});
}
// function 42706
Value w1626(const Call& c) { (void)c;     Value t_14698 = c[0]; 
return ({ const Value t26767 = regex(TX(1594), ""); ({ const Value t26768[] = {t_14698}; invoke(t26767, NM(357), SITE(17775), t26768, uint32_t(1)); }); });
}
// function 42876
Value w1636(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_14759 = c.fn->held_()[0];  Value X_14788 = c[0]; 
return Value((0.5 + (0.3 * num(({ const Value t27086[] = {sd_14759, Value(1013.0), Value((num(X_14788) / 7.0))}; call(G.noise_29, undefined, t27086, uint32_t(3)); })))));
}
// groundwork 43110
Value f1660(Value K_14964, double n3_14965, Value z_14966, Value z2_14967, Value o_14968) { Globals& G = *now_; 
const Value t27217 = K_14964; needObject(t27217); Value c2_14969 = get(t27217, NM(127), SITE(17951)); Value css11_14970 = get(t27217, NM(359), SITE(17952)); Value mixc12_14971 = get(t27217, NM(360), SITE(17953)); Value L2_14972 = get(t27217, NM(97), SITE(17954)); Value PX_14973 = get(t27217, NM(419), SITE(17955)); Value PY_14974 = get(t27217, NM(420), SITE(17956)); Value world_14975 = get(t27217, NM(308), SITE(17957)); Value land_14976 = get(t27217, NM(287), SITE(17958)); Value white2_14977 = get(t27217, NM(445), SITE(17959)); Value f3_14978 = get(t27217, NM(101), SITE(17960)); Value dz_14979 = get(t27217, NM(409), SITE(17961)); Value s2_14980 = get(t27217, NM(283), SITE(17962)); Value box10_14981 = get(t27217, NM(259), SITE(17963)); Value right_14982 = get(t27217, NM(422), SITE(17964)); Value RG_14983 = get(t27217, NM(487), SITE(17965)); Value frost_14984 = get(t27217, NM(405), SITE(17966)); Value dry6_14985 = get(t27217, NM(463), SITE(17967)); Value smear_14986 = get(t27217, NM(486), SITE(17968)); Value tone3_14987 = get(t27217, NM(408), SITE(17969)); Value airy2_14988 = get(t27217, NM(415), SITE(17970)); Value BLACK22_14989 = get(t27217, NM(1002), SITE(17971)); Value seaNow_14990 = get(t27217, NM(1108), SITE(17972)); Value rill_14991 = get(o_14968, NM(1109), SITE(17973)); Value G14_14992 = element(G.CELL6_1158, n3_14965); Value sd_14993 = get(world_14975, NM(296), SITE(17974));
if ((!truthy(G14_14992) || !truthy(z2_14967))) {
return undefined;
}
double m3_14994 = (num(f3_14978) / num(add(z_14966, dz_14979))); double blur3_14995 = (num(smear_14986) * m3_14994); double crisp_14996 = (1.0 - num(({ const Value t27218[] = {Value(((blur3_14995 - 2.0) / 12.0))}; call(G.clamp_24, undefined, t27218, uint32_t(1)); })));
if (((crisp_14996 < 0.04) || less(white2_14977, Value(0.55), 1))) {
return undefined;
}
double clear_14997 = ({ double t27221 = ((1.0 - num(({ const Value t27219[] = {white2_14977, Value(0.15), Value(0.55)}; call(G.ease1_1160, undefined, t27219, uint32_t(3)); }))) * crisp_14996); (t27221 * (1.0 - num(({ const Value t27220[] = {z_14966}; call(airy2_14988, undefined, t27220, uint32_t(1)); })))); }); double a2_14998 = (std::floor(((num(s2_14980) - (({ Value t27222 = get(o_14968, NM(1110), SITE(17975)); (num(t27222) - num(get(box10_14981, NM(0), SITE(17976)))); }) / m3_14994)) / num(G14_14992))) - 2.0); double b_14999 = (std::ceil((num(add(s2_14980, Value(((num(right_14982) - num(get(o_14968, NM(1110), SITE(17977)))) / m3_14994)))) / num(G14_14992))) + 1.0); Value at11_15000 = ({ const Value t27224 = ({ const Value t27227 = land_14976; Value t27226 = get(t27227, NM(1111), SITE(17978)); if (!truthy(t27226)) { t27226 = Value(array()); set(t27227, NM(1111), t27226, SITE(17979)); } t27226; }); const Value t27225 = Value(n3_14965); Value t27223 = element(t27224, t27225); if (!truthy(t27223)) { t27223 = made(SHAPE(301), {({ const Value t27229 = ({ const Value t27228[] = {Value(512.0)}; construct(global(NM(1112), SITE(17980)), t27228, uint32_t(1)); }); ({ const Value t27230[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t27229, NM(74), SITE(17981), t27230, uint32_t(1)); }); }), Value(array())}); put(t27224, t27225, t27223); } t27223; });

Value l_15002 = Value(array());
{ double i_15030 = a2_14998;
for (; (i_15030 <= b_14999); (i_15030 = (i_15030 + 1.0))) {
{
double q2_15031 = double(i32(i_15030) & i32(511.0));
if (({ Value t27232 = element(get(at11_15000, NM(302), SITE(17982)), q2_15031); !equal(t27232, Value(i_15030)); })) {
{
(void)({ Value t27234 = get(at11_15000, NM(302), SITE(17983)); ({ const double t27233 = i_15030; put(t27234, Value(q2_15031), Value(t27233)); t27233; }); });
(void)({ Value t27236 = get(at11_15000, NM(321), SITE(17984)); ({ const Value t27235 = f1661(i_15030, sd_14993, n3_14965, G14_14992, world_14975, RG_14983, z_14966, z2_14967, land_14976, seaNow_14990, rill_14991); put(t27236, Value(q2_15031), t27235); t27235; }); });
}
}
Value p_15032 = element(get(at11_15000, NM(321), SITE(17985)), q2_15031);
if (!truthy(p_15032)) {
continue;
}
Value y_15033 = ({ const Value t27237[] = {({ const Value t27238[] = {element(get(p_15032, NM(349), SITE(17986)), 0.0), z_14966}; call(PY_14974, undefined, t27238, uint32_t(2)); }), ({ const Value t27239[] = {element(get(p_15032, NM(349), SITE(17987)), 1.0), z2_14967}; call(PY_14974, undefined, t27239, uint32_t(2)); }), get(p_15032, NM(827), SITE(17988))}; call(G.mix_25, undefined, t27237, uint32_t(3)); }); Value x_15034 = ({ const Value t27240[] = {get(p_15032, NM(300), SITE(17989)), get(p_15032, NM(1113), SITE(17990))}; call(PX_14973, undefined, t27240, uint32_t(2)); });
if ((less(y_15033, add(get(K_14964, NM(417), SITE(17991)), Value(4.0)), 1) || ({ Value t27243 = ({ const Value t27241[] = {element(get(p_15032, NM(349), SITE(17992)), 1.0), z2_14967}; call(PY_14974, undefined, t27241, uint32_t(2)); }); less(t27243, add(({ const Value t27242[] = {element(get(p_15032, NM(349), SITE(17993)), 0.0), z_14966}; call(PY_14974, undefined, t27242, uint32_t(2)); }), Value(1.0)), 0); }))) {
continue;
}
(void)({ const Value t27244 = l_15002; ({ const Value t27245[] = {listed({p_15032, x_15034, y_15033, Value((num(f3_14978) / num(add(get(p_15032, NM(1113), SITE(17994)), dz_14979))))})}; invoke(t27244, NM(5), SITE(17995), t27245, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_15002, SITE(17996)))) {
return undefined;
}
Value ground4_15003 = get(o_14968, NM(479), SITE(17997)); double day17_15004 = (0.35 + (0.65 * num(get(L2_14972, NM(389), SITE(17998))))); Value dark4_15005 = ({ const Value t27246[] = {ground4_15003, BLACK22_14989, Value(0.5)}; call(mixc12_14971, undefined, t27246, uint32_t(3)); }); Value pale2_15006 = ({ const Value t27247[] = {ground4_15003, ({ const Value t27248 = L2_14972; ({ const Value t27249[] = {get(o_14968, NM(336), SITE(17999))}; invoke(t27248, NM(351), SITE(18000), t27249, uint32_t(1)); }); }), Value(0.5)}; call(mixc12_14971, undefined, t27247, uint32_t(3)); });
for (Walk t27250(listed({Value(0.0), Value(1.0)})); t27250.next();) { Value side7_15039 = t27250.now();
(void)({ Value t27251 = (truthy(side7_15039) ? pale2_15006 : dark4_15005); double t27252 = (((truthy(side7_15039) ? 0.2 : 0.17) * clear_14997) * day17_15004); f1663(t27251, t27252, Value(function(w1664, "", 4, {side7_15039, PY_14974, z_14966, z2_14967, box10_14981, right_14982, c2_14969}, 2)), c2_14969, l_15002, css11_14970, tone3_14987, z_14966); });
}
Value soil_15008 = ({ const Value t27253[] = {get(o_14968, NM(1114), SITE(18001)), ground4_15003, Value(0.3)}; call(mixc12_14971, undefined, t27253, uint32_t(3)); });
(void)({ Value t27255 = ({ const Value t27254[] = {soil_15008, BLACK22_14989, Value(0.4)}; call(mixc12_14971, undefined, t27254, uint32_t(3)); }); f1663(t27255, ((0.5 * clear_14997) * day17_15004), Value(function(w1667, "", 4, {c2_14969}, 2)), c2_14969, l_15002, css11_14970, tone3_14987, z_14966); });
(void)f1663(soil_15008, (0.75 * clear_14997), Value(function(w1668, "", 4, {c2_14969}, 2)), c2_14969, l_15002, css11_14970, tone3_14987, z_14966);

(void)({ Value t27257 = ({ const Value t27256[] = {get(o_14968, NM(452), SITE(18002)), BLACK22_14989, Value(0.28)}; call(mixc12_14971, undefined, t27256, uint32_t(3)); }); f1663(t27257, (0.85 * clear_14997), Value(function(w1670, "", 4, {c2_14969}, 2)), c2_14969, l_15002, css11_14970, tone3_14987, z_14966); });
(void)({ Value t27261 = ({ const Value t27258[] = {get(o_14968, NM(452), SITE(18003)), ({ const Value t27259 = L2_14972; ({ const Value t27260[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; invoke(t27259, NM(351), SITE(18004), t27260, uint32_t(1)); }); }), Value(0.3)}; call(mixc12_14971, undefined, t27258, uint32_t(3)); }); f1663(t27261, ((0.7 * clear_14997) * day17_15004), Value(function(w1671, "", 4, {c2_14969}, 2)), c2_14969, l_15002, css11_14970, tone3_14987, z_14966); });

if (less(z_14966, Value(300.0), 0)) {
{
(void)({ Value t27263 = ({ const Value t27262[] = {get(o_14968, NM(850), SITE(18005)), BLACK22_14989, Value(0.34)}; call(mixc12_14971, undefined, t27262, uint32_t(3)); }); f1663(t27263, (0.7 * clear_14997), Value(function(w1673, "", 4, {o_14968, c2_14969}, 2)), c2_14969, l_15002, css11_14970, tone3_14987, z_14966); });
(void)({ Value t27267 = ({ const Value t27264[] = {get(o_14968, NM(850), SITE(18006)), ({ const Value t27265 = L2_14972; ({ const Value t27266[] = {get(o_14968, NM(336), SITE(18007))}; invoke(t27265, NM(351), SITE(18008), t27266, uint32_t(1)); }); }), Value(0.25)}; call(mixc12_14971, undefined, t27264, uint32_t(3)); }); f1663(t27267, ((0.75 * clear_14997) * day17_15004), Value(function(w1674, "", 4, {o_14968, c2_14969}, 2)), c2_14969, l_15002, css11_14970, tone3_14987, z_14966); });
}
}
if (truthy(({ const Value t27269 = ({ const bool t27268 = less(z_14966, Value(160.0), 0); !t27268 ? Value(t27268) : get(o_14968, NM(1115), SITE(18009)); }); !truthy(t27269) ? t27269 : Value(less(get(L2_14972, NM(389), SITE(18010)), Value(0.1), 1)); }))) {
{ Box* q2_15107 = box(Value(0.0));
for (bool t27270 = false;; t27270 = true) { if (t27270) { q2_15107 = box(q2_15107->v); (q2_15107->v = Value((num(q2_15107->v) + 1.0)));
 } if (!({ Value t27271 = q2_15107->v; less(t27271, lengthOf(get(o_14968, NM(1115), SITE(18011)), SITE(18012)), 0); })) break;
(void)({ Value t27275 = ({ const Value t27272 = L2_14972; ({ const Value t27273[] = {({ Value t27274 = get(o_14968, NM(1115), SITE(18013)); element(t27274, q2_15107->v); })}; invoke(t27272, NM(393), SITE(18014), t27273, uint32_t(1)); }); }); double t27276 = ((0.85 * clear_14997) * num(get(L2_14972, NM(389), SITE(18015)))); f1663(t27275, t27276, Value(function(w1675, "", 4, {o_14968, Value(reinterpret_cast<uint64_t>(q2_15107), 0), c2_14969}, 2)), c2_14969, l_15002, css11_14970, tone3_14987, z_14966); });
} }
}
return undefined;
}
// crossings 44321
Value f1765(Value K_15535, Value R3_15536, Value col_15537) { Globals& G = *now_; 
const Value t28046 = K_15535; needObject(t28046); Value c2_15538 = get(t28046, NM(127), SITE(18579)); Value PX_15539 = get(t28046, NM(419), SITE(18580)); Value PY_15540 = get(t28046, NM(420), SITE(18581)); Value world_15541 = get(t28046, NM(308), SITE(18582)); Value css11_15542 = get(t28046, NM(359), SITE(18583)); Value near11_15543 = get(t28046, NM(346), SITE(18584)); Value smear_15544 = get(t28046, NM(486), SITE(18585)); Value H5_15545 = get(world_15541, NM(481), SITE(18586));
for (Walk t28047(near11_15543); t28047.next();) { Value i_15551 = t28047.now();
{
if (((!equal(get(i_15551, NM(9), SITE(18587)), TX(334)) || ({ Value t28048 = get(i_15551, NM(283), SITE(18588)); less(t28048, Value((num(get(R3_15536, NM(306), SITE(18589))) - 14.0)), 0); })) || ({ Value t28049 = get(i_15551, NM(283), SITE(18590)); less(t28049, add(get(R3_15536, NM(307), SITE(18591)), Value(14.0)), 1); }))) {
continue;
}
Value q2_15552 = ({ const Value t28050 = world_15541; ({ const Value t28051[] = {get(i_15551, NM(283), SITE(18592))}; invoke(t28050, NM(305), SITE(18593), t28051, uint32_t(1)); }); }); Value a2_15553 = ({ const Value t28052[] = {q2_15552}; call(G.nearOf_41, undefined, t28052, uint32_t(1)); }); Value b_15554 = ({ const Value t28053[] = {q2_15552}; call(G.farOf_42, undefined, t28053, uint32_t(1)); }); double m3_15555 = ({ double t28056 = ({ double t28055 = G.OURS_32; (t28055 + ({ double t28054 = G.LANE_31; (t28054 * (num(get(q2_15552, NM(304), SITE(18594))) - 0.5)); })); }); (t28056 + (num(get(q2_15552, NM(1136), SITE(18595))) / 2.0)); });
(void)({ const Value t28057 = c2_15538; invoke(t28057, NM(148), SITE(18596), nullptr, uint32_t(0)); });
(void)({ double t28058 = (num(get(i_15551, NM(283), SITE(18597))) - 3.4); Value t28059 = add(get(i_15551, NM(283), SITE(18598)), Value(3.4)); double t28060 = (num(b_15554) - 0.1); f1766(Value(t28058), t28059, Value(t28060), add(b_15554, Value(5.0)), c2_15538, PX_15539, PY_15540, H5_15545); });
(void)({ const Value t28062 = ({ const Value t28061[] = {get(R3_15536, NM(1133), SITE(18599))}; call(css11_15542, undefined, t28061, uint32_t(1)); }); set(c2_15538, NM(49), t28062, SITE(18600)); t28062; });
(void)({ const Value t28063 = c2_15538; invoke(t28063, NM(74), SITE(18601), nullptr, uint32_t(0)); });
(void)({ const Value t28064 = c2_15538; invoke(t28064, NM(148), SITE(18602), nullptr, uint32_t(0)); });
{ Value z_15556 = add(a2_15553, Value(0.5));
for (; ({ Value t28066 = z_15556; less(t28066, Value((num(b_15554) - 0.4)), 0); }); (void)(z_15556 = add(z_15556, Value(1.0)))) {
{
(void)({ double t28069 = ({ double t28067 = (num(get(i_15551, NM(283), SITE(18603))) - 7.0); (t28067 - (num(smear_15544) * 0.2)); }); double t28070 = ({ double t28068 = (num(get(i_15551, NM(283), SITE(18604))) - 4.2); (t28068 + (num(smear_15544) * 0.2)); }); Value t28071 = z_15556; f1766(Value(t28069), Value(t28070), t28071, add(z_15556, Value(0.5)), c2_15538, PX_15539, PY_15540, H5_15545); });
(void)({ double t28074 = ({ Value t28072 = add(get(i_15551, NM(283), SITE(18605)), Value(4.2)); (num(t28072) - (num(smear_15544) * 0.2)); }); Value t28075 = ({ Value t28073 = add(get(i_15551, NM(283), SITE(18606)), Value(7.0)); add(t28073, Value((num(smear_15544) * 0.2))); }); Value t28076 = z_15556; f1766(Value(t28074), t28075, t28076, add(z_15556, Value(0.5)), c2_15538, PX_15539, PY_15540, H5_15545); });
}
} }
(void)({ double t28077 = (num(get(i_15551, NM(283), SITE(18607))) - 8.6); double t28078 = (num(get(i_15551, NM(283), SITE(18608))) - 8.1); f1766(Value(t28077), Value(t28078), add(a2_15553, Value(0.3)), Value((m3_15555 - 0.2)), c2_15538, PX_15539, PY_15540, H5_15545); });
(void)({ Value t28079 = add(get(i_15551, NM(283), SITE(18609)), Value(8.1)); Value t28080 = add(get(i_15551, NM(283), SITE(18610)), Value(8.6)); f1766(t28079, t28080, Value((m3_15555 + 0.2)), Value((num(b_15554) - 0.3)), c2_15538, PX_15539, PY_15540, H5_15545); });
(void)({ const Value t28082 = ({ const Value t28081[] = {col_15537, Value((0.8 / (1.0 + (num(smear_15544) * 0.3))))}; call(css11_15542, undefined, t28081, uint32_t(2)); }); set(c2_15538, NM(49), t28082, SITE(18611)); t28082; });
(void)({ const Value t28083 = c2_15538; invoke(t28083, NM(74), SITE(18612), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 44534
Value w1777(const Call& c) { Globals& G = *now_; (void)c;   Box* row7_15676 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value near11_15675 = c.fn->held_()[1]; const Value o_15658 = c.fn->held_()[2]; const Value flat9_15662 = c.fn->held_()[3]; const Value ox_15673 = c.fn->held_()[4]; const Value oy_15674 = c.fn->held_()[5]; const Value knit_15672 = c.fn->held_()[6]; const Value melt_15669 = c.fn->held_()[7]; const Value foot7_15661 = c.fn->held_()[8]; const Value fine_15665 = c.fn->held_()[9]; const Value rough_15663 = c.fn->held_()[10]; const Value wisp_15666 = c.fn->held_()[11]; const Value fray_15670 = c.fn->held_()[12]; const Value soft9_15664 = c.fn->held_()[13]; const Value bump3_15671 = c.fn->held_()[14]; const Value dark4_15667 = c.fn->held_()[15]; const Value high4_15668 = c.fn->held_()[16];  Value x_15677 = c[0]; Value y_15678 = c[1]; 
if (!equal(y_15678, row7_15676->v)) {
{
(void)(row7_15676->v = y_15678);
(void)({ const double t28292 = 0.0; set(near11_15675, NM(7), Value(t28292), SITE(18744)); t28292; });
for (Walk t28293(o_15658); t28293.next();) { Value q3_15691 = t28293.now();
if (({ double t28294 = std::fabs((num(y_15678) - num(element(q3_15691, 1.0)))); (t28294 < ((num(element(q3_15691, 2.0)) / num(flat9_15662)) * 1.5)); })) {
(void)({ const Value t28295 = near11_15675; ({ const Value t28296[] = {q3_15691}; invoke(t28295, NM(5), SITE(18745), t28296, uint32_t(1)); }); });
}
}
}
}
Value s1_15679 = ({ const Value t28297[] = {add(Value((num(x_15677) * 0.55)), ox_15673), add(Value((num(y_15678) * 0.55)), oy_15674)}; call(G.fb_1219, undefined, t28297, uint32_t(2)); }); Value s2_15680 = ({ const Value t28298[] = {add(Value((num(x_15677) * 1.7)), oy_15674), add(Value((num(y_15678) * 1.7)), ox_15673)}; call(G.fb_1219, undefined, t28298, uint32_t(2)); }); Value xx_15681 = ({ Value t28299 = add(x_15677, Value((0.06 * num(s1_15679)))); add(t28299, Value((0.025 * num(s2_15680)))); }); Value yy_15682 = ({ Value t28300 = add(y_15678, Value((0.045 * num(s1_15679)))); add(t28300, Value((0.015 * num(s2_15680)))); });
Value q2_15683 = Value((-3.0)); Value z_15684 = Value((less(knit_15672, Value(0.06), 1) ? (-0.3) : 0.0));
for (Walk t28301(near11_15675); t28301.next();) { const Value t28302 = listOf(t28301.now()); Value cx_15692 = element(t28302, 0.0); Value cy_15693 = element(t28302, 1.0); Value r_15694 = element(t28302, 2.0); Value f3_15695 = element(t28302, 3.0);
{
double dx_15696 = ((num(xx_15681) - num(cx_15692)) / num(r_15694)); double dy_15697 = (((num(yy_15682) - num(cy_15693)) * num(flat9_15662)) / num(r_15694)); double d_15698 = ((1.0 - (dx_15696 * dx_15696)) - (dy_15697 * dy_15697));
if ((d_15698 < (-1.6))) {
continue;
}
(void)(q2_15683 = ({ const Value t28303[] = {q2_15683, Value(d_15698), melt_15669}; call(G.join_1226, undefined, t28303, uint32_t(3)); }));
if (less(knit_15672, Value(0.06), 1)) {
(void)(z_15684 = ({ const Value t28304[] = {z_15684, Value(({ double t28305 = (0.7 * num(f3_15695)); (t28305 + (num(r_15694) * ((1.05 * d_15698) - 0.55))); })), knit_15672}; call(G.join_1226, undefined, t28304, uint32_t(3)); }));
} else {
if ((d_15698 > 0.0)) {
(void)(z_15684 = ({ const Value t28306[] = {z_15684, add(f3_15695, Value((num(r_15694) * std::sqrt(d_15698)))), knit_15672}; call(G.join_1226, undefined, t28306, uint32_t(3)); }));
}
}
}
}
if (less(q2_15683, Value((-0.95)), 0)) {
{
(void)(G.A_1221 = (G.H2_1222 = (G.O_1223 = Value(0.0))));
return undefined;
}
}
Value up6_15685 = ({ const Value t28307[] = {Value(((num(y_15678) - num(foot7_15661)) / 0.14))}; call(G.clamp_24, undefined, t28307, uint32_t(1)); }); Value g_15686 = ({ const Value t28308[] = {add(Value(((num(x_15677) * num(fine_15665)) * 0.42)), ox_15673), add(Value(((num(y_15678) * num(fine_15665)) * 0.42)), oy_15674)}; call(G.wo_1220, undefined, t28308, uint32_t(2)); }); Value g2_15687 = ({ const Value t28309[] = {add(Value((num(x_15677) * num(fine_15665))), oy_15674), add(Value((num(y_15678) * num(fine_15665))), ox_15673)}; call(G.wo_1220, undefined, t28309, uint32_t(2)); }); Value s3_15688 = ({ const Value t28310[] = {add(Value((num(x_15677) * 4.1)), ox_15673), add(Value((num(y_15678) * 4.1)), oy_15674)}; call(G.fb_1219, undefined, t28310, uint32_t(2)); });
(void)(q2_15683 = ({ Value t28315 = q2_15683; add(t28315, Value(({ double t28314 = ({ double t28313 = ({ double t28312 = (num(rough_15663) * ({ double t28311 = ((num(g_15686) - 0.52) * 0.95); (t28311 + ((num(g2_15687) - 0.5) * 0.5)); })); (t28312 * (0.35 + (0.65 * num(up6_15685)))); }); (t28313 + (num(wisp_15666) * num(s2_15680))); }); (t28314 + (num(fray_15670) * num(s3_15688))); }))); }));
Value base9_15689 = ({ Value t28316 = add(foot7_15661, Value((0.016 * num(s1_15679)))); add(t28316, Value((0.014 * num(s2_15680)))); }); Value body3_15690 = ({ const Value t28317[] = {q2_15683, Value(0.1), Value(0.9)}; call(G.ease_27, undefined, t28317, uint32_t(3)); });
(void)(G.A_1221 = Value(({ Value t28321 = ({ const Value t28318[] = {q2_15683, Value((-0.08)), add(soft9_15664, Value((0.2 * (1.0 - num(up6_15685)))))}; call(G.ease_27, undefined, t28318, uint32_t(3)); }); (num(t28321) * num(({ const Value t28319[] = {y_15678, Value((num(base9_15689) - 0.03)), ({ Value t28320 = add(base9_15689, Value(0.045)); add(t28320, Value((0.03 * num(wisp_15666)))); })}; call(G.ease_27, undefined, t28319, uint32_t(3)); }))); })));
(void)(G.H2_1222 = ({ Value t28324 = z_15684; add(t28324, Value(({ double t28323 = ((({ double t28322 = (0.07 * num(g_15686)); (t28322 + (0.026 * num(g2_15687))); }) * num(bump3_15671)) * num(rough_15663)); (t28323 * (0.4 + (0.6 * num(body3_15690)))); }))); }));
(void)(G.O_1223 = Value(({ double t28328 = ({ double t28327 = ({ double t28326 = (num(dark4_15667) * (1.0 - num(({ const Value t28325[] = {y_15678, foot7_15661, add(foot7_15661, Value((0.42 * num(high4_15668))))}; call(G.ease_27, undefined, t28325, uint32_t(3)); })))); (t28326 * (0.55 + (0.45 * num(body3_15690)))); }); (t28327 + ((0.2 * (1.0 - num(g_15686))) * num(body3_15690))); }); (t28328 + (0.05 * num(s2_15680))); })));
return undefined;
}
// mul 49050
Value f1855(Value k_16872, double s2_16873, double b__16746, Value bare6_16745) { 
return listed({Value(({ double t30435 = ((b__16746 * s2_16873) * num(element(bare6_16745, 0.0))); (t30435 * num(element(k_16872, 0.0))); })), Value(({ double t30436 = ((b__16746 * s2_16873) * num(element(bare6_16745, 1.0))); (t30436 * num(element(k_16872, 1.0))); })), Value(({ double t30437 = ((b__16746 * s2_16873) * num(element(bare6_16745, 2.0))); (t30437 * num(element(k_16872, 2.0))); }))});
}
// rainbow 50539
Value f1893(Value turn5_17517, Box* sky2_17202, Box* here3_17191, Box* L2_17220, Box* sunEl_17203, Value world_17169, Box* s2_17190, Value st4_17170, Box* f3_17188, Box* c2_17167) { Globals& G = *now_; 
Value el2_17518 = get(get(sky2_17202->v, NM(388), SITE(21091)), NM(435), SITE(21092)); double a2_17519 = ({ double t32435 = ({ double t32431 = ({ double t32429 = ({ double t32427 = ({ double t32425 = (1.3 * num(get(here3_17191->v, NM(603), SITE(21093)))); (t32425 * (1.0 - (0.93 * num(({ const Value t32424[] = {get(L2_17220->v, NM(1162), SITE(21094)), Value(0.08), Value(0.5)}; call(G.ease_27, undefined, t32424, uint32_t(3)); }))))); }); (t32427 * (1.0 - num(({ const Value t32426[] = {get(here3_17191->v, NM(293), SITE(21095)), Value(0.25), Value(0.6)}; call(G.ease_27, undefined, t32426, uint32_t(3)); })))); }); (t32429 * num(({ const Value t32428[] = {sunEl_17203->v, Value(1.0), Value(5.0)}; call(G.ease_27, undefined, t32428, uint32_t(3)); }))); }); (t32431 * (1.0 - num(({ const Value t32430[] = {sunEl_17203->v, Value(36.0), Value(41.0)}; call(G.ease_27, undefined, t32430, uint32_t(3)); })))); }); (t32435 * num(({ const Value t32432[] = {({ const Value t32433[] = {get(world_17169, NM(296), SITE(21096)), Value(880.0), Value(({ double t32434 = (num(s2_17190->v) / 60000.0); (t32434 + (num(get(st4_17170, NM(89), SITE(21097))) * 0.1)); }))}; call(G.noise_29, undefined, t32433, uint32_t(3)); }), Value((-0.35)), Value(0.05)}; call(G.ease_27, undefined, t32432, uint32_t(3)); }))); });
if ((a2_17519 < 0.03)) {
return undefined;
}
Value az_17520 = add(get(get(sky2_17202->v, NM(388), SITE(21098)), NM(438), SITE(21099)), Value(M_PI)); Value band5_17521 = listed({listed({Value(42.4), TX(1649)}), listed({Value(41.9), TX(1650)}), listed({Value(41.4), TX(1651)}), listed({Value(40.9), TX(1652)}), listed({Value(40.4), TX(1653)}), listed({Value(39.9), TX(1654)})});
double N8_17522 = 24.0;
(void)({ Value t32437 = c2_17167->v; ({ const double t32436 = Jmax(1.0, ((((num(f3_17188->v) * G.RAD7_1399) * 2.5) / N8_17522) * 1.9)); set(t32437, NM(147), Value(t32436), SITE(21100)); t32436; }); });
{ double n3_17529 = 0.0;
for (; (n3_17529 <= N8_17522); (n3_17529 = (n3_17529 + 1.0))) {
{
const Value t32439 = listOf(f1894(n3_17529, N8_17522, band5_17521)); Value r_17530 = element(t32439, 0.0); Value q2_17531 = element(t32439, 1.0); Value dim6_17532 = element(t32439, 2.0);
(void)({ const Value t32440 = c2_17167->v; invoke(t32440, NM(148), SITE(21101), nullptr, uint32_t(0)); });
bool pen7_17533 = false;
{ double i_17534 = 0.0;
for (; (i_17534 <= 40.0); (i_17534 = (i_17534 + 1.0))) {
{
double t_17535 = ((-1.6) + ((3.2 * i_17534) / 40.0)); double R3_17536 = (num(r_17530) * G.RAD7_1399); double e_17537 = std::asin(num(({ const Value t32442[] = {Value((((-std::sin(num(el2_17518))) * std::cos(R3_17536)) + ((std::cos(num(el2_17518)) * std::sin(R3_17536)) * std::cos(t_17535)))), Value((-1.0)), Value(1.0)}; call(G.clamp_24, undefined, t32442, uint32_t(3)); }))); double da_17538 = std::atan2((std::sin(R3_17536) * std::sin(t_17535)), ((std::cos(R3_17536) * std::cos(num(el2_17518))) + ((std::sin(R3_17536) * std::sin(num(el2_17518))) * std::cos(t_17535)))); Value p_17539 = ((e_17537 > (-0.01)) ? ({ const Value t32443[] = {add(az_17520, Value(da_17538)), Value(e_17537)}; call(turn5_17517, undefined, t32443, uint32_t(2)); }) : null);
if (!truthy(p_17539)) {
{
(void)(pen7_17533 = false);
continue;
}
}
if (pen7_17533) { (void)({ const Value t32444 = c2_17167->v; ({ const Value t32445[] = {element(p_17539, 0.0), element(p_17539, 1.0)}; invoke(t32444, NM(62), SITE(21102), t32445, uint32_t(2)); }); });
 } else { (void)({ const Value t32446 = c2_17167->v; ({ const Value t32447[] = {element(p_17539, 0.0), element(p_17539, 1.0)}; invoke(t32446, NM(149), SITE(21103), t32447, uint32_t(2)); }); });
 }
(void)(pen7_17533 = true);
}
} }
(void)({ Value t32450 = c2_17167->v; ({ const Value t32449 = ({ const Value t32448[] = {q2_17531, Value(((0.22 * a2_17519) * num(dim6_17532)))}; call(G.css_1335, undefined, t32448, uint32_t(2)); }); set(t32450, NM(146), t32449, SITE(21104)); t32449; }); });
(void)({ const Value t32451 = c2_17167->v; invoke(t32451, NM(150), SITE(21105), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// hi 51060
Value f1912(Value X_17676, double dx_17667, double i0_17664, double N8_17665, Box* Y_17319) { Globals& G = *now_; 
Value j_17677 = ({ const Value t32822[] = {Value(((num(X_17676) / dx_17667) - i0_17664)), Value(0.0), Value((N8_17665 - 1.0))}; call(G.clamp_24, undefined, t32822, uint32_t(3)); });
return element(Y_17319->v, double(i32(num(j_17677)) | i32(0.0)));
}
// on13 51696
Value f1969(double X_18097, Value world_17169, bool pole2_18084, Value st4_17170) { 
Value q2_18098 = ({ const Value t33886 = world_17169; ({ const Value t33887[] = {Value(X_18097)}; invoke(t33886, NM(523), SITE(21918), t33887, uint32_t(1)); }); });
return ({ const Value t33891 = ({ const Value t33888 = q2_18098; !truthy(t33888) ? t33888 : Value(equal(get(q2_18098, NM(576), SITE(21919)), Value(pole2_18084))); }); !truthy(t33891) ? t33891 : Value(!truthy(get(({ const Value t33889 = world_17169; ({ const Value t33890[] = {Value(X_18097), get(st4_17170, NM(89), SITE(21920))}; invoke(t33889, NM(6), SITE(21921), t33890, uint32_t(2)); }); }), NM(569), SITE(21922)))); });
}
// function 52694
Value w2188(const Call& c) { (void)c;   Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_17295 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_17294 = num(c.fn->held_()[2]); const Value N__17301 = c.fn->held_()[3]; Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P14_17298 = c.fn->held_()[5]; const Value V3_17299 = c.fn->held_()[6]; Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_17194 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[13].b);  Value i_19460 = c[0]; Value k2_19461 = c[1]; 
Value x_19462 = ({ Value t37279 = add(X02_17295->v, Value((num(i_19460) * dX_17294))); f2104(t37279, element(N__17301, i_19460), carX_17194, s2_17190, f3_17188, dz_17180); }); double y_19463 = ({ double t37282 = ({ double t37281 = ({ Value t37280 = element(P14_17298, i_19460); (num(t37280) - num(element(V3_17299, i_19460))); }); (t37281 + (less(element(V3_17299, i_19460), Value(1.0), 1) ? 0.0 : 0.02)); }); f2105(Value(t37282), element(N__17301, i_19460), yh_17196, H0_17193, f3_17188, dz_17180); });
if (truthy(k2_19461)) { (void)({ const Value t37283 = c2_17167->v; ({ const Value t37284[] = {x_19462, Value(y_19463)}; invoke(t37283, NM(62), SITE(23890), t37284, uint32_t(2)); }); });
 } else { (void)({ const Value t37285 = c2_17167->v; ({ const Value t37286[] = {x_19462, Value(y_19463)}; invoke(t37285, NM(149), SITE(23891), t37286, uint32_t(2)); }); });
 }
return undefined;
}
// sum5 54566
Value f2252(Value q2_19884) { 
return ({ Value t37886 = ({ Value t37885 = element(q2_19884, 0.0); add(t37885, element(q2_19884, 1.0)); }); add(t37886, element(q2_19884, 2.0)); });
}
// cables 58252
Value f2378(Value K_20946) { Globals& G = *now_; 
const Value t40014 = K_20946; needObject(t40014); Value c2_20947 = get(t40014, NM(127), SITE(25456)); Value world_20948 = get(t40014, NM(308), SITE(25457)); Value s2_20949 = get(t40014, NM(283), SITE(25458)); Value box10_20950 = get(t40014, NM(259), SITE(25459)); Value right_20951 = get(t40014, NM(422), SITE(25460)); Value PX_20952 = get(t40014, NM(419), SITE(25461)); Value PY_20953 = get(t40014, NM(420), SITE(25462)); Value f3_20954 = get(t40014, NM(101), SITE(25463)); Value dz_20955 = get(t40014, NM(409), SITE(25464)); double z_20956 = 57.5; double m3_20957 = (num(f3_20954) / num(add(Value(z_20956), dz_20955))); double G14_20958 = 27.0; double a2_20959 = (std::floor(((num(s2_20949) - (({ Value t40016 = ({ const Value t40015[] = {s2_20949, Value(z_20956)}; call(PX_20952, undefined, t40015, uint32_t(2)); }); (num(t40016) - num(get(box10_20950, NM(0), SITE(25465)))); }) / m3_20957)) / G14_20958)) - 1.0); double b_20960 = (std::ceil((num(add(s2_20949, Value(((num(right_20951) - num(({ const Value t40017[] = {s2_20949, Value(z_20956)}; call(PX_20952, undefined, t40017, uint32_t(2)); }))) / m3_20957)))) / G14_20958)) + 1.0);
(void)({ const Value t40018 = c2_20947; invoke(t40018, NM(148), SITE(25466), nullptr, uint32_t(0)); });
{ double i_20964 = a2_20959;
for (; (i_20964 < b_20960); (i_20964 = (i_20964 + 1.0))) {
{
double X_20965 = (i_20964 * G14_20958); double X2_20966 = (X_20965 + G14_20958);
if ((!truthy(f2379(X_20965, K_20946)) || !truthy(f2379(X2_20966, K_20946)))) {
continue;
}
Value x_20967 = ({ const Value t40020[] = {Value(X_20965), Value(z_20956)}; call(PX_20952, undefined, t40020, uint32_t(2)); }); Value x2_20968 = ({ const Value t40021[] = {Value(X2_20966), Value(z_20956)}; call(PX_20952, undefined, t40021, uint32_t(2)); }); Value y_20969 = ({ const Value t40022[] = {({ const Value t40023 = world_20948; ({ const Value t40024[] = {Value(X_20965)}; invoke(t40023, NM(481), SITE(25467), t40024, uint32_t(1)); }); }), Value(z_20956)}; call(PY_20953, undefined, t40022, uint32_t(2)); }); Value y2_20970 = ({ const Value t40025[] = {({ const Value t40026 = world_20948; ({ const Value t40027[] = {Value(X2_20966)}; invoke(t40026, NM(481), SITE(25468), t40027, uint32_t(1)); }); }), Value(z_20956)}; call(PY_20953, undefined, t40025, uint32_t(2)); });
{ double e_20971 = 0.0;
for (; (e_20971 < 7.0); (e_20971 = (e_20971 + 1.0))) {
{
double h4_20972 = ((6.9 - (e_20971 * 0.2)) * m3_20957); double sag_20973 = ((1.0 + (1.6 * num(({ const Value t40029[] = {Value(i_20964), Value(e_20971)}; call(G.hash_28, undefined, t40029, uint32_t(2)); })))) * m3_20957);
(void)({ const Value t40030 = c2_20947; ({ const Value t40031[] = {x_20967, Value((num(y_20969) - h4_20972))}; invoke(t40030, NM(149), SITE(25469), t40031, uint32_t(2)); }); });
(void)({ const Value t40032 = c2_20947; ({ const Value t40033[] = {Value((num(add(x_20967, x2_20968)) / 2.0)), Value((((num(add(y_20969, y2_20970)) / 2.0) - h4_20972) + sag_20973)), x2_20968, Value((num(y2_20970) - h4_20972))}; invoke(t40032, NM(157), SITE(25470), t40033, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t40038 = ({ const Value t40034 = K_20946; ({ const Value t40035[] = {({ const Value t40036 = K_20946; ({ const Value t40037[] = {G.BLACK7_1558, get(get(K_20946, NM(97), SITE(25471)), NM(92), SITE(25472)), Value(0.16)}; invoke(t40036, NM(360), SITE(25473), t40037, uint32_t(3)); }); }), Value(0.75)}; invoke(t40034, NM(359), SITE(25474), t40035, uint32_t(2)); }); }); set(c2_20947, NM(146), t40038, SITE(25475)); t40038; });
(void)({ const double t40039 = 0.8; set(c2_20947, NM(147), Value(t40039), SITE(25476)); t40039; });
(void)({ const Value t40040 = c2_20947; invoke(t40040, NM(150), SITE(25477), nullptr, uint32_t(0)); });
(void)({ const Value t40041 = c2_20947; invoke(t40041, NM(148), SITE(25478), nullptr, uint32_t(0)); });
{ double i_20974 = a2_20959;
for (; (i_20974 <= b_20960); (i_20974 = (i_20974 + 1.0))) {
{
double X_20975 = (i_20974 * G14_20958);
if (!truthy(f2379(X_20975, K_20946))) {
continue;
}
Value x_20976 = ({ const Value t40043[] = {Value(X_20975), Value(z_20956)}; call(PX_20952, undefined, t40043, uint32_t(2)); }); Value y_20977 = ({ const Value t40044[] = {({ const Value t40045 = world_20948; ({ const Value t40046[] = {Value(X_20975)}; invoke(t40045, NM(481), SITE(25479), t40046, uint32_t(1)); }); }), Value(z_20956)}; call(PY_20953, undefined, t40044, uint32_t(2)); });
(void)({ const Value t40047 = c2_20947; ({ const Value t40048[] = {Value((num(x_20976) - (0.16 * m3_20957))), Value((num(y_20977) - (8.0 * m3_20957))), Value((0.32 * m3_20957)), Value((8.0 * m3_20957))}; invoke(t40047, NM(391), SITE(25480), t40048, uint32_t(4)); }); });
(void)({ const Value t40049 = c2_20947; ({ const Value t40050[] = {Value((num(x_20976) - (0.8 * m3_20957))), Value((num(y_20977) - (7.2 * m3_20957))), Value((1.6 * m3_20957)), Value((0.16 * m3_20957))}; invoke(t40049, NM(391), SITE(25481), t40050, uint32_t(4)); }); });
(void)({ const Value t40051 = c2_20947; ({ const Value t40052[] = {add(x_20976, Value((0.2 * m3_20957))), Value((num(y_20977) - (6.6 * m3_20957))), Value((0.5 * m3_20957)), Value((0.8 * m3_20957))}; invoke(t40051, NM(391), SITE(25482), t40052, uint32_t(4)); }); });
(void)({ const Value t40053 = c2_20947; ({ const Value t40054[] = {add(x_20976, Value((0.3 * m3_20957))), Value((num(y_20977) - (5.4 * m3_20957)))}; invoke(t40053, NM(149), SITE(25483), t40054, uint32_t(2)); }); });
(void)({ const Value t40055 = c2_20947; ({ const Value t40056[] = {Value((num(x_20976) - (0.1 * m3_20957))), Value((num(y_20977) - (5.4 * m3_20957))), Value((0.42 * m3_20957)), Value(0.0), Value(G.TAU33_1555)}; invoke(t40055, NM(162), SITE(25484), t40056, uint32_t(5)); }); });
}
} }
(void)({ const Value t40063 = ({ const Value t40057 = K_20946; ({ const Value t40058[] = {({ const Value t40059 = K_20946; ({ const Value t40060[] = {({ const Value t40061 = get(K_20946, NM(97), SITE(25485)); ({ const Value t40062[] = {listed({Value(150.0), Value(148.0), Value(140.0)})}; invoke(t40061, NM(393), SITE(25486), t40062, uint32_t(1)); }); }), get(get(K_20946, NM(97), SITE(25487)), NM(287), SITE(25488)), Value(0.15)}; invoke(t40059, NM(360), SITE(25489), t40060, uint32_t(3)); }); })}; invoke(t40057, NM(359), SITE(25490), t40058, uint32_t(1)); }); }); set(c2_20947, NM(49), t40063, SITE(25491)); t40063; });
(void)({ const Value t40064 = c2_20947; invoke(t40064, NM(74), SITE(25492), nullptr, uint32_t(0)); });
(void)({ const Value t40067 = ({ const Value t40065 = K_20946; ({ const Value t40066[] = {get(K_20946, NM(92), SITE(25493)), Value(0.5)}; invoke(t40065, NM(359), SITE(25494), t40066, uint32_t(2)); }); }); set(c2_20947, NM(146), t40067, SITE(25495)); t40067; });
(void)({ const double t40068 = 0.8; set(c2_20947, NM(147), Value(t40068), SITE(25496)); t40068; });
(void)({ const Value t40069 = c2_20947; invoke(t40069, NM(150), SITE(25497), nullptr, uint32_t(0)); });
return undefined;
}
// function 59715
Value w2453(const Call& c) { (void)c;     Value v_21615 = c[0]; 
return Value((num(v_21615) * 0.7));
}
// function 60459
Value w2534(const Call& c) { Globals& G = *now_; (void)c;   const Value K_22160 = c.fn->held_()[0];  Value X_22169 = c[0]; 
Value q2_22170 = ({ const Value t42899[] = {K_22160, X_22169}; call(G.lookAt_1709, undefined, t42899, uint32_t(2)); });
return ({ const Value t42907 = ({ const bool t42904 = (equal(({ Value t42901; t42901 = ({ const Value t42902 = q2_22170; if (t42902.none()) goto L42900; get(t42902, NM(494), SITE(27007)); }); L42900: t42901; }), TX(451)) && (std::fabs((num(X_22169) - num(get(q2_22170, NM(658), SITE(27008))))) > 130.0)); !t42904 ? Value(t42904) : ({ const Value t42903[] = {K_22160, X_22169}; call(G.stretch_1740, undefined, t42903, uint32_t(2)); }); }); !truthy(t42907) ? t42907 : ({ const Value t42905 = K_22160; ({ const Value t42906[] = {X_22169, Value(40.0)}; invoke(t42905, NM(427), SITE(27009), t42906, uint32_t(2)); }); }); });
}
// lanterns 62443
Value f2581(Value K_22474, Value Q_22475, double z_22476) { Globals& G = *now_; 
const Value t43570 = K_22474; needObject(t43570); Value c2_22477 = get(t43570, NM(127), SITE(27527)); double G__22478 = 11.0; double q2_22479 = ({ Value t43571 = add(Value(z_22476), get(K_22474, NM(409), SITE(27528))); (num(t43571) / num(get(K_22474, NM(101), SITE(27529)))); }); double x02_22480 = ({ Value t43575 = get(K_22474, NM(283), SITE(27530)); (num(t43575) - (({ Value t43574 = ({ const Value t43572 = K_22474; ({ const Value t43573[] = {get(K_22474, NM(283), SITE(27531)), Value(z_22476)}; invoke(t43572, NM(419), SITE(27532), t43573, uint32_t(2)); }); }); (num(t43574) - num(get(get(K_22474, NM(259), SITE(27533)), NM(0), SITE(27534)))); }) * q2_22479)); }); Value x12_22481 = ({ Value t43579 = get(K_22474, NM(283), SITE(27535)); add(t43579, Value((({ Value t43578 = get(K_22474, NM(422), SITE(27536)); (num(t43578) - num(({ const Value t43576 = K_22474; ({ const Value t43577[] = {get(K_22474, NM(283), SITE(27537)), Value(z_22476)}; invoke(t43576, NM(419), SITE(27538), t43577, uint32_t(2)); }); }))); }) * q2_22479))); }); double m3_22482 = (1.0 / q2_22479); Value C3_22483 = listed({G.WARM9_1802, G.ROSE_1804, G.AMBER_1806, G.TEAL_1805, G.WARM9_1802});
{ double i_22484 = std::floor((x02_22480 / G__22478));
for (; ({ double t43581 = i_22484; (t43581 <= std::ceil((num(x12_22481) / G__22478))); }); (i_22484 = (i_22484 + 1.0))) {
{
double a2_22485 = (i_22484 * G__22478); double b_22486 = (a2_22485 + G__22478);
if ((less(Value(a2_22485), add(({ const Value t43582 = Q_22475; ({ const Value t43583[] = {Value(z_22476)}; invoke(t43582, NM(80), SITE(27539), t43583, uint32_t(1)); }); }), Value(14.0)), 0) || (b_22486 > (num(({ const Value t43584 = Q_22475; ({ const Value t43585[] = {Value(z_22476)}; invoke(t43584, NM(343), SITE(27540), t43585, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
Value g_22487 = add(({ const Value t43586 = Q_22475; ({ const Value t43587[] = {Value(a2_22485)}; invoke(t43586, NM(479), SITE(27541), t43587, uint32_t(1)); }); }), Value(0.3)); Value y_22488 = ({ const Value t43588 = K_22474; ({ const Value t43589[] = {add(g_22487, Value(5.2)), Value(z_22476)}; invoke(t43588, NM(420), SITE(27542), t43589, uint32_t(2)); }); }); Value xa_22489 = ({ const Value t43590 = K_22474; ({ const Value t43591[] = {Value(a2_22485), Value(z_22476)}; invoke(t43590, NM(419), SITE(27543), t43591, uint32_t(2)); }); }); Value xb_22490 = ({ const Value t43592 = K_22474; ({ const Value t43593[] = {Value(b_22486), Value(z_22476)}; invoke(t43592, NM(419), SITE(27544), t43593, uint32_t(2)); }); });
(void)({ const Value t43598 = ({ const Value t43594 = K_22474; ({ const Value t43595[] = {({ const Value t43596 = get(K_22474, NM(97), SITE(27545)); ({ const Value t43597[] = {listed({Value(90.0), Value(84.0), Value(78.0)})}; invoke(t43596, NM(393), SITE(27546), t43597, uint32_t(1)); }); }), Value(0.9)}; invoke(t43594, NM(359), SITE(27547), t43595, uint32_t(2)); }); }); set(c2_22477, NM(146), t43598, SITE(27548)); t43598; });
(void)({ const double t43599 = Jmax(1.0, (0.09 * m3_22482)); set(c2_22477, NM(147), Value(t43599), SITE(27549)); t43599; });
(void)({ const Value t43600 = c2_22477; invoke(t43600, NM(148), SITE(27550), nullptr, uint32_t(0)); });
(void)({ const Value t43601 = c2_22477; ({ const Value t43602[] = {xa_22489, ({ const Value t43603 = K_22474; ({ const Value t43604[] = {g_22487, Value(z_22476)}; invoke(t43603, NM(420), SITE(27551), t43604, uint32_t(2)); }); })}; invoke(t43601, NM(149), SITE(27552), t43602, uint32_t(2)); }); });
(void)({ const Value t43605 = c2_22477; ({ const Value t43606[] = {xa_22489, Value((num(y_22488) - (0.1 * m3_22482)))}; invoke(t43605, NM(62), SITE(27553), t43606, uint32_t(2)); }); });
(void)({ const Value t43607 = c2_22477; invoke(t43607, NM(150), SITE(27554), nullptr, uint32_t(0)); });
(void)({ const double t43608 = 0.8; set(c2_22477, NM(147), Value(t43608), SITE(27555)); t43608; });
(void)({ const Value t43609 = c2_22477; invoke(t43609, NM(148), SITE(27556), nullptr, uint32_t(0)); });
(void)({ const Value t43610 = c2_22477; ({ const Value t43611[] = {xa_22489, y_22488}; invoke(t43610, NM(149), SITE(27557), t43611, uint32_t(2)); }); });
(void)({ const Value t43612 = c2_22477; ({ const Value t43613[] = {Value((num(add(xa_22489, xb_22490)) / 2.0)), add(y_22488, Value((2.0 * m3_22482))), xb_22490, y_22488}; invoke(t43612, NM(157), SITE(27558), t43613, uint32_t(4)); }); });
(void)({ const Value t43614 = c2_22477; invoke(t43614, NM(150), SITE(27559), nullptr, uint32_t(0)); });
{ double k_22491 = 1.0;
for (; (k_22491 < 9.0); (k_22491 = (k_22491 + 1.0))) {
{
double u_22492 = (k_22491 / 9.0); Value x_22493 = ({ const Value t43616[] = {xa_22489, xb_22490, Value(u_22492)}; call(G.mix_25, undefined, t43616, uint32_t(3)); }); Value Y_22494 = add(add(y_22488, Value(((((((4.0 * m3_22482) * u_22492) * (1.0 - u_22492)) * 0.5) * 2.0) * 0.5))), Value((0.16 * m3_22482))); Value l_22495 = element(C3_22483, ((Jmod(({ double t43618 = k_22491; (t43618 + (i_22484 * 3.0)); }), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(({ double t43617 = k_22491; (t43617 + (i_22484 * 3.0)); })), 5.0)));
(void)({ const Value t43625 = ({ const Value t43619 = K_22474; ({ const Value t43620[] = {({ const Value t43621 = K_22474; ({ const Value t43622[] = {({ const Value t43623 = get(K_22474, NM(97), SITE(27560)); ({ const Value t43624[] = {l_22495}; invoke(t43623, NM(393), SITE(27561), t43624, uint32_t(1)); }); }), l_22495, get(get(K_22474, NM(97), SITE(27562)), NM(79), SITE(27563))}; invoke(t43621, NM(360), SITE(27564), t43622, uint32_t(3)); }); })}; invoke(t43619, NM(359), SITE(27565), t43620, uint32_t(1)); }); }); set(c2_22477, NM(49), t43625, SITE(27566)); t43625; });
(void)({ const Value t43626 = c2_22477; invoke(t43626, NM(148), SITE(27567), nullptr, uint32_t(0)); });
(void)({ const Value t43627 = c2_22477; ({ const Value t43628[] = {x_22493, Y_22494, Value(Jmax(1.0, (0.13 * m3_22482))), Value(0.0), Value(G.TAU36_1820)}; invoke(t43627, NM(162), SITE(27568), t43628, uint32_t(5)); }); });
(void)({ const Value t43629 = c2_22477; invoke(t43629, NM(74), SITE(27569), nullptr, uint32_t(0)); });
if (truthy(({ const bool t43630 = less(get(get(K_22474, NM(97), SITE(27570)), NM(79), SITE(27571)), Value(0.1), 1); !t43630 ? Value(t43630) : Value(Jmod(k_22491, 2.0)); }))) {
(void)({ const Value t43631[] = {K_22474, x_22493, Y_22494, Value((1.1 * m3_22482)), l_22495, Value((0.5 * num(get(get(K_22474, NM(97), SITE(27572)), NM(79), SITE(27573)))))}; call(G.glow_1567, undefined, t43631, uint32_t(6)); });
}
}
} }
}
} }
return undefined;
}
// function 63163
Value w2655(const Call& c) { (void)c;   const Value K_22856 = c.fn->held_()[0]; const Value Q_22857 = c.fn->held_()[1]; const Value st4_22858 = c.fn->held_()[2];   
return f2669(K_22856, Q_22857, 40.4, get(st4_22858, NM(1558), SITE(28280)));
}
// function 63168
Value w2660(const Call& c) { (void)c;     Value p_22969 = c[0]; Value q2_22970 = c[1]; 
return Value(({ Value t44724 = element(q2_22970, 0.0); (num(t44724) - num(element(p_22969, 0.0))); }));
}
// function 63470
Value w2700(const Call& c) { (void)c;   const double T4_23204 = num(c.fn->held_()[0]); const Value h4_23177 = c.fn->held_()[1]; const double v_23209 = num(c.fn->held_()[2]);  Value B8_23211 = c[0]; 
return ({ Value t45402 = get(h4_23177, NM(9), SITE(28640)); f2726(B8_23211, T4_23204, t45402, add(get(h4_23177, NM(296), SITE(28641)), Value(v_23209))); });
}
// function 64185
Value w2776(const Call& c) { (void)c;     Value q2_23698 = c[0]; 
return q2_23698;
}
// canopy 65588
Value f2826(Value K_24124, Value B8_24125, Value look7_24126, Value P14_24127, Value x_24128, Value front5_24129) { Globals& G = *now_; 
Value n3_24130 = get(get(K_24124, NM(97), SITE(29952)), NM(79), SITE(29953)); const Value t47358 = K_24124; needObject(t47358); Value c2_24131 = get(t47358, NM(127), SITE(29954)); double N8_24132 = 9.0; Value arch3_24133 = ({ const Value t47359 = global(NM(319), SITE(29955)); ({ const Value t47360[] = {made(SHAPE(14), {Value(N8_24132)}), Value(function(w2827, "", 2, {Value(N8_24132), x_24128}, 2))}; invoke(t47359, NM(320), SITE(29956), t47360, uint32_t(2)); }); });
if (!truthy(front5_24129)) {
{
for (Walk t47361(listed({Value((-0.92)), Value(0.92)})); t47361.next();) { Value q2_24139 = t47361.now();
(void)f2828(q2_24139, B8_24125, x_24128, P14_24127);
}
return undefined;
}
}
for (Walk t47362(listed({Value((-1.0)), Value(1.0)})); t47362.next();) { Value q2_24140 = t47362.now();
(void)f2828(q2_24140, B8_24125, x_24128, P14_24127);
}
(void)({ const Value t47363[] = {B8_24125, P14_24127, arch3_24133, Value(0.36), Value(double(i32((num(x_24128) * 7.0)) | i32(0.0)))}; call(G.sacks_1973, undefined, t47363, uint32_t(5)); });
(void)({ const Value t47364 = B8_24125; ({ const Value t47365[] = {listed({arch3_24133}), Value(Jmax(1.4, (0.06 * num(get(B8_24125, NM(361), SITE(29957)))))), Value(1.0), ({ const Value t47366[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(P14_24127, undefined, t47366, uint32_t(1)); })}; invoke(t47364, NM(372), SITE(29958), t47365, uint32_t(4)); }); });
if (less(n3_24130, Value(0.01), 1)) {
{
(void)({ const Value t47367 = c2_24131; invoke(t47367, NM(148), SITE(29959), nullptr, uint32_t(0)); });
(void)({ const Value t47368 = c2_24131; ({ const Value t47369[] = {({ const Value t47370 = B8_24125; ({ const Value t47371[] = {Value((num(x_24128) - 1.1))}; invoke(t47370, NM(300), SITE(29960), t47371, uint32_t(1)); }); }), ({ const Value t47372 = B8_24125; ({ const Value t47373[] = {Value(2.4), x_24128}; invoke(t47372, NM(367), SITE(29961), t47373, uint32_t(2)); }); })}; invoke(t47368, NM(149), SITE(29962), t47369, uint32_t(2)); }); });
(void)({ const Value t47374 = c2_24131; ({ const Value t47375[] = {({ const Value t47376 = B8_24125; ({ const Value t47377[] = {add(x_24128, Value(1.1))}; invoke(t47376, NM(300), SITE(29963), t47377, uint32_t(1)); }); }), ({ const Value t47378 = B8_24125; ({ const Value t47379[] = {Value(2.4), x_24128}; invoke(t47378, NM(367), SITE(29964), t47379, uint32_t(2)); }); })}; invoke(t47374, NM(62), SITE(29965), t47375, uint32_t(2)); }); });
(void)({ const Value t47382 = ({ const Value t47380 = K_24124; ({ const Value t47381[] = {listed({Value(255.0), Value(236.0), Value(204.0)}), Value((0.95 * num(n3_24130)))}; invoke(t47380, NM(359), SITE(29966), t47381, uint32_t(2)); }); }); set(c2_24131, NM(146), t47382, SITE(29967)); t47382; });
(void)({ const double t47383 = Jmax(1.4, (0.05 * num(get(B8_24125, NM(361), SITE(29968))))); set(c2_24131, NM(147), Value(t47383), SITE(29969)); t47383; });
(void)({ const Value t47384 = c2_24131; invoke(t47384, NM(150), SITE(29970), nullptr, uint32_t(0)); });
(void)({ const Value t47385[] = {K_24124, ({ const Value t47386 = B8_24125; ({ const Value t47387[] = {x_24128}; invoke(t47386, NM(300), SITE(29971), t47387, uint32_t(1)); }); }), ({ const Value t47388 = B8_24125; ({ const Value t47389[] = {Value(2.2), x_24128}; invoke(t47388, NM(367), SITE(29972), t47389, uint32_t(2)); }); }), Value((2.4 * num(get(B8_24125, NM(361), SITE(29973))))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.24 * num(n3_24130)))}; call(G.glowAt_1972, undefined, t47385, uint32_t(6)); });
}
}
return undefined;
}
Value w2826(const Call& c) { (void)c;  return Value(f2826(c[0], c[1], c[2], c[3], c[4], c[5])); }
// pet 65719
Value f2834(Value K_24184, Value X_24185, double z_24186, Value kind3_24187, double id_24188, Value o_24189) { Globals& G = *now_; if (missing(o_24189)) o_24189 = Value(object()); 
Value B8_24190 = element(G.BEASTS_795, kind3_24187); Value q2_24191 = ({ const Value t47533[] = {Value(id_24188)}; call(G.coat_875, undefined, t47533, uint32_t(1)); }); Value t_24192 = ({ const Value t47534[] = {K_24184}; call(G.tone__1998, undefined, t47534, uint32_t(1)); }); double m3_24193 = ({ Value t47535 = get(K_24184, NM(101), SITE(30054)); (num(t47535) / num(add(Value(z_24186), get(K_24184, NM(409), SITE(30055))))); }); Value l_24194 = ({ const Value t47536 = element(G.COATS_975, kind3_24187); truthy(t47536) ? t47536 : listed({TX(116)}); });
if (!truthy(({ const Value t47537[] = {B8_24190}; call(G.DRESS_874, undefined, t47537, uint32_t(1)); }))) {
return undefined;
}
(void)({ Value t47566 = get(K_24184, NM(127), SITE(30056)); Value t47567 = ({ const Value t47538 = K_24184; ({ const Value t47539[] = {X_24185, Value(z_24186)}; invoke(t47538, NM(419), SITE(30057), t47539, uint32_t(2)); }); }); double t47568 = ({ Value t47547 = add(({ const Value t47540 = K_24184; ({ const Value t47541[] = {((z_24186 < 52.0) ? ({ const Value t47542 = get(K_24184, NM(308), SITE(30058)); ({ const Value t47543[] = {X_24185}; invoke(t47542, NM(481), SITE(30059), t47543, uint32_t(1)); }); }) : ({ const Value t47544 = get(K_24184, NM(287), SITE(30060)); ({ const Value t47545[] = {X_24185, Value(z_24186)}; invoke(t47544, NM(6), SITE(30061), t47545, uint32_t(2)); }); })), Value(z_24186)}; invoke(t47540, NM(420), SITE(30062), t47541, uint32_t(2)); }); }), Value(1.0)); (num(t47547) - (num(({ const Value t47546 = get(o_24189, NM(104), SITE(30063)); truthy(t47546) ? t47546 : Value(0.0); })) * m3_24193)); }); f683(t47566, kind3_24187, t47567, Value(t47568), Value(m3_24193), ({ Obj* t47548 = object(8); t47548->put(NM(32), Value(0.75)); t47548->put(NM(92), ({ const Value t47549 = K_24184; ({ const Value t47550[] = {get(K_24184, NM(92), SITE(30064)), Value(0.7)}; invoke(t47549, NM(359), SITE(30065), t47550, uint32_t(2)); }); })); t47548->put(NM(730), Value(((num(get(K_24184, NM(90), SITE(30066))) * 5.0) + id_24188))); copyInto(t47548, o_24189); t47548->put(NM(74), ({ const Value t47551[] = {get(q2_24191, NM(368), SITE(30067))}; call(t_24192, undefined, t47551, uint32_t(1)); })); t47548->put(NM(82), ({ const Value t47552 = K_24184; ({ const Value t47553[] = {({ const Value t47554 = K_24184; ({ const Value t47555[] = {({ const Value t47556 = get(K_24184, NM(97), SITE(30068)); ({ const Value t47557[] = {({ const Value t47559 = ({ const Value t47558[] = {get(q2_24191, NM(368), SITE(30069))}; call(G.hx6_1999, undefined, t47558, uint32_t(1)); }); ({ const Value t47560[] = {Value(function(w2835, "", 1, {}, 2))}; invoke(t47559, NM(41), SITE(30070), t47560, uint32_t(1)); }); })}; invoke(t47556, NM(393), SITE(30071), t47557, uint32_t(1)); }); }), get(get(K_24184, NM(97), SITE(30072)), NM(287), SITE(30073)), Value((0.2 * num(get(get(K_24184, NM(97), SITE(30074)), NM(79), SITE(30075)))))}; invoke(t47554, NM(360), SITE(30076), t47555, uint32_t(3)); }); })}; invoke(t47552, NM(359), SITE(30077), t47553, uint32_t(1)); }); })); t47548->put(NM(651), ({ const Value t47561[] = {element(l_24194, Jmod(id_24188, num(lengthOf(l_24194, SITE(30078)))))}; call(t_24192, undefined, t47561, uint32_t(1)); })); t47548->put(NM(112), made(SHAPE(271), {({ const Value t47562[] = {get(q2_24191, NM(752), SITE(30079))}; call(t_24192, undefined, t47562, uint32_t(1)); }), ({ const Value t47563[] = {get(q2_24191, NM(137), SITE(30080))}; call(t_24192, undefined, t47563, uint32_t(1)); }), ({ const Value t47565 = get(q2_24191, NM(164), SITE(30081)); !truthy(t47565) ? t47565 : ({ const Value t47564[] = {get(q2_24191, NM(164), SITE(30082))}; call(t_24192, undefined, t47564, uint32_t(1)); }); })})); Value{t47548}; })); });
return undefined;
}
// function 69245
Value w3028(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_25045 = c.fn->held_()[0]; const Value c1_25046 = c.fn->held_()[1];  Value v_25373 = c[0]; 
return ({ const Value t50048[] = {v_25373, c0_25045, c1_25046}; call(G.clamp_24, undefined, t50048, uint32_t(3)); });
}
// P14 74262
Value f3214(Value K_26444, Value x_26489, Value y_26490, double m3_26450, Value r_26486) { Globals& G = *now_; 
return f228(K_26444, made(SHAPE(33), {x_26489, y_26490, Value(m3_26450), ({ const Value t51895[] = {K_26444}; call(G.near_375, undefined, t51895, uint32_t(1)); }), get(K_26444, NM(365), SITE(33212)), r_26486}), undefined);
}
// function 75707
Value w3223(const Call& c) { (void)c;   const Value x_26513 = c.fn->held_()[0]; const double w_26515 = num(c.fn->held_()[1]); const Value y_26514 = c.fn->held_()[2]; const double h4_26516 = num(c.fn->held_()[3]); const Value o_26517 = c.fn->held_()[4];  const Value t52060 = listOf(c[0]); Value a2_26547 = element(t52060, 0.0); Value b_26548 = element(t52060, 1.0); Value i_26549 = c[1]; 
return listed({add(x_26513, Value(((num(f3222(a2_26547, i_26549, o_26517)) * w_26515) * 0.5))), Value((num(y_26514) - ({ double t52061 = (num(f3222(b_26548, add(i_26549, Value(40.0)), o_26517)) * h4_26516); (t52061 * (truthy(b_26548) ? 1.0 : 0.0)); })))});
}
// function 75960
Value w3241(const Call& c) { (void)c;   const Value K_26662 = c.fn->held_()[0]; const Value n3_26663 = c.fn->held_()[1]; const Value z_26664 = c.fn->held_()[2]; const Value i0_26665 = c.fn->held_()[3]; const Value N8_26666 = c.fn->held_()[4]; const Value x02_26667 = c.fn->held_()[5]; const Value dx_26668 = c.fn->held_()[6]; const Value SP_26669 = c.fn->held_()[7]; const Value Y_26670 = c.fn->held_()[8];   
return f3242(K_26662, n3_26663, z_26664, i0_26665, N8_26666, x02_26667, dx_26668, SP_26669, Y_26670);
}
// function 77107
Value w3272(const Call& c) { Globals& G = *now_; (void)c;   const Value K_26853 = c.fn->held_()[0]; const Value P14_26854 = c.fn->held_()[1]; const double a2_26905 = num(c.fn->held_()[2]); const double H5_26901 = num(c.fn->held_()[3]); const double i_26857 = num(c.fn->held_()[4]); const Value on13_26906 = c.fn->held_()[5];  Value q2_26908 = c[0]; Value e_26909 = c[1]; 
return ({ const Value t52826[] = {K_26853, P14_26854, q2_26908, Value((a2_26905 + 0.57)), Value(((H5_26901 - 0.75) - (num(e_26909) * 0.9))), Value(0.86), ({ Value t52827 = G.NEON3_2366; element(t52827, element(G.COLS4_2398, (truthy(double(i32(i_26857) & i32(3.0))) ? double(i32((Jmod(i_26857, 6.0) + 6.0)) & i32(3.0)) : 0.0))); }), on13_26906}; call(G.neonText2_2372, undefined, t52826, uint32_t(8)); });
}
// function 100105
Value w3818(const Call& c) { (void)c;     Value v_31372 = c[0]; 
return Value((num(v_31372) * 0.9));
}
// function 102950
Value w3863(const Call& c) { (void)c;   const Value b_31661 = c.fn->held_()[0];  Value v_31663 = c[0]; Value e_31664 = c[1]; 
return Value((num(element(b_31661, e_31664)) - num(v_31663)));
}
// function 102967
Value w3868(const Call& c) { (void)c;     Value v_31680 = c[0]; 
return Value((-num(v_31680)));
}
// wideH 103241
double f3920(Value y_31926, double zH_31867, Value E2_31837, Value w_31846, Value len_31848, Value Ol_31856) { Globals& G = *now_; 
Value z_31927 = add(Value(zH_31867), y_31926); Value t_31928 = f3919(z_31927, Ol_31856, len_31848); Value s2_31929 = get(E2_31837, NM(1696), SITE(40115));
Value q2_31930 = Value(0.0);
{ double i_31931 = 1.0;
for (; ({ double t64271 = i_31931; less(Value(t64271), lengthOf(s2_31929, SITE(40116)), 0); }); (i_31931 = (i_31931 + 1.0))) {
if (({ double t64272 = (num(t_31928) - 3.0); less(Value(t64272), element(element(s2_31929, i_31931), 1.0), 2); })) {
{
(void)(q2_31930 = ({ const Value t64273[] = {element(element(s2_31929, (i_31931 - 1.0)), 0.0), element(element(s2_31929, i_31931), 0.0), ({ const Value t64274[] = {Value(({ double t64277 = ({ double t64275 = (num(t_31928) - 3.0); (t64275 - num(element(element(s2_31929, (i_31931 - 1.0)), 1.0))); }); (t64277 / Jmax(0.01, ({ Value t64276 = element(element(s2_31929, i_31931), 1.0); (num(t64276) - num(element(element(s2_31929, (i_31931 - 1.0)), 1.0))); }))); }))}; call(G.clamp_24, undefined, t64274, uint32_t(1)); })}; call(G.mix_25, undefined, t64273, uint32_t(3)); }));
break;
}
}
} }
return ({ Value t64280 = ({ const Value t64278 = q2_31930; truthy(t64278) ? t64278 : Value((num(w_31846) / 2.0)); }); (num(t64280) * num(({ const Value t64279[] = {get(E2_31837, NM(560), SITE(40117)), Value((num(z_31927) / num(len_31848)))}; call(G.line4_3197, undefined, t64279, uint32_t(2)); }))); });
}
Value w3920(const Call& c) { (void)c; const double zH_31867 = num(c.fn->held_()[0]); const Value E2_31837 = c.fn->held_()[1]; const Value w_31846 = c.fn->held_()[2]; const Value len_31848 = c.fn->held_()[3]; const Value Ol_31856 = c.fn->held_()[4]; return Value(f3920(c[0], zH_31867, E2_31837, w_31846, len_31848, Ol_31856)); }
// function 103299
Value w3926(const Call& c) { (void)c;   const double n3_31960 = num(c.fn->held_()[0]); Box* a2_31961 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_31980 = c[0]; Value i_31981 = c[1]; 
double r_31982 = Jmin(Jmin(9.0, num(i_31981)), (n3_31960 - num(i_31981)));
double s2_31983 = 0.0; double g_31984 = 0.0;
{ double e_31985 = (-r_31982);
for (; (e_31985 <= r_31982); (e_31985 = (e_31985 + 1.0))) {
{
double q2_31986 = ((r_31982 + 1.0) - std::fabs(e_31985));
(void)(s2_31983 = ({ double t64317 = s2_31983; (t64317 + (q2_31986 * num(({ Value t64316 = a2_31961->v; element(t64316, add(i_31981, Value(e_31985))); })))); }));
(void)(g_31984 = (g_31984 + q2_31986));
}
} }
return Value(({ double t64318 = s2_31983; (t64318 / g_31984); }));
}
// function 103389
Value w3942(const Call& c) { Globals& G = *now_; (void)c;   const Value back0_32061 = c.fn->held_()[0]; const Value len_31848 = c.fn->held_()[1]; const Value E2_31837 = c.fn->held_()[2]; const double M6_32059 = num(c.fn->held_()[3]); const Value W6_32053 = c.fn->held_()[4]; const Value TOP12_32060 = c.fn->held_()[5]; const Value O2_32052 = c.fn->held_()[6]; Box* topH_31880 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value base9_32054 = c.fn->held_()[8]; const Value roof4_32055 = c.fn->held_()[9]; const Value bay4_32056 = c.fn->held_()[10];  Value u_32105 = c[0]; 
Value z_32106 = add(back0_32061, Value((num(u_32105) * (num(len_31848) - num(back0_32061))))); const Value t64374 = listOf(f3941(z_32106, O2_32052, len_31848, topH_31880, base9_32054, roof4_32055, E2_31837, bay4_32056)); Value t_32107 = element(t64374, 0.0); Value b_32108 = element(t64374, 1.0); Value pl_32109 = ({ const Value t64375[] = {get(E2_31837, NM(560), SITE(40167)), Value((num(z_32106) / num(len_31848)))}; call(G.line4_3197, undefined, t64375, uint32_t(2)); }); double d_32110 = Jmin(3.2, ((num(t_32107) - num(b_32108)) * 0.25)); Value l_32111 = Value(array());
{ double k_32113 = 0.0;
for (; (k_32113 <= M6_32059); (k_32113 = (k_32113 + 1.0))) {
{
Value y_32114 = add(b_32108, Value((({ double t64377 = ((num(t_32107) - d_32110) - num(b_32108)); (t64377 * k_32113); }) / M6_32059)));
(void)({ const Value t64378 = l_32111; ({ const Value t64379[] = {listed({f3940((num(f3937(y_32114, E2_31837)) * num(pl_32109)), y_32114, z_32106, E2_31837), y_32114, z_32106})}; invoke(t64378, NM(5), SITE(40168), t64379, uint32_t(1)); }); });
}
} }
Value we_32112 = element(element(l_32111, M6_32059), 0.0);
for (Walk t64380(TOP12_32060); t64380.next();) { Value q2_32115 = t64380.now();
(void)({ const Value t64381 = l_32111; ({ const Value t64382[] = {listed({Value((num(we_32112) * num(q2_32115))), Value((num(t_32107) - (d_32110 * Jpow(num(q2_32115), 5.0)))), z_32106})}; invoke(t64381, NM(5), SITE(40169), t64382, uint32_t(1)); }); });
}
return l_32111;
}
// P14 103568
Value f3995(double t_32318, double x_32319, Value sx_32310, Value r_32308, Value a2_32293) { 
return listed({Value((num(sx_32310) * x_32319)), add(r_32308, Value((num(r_32308) * std::sin(t_32318)))), ({ Value t64618 = get(a2_32293, NM(0), SITE(40254)); add(t64618, Value((num(r_32308) * std::cos(t_32318)))); })});
}
// function 103691
Value w4016(const Call& c) { (void)c;   const Value s2_32488 = c.fn->held_()[0];  const Value t64670 = listOf(c[0]); Value y_32491 = element(t64670, 0.0); Value a2_32492 = element(t64670, 1.0); Value b_32493 = element(t64670, 2.0); Value e_32494 = element(t64670, 3.0); Value f3_32495 = element(t64670, 4.0); 
return listed({listed({Value((num(s2_32488) * num(a2_32492))), y_32491, e_32494}), listed({Value((num(s2_32488) * num(b_32493))), y_32491, e_32494}), listed({Value((num(s2_32488) * num(b_32493))), y_32491, f3_32495}), listed({Value((num(s2_32488) * num(a2_32492))), y_32491, f3_32495})});
}
// function 139470
Value w4284(const Call& c) { (void)c;   Box* ch2_33835 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_34019 = c.fn->held_()[1]; const Value c2_34016 = c.fn->held_()[2]; const Value k_34017 = c.fn->held_()[3]; const Value s2_34015 = c.fn->held_()[4]; const Value off3_34021 = c.fn->held_()[5];  Value f3_34027 = c[0]; 
return ({ const Value t68188[] = {get(element(get(q2_34019, NM(320), SITE(42405)), f3_34027), NM(18), SITE(42406)), listed({TX(1121), get(c2_34016, NM(1), SITE(42407)), k_34017, f3_34027}), made(SHAPE(639), {get(element(get(q2_34019, NM(320), SITE(42408)), f3_34027), NM(593), SITE(42409)), get(element(get(q2_34019, NM(320), SITE(42410)), f3_34027), NM(592), SITE(42411)), (less(lengthOf(f4292(s2_34015), SITE(42412)), Value(1.0), 1) ? TX(2679) : off3_34021)})}; call(ch2_33835->v, undefined, t68188, uint32_t(3)); });
}
// function 139470
Value w4285(const Call& c) { (void)c;   Box* ch2_33835 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_33839 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_34016 = c.fn->held_()[2]; const Value k_34017 = c.fn->held_()[3]; const Value q2_34019 = c.fn->held_()[4]; const Value s2_34015 = c.fn->held_()[5]; const Value off3_34021 = c.fn->held_()[6];  Value d_34028 = c[0]; 
return ({ const Value t68189[] = {glue({TX(2680), ({ const Value t68190[] = {get(d_34028, NM(302), SITE(42413))}; call(ours3_33839->v, undefined, t68190, uint32_t(1)); })}), listed({TX(1121), get(c2_34016, NM(1), SITE(42414)), k_34017, add(TX(2681), get(d_34028, NM(1), SITE(42415)))}), made(SHAPE(640), {Value(1.0), ({ const Value t68194 = ({ Value t68192; t68192 = ({ const Value t68193 = get(get(q2_34019, NM(320), SITE(42416)), NM(1123), SITE(42417)); if (t68193.none()) goto L68191; get(t68193, NM(592), SITE(42418)); }); L68191: t68192; }); truthy(t68194) ? t68194 : TX(26); }), (!truthy(get(get(q2_34019, NM(320), SITE(42420)), NM(1123), SITE(42421))) ? TX(2682) : (less(lengthOf(f4292(s2_34015), SITE(42419)), Value(1.0), 1) ? TX(2679) : off3_34021))})}; call(ch2_33835->v, undefined, t68189, uint32_t(3)); });
}
// dream 139285
Value w4341(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_33854 = c.fn->held_()[0]; Box* own8_33829 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_33825 = c.fn->held_()[2]; Box* stamp3_33828 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* between6_33832 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* note2_33821 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* die2_33834 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_34178 = c[0]; Value id_34179 = c[1]; Value who4_34180 = c[2]; 
(void)({ const Value t68610[] = {s2_34178}; call(free4_33854, undefined, t68610, uint32_t(1)); });
Value c2_34181 = ({ const Value t68611[] = {s2_34178, id_34179}; call(own8_33829->v, undefined, t68611, uint32_t(2)); }); Value k_34182 = ({ const Value t68612 = c2_34181; !truthy(t68612) ? t68612 : f4307(s2_34178, c2_34181, die2_33834); });
(void)({ const Value t68613[] = {({ const Value t68614 = k_34182; !truthy(t68614) ? t68614 : f4296(s2_34178, c2_34181, stamp3_33828); }), TX(2733)}; call(need3_33825, undefined, t68613, uint32_t(2)); });
(void)({ const Value t68615[] = {element(get(element(G.DOOMED_159, k_34182), NM(1200), SITE(42820)), who4_34180), TX(2765)}; call(need3_33825, undefined, t68615, uint32_t(2)); });
Value d_34183 = ({ const Value t68617 = get(s2_34178, NM(1815), SITE(42823)); Value t68616 = get(t68617, NM(1818), SITE(42821)); if (!truthy(t68616)) { t68616 = made(SHAPE(655), {k_34182, get(c2_34181, NM(1), SITE(42824)), TX(210), Value(array()), Value(0.0)}); set(t68617, NM(1818), t68616, SITE(42822)); } t68616; });
(void)({ const Value t68618[] = {Value((equal(get(d_34183, NM(275), SITE(42825)), TX(210)) && !truthy(({ const Value t68619 = get(d_34183, NM(1854), SITE(42826)); ({ const Value t68620[] = {who4_34180}; invoke(t68619, NM(401), SITE(42827), t68620, uint32_t(1)); }); })))), TX(2766)}; call(need3_33825, undefined, t68618, uint32_t(2)); });
(void)({ const Value t68621 = get(d_34183, NM(1854), SITE(42828)); ({ const Value t68622[] = {who4_34180}; invoke(t68621, NM(5), SITE(42829), t68622, uint32_t(1)); }); });
if (less(lengthOf(get(d_34183, NM(1854), SITE(42830)), SITE(42831)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t68623 = TX(2612); set(d_34183, NM(275), t68623, SITE(42832)); t68623; });
(void)({ const Value t68627 = ({ Value t68626 = add(({ const Value t68624[] = {s2_34178}; call(stamp3_33828->v, undefined, t68624, uint32_t(1)); }), Value(3.0)); add(t68626, Value(std::floor(num(({ const Value t68625[] = {s2_34178, Value(0.0), Value(4.0)}; call(between6_33832->v, undefined, t68625, uint32_t(3)); }))))); }); set(d_34183, NM(6), t68627, SITE(42833)); t68627; });
(void)({ const Value t68628[] = {s2_34178, glue({TX(2767), get(element(G.DOOMED_159, k_34182), NM(165), SITE(42834)), TX(2768)})}; call(note2_33821->v, undefined, t68628, uint32_t(2)); });
return undefined;
}
// function 140231
Value w4432(const Call& c) { (void)c;   const Value now3_34468 = c.fn->held_()[0];  Value l_34474 = c[0]; 
return Value(less(get(l_34474, NM(846), SITE(43669)), now3_34468, 3));
}
// function 142241
Value w4574(const Call& c) { (void)c;     Value x_34954 = c[0]; Value y_34955 = c[1]; 
return Value(({ const double t71590 = ({ bool t71588 = !!truthy(get(x_34954, NM(829), SITE(45683))); (double(t71588) - double(!!truthy(get(y_34955, NM(829), SITE(45684))))); }); truthy(t71590) ? t71590 : ({ Value t71589 = get(y_34955, NM(2022), SITE(45685)); (num(t71589) - num(get(x_34954, NM(2022), SITE(45686)))); }); }));
}
// function 143241
Value w4655(const Call& c) { (void)c;   const Value s2_35150 = c.fn->held_()[0];  Value p2_35226 = c[0]; 
return ({ const Value t72208 = p2_35226; ({ const Value t72209[] = {Value(0.04), Value(0.0), Value(function(w4656, "", 1, {s2_35150}, 2))}; invoke(t72208, NM(546), SITE(46085), t72209, uint32_t(3)); }); });
}
// function 144124
Value w4711(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_35444 = truthy(c.fn->held_()[0]); const Value t_35446 = c.fn->held_()[1];  Value p2_35452 = c[0]; 
return (clu_35444 ? ({ const Value t72671[] = {p2_35452, made(SHAPE(761), {Value(less(t_35446, Value(2.5), 1))})}; call(G.clutch_3724, undefined, t72671, uint32_t(2)); }) : ({ const Value t72672[] = {p2_35452}; call(G.gears_3761, undefined, t72672, uint32_t(1)); }));
}
// function 144513
Value w4751(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35610 = c[0]; 
(void)({ const Value t72988 = p2_35610; ({ const Value t72989[] = {TX(3700), TX(3701)}; invoke(t72988, NM(285), SITE(46578), t72989, uint32_t(2)); }); });
(void)({ const Value t72990 = p2_35610; ({ const Value t72991[] = {Value(0.12), Value(0.09), Value(0.18), Value(0.19), TX(3702), G.BRASS_4430, Value(0.008)}; invoke(t72990, NM(313), SITE(46579), t72991, uint32_t(7)); }); });
(void)({ const Value t72992 = p2_35610; ({ const Value t72993[] = {({ const Value t72994 = global(NM(319), SITE(46580)); ({ const Value t72995[] = {made(SHAPE(14), {Value(8.0)}), Value(function(w4752, "", 2, {}, 2))}; invoke(t72994, NM(320), SITE(46581), t72995, uint32_t(2)); }); }), TX(3703)}; invoke(t72992, NM(702), SITE(46582), t72993, uint32_t(2)); }); });
(void)({ const Value t72996 = p2_35610; ({ const Value t72997[] = {Value(0.21), Value(0.51), Value(0.172), G.BRASS_4430}; invoke(t72996, NM(133), SITE(46583), t72997, uint32_t(4)); }); });
(void)({ const Value t72998 = p2_35610; ({ const Value t72999[] = {Value(0.21), Value(0.51), Value(0.158), TX(3704)}; invoke(t72998, NM(133), SITE(46584), t72999, uint32_t(4)); }); });
return undefined;
}
// function 144520
Value w4753(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35550 = c.fn->held_()[0];  Value p2_35613 = c[0]; 
(void)({ const Value t73002 = p2_35613; ({ const Value t73003[] = {Value((-0.03)), Value((-0.03)), Value(1.26), Value(0.72), TX(3705)}; invoke(t73002, NM(313), SITE(46585), t73003, uint32_t(5)); }); });
{ double r_35614 = 0.0;
for (; (r_35614 < 4.0); (r_35614 = (r_35614 + 1.0))) {
{ double c2_35615 = 0.0;
for (; (c2_35615 < 6.0); (c2_35615 = (c2_35615 + 1.0))) {
{
double n3_35616 = ({ double t73006 = (r_35614 * 6.0); (t73006 + c2_35615); }); double a2_35617 = (0.01 + (c2_35615 * 0.198)); double b_35618 = (0.5 - (r_35614 * 0.163)); bool out7_35619 = equal(Value(n3_35616), ({ const Value t73007 = get(s2_35550, NM(567), SITE(46586)); !t73007.none() ? t73007 : Value(9.0); }));
(void)({ const Value t73008 = p2_35613; ({ const Value t73009[] = {Value(a2_35617), Value(b_35618), Value(0.186), Value(0.15), ({ const Value t73010 = p2_35613; ({ const Value t73011[] = {Value(0.0), Value(b_35618), Value(0.0), Value((b_35618 + 0.15)), listed({Value(0.0), TX(3706)}), listed({Value(1.0), TX(3707)})}; invoke(t73010, NM(362), SITE(46587), t73011, uint32_t(6)); }); })}; invoke(t73008, NM(313), SITE(46588), t73009, uint32_t(5)); }); });
(void)({ const Value t73012 = p2_35613; ({ const Value t73013[] = {Value((a2_35617 + 0.025)), Value((b_35618 + 0.075)), Value(0.136), Value(0.048), TX(3708), TX(3709), Value(0.005)}; invoke(t73012, NM(313), SITE(46589), t73013, uint32_t(7)); }); });
(void)({ const Value t73014 = p2_35613; ({ const Value t73015[] = {element(G.LABEL_4448, n3_35616), Value((a2_35617 + 0.093)), Value((b_35618 + 0.087)), Value((less(lengthOf(element(G.LABEL_4448, n3_35616), SITE(46590)), Value(8.0), 1) ? 0.024 : 0.031)), TX(3710)}; invoke(t73014, NM(89), SITE(46591), t73015, uint32_t(5)); }); });
(void)({ const Value t73016 = p2_35613; ({ const Value t73017[] = {Value((a2_35617 + 0.093)), Value((b_35618 + 0.035)), Value(0.012), G.BRASS_4430}; invoke(t73016, NM(133), SITE(46592), t73017, uint32_t(4)); }); });
if (out7_35619) {
{
(void)({ const Value t73018 = p2_35613; ({ const Value t73019[] = {Value((a2_35617 - 0.006)), Value((b_35618 - 0.012)), Value(0.198), Value(0.03), TX(3711)}; invoke(t73018, NM(313), SITE(46593), t73019, uint32_t(5)); }); });
(void)({ const Value t73020 = p2_35613; ({ const Value t73021[] = {Value(a2_35617), Value((b_35618 + 0.138)), Value(0.186), Value(0.02), TX(3712), Value(0.0)}; invoke(t73020, NM(313), SITE(46594), t73021, uint32_t(6)); }); });
}
}
}
} }
} }
return undefined;
}
// idle2 144965
Value f4784(Value t_35697, Value P14_35698, Value s2_35699) { 
Value l_35700 = listed({listed({TX(686), made(SHAPE(97), {TX(638), TX(3783)})}), listed({TX(936), made(SHAPE(94), {TX(704)})}), listed({TX(773)}), listed({TX(208), made(SHAPE(94), {TX(792)})}), listed({TX(217)}), listed({TX(1065)}), listed({TX(999)})}); double q2_35701 = (num(t_35697) / 7.4); double i_35702 = std::floor(q2_35701); const Value t73282 = listOf(element(l_35700, ({ Value t73281 = add(Value((i_35702 * 3.0)), ({ const Value t73280 = get(s2_35699, NM(304), SITE(46704)); truthy(t73280) ? t73280 : Value(0.0); })); Jmod(num(t73281), num(lengthOf(l_35700, SITE(46705)))); }))); Value pose3_35703 = element(t73282, 0.0); Value o_35704 = element(t73282, 1.0);
return ({ Obj* t73283 = object(6); t73283->put(NM(886), TX(2706)); t73283->put(NM(0), get(P14_35698, NM(562), SITE(46706))); t73283->put(NM(94), pose3_35703); t73283->put(NM(89), Value(((q2_35701 - i_35702) * 7.4))); t73283->put(NM(121), Value(1.0)); copyInto(t73283, o_35704); Value{t73283}; });
}
Value w4784(const Call& c) { (void)c;  return Value(f4784(c[0], c[1], c[2])); }
// engine2 145043
Value f4804(Value c2_35756) { Globals& G = *now_; 
const Value t73376 = c2_35756; needObject(t73376); Value G14_35757 = get(t73376, NM(540), SITE(46776)); Value d_35758 = ({ const Value t73377[] = {G14_35757}; call(G.side5_4470, undefined, t73377, uint32_t(1)); }); double y02_35759 = (0.24 + G.DECK3_4426); Value clear_35760 = add(({ Value t73378 = get(G14_35757, NM(2040), SITE(46777)); add(t73378, Value(G.DECK3_4426)); }), Value(0.12)); double far6_35761 = (Jmax((less(d_35758, Value(0.0), 1) ? ({ Value t73379 = get(G14_35757, NM(646), SITE(46778)); (num(t73379) - num(get(G14_35757, NM(1805), SITE(46779)))); }) : ({ Value t73380 = get(G14_35757, NM(1805), SITE(46780)); (num(t73380) - num(get(G14_35757, NM(171), SITE(46781)))); })), 0.5) + 0.62); Value mx_35762 = ({ Value t73381 = get(G14_35757, NM(1805), SITE(46782)); add(t73381, Value((num(d_35758) * far6_35761))); });
return made(SHAPE(758), {TX(1121), listed({({ Value t73382 = get(G14_35757, NM(1805), SITE(46783)); add(t73382, Value((num(d_35758) * 0.75))); }), Value(1.45), Value(1.2)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), TX(2706), TX(1121)})}), ({ Arr* t73383 = array(3); spread(t73383, ({ const Value t73384[] = {Value(0.25), Value(2.7)}; call(G.hauled_4473, undefined, t73384, uint32_t(2)); })); t73383->push(listed({Value(3.07), TX(3651), Value((-2.0))})); t73383->push(listed({Value(3.1), TX(3649), Value((-5.0)), Value(0.5), Value(4.3)})); Value{t73383}; }), Value(function(w4805, "at", 1, {Value(y02_35759), clear_35760, G14_35757, d_35758, mx_35762}, 0))});
}
Value w4804(const Call& c) { (void)c;  return Value(f4804(c[0])); }
// function 146276
Value w4897(const Call& c) { (void)c;     Value p3_36077 = c[0]; 
(void)({ const Value t74513 = p3_36077; ({ const Value t74514[] = {Value((-0.018)), Value(0.16), Value(0.036), Value(0.13), TX(3782), Value(1.0), Value(0.012)}; invoke(t74513, NM(313), SITE(47361), t74514, uint32_t(7)); }); });
(void)({ const Value t74515 = p3_36077; ({ const Value t74516[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.0), Value(0.0)})}), TX(2464), Value(0.012)}; invoke(t74515, NM(330), SITE(47362), t74516, uint32_t(3)); }); });
return undefined;
}
// extras3 146547
Value f4916(Value c2_36114, Value where_36115, Value at11_36116) { Globals& G = *now_; 
const Value t74622 = c2_36114; needObject(t74622); Value p_36117 = get(t74622, NM(702), SITE(47416)); Value P14_36118 = get(t74622, NM(99), SITE(47417)); Value V3_36119 = get(t74622, NM(2067), SITE(47418)); Value X_36120 = get(t74622, NM(300), SITE(47419)); Value s2_36121 = get(t74622, NM(283), SITE(47420)); Value t_36122 = get(t74622, NM(89), SITE(47421)); Value k_36123 = get(V3_36119, NM(88), SITE(47422));
if (truthy(get(P14_36118, NM(901), SITE(47423)))) {
return undefined;
}
if (equal(where_36115, TX(1089))) {
{
if (truthy(get(s2_36121, NM(2091), SITE(47424)))) {
(void)({ const Value t74623[] = {add(get(P14_36118, NM(127), SITE(47425)), Value(0.56)), Value(1.06), Value(function(w4917, "", 1, {}, 2))}; call(at11_36116, undefined, t74623, uint32_t(3)); });
}
if (truthy(get(s2_36121, NM(2092), SITE(47426)))) {
(void)({ const Value t74624[] = {add(get(get(get(P14_36118, NM(6), SITE(47427)), NM(2043), SITE(47428)), NM(0), SITE(47429)), Value(1.0)), Value(0.5), Value(function(w4919, "", 1, {}, 2))}; call(at11_36116, undefined, t74624, uint32_t(3)); });
}
if (truthy(get(s2_36121, NM(2085), SITE(47430)))) {
(void)({ const Value t74625[] = {Value((num(get(P14_36118, NM(127), SITE(47431))) - 0.4)), Value((G.HIGH7_4512 - 0.02)), Value(function(w4921, "", 1, {t_36122}, 2))}; call(at11_36116, undefined, t74625, uint32_t(3)); });
}
}
}
if (equal(where_36115, TX(676))) {
{
if (truthy(get(s2_36121, NM(1599), SITE(47432)))) {
(void)({ const Value t74626 = p_36117; ({ const Value t74627[] = {({ const Value t74628[] = {Value((num(get(P14_36118, NM(330), SITE(47433))) - 0.2))}; call(X_36120, undefined, t74628, uint32_t(1)); }), Value(({ Value t74629 = get(V3_36119, NM(33), SITE(47434)); (num(t74629) - (0.04 * num(k_36123))); })), Value(function(w4923, "", 1, {}, 2))}; invoke(t74626, NM(6), SITE(47435), t74627, uint32_t(3)); }); });
}
if (truthy(({ const Value t74630 = get(s2_36121, NM(2093), SITE(47436)); !truthy(t74630) ? t74630 : Value(!truthy(get(c2_36114, NM(100), SITE(47437)))); }))) {
{
double u_36135 = Jmod((num(t_36122) * 0.02), 1.0); Value a2_36136 = ({ const Value t74631[] = {Value((num(get(P14_36118, NM(37), SITE(47438))) - 0.3)), add(get(P14_36118, NM(422), SITE(47439)), Value(0.3)), Value(u_36135)}; call(G.mix23_4504, undefined, t74631, uint32_t(3)); });
(void)({ const Value t74632 = p_36117; ({ const Value t74633[] = {({ const Value t74634[] = {a2_36136}; call(X_36120, undefined, t74634, uint32_t(1)); }), get(V3_36119, NM(33), SITE(47440)), Value(function(w4924, "", 1, {t_36122}, 2))}; invoke(t74632, NM(6), SITE(47441), t74633, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t74635 = get(s2_36121, NM(2094), SITE(47442)); !truthy(t74635) ? t74635 : Value(!truthy(get(c2_36114, NM(100), SITE(47443)))); }))) {
(void)({ const Value t74636 = p_36117; ({ const Value t74637[] = {({ const Value t74638[] = {add(get(get(get(P14_36118, NM(6), SITE(47444)), NM(1422), SITE(47445)), NM(0), SITE(47446)), Value(0.8))}; call(X_36120, undefined, t74638, uint32_t(1)); }), Value(({ Value t74639 = get(V3_36119, NM(808), SITE(47447)); (num(t74639) - (num(get(P14_36118, NM(38), SITE(47448))) * num(k_36123))); })), Value(function(w4925, "", 1, {t_36122}, 2))}; invoke(t74636, NM(6), SITE(47449), t74637, uint32_t(3)); }); });
}
}
}
return undefined;
}
Value w4916(const Call& c) { (void)c;  return Value(f4916(c[0], c[1], c[2])); }
// shedBlown 147386
Value w4966(const Call& c) { Globals& G = *now_; (void)c;     const Value t75053 = c[0]; needObject(t75053); Value P14_36259 = get(t75053, NM(99), SITE(47628)); 
Value X_36260 = add(get(P14_36259, NM(127), SITE(47629)), Value(0.05)); Value r_36261 = ({ const Value t75054[] = {TX(2596), add(X_36260, Value(1.15))}; construct(G.Way2_4397, t75054, uint32_t(2)); }); Value y_36262 = ({ const Value t75055[] = {TX(2701), Value((num(X_36260) - 2.3))}; construct(G.Way2_4397, t75055, uint32_t(2)); });
(void)({ const Value t75066 = ({ const Value t75064 = ({ const Value t75062 = ({ const Value t75060 = ({ const Value t75058 = ({ const Value t75056 = r_36261; ({ const Value t75057[] = {Value((-1.0))}; invoke(t75056, NM(117), SITE(47630), t75057, uint32_t(1)); }); }); ({ const Value t75059[] = {TX(773), Value(3.0)}; invoke(t75058, NM(899), SITE(47631), t75059, uint32_t(2)); }); }); ({ const Value t75061[] = {TX(3644), Value(1.3), made(SHAPE(793), {made(SHAPE(794), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t75060, NM(899), SITE(47632), t75061, uint32_t(3)); }); }); ({ const Value t75063[] = {TX(930), Value(9.0)}; invoke(t75062, NM(899), SITE(47633), t75063, uint32_t(2)); }); }); ({ const Value t75065[] = {TX(803), Value(40.0)}; invoke(t75064, NM(899), SITE(47634), t75065, uint32_t(2)); }); }); invoke(t75066, NM(85), SITE(47635), nullptr, uint32_t(0)); });
(void)({ const Value t75077 = ({ const Value t75075 = ({ const Value t75073 = ({ const Value t75071 = ({ const Value t75069 = ({ const Value t75067 = y_36262; ({ const Value t75068[] = {Value((num(X_36260) - 1.2)), Value(0.9)}; invoke(t75067, NM(895), SITE(47636), t75068, uint32_t(2)); }); }); ({ const Value t75070[] = {Value(1.0)}; invoke(t75069, NM(117), SITE(47637), t75070, uint32_t(1)); }); }); ({ const Value t75072[] = {TX(208), Value(4.0)}; invoke(t75071, NM(899), SITE(47638), t75072, uint32_t(2)); }); }); ({ const Value t75074[] = {TX(799), Value(1.4)}; invoke(t75073, NM(899), SITE(47639), t75074, uint32_t(2)); }); }); ({ const Value t75076[] = {TX(4075), Value(40.0)}; invoke(t75075, NM(899), SITE(47640), t75076, uint32_t(2)); }); }); invoke(t75077, NM(85), SITE(47641), nullptr, uint32_t(0)); });
return made(SHAPE(795), {Value(15.6), listed({Value(7.2), Value(12.2)}), Value(function(w4967, "view", 1, {X_36260}, 2)), listed({listed({Value(0.3), TX(2596), TX(4081)}), listed({Value(7.7), TX(2596), TX(4078)})}), listed({listed({Value(3.02), TX(641), Value(5.0)}), listed({Value(10.9), TX(997)})}), Value(function(w4968, "at", 1, {r_36261, y_36262, X_36260}, 0))});
}
// fx 147597
Value w5010(const Call& c) { Globals& G = *now_; (void)c;   const Value d_36396 = c.fn->held_()[0]; const Value G14_36398 = c.fn->held_()[1]; const Value t_36404 = c.fn->held_()[2];  Value x_36407 = c[0]; Value V3_36408 = c[1]; 
if (equal(get(d_36396, NM(88), SITE(47828)), TX(4092))) {
(void)({ const Value t75320[] = {x_36407, V3_36408, G14_36398, t_36404, Value(0.5)}; call(G.fumes2_4589, undefined, t75320, uint32_t(5)); });
}
return undefined;
}
// function 147625
Value w5016(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36422 = c.fn->held_()[0];  Value q2_36429 = c[0]; 
return ({ const Value t75352[] = {t_36422, q2_36429, add(q2_36429, Value(0.35))}; call(G.on6_4557, undefined, t75352, uint32_t(3)); });
}
// function 147798
Value w5086(const Call& c) { (void)c;   const Value P14_36606 = c.fn->held_()[0];  Value p_36631 = c[0]; 
(void)({ const Value t75669 = p_36631; ({ const Value t75670[] = {glue({TX(2295), Value((num(get(P14_36606, NM(37), SITE(48077))) - 0.2)), TX(4144), Value((num(get(P14_36606, NM(127), SITE(48078))) - 2.7)), TX(4145), Value((num(get(P14_36606, NM(127), SITE(48079))) - 1.9)), TX(4146), get(P14_36606, NM(127), SITE(48080)), TX(4147), add(get(P14_36606, NM(422), SITE(48081)), Value(1.0)), TX(4148), Value((num(get(P14_36606, NM(37), SITE(48082))) - 0.2)), TX(3404)}), TX(4149), Value(0.0)}; invoke(t75669, NM(285), SITE(48083), t75670, uint32_t(3)); }); });
return undefined;
}
// rub 148373
Value f5208(Value c2_37107) { 
const Value t76564 = c2_37107; needObject(t76564); Value G14_37108 = get(t76564, NM(540), SITE(48605)); Value bike_37109 = get(G14_37108, NM(1148), SITE(48606)); Value X_37110 = (truthy(bike_37109) ? add(get(G14_37108, NM(1805), SITE(48607)), Value(0.12)) : Value((({ Value t76565 = get(get(G14_37108, NM(473), SITE(48608)), NM(0), SITE(48609)); (num(t76565) - num(get(get(G14_37108, NM(473), SITE(48610)), NM(313), SITE(48611)))); }) - 0.3))); double y_37111 = (truthy(bike_37109) ? (num(get(G14_37108, NM(543), SITE(48612))) * 0.62) : Jmax(0.42, num(add(get(G14_37108, NM(642), SITE(48613)), Value(0.3))))); double mx_37112 = (num(X_37110) - 0.62);
return made(SHAPE(758), {TX(472), listed({X_37110, Value(0.85), Value(1.8)}), Value(4.2), listed({Value(0.6), Value(2.9)}), listed({listed({Value(0.7), get(c2_37107, NM(886), SITE(48614)), TX(3646)})}), listed({listed({Value(0.0), TX(4234), Value(0.0), Value(0.5), Value(3.3)})}), Value(function(w5209, "at", 1, {c2_37107, Value(mx_37112), X_37110, Value(y_37111)}, 0))});
}
// keep2 151445
Value f5352(Value store5_37711, Value s2_37712, Value f3_37713) { Globals& G = *now_; 
Value m3_37714 = ({ const Value t77602 = store5_37711; ({ const Value t77603[] = {TX(4334), Value(object())}; invoke(t77602, NM(325), SITE(49399), t77603, uint32_t(2)); }); }); Value l_37715 = ({ const Value t77604 = get(s2_37712, NM(1901), SITE(49400)); ({ const Value t77605[] = {Value((-1.0))}; invoke(t77604, NM(6), SITE(49401), t77605, uint32_t(1)); }); });
if (!truthy(l_37715)) {
return undefined;
}
Value k_37716 = ({ const Value t77606[] = {s2_37712, l_37715}; call(G.line7_4747, undefined, t77606, uint32_t(2)); }); Value q2_37717 = ({ const Value t77608 = m3_37714; const Value t77609 = k_37716; Value t77607 = element(t77608, t77609); if (!truthy(t77607)) { t77607 = Value(array()); put(t77608, t77609, t77607); } t77607; });
if (!truthy(({ const Value t77610 = q2_37717; ({ const Value t77611[] = {Value(function(w5353, "", 1, {f3_37713}, 2))}; invoke(t77610, NM(8), SITE(49402), t77611, uint32_t(1)); }); }))) {
(void)({ const Value t77612 = q2_37717; ({ const Value t77613[] = {f3_37713}; invoke(t77612, NM(5), SITE(49403), t77613, uint32_t(1)); }); });
}
Value all6_37718 = ({ const Value t77614 = global(NM(2), SITE(49404)); ({ const Value t77615[] = {m3_37714}; invoke(t77614, NM(557), SITE(49405), t77615, uint32_t(1)); }); });
while (less(lengthOf(all6_37718, SITE(49406)), Value(60.0), 1)) {
(void)eraseAt(m3_37714, ({ const Value t77616 = all6_37718; invoke(t77616, NM(369), SITE(49407), nullptr, uint32_t(0)); }));
}
(void)({ const Value t77617 = store5_37711; ({ const Value t77618[] = {TX(4334), m3_37714}; invoke(t77617, NM(328), SITE(49408), t77618, uint32_t(2)); }); });
return undefined;
}
// function 156126
Value w5368(const Call& c) { Globals& G = *now_; (void)c;     const Value t77848 = listOf(c[0]); Value k_37796 = element(t77848, 0.0); Value v_37797 = element(t77848, 1.0); 
return ({ const Value t77849 = G.host3_4939; ({ const Value t77850[] = {TX(2552), made(SHAPE(946), {k_37796, v_37797})}; invoke(t77849, NM(2174), SITE(49637), t77850, uint32_t(2)); }); });
}
// function 156646
Value w5397(const Call& c) { (void)c;   Box* id_37880 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_37879 = c.fn->held_()[1]; const Value set7_37881 = c.fn->held_()[2]; const Value el2_37878 = c.fn->held_()[3];  Value e_37889 = c[0]; 
if (({ Value t78201 = get(e_37889, NM(2220), SITE(50046)); equal(t78201, id_37880->v); })) {
{
(void)(id_37880->v = null);
if (equal(key7_37879, TX(4426))) {
(void)f5398(Value(false));
}
(void)f5393(Value(0.0), key7_37879, el2_37878);
}
}
return undefined;
}
// contains 10
Value w5441(const Call& c) { (void)c;      
return Value(false);
}
// mark 164
Value w5476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_38066 = c[0]; 
if (!truthy(get(self, NM(84), SITE(51455)))) {
return undefined;
}
Value t_38067 = call(G.now_7, undefined, nullptr, uint32_t(0)); double d_38068 = (num(t_38067) - num(get(self, NM(2320), SITE(51456))));
(void)({ const Value t79477 = t_38067; set(self, NM(2320), t79477, SITE(51457)); t79477; });
(void)({ Value t79480 = get(self, NM(702), SITE(51459)); ({ const Value t79479 = add(({ const Value t79478 = element(get(self, NM(702), SITE(51458)), k_38066); truthy(t79478) ? t79478 : Value(0.0); }), Value(d_38068)); put(t79480, k_38066, t79479); t79479; }); });
return undefined;
}
// function 223
Value w5480(const Call& c) { (void)c;     const Value t79580 = listOf(c[0]); Value k_38086 = element(t79580, 0.0); Value v_38087 = element(t79580, 1.0); 
return add(k_38086, Value(Jround(num(v_38087))));
}
// near 959
Value w5561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_38470 = c[0]; 
const Value t80397 = K_38470; needObject(t80397); Value c2_38471 = get(t80397, NM(127), SITE(52236)); Value f3_38472 = get(t80397, NM(101), SITE(52237)); Value dz_38473 = get(t80397, NM(409), SITE(52238)); Value PX_38474 = get(t80397, NM(419), SITE(52239)); Value PY_38475 = get(t80397, NM(420), SITE(52240)); Value world_38476 = get(t80397, NM(308), SITE(52241)); Value s2_38477 = get(t80397, NM(283), SITE(52242)); Value L2_38478 = get(t80397, NM(97), SITE(52243)); Value css11_38479 = get(t80397, NM(359), SITE(52244)); Value mixc12_38480 = get(t80397, NM(360), SITE(52245)); Value bot_38481 = get(t80397, NM(417), SITE(52246)); Value box10_38482 = get(t80397, NM(259), SITE(52247)); Value right_38483 = get(t80397, NM(422), SITE(52248)); Value here3_38484 = get(t80397, NM(309), SITE(52249)); double v_38485 = std::fabs(num(get(K_38470, NM(321), SITE(52250)))); Value q2_38486 = ({ const Value t80398[] = {Value(v_38485), Value(9.0), Value(26.0)}; call(G.ease_27, undefined, t80398, uint32_t(3)); });
if ((v_38485 > 14.0)) {
(void)({ const Value t80399 = self; ({ const Value t80400[] = {K_38470, Value(({ Value t80402 = get(K_38470, NM(824), SITE(52251)); (num(t80402) - (({ double t80401 = Jsign(num(get(K_38470, NM(1381), SITE(52252)))); (t80401 * num(get(K_38470, NM(11), SITE(52253)))); }) * 0.5)); })), get(K_38470, NM(1381), SITE(52254)), Value(16.0), Value(30.0), Value(1.0)}; invoke(t80399, NM(2367), SITE(52255), t80400, uint32_t(6)); }); });
}
if (truthy(lengthOf(get(self, NM(330), SITE(52256)), SITE(52257)))) {
{ double n3_38498 = 0.0;
for (; (n3_38498 < 3.0); (n3_38498 = (n3_38498 + 1.0))) {
{
(void)({ const Value t80404 = c2_38471; invoke(t80404, NM(148), SITE(52258), nullptr, uint32_t(0)); });
bool any2_38499 = false;
for (Walk t80405(get(self, NM(330), SITE(52259))); t80405.next();) { Value l_38500 = t80405.now();
{
if (({ Value t80406 = get(l_38500, NM(127), SITE(52260)); !equal(t80406, Value(n3_38498)); })) {
continue;
}
double m3_38501 = (num(f3_38472) / num(add(get(l_38500, NM(298), SITE(52261)), dz_38473))); Value x_38502 = ({ const Value t80407[] = {get(l_38500, NM(300), SITE(52262)), get(l_38500, NM(298), SITE(52263))}; call(PX_38474, undefined, t80407, uint32_t(2)); }); Value y_38503 = ({ const Value t80408[] = {({ Value t80411 = ({ const Value t80409 = world_38476; ({ const Value t80410[] = {get(l_38500, NM(300), SITE(52264))}; invoke(t80409, NM(481), SITE(52265), t80410, uint32_t(1)); }); }); add(t80411, get(l_38500, NM(349), SITE(52266))); }), get(l_38500, NM(298), SITE(52267))}; call(PY_38475, undefined, t80408, uint32_t(2)); }); double r_38504 = ({ double t80413 = ((0.11 * m3_38501) * Jmin(1.0, (num(get(l_38500, NM(89), SITE(52268))) * 6.0))); (t80413 * Jmin(1.0, (({ Value t80412 = get(l_38500, NM(85), SITE(52269)); (num(t80412) - num(get(l_38500, NM(89), SITE(52270)))); }) * 3.0))); }); double a2_38505 = (std::cos(num(get(l_38500, NM(80), SITE(52271)))) * r_38504); double b_38506 = ((std::sin((num(get(l_38500, NM(80), SITE(52272))) * 0.7)) * r_38504) * 0.8);
if ((less(x_38502, Value((num(get(box10_38482, NM(0), SITE(52273))) - 5.0)), 0) || less(x_38502, add(right_38483, Value(5.0)), 1))) {
continue;
}
(void)({ const Value t80414 = c2_38471; ({ const Value t80415[] = {Value((num(x_38502) - a2_38505)), Value((num(y_38503) - b_38506))}; invoke(t80414, NM(149), SITE(52274), t80415, uint32_t(2)); }); });
(void)({ const Value t80416 = c2_38471; ({ const Value t80417[] = {add(x_38502, Value(a2_38505)), add(y_38503, Value(b_38506))}; invoke(t80416, NM(62), SITE(52275), t80417, uint32_t(2)); }); });
(void)(any2_38499 = true);
}
}
if (any2_38499) {
{
(void)({ const Value t80422 = ({ const Value t80418[] = {({ const Value t80419 = L2_38478; ({ const Value t80420[] = {({ Value t80421 = listed({listed({Value(196.0), Value(122.0), Value(52.0)}), listed({Value(170.0), Value(134.0), Value(60.0)}), listed({Value(128.0), Value(96.0), Value(58.0)})}); element(t80421, n3_38498); })}; invoke(t80419, NM(393), SITE(52276), t80420, uint32_t(1)); }); }), Value(0.9)}; call(css11_38479, undefined, t80418, uint32_t(2)); }); set(c2_38471, NM(146), t80422, SITE(52277)); t80422; });
(void)({ const double t80423 = 1.5; set(c2_38471, NM(147), Value(t80423), SITE(52278)); t80423; });
(void)({ const Value t80424 = c2_38471; invoke(t80424, NM(150), SITE(52279), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const bool t80425 = (!truthy(get(self, NM(1435), SITE(52280))) || less(q2_38486, Value(0.02), 0)); t80425 ? Value(t80425) : get(here3_38484, NM(569), SITE(52281)); }))) {
return undefined;
}
Value RR_38487 = ({ Value t80426 = get(K_38470, NM(487), SITE(52282)); element(t80426, get(here3_38484, NM(491), SITE(52283))); });
if (truthy(({ const Value t80427 = get(RR_38487, NM(290), SITE(52284)); truthy(t80427) ? t80427 : Value((std::fabs((num(dz_38473) - num(get(self, NM(107), SITE(52285))))) > 0.5)); }))) {
return undefined;
}
double sm_38488 = (v_38485 * 0.03); Value open10_38489 = Value(function(w5562, "open10", 1, {K_38470, self}, 2)); double side7_38490 = (1.0 - (0.35 * num(get(K_38470, NM(445), SITE(52286)))));
Value leaf4_38491 = ({ const Value t80428 = K_38470; ({ const Value t80429[] = {({ const Value t80430 = L2_38478; ({ const Value t80431[] = {({ const Value t80432 = K_38470; ({ const Value t80433[] = {({ const Value t80436 = ({ const Value t80434 = K_38470; ({ const Value t80435[] = {get(RR_38487, NM(1386), SITE(52287))}; invoke(t80434, NM(916), SITE(52288), t80435, uint32_t(1)); }); }); truthy(t80436) ? t80436 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t80432, NM(463), SITE(52289), t80433, uint32_t(1)); }); })}; invoke(t80430, NM(393), SITE(52290), t80431, uint32_t(1)); }); })}; invoke(t80428, NM(405), SITE(52291), t80429, uint32_t(1)); }); }); Value dark4_38492 = ({ const Value t80437[] = {leaf4_38491, G.BLACK_64, Value(0.34)}; call(mixc12_38480, undefined, t80437, uint32_t(3)); });
{ double e_38509 = 0.0;
for (; (e_38509 < 5.0); (e_38509 = (e_38509 + 1.0))) {
{
double z_38510 = (18.2 - (e_38509 * 2.1)); double m3_38511 = (num(f3_38472) / num(add(Value(z_38510), dz_38473))); Value y02_38512 = ({ const Value t80439[] = {({ const Value t80440 = world_38476; ({ const Value t80441[] = {s2_38477}; invoke(t80440, NM(481), SITE(52292), t80441, uint32_t(1)); }); }), Value(z_38510)}; call(PY_38475, undefined, t80439, uint32_t(2)); });
if (({ double t80442 = (num(y02_38512) - (0.5 * m3_38511)); less(Value(t80442), add(bot_38481, Value(3.0)), 1); })) {
break;
}
const Value t80443 = listOf(f5563(z_38510, s2_38477, PX_38474, box10_38482, dz_38473, f3_38472, right_38483)); Value a2_38513 = element(t80443, 0.0); Value b_38514 = element(t80443, 1.0); double gap3_38515 = (0.9 + (0.34 * e_38509));
(void)({ const Value t80444 = c2_38471; invoke(t80444, NM(148), SITE(52293), nullptr, uint32_t(0)); });
{ double i_38516 = std::floor(((num(a2_38513) - sm_38488) / gap3_38515));
for (; ({ double t80446 = i_38516; (t80446 <= ((num(b_38514) / gap3_38515) + 1.0)); }); (i_38516 = (i_38516 + 1.0))) {
{
Value r_38517 = ({ const Value t80447[] = {get(world_38476, NM(296), SITE(52294)), Value((1520.0 + e_38509)), Value(i_38516)}; call(G.hash_28, undefined, t80447, uint32_t(3)); });
if (less(r_38517, Value(0.7), 1)) {
continue;
}
double X_38518 = (({ double t80448 = i_38516; (t80448 + (num(r_38517) / 0.7)); }) * gap3_38515);
if ((!truthy(Jmod(i_38516, 9.0)) && !truthy(({ const Value t80449[] = {Value(X_38518)}; call(open10_38489, undefined, t80449, uint32_t(1)); })))) {
continue;
}
double y_38519 = ({ Value t80454 = ({ const Value t80450[] = {({ const Value t80451 = world_38476; ({ const Value t80452[] = {Value(X_38518)}; invoke(t80451, NM(481), SITE(52295), t80452, uint32_t(1)); }); }), Value(z_38510)}; call(PY_38475, undefined, t80450, uint32_t(2)); }); (num(t80454) - ((0.04 + (0.42 * num(({ const Value t80453[] = {get(world_38476, NM(296), SITE(52296)), Value((1526.0 + e_38509)), Value(i_38516)}; call(G.hash_28, undefined, t80453, uint32_t(3)); })))) * m3_38511)); }); double W6_38520 = (sm_38488 * (0.5 + (0.56 * num(({ const Value t80455[] = {get(world_38476, NM(296), SITE(52297)), Value((1523.0 + e_38509)), Value(i_38516)}; call(G.hash_28, undefined, t80455, uint32_t(3)); })))));
if (less(Value(y_38519), add(bot_38481, Value(1.0)), 1)) {
continue;
}
(void)({ const Value t80456 = c2_38471; ({ const Value t80457[] = {({ const Value t80458[] = {Value((X_38518 - W6_38520)), Value(z_38510)}; call(PX_38474, undefined, t80458, uint32_t(2)); }), Value((y_38519 - (({ Value t80463 = ({ const Value t80459 = world_38476; ({ const Value t80460[] = {Value((X_38518 - W6_38520))}; invoke(t80459, NM(481), SITE(52298), t80460, uint32_t(1)); }); }); (num(t80463) - num(({ const Value t80461 = world_38476; ({ const Value t80462[] = {Value(X_38518)}; invoke(t80461, NM(481), SITE(52299), t80462, uint32_t(1)); }); }))); }) * m3_38511)))}; invoke(t80456, NM(149), SITE(52300), t80457, uint32_t(2)); }); });
(void)({ const Value t80464 = c2_38471; ({ const Value t80465[] = {({ const Value t80466[] = {Value((X_38518 + W6_38520)), Value(z_38510)}; call(PX_38474, undefined, t80466, uint32_t(2)); }), Value((y_38519 - (({ Value t80471 = ({ const Value t80467 = world_38476; ({ const Value t80468[] = {Value((X_38518 + W6_38520))}; invoke(t80467, NM(481), SITE(52301), t80468, uint32_t(1)); }); }); (num(t80471) - num(({ const Value t80469 = world_38476; ({ const Value t80470[] = {Value(X_38518)}; invoke(t80469, NM(481), SITE(52302), t80470, uint32_t(1)); }); }))); }) * m3_38511)))}; invoke(t80464, NM(62), SITE(52303), t80465, uint32_t(2)); }); });
}
} }
(void)({ const Value t80474 = ({ const Value t80472[] = {(truthy(double(i32(e_38509) & i32(1.0))) ? dark4_38492 : ({ const Value t80473[] = {leaf4_38491, G.WHITE_65, Value((0.1 * num(get(L2_38478, NM(389), SITE(52304)))))}; call(mixc12_38480, undefined, t80473, uint32_t(3)); })), Value(((0.55 * num(q2_38486)) * side7_38490))}; call(css11_38479, undefined, t80472, uint32_t(2)); }); set(c2_38471, NM(146), t80474, SITE(52305)); t80474; });
(void)({ const double t80475 = (1.3 + (0.35 * e_38509)); set(c2_38471, NM(147), Value(t80475), SITE(52306)); t80475; });
(void)({ const Value t80476 = c2_38471; invoke(t80476, NM(150), SITE(52307), nullptr, uint32_t(0)); });
}
} }
Value trees2_38494 = ({ const Value t80477 = get(RR_38487, NM(868), SITE(52308)); truthy(t80477) ? t80477 : Value(0.0); });
Value low9_38496 = ({ const Value t80478[] = {Value(v_38485), Value(18.0), Value(32.0)}; call(G.ease_27, undefined, t80478, uint32_t(3)); });
if (((((!truthy(get(get(world_38476, NM(287), SITE(52309)), NM(1316), SITE(52310))) && !truthy(get(RR_38487, NM(594), SITE(52311)))) && !truthy(get(RR_38487, NM(1118), SITE(52312)))) && less(trees2_38494, Value(0.05), 1)) && less(low9_38496, Value(0.02), 1))) {
{
const Value t80479 = listOf(f5563(14.0, s2_38477, PX_38474, box10_38482, dz_38473, f3_38472, right_38483)); Value a2_38539 = element(t80479, 0.0); Value b_38540 = element(t80479, 1.0); double gap3_38541 = 19.0;
{ double i_38542 = std::floor((num(a2_38539) / gap3_38541));
for (; ({ double t80481 = i_38542; (t80481 <= (num(b_38540) / gap3_38541)); }); (i_38542 = (i_38542 + 1.0))) {
{
Value r_38543 = ({ const Value t80482[] = {get(world_38476, NM(296), SITE(52313)), Value(1532.0), Value(i_38542)}; call(G.hash_28, undefined, t80482, uint32_t(3)); });
if (less(r_38543, Value((0.1 + (0.6 * num(trees2_38494)))), 1)) {
continue;
}
(void)({ double t80489 = (num(({ double t80484 = i_38542; add(Value(t80484), ({ const Value t80483[] = {get(world_38476, NM(296), SITE(52314)), Value(1533.0), Value(i_38542)}; call(G.hash_28, undefined, t80483, uint32_t(3)); })); })) * gap3_38541); double t80490 = (13.5 + (3.5 * num(({ const Value t80485[] = {get(world_38476, NM(296), SITE(52315)), Value(1534.0), Value(i_38542)}; call(G.hash_28, undefined, t80485, uint32_t(3)); })))); double t80491 = (1.8 + (2.6 * num(({ const Value t80486[] = {get(world_38476, NM(296), SITE(52316)), Value(1535.0), Value(i_38542)}; call(G.hash_28, undefined, t80486, uint32_t(3)); })))); double t80492 = (0.7 + (0.9 * num(({ const Value t80487[] = {get(world_38476, NM(296), SITE(52317)), Value(1536.0), Value(i_38542)}; call(G.hash_28, undefined, t80487, uint32_t(3)); })))); Value t80493 = ({ const Value t80488[] = {leaf4_38491, G.BLACK_64, Value((0.16 + (0.22 * num(r_38543))))}; call(mixc12_38480, undefined, t80488, uint32_t(3)); }); f5564(t80489, t80490, t80491, t80492, t80493, true, Value((0.8 * num(low9_38496))), f3_38472, dz_38473, sm_38488, PX_38474, PY_38475, world_38476, q2_38486, box10_38482, right_38483, open10_38489, c2_38471, css11_38479); });
}
} }
}
}
Value tall_38497 = ({ const Value t80494[] = {Value(v_38485), Value(25.0), Value(38.0)}; call(G.ease_27, undefined, t80494, uint32_t(3)); });
if ((((less(trees2_38494, Value(0.35), 1) && !truthy(get(RR_38487, NM(594), SITE(52318)))) && !truthy(get(RR_38487, NM(1118), SITE(52319)))) && less(tall_38497, Value(0.02), 1))) {
{
const Value t80495 = listOf(f5563(10.5, s2_38477, PX_38474, box10_38482, dz_38473, f3_38472, right_38483)); Value a2_38544 = element(t80495, 0.0); Value b_38545 = element(t80495, 1.0); double gap3_38546 = 170.0;
{ double i_38547 = (std::floor((num(a2_38544) / gap3_38546)) - 1.0);
for (; ({ double t80497 = i_38547; (t80497 <= (num(b_38545) / gap3_38546)); }); (i_38547 = (i_38547 + 1.0))) {
{
Value r_38548 = ({ const Value t80498[] = {get(world_38476, NM(296), SITE(52320)), Value(1540.0), Value(i_38547)}; call(G.hash_28, undefined, t80498, uint32_t(3)); });
if (less(r_38548, Value(0.5), 0)) {
(void)({ double t80504 = (num(({ double t80500 = i_38547; add(Value(t80500), ({ const Value t80499[] = {get(world_38476, NM(296), SITE(52321)), Value(1541.0), Value(i_38547)}; call(G.hash_28, undefined, t80499, uint32_t(3)); })); })) * gap3_38546); f5564(t80504, 10.5, 0.36, 14.0, ({ const Value t80501[] = {({ const Value t80502 = L2_38478; ({ const Value t80503[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t80502, NM(393), SITE(52322), t80503, uint32_t(1)); }); }), G.BLACK_64, Value(0.35)}; call(mixc12_38480, undefined, t80501, uint32_t(3)); }), false, tall_38497, f3_38472, dz_38473, sm_38488, PX_38474, PY_38475, world_38476, q2_38486, box10_38482, right_38483, open10_38489, c2_38471, css11_38479); });
}
}
} }
}
}
if (((less(get(here3_38484, NM(294), SITE(52323)), Value(12.0), 1) && less(get(here3_38484, NM(293), SITE(52324)), Value(0.05), 0)) && less(get(K_38470, NM(136), SITE(52325)), Value(0.4), 0))) {
{
(void)({ const Value t80505 = c2_38471; invoke(t80505, NM(148), SITE(52326), nullptr, uint32_t(0)); });
const Value t80506 = listOf(f5563(9.0, s2_38477, PX_38474, box10_38482, dz_38473, f3_38472, right_38483)); Value a2_38549 = element(t80506, 0.0); Value b_38550 = element(t80506, 1.0); double gap3_38551 = 7.0;
{ double i_38552 = std::floor((num(a2_38549) / gap3_38551));
for (; ({ double t80508 = i_38552; (t80508 <= (num(b_38550) / gap3_38551)); }); (i_38552 = (i_38552 + 1.0))) {
{
Value r_38553 = ({ const Value t80509[] = {get(world_38476, NM(296), SITE(52327)), Value(1550.0), Value(i_38552)}; call(G.hash_28, undefined, t80509, uint32_t(3)); });
if (less(r_38553, Value(0.3), 1)) {
continue;
}
double z_38554 = (8.0 + ((5.0 * num(r_38553)) / 0.3)); double X_38555 = (num(({ double t80511 = i_38552; add(Value(t80511), ({ const Value t80510[] = {get(world_38476, NM(296), SITE(52328)), Value(1551.0), Value(i_38552)}; call(G.hash_28, undefined, t80510, uint32_t(3)); })); })) * gap3_38551); double m3_38556 = (num(f3_38472) / num(add(Value(z_38554), dz_38473))); Value x_38557 = ({ const Value t80512[] = {Value(X_38555), Value(z_38554)}; call(PX_38474, undefined, t80512, uint32_t(2)); }); Value y_38558 = ({ const Value t80513[] = {Value((num(get(K_38470, NM(705), SITE(52329))) - 30.0)), bot_38481, ({ const Value t80514[] = {get(world_38476, NM(296), SITE(52330)), Value(1552.0), Value(i_38552)}; call(G.hash_28, undefined, t80514, uint32_t(3)); })}; call(G.mix_25, undefined, t80513, uint32_t(3)); }); double l_38559 = ((sm_38488 * m3_38556) * 0.5);
(void)({ const Value t80515 = c2_38471; ({ const Value t80516[] = {Value((num(x_38557) - l_38559)), y_38558}; invoke(t80515, NM(149), SITE(52331), t80516, uint32_t(2)); }); });
(void)({ const Value t80517 = c2_38471; ({ const Value t80518[] = {add(x_38557, Value(l_38559)), add(y_38558, Value(((num(({ const Value t80519[] = {get(world_38476, NM(296), SITE(52332)), Value(1553.0), Value(i_38552)}; call(G.hash_28, undefined, t80519, uint32_t(3)); })) - 0.5) * 3.0)))}; invoke(t80517, NM(62), SITE(52333), t80518, uint32_t(2)); }); });
}
} }
(void)({ const Value t80523 = ({ const Value t80520[] = {({ const Value t80521[] = {get(L2_38478, NM(92), SITE(52334)), G.WHITE_65, Value(0.5)}; call(mixc12_38480, undefined, t80521, uint32_t(3)); }), Value(({ double t80522 = (0.17 * num(q2_38486)); (t80522 * (0.4 + (0.6 * num(get(L2_38478, NM(389), SITE(52335)))))); }))}; call(css11_38479, undefined, t80520, uint32_t(2)); }); set(c2_38471, NM(146), t80523, SITE(52336)); t80523; });
(void)({ const double t80524 = 1.0; set(c2_38471, NM(147), Value(t80524), SITE(52337)); t80524; });
(void)({ const Value t80525 = c2_38471; invoke(t80525, NM(150), SITE(52338), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lines 1749
Value w5648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_38897 = c[0]; Value t_38898 = c[1]; 
const Value t81352 = get(self, NM(283), SITE(53112)); needObject(t81352); Value w_38899 = get(t81352, NM(32), SITE(53113)); Value h4_38900 = get(t81352, NM(103), SITE(53114)); Value B8_38901 = get(self, NM(671), SITE(53115)); double cols_38902 = (truthy(({ const Value t81353 = B8_38901; !truthy(t81353) ? t81353 : Value(less(w_38899, Value(290.0), 0)); })) ? 3.0 : 4.0); Value desk_38903 = ({ const Value t81354 = B8_38901; truthy(t81354) ? t81354 : Value(!truthy(call(G.there_138, undefined, nullptr, uint32_t(0)))); }); const Value t81356 = listOf((truthy(desk_38903) ? listed({Value(((num(w_38899) - (14.0 * (cols_38902 - 1.0))) / cols_38902)), Value(1.0)}) : ({ const Value t81355[] = {w_38899}; call(G.flanks_141, undefined, t81355, uint32_t(1)); }))); Value fw_38904 = element(t81356, 0.0); Value second2_38905 = element(t81356, 1.0); Value cw_38906 = fw_38904;
if (!truthy(cw_38906)) {
return undefined;
}
double rows2_38907 = (truthy(desk_38903) ? 2.0 : Jmax(1.0, Jmin(4.0, std::floor((num(h4_38900) / 36.0))))); double n3_38908 = ({ double t81357 = (truthy(desk_38903) ? (cols_38902 * 2.0) : (truthy(second2_38905) ? (rows2_38907 * 2.0) : rows2_38907)); Jmin(t81357, num(lengthOf(get(self, NM(127), SITE(53116)), SITE(53117)))); }); double L2_38909 = (truthy(second2_38905) ? std::ceil((n3_38908 / 2.0)) : n3_38908); Value side7_38910 = (truthy(({ const Value t81359 = ({ const Value t81358 = second2_38905; !truthy(t81358) ? t81358 : get(G.EYE_142, NM(2158), SITE(53118)); }); !truthy(t81359) ? t81359 : Value(!truthy(desk_38903)); })) ? add(cw_38906, Value(14.0)) : Value((num(w_38899) - num(cw_38906)))); double ch2_38911 = ({ double t81360 = (truthy(B8_38901) ? 54.0 : (truthy(desk_38903) ? 47.0 : 39.0)); Jmin(t81360, ((num(h4_38900) - (truthy(B8_38901) ? (truthy(get(G.low_136, NM(2223), SITE(53119))) ? 42.0 : 26.0) : 2.0)) / rows2_38907)); }); Value fz_38912 = (truthy(desk_38903) ? ({ const Value t81361[] = {Value((num(cw_38906) * 0.27)), Value(13.5), Value(20.0)}; call(G.clamp2_116, undefined, t81361, uint32_t(3)); }) : Value(15.5)); double y02_38913 = (truthy(B8_38901) ? (truthy(get(G.HUD_139, NM(1476), SITE(53120))) ? (num(h4_38900) - 2.0) : (num(h4_38900) - (ch2_38911 * 2.0))) : ((num(h4_38900) - (ch2_38911 * (truthy(desk_38903) ? 2.0 : L2_38909))) / 2.0)); Value at11_38914 = (truthy(desk_38903) ? Value(function(w5649, "", 1, {Value(cols_38902), cw_38906, Value(y02_38913), Value(ch2_38911)}, 2)) : Value(function(w5650, "", 1, {Value(L2_38909), side7_38910, Value(y02_38913), Value(ch2_38911)}, 2)));
(void)({ const Value t81362 = TX(1753); set(x_38897, NM(55), t81362, SITE(53121)); t81362; });
(void)({ const double t81363 = (4.0 * num(get(get(self, NM(283), SITE(53122)), NM(285), SITE(53123)))); set(x_38897, NM(56), Value(t81363), SITE(53124)); t81363; });
if (truthy(({ Value t81365; t81365 = ({ const Value t81366 = B8_38901; if (t81366.none()) goto L81364; get(t81366, NM(907), SITE(53125)); }); L81364: t81365; }))) {
{
double top2_38917 = (y02_38913 - 21.0);
(void)({ const bool t81367 = false; set(B8_38901, NM(2409), Value(t81367), SITE(53126)); t81367; });
bool full_38918 = ((less(get(G.EYE_142, NM(84), SITE(53127)), Value(0.5), 0) && !truthy(get(G.low_136, NM(2223), SITE(53128)))) && !truthy(get(G.HUD_139, NM(1476), SITE(53129))));
if ((full_38918 || less(get(t_38898, NM(1780), SITE(53130)), Value(99.5), 0))) {
(void)({ const Value t81368 = B8_38901; ({ const Value t81369[] = {x_38897, Value(0.0), Value(top2_38917), TX(4716), ({ const Value t81370 = get(t_38898, NM(1780), SITE(53131)); !t81370.none() ? t81370 : Value(100.0); }), Value(0.0)}; invoke(t81368, NM(2410), SITE(53132), t81369, uint32_t(6)); }); });
}
if ((full_38918 || less(get(t_38898, NM(1800), SITE(53133)), Value(99.5), 0))) {
(void)({ const Value t81371 = B8_38901; ({ const Value t81372[] = {x_38897, w_38899, Value(top2_38917), TX(4717), ({ const Value t81373 = get(t_38898, NM(1800), SITE(53134)); !t81373.none() ? t81373 : Value(100.0); }), Value(1.0)}; invoke(t81371, NM(2410), SITE(53135), t81372, uint32_t(6)); }); });
}
bool worn4_38919 = ((full_38918 || less(get(t_38898, NM(1780), SITE(53136)), Value(99.5), 0)) || less(get(t_38898, NM(1800), SITE(53137)), Value(99.5), 0)); Value L3_38920 = made(SHAPE(994), {Value((num(w_38899) / 2.0)), Value((worn4_38919 ? ((num(w_38899) / 2.0) - 54.0) : (num(w_38899) / 2.0))), Value((top2_38917 + (worn4_38919 ? 17.0 : 22.0))), Value(1.0)});
(void)({ const Value t81374 = B8_38901; ({ const Value t81375[] = {x_38897, t_38898, L3_38920, Value(less(get(B8_38901, NM(2411), SITE(53138)), Value(0.0), 1))}; invoke(t81374, NM(384), SITE(53139), t81375, uint32_t(4)); }); });
if (truthy(get(G.low_136, NM(2223), SITE(53140)))) {
{
(void)({ const double t81376 = 0.0; set(B8_38901, NM(2412), Value(t81376), SITE(53141)); t81376; });
(void)({ const Value t81377 = w_38899; set(B8_38901, NM(2413), t81377, SITE(53142)); t81377; });
(void)({ const Value t81378 = B8_38901; ({ const Value t81379[] = {x_38897, t_38898, ({ Obj* t81380 = object(2); copyInto(t81380, L3_38920); t81380->put(NM(1756), Value((top2_38917 + (worn4_38919 ? (-2.0) : 8.0)))); Value{t81380}; })}; invoke(t81378, NM(633), SITE(53143), t81379, uint32_t(3)); }); });
}
} else {
{
double v_38921 = std::fabs(Jround(num(({ const Value t81381 = get(self, NM(736), SITE(53144)); ({ const Value t81382[] = {TX(1631), Value(({ Value t81384 = ({ const Value t81383 = get(t_38898, NM(1739), SITE(53145)); truthy(t81383) ? t81383 : Value(0.0); }); (num(t81384) * num(get(G.U_106, NM(88), SITE(53146)))); })), Value(300.0), Value(0.0)}; invoke(t81381, NM(6), SITE(53147), t81382, uint32_t(4)); }); })))); double y_38922 = (top2_38917 + 15.0);
if (less(get(t_38898, NM(1374), SITE(53148)), Value(0.0), 1)) {
{
(void)({ const Value t81386 = ({ const Value t81385[] = {Value(12.0), Value(500.0)}; call(G.F_113, undefined, t81385, uint32_t(2)); }); set(x_38897, NM(48), t81386, SITE(53149)); t81386; });
Value u_38923 = get(({ const Value t81387 = x_38897; ({ const Value t81388[] = {get(G.U_106, NM(304), SITE(53150))}; invoke(t81387, NM(50), SITE(53151), t81388, uint32_t(1)); }); }), NM(51), SITE(53152));
(void)({ const Value t81390 = ({ const Value t81389[] = {Value(21.0), Value(600.0)}; call(G.F_113, undefined, t81389, uint32_t(2)); }); set(x_38897, NM(48), t81390, SITE(53153)); t81390; });
Value n4_38924 = get(({ const Value t81391 = x_38897; ({ const Value t81392[] = {TX(4718)}; invoke(t81391, NM(50), SITE(53154), t81392, uint32_t(1)); }); }), NM(51), SITE(53155)); double l_38925 = ({ double t81393 = (num(w_38899) / 2.0); (t81393 - (num(add(add(n4_38924, u_38923), Value(26.0))) / 2.0)); });
(void)({ Value t81395 = (equal(get(t_38898, NM(57), SITE(53158)), Value((-1.0))) ? TX(38) : (!truthy(get(t_38898, NM(57), SITE(53157))) ? TX(39) : get(t_38898, NM(57), SITE(53156)))); Value t81396 = ({ const Value t81394[] = {Value(17.0), Value(600.0)}; call(G.F_113, undefined, t81394, uint32_t(2)); }); f19(x_38897, t81395, Value((l_38925 + 6.0)), Value(y_38922), t81396, get(G.C_112, NM(376), SITE(53159)), TX(34)); });
(void)({ Value t81398 = add(Value((l_38925 + 22.0)), n4_38924); Value t81399 = ({ const Value t81397[] = {Value(21.0), Value(600.0)}; call(G.F_113, undefined, t81397, uint32_t(2)); }); f19(x_38897, Value(v_38921), t81398, Value(y_38922), t81399, get(G.C_112, NM(60), SITE(53160)), undefined); });
(void)({ const Value t81400[] = {x_38897, get(G.U_106, NM(304), SITE(53161)), add(Value((l_38925 + 26.0)), n4_38924), Value(y_38922), Value(12.0), get(G.C_112, NM(376), SITE(53162))}; call(G.label_129, undefined, t81400, uint32_t(6)); });
}
}
(void)({ const double t81401 = ((num(w_38899) / 2.0) - 90.0); set(B8_38901, NM(2412), Value(t81401), SITE(53163)); t81401; });
(void)({ const double t81402 = ((num(w_38899) / 2.0) + 90.0); set(B8_38901, NM(2413), Value(t81402), SITE(53164)); t81402; });
(void)({ const Value t81403 = B8_38901; ({ const Value t81404[] = {x_38897, t_38898, ({ Obj* t81405 = object(2); copyInto(t81405, L3_38920); t81405->put(NM(1756), Value((top2_38917 - 3.0))); Value{t81405}; })}; invoke(t81403, NM(633), SITE(53165), t81404, uint32_t(3)); }); });
}
}
}
}
if (!truthy(get(G.HUD_139, NM(1476), SITE(53166)))) {
(void)({ const Value t81408 = ({ const Value t81406 = get(self, NM(127), SITE(53167)); ({ const Value t81407[] = {Value(0.0), Value(n3_38908)}; invoke(t81406, NM(358), SITE(53168), t81407, uint32_t(2)); }); }); ({ const Value t81409[] = {Value(function(w5651, "", 2, {at11_38914, Value(ch2_38911), t_38898, cw_38906, x_38897, fz_38912, B8_38901, desk_38903, self}, 2))}; invoke(t81408, NM(12), SITE(53169), t81409, uint32_t(1)); }); });
}
(void)({ const double t81410 = 1.0; set(x_38897, NM(72), Value(t81410), SITE(53170)); t81410; });
(void)({ const Value t81411 = TX(1756); set(x_38897, NM(55), t81411, SITE(53171)); t81411; });
(void)({ const double t81412 = 0.0; set(x_38897, NM(56), Value(t81412), SITE(53172)); t81412; });
return undefined;
}
// mph 2061
bool f5694(Value U2_39112) { 
return equal(get(U2_39112, NM(304), SITE(53493)), TX(672));
}
// function 2712
Value w5743(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_39460 = c.fn->held_()[0]; const Value N8_39465 = c.fn->held_()[1];  Value f3_39469 = c[0]; Value i_39470 = c[1]; 
return ({ const Value t82789 = p_39460; ({ const Value t82790[] = {element(element(get(self, NM(1129), SITE(54068)), i_39470), 0.0), element(element(get(self, NM(1129), SITE(54069)), i_39470), 1.0), Value(20.0), Value((-62.0)), Value(62.0), f3_39469, N8_39465}; invoke(t82789, NM(2435), SITE(54070), t82790, uint32_t(7)); }); });
}
// live 3991
Value w5858(const Call& c) { (void)c; Value self = c.self;  const Value volt2_39109 = c.fn->held_()[0]; const Value water5_39106 = c.fn->held_()[1]; const Value oilP2_39104 = c.fn->held_()[2]; const Value fuel2_39107 = c.fn->held_()[3]; const Value clk2_39101 = c.fn->held_()[4]; const Value clamp50_39103 = c.fn->held_()[5]; const Value U2_39112 = c.fn->held_()[6]; const Value SOFT7_39118 = c.fn->held_()[7];  Value p_40291 = c[0]; Value S37_40292 = c[1]; Value D9_40293 = c[2]; Value v_40294 = c[3]; 
Value t_40295 = get(v_40294, NM(89), SITE(55171)); Value N8_40296 = TX(4741); Value hub2_40297 = TX(5066); Value x_40298 = get(p_40291, NM(0), SITE(55172));
(void)({ const Value t84716 = listed({({ const Value t84712[] = {t_40295}; call(volt2_39109, undefined, t84712, uint32_t(1)); }), ({ const Value t84713[] = {t_40295}; call(water5_39106, undefined, t84713, uint32_t(1)); }), ({ const Value t84714[] = {t_40295}; call(oilP2_39104, undefined, t84714, uint32_t(1)); }), ({ const Value t84715[] = {t_40295, D9_40293}; call(fuel2_39107, undefined, t84715, uint32_t(2)); })}); ({ const Value t84717[] = {Value(function(w5859, "", 2, {clk2_39101, clamp50_39103, p_40291, N8_40296, self}, 2))}; invoke(t84716, NM(12), SITE(55173), t84717, uint32_t(1)); }); });
(void)({ const Value t84723 = listed({listed({TX(4818), ({ const Value t84718 = get(v_40294, NM(84), SITE(55174)); !truthy(t84718) ? t84718 : Value(!!truthy(get(t_40295, NM(2444), SITE(55175)))); })}), listed({TX(5092), ({ const Value t84719 = get(v_40294, NM(84), SITE(55176)); !truthy(t84719) ? t84719 : Value(!truthy(get(t_40295, NM(2178), SITE(55177)))); })}), listed({TX(5092), ({ const Value t84722 = ({ const Value t84720 = get(v_40294, NM(84), SITE(55178)); !truthy(t84720) ? t84720 : get(t_40295, NM(2178), SITE(55179)); }); !truthy(t84722) ? t84722 : Value(less(({ const Value t84721 = get(t_40295, NM(2418), SITE(55180)); truthy(t84721) ? t84721 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5092), Value(!!truthy(get(t_40295, NM(657), SITE(55181))))})}); ({ const Value t84724[] = {Value(function(w5860, "", 2, {p_40291}, 2))}; invoke(t84723, NM(12), SITE(55182), t84724, uint32_t(1)); }); });
(void)f5691(p_40291, get(v_40294, NM(876), SITE(55183)), Value(67.0), Value((-11.0)), 9.6, 3.0, undefined, undefined, SOFT7_39118);
(void)({ const Value t84725 = p_40291; ({ const Value t84726[] = {get(U2_39112, NM(304), SITE(55184)), Value(67.0), Value(33.0), Value(7.0), TX(5357), made(SHAPE(98), {Value(4.0)})}; invoke(t84725, NM(696), SITE(55185), t84726, uint32_t(6)); }); });
(void)({ Value t84729 = get(v_40294, NM(57), SITE(55186)); f5691(p_40291, t84729, Value(67.0), Value(48.0), 12.0, 1.0, ({ const Value t84727 = v_40294; ({ const Value t84728[] = {TX(4776), TX(5204)}; invoke(t84727, NM(365), SITE(55187), t84728, uint32_t(2)); }); }), undefined, SOFT7_39118); });
for (Walk t84730(listed({listed({Value(67.0), ({ const Value t84732[] = {Value(((-110.0) + (2.75 * (num(({ const Value t84733[] = {Value((num(get(v_40294, NM(1739), SITE(55188))) / 1.609)), Value(0.0), Value(88.0)}; call(clamp50_39103, undefined, t84733, uint32_t(3)); })) - 5.0))))}; call(clk2_39101, undefined, t84732, uint32_t(1)); })}), listed({Value((-67.0)), ({ const Value t84734 = p_40291; ({ const Value t84735[] = {S37_40292, get(v_40294, NM(28), SITE(55189))}; invoke(t84734, NM(1361), SITE(55190), t84735, uint32_t(2)); }); })})})); t84730.next();) { const Value t84731 = listOf(t84730.now()); Value X_40310 = element(t84731, 0.0); Value w_40311 = element(t84731, 1.0);
{
(void)({ const Value t84736 = p_40291; ({ const Value t84737[] = {X_40310, Value(6.0), w_40311, TX(4797), Value(55.0), Value(4.4), N8_40296, Value(0.0)}; invoke(t84736, NM(657), SITE(55191), t84737, uint32_t(8)); }); });
(void)({ const Value t84738 = p_40291; ({ const Value t84739[] = {X_40310, Value(6.0), add(w_40311, Value(M_PI)), TX(945), Value(17.0), Value(3.6), TX(4945), Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t84738, NM(657), SITE(55192), t84739, uint32_t(9)); }); });
(void)({ const Value t84740 = p_40291; ({ const Value t84741[] = {X_40310, Value(6.0), Value(10.5), hub2_40297}; invoke(t84740, NM(130), SITE(55193), t84741, uint32_t(4)); }); });
(void)({ const Value t84742 = p_40291; ({ const Value t84743[] = {X_40310, Value(6.0), Value(10.5), Value(0.8), TX(4777)}; invoke(t84742, NM(450), SITE(55194), t84743, uint32_t(5)); }); });
}
}
return undefined;
}
// shape11 4978
Value f5912(Value x_40658, Value kind3_40652, Value T4_40659, double h4_40660, Value L2_40653, Value w_40654, Value o_40657) { 
(void)({ const Value t85315 = x_40658; invoke(t85315, NM(148), SITE(55566), nullptr, uint32_t(0)); });
if (equal(kind3_40652, TX(4797))) {
{
(void)({ const Value t85316 = x_40658; ({ const Value t85317[] = {Value((-num(T4_40659))), Value(((-h4_40660) * 1.15))}; invoke(t85316, NM(149), SITE(55567), t85317, uint32_t(2)); }); });
(void)({ const Value t85318 = x_40658; ({ const Value t85319[] = {L2_40653, Value((-0.5))}; invoke(t85318, NM(62), SITE(55568), t85319, uint32_t(2)); }); });
(void)({ const Value t85320 = x_40658; ({ const Value t85321[] = {L2_40653, Value(0.5)}; invoke(t85320, NM(62), SITE(55569), t85321, uint32_t(2)); }); });
(void)({ const Value t85322 = x_40658; ({ const Value t85323[] = {Value((-num(T4_40659))), Value((h4_40660 * 1.15))}; invoke(t85322, NM(62), SITE(55570), t85323, uint32_t(2)); }); });
}
} else {
if (equal(kind3_40652, TX(4826))) {
{
(void)({ const Value t85324 = x_40658; ({ const Value t85325[] = {Value((-num(T4_40659))), Value((-h4_40660))}; invoke(t85324, NM(149), SITE(55571), t85325, uint32_t(2)); }); });
(void)({ const Value t85326 = x_40658; ({ const Value t85327[] = {Value((num(L2_40653) - num(w_40654))), Value((-h4_40660))}; invoke(t85326, NM(62), SITE(55572), t85327, uint32_t(2)); }); });
(void)({ const Value t85328 = x_40658; ({ const Value t85329[] = {L2_40653, Value(0.0)}; invoke(t85328, NM(62), SITE(55573), t85329, uint32_t(2)); }); });
(void)({ const Value t85330 = x_40658; ({ const Value t85331[] = {Value((num(L2_40653) - num(w_40654))), Value(h4_40660)}; invoke(t85330, NM(62), SITE(55574), t85331, uint32_t(2)); }); });
(void)({ const Value t85332 = x_40658; ({ const Value t85333[] = {Value((-num(T4_40659))), Value(h4_40660)}; invoke(t85332, NM(62), SITE(55575), t85333, uint32_t(2)); }); });
}
} else {
if (equal(kind3_40652, TX(945))) {
{
(void)({ const Value t85334 = x_40658; ({ const Value t85335[] = {Value((-num(T4_40659))), Value((-h4_40660)), add(L2_40653, T4_40659), w_40654}; invoke(t85334, NM(391), SITE(55576), t85335, uint32_t(4)); }); });
}
} else {
if (equal(kind3_40652, TX(4873))) {
{
(void)({ const Value t85336 = x_40658; ({ const Value t85337[] = {Value((-num(T4_40659))), Value((-h4_40660))}; invoke(t85336, NM(149), SITE(55577), t85337, uint32_t(2)); }); });
(void)({ const Value t85338 = x_40658; ({ const Value t85339[] = {Value(((-num(T4_40659)) * 0.5)), Value(((-h4_40660) * 0.4))}; invoke(t85338, NM(62), SITE(55578), t85339, uint32_t(2)); }); });
(void)({ const Value t85340 = x_40658; ({ const Value t85341[] = {Value((num(L2_40653) * 0.56)), Value(((-h4_40660) * 0.4))}; invoke(t85340, NM(62), SITE(55579), t85341, uint32_t(2)); }); });
(void)({ const Value t85342 = x_40658; ({ const Value t85343[] = {Value((num(L2_40653) * 0.66)), Value((-h4_40660))}; invoke(t85342, NM(62), SITE(55580), t85343, uint32_t(2)); }); });
(void)({ const Value t85344 = x_40658; ({ const Value t85345[] = {L2_40653, Value(0.0)}; invoke(t85344, NM(62), SITE(55581), t85345, uint32_t(2)); }); });
(void)({ const Value t85346 = x_40658; ({ const Value t85347[] = {Value((num(L2_40653) * 0.66)), Value(h4_40660)}; invoke(t85346, NM(62), SITE(55582), t85347, uint32_t(2)); }); });
(void)({ const Value t85348 = x_40658; ({ const Value t85349[] = {Value((num(L2_40653) * 0.56)), Value((h4_40660 * 0.4))}; invoke(t85348, NM(62), SITE(55583), t85349, uint32_t(2)); }); });
(void)({ const Value t85350 = x_40658; ({ const Value t85351[] = {Value(((-num(T4_40659)) * 0.5)), Value((h4_40660 * 0.4))}; invoke(t85350, NM(62), SITE(55584), t85351, uint32_t(2)); }); });
(void)({ const Value t85352 = x_40658; ({ const Value t85353[] = {Value((-num(T4_40659))), Value(h4_40660)}; invoke(t85352, NM(62), SITE(55585), t85353, uint32_t(2)); }); });
}
} else {
if (equal(kind3_40652, TX(5393))) {
{
(void)({ const Value t85354 = x_40658; ({ const Value t85355[] = {Value((-num(T4_40659))), Value(0.0)}; invoke(t85354, NM(149), SITE(55586), t85355, uint32_t(2)); }); });
(void)({ const Value t85356 = x_40658; ({ const Value t85357[] = {Value(0.0), Value(((-h4_40660) * 0.5))}; invoke(t85356, NM(62), SITE(55587), t85357, uint32_t(2)); }); });
(void)({ const Value t85358 = x_40658; ({ const Value t85359[] = {Value((num(L2_40653) * 0.62)), Value(((-h4_40660) * 0.35))}; invoke(t85358, NM(62), SITE(55588), t85359, uint32_t(2)); }); });
(void)({ const Value t85360 = x_40658; ({ const Value t85361[] = {Value((num(L2_40653) * 0.74)), Value(((-h4_40660) * 1.7)), L2_40653, Value(0.0)}; invoke(t85360, NM(157), SITE(55589), t85361, uint32_t(4)); }); });
(void)({ const Value t85362 = x_40658; ({ const Value t85363[] = {Value((num(L2_40653) * 0.74)), Value((h4_40660 * 1.7)), Value((num(L2_40653) * 0.62)), Value((h4_40660 * 0.35))}; invoke(t85362, NM(157), SITE(55590), t85363, uint32_t(4)); }); });
(void)({ const Value t85364 = x_40658; ({ const Value t85365[] = {Value(0.0), Value((h4_40660 * 0.5))}; invoke(t85364, NM(62), SITE(55591), t85365, uint32_t(2)); }); });
}
} else {
if (equal(kind3_40652, TX(4340))) {
{
Value q2_40662 = ({ const Value t85366 = get(o_40657, NM(320), SITE(55592)); !t85366.none() ? t85366 : Value((num(L2_40653) * 0.6)); });
(void)({ const Value t85367 = x_40658; ({ const Value t85368[] = {q2_40662, Value((-h4_40660))}; invoke(t85367, NM(149), SITE(55593), t85368, uint32_t(2)); }); });
(void)({ const Value t85369 = x_40658; ({ const Value t85370[] = {L2_40653, Value((-0.7))}; invoke(t85369, NM(62), SITE(55594), t85370, uint32_t(2)); }); });
(void)({ const Value t85371 = x_40658; ({ const Value t85372[] = {L2_40653, Value(0.7)}; invoke(t85371, NM(62), SITE(55595), t85372, uint32_t(2)); }); });
(void)({ const Value t85373 = x_40658; ({ const Value t85374[] = {q2_40662, Value(h4_40660)}; invoke(t85373, NM(62), SITE(55596), t85374, uint32_t(2)); }); });
}
}
}
}
}
}
}
return undefined;
}
// back 6235
Value w6007(const Call& c) { (void)c; Value self = c.self;    Value p_41209 = c[0]; Value S37_41210 = c[1]; 
Value x_41211 = get(p_41209, NM(0), SITE(56734));
(void)({ const Value t87193 = p_41209; ({ const Value t87194[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null}; invoke(t87193, NM(259), SITE(56735), t87194, uint32_t(6)); }); });
(void)({ const Value t87195 = p_41209; ({ const Value t87196[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(3.6)}; invoke(t87195, NM(2453), SITE(56736), t87196, uint32_t(5)); }); });
(void)({ const Value t87197 = p_41209; ({ const Value t87198[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null, TX(5529), Value(1.4)}; invoke(t87197, NM(259), SITE(56737), t87198, uint32_t(8)); }); });
for (Walk t87199(listed({listed({Value((-131.0)), Value((-89.0))}), listed({Value(131.0), Value((-89.0))}), listed({Value((-131.0)), Value(89.0)}), listed({Value(131.0), Value(89.0)})})); t87199.next();) { const Value t87200 = listOf(t87199.now()); Value a2_41213 = element(t87200, 0.0); Value b_41214 = element(t87200, 1.0);
(void)({ const Value t87201 = p_41209; ({ const Value t87202[] = {a2_41213, b_41214, Value(4.4), Value((num(a2_41213) * num(b_41214)))}; invoke(t87201, NM(2445), SITE(56738), t87202, uint32_t(4)); }); });
}

(void)f6008(113.0, TX(4804), TX(5744), x_41211);
(void)({ const Value t87203 = x_41211; invoke(t87203, NM(54), SITE(56739), nullptr, uint32_t(0)); });
(void)({ const Value t87204 = x_41211; ({ const Value t87205[] = {Value(0.0), Value(2.0)}; invoke(t87204, NM(120), SITE(56740), t87205, uint32_t(2)); }); });
(void)({ const Value t87206 = x_41211; ({ const Value t87207[] = {Value(0.94), Value(0.94)}; invoke(t87206, NM(122), SITE(56741), t87207, uint32_t(2)); }); });
(void)f6008(113.0, ({ const Value t87208 = p_41209; ({ const Value t87209[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(74.0), TX(5745), TX(5746)}; invoke(t87208, NM(1040), SITE(56742), t87209, uint32_t(6)); }); }), undefined, x_41211);
(void)({ const Value t87210 = x_41211; invoke(t87210, NM(61), SITE(56743), nullptr, uint32_t(0)); });
(void)({ const Value t87211 = self; ({ const Value t87212[] = {p_41209, S37_41210, Value(function(w6009, "", 0, {}, 2))}; invoke(t87211, NM(162), SITE(56744), t87212, uint32_t(3)); }); });
(void)({ const Value t87213 = p_41209; ({ const Value t87214[] = {S37_41210, get(S37_41210, NM(278), SITE(56745)), get(S37_41210, NM(412), SITE(56746)), Value(98.6), Value(2.0), TX(5747)}; invoke(t87213, NM(878), SITE(56747), t87214, uint32_t(6)); }); });
(void)({ const Value t87215 = p_41209; ({ const Value t87216[] = {S37_41210, Value(67.0), Value(14.0), TX(5747), made(SHAPE(1086), {made(SHAPE(995), {Value(0.56), Value(0.13), Value(0.5)}), Value(((({ Value t87217 = get(S37_41210, NM(412), SITE(56748)); (num(t87217) / num(get(S37_41210, NM(2451), SITE(56749)))); }) > 13.0) ? 2.0 : 1.0))})}; invoke(t87215, NM(2431), SITE(56750), t87216, uint32_t(5)); }); });
for (Walk t87218(listed({Value((-1.0)), Value(1.0)})); t87218.next();) { Value m3_41218 = t87218.now();
(void)({ const Value t87219 = p_41209; ({ const Value t87220[] = {TX(5747), Value(1.2), Value((num(m3_41218) * 25.0)), Value(12.0), Value((num(m3_41218) * 25.0)), Value(47.0)}; invoke(t87219, NM(92), SITE(56751), t87220, uint32_t(6)); }); });
}
(void)({ const Value t87221 = p_41209; ({ const Value t87222[] = {TX(5747), Value(1.2), Value((-100.0)), Value(51.0), Value(100.0), Value(51.0)}; invoke(t87221, NM(92), SITE(56752), t87222, uint32_t(6)); }); });
(void)({ const Value t87223 = p_41209; ({ const Value t87224[] = {TX(5748), Value((-86.0)), Value(60.5), Value(8.0), TX(5747), made(SHAPE(1061), {TX(5235), Value(700.0)})}; invoke(t87223, NM(696), SITE(56753), t87224, uint32_t(6)); }); });
(void)({ const Value t87225 = p_41209; ({ const Value t87226[] = {TX(5749), Value(20.0), Value(60.5), Value(8.0), TX(5747), made(SHAPE(1061), {TX(5235), Value(700.0)})}; invoke(t87225, NM(696), SITE(56754), t87226, uint32_t(6)); }); });
for (Walk t87227(listed({listed({Value((-93.0)), TX(5750)}), listed({Value((-31.0)), TX(5751)}), listed({Value(31.0), TX(5752)}), listed({Value(93.0), TX(5753)})})); t87227.next();) { const Value t87228 = listOf(t87227.now()); Value px3_41219 = element(t87228, 0.0); Value s2_41220 = element(t87228, 1.0);
{
(void)({ const Value t87229 = p_41209; ({ const Value t87230[] = {Value((num(px3_41219) - 14.0)), Value(82.0), Value(28.0), Value(11.0), Value(1.0), TX(5754)}; invoke(t87229, NM(259), SITE(56755), t87230, uint32_t(6)); }); });
(void)({ const double t87231 = 0.9; set(get(p_41209, NM(0), SITE(56756)), NM(72), Value(t87231), SITE(56757)); t87231; });
(void)({ const Value t87232 = p_41209; ({ const Value t87233[] = {s2_41220, px3_41219, Value(87.8), Value(8.0), TX(5755), made(SHAPE(1052), {TX(5235), Value(700.0), Value(25.0), Value(6.0)})}; invoke(t87232, NM(696), SITE(56758), t87233, uint32_t(6)); }); });
(void)({ const double t87234 = 1.0; set(get(p_41209, NM(0), SITE(56759)), NM(72), Value(t87234), SITE(56760)); t87234; });
}
}
return undefined;
}
// live 6340
Value w6022(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41261 = c[0]; Value S37_41262 = c[1]; Value D9_41263 = c[2]; Value v_41264 = c[3]; 
(void)({ const Value t87339[] = {Value(34.0), Value(function(w6023, "", 2, {v_41264, S37_41262, p_41261, self}, 2))}; call(G.rowOf_195, undefined, t87339, uint32_t(2)); });
double k_41265 = (truthy(get(v_41264, NM(357), SITE(56841))) ? 1.0 : (truthy(get(v_41264, NM(84), SITE(56840))) ? ({ Value t87340 = get(v_41264, NM(1739), SITE(56837)); (num(t87340) / num(get(get(D9_41263, NM(907), SITE(56838)), NM(2165), SITE(56839)))); }) : 0.0));
(void)({ const Value t87341[] = {Value(20.0), Value(function(w6024, "", 2, {Value(k_41265), p_41261, self}, 2))}; call(G.rowOf_195, undefined, t87341, uint32_t(2)); });
(void)({ const Value t87342 = p_41261; ({ const Value t87343[] = {get(v_41264, NM(876), SITE(56842)), Value(38.0), Value(30.0), Value(29.0), TX(5767), TX(5765), made(SHAPE(1053), {Value(3.0), Value(60.0), Value(0.2)})}; invoke(t87342, NM(2437), SITE(56843), t87343, uint32_t(7)); }); });
(void)({ const Value t87344 = p_41261; ({ const Value t87345[] = {get(v_41264, NM(2438), SITE(56844)), Value(32.0), Value(55.0), Value(9.0), TX(5763)}; invoke(t87344, NM(60), SITE(56845), t87345, uint32_t(5)); }); });
(void)({ const Value t87346 = p_41261; ({ const Value t87347[] = {get(v_41264, NM(57), SITE(56846)), Value((-14.0)), Value(64.0), Value(27.0), ({ const Value t87348 = v_41264; ({ const Value t87349[] = {TX(5767), TX(5768)}; invoke(t87348, NM(365), SITE(56847), t87349, uint32_t(2)); }); }), TX(5765), made(SHAPE(1087), {Value(0.2)})}; invoke(t87346, NM(2437), SITE(56848), t87347, uint32_t(7)); }); });
return undefined;
}
// live 6685
Value w6067(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41430 = c[0]; Value S37_41431 = c[1]; Value D9_41432 = c[2]; Value v_41433 = c[3]; 
(void)({ const Value t87836[] = {Value(36.0), Value(function(w6068, "", 2, {v_41433, S37_41431, p_41430, self}, 2))}; call(G.rowOf_195, undefined, t87836, uint32_t(2)); });
(void)({ const Value t87837 = p_41430; ({ const Value t87838[] = {get(v_41433, NM(876), SITE(57165)), Value(88.0), Value((-46.0)), Value(44.0), TX(5855), TX(5856), made(SHAPE(1025), {Value(3.0), Value(84.0)})}; invoke(t87837, NM(2437), SITE(57166), t87838, uint32_t(7)); }); });
(void)({ const Value t87839 = p_41430; ({ const Value t87840[] = {get(v_41433, NM(2438), SITE(57167)), Value(90.0), Value((-10.0)), Value(9.6), TX(5857)}; invoke(t87839, NM(60), SITE(57168), t87840, uint32_t(5)); }); });
(void)({ const Value t87841 = p_41430; ({ const Value t87842[] = {get(v_41433, NM(57), SITE(57169)), Value(88.0), Value(31.0), Value(34.0), ({ const Value t87843 = v_41433; ({ const Value t87844[] = {TX(5858), TX(5859)}; invoke(t87843, NM(365), SITE(57170), t87844, uint32_t(2)); }); }), TX(5854), made(SHAPE(1024), {Value(40.0)})}; invoke(t87841, NM(2437), SITE(57171), t87842, uint32_t(7)); }); });
return undefined;
}
// function 6807
Value w6078(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_41476 = c.fn->held_()[0]; const Value S37_41477 = c.fn->held_()[1];  Value i_41481 = c[0]; Value f3_41482 = c[1]; 
return ({ const Value t88030 = self; ({ const Value t88031[] = {p_41476, f3_41482, (({ double t88032 = (num(f3_41482) * num(get(S37_41477, NM(412), SITE(57292)))); less(Value(t88032), get(S37_41477, NM(278), SITE(57293)), 3); }) ? TX(5885) : TX(5886))}; invoke(t88030, NM(1546), SITE(57294), t88031, uint32_t(3)); }); });
}
// state 7197
Value w6115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_41691 = c[0]; Value t_41692 = c[1]; Value L2_41693 = c[2]; 
Value s2_41694 = (!truthy(get(t_41692, NM(1374), SITE(57830))) ? null : (truthy(get(t_41692, NM(2252), SITE(57829))) ? listed({TX(5935), get(G.C_112, NM(58), SITE(57806))}) : (!truthy(get(t_41692, NM(2178), SITE(57828))) ? listed({TX(5936), get(G.C_112, NM(58), SITE(57807))}) : (truthy(get(t_41692, NM(1939), SITE(57827))) ? listed({TX(5937), get(G.C_112, NM(278), SITE(57808))}) : (truthy(get(t_41692, NM(1810), SITE(57826))) ? listed({TX(5938), get(G.C_112, NM(278), SITE(57809))}) : (truthy(get(t_41692, NM(2259), SITE(57825))) ? listed({TX(5939), get(G.C_112, NM(58), SITE(57810))}) : (truthy(get(t_41692, NM(2160), SITE(57824))) ? listed({TX(5940), get(G.C_112, NM(278), SITE(57811))}) : (truthy(get(t_41692, NM(2206), SITE(57823))) ? listed({TX(5941), TX(5942)}) : ((less(get(t_41692, NM(1900), SITE(57821)), Value(0.3), 1) && less(get(t_41692, NM(2363), SITE(57822)), Value(6.0), 1)) ? listed({TX(5943), get(G.C_112, NM(58), SITE(57812))}) : ((less(get(t_41692, NM(1900), SITE(57819)), Value((-0.3)), 0) && less(get(t_41692, NM(1739), SITE(57820)), Value(5.0), 1)) ? listed({TX(5944), get(G.C_112, NM(58), SITE(57813))}) : (truthy(get(t_41692, NM(2455), SITE(57818))) ? listed({TX(5945), get(G.C_112, NM(59), SITE(57814))}) : ((less(get(t_41692, NM(657), SITE(57816)), Value(0.05), 1) && less(get(t_41692, NM(1739), SITE(57817)), Value(3.0), 1)) ? listed({TX(5946), get(G.C_112, NM(278), SITE(57815))}) : null))))))))))));
if (!truthy(s2_41694)) {
return undefined;
}
double room7_41695 = (({ Value t88626 = get(self, NM(2413), SITE(57831)); (num(t88626) - num(get(self, NM(2412), SITE(57832)))); }) - 4.0);
double q2_41696 = 13.0;
(void)({ const Value t88628 = ({ const Value t88627[] = {Value(q2_41696), Value(600.0)}; call(G.F_113, undefined, t88627, uint32_t(2)); }); set(x_41691, NM(48), t88628, SITE(57833)); t88628; });
(void)(q2_41696 = Jmax(9.8, Jmin(13.0, ({ double t88631 = (q2_41696 * room7_41695); (t88631 / num(get(({ const Value t88629 = x_41691; ({ const Value t88630[] = {element(s2_41694, 0.0)}; invoke(t88629, NM(50), SITE(57834), t88630, uint32_t(1)); }); }), NM(51), SITE(57835)))); }))));
(void)({ const Value t88633 = ({ const Value t88632[] = {Value(q2_41696), Value(600.0)}; call(G.F_113, undefined, t88632, uint32_t(2)); }); set(x_41691, NM(48), t88633, SITE(57836)); t88633; });
(void)({ const Value t88634 = TX(34); set(x_41691, NM(52), t88634, SITE(57837)); t88634; });
(void)({ const Value t88635 = TX(186); set(x_41691, NM(280), t88635, SITE(57838)); t88635; });
(void)({ const Value t88636 = element(s2_41694, 1.0); set(x_41691, NM(49), t88636, SITE(57839)); t88636; });
(void)({ const Value t88637 = x_41691; ({ const Value t88638[] = {element(s2_41694, 0.0), Value((num(({ Value t88639 = get(self, NM(2412), SITE(57840)); add(t88639, get(self, NM(2413), SITE(57841))); })) / 2.0)), Value((num(get(L2_41693, NM(1756), SITE(57842))) - 3.0))}; invoke(t88637, NM(53), SITE(57843), t88638, uint32_t(3)); }); });
(void)({ const Value t88640 = TX(35); set(x_41691, NM(52), t88640, SITE(57844)); t88640; });
return undefined;
}
// flush 7336
Value w6123(const Call& c) { Globals& G = *now_; (void)c;      
if (G.held2_218) {
{
(void)(G.held2_218 = false);
(void)({ const Value t88703 = get(G.P_202, NM(62), SITE(57898)); ({ const Value t88704[] = {G.c_204, G.px_221, G.py_222}; invoke(t88703, NM(63), SITE(57899), t88704, uint32_t(3)); }); });
(void)(G.ax_219 = G.px_221);
(void)(G.ay_220 = G.py_222);
}
}
return undefined;
}
// cuffing 7816
Value w6221(const Call& c) { Globals& G = *now_; (void)c;     Value t_41912 = c[0]; 
return made(SHAPE(6), {listed({Value(0.4), Value(((-0.36) + (0.02 * num(({ const Value t88979[] = {Value((num(t_41912) * 6.0))}; call(G.sin_238, undefined, t88979, uint32_t(1)); })))))}), listed({Value(0.38), Value((-0.3))}), Value(0.14)});
}
// swat 7872
Value w6259(const Call& c) { Globals& G = *now_; (void)c;     Value t_41951 = c[0]; 
return made(SHAPE(1105), {listed({Value((0.3 + (0.16 * num(({ const Value t89036[] = {Value((num(t_41951) * 11.0))}; call(G.sin_238, undefined, t89036, uint32_t(1)); }))))), Value((0.16 + (0.14 * num(({ const Value t89037[] = {Value((num(t_41951) * 9.0))}; call(G.cos_239, undefined, t89037, uint32_t(1)); })))))}), listed({Value((0.12 + (0.1 * num(({ const Value t89038[] = {Value((num(t_41951) * 8.0))}; call(G.sin_238, undefined, t89038, uint32_t(1)); }))))), Value(0.04)}), Value((0.08 * num(({ const Value t89039[] = {Value((num(t_41951) * 4.0))}; call(G.sin_238, undefined, t89039, uint32_t(1)); })))), Value((0.05 * num(({ const Value t89040[] = {Value((num(t_41951) * 6.0))}; call(G.sin_238, undefined, t89040, uint32_t(1)); }))))});
}
// BOX 9345
Value w6325(const Call& c) { (void)c;     Value a2_42087 = c[0]; Value b_42088 = c[1]; Value d_42089 = c[2]; Value e_42090 = c[3]; 
return listed({listed({a2_42087, b_42088}), listed({a2_42087, e_42090}), listed({d_42089, e_42090}), listed({d_42089, b_42088}), listed({a2_42087, b_42088})});
}
// altfarm 14456
Value w6653(const Call& c) { (void)c;     Value K_44247 = c[0]; Value i_44248 = c[1]; Value T4_44249 = c[2]; 
Value P14_44250 = f228(K_44247, T4_44249, made(SHAPE(1192), {Value(1.0), Value((less(({ const Value t95006 = T4_44249; ({ const Value t95007[] = {Value(5.0)}; invoke(t95006, NM(313), SITE(62039), t95007, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double w_44251 = 12.4; double H5_44252 = 3.1; double H22_44253 = 6.2; Value reed3_44254 = listed({Value(126.0), Value(112.0), Value(88.0)}); Value white2_44255 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t95008 = P14_44250; ({ const Value t95009[] = {Value((w_44251 * 0.5)), Value((-0.3)), Value(27.0), Value((H5_44252 + 0.3)), Value(8.4), listed({Value(146.0), Value(84.0), Value(66.0)}), reed3_44254, Value(4.0)}; invoke(t95008, NM(169), SITE(62040), t95009, uint32_t(8)); }); });
(void)({ const Value t95010 = P14_44250; ({ const Value t95011[] = {Value(15.0), Value(0.9), Value(6.0), Value(1.0), Value(2.9), Value(0.0), Value(1.2), Value(1.4), get(i_44248, NM(296), SITE(62041)), made(SHAPE(29), {white2_44255})}; invoke(t95010, NM(380), SITE(62042), t95011, uint32_t(10)); }); });
(void)({ const Value t95012 = P14_44250; ({ const Value t95013[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H22_44253)}), listed({Value((w_44251 / 2.0)), Value(13.4)}), listed({Value(w_44251), Value(H22_44253)}), listed({Value(w_44251), Value((-0.3))})}), listed({Value(156.0), Value(82.0), Value(62.0)})}; invoke(t95012, NM(129), SITE(62043), t95013, uint32_t(2)); }); });
Value l_44256 = Value(array());
{ double e_44257 = 0.0;
for (; (e_44257 <= 8.0); (e_44257 = (e_44257 + 1.0))) {
{
double a2_44258 = ((e_44257 * w_44251) / 8.0); double top2_44259 = (H22_44253 + ((1.0 - (std::fabs((a2_44258 - (w_44251 / 2.0))) / (w_44251 / 2.0))) * 7.2));
(void)({ const Value t95015 = l_44256; ({ const Value t95016[] = {listed({listed({Value(a2_44258), Value(0.0)}), listed({Value(a2_44258), Value(top2_44259)})})}; invoke(t95015, NM(5), SITE(62044), t95016, uint32_t(1)); }); });
}
} }
for (Walk t95017(listed({Value(0.0), Value(1.1), Value(2.2), Value(H5_44252), Value(4.2), Value(5.2), Value(H22_44253), Value(7.8), Value(9.4), Value(11.0)})); t95017.next();) { Value b_44260 = t95017.now();
{
double q2_44261 = (less(b_44260, Value(H22_44253), 1) ? ((((num(b_44260) - H22_44253) / 7.2) * w_44251) / 2.0) : 0.0);
(void)({ const Value t95018 = l_44256; ({ const Value t95019[] = {listed({listed({Value(q2_44261), b_44260}), listed({Value((w_44251 - q2_44261)), b_44260})})}; invoke(t95018, NM(5), SITE(62045), t95019, uint32_t(1)); }); });
}
}
(void)({ const Value t95020 = P14_44250; ({ const Value t95021[] = {l_44256, white2_44255, Value(Jmax(0.8, (0.2 * num(get(T4_44249, NM(361), SITE(62046))))))}; invoke(t95020, NM(372), SITE(62047), t95021, uint32_t(3)); }); });
(void)({ const Value t95022 = P14_44250; ({ const Value t95023[] = {listed({listed({Value((-0.7)), Value((H22_44253 - 0.8))}), listed({Value((w_44251 / 2.0)), Value(13.4)}), listed({Value((w_44251 + 0.7)), Value((H22_44253 - 0.8))}), listed({Value((w_44251 + 0.8)), Value((H22_44253 - 0.2))}), listed({Value((w_44251 / 2.0)), Value(14.4)}), listed({Value((-0.8)), Value((H22_44253 - 0.2))})}), ({ const Value t95024 = P14_44250; ({ const Value t95025[] = {reed3_44254}; invoke(t95024, NM(375), SITE(62048), t95025, uint32_t(1)); }); })}; invoke(t95022, NM(129), SITE(62049), t95023, uint32_t(2)); }); });
(void)({ const Value t95026 = P14_44250; ({ const Value t95027[] = {listed({listed({listed({Value((w_44251 / 2.0)), Value(14.2)}), listed({Value(((w_44251 / 2.0) - 1.1)), Value(15.4)})}), listed({listed({Value((w_44251 / 2.0)), Value(14.2)}), listed({Value(((w_44251 / 2.0) + 1.1)), Value(15.4)})})}), white2_44255, Value(Jmax(1.0, (0.2 * num(get(T4_44249, NM(361), SITE(62050))))))}; invoke(t95026, NM(372), SITE(62051), t95027, uint32_t(3)); }); });
(void)({ const Value t95028 = P14_44250; ({ const Value t95029[] = {Value(1.4), Value(1.2), Value(4.0), Value(1.0), Value(2.8), Value(0.0), Value(1.4), Value(1.3), add(get(i_44248, NM(296), SITE(62052)), Value(1.0)), made(SHAPE(29), {white2_44255})}; invoke(t95028, NM(380), SITE(62053), t95029, uint32_t(10)); }); });
(void)({ const Value t95030 = P14_44250; ({ const Value t95031[] = {Value(2.6), Value(4.2), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.2), add(get(i_44248, NM(296), SITE(62054)), Value(2.0)), made(SHAPE(29), {white2_44255})}; invoke(t95030, NM(380), SITE(62055), t95031, uint32_t(10)); }); });
(void)({ const Value t95032 = P14_44250; ({ const Value t95033[] = {Value(5.4), Value(0.0), Value(1.6), Value(2.2), listed({Value(52.0), Value(104.0), Value(84.0)})}; invoke(t95032, NM(259), SITE(62056), t95033, uint32_t(5)); }); });
(void)({ const Value t95034 = P14_44250; ({ const Value t95035[] = {Value((-9.0)), Value(0.0), Value(0.5), Value(3.6), white2_44255}; invoke(t95034, NM(259), SITE(62057), t95035, uint32_t(5)); }); });
(void)({ const Value t95036 = P14_44250; ({ const Value t95037[] = {Value((-4.4)), Value(0.0), Value(0.5), Value(3.6), white2_44255}; invoke(t95036, NM(259), SITE(62058), t95037, uint32_t(5)); }); });
(void)({ const Value t95038 = P14_44250; ({ const Value t95039[] = {listed({listed({Value((-9.6)), Value(3.6)}), listed({Value((-6.5)), Value(5.0)}), listed({Value((-3.4)), Value(3.6)})}), white2_44255}; invoke(t95038, NM(129), SITE(62059), t95039, uint32_t(2)); }); });
if (less(get(T4_44249, NM(361), SITE(62060)), Value(1.2), 1)) {
(void)({ const Value t95040 = P14_44250; ({ const Value t95041[] = {({ const Value t95042 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t95043[] = {Value(function(w6654, "", 1, {}, 2))}; invoke(t95042, NM(41), SITE(62061), t95043, uint32_t(1)); }); }), white2_44255, Value(1.0)}; invoke(t95040, NM(372), SITE(62062), t95041, uint32_t(3)); }); });
}
(void)({ const Value t95044 = P14_44250; ({ const Value t95045[] = {Value((-14.0)), Value(0.0), Value(13.0), TX(51), Value(Jmod(num(get(i_44248, NM(296), SITE(62063))), 5.0))}; invoke(t95044, NM(387), SITE(62064), t95045, uint32_t(5)); }); });
(void)({ const Value t95046 = P14_44250; ({ const Value t95047[] = {Value(37.0), Value(0.0), Value(12.0), TX(51), Value(Jmod(num(get(i_44248, NM(296), SITE(62065))), 7.0))}; invoke(t95046, NM(387), SITE(62066), t95047, uint32_t(5)); }); });
return undefined;
}
// inPit 16137
Value w6784(const Call& c) { Globals& G = *now_; (void)c;     Value K_45160 = c[0]; Value i_45161 = c[1]; 
return Value(({ Value t97535 = ({ const Value t97532[] = {get(get(K_45160, NM(308), SITE(63551)), NM(296), SITE(63552)), get(i_45161, NM(283), SITE(63553))}; call(G.pit_488, undefined, t97532, uint32_t(2)); }); (num(t97535) * num(({ const Value t97533 = get(K_45160, NM(308), SITE(63554)); ({ const Value t97534[] = {get(i_45161, NM(283), SITE(63555)), Value(function(w6785, "", 1, {}, 2))}; invoke(t97533, NM(424), SITE(63556), t97534, uint32_t(2)); }); }))); }));
}
// table 16654
Value w6823(const Call& c) { (void)c;     Value P14_45250 = c[0]; Value a2_45251 = c[1]; Value t97631 = c[2]; if (t97631.undef()) t97631 = Value(1.8); Value w_45252 = t97631; 
(void)({ const Value t97632 = P14_45250; ({ const Value t97633[] = {a2_45251, Value(0.7), w_45252, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t97632, NM(259), SITE(63646), t97633, uint32_t(5)); }); });
(void)({ const Value t97634 = P14_45250; ({ const Value t97635[] = {listed({listed({listed({add(a2_45251, Value(0.2)), Value(0.0)}), listed({add(a2_45251, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_45251, w_45252)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_45251, w_45252)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_45251) - 0.3)), Value(0.42)}), listed({add(a2_45251, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_45251, w_45252)) - 0.2)), Value(0.42)}), listed({add(add(a2_45251, w_45252), Value(0.3)), Value(0.42)})})}), get(P14_45250, NM(365), SITE(63647)), Value(Jmax(1.0, (0.06 * num(get(P14_45250, NM(361), SITE(63648))))))}; invoke(t97634, NM(372), SITE(63649), t97635, uint32_t(3)); }); });
return undefined;
}
// beachboat 16786
Value w6835(const Call& c) { Globals& G = *now_; (void)c;     Value K_45328 = c[0]; Value q2_45329 = c[1]; Value T4_45330 = c[2]; 
Value P14_45331 = f228(K_45328, T4_45330, made(SHAPE(173), {Value((less(({ const Value t97848 = T4_45330; ({ const Value t97849[] = {Value(1.0)}; invoke(t97848, NM(313), SITE(63775), t97849, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_45332 = ({ Value t97852 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(180.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(96.0)})}); element(t97852, double(i32((num(({ const Value t97850 = T4_45330; ({ const Value t97851[] = {Value(2.0)}; invoke(t97850, NM(313), SITE(63776), t97851, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t97853 = T4_45330; ({ const Value t97854[] = {get(T4_45330, NM(0), SITE(63777)), get(T4_45330, NM(33), SITE(63778)), Value(4.0)}; invoke(t97853, NM(82), SITE(63779), t97854, uint32_t(3)); }); });
(void)({ const Value t97855 = P14_45331; ({ const Value t97856[] = {listed({listed({Value((-3.6)), Value(1.7)}), listed({Value((-3.0)), Value(0.3)}), listed({Value(2.6), Value(0.2)}), listed({Value(4.2), Value(2.2)}), listed({Value(2.4), Value(1.8)})}), h4_45332}; invoke(t97855, NM(129), SITE(63780), t97856, uint32_t(2)); }); });
(void)({ const Value t97857 = P14_45331; ({ const Value t97858[] = {listed({listed({listed({Value((-3.4)), Value(1.3)}), listed({Value(3.9), Value(1.8)})})}), listed({Value(230.0), Value(228.0), Value(220.0)}), Value(1.4)}; invoke(t97857, NM(372), SITE(63781), t97858, uint32_t(3)); }); });
(void)({ const Value t97859 = P14_45331; ({ const Value t97860[] = {Value((-1.9)), Value(1.6), Value(1.5), Value(1.5), listed({Value(220.0), Value(216.0), Value(204.0)})}; invoke(t97859, NM(259), SITE(63782), t97860, uint32_t(5)); }); });
(void)({ const Value t97861 = P14_45331; ({ const Value t97862[] = {listed({listed({listed({Value(0.6), Value(1.6)}), listed({Value(0.6), Value(5.0)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value(3.9), Value(2.1)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value((-3.4)), Value(1.7)})})}), get(P14_45331, NM(365), SITE(63783)), Value(0.9)}; invoke(t97861, NM(372), SITE(63784), t97862, uint32_t(3)); }); });
(void)({ const Value t97863 = P14_45331; ({ const Value t97864[] = {listed({listed({Value((-2.2)), Value(3.1)}), listed({Value((-1.2)), Value(3.4)}), listed({Value((-0.2)), Value(3.1)})}), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t97863, NM(129), SITE(63785), t97864, uint32_t(2)); }); });
{ double e_45333 = 0.0;
for (; (e_45333 < 4.0); (e_45333 = (e_45333 + 1.0))) {
(void)({ const Value t97866 = P14_45331; ({ const Value t97867[] = {({ Arr* t97868 = array(2); t97868->push(listed({listed({Value((5.4 + (e_45333 * 1.4))), Value(0.0)}), listed({Value((5.4 + (e_45333 * 1.4))), Value(2.0)})})); spread(t97868, ((e_45333 < 3.0) ? listed({listed({listed({Value((5.4 + (e_45333 * 1.4))), Value(1.9)}), listed({Value((6.1 + (e_45333 * 1.4))), Value(1.3)}), listed({Value((6.8 + (e_45333 * 1.4))), Value(1.9)})})}) : Value(array()))); Value{t97868}; }), listed({Value(110.0), Value(120.0), Value(110.0)}), Value(1.0)}; invoke(t97866, NM(372), SITE(63786), t97867, uint32_t(3)); }); });
} }
if (truthy(({ const Value t97869[] = {K_45328}; call(G.out_539, undefined, t97869, uint32_t(1)); }))) {
(void)({ const Value t97870[] = {K_45328, q2_45329, Value(5.6), made(SHAPE(1214), {TX(640), TX(6070), Value(1.0), Value(3.0), TX(115)})}; call(G.one2_541, undefined, t97870, uint32_t(4)); });
}
return undefined;
}
// row2 18804
Value w6926(const Call& c) { (void)c;     Value a2_45799 = c[0]; Value b_45800 = c[1]; Value n3_45801 = c[2]; Value y_45802 = c[3]; 
return ({ const Value t99060 = global(NM(319), SITE(64507)); ({ const Value t99061[] = {made(SHAPE(14), {n3_45801}), Value(function(w6927, "", 2, {a2_45799, b_45800, n3_45801, y_45802}, 2))}; invoke(t99060, NM(320), SITE(64508), t99061, uint32_t(2)); }); });
}
// box 19064
Value w6948(const Call& c) { (void)c;     Value c2_45852 = c[0]; Value a2_45853 = c[1]; Value b_45854 = c[2]; Value y_45855 = c[3]; 
(void)({ const Value t99158 = c2_45852; ({ const Value t99159[] = {a2_45853, add(y_45855, Value(0.1))}; invoke(t99158, NM(149), SITE(64550), t99159, uint32_t(2)); }); });
(void)({ const Value t99160 = c2_45852; ({ const Value t99161[] = {a2_45853, add(y_45855, Value(0.38)), add(a2_45853, Value(0.2)), add(y_45855, Value(0.4))}; invoke(t99160, NM(157), SITE(64551), t99161, uint32_t(4)); }); });
(void)({ const Value t99162 = c2_45852; ({ const Value t99163[] = {Value((num(b_45854) - 0.3)), add(y_45855, Value(0.4))}; invoke(t99162, NM(62), SITE(64552), t99163, uint32_t(2)); }); });
(void)({ const Value t99164 = c2_45852; ({ const Value t99165[] = {add(b_45854, Value(0.2)), add(y_45855, Value(0.34)), add(b_45854, Value(0.3)), add(y_45855, Value(0.1))}; invoke(t99164, NM(157), SITE(64553), t99165, uint32_t(4)); }); });
(void)({ const Value t99166 = c2_45852; invoke(t99166, NM(158), SITE(64554), nullptr, uint32_t(0)); });
return Value(true);
}
// beside 20190
Value w7010(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_46074 = c[0]; Value s2_46075 = c[1]; Value v_46076 = c[2]; Value here3_46077 = c[3]; Value off3_46078 = c[4]; 
Value T4_46079 = get(self, NM(807), SITE(65162)); double me_46080 = Jmax(0.0, num(({ const Value t99786 = T4_46079; ({ const Value t99787[] = {get(T4_46079, NM(901), SITE(65163))}; invoke(t99786, NM(277), SITE(65164), t99787, uint32_t(1)); }); })));
for (Walk t99788(get(T4_46079, NM(330), SITE(65165))); t99788.next();) { Value o2_46086 = t99788.now();
if (truthy(({ const bool t99792 = (((less(get(o2_46086, NM(121), SITE(65166)), Value(0.0), 1) && !truthy(get(o2_46086, NM(679), SITE(65167)))) && !truthy(get(o2_46086, NM(636), SITE(65168)))) && !truthy(get(o2_46086, NM(2511), SITE(65169)))); !t99792 ? Value(t99792) : ({ const Value t99791 = get(o2_46086, NM(638), SITE(65170)); truthy(t99791) ? t99791 : ({ const Value t99790 = ({ const Value t99789 = get(o2_46086, NM(1330), SITE(65171)); !truthy(t99789) ? t99789 : get(get(get(T4_46079, NM(32), SITE(65172)), NM(287), SITE(65173)), NM(586), SITE(65174)); }); !truthy(t99790) ? t99790 : Value(less(v_46076, Value(45.0), 1)); }); }); }))) {
{
double d2_46087 = (num(get(o2_46086, NM(283), SITE(65175))) - num(s2_46075)); bool by2_46088 = ((((std::fabs(d2_46087) < 15.0) && less(v_46076, Value(25.0), 1)) && !truthy(off3_46078)) && (std::fabs((num(get(o2_46086, NM(6), SITE(65176))) - me_46080)) > 0.45));
(void)({ const Value t99796 = (by2_46088 ? add(({ const Value t99793 = get(o2_46086, NM(2539), SITE(65177)); truthy(t99793) ? t99793 : Value(0.0); }), dt_46074) : Value(Jmax(0.0, ({ Value t99795 = ({ const Value t99794 = get(o2_46086, NM(2539), SITE(65178)); truthy(t99794) ? t99794 : Value(0.0); }); (num(t99795) - (num(dt_46074) * 2.0)); })))); set(o2_46086, NM(2539), t99796, SITE(65179)); t99796; });
if (truthy(({ const Value t99804 = ({ const Value t99803 = ({ const Value t99802 = ({ const Value t99801 = ({ const Value t99800 = ({ const Value t99798 = ({ const Value t99797 = get(self, NM(2158), SITE(65180)); truthy(t99797) ? t99797 : get(o2_46086, NM(2145), SITE(65181)); }); truthy(t99798) ? t99798 : off3_46078; }); truthy(t99800) ? t99800 : Value(({ Value t99799 = get(T4_46079, NM(90), SITE(65182)); less(t99799, get(self, NM(1971), SITE(65183)), 0); })); }); truthy(t99801) ? t99801 : Value(less(v_46076, Value(25.0), 0)); }); truthy(t99802) ? t99802 : Value((std::fabs(d2_46087) > 35.0)); }); truthy(t99803) ? t99803 : Value((std::fabs((num(get(o2_46086, NM(321), SITE(65184))) - num(v_46076))) > 9.0)); }); truthy(t99804) ? t99804 : get(self, NM(2527), SITE(65185)); }))) {
continue;
}
bool may_46089 = (equal(get(here3_46077, NM(584), SITE(65186)), Value(0.0)) || (!truthy(get(get(get(T4_46079, NM(32), SITE(65187)), NM(287), SITE(65188)), NM(586), SITE(65189))) && equal(get(o2_46086, NM(638), SITE(65190)), TX(6163))));
if (((!may_46089 || !((less(get(self, NM(2531), SITE(65191)), Value(0.5), 1) && less(get(o2_46086, NM(1151), SITE(65192)), Value(2.0), 1)) || less(get(o2_46086, NM(2539), SITE(65193)), Value(1.5), 1))) || (less(get(o2_46086, NM(2540), SITE(65194)), Value(100000000.0), 0) && ({ Value t99805 = get(o2_46086, NM(2540), SITE(65195)); less(t99805, Value((num(v_46076) - 3.0)), 0); })))) {
continue;
}
(void)({ const Value t99810 = made(SHAPE(1240), {o2_46086, ({ const Value t99806 = self; ({ const Value t99807[] = {Value(2000.0), Value(6000.0)}; invoke(t99806, NM(546), SITE(65196), t99807, uint32_t(2)); }); }), ({ const Value t99808 = self; ({ const Value t99809[] = {Value(6.0), Value(10.0)}; invoke(t99808, NM(546), SITE(65197), t99809, uint32_t(2)); }); }), Value(false), Value(0.0), Value(0.0), Value(0.0), v_46076}); set(self, NM(2158), t99810, SITE(65198)); t99810; });
(void)({ const Value t99812 = o2_46086; Value t99811 = get(t99812, NM(879), SITE(65199)); if (!truthy(t99811)) { t99811 = get(o2_46086, NM(1330), SITE(65201)); set(t99812, NM(879), t99811, SITE(65200)); } t99811; });
({ const Value t99813 = get(self, NM(2147), SITE(65202)); const Value t99815 = get(t99813, NM(2158), SITE(65203)); const double t99816 = (num(t99815) + 1.0); set(t99813, NM(2158), Value(t99816), SITE(65204)); t99816; });
}
}
}
Value r_46081 = get(self, NM(2158), SITE(65205));
(void)({ const bool t99817 = !!truthy(r_46081); set(self, NM(2528), Value(t99817), SITE(65206)); t99817; });
if (!truthy(r_46081)) {
return undefined;
}
Value o_46082 = get(r_46081, NM(133), SITE(65207)); double d_46083 = (num(get(o_46082, NM(283), SITE(65208))) - num(s2_46075));
(void)({ const Value t99818 = r_46081; const Value t99820 = get(t99818, NM(89), SITE(65209)); const Value t99821 = add(t99820, dt_46074); set(t99818, NM(89), t99821, SITE(65210)); t99821; });
(void)({ const Value t99822 = r_46081; const Value t99824 = get(t99822, NM(37), SITE(65211)); const double t99825 = (num(t99824) - (num(v_46076) * num(dt_46074))); set(t99822, NM(37), Value(t99825), SITE(65212)); t99825; });
(void)({ const Value t99826 = ((std::fabs(d_46083) > 70.0) ? add(get(r_46081, NM(1428), SITE(65213)), dt_46074) : Value(0.0)); set(r_46081, NM(1428), t99826, SITE(65214)); t99826; });
(void)({ const double t99827 = Jmax(num(get(r_46081, NM(321), SITE(65215))), num(v_46076)); set(r_46081, NM(321), Value(t99827), SITE(65216)); t99827; });
if ((!truthy(get(r_46081, NM(301), SITE(65217))) && (less(get(T4_46079, NM(2319), SITE(65218)), Value(7.0), 0) || (equal(get(T4_46079, NM(1440), SITE(65219)), Value(1.0)) && (me_46080 < 0.5))))) {
(void)({ const double t99829 = ((((d_46083 > (-3.0)) && ({ Value t99828 = get(o_46082, NM(696), SITE(65220)); less(t99828, add(v_46076, Value(4.0)), 1); })) ? 1.0 : (-1.0)) * 34.0); set(r_46081, NM(301), Value(t99829), SITE(65221)); t99829; });
} else {
if (truthy(({ const Value t99831 = ({ const Value t99830 = get(r_46081, NM(301), SITE(65222)); !truthy(t99830) ? t99830 : Value(less(get(T4_46079, NM(2319), SITE(65223)), Value(9.0), 1)); }); !truthy(t99831) ? t99831 : Value((std::fabs((num(get(T4_46079, NM(1440), SITE(65224))) - me_46080)) < 0.1)); }))) {
(void)({ const double t99832 = 0.0; set(r_46081, NM(301), Value(t99832), SITE(65225)); t99832; });
}
}
Value x_46084 = ({ const Value t99833 = get(r_46081, NM(301), SITE(65226)); truthy(t99833) ? t99833 : Value(((4.5 * std::sin((num(get(r_46081, NM(89), SITE(65227))) * 0.42))) + 1.5)); });
(void)({ const Value t99837 = ({ Value t99836 = ({ Value t99835 = ({ const Value t99834[] = {Value((0.11 * (num(x_46084) - d_46083))), Value((-2.4)), Value(2.4)}; call(G.clamp_24, undefined, t99834, uint32_t(3)); }); add(t99835, Value((0.6 * (num(v_46076) - num(get(o_46082, NM(321), SITE(65228))))))); }); add(t99836, Value((0.5 * num(get(self, NM(2531), SITE(65229)))))); }); set(o_46082, NM(2405), t99837, SITE(65230)); t99837; });
(void)({ const bool t99838 = (equal(get(o_46082, NM(632), SITE(65231)), Value(1.0)) && (me_46080 < 0.5)); set(o_46082, NM(891), Value(t99838), SITE(65232)); t99838; });
if (truthy(({ const bool t99842 = ((!truthy(get(r_46081, NM(1904), SITE(65233))) && ({ Value t99839 = get(o_46082, NM(2539), SITE(65234)); less(t99839, get(r_46081, NM(1344), SITE(65235)), 3); })) && !truthy(get(r_46081, NM(301), SITE(65236)))); !t99842 ? Value(t99842) : ({ const Value t99840 = get(T4_46079, NM(1304), SITE(65237)); ({ const Value t99841[] = {o_46082, Value(3.0), TX(2875)}; invoke(t99840, NM(2494), SITE(65238), t99841, uint32_t(3)); }); }); }))) {
{
(void)({ const bool t99843 = true; set(r_46081, NM(1904), Value(t99843), SITE(65239)); t99843; });
(void)({ const double t99844 = 0.5; set(o_46082, NM(351), Value(t99844), SITE(65240)); t99844; });
(void)({ const double t99845 = 2.2; set(o_46082, NM(656), Value(t99845), SITE(65241)); t99845; });
({ const Value t99846 = get(self, NM(2147), SITE(65242)); const Value t99848 = get(t99846, NM(2171), SITE(65243)); const double t99849 = (num(t99848) + 1.0); set(t99846, NM(2171), Value(t99849), SITE(65244)); t99849; });
(void)({ const double t99853 = ({ Value t99852 = get(r_46081, NM(37), SITE(65245)); Jmin(num(t99852), num(({ const Value t99850 = self; ({ const Value t99851[] = {Value(1200.0), Value(3500.0)}; invoke(t99850, NM(546), SITE(65246), t99851, uint32_t(2)); }); }))); }); set(r_46081, NM(37), Value(t99853), SITE(65247)); t99853; });
(void)({ const Value t99857 = ({ Value t99856 = get(T4_46079, NM(90), SITE(65248)); add(t99856, ({ const Value t99854 = self; ({ const Value t99855[] = {Value(240.0), Value(540.0)}; invoke(t99854, NM(546), SITE(65249), t99855, uint32_t(2)); }); })); }); set(self, NM(1971), t99857, SITE(65250)); t99857; });
}
}
bool sign4_46085 = (less(get(o_46082, NM(2540), SITE(65251)), Value(100000000.0), 0) && ({ double t99861 = std::sqrt(({ double t99860 = Jpow(num(get(o_46082, NM(2540), SITE(65252))), 2.0); (t99860 + ({ double t99859 = (2.0 * num(get(o_46082, NM(700), SITE(65253)))); (t99859 * Jmax(0.0, ({ Value t99858 = get(o_46082, NM(2541), SITE(65254)); (num(t99858) - num(get(o_46082, NM(283), SITE(65255)))); }))); })); })); less(Value(t99861), add(get(o_46082, NM(321), SITE(65256)), Value(3.0)), 0); }));
if (truthy(({ const Value t99871 = ({ const Value t99868 = ({ const Value t99867 = ({ const Value t99866 = ({ const Value t99865 = ({ const Value t99864 = ({ const bool t99863 = sign4_46085; t99863 ? Value(t99863) : ({ const Value t99862 = get(here3_46077, NM(584), SITE(65257)); !truthy(t99862) ? t99862 : get(get(get(T4_46079, NM(32), SITE(65258)), NM(287), SITE(65259)), NM(586), SITE(65260)); }); }); truthy(t99864) ? t99864 : Value(less(get(r_46081, NM(37), SITE(65261)), Value(0.0), 0)); }); truthy(t99865) ? t99865 : Value(less(get(r_46081, NM(1428), SITE(65262)), Value(3.0), 1)); }); truthy(t99866) ? t99866 : Value(less(v_46076, Value(22.0), 0)); }); truthy(t99867) ? t99867 : Value((less(v_46076, Value((num(get(r_46081, NM(321), SITE(65263))) - 5.0)), 0) && !truthy(get(r_46081, NM(301), SITE(65264))))); }); truthy(t99868) ? t99868 : off3_46078; }); truthy(t99871) ? t99871 : Value(!truthy(({ const Value t99869 = get(T4_46079, NM(330), SITE(65265)); ({ const Value t99870[] = {o_46082}; invoke(t99869, NM(401), SITE(65266), t99870, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t99872 = ({ 0.0; undefined; }); set(o_46082, NM(2405), t99872, SITE(65267)); t99872; });
(void)({ const bool t99873 = false; set(o_46082, NM(891), Value(t99873), SITE(65268)); t99873; });
(void)({ const bool t99874 = true; set(o_46082, NM(2145), Value(t99874), SITE(65269)); t99874; });
Value to_46090 = ((({ double t99875 = (num(get(o_46082, NM(38), SITE(65270))) * 0.95); less(Value(t99875), add(v_46076, Value(7.0)), 1); }) && (d_46083 > (-8.0))) ? add(v_46076, Value(9.0)) : Value((num(v_46076) - 7.0))); double lim9_46091 = (num(get(here3_46077, NM(584), SITE(65271))) / 3.6);
if ((!sign4_46085 && less(get(r_46081, NM(1428), SITE(65272)), Value(3.0), 2))) {
{
(void)({ const double t99876 = Jmin(num(get(o_46082, NM(696), SITE(65273))), num(to_46090)); set(o_46082, NM(586), Value(t99876), SITE(65274)); t99876; });
if (truthy(({ const double t99877 = lim9_46091; !truthy(t99877) ? Value(t99877) : Value(equal(get(o_46082, NM(638), SITE(65275)), TX(6163))); }))) {
(void)({ const Value t99879 = ({ const Value t99878[] = {Value((num(to_46090) / lim9_46091)), Value(1.0), Value(2.4)}; call(G.clamp_24, undefined, t99878, uint32_t(3)); }); set(o_46082, NM(277), t99879, SITE(65276)); t99879; });
}
}
}
(void)({ const double t99880 = 0.0; set(o_46082, NM(2270), Value(t99880), SITE(65277)); t99880; });
(void)({ const Value t99881 = null; set(self, NM(2158), t99881, SITE(65278)); t99881; });
(void)({ const bool t99882 = false; set(self, NM(2528), Value(t99882), SITE(65279)); t99882; });
(void)({ const double t99884 = ({ Value t99883 = get(self, NM(1971), SITE(65280)); Jmax(num(t99883), num(add(get(T4_46079, NM(90), SITE(65281)), Value(60.0)))); }); set(self, NM(1971), Value(t99884), SITE(65282)); t99884; });
}
}
return undefined;
}
// steer 21911
Value w7173(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46974 = c[0]; Value to_46975 = c[1]; Value on13_46976 = c[2]; Value dt_46977 = c[3]; Value rate_46978 = c[4]; Value sharp_46979 = c[5]; 
double d_46980 = (truthy(on13_46976) ? (num(to_46975) - num(get(o_46974, NM(6), SITE(67775)))) : 0.0); double acc_46981 = (equal(sharp_46979, Value(2.0)) ? 14.0 : (truthy(sharp_46979) ? 3.4 : 1.2)); Value u_46982 = ({ const Value t102270[] = {Value((Jsign(d_46980) * Jmin(((equal(sharp_46979, Value(2.0)) ? 14.0 : 7.0) * std::fabs(d_46980)), std::sqrt(((1.7 * acc_46981) * std::fabs(d_46980)))))), Value((-num(rate_46978))), rate_46978}; call(G.clamp_24, undefined, t102270, uint32_t(3)); }); Value V3_46983 = ({ const Value t102271 = get(o_46974, NM(2596), SITE(67776)); truthy(t102271) ? t102271 : Value(0.0); }); double a2_46984 = ((acc_46981 * (((std::fabs(num(u_46982)) < std::fabs(num(V3_46983))) || ((num(u_46982) * num(V3_46983)) < 0.0)) ? 1.7 : 1.0)) * num(dt_46977));
(void)({ const Value t102273 = add(V3_46983, ({ const Value t102272[] = {Value((num(u_46982) - num(V3_46983))), Value((-a2_46984)), Value(a2_46984)}; call(G.clamp_24, undefined, t102272, uint32_t(3)); })); set(o_46974, NM(2596), t102273, SITE(67777)); t102273; });
Value n3_46985 = ({ Value t102274 = get(o_46974, NM(6), SITE(67778)); add(t102274, Value((num(get(o_46974, NM(2596), SITE(67779))) * num(dt_46977)))); });
if (truthy(({ const Value t102275 = on13_46976; !truthy(t102275) ? t102275 : Value((((num(to_46975) - num(n3_46985)) * d_46980) <= 0.0)); }))) {
{
(void)({ const Value t102276 = to_46975; set(o_46974, NM(6), t102276, SITE(67780)); t102276; });
(void)({ const double t102277 = ((std::fabs(num(get(o_46974, NM(2596), SITE(67782)))) < 0.3) ? 0.0 : (num(get(o_46974, NM(2596), SITE(67781))) * 0.5)); set(o_46974, NM(2596), Value(t102277), SITE(67783)); t102277; });
}
} else {
(void)({ const Value t102278 = n3_46985; set(o_46974, NM(6), t102278, SITE(67784)); t102278; });
}
return undefined;
}
// at2 25240
Value w7229(const Call& c) { Globals& G = *now_; (void)c;     Value l_47438 = c[0]; Value x_47439 = c[1]; 
{ double i_47440 = 0.0;
for (; ({ double t103571 = (i_47440 + 1.0); less(Value(t103571), lengthOf(l_47438, SITE(69284)), 0); }); (i_47440 = (i_47440 + 1.0))) {
{
const Value t103572 = listOf(listed({element(l_47438, i_47440), element(l_47438, (i_47440 + 1.0))})); Value a2_47441 = element(t103572, 0.0); Value b_47442 = element(t103572, 1.0);
if (((({ double t103573 = (num(x_47439) - num(element(a2_47441, 0.0))); (t103573 * (num(x_47439) - num(element(b_47442, 0.0)))); }) <= 0.0) && ({ Value t103574 = element(a2_47441, 0.0); !equal(t103574, element(b_47442, 0.0)); }))) {
return ({ const Value t103575[] = {element(a2_47441, 1.0), element(b_47442, 1.0), Value(({ double t103577 = (num(x_47439) - num(element(a2_47441, 0.0))); (t103577 / ({ Value t103576 = element(b_47442, 0.0); (num(t103576) - num(element(a2_47441, 0.0))); })); }))}; call(G.mix_25, undefined, t103575, uint32_t(3)); });
}
}
} }
return Value(0.02);
}
// dome 25641
Value w7244(const Call& c) { (void)c;     Value s2_47486 = c[0]; 
Value n3_47487 = ({ const Value t103653 = ({ const Value t103652 = ({ const Value t103650 = s2_47486; ({ const Value t103651[] = {regex(TX(6201), "g")}; invoke(t103650, NM(1023), SITE(69318), t103651, uint32_t(1)); }); }); truthy(t103652) ? t103652 : Value(array()); }); ({ const Value t103654[] = {global(NM(1021), SITE(69319))}; invoke(t103653, NM(41), SITE(69320), t103654, uint32_t(1)); }); }); Value l_47488 = Value(array());
{ double i_47493 = 0.0;
for (; ({ double t103656 = (i_47493 + 1.0); less(Value(t103656), lengthOf(n3_47487, SITE(69321)), 0); }); (void)(i_47493 = (i_47493 + 2.0))) {
if (less(element(n3_47487, (i_47493 + 1.0)), Value((-0.005)), 1)) {
(void)({ const Value t103657 = l_47488; ({ const Value t103658[] = {listed({element(n3_47487, i_47493), element(n3_47487, (i_47493 + 1.0))})}; invoke(t103657, NM(5), SITE(69322), t103658, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_47488, SITE(69323)))) {
return listed({Value(0.0), Value(0.0), Value(0.2)});
}
Value a2_47489 = ({ const Value t103659 = l_47488; ({ const Value t103660[] = {Value(function(w7245, "", 1, {}, 2))}; invoke(t103659, NM(41), SITE(69324), t103660, uint32_t(1)); }); }); Value b_47490 = ({ const Value t103661 = l_47488; ({ const Value t103662[] = {Value(function(w7246, "", 1, {}, 2))}; invoke(t103661, NM(41), SITE(69325), t103662, uint32_t(1)); }); }); double X_47491 = (num(({ Value t103667 = ({ const Value t103663 = global(NM(39), SITE(69326)); ({ Arr* t103664 = array(1); spread(t103664, a2_47489); const Value t103664r = invoke(t103663, NM(411), SITE(69327), t103664->a, uint32_t(t103664->n)); keep(t103664); t103664r; }); }); add(t103667, ({ const Value t103665 = global(NM(39), SITE(69328)); ({ Arr* t103666 = array(1); spread(t103666, a2_47489); const Value t103666r = invoke(t103665, NM(412), SITE(69329), t103666->a, uint32_t(t103666->n)); keep(t103666); t103666r; }); })); })) / 2.0); double Y_47492 = (num(({ Value t103672 = ({ const Value t103668 = global(NM(39), SITE(69330)); ({ Arr* t103669 = array(1); spread(t103669, b_47490); const Value t103669r = invoke(t103668, NM(411), SITE(69331), t103669->a, uint32_t(t103669->n)); keep(t103669); t103669r; }); }); add(t103672, ({ const Value t103670 = global(NM(39), SITE(69332)); ({ Arr* t103671 = array(1); spread(t103671, b_47490); const Value t103671r = invoke(t103670, NM(412), SITE(69333), t103671->a, uint32_t(t103671->n)); keep(t103671); t103671r; }); })); })) / 2.0);
return listed({Value(X_47491), Value(Y_47492), Value(((num(({ const Value t103673 = global(NM(39), SITE(69334)); ({ Arr* t103674 = array(1); spread(t103674, ({ const Value t103675 = l_47488; ({ const Value t103676[] = {Value(function(w7247, "", 1, {Value(X_47491), Value(Y_47492)}, 2))}; invoke(t103675, NM(41), SITE(69335), t103676, uint32_t(1)); }); })); const Value t103674r = invoke(t103673, NM(412), SITE(69336), t103674->a, uint32_t(t103674->n)); keep(t103674); t103674r; }); })) * 0.9) + 0.012))});
}
// cap3 26080
Value w7275(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value side7_47628 = c.fn->held_()[0];  Value X_47632 = c[0]; Value d_47633 = c[1]; 
return Value((!truthy(({ const Value t103910 = self; ({ const Value t103911[] = {Value(std::floor(({ Value t103912 = add(X_47632, d_47633); (num(t103912) / G.STEP3_812); }))), side7_47628}; invoke(t103910, NM(84), SITE(69513), t103911, uint32_t(2)); }); })) && !equal(({ const Value t103913 = self; ({ const Value t103914[] = {add(X_47632, d_47633), side7_47628}; invoke(t103913, NM(499), SITE(69514), t103914, uint32_t(2)); }); }), TX(211))));
}
// edge 26215
Value w7301(const Call& c) { Globals& G = *now_; (void)c;     Value d_47739 = c[0]; Value side7_47740 = c[1]; 
return Value((30.0 - num(({ const Value t104162[] = {({ Value t104166 = ({ const Value t104163[] = {d_47739, get(G.STOP_570, NM(829), SITE(69685))}; call(G.lat_844, undefined, t104163, uint32_t(2)); }); add(t104166, Value((2.2 * (({ Value t104165 = ({ const Value t104164[] = {d_47739}; call(G.abs4_831, undefined, t104164, uint32_t(1)); }); less(t104165, Value((num(get(G.STOP_570, NM(320), SITE(69686))) - 4.0)), 0); }) ? 1.0 : 0.0)))); }), ({ const Value t104167[] = {d_47739, add(get(G.STOP_570, NM(829), SITE(69687)), side7_47740)}; call(G.lat_844, undefined, t104167, uint32_t(2)); })}; call(G.max5_835, undefined, t104162, uint32_t(2)); }))));
}
// at11 26368
Value f7316(Value l_47798, Value q3_47788, double mid6_47781, Value T4_47787, double far6_47789) { Globals& G = *now_; 
return f695(q3_47788, element(G.YARD_839, l_47798), Value(mid6_47781), T4_47787, Value(far6_47789), MISSING, undefined, undefined, undefined);
}
// doorOf 27287
Value w7377(const Call& c) { Globals& G = *now_; (void)c;     Value world_47972 = c[0]; Value i_47973 = c[1]; 
Value R3_47974 = ({ const Value t104939[] = {world_47972, i_47973}; call(G.roomOf_903, undefined, t104939, uint32_t(2)); });
return (truthy(R3_47974) ? ({ Value t104940 = element(get(R3_47974, NM(835), SITE(70294)), 0.0); add(t104940, Value((num(element(get(R3_47974, NM(835), SITE(70295)), 1.0)) / 2.0))); }) : ({ const Value t104944 = ({ Value t104942; t104942 = ({ const Value t104943 = get(get(world_47972, NM(287), SITE(70296)), NM(635), SITE(70297)); if (t104943.none()) goto L104941; get(t104943, NM(835), SITE(70298)); }); L104941: t104942; }); !t104944.none() ? t104944 : Value(3.2); }));
}
// function 27432
Value w7409(const Call& c) { (void)c;     Value q2_48072 = c[0]; 
return Value(equal(Value(kindOf(element(q2_48072, 0.0))), TX(40)));
}
// function 32805
Value w7551(const Call& c) { (void)c;     Value a2_48545 = c[0]; 
return Value(({ const double t107853 = 1.0; set(a2_48545, NM(121), Value(t107853), SITE(72652)); t107853; }));
}
// function 33079
static Sleeper g7582(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48629 = c[0]; 
Value a2_48630 = ({ const Value t108384 = S37_48629; ({ const Value t108385[] = {TX(729)}; invoke(t108384, NM(897), SITE(73035), t108385, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t108386 = a2_48630; ({ const Value t108387[] = {get(S37_48629, NM(0), SITE(73036)), get(S37_48629, NM(298), SITE(73037))}; invoke(t108386, NM(895), SITE(73038), t108387, uint32_t(2)); }); })});
(void)({ const Value t108388 = TX(1160); set(a2_48630, NM(574), t108388, SITE(73039)); t108388; });
(void)(co_await Each{({ const Value t108389 = a2_48630; ({ const Value t108390[] = {TX(1160), ({ const Value t108391 = S37_48629; ({ const Value t108392[] = {Value(20.0), Value(50.0)}; invoke(t108391, NM(304), SITE(73040), t108392, uint32_t(2)); }); }), made(SHAPE(94), {TX(216)})}; invoke(t108389, NM(899), SITE(73041), t108390, uint32_t(3)); }); })});
(void)({ const double t108393 = 0.0; set(a2_48630, NM(574), Value(t108393), SITE(73042)); t108393; });
(void)(co_await Each{({ const Value t108394 = a2_48630; ({ const Value t108395[] = {TX(697), Value(1.4)}; invoke(t108394, NM(899), SITE(73043), t108395, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108396 = a2_48630; invoke(t108396, NM(901), SITE(73044), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7582(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7582(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shut3 34407
Value f7670(Value x_48913, Value z_48914, Value L2_48902, Value a2_48899, Value w_48903, Value h4_48904) { Globals& G = *now_; 
return ({ const Value t109458 = ({ const Value t109456[] = {L2_48902, a2_48899, x_48913, z_48914, made(SHAPE(1308), {Value(false)})}; call(G.touch_5357, undefined, t109456, uint32_t(5)); }); truthy(t109458) ? t109458 : ({ const Value t109457[] = {L2_48902, x_48913, z_48914, Value((num(w_48903) * 0.8)), h4_48904}; call(G.deepIn_992, undefined, t109457, uint32_t(5)); }); });
}
// line 34975
Value w7773(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49228 = c.fn->held_()[0]; const Value X_49230 = c.fn->held_()[1]; const Value Y_49231 = c.fn->held_()[2]; const Value m3_49226 = c.fn->held_()[3]; const Value x_49224 = c.fn->held_()[4]; const Value d_49229 = c.fn->held_()[5]; const Value y_49225 = c.fn->held_()[6];  Value p_49251 = c[0]; Value col_49252 = c[1]; Value t110308 = c[2]; if (t110308.undef()) t110308 = Value(0.03); Value w_49253 = t110308; 
(void)({ const Value t110309 = c2_49228; invoke(t110309, NM(148), SITE(74724), nullptr, uint32_t(0)); });
(void)({ const Value t110310 = p_49251; ({ const Value t110311[] = {Value(function(w7774, "", 2, {c2_49228, X_49230, Y_49231, x_49224, m3_49226, d_49229, y_49225}, 2))}; invoke(t110310, NM(12), SITE(74725), t110311, uint32_t(1)); }); });
(void)({ const Value t110312 = col_49252; set(c2_49228, NM(146), t110312, SITE(74726)); t110312; });
(void)({ const Value t110314 = ({ const Value t110313[] = {Value(1.0), Value((num(w_49253) * num(m3_49226)))}; call(G.max8_997, undefined, t110313, uint32_t(2)); }); set(c2_49228, NM(147), t110314, SITE(74727)); t110314; });
(void)({ const Value t110315 = TX(51); set(c2_49228, NM(126), t110315, SITE(74728)); t110315; });
(void)({ const Value t110316 = c2_49228; invoke(t110316, NM(150), SITE(74729), nullptr, uint32_t(0)); });
return undefined;
}
// courier 35022
Value w7780(const Call& c) { Globals& G = *now_; (void)c;     Value K_49296 = c[0]; Value a2_49297 = c[1]; Value x_49298 = c[2]; Value y_49299 = c[3]; Value m3_49300 = c[4]; Value t_49301 = c[5]; Value line8_49302 = c[6]; 
Value P14_49303 = ({ const Value t110371[] = {K_49296, a2_49297, x_49298, y_49299, m3_49300, line8_49302}; call(G.pen2_1020, undefined, t110371, uint32_t(6)); });
(void)({ const Value t110372 = P14_49303; ({ const Value t110373[] = {Value(0.0), Value(0.02), Value(0.5), Value(0.05), TX(6282)}; invoke(t110372, NM(374), SITE(74756), t110373, uint32_t(5)); }); });
for (Walk t110374(listed({Value((-0.3)), Value(0.0), Value(0.3)})); t110374.next();) { Value q2_49304 = t110374.now();
(void)({ const Value t110375[] = {P14_49303, t_49301, q2_49304, Value(0.12)}; call(G.wheel2_1021, undefined, t110375, uint32_t(4)); });
}
(void)({ const Value t110376 = P14_49303; ({ const Value t110377[] = {listed({listed({Value((-0.42)), Value(0.18)}), listed({Value((-0.44)), Value(0.5)}), listed({Value((-0.36)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.44), Value(0.46)}), listed({Value(0.42), Value(0.18)})}), ({ const Value t110378[] = {({ const Value t110379 = get(a2_49297, NM(159), SITE(74757)); truthy(t110379) ? t110379 : TX(6283); })}; call(t_49301, undefined, t110378, uint32_t(1)); })}; invoke(t110376, NM(402), SITE(74758), t110377, uint32_t(2)); }); });
(void)({ const Value t110380 = P14_49303; ({ const Value t110381[] = {listed({listed({Value(0.2), Value(0.3)}), listed({Value(0.2), Value(0.52)}), listed({Value(0.33), Value(0.52)}), listed({Value(0.41), Value(0.42)}), listed({Value(0.41), Value(0.3)})}), ({ const Value t110382[] = {TX(6284)}; call(t_49301, undefined, t110382, uint32_t(1)); })}; invoke(t110380, NM(402), SITE(74759), t110381, uint32_t(2)); }); });
(void)({ const Value t110383 = P14_49303; ({ const Value t110384[] = {listed({listed({Value((-0.36)), Value(0.4)}), listed({Value(0.12), Value(0.4)})}), ({ const Value t110385[] = {TX(6285)}; call(t_49301, undefined, t110385, uint32_t(1)); }), Value(0.05)}; invoke(t110383, NM(92), SITE(74760), t110384, uint32_t(3)); }); });
(void)({ const Value t110386 = P14_49303; ({ const Value t110387[] = {listed({listed({Value((-0.34)), Value(0.62)}), listed({Value((-0.34)), Value(1.16)})}), line8_49302, Value(0.014)}; invoke(t110386, NM(92), SITE(74761), t110387, uint32_t(3)); }); });
(void)({ const Value t110388 = P14_49303; ({ const Value t110389[] = {listed({listed({Value((-0.34)), Value(1.16)}), listed({Value((-0.12)), Value(1.09)}), listed({Value((-0.34)), Value(1.02)})}), ({ const Value t110390[] = {TX(1058)}; call(t_49301, undefined, t110390, uint32_t(1)); })}; invoke(t110388, NM(402), SITE(74762), t110389, uint32_t(2)); }); });
(void)({ const Value t110391 = P14_49303; ({ const Value t110392[] = {Value(0.4), Value(0.36), Value(0.03), TX(6286), Value(false)}; invoke(t110391, NM(130), SITE(74763), t110392, uint32_t(5)); }); });
return undefined;
}
// covered 35045
Value w7783(const Call& c) { Globals& G = *now_; (void)c;     Value K_49322 = c[0]; Value a2_49323 = c[1]; Value x_49324 = c[2]; Value y_49325 = c[3]; Value m3_49326 = c[4]; Value t_49327 = c[5]; Value line8_49328 = c[6]; 
Value P14_49329 = ({ const Value t110415[] = {K_49322, a2_49323, x_49324, y_49325, m3_49326, line8_49328}; call(G.pen2_1020, undefined, t110415, uint32_t(6)); }); double u_49330 = (truthy(get(a2_49323, NM(351), SITE(74771))) ? 0.75 : 0.22);
(void)({ const Value t110416 = P14_49329; ({ const Value t110417[] = {Value(0.05), Value(0.3), Value(0.9), Value(0.34), glue({TX(6293), ({ const Value t110418 = Value((u_49330 * 0.3)); ({ const Value t110419[] = {Value(3.0)}; invoke(t110418, NM(81), SITE(74772), t110419, uint32_t(1)); }); }), TX(43)})}; invoke(t110416, NM(374), SITE(74773), t110417, uint32_t(5)); }); });
(void)({ const Value t110420 = P14_49329; ({ const Value t110421[] = {listed({listed({Value((-0.72)), Value(0.0)}), listed({Value((-0.66)), Value(0.34)}), listed({Value((-0.3)), Value(0.52)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.7), Value(0.26)}), listed({Value(0.74), Value(0.0)})}), ({ const Value t110422[] = {TX(6294)}; call(t_49327, undefined, t110422, uint32_t(1)); })}; invoke(t110420, NM(402), SITE(74774), t110421, uint32_t(2)); }); });
(void)({ const Value t110423 = P14_49329; ({ const Value t110424[] = {listed({listed({Value((-0.5)), Value(0.4)}), listed({Value((-0.42)), Value(0.0)})}), ({ const Value t110425[] = {TX(6295)}; call(t_49327, undefined, t110425, uint32_t(1)); }), Value(0.02)}; invoke(t110423, NM(92), SITE(74775), t110424, uint32_t(3)); }); });
(void)({ const Value t110426 = P14_49329; ({ const Value t110427[] = {listed({listed({Value(0.24), Value(0.56)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t110428[] = {TX(6295)}; call(t_49327, undefined, t110428, uint32_t(1)); }), Value(0.02)}; invoke(t110426, NM(92), SITE(74776), t110427, uint32_t(3)); }); });
(void)({ const Value t110429 = P14_49329; ({ const Value t110430[] = {listed({listed({Value((-0.72)), Value(0.03)}), listed({Value(0.74), Value(0.03)})}), glue({TX(6296), ({ const Value t110431 = Value(u_49330); ({ const Value t110432[] = {Value(2.0)}; invoke(t110431, NM(81), SITE(74777), t110432, uint32_t(1)); }); }), TX(43)}), Value(0.035)}; invoke(t110429, NM(92), SITE(74778), t110430, uint32_t(3)); }); });
return undefined;
}
// kite 35343
Value w7831(const Call& c) { Globals& G = *now_; (void)c;     Value K_49718 = c[0]; Value a2_49719 = c[1]; Value x_49720 = c[2]; Value y_49721 = c[3]; Value m3_49722 = c[4]; Value t_49723 = c[5]; Value line8_49724 = c[6]; 
Value P14_49725 = ({ const Value t110957[] = {K_49718, a2_49719, x_49720, y_49721, m3_49722, line8_49724}; call(G.pen2_1020, undefined, t110957, uint32_t(6)); }); double s2_49726 = std::sin((num(get(K_49718, NM(90), SITE(75046))) * 1.4)); double X_49727 = (2.6 + (0.5 * s2_49726)); double Y_49728 = (4.2 + (0.3 * std::cos((num(get(K_49718, NM(90), SITE(75047))) * 1.9))));
(void)({ const Value t110958 = P14_49725; ({ const Value t110959[] = {listed({listed({Value(0.0), Value(1.3)}), listed({Value(X_49727), Value(Y_49728)})}), ({ const Value t110960 = K_49718; ({ const Value t110961[] = {listed({Value(230.0), Value(230.0), Value(225.0)}), Value(0.5)}; invoke(t110960, NM(359), SITE(75048), t110961, uint32_t(2)); }); }), Value(0.008)}; invoke(t110958, NM(92), SITE(75049), t110959, uint32_t(3)); }); });
(void)({ const Value t110962 = P14_49725; ({ const Value t110963[] = {listed({listed({Value(X_49727), Value((Y_49728 + 0.45))}), listed({Value((X_49727 + 0.3)), Value(Y_49728)}), listed({Value(X_49727), Value((Y_49728 - 0.5))}), listed({Value((X_49727 - 0.3)), Value(Y_49728)})}), ({ const Value t110964[] = {TX(849)}; call(t_49723, undefined, t110964, uint32_t(1)); })}; invoke(t110962, NM(402), SITE(75050), t110963, uint32_t(2)); }); });
(void)({ const Value t110965 = P14_49725; ({ const Value t110966[] = {listed({listed({Value(X_49727), Value((Y_49728 - 0.5))}), listed({Value(((X_49727 - 0.25) + (0.1 * s2_49726))), Value((Y_49728 - 0.95))}), listed({Value((X_49727 - 0.1)), Value((Y_49728 - 1.4))})}), ({ const Value t110967[] = {TX(123)}; call(t_49723, undefined, t110967, uint32_t(1)); })}; invoke(t110965, NM(92), SITE(75051), t110966, uint32_t(2)); }); });
return undefined;
}
// rnd 35418
Value w7841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t111043[] = {get(get(self, NM(32), SITE(75084)), NM(296), SITE(75085)), Value(830.0), Value(({ const Value t111044 = self; const Value t111046 = get(t111044, NM(304), SITE(75086)); const double t111047 = (num(t111046) + 1.0); set(t111044, NM(304), Value(t111047), SITE(75087)); t111047; }))}; call(G.hash_28, undefined, t111043, uint32_t(3)); });
}
// spot 36569
Value w7870(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_49944 = c[0]; 
Value q2_49945 = ({ const Value t111713 = get(self, NM(777), SITE(75615)); ({ const Value t111714[] = {n3_49944}; invoke(t111713, NM(325), SITE(75616), t111714, uint32_t(1)); }); });
if (({ Value t111715 = q2_49945; !equal(t111715, ({ 0.0; undefined; })); })) {
return q2_49945;
}
(void)(q2_49945 = null);
Value w_49946 = get(self, NM(32), SITE(75617)); Value H5_49947 = get(get(w_49946, NM(287), SITE(75618)), NM(2544), SITE(75619));
if (truthy(({ const Value t111716 = H5_49947; !truthy(t111716) ? t111716 : Value(less(n3_49944, Value(0.0), 1)); }))) {
{ double i_49951 = 0.0;
for (; ((i_49951 < 5.0) && !truthy(q2_49945)); (i_49951 = (i_49951 + 1.0))) {
{
double s2_49952 = ({ Value t111719 = ({ Value t111718 = add(n3_49944, Value(0.08)); add(t111718, Value((0.84 * num(f7871(1.0, i_49951, w_49946, n3_49944))))); }); (num(t111719) * G.CELL5_1045); }); Value c2_49953 = ({ const Value t111720 = w_49946; ({ const Value t111721[] = {Value(s2_49952)}; invoke(t111720, NM(289), SITE(75620), t111721, uint32_t(1)); }); }); Value R3_49954 = ({ Value t111722 = get(get(w_49946, NM(287), SITE(75621)), NM(507), SITE(75622)); element(t111722, get(c2_49953, NM(291), SITE(75623))); });
if (truthy(({ const bool t111725 = (({ Value t111724 = f7871(2.0, MISSING, w_49946, n3_49944); less(t111724, ({ const Value t111723 = get(R3_49954, NM(583), SITE(75624)); truthy(t111723) ? t111723 : Value(0.0); }), 1); }) || !truthy(element(H5_49947, get(c2_49953, NM(291), SITE(75625))))); t111725 ? Value(t111725) : get(R3_49954, NM(547), SITE(75626)); }))) {
break;
}
if (truthy(({ const Value t111743 = ({ const Value t111738 = ({ const Value t111733 = ({ const Value t111726 = listed({Value(0.0), Value((-400.0)), Value(300.0)}); ({ const Value t111727[] = {Value(function(w7872, "", 1, {w_49946, Value(s2_49952)}, 2))}; invoke(t111726, NM(426), SITE(75627), t111727, uint32_t(1)); }); }); !truthy(t111733) ? t111733 : Value(!truthy(({ Value t111729; t111729 = ({ const Value t111730 = self; const Value t111731 = get(t111730, NM(454), SITE(75628)); if (t111731.none()) goto L111728; ({ const Value t111732[] = {Value((s2_49952 - 45.0)), Value((s2_49952 + 45.0))}; call(t111731, t111730, t111732, uint32_t(2)); }); }); L111728: t111729; }))); }); !truthy(t111738) ? t111738 : Value(!truthy(({ const Value t111736 = ({ const Value t111734 = w_49946; ({ const Value t111735[] = {Value((s2_49952 - 420.0)), Value((s2_49952 + 420.0))}; invoke(t111734, NM(303), SITE(75629), t111735, uint32_t(2)); }); }); ({ const Value t111737[] = {Value(function(w7873, "", 1, {Value(s2_49952)}, 2))}; invoke(t111736, NM(8), SITE(75630), t111737, uint32_t(1)); }); }))); }); !truthy(t111743) ? t111743 : Value(!truthy(({ const Value t111741 = ({ const Value t111739 = w_49946; ({ const Value t111740[] = {Value((s2_49952 - 9000.0)), Value((s2_49952 + 60.0))}; invoke(t111739, NM(303), SITE(75631), t111740, uint32_t(2)); }); }); ({ const Value t111742[] = {Value(function(w7874, "", 1, {Value(s2_49952)}, 2))}; invoke(t111741, NM(8), SITE(75632), t111742, uint32_t(1)); }); }))); }))) {
(void)(q2_49945 = made(SHAPE(1352), {Value(s2_49952), n3_49944, get(c2_49953, NM(291), SITE(75633))}));
}
}
} }
}
if (less(get(get(self, NM(777), SITE(75634)), NM(326), SITE(75635)), Value(400.0), 1)) {
(void)({ const Value t111744 = get(self, NM(777), SITE(75636)); invoke(t111744, NM(327), SITE(75637), nullptr, uint32_t(0)); });
}
(void)({ const Value t111745 = get(self, NM(777), SITE(75638)); ({ const Value t111746[] = {n3_49944, q2_49945}; invoke(t111745, NM(328), SITE(75639), t111746, uint32_t(2)); }); });
return q2_49945;
}
// function 38380
Value w7948(const Call& c) { (void)c;     Value q2_50319 = c[0]; 
return ({ const Value t112431 = q2_50319; invoke(t112431, NM(1034), SITE(76141), nullptr, uint32_t(0)); });
}
// sanded 43456
Value w8028(const Call& c) { Globals& G = *now_; (void)c;     Value s2_50648 = c[0]; 
return ({ const Value t113119[] = {({ const Value t113120[] = {Value((Jmod(num(s2_50648), G.LOOP_1185) * 0.04)), Value(7.0)}; call(G.worn2_1186, undefined, t113120, uint32_t(2)); }), Value(0.5), Value(0.72)}; call(G.soft__1189, undefined, t113119, uint32_t(3)); });
}
// function 43841
Value w8114(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value j_51060 = c.fn->held_()[0]; const Value k_51061 = c.fn->held_()[1];   
Value out7_51062 = Value(array()); double S03_51063 = (num(j_51060) * G.CELL7_1168);
Value from3_51064 = null;
{ double s2_51065 = S03_51063;
for (; ({ double t113920 = s2_51065; (t113920 <= ((S03_51063 + G.CELL7_1168) + 0.01)); }); (void)(s2_51065 = (s2_51065 + 0.5))) {
{
bool gone2_51066 = (({ double t113921 = s2_51065; (t113921 < (S03_51063 + G.CELL7_1168)); }) && ({ Value t113926 = ({ const Value t113922[] = {Value(s2_51065), k_51061}; call(G.worn2_1186, undefined, t113922, uint32_t(2)); }); less(t113926, Value((1.0 - num(({ const Value t113923[] = {get(({ const Value t113924 = self; ({ const Value t113925[] = {Value(s2_51065)}; invoke(t113924, NM(494), SITE(76944), t113925, uint32_t(1)); }); }), NM(393), SITE(76945))}; call(G.lost_1187, undefined, t113923, uint32_t(1)); })))), 1); }));
if ((gone2_51066 && equal(from3_51064, null))) {
(void)(from3_51064 = Value(s2_51065));
}
if ((!gone2_51066 && !equal(from3_51064, null))) {
{
(void)({ const Value t113927 = out7_51062; ({ const Value t113928[] = {listed({from3_51064, Value(s2_51065)})}; invoke(t113927, NM(5), SITE(76946), t113928, uint32_t(1)); }); });
(void)(from3_51064 = null);
}
}
}
} }
return out7_51062;
}
// low9 46476
Value w8246(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double G14_51990 = num(c.fn->held_()[0]);  Value j_51994 = c[0]; 
Value v_51995 = ({ const Value t115618 = get(self, NM(2694), SITE(77885)); ({ const Value t115619[] = {j_51994}; invoke(t115618, NM(325), SITE(77886), t115619, uint32_t(1)); }); });
if (({ Value t115620 = v_51995; equal(t115620, ({ 0.0; undefined; })); })) {
{
(void)(v_51995 = Value(1000000000.0));
{ double q2_51996 = (-3000.0);
for (; (q2_51996 <= 3000.0); (void)(q2_51996 = (q2_51996 + 150.0))) {
(void)(v_51995 = Value(({ Value t115625 = v_51995; Jmin(num(t115625), num(({ const Value t115622 = get(self, NM(308), SITE(77887)); ({ const Value t115623[] = {Value(({ double t115624 = (num(j_51994) * G14_51990); (t115624 + q2_51996); }))}; invoke(t115622, NM(481), SITE(77888), t115623, uint32_t(1)); }); }))); })));
} }
if (less(get(get(self, NM(2694), SITE(77889)), NM(326), SITE(77890)), Value(300.0), 1)) {
(void)({ const Value t115626 = get(self, NM(2694), SITE(77891)); invoke(t115626, NM(327), SITE(77892), nullptr, uint32_t(0)); });
}
(void)({ const Value t115627 = get(self, NM(2694), SITE(77893)); ({ const Value t115628[] = {j_51994, v_51995}; invoke(t115627, NM(328), SITE(77894), t115628, uint32_t(2)); }); });
}
}
return v_51995;
}
// function 47376
Value w8313(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value c2_52294 = c.fn->held_()[0]; const double side7_52312 = num(c.fn->held_()[1]); const Value st4_52302 = c.fn->held_()[2]; const Value P14_52299 = c.fn->held_()[3]; const bool white2_52309 = truthy(c.fn->held_()[4]); const Value snow2_52310 = c.fn->held_()[5];   
(void)({ const Value t116930 = c2_52294; ({ const Value t116931[] = {Value(((side7_52312 * num(({ const Value t116932[] = {st4_52302, Value(0.3), Value(0.42)}; call(G.ease_27, undefined, t116932, uint32_t(3)); }))) * 1.45))}; invoke(t116930, NM(124), SITE(78970), t116931, uint32_t(1)); }); });
(void)({ const Value t116933 = self; ({ const Value t116934[] = {c2_52294, ({ const Value t116935[] = {listed({Value(58.0), Value(66.0), Value(70.0)})}; call(P14_52299, undefined, t116935, uint32_t(1)); }), Value(0.0), Value(0.0)}; invoke(t116933, NM(2715), SITE(78971), t116934, uint32_t(4)); }); });
if (white2_52309) {
{
(void)({ const Value t116936 = snow2_52310; set(c2_52294, NM(49), t116936, SITE(78972)); t116936; });
(void)({ const Value t116937 = c2_52294; ({ const Value t116938[] = {Value((-0.33)), Value(1.06), Value(0.68), Value(0.14)}; invoke(t116937, NM(73), SITE(78973), t116938, uint32_t(4)); }); });
}
}
return undefined;
}
// tan 49752
Value w8479(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_53717 = c.fn->held_()[0]; const Value H5_53723 = c.fn->held_()[1];  Value q2_53726 = c[0]; 
return Value(((num(({ const Value t119737 = self; ({ const Value t119738[] = {get(i_53717, NM(283), SITE(81222)), q2_53726}; invoke(t119737, NM(6), SITE(81223), t119738, uint32_t(2)); }); })) - num(H5_53723)) / num(q2_53726)));
}
// at 49793
Value w8482(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53743 = c[0]; Value z_53744 = c[1]; 
double n3_53745 = 0.0;
while ((({ double t119748 = n3_53745; (t119748 < (num(lengthOf(G.Z3_1403, SITE(81226))) - 1.0)); }) && less(({ Value t119749 = G.Z3_1403; element(t119749, (n3_53745 + 1.0)); }), z_53744, 3))) {
(n3_53745 = (n3_53745 + 1.0));
}
double u_53746 = (({ double t119755 = (n3_53745 + 1.0); less(Value(t119755), lengthOf(G.Z3_1403, SITE(81227)), 0); }) ? ({ double t119754 = (num(z_53744) - num(({ Value t119750 = G.Z3_1403; element(t119750, n3_53745); }))); (t119754 / ({ Value t119753 = ({ Value t119751 = G.Z3_1403; element(t119751, (n3_53745 + 1.0)); }); (num(t119753) - num(({ Value t119752 = G.Z3_1403; element(t119752, n3_53745); }))); })); }) : 0.0); Value a2_53747 = element(({ const Value t119756 = self; ({ const Value t119757[] = {X_53743, ({ Value t119758 = G.Z3_1403; element(t119758, n3_53745); }), Value((700.0 + n3_53745))}; invoke(t119756, NM(481), SITE(81228), t119757, uint32_t(3)); }); }), 0.0);
return ((u_53746 > 0.01) ? ({ const Value t119759[] = {a2_53747, element(({ const Value t119760 = self; ({ const Value t119761[] = {X_53743, ({ Value t119762 = G.Z3_1403; element(t119762, (n3_53745 + 1.0)); }), Value((701.0 + n3_53745))}; invoke(t119760, NM(481), SITE(81229), t119761, uint32_t(3)); }); }), 0.0), Value(u_53746)}; call(G.mix_25, undefined, t119759, uint32_t(3)); }) : a2_53747);
}
// seamOn 55400
Value w8647(const Call& c) { (void)c;     Value f3_54622 = c[0]; 
return Value(Jmin(0.8, Jmax(0.56, (0.52 / num(f3_54622)))));
}
// P22 55802
Value w8667(const Call& c) { (void)c;     Value t_54729 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(485)))), TX(24)) ? t_54729 : ({ const Value t121441[] = {t_54729}; construct(global(NM(485), SITE(82461)), t121441, uint32_t(1)); }));
}
// street2 56814
Value w8731(const Call& c) { Globals& G = *now_; (void)c;     Value K_55044 = c[0]; Value i_55045 = c[1]; Value T4_55046 = c[2]; Value w_55047 = c[3]; Value t121997 = c[4]; if (t121997.undef()) t121997 = Value(1.0); Value dir_55048 = t121997; 
Value y_55049 = (truthy(({ const Value t122005 = get(({ const Value t122003 = get(K_55044, NM(308), SITE(82764)); ({ const Value t122004[] = {get(i_55045, NM(283), SITE(82765)), Value(12.0)}; invoke(t122003, NM(6), SITE(82766), t122004, uint32_t(2)); }); }), NM(290), SITE(82767)); !truthy(t122005) ? t122005 : Value(less(get(i_55045, NM(298), SITE(82768)), Value(90.0), 0)); })) ? Value(({ Value t122002 = get(T4_55046, NM(33), SITE(82757)); Jmin(num(t122002), num(({ const Value t121998 = K_55044; ({ const Value t121999[] = {({ const Value t122000 = get(K_55044, NM(308), SITE(82758)); ({ const Value t122001[] = {get(i_55045, NM(283), SITE(82759))}; invoke(t122000, NM(481), SITE(82760), t122001, uint32_t(1)); }); }), get(i_55045, NM(298), SITE(82761))}; invoke(t121998, NM(420), SITE(82762), t121999, uint32_t(2)); }); }))); })) : get(T4_55046, NM(33), SITE(82763))); Value P14_55050 = ({ const Value t122006[] = {K_55044, get(T4_55046, NM(300), SITE(82769)), add(y_55049, Value(1.0)), get(T4_55046, NM(361), SITE(82770)), get(T4_55046, NM(92), SITE(82771)), dir_55048}; call(G.pen3_1566, undefined, t122006, uint32_t(6)); });
if (less(y_55049, Value((num(get(T4_55046, NM(33), SITE(82772))) - 1.0)), 0)) {
(void)({ const Value t122007 = P14_55050; ({ const Value t122008[] = {Value((-num(w_55047))), Value((-7.0)), Value((num(w_55047) * 2.0)), Value(7.05), ({ const Value t122010 = ({ const Value t122009[] = {K_55044}; call(G.near6_1563, undefined, t122009, uint32_t(1)); }); ({ const Value t122011[] = {listed({Value(142.0), Value(134.0), Value(122.0)})}; call(t122010, undefined, t122011, uint32_t(1)); }); }), Value(false)}; invoke(t122007, NM(259), SITE(82773), t122008, uint32_t(6)); }); });
}
return P14_55050;
}
// function 57508
Value w8779(const Call& c) { (void)c;   const Value h4_55555 = c.fn->held_()[0];  Value e_55558 = c[0]; 
return ({ const Value t123666[] = {({ const Value t123667 = h4_55555; ({ const Value t123668[] = {e_55558, add(e_55558, Value(2.0))}; invoke(t123667, NM(358), SITE(83820), t123668, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1083), SITE(83819)), undefined, t123666, uint32_t(2)); });
}
// elephant 57823
Value w8804(const Call& c) { Globals& G = *now_; (void)c;     Value K_55791 = c[0]; Value q2_55792 = c[1]; Value T4_55793 = c[2]; 
double dir_55794 = (less(({ const Value t124337 = T4_55793; ({ const Value t124338[] = {Value(1.0)}; invoke(t124337, NM(313), SITE(84298), t124338, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_55795 = (Jmod(({ double t124341 = (num(get(K_55791, NM(90), SITE(84299))) * 0.9); (t124341 + (num(({ const Value t124339 = T4_55793; ({ const Value t124340[] = {Value(2.0)}; invoke(t124339, NM(313), SITE(84300), t124340, uint32_t(1)); }); })) * 60.0)); }), 70.0) - 35.0); Value X_55796 = add(get(q2_55792, NM(283), SITE(84301)), Value((dir_55794 * u_55795))); const Value t124343 = listOf(({ const Value t124342[] = {K_55791, X_55796, get(q2_55792, NM(298), SITE(84302))}; call(G.foot3_1608, undefined, t124342, uint32_t(3)); })); Value x_55797 = element(t124343, 0.0); Value y_55798 = element(t124343, 1.0); Value m3_55799 = element(t124343, 2.0); Value P14_55800 = ({ const Value t124344[] = {K_55791, x_55797, y_55798, m3_55799, get(T4_55793, NM(365), SITE(84303)), Value(dir_55794)}; call(G.pen3_1566, undefined, t124344, uint32_t(6)); }); Value f3_55801 = get(T4_55793, NM(74), SITE(84304));
(void)({ const Value t124345 = K_55791; ({ const Value t124346[] = {TX(1052), X_55796, get(q2_55792, NM(298), SITE(84305)), made(SHAPE(1468), {Value(dir_55794), Value((u_55795 * 1.1)), Value((0.1 * std::sin((num(get(K_55791, NM(90), SITE(84306))) * 0.4)))), TX(6511), TX(6512), Value((num(get(K_55791, NM(90), SITE(84307))) * 0.9)), TX(6513)})}; invoke(t124345, NM(923), SITE(84308), t124346, uint32_t(4)); }); });
(void)({ const Value t124347 = P14_55800; ({ const Value t124348[] = {Value((-1.1)), Value(2.62), Value(1.3), Value(0.5), ({ const Value t124349[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(f3_55801, undefined, t124349, uint32_t(1)); })}; invoke(t124347, NM(259), SITE(84309), t124348, uint32_t(5)); }); });
{ double e_55802 = 0.0;
for (; (e_55802 < 5.0); (e_55802 = (e_55802 + 1.0))) {
(void)({ const Value t124351 = P14_55800; ({ const Value t124352[] = {listed({listed({Value(((-1.1) + (e_55802 * 0.26))), Value(3.1)}), listed({Value(((-1.0) + (e_55802 * 0.26))), Value(3.5), Value(((-0.8) + (e_55802 * 0.26))), Value(3.2)}), listed({Value(((-0.9) + (e_55802 * 0.26))), Value(3.1)})}), ({ const Value t124353[] = {listed({Value(188.0), Value(186.0), Value(84.0)})}; call(f3_55801, undefined, t124353, uint32_t(1)); })}; invoke(t124351, NM(596), SITE(84310), t124352, uint32_t(2)); }); });
} }
(void)({ const Value t124354 = P14_55800; ({ const Value t124355[] = {listed({listed({listed({Value(0.84), Value(2.66)}), listed({Value(1.17), Value(2.52)}), listed({Value(1.14), Value(2.24)})})}), ({ const Value t124356[] = {listed({Value(70.0), Value(70.0), Value(84.0)})}; call(f3_55801, undefined, t124356, uint32_t(1)); }), Value(Jmax(1.8, (0.15 * num(m3_55799))))}; invoke(t124354, NM(372), SITE(84311), t124355, uint32_t(3)); }); });
(void)({ const Value t124357 = P14_55800; ({ const Value t124358[] = {listed({listed({listed({Value(1.14), Value(2.26)}), listed({Value(1.12), Value(2.08)}), listed({Value(1.26), Value(2.04)})})}), ({ const Value t124359[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_55801, undefined, t124359, uint32_t(1)); }), Value(Jmax(1.1, (0.08 * num(m3_55799))))}; invoke(t124357, NM(372), SITE(84312), t124358, uint32_t(3)); }); });
(void)({ const Value t124360 = P14_55800; ({ const Value t124361[] = {listed({listed({Value(0.62), Value(2.6)}), listed({Value(0.68), Value(3.16)}), listed({Value(0.98), Value(3.16)}), listed({Value(1.04), Value(2.6)})}), ({ const Value t124362[] = {listed({Value(92.0), Value(116.0), Value(150.0)})}; call(f3_55801, undefined, t124362, uint32_t(1)); })}; invoke(t124360, NM(129), SITE(84313), t124361, uint32_t(2)); }); });
(void)({ const Value t124363 = P14_55800; ({ const Value t124364[] = {Value(0.86), Value(3.32), Value(0.13), ({ const Value t124365[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_55801, undefined, t124365, uint32_t(1)); })}; invoke(t124363, NM(130), SITE(84314), t124364, uint32_t(4)); }); });
(void)({ const Value t124366[] = {K_55791, ({ const Value t124367 = P14_55800; ({ const Value t124368[] = {Value(0.86)}; invoke(t124367, NM(300), SITE(84315), t124368, uint32_t(1)); }); }), y_55798, m3_55799, Value(3.44), Value(0.26)}; call(G.cone3_1607, undefined, t124366, uint32_t(6)); });
return undefined;
}
// angler 57840
Value w8806(const Call& c) { Globals& G = *now_; (void)c;     Value K_55809 = c[0]; Value q2_55810 = c[1]; Value T4_55811 = c[2]; 
double n3_55812 = (1.0 + double(i32((num(({ const Value t124384 = T4_55811; ({ const Value t124385[] = {Value(1.0)}; invoke(t124384, NM(313), SITE(84328), t124385, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value z_55813 = (less(get(q2_55810, NM(298), SITE(84334)), Value(60.0), 0) ? get(q2_55810, NM(298), SITE(84329)) : (less(({ const Value t124386 = get(K_55809, NM(287), SITE(84331)); ({ const Value t124387[] = {get(q2_55810, NM(283), SITE(84332)), Value(95.0)}; invoke(t124386, NM(6), SITE(84333), t124387, uint32_t(2)); }); }), Value(3.4), 1) ? Value(103.0) : get(q2_55810, NM(298), SITE(84330)))); bool wet6_55814 = less(({ const Value t124388 = get(K_55809, NM(287), SITE(84335)); ({ const Value t124389[] = {add(get(q2_55810, NM(283), SITE(84336)), Value(5.0)), add(z_55813, Value(30.0))}; invoke(t124388, NM(6), SITE(84337), t124389, uint32_t(2)); }); }), Value(3.0), 0); const Value t124391 = listOf(({ const Value t124390[] = {K_55809, get(q2_55810, NM(283), SITE(84338)), z_55813}; call(G.foot3_1608, undefined, t124390, uint32_t(3)); })); Value x_55815 = element(t124391, 0.0); Value y_55816 = element(t124391, 1.0); Value m3_55817 = element(t124391, 2.0); Value P14_55818 = ({ const Value t124392[] = {K_55809, x_55815, y_55816, m3_55817, get(T4_55811, NM(365), SITE(84339))}; call(G.pen3_1566, undefined, t124392, uint32_t(5)); });
if (!wet6_55814) {
return undefined;
}
{ double j_55819 = 0.0;
for (; (j_55819 < n3_55812); (j_55819 = (j_55819 + 1.0))) {
{
(void)({ const Value t124394[] = {K_55809, ({ Value t124395 = get(q2_55810, NM(283), SITE(84340)); add(t124395, Value((j_55819 * 5.0))); }), z_55813, ({ Value t124396 = get(q2_55810, NM(302), SITE(84341)); add(t124396, Value(j_55819)); }), made(SHAPE(7), {TX(877), Value(1.0)})}; call(G.farmer_1609, undefined, t124394, uint32_t(5)); });
double w_55820 = (0.08 * std::sin(({ double t124397 = (num(get(K_55809, NM(90), SITE(84342))) * 0.9); (t124397 + j_55819); })));
(void)({ const Value t124398 = P14_55818; ({ const Value t124399[] = {listed({listed({Value(((j_55819 * 5.0) + 0.4)), Value(0.9)}), listed({Value(((j_55819 * 5.0) + 2.0)), Value(2.1), Value(((j_55819 * 5.0) + 3.8)), Value((2.4 + w_55820))})}), null, get(T4_55811, NM(365), SITE(84343))}; invoke(t124398, NM(596), SITE(84344), t124399, uint32_t(3)); }); });
(void)({ const Value t124400 = P14_55818; ({ const Value t124401[] = {listed({listed({listed({Value(((j_55819 * 5.0) + 3.8)), Value((2.4 + w_55820))}), listed({Value(((j_55819 * 5.0) + 4.0)), Value(0.5)})})}), ({ const Value t124402 = K_55809; ({ const Value t124403[] = {get(K_55809, NM(92), SITE(84345)), Value(0.4)}; invoke(t124402, NM(359), SITE(84346), t124403, uint32_t(2)); }); }), Value(0.6)}; invoke(t124400, NM(372), SITE(84347), t124401, uint32_t(3)); }); });
}
} }
(void)({ const Value t124404 = P14_55818; ({ const Value t124405[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(0.4)}), listed({Value((-1.1)), Value(0.4)}), listed({Value((-1.2)), Value(0.0)})}), ({ const Value t124406 = T4_55811; ({ const Value t124407[] = {listed({Value(80.0), Value(126.0), Value(164.0)})}; invoke(t124406, NM(74), SITE(84348), t124407, uint32_t(1)); }); })}; invoke(t124404, NM(129), SITE(84349), t124405, uint32_t(2)); }); });
return undefined;
}
// treeOf 58801
Value w8912(const Call& c) { Globals& G = *now_; (void)c;     Value k_56398 = c[0]; Value s2_56399 = c[1]; 
return ({ const Value t125628 = ({ Value t125626 = ({ const Value t125625 = ({ const Value t125623 = ({ Value t125618; t125618 = ({ const Value t125619 = G.POOL_1686; if (t125619.none()) goto L125617; element(t125619, k_56398); }); L125617: t125618; }); truthy(t125623) ? t125623 : ({ Value t125621; t125621 = ({ const Value t125622 = element(G.HELD_1685, k_56398); if (t125622.none()) goto L125620; element(t125622, 0.0); }); L125620: t125621; }); }); truthy(t125625) ? t125625 : ({ const Value t125624[] = {Value(1.0), G.sugi_1668}; call(G.set3_1574, undefined, t125624, uint32_t(2)); }); }); element(t125626, Jmod(num(s2_56399), 6.0)); }); truthy(t125628) ? t125628 : element(({ const Value t125627[] = {Value(1.0), G.sugi_1668}; call(G.set3_1574, undefined, t125627, uint32_t(2)); }), 0.0); });
}
// shade 60567
Value w8991(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_56741 = c[0]; Value t126174 = c[1]; if (t126174.undef()) t126174 = Value(1.0); Value h4_56742 = t126174; 
Value g_56743 = ({ const Value t126175 = c2_56741; ({ const Value t126176[] = {Value(0.0), Value(0.0), Value(0.0), h4_56742}; invoke(t126175, NM(66), SITE(85387), t126176, uint32_t(4)); }); });
(void)({ const Value t126177 = g_56743; ({ const Value t126178[] = {Value(0.0), TX(6550)}; invoke(t126177, NM(68), SITE(85388), t126178, uint32_t(2)); }); });
(void)({ const Value t126179 = g_56743; ({ const Value t126180[] = {Value(0.45), TX(6551)}; invoke(t126179, NM(68), SITE(85389), t126180, uint32_t(2)); }); });
(void)({ const Value t126181 = g_56743; ({ const Value t126182[] = {Value(1.0), TX(190)}; invoke(t126181, NM(68), SITE(85390), t126182, uint32_t(2)); }); });
return g_56743;
}
// constructor 61204
Value w9062(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_57069 = c[0]; Value n3_57070 = c[1]; Value px3_57071 = c[2]; 
(void)({ const Value t126723 = c2_57069; set(self, NM(127), t126723, SITE(85795)); t126723; });
(void)({ const Value t126724 = n3_57070; set(self, NM(304), t126724, SITE(85796)); t126724; });
(void)({ const Value t126725 = px3_57071; set(self, NM(1724), t126725, SITE(85797)); t126725; });
(void)({ const Value t126726 = TX(51); set(c2_57069, NM(125), t126726, SITE(85798)); t126726; });
(void)({ const double t126727 = (0.8 * num(px3_57071)); set(c2_57069, NM(147), Value(t126727), SITE(85799)); t126727; });
return self;
}
// function 61417
Value w9083(const Call& c) { (void)c;   const double s2_57178 = num(c.fn->held_()[0]);  Value p_57181 = c[0]; 
return ((s2_57178 < 0.0) ? ({ const Value t126944 = p_57181; ({ const Value t126945[] = {Value(function(w9084, "", 2, {}, 2))}; invoke(t126944, NM(41), SITE(85924), t126945, uint32_t(1)); }); }) : p_57181);
}
// campus 61796
Value w9129(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57475 = c[0]; Value w_57476 = c[1]; Value h4_57477 = c[2]; Value sd_57478 = c[3]; Value n3_57479 = c[4]; 
double H5_57481 = Jmin(num(h4_57477), 12.5); Value brick2_57482 = ({ Value t127478 = (truthy(double(i32(num(n3_57479)) & i32(1.0))) ? listed({listed({Value(158.0), Value(92.0), Value(72.0)}), listed({Value(196.0), Value(186.0), Value(166.0)})}) : listed({listed({Value(176.0), Value(124.0), Value(92.0)}), listed({Value(170.0), Value(166.0), Value(160.0)})})); element(t127478, (less(f9130(1.0, sd_57478), Value(0.6), 0) ? 0.0 : 1.0)); }); Value stone2_57483 = listed({Value(222.0), Value(214.0), Value(196.0)}); double t_57484 = Jmod((Jmod(num(n3_57479), 7.0) + 7.0), 7.0); Value what_57485 = element(({ Value t127479 = G.FACULTY_1837; element(t127479, Jmod((Jmod(std::floor((num(n3_57479) / 7.0)), 3.0) + 3.0), 3.0)); }), t_57484);
(void)({ const Value t127480 = B8_57475; ({ const Value t127481[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H5_57481), brick2_57482}; invoke(t127480, NM(259), SITE(86136), t127481, uint32_t(5)); }); });
(void)({ const Value t127482 = B8_57475; ({ const Value t127483[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), stone2_57483}; invoke(t127482, NM(259), SITE(86137), t127483, uint32_t(5)); }); });
(void)({ const Value t127484 = B8_57475; ({ const Value t127485[] = {Value((-7.2)), Value((H5_57481 - 0.5)), Value(14.4), Value(0.5), stone2_57483}; invoke(t127484, NM(259), SITE(86138), t127485, uint32_t(5)); }); });
double f3_57486 = Jmax(1.0, Jround(((H5_57481 - 1.4) / 4.4))); double hh_57487 = ((H5_57481 - 1.6) / f3_57486);
{ double i_57489 = 0.0;
for (; (i_57489 < f3_57486); (i_57489 = (i_57489 + 1.0))) {
{ double e_57490 = 0.0;
for (; (e_57490 < 5.0); (e_57490 = (e_57490 + 1.0))) {
{
if (((e_57490 == 2.0) && !truthy(i_57489))) {
continue;
}
double X_57491 = ((-6.4) + (e_57490 * 2.85)); double Y_57492 = (1.3 + (i_57489 * hh_57487));
(void)({ const Value t127488 = B8_57475; ({ const Value t127489[] = {Value((X_57491 - 0.12)), Value((Y_57492 - 0.12)), Value(1.64), Value(((hh_57487 * 0.74) + 0.24)), stone2_57483, Value(0.2)}; invoke(t127488, NM(259), SITE(86139), t127489, uint32_t(6)); }); });
(void)({ const Value t127490 = B8_57475; ({ const Value t127491[] = {Value(X_57491), Value(Y_57492), Value(1.4), Value((hh_57487 * 0.74)), ({ const Value t127492 = B8_57475; ({ const Value t127493[] = {(truthy(Jmod(e_57490, 3.0)) ? G.WARM9_1802 : G.COOL2_1803), Value(0.95), Value(0.34)}; invoke(t127492, NM(84), SITE(86140), t127493, uint32_t(3)); }); }), Value(0.5)}; invoke(t127490, NM(259), SITE(86141), t127491, uint32_t(6)); }); });
(void)({ const Value t127494 = B8_57475; ({ const Value t127495[] = {listed({listed({Value((X_57491 + 0.7)), Value(Y_57492)}), listed({Value((X_57491 + 0.7)), Value((Y_57492 + (hh_57487 * 0.74)))})}), stone2_57483, Value(0.07)}; invoke(t127494, NM(92), SITE(86142), t127495, uint32_t(3)); }); });
(void)({ const Value t127496 = B8_57475; ({ const Value t127497[] = {listed({listed({Value(X_57491), Value((Y_57492 + (hh_57487 * 0.4)))}), listed({Value((X_57491 + 1.4)), Value((Y_57492 + (hh_57487 * 0.4)))})}), stone2_57483, Value(0.06)}; invoke(t127496, NM(92), SITE(86143), t127497, uint32_t(3)); }); });
if ((!truthy(t_57484) && !truthy(i_57489))) {
{ double k_57493 = 0.0;
for (; (k_57493 < 4.0); (k_57493 = (k_57493 + 1.0))) {
(void)({ const Value t127499 = B8_57475; ({ const Value t127500[] = {Value(((X_57491 + 0.08) + (k_57493 * 0.32))), Value((Y_57492 + 0.1)), Value(0.26), Value((hh_57487 * 0.28)), ({ const Value t127501[] = {B8_57475, ({ Value t127503 = listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(84.0), Value(104.0), Value(86.0)}), listed({Value(176.0), Value(140.0), Value(74.0)}), listed({Value(80.0), Value(92.0), Value(126.0)})}); element(t127503, double(i32(({ double t127502 = k_57493; (t127502 + e_57490); })) & i32(3.0))); })}; call(G.dim2_1828, undefined, t127501, uint32_t(2)); }), Value(0.0)}; invoke(t127499, NM(259), SITE(86144), t127500, uint32_t(6)); }); });
} }
}
}
} }
} }
(void)({ const Value t127504 = B8_57475; ({ const Value t127505[] = {listed({listed({Value((-2.0)), Value(3.7)}), listed({Value(0.0), Value(4.9)}), listed({Value(2.0), Value(3.7)})}), stone2_57483, Value(0.5)}; invoke(t127504, NM(129), SITE(86145), t127505, uint32_t(3)); }); });
(void)({ const Value t127506 = B8_57475; ({ const Value t127507[] = {Value((-2.0)), Value(3.3), Value(4.0), Value(0.45), stone2_57483}; invoke(t127506, NM(259), SITE(86146), t127507, uint32_t(5)); }); });
for (Walk t127508(listed({Value((-1.8)), Value((-0.8)), Value(0.6), Value(1.6)})); t127508.next();) { Value x_57494 = t127508.now();
(void)({ const Value t127509 = B8_57475; ({ const Value t127510[] = {x_57494, Value(0.3), Value(0.24), Value(3.0), stone2_57483, Value(0.3)}; invoke(t127509, NM(259), SITE(86147), t127510, uint32_t(6)); }); });
}
(void)({ const Value t127511 = B8_57475; ({ const Value t127512[] = {Value((-0.55)), Value(0.0), Value(1.1), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(0.5)}; invoke(t127511, NM(259), SITE(86148), t127512, uint32_t(6)); }); });
(void)({ const Value t127513 = B8_57475; ({ const Value t127514[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.3), stone2_57483}; invoke(t127513, NM(259), SITE(86149), t127514, uint32_t(5)); }); });
(void)({ const Value t127515 = B8_57475; ({ const Value t127516[] = {what_57485, Value(0.0), Value(3.38), Value(0.36), (truthy(get(B8_57475, NM(304), SITE(86150))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(84.0), Value(70.0), Value(58.0)}))}; invoke(t127515, NM(60), SITE(86151), t127516, uint32_t(5)); }); });
if (less(f9130(3.0, sd_57478), Value(0.5), 0)) {
{ double y_57495 = 0.0;
for (; (y_57495 < (H5_57481 * 0.8)); (void)(y_57495 = (y_57495 + 0.62))) {
(void)({ const Value t127518 = B8_57475; ({ const Value t127519[] = {Value((-7.1)), Value(y_57495), Value((1.1 + ({ double t127521 = (1.5 * num(({ const Value t127520[] = {sd_57478, Value(77.0), Value(double(i32((y_57495 * 10.0)) | i32(0.0)))}; call(G.hash_28, undefined, t127520, uint32_t(3)); }))); (t127521 * (1.0 - (y_57495 / H5_57481))); }))), Value(0.8), add(sd_57478, Value((y_57495 > 3.0))), Value(1.6)}; invoke(t127518, NM(25), SITE(86152), t127519, uint32_t(6)); }); });
} }
}
if ((t_57484 == 4.0)) {
{
(void)({ const Value t127522 = B8_57475; ({ const Value t127523[] = {Value((-2.6)), Value(H5_57481), Value(5.2), Value(0.8), stone2_57483}; invoke(t127522, NM(259), SITE(86153), t127523, uint32_t(5)); }); });
(void)({ const Value t127524 = B8_57475; ({ const Value t127525[] = {listed({listed({Value((-2.6)), Value((H5_57481 + 0.8))}), listed({Value((-2.6)), Value((H5_57481 + 3.6)), Value(0.0), Value((H5_57481 + 3.6))}), listed({Value(2.6), Value((H5_57481 + 3.6)), Value(2.6), Value((H5_57481 + 0.8))})}), listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t127524, NM(129), SITE(86154), t127525, uint32_t(2)); }); });
(void)({ const Value t127526 = B8_57475; ({ const Value t127527[] = {listed({listed({Value(0.3), Value((H5_57481 + 0.8))}), listed({Value(0.4), Value((H5_57481 + 3.1))}), listed({Value(1.1), Value((H5_57481 + 2.8))}), listed({Value(1.1), Value((H5_57481 + 0.8))})}), listed({Value(40.0), Value(46.0), Value(56.0)}), Value(0.5)}; invoke(t127526, NM(129), SITE(86155), t127527, uint32_t(3)); }); });
(void)({ const Value t127528 = B8_57475; ({ const Value t127529[] = {listed({listed({Value(0.7), Value((H5_57481 + 1.4))}), listed({Value(1.9), Value((H5_57481 + 3.4))})}), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.34)}; invoke(t127528, NM(92), SITE(86156), t127529, uint32_t(3)); }); });
}
} else {
if ((t_57484 == 6.0)) {
{
(void)({ const Value t127530 = B8_57475; ({ const Value t127531[] = {listed({listed({Value((-4.0)), Value(H5_57481)}), listed({Value((-4.0)), Value((H5_57481 + 1.6))}), listed({Value(0.0), Value((H5_57481 + 2.8))}), listed({Value(4.0), Value((H5_57481 + 1.6))}), listed({Value(4.0), Value(H5_57481)})}), ({ const Value t127532 = B8_57475; ({ const Value t127533[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.6), Value(0.7)}; invoke(t127532, NM(84), SITE(86157), t127533, uint32_t(3)); }); }), Value(0.6)}; invoke(t127530, NM(129), SITE(86158), t127531, uint32_t(3)); }); });
(void)({ const Value t127534 = B8_57475; ({ const Value t127535[] = {Value((-3.6)), Value(H5_57481), Value(7.2), Value(1.4), sd_57478, Value(1.2)}; invoke(t127534, NM(25), SITE(86159), t127535, uint32_t(6)); }); });
}
} else {
(void)({ const Value t127536 = B8_57475; ({ const Value t127537[] = {Value((-7.0)), Value(H5_57481), Value(14.0), Value(0.9), sd_57478, Value(0.7)}; invoke(t127536, NM(25), SITE(86160), t127537, uint32_t(6)); }); });
}
}
return undefined;
}
// flow 62518
Value w9213(const Call& c) { (void)c;     Value t_57814 = c[0]; Value v_57815 = c[1]; Value len_57816 = c[2]; 
return Value(Jmod(num(add(Value(Jmod((num(t_57814) * num(v_57815)), num(len_57816))), len_57816)), num(len_57816)));
}
// css 63260
Value w9257(const Call& c) { (void)c;     Value q2_57943 = c[0]; Value t128571 = c[1]; if (t128571.undef()) t128571 = Value(1.0); Value a2_57944 = t128571; 
return glue({TX(42), Value(double(i32(num(element(q2_57943, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_57943, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_57943, 2.0))) | i32(0.0))), TX(25), a2_57944, TX(43)});
}
// rocketgarden 66292
Value w9405(const Call& c) { Globals& G = *now_; (void)c;     Value K_58726 = c[0]; Value i_58727 = c[1]; Value T4_58728 = c[2]; 
Value P14_58729 = ({ const Value t130723[] = {K_58726, i_58727, T4_58728}; call(G.begin_1992, undefined, t130723, uint32_t(3)); }); Value mat5_58730 = ({ const Value t130724[] = {K_58726, T4_58728}; call(G.matOf_2009, undefined, t130724, uint32_t(2)); });
(void)({ const Value t130725 = P14_58729; ({ const Value t130726[] = {Value((-62.0)), Value(0.0), Value(124.0), Value(1.6), ({ const Value t130727[] = {listed({Value(164.0), Value(112.0), Value(84.0)})}; call(mat5_58730, undefined, t130727, uint32_t(1)); })}; invoke(t130725, NM(259), SITE(88088), t130726, uint32_t(5)); }); });
for (Walk t130728(listed({listed({Value((-44.0)), Value(46.0), listed({Value(206.0), Value(208.0), Value(206.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})}), listed({Value((-16.0)), Value(60.0), listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(72.0), Value(104.0), Value(128.0)})}), listed({Value(18.0), Value(38.0), listed({Value(212.0), Value(186.0), Value(140.0)}), listed({Value(120.0), Value(74.0), Value(60.0)})}), listed({Value(42.0), Value(52.0), listed({Value(196.0), Value(200.0), Value(204.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})})})); t130728.next();) { const Value t130729 = listOf(t130728.now()); Value x_58731 = element(t130729, 0.0); Value h4_58732 = element(t130729, 1.0); Value b_58733 = element(t130729, 2.0); Value f3_58734 = element(t130729, 3.0);
{
(void)f2864(K_58726, P14_58729, x_58731, h4_58732, mat5_58730, made(SHAPE(1543), {b_58733, f3_58734}));
(void)({ const Value t130730[] = {K_58726, P14_58729, x_58731, add(h4_58732, Value(1.0)), ({ 0.0; undefined; }), Value(3.0), x_58731}; call(G.blinker_2010, undefined, t130730, uint32_t(7)); });
}
}
(void)({ const Value t130731 = P14_58729; ({ const Value t130732[] = {f2862(P14_58729, Value(2.0), 2.2, 1.6, Value(54.0), 9.0), null, Value(0.8)}; invoke(t130731, NM(372), SITE(88089), t130732, uint32_t(3)); }); });
(void)({ const Value t130733 = P14_58729; ({ const Value t130734[] = {listed({listed({listed({Value(2.0), Value(40.0)}), listed({Value((-10.0)), Value(40.0)})}), listed({listed({Value(2.0), Value(28.0)}), listed({Value((-10.0)), Value(28.0)})})}), null, Value(1.2)}; invoke(t130733, NM(372), SITE(88090), t130734, uint32_t(3)); }); });
if (less(get(get(K_58726, NM(97), SITE(88091)), NM(79), SITE(88092)), Value(0.02), 1)) {
for (Walk t130735(listed({Value((-30.0)), Value(30.0)})); t130735.next();) { Value x_58735 = t130735.now();
(void)({ const Value t130736[] = {K_58726, ({ const Value t130737 = P14_58729; ({ const Value t130738[] = {x_58735}; invoke(t130737, NM(300), SITE(88093), t130738, uint32_t(1)); }); }), ({ const Value t130739 = P14_58729; ({ const Value t130740[] = {Value(6.0)}; invoke(t130739, NM(367), SITE(88094), t130740, uint32_t(1)); }); }), Value((34.0 * num(get(P14_58729, NM(361), SITE(88095))))), G.WARM12_1981, Value((0.4 * num(get(get(K_58726, NM(97), SITE(88096)), NM(79), SITE(88097)))))}; call(G.glow_1567, undefined, t130736, uint32_t(6)); });
}
}
return undefined;
}
// zed 67474
Value w9507(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_59172 = c[0]; Value f3_59173 = c[1]; Value lat2_59174 = c[2]; 
return Value((less(side7_59172, Value(0.0), 0) ? (30.0 - num(lat2_59174)) : ((num(lat2_59174) - num(get(f3_59173, NM(1484), SITE(88755)))) + 35.6)));
}
// function 67604
Value w9556(const Call& c) { (void)c;   const Value o_59344 = c.fn->held_()[0]; const Value u_59345 = c.fn->held_()[1];  Value e_59347 = c[0]; Value n3_59348 = c[1]; 
return add(e_59347, element(listed({o_59344, u_59345}), n3_59348));
}
// function 67730
Value w9586(const Call& c) { (void)c;     Value f3_59544 = c[0]; 
return add(get(f3_59544, NM(1484), SITE(89062)), Value(0.5));
}
// front 67942
Value w9631(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_59820 = c[0]; Value i_59821 = c[1]; Value out7_59822 = c[2]; Value paint4_59823 = c[3]; 
Value Q_59824 = ({ const Value t132690[] = {get(get(self, NM(310), SITE(89224)), NM(32), SITE(89225)), get(i_59821, NM(659), SITE(89226)), get(i_59821, NM(301), SITE(89227))}; call(G.place3_1901, undefined, t132690, uint32_t(3)); }); Value sum5_59825 = (({ Value t132692 = get(get(i_59821, NM(659), SITE(89234)), NM(80), SITE(89235)); !equal(t132692, ({ 0.0; undefined; })); }) ? ({ Value t132691 = get(get(i_59821, NM(659), SITE(89228)), NM(80), SITE(89229)); add(t132691, get(get(i_59821, NM(659), SITE(89230)), NM(343), SITE(89231))); }) : Value((2.0 * num(get(get(i_59821, NM(659), SITE(89232)), NM(1036), SITE(89233)))))); Value X2_59826 = add((less(get(i_59821, NM(301), SITE(89238)), Value(0.0), 0) ? get(i_59821, NM(300), SITE(89236)) : Value(((num(sum5_59825) - num(get(i_59821, NM(300), SITE(89237)))) - 50.0))), Value(25.0)); Value g_59827 = ({ const Value t132693 = get(get(self, NM(310), SITE(89239)), NM(32), SITE(89240)); ({ const Value t132694[] = {({ const Value t132695 = Q_59824; ({ const Value t132696[] = {X2_59826}; invoke(t132695, NM(283), SITE(89241), t132696, uint32_t(1)); }); })}; invoke(t132693, NM(481), SITE(89242), t132694, uint32_t(1)); }); }); Value flat9_59828 = ({ const Value t132697 = global(NM(2), SITE(89243)); ({ const Value t132698[] = {({ const Value t132699 = global(NM(2), SITE(89244)); ({ const Value t132700[] = {Q_59824}; invoke(t132699, NM(1462), SITE(89245), t132700, uint32_t(1)); }); }), made(SHAPE(1565), {Value(function(w9632, "ground", 0, {g_59827}, 2))})}; invoke(t132697, NM(542), SITE(89246), t132698, uint32_t(2)); }); });
(void)({ const Value t132702 = ({ const Value t132701[] = {made(SHAPE(1566), {X2_59826, Value(60.0), g_59827, Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_59821, NM(2470), SITE(89247)))), Value(25.2)}), Value(function(w9633, "", 1, {g_59827, flat9_59828, X2_59826, self}, 2))}; call(paint4_59823, undefined, t132701, uint32_t(2)); }); set(i_59821, NM(1599), t132702, SITE(89248)); t132702; });
if (!truthy(get(i_59821, NM(1599), SITE(89249)))) {
return undefined;
}
(void)({ const Value t132703 = get(self, NM(79), SITE(89250)); set(i_59821, NM(304), t132703, SITE(89251)); t132703; });
(void)({ Value t132705 = get(i_59821, NM(1599), SITE(89252)); ({ const Value t132704 = listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}); set(t132705, NM(351), t132704, SITE(89253)); t132704; }); });
if (truthy(get(get(i_59821, NM(1599), SITE(89254)), NM(454), SITE(89255)))) {
(void)({ const Value t132706 = get(get(i_59821, NM(1599), SITE(89256)), NM(454), SITE(89257)); set(i_59821, NM(2470), t132706, SITE(89258)); t132706; });
}
(void)({ Value t132708 = get(i_59821, NM(1599), SITE(89260)); ({ const Value t132707 = get(i_59821, NM(2470), SITE(89259)); set(t132708, NM(454), t132707, SITE(89261)); t132707; }); });
(void)({ const Value t132709 = sc_59820; ({ const Value t132710[] = {i_59821, out7_59822}; invoke(t132709, NM(1353), SITE(89262), t132710, uint32_t(2)); }); });
return undefined;
}
// o 68031
Value w9679(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value Q_59987 = c.fn->held_()[0]; const Value z_59989 = c.fn->held_()[1]; const Value e_59994 = c.fn->held_()[2];  Value f3_59996 = c[0]; 
return add(({ const Value t132899 = self; ({ const Value t132900[] = {get(Q_59987, NM(301), SITE(89383)), f3_59996, z_59989}; invoke(t132899, NM(509), SITE(89384), t132900, uint32_t(3)); }); }), e_59994);
}
// clear 70008
Value w9831(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t133866 = get(self, NM(131), SITE(90251)); ({ const Value t133867[] = {Value(0.0)}; invoke(t133866, NM(74), SITE(90252), t133867, uint32_t(1)); }); });
(void)({ const Value t133868 = get(self, NM(965), SITE(90253)); ({ const Value t133869[] = {Value(0.0)}; invoke(t133868, NM(74), SITE(90254), t133869, uint32_t(1)); }); });
(void)({ const Value t133870 = get(self, NM(775), SITE(90255)); ({ const Value t133871[] = {Value(0.0)}; invoke(t133870, NM(74), SITE(90256), t133871, uint32_t(1)); }); });
(void)({ const double t133874 = ({ const double t133873 = ({ const double t133872 = 0.0; set(self, NM(2844), Value(t133872), SITE(90257)); t133872; }); set(self, NM(2845), Value(t133873), SITE(90258)); t133873; }); set(self, NM(2846), Value(t133874), SITE(90259)); t133874; });
(void)({ const Value t133875 = get(self, NM(2531), SITE(90260)); ({ const Value t133876[] = {Value(0.0)}; invoke(t133875, NM(74), SITE(90261), t133876, uint32_t(1)); }); });
return undefined;
}
// f3 70768
Value f9870(Value X_60821, Value f0_60809, double out7_60813, Value H8_60814) { Globals& G = *now_; 
Value h4_60822 = ({ const Value t134440[] = {X_60821}; call(f0_60809, undefined, t134440, uint32_t(1)); });
return (((out7_60813 > 0.0) && less(h4_60822, H8_60814, 1)) ? ({ const Value t134441[] = {h4_60822, H8_60814, Value(out7_60813)}; call(G.mix_25, undefined, t134441, uint32_t(3)); }) : h4_60822);
}
// function 70852
Value w9895(const Call& c) { (void)c;     Value g_60956 = c[0]; 
return Value(less(get(g_60956, NM(298), SITE(90930)), Value(420.0), 2));
}
// quad 71603
Value f10021(Value a2_61678, Value b_61679, Value d_61680, Value e_61681, double k_61682, Value L2_61651, Value pt_61660, Value C3_61657, Value W6_61661) { 
return ({ const Value t136191 = L2_61651; ({ const Value t136192[] = {({ Arr* t136193 = array(1); spread(t136193, a2_61678); const Value t136193r = call(pt_61660, undefined, t136193->a, uint32_t(t136193->n)); keep(t136193); t136193r; }), ({ Arr* t136194 = array(1); spread(t136194, b_61679); const Value t136194r = call(pt_61660, undefined, t136194->a, uint32_t(t136194->n)); keep(t136194); t136194r; }), ({ Arr* t136195 = array(1); spread(t136195, d_61680); const Value t136195r = call(pt_61660, undefined, t136195->a, uint32_t(t136195->n)); keep(t136195); t136195r; }), ({ Arr* t136196 = array(1); spread(t136196, e_61681); const Value t136196r = call(pt_61660, undefined, t136196->a, uint32_t(t136196->n)); keep(t136196); t136196r; }), ({ const Value t136197 = C3_61657; ({ const Value t136198[] = {Value(function(w10022, "", 1, {Value(k_61682)}, 2))}; invoke(t136197, NM(41), SITE(92399), t136198, uint32_t(1)); }); }), Value(0.0), ({ Arr* t136199 = array(1); spread(t136199, a2_61678); const Value t136199r = call(W6_61661, undefined, t136199->a, uint32_t(t136199->n)); keep(t136199); t136199r; }), ({ Arr* t136200 = array(1); spread(t136200, b_61679); const Value t136200r = call(W6_61661, undefined, t136200->a, uint32_t(t136200->n)); keep(t136200); t136200r; }), ({ Arr* t136201 = array(1); spread(t136201, d_61680); const Value t136201r = call(W6_61661, undefined, t136201->a, uint32_t(t136201->n)); keep(t136201); t136201r; }), ({ Arr* t136202 = array(1); spread(t136202, e_61681); const Value t136202r = call(W6_61661, undefined, t136202->a, uint32_t(t136202->n)); keep(t136202); t136202r; })}; invoke(t136191, NM(1481), SITE(92400), t136192, uint32_t(10)); }); });
}
// twincastles 73317
Value w10172(const Call& c) { Globals& G = *now_; (void)c;     Value K_62860 = c[0]; Value i_62861 = c[1]; Value T4_62862 = c[2]; 
Value g_62863 = ({ const Value t138844 = K_62860; ({ const Value t138845[] = {Value(0.5), get(T4_62862, NM(361), SITE(94289))}; invoke(t138844, NM(492), SITE(94290), t138845, uint32_t(2)); }); }); Value P14_62864 = f228(K_62860, T4_62862, made(SHAPE(1196), {g_62863, Value((less(({ const Value t138846 = T4_62862; ({ const Value t138847[] = {Value(1.0)}; invoke(t138846, NM(313), SITE(94291), t138847, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_62865 = listed({Value(186.0), Value(172.0), Value(146.0)}); Value rock2_62866 = ({ const Value t138848[] = {K_62860, get(i_62861, NM(298), SITE(94292)), listed({Value(140.0), Value(130.0), Value(112.0)}), Value(0.6)}; call(G.land__464, undefined, t138848, uint32_t(4)); }); Value green4_62867 = ({ const Value t138849[] = {K_62860, get(i_62861, NM(298), SITE(94293)), listed({Value(104.0), Value(114.0), Value(72.0)})}; call(G.land__464, undefined, t138849, uint32_t(3)); });
for (Walk t138850(listed({listed({Value((-92.0)), Value(126.0), Value(62.0)}), listed({Value(78.0), Value(118.0), Value(80.0)})})); t138850.next();) { const Value t138851 = listOf(t138850.now()); Value a2_62868 = element(t138851, 0.0); Value w_62869 = element(t138851, 1.0); Value h4_62870 = element(t138851, 2.0);
{
double flat9_62871 = (num(w_62869) * 0.4); Value l_62873 = listed({listed({Value((num(a2_62868) - num(w_62869))), Value((-16.0))})});
{ double e_62879 = 0.0;
for (; (e_62879 <= 40.0); (e_62879 = (e_62879 + 1.0))) {
{
double x_62880 = ({ double t138854 = (num(a2_62868) - num(w_62869)); (t138854 + (({ double t138853 = (2.0 * num(w_62869)); (t138853 * e_62879); }) / 40.0)); });
(void)({ const Value t138855 = l_62873; ({ const Value t138856[] = {listed({Value(x_62880), Value(f10173(Value(x_62880), a2_62868, flat9_62871, w_62869, h4_62870, i_62861))})}; invoke(t138855, NM(5), SITE(94294), t138856, uint32_t(1)); }); });
}
} }
(void)({ const Value t138857 = l_62873; ({ const Value t138858[] = {listed({add(a2_62868, w_62869), Value((-16.0))})}; invoke(t138857, NM(5), SITE(94295), t138858, uint32_t(1)); }); });
(void)({ const Value t138859 = P14_62864; ({ const Value t138860[] = {l_62873, rock2_62866}; invoke(t138859, NM(129), SITE(94296), t138860, uint32_t(2)); }); });
(void)({ const Value t138861 = P14_62864; ({ const Value t138862[] = {({ Arr* t138863 = array(5); t138863->push(listed({add(a2_62868, Value((flat9_62871 * 0.4))), Value((num(h4_62870) - 8.0))})); spread(t138863, ({ const Value t138864 = l_62873; ({ const Value t138865[] = {Value(function(w10174, "", 1, {a2_62868, Value(flat9_62871)}, 2))}; invoke(t138864, NM(4), SITE(94297), t138865, uint32_t(1)); }); })); t138863->push(listed({add(a2_62868, w_62869), Value((-14.0))})); t138863->push(listed({add(a2_62868, Value((num(w_62869) * 0.3))), Value((-14.0))})); t138863->push(listed({add(a2_62868, Value((flat9_62871 * 0.7))), Value((num(h4_62870) * 0.4))})); Value{t138863}; }), Value(0.13)}; invoke(t138861, NM(376), SITE(94298), t138862, uint32_t(2)); }); });
Value g__62874 = listed({listed({Value((num(a2_62868) - num(w_62869))), Value((-16.0))})});
{ double e_62882 = 0.0;
for (; (e_62882 <= 24.0); (e_62882 = (e_62882 + 1.0))) {
{
double x_62883 = ({ double t138868 = (num(a2_62868) - num(w_62869)); (t138868 + (({ double t138867 = (2.0 * num(w_62869)); (t138867 * e_62882); }) / 24.0)); });
(void)({ const Value t138869 = g__62874; ({ const Value t138870[] = {listed({Value(x_62883), Value(({ double t138872 = f10173(Value(x_62883), a2_62868, flat9_62871, w_62869, h4_62870, i_62861); Jmin(t138872, ((num(h4_62870) * (0.2 + (0.26 * num(({ const Value t138871[] = {get(i_62861, NM(296), SITE(94299)), Value(e_62882), add(a2_62868, Value(7.0))}; call(G.hash_28, undefined, t138871, uint32_t(3)); }))))) - 8.0)); }))})}; invoke(t138869, NM(5), SITE(94300), t138870, uint32_t(1)); }); });
}
} }
(void)({ const Value t138873 = g__62874; ({ const Value t138874[] = {listed({add(a2_62868, w_62869), Value((-16.0))})}; invoke(t138873, NM(5), SITE(94301), t138874, uint32_t(1)); }); });
(void)({ const Value t138875 = P14_62864; ({ const Value t138876[] = {g__62874, green4_62867, Value(false)}; invoke(t138875, NM(129), SITE(94302), t138876, uint32_t(3)); }); });
Value v_62875 = Value(array());
{ double e_62884 = 0.0;
for (; (e_62884 < 12.0); (e_62884 = (e_62884 + 1.0))) {
{
Value x_62885 = add(a2_62868, Value(({ double t138879 = (num(w_62869) * 1.3); (t138879 * (num(({ const Value t138878[] = {get(i_62861, NM(296), SITE(94303)), Value(e_62884), add(a2_62868, Value(9.0))}; call(G.hash_28, undefined, t138878, uint32_t(3)); })) - 0.5)); }))); double b_62886 = ({ double t138881 = f10173(x_62885, a2_62868, flat9_62871, w_62869, h4_62870, i_62861); (t138881 * (0.6 + (0.3 * num(({ const Value t138880[] = {get(i_62861, NM(296), SITE(94304)), Value(e_62884), add(a2_62868, Value(11.0))}; call(G.hash_28, undefined, t138880, uint32_t(3)); }))))); });
if ((b_62886 > (num(h4_62870) * 0.4))) {
(void)({ const Value t138882 = v_62875; ({ const Value t138883[] = {listed({listed({x_62885, Value(b_62886)}), listed({add(x_62885, Value(1.5)), Value((b_62886 - 6.0))}), listed({Value((num(x_62885) - 1.0)), Value((b_62886 - 13.0))})})}; invoke(t138882, NM(5), SITE(94305), t138883, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t138884 = P14_62864; ({ const Value t138885[] = {v_62875, ({ const Value t138886 = K_62860; ({ const Value t138887[] = {G.BLACK2_341, Value(0.22)}; invoke(t138886, NM(359), SITE(94306), t138887, uint32_t(2)); }); }), Value(0.8)}; invoke(t138884, NM(372), SITE(94307), t138885, uint32_t(3)); }); });
{ double e_62887 = 0.0;
for (; (e_62887 < 14.0); (e_62887 = (e_62887 + 1.0))) {
{
Value x_62888 = add(a2_62868, Value(({ double t138890 = (num(w_62869) * 1.8); (t138890 * (num(({ const Value t138889[] = {get(i_62861, NM(296), SITE(94308)), Value(e_62887), add(a2_62868, Value(13.0))}; call(G.hash_28, undefined, t138889, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t138891 = P14_62864; ({ const Value t138892[] = {x_62888, Value(({ double t138895 = (f10173(x_62888, a2_62868, flat9_62871, w_62869, h4_62870, i_62861) - 3.0); Jmin(t138895, (({ double t138894 = (num(h4_62870) * 0.3); (t138894 * num(({ const Value t138893[] = {get(i_62861, NM(296), SITE(94309)), Value(e_62887), add(a2_62868, Value(15.0))}; call(G.hash_28, undefined, t138893, uint32_t(3)); }))); }) - 8.0)); })), Value((6.0 + (5.0 * num(({ const Value t138896[] = {get(i_62861, NM(296), SITE(94310)), Value(e_62887), add(a2_62868, Value(17.0))}; call(G.hash_28, undefined, t138896, uint32_t(3)); }))))), (truthy(Jmod(e_62887, 3.0)) ? TX(51) : TX(236)), Value(Jmod(e_62887, 5.0))}; invoke(t138891, NM(387), SITE(94311), t138892, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t138897 = P14_62864; ({ const Value t138898[] = {Value((-134.0)), Value(52.0), Value(62.0), Value(9.0), s2_62865}; invoke(t138897, NM(259), SITE(94312), t138898, uint32_t(5)); }); });
(void)({ const Value t138899 = P14_62864; ({ const Value t138900[] = {listed({({ const Value t138901 = global(NM(319), SITE(94313)); ({ const Value t138902[] = {made(SHAPE(14), {Value(41.0)}), Value(function(w10175, "", 2, {}, 2))}; invoke(t138901, NM(320), SITE(94314), t138902, uint32_t(2)); }); })}), s2_62865, Value(1.2)}; invoke(t138899, NM(372), SITE(94315), t138900, uint32_t(3)); }); });
(void)({ const Value t138903 = P14_62864; ({ const Value t138904[] = {Value((-122.0)), Value(54.0), Value(26.0), Value(11.0), Value(6.0), s2_62865, listed({Value(128.0), Value(104.0), Value(86.0)}), Value(0.0)}; invoke(t138903, NM(169), SITE(94316), t138904, uint32_t(8)); }); });
(void)({ const Value t138905 = P14_62864; ({ const Value t138906[] = {Value((-94.0)), Value(54.0), Value(9.0), Value(25.0), s2_62865}; invoke(t138905, NM(259), SITE(94317), t138906, uint32_t(5)); }); });
(void)({ const Value t138907 = P14_62864; ({ const Value t138908[] = {Value((-119.0)), Value(57.0), Value(5.0), Value(2.0), Value(4.6), Value(5.0), Value(1.1), Value(1.7), get(i_62861, NM(296), SITE(94318))}; invoke(t138907, NM(380), SITE(94319), t138908, uint32_t(9)); }); });
(void)({ const Value t138909 = P14_62864; ({ const Value t138910[] = {listed({listed({Value((-95.0)), Value(79.0)}), listed({Value((-89.5)), Value(86.0)}), listed({Value((-84.0)), Value(79.0)})}), ({ const Value t138911 = P14_62864; ({ const Value t138912[] = {listed({Value(128.0), Value(104.0), Value(86.0)})}; invoke(t138911, NM(375), SITE(94320), t138912, uint32_t(1)); }); })}; invoke(t138909, NM(129), SITE(94321), t138910, uint32_t(2)); }); });
(void)({ const Value t138913 = P14_62864; ({ const Value t138914[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(88.0)}), listed({Value(54.0), Value(88.0)}), listed({Value(55.0), Value(80.0)}), listed({Value(66.0), Value(78.0)}), listed({Value(70.0), Value(84.0)}), listed({Value(82.0), Value(84.0)}), listed({Value(82.0), Value(92.0)}), listed({Value(87.0), Value(91.0)}), listed({Value(88.0), Value(78.0)}), listed({Value(104.0), Value(76.0)}), listed({Value(106.0), Value(70.0)})}), s2_62865}; invoke(t138913, NM(129), SITE(94322), t138914, uint32_t(2)); }); });
(void)({ const Value t138915 = P14_62864; ({ const Value t138916[] = {Value(58.0), Value(73.0), Value(6.0), Value(1.0), Value(7.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_62861, NM(296), SITE(94323)), Value(1.0)), made(SHAPE(1201), {Value(1.0), Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)})})}; invoke(t138915, NM(380), SITE(94324), t138916, uint32_t(10)); }); });
(void)({ const Value t138917 = P14_62864; ({ const Value t138918[] = {listed({listed({Value((-134.0)), Value(52.0)}), listed({Value((-134.0)), Value(61.0)}), listed({Value((-72.0)), Value(61.0)}), listed({Value((-72.0)), Value(52.0)})}), Value(0.42), Value(0.1)}; invoke(t138917, NM(378), SITE(94325), t138918, uint32_t(3)); }); });
(void)({ const Value t138919 = P14_62864; ({ const Value t138920[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(84.0)}), listed({Value(104.0), Value(78.0)}), listed({Value(104.0), Value(70.0)})}), Value(0.42), Value(0.1)}; invoke(t138919, NM(378), SITE(94326), t138920, uint32_t(3)); }); });
return undefined;
}
// open3 73950
Value w10243(const Call& c) { (void)c;     Value e_63243 = c[0]; 
return Value((less(get(e_63243, NM(445), SITE(95000)), Value(0.25), 0) && less(get(e_63243, NM(79), SITE(95001)), Value(0.6), 0)));
}
// function 74057
Value w10270(const Call& c) { (void)c;     Value R3_63360 = c[0]; 
return Value((truthy(get(R3_63360, NM(2678), SITE(95141))) ? 1.0 : 0.0));
}
// has 74126
Value w10279(const Call& c) { (void)c;     Value R3_63412 = c[0]; 
return get(R3_63412, NM(2911), SITE(95150));
}
// function 74528
Value w10310(const Call& c) { (void)c;     Value e_63497 = c[0]; 
return Value((less(get(e_63497, NM(446), SITE(95277)), Value(250.0), 1) && less(get(e_63497, NM(446), SITE(95278)), Value(300.0), 0)));
}
// flagthrower 74835
Value w10347(const Call& c) { Globals& G = *now_; (void)c;     Value K_63664 = c[0]; Value q2_63665 = c[1]; Value T4_63666 = c[2]; 
if (!truthy(({ const Value t140700[] = {K_63664}; call(G.out3_2338, undefined, t140700, uint32_t(1)); }))) {
return undefined;
}
double u_63667 = (Jmod(num(get(K_63664, NM(90), SITE(95489))), 4.2) / 4.2); double up6_63668 = (1.9 + (7.0 * Jmax(0.0, std::sin((Jmin(1.0, (u_63667 * 1.3)) * M_PI))))); double t_63669 = (num(get(K_63664, NM(90), SITE(95490))) * 7.0); Value P14_63670 = f228(K_63664, T4_63666, undefined); double s2_63671 = 0.6;
(void)({ const Value t140701[] = {K_63664, q2_63665, Value(0.0), made(SHAPE(1633), {TX(970), Value(1.0), TX(6115), TX(6845)})}; call(G.one3_2341, undefined, t140701, uint32_t(4)); });

(void)({ const Value t140702 = P14_63670; ({ const Value t140703[] = {listed({f10348((-s2_63671), (-s2_63671), t_63669, up6_63668), f10348(s2_63671, (-s2_63671), t_63669, up6_63668), f10348(s2_63671, s2_63671, t_63669, up6_63668), f10348((-s2_63671), s2_63671, t_63669, up6_63668)}), listed({Value(196.0), Value(46.0), Value(42.0)})}; invoke(t140702, NM(129), SITE(95491), t140703, uint32_t(2)); }); });
(void)({ const Value t140704 = P14_63670; ({ const Value t140705[] = {listed({f10348((-0.13), (-0.4), t_63669, up6_63668), f10348(0.13, (-0.4), t_63669, up6_63668), f10348(0.13, 0.4, t_63669, up6_63668), f10348((-0.13), 0.4, t_63669, up6_63668)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t140704, NM(129), SITE(95492), t140705, uint32_t(3)); }); });
(void)({ const Value t140706 = P14_63670; ({ const Value t140707[] = {listed({f10348((-0.4), (-0.13), t_63669, up6_63668), f10348(0.4, (-0.13), t_63669, up6_63668), f10348(0.4, 0.13, t_63669, up6_63668), f10348((-0.4), 0.13, t_63669, up6_63668)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t140706, NM(129), SITE(95493), t140707, uint32_t(3)); }); });
{ double e_63675 = 0.0;
for (; (e_63675 < 4.0); (e_63675 = (e_63675 + 1.0))) {
(void)({ const Value t140709[] = {K_63664, q2_63665, Value((4.0 + e_63675)), made(SHAPE(173), {Value((-1.0))}), Value((e_63675 + 1.0))}; call(G.one3_2341, undefined, t140709, uint32_t(5)); });
} }
return undefined;
}
// flock 74977
Value w10364(const Call& c) { Globals& G = *now_; (void)c;     Value K_63753 = c[0]; Value q2_63754 = c[1]; Value T4_63755 = c[2]; 
if (!truthy(({ const Value t140858[] = {K_63753}; call(G.out3_2338, undefined, t140858, uint32_t(1)); }))) {
return undefined;
}
Value g_63756 = ({ const Value t140859[] = {K_63753, Value(40.0), Value(0.35), Value((num(({ const Value t140860 = T4_63755; ({ const Value t140861[] = {Value(1.0)}; invoke(t140860, NM(313), SITE(95579), t140861, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_347, undefined, t140859, uint32_t(4)); });
{ double e_63757 = 0.0;
for (; (e_63757 < 16.0); (e_63757 = (e_63757 + 1.0))) {
(void)({ const Value t140863 = K_63753; ({ const Value t140864[] = {TX(1248), Value(({ Value t140869 = ({ Value t140865 = get(q2_63754, NM(283), SITE(95580)); add(t140865, get(g_63756, NM(0), SITE(95581))); }); (num(t140869) - ({ Value t140868 = get(g_63756, NM(121), SITE(95582)); (num(t140868) * ({ double t140867 = (2.0 + (e_63757 * 0.95)); (t140867 + (0.5 * num(({ const Value t140866[] = {get(q2_63754, NM(302), SITE(95583)), Value(e_63757)}; call(G.hash_28, undefined, t140866, uint32_t(2)); })))); })); })); })), get(q2_63754, NM(298), SITE(95584)), made(SHAPE(1465), {get(g_63756, NM(121), SITE(95585)), Value(({ double t140870 = (num(get(g_63756, NM(1212), SITE(95586))) * 3.0); (t140870 + (e_63757 * 1.7)); })), ((Jmod(e_63757, 5.0) == 0.0) ? TX(2131) : TX(1044))})}; invoke(t140863, NM(923), SITE(95587), t140864, uint32_t(4)); }); });
} }
(void)({ const Value t140871[] = {K_63753, q2_63754, ({ Value t140872 = get(g_63756, NM(0), SITE(95588)); add(t140872, Value((num(get(g_63756, NM(121), SITE(95589))) * 1.6))); }), made(SHAPE(1636), {Value((num(get(g_63756, NM(1212), SITE(95590))) * 4.4)), get(g_63756, NM(121), SITE(95591)), TX(945), Value(2.0), TX(1152)})}; call(G.one3_2341, undefined, t140871, uint32_t(4)); });
(void)({ const Value t140873 = K_63753; ({ const Value t140874[] = {TX(527), Value(({ Value t140876 = ({ Value t140875 = get(q2_63754, NM(283), SITE(95592)); add(t140875, get(g_63756, NM(0), SITE(95593))); }); (num(t140876) - (num(get(g_63756, NM(121), SITE(95594))) * 19.5)); })), get(q2_63754, NM(298), SITE(95595)), made(SHAPE(385), {get(g_63756, NM(121), SITE(95596)), Value((num(get(g_63756, NM(1212), SITE(95597))) * 5.0)), TX(1700), Value((num(get(K_63753, NM(90), SITE(95598))) * 5.0))})}; invoke(t140873, NM(923), SITE(95599), t140874, uint32_t(4)); }); });
return undefined;
}
// rider5 76653
Value w10494(const Call& c) { Globals& G = *now_; (void)c;     Value K_64442 = c[0]; Value X_64443 = c[1]; Value z_64444 = c[2]; Value dir_64445 = c[3]; Value seed2_64446 = c[4]; Value walk4_64447 = c[5]; 
double m3_64448 = ({ Value t142872 = get(K_64442, NM(101), SITE(96803)); (num(t142872) / num(add(z_64444, get(K_64442, NM(409), SITE(96804))))); }); Value x_64449 = ({ const Value t142873 = K_64442; ({ const Value t142874[] = {X_64443, z_64444}; invoke(t142873, NM(419), SITE(96805), t142874, uint32_t(2)); }); }); Value y_64450 = ({ const Value t142875 = K_64442; ({ const Value t142876[] = {({ const Value t142877 = get(K_64442, NM(287), SITE(96806)); ({ const Value t142878[] = {X_64443, z_64444}; invoke(t142877, NM(6), SITE(96807), t142878, uint32_t(2)); }); }), z_64444}; invoke(t142875, NM(420), SITE(96808), t142876, uint32_t(2)); }); }); Value P14_64451 = ({ const Value t142879[] = {K_64442, x_64449, y_64450, Value(m3_64448), ({ const Value t142880 = K_64442; ({ const Value t142881[] = {get(K_64442, NM(92), SITE(96809)), Value(0.85)}; invoke(t142880, NM(359), SITE(96810), t142881, uint32_t(2)); }); }), dir_64445}; call(G.pen5_2369, undefined, t142879, uint32_t(6)); }); Value o_64452 = ({ const Value t142882 = K_64442; ({ const Value t142883[] = {seed2_64446}; invoke(t142882, NM(466), SITE(96811), t142883, uint32_t(1)); }); }); double bob_64454 = (equal(walk4_64447, ({ 0.0; undefined; })) ? 0.0 : (0.04 * std::sin((num(walk4_64447) * 2.0)))); const Value t142884 = K_64442; needObject(t142884); Value c2_64455 = get(t142884, NM(127), SITE(96812));
(void)({ const Value t142885 = K_64442; ({ const Value t142886[] = {TX(2050), X_64443, z_64444, made(SHAPE(549), {dir_64445, walk4_64447, Value(((equal(walk4_64447, ({ 0.0; undefined; })) && (std::sin(num(add(Value((num(get(K_64442, NM(90), SITE(96813))) * 0.13)), seed2_64446))) > 0.3)) ? 1.0 : 0.0)), ({ Value t142887 = listed({TX(6912), TX(455), TX(6913), TX(6914)}); element(t142887, Jmod(num(seed2_64446), 4.0)); }), TX(6915), add(Value((num(get(K_64442, NM(90), SITE(96814))) * 1.4)), seed2_64446)})}; invoke(t142885, NM(923), SITE(96815), t142886, uint32_t(4)); }); });
(void)({ const Value t142888 = TX(51); set(c2_64455, NM(126), t142888, SITE(96816)); t142888; });
Value leg3_64456 = listed({listed({Value(0.02), Value((1.66 + bob_64454))}), listed({Value(0.26), Value((1.22 + bob_64454))}), listed({Value(0.14), Value((0.82 + bob_64454))}), listed({Value(0.3), Value((0.8 + bob_64454))})}); double w_64457 = Jmax(1.3, (0.15 * m3_64448));
(void)({ const Value t142889 = P14_64451; ({ const Value t142890[] = {listed({leg3_64456}), ({ const Value t142891 = K_64442; ({ const Value t142892[] = {get(K_64442, NM(92), SITE(96817)), Value(0.8)}; invoke(t142891, NM(359), SITE(96818), t142892, uint32_t(2)); }); }), Value((w_64457 + 1.4))}; invoke(t142889, NM(372), SITE(96819), t142890, uint32_t(3)); }); });
(void)({ const Value t142893 = P14_64451; ({ const Value t142894[] = {listed({leg3_64456}), f10495(get(o_64452, NM(115), SITE(96820)), K_64442, z_64444), Value(w_64457)}; invoke(t142893, NM(372), SITE(96821), t142894, uint32_t(3)); }); });
(void)({ const Value t142895 = P14_64451; ({ const Value t142896[] = {listed({listed({listed({Value(0.0), Value((1.68 + bob_64454))}), listed({Value(0.03), Value((2.2 + bob_64454))})})}), f10495(get(o_64452, NM(116), SITE(96822)), K_64442, z_64444), Value(Jmax(2.0, (0.26 * m3_64448)))}; invoke(t142895, NM(372), SITE(96823), t142896, uint32_t(3)); }); });
(void)({ const Value t142897 = P14_64451; ({ const Value t142898[] = {listed({listed({listed({Value(0.04), Value((2.14 + bob_64454))}), listed({Value(0.2), Value((1.86 + bob_64454))}), listed({Value(0.46), Value((1.84 + bob_64454))})})}), f10495(get(o_64452, NM(116), SITE(96824)), K_64442, z_64444), Value(Jmax(1.1, (0.1 * m3_64448)))}; invoke(t142897, NM(372), SITE(96825), t142898, uint32_t(3)); }); });
(void)({ const Value t142899 = P14_64451; ({ const Value t142900[] = {listed({listed({listed({Value(0.46), Value((1.84 + bob_64454))}), listed({Value(1.06), Value(1.72)})})}), ({ const Value t142901 = K_64442; ({ const Value t142902[] = {get(K_64442, NM(92), SITE(96826)), Value(0.6)}; invoke(t142901, NM(359), SITE(96827), t142902, uint32_t(2)); }); }), Value(0.7)}; invoke(t142899, NM(372), SITE(96828), t142900, uint32_t(3)); }); });
(void)({ const Value t142903 = P14_64451; ({ const Value t142904[] = {Value(0.05), Value((2.4 + bob_64454)), Value(0.125), f10495(get(o_64452, NM(118), SITE(96829)), K_64442, z_64444)}; invoke(t142903, NM(130), SITE(96830), t142904, uint32_t(4)); }); });
(void)({ const Value t142905 = P14_64451; ({ const Value t142906[] = {listed({listed({Value((-0.2)), Value((2.47 + bob_64454))}), listed({Value((-0.08)), Value((2.47 + bob_64454))}), listed({Value((-0.06)), Value((2.66 + bob_64454))}), listed({Value(0.14), Value((2.66 + bob_64454))}), listed({Value(0.17), Value((2.47 + bob_64454))}), listed({Value(0.32), Value((2.45 + bob_64454))}), listed({Value(0.3), Value((2.42 + bob_64454))}), listed({Value((-0.18)), Value((2.42 + bob_64454))})}), f10495(({ Value t142907 = G.HATS2_2406; element(t142907, Jmod(num(seed2_64446), 4.0)); }), K_64442, z_64444), Value((m3_64448 > 6.0))}; invoke(t142905, NM(129), SITE(96831), t142906, uint32_t(3)); }); });
(void)({ const Value t142908 = TX(678); set(c2_64455, NM(126), t142908, SITE(96832)); t142908; });
return undefined;
}
// share 77589
Value w10600(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64946 = c.fn->held_()[0]; const Value sd_64955 = c.fn->held_()[1]; const Value n3_64947 = c.fn->held_()[2]; const Value z_64948 = c.fn->held_()[3];  Value X_64964 = c[0]; 
return Value(({ Value t144038 = ({ const Value t144034 = ({ const Value t144033[] = {K_64946, TX(6984)}; call(G.share2_2432, undefined, t144033, uint32_t(2)); }); ({ const Value t144035[] = {X_64964}; call(t144034, undefined, t144035, uint32_t(1)); }); }); (num(t144038) * num(({ const Value t144036[] = {({ const Value t144037[] = {sd_64955, add(Value(1757.0), n3_64947), Value((num(X_64964) / (num(z_64948) * 0.5)))}; call(G.noise_29, undefined, t144037, uint32_t(3)); }), Value((-0.3)), Value(0.1)}; call(G.ease_27, undefined, t144036, uint32_t(3)); }))); }));
}
// skywheel 79433
Value w10730(const Call& c) { Globals& G = *now_; (void)c;     Value K_65495 = c[0]; Value i_65496 = c[1]; Value T4_65497 = c[2]; 
double R3_65498 = 70.0; double h4_65499 = 84.0; Value P14_65500 = ({ const Value t145129[] = {K_65495, T4_65497, made(SHAPE(1191), {Value(Jmin(1.0, ((118.0 / num(get(T4_65497, NM(361), SITE(98182)))) / 160.0)))})}; call(G.kit3_2511, undefined, t145129, uint32_t(3)); }); Value c2_65501 = get(K_65495, NM(127), SITE(98183)); double w_65502 = (num(get(K_65495, NM(90), SITE(98184))) * 0.012); Value d_65503 = get(get(K_65495, NM(97), SITE(98185)), NM(79), SITE(98186));
(void)({ const Value t145130 = P14_65500; ({ const Value t145131[] = {listed({listed({listed({Value((-34.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_65499)})}), listed({listed({Value(34.0), Value((-20.0))}), listed({Value(0.0), Value(h4_65499)})}), listed({listed({Value((-24.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_65499)})}), listed({listed({Value(24.0), Value((-20.0))}), listed({Value(0.0), Value(h4_65499)})})}), listed({Value(206.0), Value(210.0), Value(214.0)}), Value(Jmax(1.4, (2.4 * num(get(P14_65500, NM(361), SITE(98187))))))}; invoke(t145130, NM(372), SITE(98188), t145131, uint32_t(3)); }); });
Value sp_65504 = Value(array());
{ double e_65505 = 0.0;
for (; (e_65505 < 28.0); (e_65505 = (e_65505 + 1.0))) {
{
double a2_65506 = (({ double t145133 = (e_65505 / 28.0); (t145133 * G.TAU8_338); }) + w_65502);
(void)({ const Value t145134 = sp_65504; ({ const Value t145135[] = {listed({listed({Value(0.0), Value(h4_65499)}), listed({Value((std::cos(a2_65506) * R3_65498)), Value((h4_65499 + (std::sin(a2_65506) * R3_65498)))})})}; invoke(t145134, NM(5), SITE(98189), t145135, uint32_t(1)); }); });
}
} }
(void)({ const Value t145136 = P14_65500; ({ const Value t145137[] = {sp_65504, listed({Value(170.0), Value(176.0), Value(182.0)}), Value(0.7)}; invoke(t145136, NM(372), SITE(98190), t145137, uint32_t(3)); }); });
for (Walk t145138(listed({Value(R3_65498), Value((R3_65498 - 3.0))})); t145138.next();) { Value r_65507 = t145138.now();
{
(void)({ const Value t145139 = c2_65501; invoke(t145139, NM(148), SITE(98191), nullptr, uint32_t(0)); });
(void)({ const Value t145140 = c2_65501; ({ const Value t145141[] = {({ const Value t145142 = P14_65500; ({ const Value t145143[] = {Value(0.0)}; invoke(t145142, NM(300), SITE(98192), t145143, uint32_t(1)); }); }), ({ const Value t145144 = P14_65500; ({ const Value t145145[] = {Value(h4_65499)}; invoke(t145144, NM(367), SITE(98193), t145145, uint32_t(1)); }); }), Value((num(r_65507) * num(get(P14_65500, NM(361), SITE(98194))))), Value(0.0), Value(G.TAU8_338)}; invoke(t145140, NM(162), SITE(98195), t145141, uint32_t(5)); }); });
(void)({ const Value t145148 = ({ const Value t145146 = P14_65500; ({ const Value t145147[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t145146, NM(368), SITE(98196), t145147, uint32_t(1)); }); }); set(c2_65501, NM(146), t145148, SITE(98197)); t145148; });
(void)({ const double t145149 = (equal(r_65507, Value(R3_65498)) ? 1.8 : 1.0); set(c2_65501, NM(147), Value(t145149), SITE(98198)); t145149; });
(void)({ const Value t145150 = c2_65501; invoke(t145150, NM(150), SITE(98199), nullptr, uint32_t(0)); });
}
}
if (less(d_65503, Value(0.02), 1)) {
{ double e_65508 = 0.0;
for (; (e_65508 < 28.0); (e_65508 = (e_65508 + 1.0))) {
{
(void)({ const Value t145152 = c2_65501; invoke(t145152, NM(148), SITE(98200), nullptr, uint32_t(0)); });
(void)({ const Value t145153 = c2_65501; ({ const Value t145154[] = {({ const Value t145155 = P14_65500; ({ const Value t145156[] = {Value(0.0)}; invoke(t145155, NM(300), SITE(98201), t145156, uint32_t(1)); }); }), ({ const Value t145157 = P14_65500; ({ const Value t145158[] = {Value(h4_65499)}; invoke(t145157, NM(367), SITE(98202), t145158, uint32_t(1)); }); }), Value((R3_65498 * num(get(P14_65500, NM(361), SITE(98203))))), Value(({ double t145159 = (e_65508 / 28.0); (t145159 * G.TAU8_338); })), Value(({ double t145160 = ((e_65508 + 1.05) / 28.0); (t145160 * G.TAU8_338); }))}; invoke(t145153, NM(162), SITE(98204), t145154, uint32_t(5)); }); });
Value q2_65509 = ({ const Value t145161[] = {K_65495, Value((double(i32((e_65508 / 4.0)) | i32(0.0)) + 1.0)), Value(20.0)}; call(G.hue_2452, undefined, t145161, uint32_t(3)); });
(void)({ const Value t145164 = ({ const Value t145162 = K_65495; ({ const Value t145163[] = {q2_65509, Value((0.3 * num(d_65503)))}; invoke(t145162, NM(359), SITE(98205), t145163, uint32_t(2)); }); }); set(c2_65501, NM(146), t145164, SITE(98206)); t145164; });
(void)({ const double t145165 = 6.0; set(c2_65501, NM(147), Value(t145165), SITE(98207)); t145165; });
(void)({ const Value t145166 = c2_65501; invoke(t145166, NM(150), SITE(98208), nullptr, uint32_t(0)); });
(void)({ const Value t145171 = ({ const Value t145167 = K_65495; ({ const Value t145168[] = {({ const Value t145169 = K_65495; ({ const Value t145170[] = {q2_65509, G.WHITE2_339, Value(0.25)}; invoke(t145169, NM(360), SITE(98209), t145170, uint32_t(3)); }); }), Value((0.9 * num(d_65503)))}; invoke(t145167, NM(359), SITE(98210), t145168, uint32_t(2)); }); }); set(c2_65501, NM(146), t145171, SITE(98211)); t145171; });
(void)({ const double t145172 = 2.0; set(c2_65501, NM(147), Value(t145172), SITE(98212)); t145172; });
(void)({ const Value t145173 = c2_65501; invoke(t145173, NM(150), SITE(98213), nullptr, uint32_t(0)); });
}
} }
}
{ double e_65510 = 0.0;
for (; (e_65510 < 28.0); (e_65510 = (e_65510 + 1.0))) {
{
double a2_65511 = (({ double t145175 = (e_65510 / 28.0); (t145175 * G.TAU8_338); }) + w_65502);
(void)({ const Value t145176 = P14_65500; ({ const Value t145177[] = {Value((std::cos(a2_65511) * (R3_65498 + 3.4))), Value((h4_65499 + (std::sin(a2_65511) * (R3_65498 + 3.4)))), Value(2.6), ({ const Value t145178 = K_65495; ({ const Value t145179[] = {listed({Value(198.0), Value(206.0), Value(212.0)}), G.WARM2_340, Value((0.5 * num(({ const Value t145180 = get(K_65495, NM(97), SITE(98214)); ({ const Value t145181[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t145180, NM(84), SITE(98215), t145181, uint32_t(4)); }); }))))}; invoke(t145178, NM(360), SITE(98216), t145179, uint32_t(3)); }); })}; invoke(t145176, NM(130), SITE(98217), t145177, uint32_t(4)); }); });
}
} }
(void)({ const Value t145182 = P14_65500; ({ const Value t145183[] = {Value(0.0), Value(h4_65499), Value(4.0), listed({Value(220.0), Value(222.0), Value(224.0)})}; invoke(t145182, NM(130), SITE(98218), t145183, uint32_t(4)); }); });
(void)({ const Value t145184 = P14_65500; ({ const Value t145185[] = {Value((-30.0)), Value((-20.0)), Value(60.0), Value(28.0), listed({Value(150.0), Value(142.0), Value(134.0)})}; invoke(t145184, NM(259), SITE(98219), t145185, uint32_t(5)); }); });
(void)({ const Value t145186 = P14_65500; ({ const Value t145187[] = {Value((-27.0)), Value(1.0), Value(8.0), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value(4.0), get(i_65496, NM(296), SITE(98220)), made(SHAPE(525), {Value(1.0), Value(0.85)})}; invoke(t145186, NM(380), SITE(98221), t145187, uint32_t(10)); }); });
return undefined;
}
// digsite 80295
Value w10804(const Call& c) { Globals& G = *now_; (void)c;     Value K_65996 = c[0]; Value i_65997 = c[1]; Value T4_65998 = c[2]; 
Value P14_65999 = ({ const Value t146633[] = {K_65996, T4_65998, made(SHAPE(173), {Value((less(({ const Value t146634 = T4_65998; ({ const Value t146635[] = {Value(1.0)}; invoke(t146634, NM(313), SITE(99096), t146635, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t146633, uint32_t(3)); });
(void)({ const Value t146636 = P14_65999; ({ const Value t146637[] = {listed({listed({Value((-22.0)), Value((-2.0))}), listed({Value((-14.0)), Value(3.0)}), listed({Value((-4.0)), Value(5.0)}), listed({Value(10.0), Value(3.6)}), listed({Value(22.0), Value((-2.0))})}), ({ const Value t146638 = K_65996; ({ const Value t146639[] = {listed({Value(196.0), Value(168.0), Value(150.0)}), Value(0.6)}; invoke(t146638, NM(405), SITE(99097), t146639, uint32_t(2)); }); })}; invoke(t146636, NM(129), SITE(99098), t146637, uint32_t(2)); }); });
(void)({ const Value t146640 = P14_65999; ({ const Value t146641[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-8.0)), Value(2.4)}), listed({Value(6.0), Value(2.4)}), listed({Value(9.0), Value((-1.0))})}), listed({Value(166.0), Value(132.0), Value(116.0)}), Value(false)}; invoke(t146640, NM(129), SITE(99099), t146641, uint32_t(3)); }); });
(void)({ const Value t146642 = P14_65999; ({ const Value t146643[] = {listed({listed({listed({Value((-9.4)), Value(0.0)}), listed({Value(8.4), Value(0.0)})}), listed({listed({Value((-8.6)), Value(1.4)}), listed({Value(7.0), Value(1.4)})}), listed({listed({Value((-5.0)), Value((-1.0))}), listed({Value((-4.0)), Value(2.4)})}), listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value(5.0), Value((-1.0))}), listed({Value(4.0), Value(2.4)})})}), listed({Value(236.0), Value(226.0), Value(200.0)}), Value(0.8)}; invoke(t146642, NM(372), SITE(99100), t146643, uint32_t(3)); }); });
(void)({ const Value t146644 = P14_65999; ({ const Value t146645[] = {listed({listed({listed({Value((-3.4)), Value(0.7)}), listed({Value(2.8), Value(0.9)})})}), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(Jmax(2.0, (0.5 * num(get(P14_65999, NM(361), SITE(99101))))))}; invoke(t146644, NM(372), SITE(99102), t146645, uint32_t(3)); }); });
for (Walk t146646(listed({listed({Value((-3.5)), Value(0.6)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.9), Value(0.7)}), listed({Value(2.9), Value(1.1)})})); t146646.next();) { const Value t146647 = listOf(t146646.now()); Value a2_66000 = element(t146647, 0.0); Value b_66001 = element(t146647, 1.0);
(void)({ const Value t146648 = P14_65999; ({ const Value t146649[] = {a2_66000, b_66001, Value(0.34), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(false)}; invoke(t146648, NM(130), SITE(99103), t146649, uint32_t(5)); }); });
}
(void)({ const Value t146650 = P14_65999; ({ const Value t146651[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-11.0)), Value(5.4)})}), listed({listed({Value(10.0), Value((-1.0))}), listed({Value(10.0), Value(5.4)})})}), get(P14_65999, NM(365), SITE(99104)), Value(1.2)}; invoke(t146650, NM(372), SITE(99105), t146651, uint32_t(3)); }); });
(void)({ const Value t146652 = P14_65999; ({ const Value t146653[] = {listed({listed({Value((-12.4)), Value(5.2)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(11.6), Value(5.2)}), listed({Value((-1.0)), Value(6.2)})}), listed({Value(226.0), Value(218.0), Value(196.0)})}; invoke(t146652, NM(129), SITE(99106), t146653, uint32_t(2)); }); });
(void)({ const Value t146654 = P14_65999; ({ const Value t146655[] = {listed({listed({Value(14.0), Value(0.0)}), listed({Value(15.8), Value(2.4)}), listed({Value(18.0), Value(0.0)})}), listed({Value(92.0), Value(130.0), Value(140.0)})}; invoke(t146654, NM(129), SITE(99107), t146655, uint32_t(2)); }); });
(void)({ const Value t146656[] = {K_65996, i_65997, Value((num(get(i_65997, NM(298), SITE(99108))) - 1.0)), listed({listed({Value((-22.0)), TX(1297), TX(6977)}), listed({Value(21.0), TX(1763), element(G.PAINT_2521, 5.0), Value((-1.0))})})}; call(G.cars2_2518, undefined, t146656, uint32_t(4)); });
(void)({ const Value t146657[] = {K_65996, i_65997, Value((num(get(i_65997, NM(298), SITE(99109))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(1212), {TX(640), Value(1.0), Value(2.0), TX(6123)})}), listed({Value(5.0), made(SHAPE(1212), {TX(640), Value((-1.0)), Value(2.0), TX(6123)})}), listed({Value(13.0), made(SHAPE(7), {TX(216), Value((-1.0))})})})}; call(G.people3_2517, undefined, t146657, uint32_t(4)); });
return undefined;
}
// function 80448
Value w10821(const Call& c) { (void)c;   const Value a2_66094 = c.fn->held_()[0];  Value __66095 = c[0]; Value e_66096 = c[1]; 
return listed({Value(({ Value t146937 = add(a2_66094, Value(3.0)); (num(t146937) - (3.05 * std::cos(((M_PI * num(e_66096)) / 8.0)))); })), Value((16.4 + (2.1 * std::sin(((M_PI * num(e_66096)) / 8.0)))))});
}
// byWater 80509
Value w10826(const Call& c) { Globals& G = *now_; (void)c;     Value K_66122 = c[0]; Value q2_66123 = c[1]; 
return ({ const Value t147015[] = {K_66122, made(SHAPE(1675), {get(q2_66123, NM(283), SITE(99329)), Value(118.0)})}; call(G.wet3_2318, undefined, t147015, uint32_t(2)); });
}
// saltphoto 80623
Value w10851(const Call& c) { Globals& G = *now_; (void)c;     Value K_66254 = c[0]; Value q2_66255 = c[1]; Value T4_66256 = c[2]; 
(void)({ const Value t147250[] = {K_66254, q2_66255, Value((-2.6)), made(SHAPE(200), {TX(639), Value(1.0)})}; call(G.one4_2537, undefined, t147250, uint32_t(4)); });
(void)({ const Value t147251[] = {K_66254, q2_66255, Value(1.0), made(SHAPE(1212), {TX(970), Value((-1.0)), Value(2.0), TX(6123)}), Value(1.0)}; call(G.one4_2537, undefined, t147251, uint32_t(5)); });
(void)({ const Value t147252[] = {K_66254, q2_66255, Value(2.6), made(SHAPE(7), {((std::sin(num(({ double t147253 = (num(get(K_66254, NM(90), SITE(99517))) * 0.4); add(Value(t147253), get(q2_66255, NM(302), SITE(99518))); }))) > 0.4) ? TX(970) : TX(208)), Value((-1.0))}), Value(2.0)}; call(G.one4_2537, undefined, t147252, uint32_t(5)); });
(void)({ const Value t147254[] = {K_66254, q2_66255, Value(9.0), TX(1763), Value(4.8), ({ Value t147255 = G.PAINT2_2541; element(t147255, Jmod(std::fabs(num(get(q2_66255, NM(302), SITE(99519)))), 7.0)); }), Value((-1.0))}; call(G.lying_2542, undefined, t147254, uint32_t(7)); });
return undefined;
}
// dogwalk 81009
Value w10890(const Call& c) { (void)c;     Value K_66473 = c[0]; Value q2_66474 = c[1]; Value T4_66475 = c[2]; 
if (less(get(get(K_66473, NM(309), SITE(99859)), NM(293), SITE(99860)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t147767 = K_66473; ({ const Value t147768[] = {q2_66474, Value(26.0), Value(1.2), ({ Obj* t147769 = object(2); copyInto(t147769, ({ const Value t147770 = K_66473; ({ const Value t147771[] = {get(q2_66474, NM(302), SITE(99861))}; invoke(t147770, NM(466), SITE(99862), t147771, uint32_t(1)); }); })); t147769->put(NM(183), Value(1.0)); Value{t147769}; }), TX(527), (less(({ const Value t147774 = T4_66475; ({ const Value t147775[] = {Value(2.0)}; invoke(t147774, NM(313), SITE(99865), t147775, uint32_t(1)); }); }), Value(0.4), 0) ? ({ const Value t147772 = K_66473; ({ const Value t147773[] = {add(get(q2_66474, NM(302), SITE(99863)), Value(9.0))}; invoke(t147772, NM(466), SITE(99864), t147773, uint32_t(1)); }); }) : Value(0.0))}; invoke(t147767, NM(1452), SITE(99866), t147768, uint32_t(6)); }); });
return undefined;
}
// function 81279
Value w10922(const Call& c) { (void)c;     Value a2_66643 = c[0]; 
return listed({listed({a2_66643, Value(0.0)}), listed({a2_66643, Value(0.96)})});
}
// gum 83151
Value w11077(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67549 = c[0]; 
Value L2_67551 = Value(array()); Value W6_67552 = listed({({ const Value t150361[] = {Value(0.0), Value(0.0), Value(0.03), Value(0.5), Value(0.02), Value(0.014)}; call(G.stick3_2588, undefined, t150361, uint32_t(6)); }), ({ const Value t150362[] = {Value(0.03), Value(0.5), Value((-0.01)), Value(0.86), Value(0.014), Value(0.005)}; call(G.stick3_2588, undefined, t150362, uint32_t(6)); })});
{ double i_67554 = 0.0;
for (; (i_67554 < 7.0); (i_67554 = (i_67554 + 1.0))) {
{
double y_67555 = (0.42 + (i_67554 * 0.08)); double d_67556 = (truthy(double(i32(i_67554) & i32(1.0))) ? 1.0 : (-1.0)); double x_67557 = ({ double t150364 = (d_67556 * (0.1 + (0.1 * num(f11078(i_67554, s2_67549))))); (t150364 * (1.0 - (i_67554 * 0.06))); });
(void)({ const Value t150365 = W6_67552; ({ const Value t150366[] = {({ const Value t150367[] = {Value(0.02), Value((y_67555 - 0.08)), Value(x_67557), Value(y_67555), Value(0.009), Value(0.004)}; call(G.stick3_2588, undefined, t150367, uint32_t(6)); })}; invoke(t150365, NM(5), SITE(101388), t150366, uint32_t(1)); }); });
(void)({ const Value t150368 = L2_67551; ({ const Value t150369[] = {({ const Value t150370[] = {Value(({ double t150371 = (num(s2_67549) * 5.0); (t150371 + i_67554); })), Value(x_67557), Value((y_67555 + 0.03)), Value((0.11 + (0.05 * num(f11078((20.0 + i_67554), s2_67549))))), Value((0.07 + (0.03 * num(f11078((30.0 + i_67554), s2_67549))))), Value(10.0), Value(0.2)}; call(G.lobe_2589, undefined, t150370, uint32_t(7)); })}; invoke(t150368, NM(5), SITE(101389), t150369, uint32_t(1)); }); });
}
} }
(void)({ const Value t150372 = L2_67551; ({ const Value t150373[] = {({ const Value t150374[] = {Value(((num(s2_67549) * 5.0) + 9.0)), Value(0.0), Value(0.92), Value(0.11), Value(0.08), Value(10.0), Value(0.2)}; call(G.lobe_2589, undefined, t150374, uint32_t(7)); })}; invoke(t150372, NM(5), SITE(101390), t150373, uint32_t(1)); }); });
return ({ const Value t150375[] = {({ const Value t150376[] = {L2_67551, W6_67552}; call(G.many3_2587, undefined, t150376, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.02)), Value(0.36)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.16)), Value(0.84)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.8)}), listed({Value(0.2), Value(0.48)}), listed({Value(0.03), Value(0.36)}), listed({Value(0.02), Value(0.0)})})}; call(G.far4_2591, undefined, t150375, uint32_t(2)); });
}
// pan 84389
Value w11276(const Call& c) { Globals& G = *now_; (void)c;     Value K_68421 = c[0]; Value i_68422 = c[1]; Value T4_68423 = c[2]; 
const Value t152391 = K_68421; needObject(t152391); Value c2_68424 = get(t152391, NM(127), SITE(102592)); Value PX_68425 = get(t152391, NM(419), SITE(102593)); Value PY_68426 = get(t152391, NM(420), SITE(102594)); Value L2_68427 = get(t152391, NM(97), SITE(102595)); Value y_68428 = ({ const Value t152392 = get(K_68421, NM(287), SITE(102596)); ({ const Value t152393[] = {get(i_68422, NM(283), SITE(102597)), get(i_68422, NM(298), SITE(102598))}; invoke(t152392, NM(6), SITE(102599), t152393, uint32_t(2)); }); });
if (!truthy(({ const Value t152394[] = {K_68421, i_68422, Value((-240.0)), Value(240.0)}; call(G.wide2_2651, undefined, t152394, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t152395 = c2_68424; invoke(t152395, NM(148), SITE(102600), nullptr, uint32_t(0)); });
{ double e_68429 = 0.0;
for (; (e_68429 <= 20.0); (e_68429 = (e_68429 + 1.0))) {
{
double a2_68430 = ({ double t152397 = (e_68429 / 20.0); (t152397 * G.TAU48_2617); });
(void)({ const Value t152398 = c2_68424; const Value t152399 = element(t152398, (truthy(e_68429) ? TX(56) : TX(57))); ({ const Value t152400[] = {({ const Value t152401[] = {add(get(i_68422, NM(283), SITE(102601)), Value((std::cos(a2_68430) * 230.0))), add(get(i_68422, NM(298), SITE(102602)), Value((std::sin(a2_68430) * 70.0)))}; call(PX_68425, undefined, t152401, uint32_t(2)); }), Value((num(({ const Value t152402[] = {Value((num(y_68428) - 0.5)), add(get(i_68422, NM(298), SITE(102603)), Value((std::sin(a2_68430) * 70.0)))}; call(PY_68426, undefined, t152402, uint32_t(2)); })) - 1.0))}; call(t152399, t152398, t152400, uint32_t(2)); }); });
}
} }
(void)({ const Value t152403 = c2_68424; invoke(t152403, NM(158), SITE(102604), nullptr, uint32_t(0)); });
(void)({ const Value t152410 = ({ const Value t152404 = K_68421; ({ const Value t152405[] = {({ const Value t152406 = K_68421; ({ const Value t152407[] = {get(i_68422, NM(298), SITE(102605)), ({ const Value t152408 = L2_68427; ({ const Value t152409[] = {listed({Value(228.0), Value(218.0), Value(200.0)})}; invoke(t152408, NM(393), SITE(102606), t152409, uint32_t(1)); }); })}; invoke(t152406, NM(408), SITE(102607), t152407, uint32_t(2)); }); }), Value(0.92)}; invoke(t152404, NM(359), SITE(102608), t152405, uint32_t(2)); }); }); set(c2_68424, NM(49), t152410, SITE(102609)); t152410; });
(void)({ const Value t152411 = c2_68424; invoke(t152411, NM(74), SITE(102610), nullptr, uint32_t(0)); });
if (less(({ const Value t152412[] = {K_68421}; call(G.green2_2660, undefined, t152412, uint32_t(1)); }), Value(0.6), 1)) {
(void)({ const Value t152413[] = {K_68421, i_68422, Value((-120.0)), Value(110.0), Value((num(get(i_68422, NM(298), SITE(102611))) - 24.0)), add(get(i_68422, NM(298), SITE(102612)), Value(24.0)), Value((num(y_68428) - 0.4)), Value(0.8)}; call(G.flatWater_2656, undefined, t152413, uint32_t(8)); });
} else {
if ((less(get(get(K_68421, NM(309), SITE(102613)), NM(294), SITE(102614)), Value(27.0), 1) && less(get(L2_68427, NM(389), SITE(102615)), Value(0.5), 1))) {
{
(void)({ const Value t152416 = ({ const Value t152414 = K_68421; ({ const Value t152415[] = {get(L2_68427, NM(399), SITE(102616)), Value(0.5)}; invoke(t152414, NM(359), SITE(102617), t152415, uint32_t(2)); }); }); set(c2_68424, NM(49), t152416, SITE(102618)); t152416; });
{ double e_68431 = 0.0;
for (; (e_68431 < 6.0); (e_68431 = (e_68431 + 1.0))) {
(void)({ const Value t152418 = c2_68424; ({ const Value t152419[] = {({ const Value t152420[] = {Value(({ double t152423 = ({ double t152421 = (num(get(i_68422, NM(283), SITE(102619))) - 160.0); (t152421 + (e_68431 * 60.0)); }); (t152423 + (8.0 * std::sin(({ double t152422 = (num(get(K_68421, NM(90), SITE(102620))) * 0.4); (t152422 + e_68431); })))); })), get(i_68422, NM(298), SITE(102621))}; call(PX_68425, undefined, t152420, uint32_t(2)); }), ({ Value t152425 = add(({ const Value t152424[] = {y_68428, add(get(i_68422, NM(298), SITE(102622)), Value(40.0))}; call(PY_68426, undefined, t152424, uint32_t(2)); }), Value(1.0)); add(t152425, Value(double(i32(e_68431) & i32(1.0)))); }), Value((50.0 * num(get(T4_68423, NM(361), SITE(102623))))), Value(1.2)}; invoke(t152418, NM(73), SITE(102624), t152419, uint32_t(4)); }); });
} }
}
}
}
{ double j_68432 = 0.0;
for (; (j_68432 < 6.0); (j_68432 = (j_68432 + 1.0))) {
(void)({ const Value t152427 = K_68421; ({ const Value t152428[] = {((j_68432 < 4.0) ? TX(7420) : TX(7419)), Value(({ double t152429 = (num(get(i_68422, NM(283), SITE(102625))) - 40.0); (t152429 + (j_68432 * 15.0)); })), get(i_68422, NM(298), SITE(102626)), made(SHAPE(1753), {Value((truthy(double(i32(j_68432) & i32(1.0))) ? 1.0 : (-1.0))), get(K_68421, NM(90), SITE(102627))})}; invoke(t152427, NM(923), SITE(102628), t152428, uint32_t(4)); }); });
} }
return undefined;
}
// function 85416
Value w11351(const Call& c) { (void)c;   const Value K_68844 = c.fn->held_()[0]; const Value n3_68866 = c.fn->held_()[1]; const Value X_68867 = c.fn->held_()[2]; const Value z_68868 = c.fn->held_()[3]; const Value o_68869 = c.fn->held_()[4];   
return ({ const Value t153842 = K_68844; ({ const Value t153843[] = {n3_68866, X_68867, z_68868, o_68869}; invoke(t153842, NM(923), SITE(103600), t153843, uint32_t(4)); }); });
}
// tuft2 85574
Value w11373(const Call& c) { (void)c;     Value S37_68926 = c[0]; Value x_68927 = c[1]; Value y_68928 = c[2]; 
return ({ const Value t153965 = get(S37_68926, NM(99), SITE(103666)); ({ const Value t153966[] = {listed({listed({Value((num(x_68927) - 0.16)), y_68928}), listed({Value((num(x_68927) - 0.3)), add(y_68928, Value(0.3))}), listed({Value((num(x_68927) - 0.08)), add(y_68928, Value(0.22))}), listed({x_68927, add(y_68928, Value(0.42))}), listed({add(x_68927, Value(0.1)), add(y_68928, Value(0.22))}), listed({add(x_68927, Value(0.3)), add(y_68928, Value(0.3))}), listed({add(x_68927, Value(0.16)), y_68928})}), ({ const Value t153967 = S37_68926; ({ const Value t153968[] = {listed({Value(92.0), Value(128.0), Value(62.0)})}; invoke(t153967, NM(366), SITE(103667), t153968, uint32_t(1)); }); }), Value(false)}; invoke(t153965, NM(129), SITE(103668), t153966, uint32_t(3)); }); });
}
// grill 85747
Value w11401(const Call& c) { Globals& G = *now_; (void)c;     Value S37_69012 = c[0]; 
const Value t154248 = S37_69012; needObject(t154248); Value P14_69013 = get(t154248, NM(99), SITE(103837)); Value mat5_69014 = get(t154248, NM(366), SITE(103838)); Value K_69015 = get(t154248, NM(965), SITE(103839));
(void)({ const Value t154249[] = {S37_69012, Value(0.3), ({ const Value t154250 = S37_69012; ({ const Value t154251[] = {G.CLOTHS_2673, Value(2.0)}; invoke(t154250, NM(896), SITE(103840), t154251, uint32_t(2)); }); })}; call(G.sunshade_5740, undefined, t154249, uint32_t(3)); });
(void)({ const Value t154252 = P14_69013; ({ const Value t154253[] = {Value((-0.9)), Value(0.55), Value(1.8), Value(0.26), ({ const Value t154254[] = {listed({Value(64.0), Value(60.0), Value(60.0)})}; call(mat5_69014, undefined, t154254, uint32_t(1)); })}; invoke(t154252, NM(259), SITE(103841), t154253, uint32_t(5)); }); });
(void)({ const Value t154255 = P14_69013; ({ const Value t154256[] = {listed({listed({listed({Value((-0.75)), Value(0.0)}), listed({Value((-0.75)), Value(0.56)})}), listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(0.56)})})}), get(S37_69012, NM(365), SITE(103842)), Value(1.3)}; invoke(t154255, NM(372), SITE(103843), t154256, uint32_t(3)); }); });
(void)({ const Value t154257 = S37_69012; ({ const Value t154258[] = {Value(function(w11402, "", 0, {P14_69013, K_69015, S37_69012, mat5_69014}, 2))}; invoke(t154257, NM(1012), SITE(103844), t154258, uint32_t(1)); }); });
(void)f3488(S37_69012, 0.1, 1.0, 4.4, 0.2);
if (less(get(S37_69012, NM(351), SITE(103845)), Value(0.03), 1)) {
(void)({ const Value t154259[] = {K_69015, ({ const Value t154260 = P14_69013; ({ const Value t154261[] = {Value(0.0)}; invoke(t154260, NM(300), SITE(103846), t154261, uint32_t(1)); }); }), ({ const Value t154262 = P14_69013; ({ const Value t154263[] = {Value(0.9)}; invoke(t154262, NM(367), SITE(103847), t154263, uint32_t(1)); }); }), Value((3.6 * num(get(S37_69012, NM(361), SITE(103848))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value((0.3 * num(get(S37_69012, NM(351), SITE(103849)))))}; call(G.glow2_2370, undefined, t154259, uint32_t(6)); });
}
(void)({ const Value t154264 = S37_69012; ({ const Value t154265[] = {Value((-1.5)), made(SHAPE(1788), {Value(0.2), TX(640), Value(1.0), Value(1.0)})}; invoke(t154264, NM(312), SITE(103850), t154265, uint32_t(2)); }); });
(void)({ const Value t154266[] = {S37_69012, listed({Value(1.6), Value(2.4)})}; call(G.buyers_2688, undefined, t154266, uint32_t(2)); });
(void)({ const Value t154267 = S37_69012; ({ const Value t154268[] = {Value(0.3), Value(1.9)}; invoke(t154267, NM(1665), SITE(103851), t154268, uint32_t(2)); }); });
return undefined;
}
// function 85911
Value w11423(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_69082 = c.fn->held_()[0]; const Value r_69085 = c.fn->held_()[1]; const Value P14_69083 = c.fn->held_()[2]; const Value mat5_69084 = c.fn->held_()[3];   
(void)f3483(S37_69082, (-1.0), 0.67, 1.0, 0.44, G.MANGO_2682, 5.0, MISSING);
if (less(({ const Value t154505[] = {Value(3.0)}; call(r_69085, undefined, t154505, uint32_t(1)); }), Value(0.5), 0)) {
{ double e_69086 = 0.0;
for (; (e_69086 < 4.0); (e_69086 = (e_69086 + 1.0))) {
{
(void)({ const Value t154507 = P14_69083; ({ const Value t154508[] = {listed({listed({Value((0.02 + (e_69086 * 0.4))), Value(0.67)}), listed({Value(((-0.05) + (e_69086 * 0.4))), Value(0.84)}), listed({Value((0.02 + (e_69086 * 0.4))), Value(1.04)}), listed({Value((0.22 + (e_69086 * 0.4))), Value(1.04)}), listed({Value((0.29 + (e_69086 * 0.4))), Value(0.84)}), listed({Value((0.22 + (e_69086 * 0.4))), Value(0.67)})}), ({ const Value t154509[] = {listed({Value(206.0), Value(146.0), Value(62.0)})}; call(mat5_69084, undefined, t154509, uint32_t(1)); })}; invoke(t154507, NM(129), SITE(103975), t154508, uint32_t(2)); }); });
(void)({ const Value t154510[] = {S37_69082, Value((0.12 + (e_69086 * 0.4))), Value(1.02)}; call(G.tuft2_2689, undefined, t154510, uint32_t(3)); });
}
} }
} else {
(void)f3483(S37_69082, 0.7, 0.67, 1.5, 0.4, listed({Value(104.0), Value(140.0), Value(76.0)}), 3.0, 8.0);
}
{ double e_69087 = 0.0;
for (; (e_69087 < 4.0); (e_69087 = (e_69087 + 1.0))) {
(void)({ const Value t154512 = P14_69083; ({ const Value t154513[] = {listed({listed({Value(((-1.5) + (e_69087 * 0.84))), Value(0.02)}), listed({Value(((-1.6) + (e_69087 * 0.84))), Value(0.22)}), listed({Value(((-1.42) + (e_69087 * 0.84))), Value(0.42)}), listed({Value(((-1.06) + (e_69087 * 0.84))), Value(0.42)}), listed({Value(((-0.88) + (e_69087 * 0.84))), Value(0.22)}), listed({Value(((-1.0) + (e_69087 * 0.84))), Value(0.02)})}), ({ const Value t154514[] = {({ Value t154515 = listed({listed({Value(96.0), Value(134.0), Value(72.0)}), listed({Value(126.0), Value(158.0), Value(88.0)})}); element(t154515, double(i32(e_69087) & i32(1.0))); })}; call(mat5_69084, undefined, t154514, uint32_t(1)); })}; invoke(t154512, NM(129), SITE(103976), t154513, uint32_t(2)); }); });
} }
return undefined;
}
// function 85947
Value w11429(const Call& c) { Globals& G = *now_; (void)c;   const Value l_69095 = c.fn->held_()[0];  Value K_69096 = c[0]; Value q2_69097 = c[1]; Value T4_69098 = c[2]; 
double n3_69099 = (1.0 + double(i32(({ Value t154542 = ({ const Value t154540 = T4_69098; ({ const Value t154541[] = {Value(1.0)}; invoke(t154540, NM(313), SITE(103996), t154541, uint32_t(1)); }); }); (num(t154542) * (less(lengthOf(l_69095, SITE(103997)), Value(1.0), 1) ? 2.99 : 1.99)); })) | i32(0.0))); double k_69100 = double(i32(({ Value t154545 = ({ const Value t154543 = T4_69098; ({ const Value t154544[] = {Value(2.0)}; invoke(t154543, NM(313), SITE(103998), t154544, uint32_t(1)); }); }); (num(t154545) * num(lengthOf(l_69095, SITE(103999)))); })) | i32(0.0));
{ double e_69101 = 0.0;
for (; (e_69101 < n3_69099); (e_69101 = (e_69101 + 1.0))) {
(void)({ const Value t154547 = G.draw2_2690; const Value t154548 = element(t154547, element(l_69095, ({ double t154549 = (k_69100 + e_69101); Jmod(t154549, num(lengthOf(l_69095, SITE(104000)))); }))); ({ const Value t154550[] = {({ Value t154553 = ({ Value t154551 = get(q2_69097, NM(283), SITE(104001)); add(t154551, Value(((e_69101 - ((n3_69099 - 1.0) / 2.0)) * 5.6))); }); Value t154554 = get(q2_69097, NM(298), SITE(104002)); double t154555 = double(i32(({ double t154552 = (num(get(q2_69097, NM(302), SITE(104003))) * 5.0); (t154552 + (e_69101 * 3.0)); })) & i32(65535.0)); f3473(K_69096, t154553, t154554, t154555, made(SHAPE(1793), {Value((-1.0))})); })}; call(t154548, t154547, t154550, uint32_t(1)); }); });
} }
return undefined;
}
// goatmarket 86012
Value w11431(const Call& c) { Globals& G = *now_; (void)c;     Value K_69103 = c[0]; Value i_69104 = c[1]; Value T4_69105 = c[2]; 
Value r_69106 = get(T4_69105, NM(313), SITE(104004)); Value z_69107 = get(i_69104, NM(298), SITE(104005)); Value mat5_69108 = get(T4_69105, NM(366), SITE(104006)); Value P14_69109 = ({ const Value t154557[] = {K_69103, ({ const Value t154558 = K_69103; ({ const Value t154559[] = {get(i_69104, NM(283), SITE(104007)), z_69107}; invoke(t154558, NM(419), SITE(104008), t154559, uint32_t(2)); }); }), add(({ const Value t154560 = K_69103; ({ const Value t154561[] = {({ const Value t154562 = get(K_69103, NM(287), SITE(104009)); ({ const Value t154563[] = {get(i_69104, NM(283), SITE(104010)), z_69107}; invoke(t154562, NM(6), SITE(104011), t154563, uint32_t(2)); }); }), z_69107}; invoke(t154560, NM(420), SITE(104012), t154561, uint32_t(2)); }); }), Value(1.0)), get(T4_69105, NM(361), SITE(104013)), get(T4_69105, NM(92), SITE(104014))}; call(G.pen5_2369, undefined, t154557, uint32_t(5)); }); Value wood4_69110 = ({ const Value t154564[] = {listed({Value(132.0), Value(106.0), Value(84.0)})}; call(mat5_69108, undefined, t154564, uint32_t(1)); });
if ((({ Value t154567 = ({ const Value t154565 = P14_69109; ({ const Value t154566[] = {Value((-34.0))}; invoke(t154565, NM(300), SITE(104015), t154566, uint32_t(1)); }); }); less(t154567, get(K_69103, NM(422), SITE(104016)), 1); }) || ({ Value t154570 = ({ const Value t154568 = P14_69109; ({ const Value t154569[] = {Value(34.0)}; invoke(t154568, NM(300), SITE(104017), t154569, uint32_t(1)); }); }); less(t154570, get(get(K_69103, NM(259), SITE(104018)), NM(0), SITE(104019)), 0); }))) {
return undefined;
}
for (Walk t154571(listed({Value((-21.0)), Value(2.0), Value(23.0)})); t154571.next();) { Value a2_69113 = t154571.now();
(void)({ Value t154573 = add(get(i_69104, NM(283), SITE(104020)), a2_69113); Value t154574 = add(z_69107, Value(2.5)); Value t154575 = add(Value(6.0), ({ const Value t154572[] = {Value(1.0)}; call(r_69106, undefined, t154572, uint32_t(1)); })); f3420(K_69103, TX(2126), t154573, t154574, t154575, Value(double(i32(num(add(get(i_69104, NM(296), SITE(104021)), a2_69113))) & i32(15.0))), mat5_69108, undefined, undefined); });
}
Value back4_69111 = Value(array()); Value front5_69112 = Value(array());
{ double e_69114 = 0.0;
for (; (e_69114 <= 12.0); (e_69114 = (e_69114 + 1.0))) {
(void)({ const Value t154577 = back4_69111; ({ const Value t154578[] = {listed({listed({Value(((-24.0) + (e_69114 * 4.0))), Value(0.0)}), listed({Value(((-24.0) + (e_69114 * 4.0))), Value(1.5)})})}; invoke(t154577, NM(5), SITE(104022), t154578, uint32_t(1)); }); });
} }
(void)({ const Value t154579 = back4_69111; ({ const Value t154580[] = {listed({listed({Value((-24.0)), Value(0.7)}), listed({Value(24.0), Value(0.7)})}), listed({listed({Value((-24.0)), Value(1.35)}), listed({Value(24.0), Value(1.35)})})}; invoke(t154579, NM(5), SITE(104023), t154580, uint32_t(2)); }); });
(void)({ const Value t154581 = P14_69109; ({ const Value t154582[] = {back4_69111, wood4_69110, Value(1.2)}; invoke(t154581, NM(372), SITE(104024), t154582, uint32_t(3)); }); });
(void)({ const Value t154583[] = {K_69103, ({ const Value t154584[] = {K_69103, get(i_69104, NM(296), SITE(104025)), Value((-1.0))}; call(G.day10_2613, undefined, t154584, uint32_t(3)); }), Value(function(w11432, "", 0, {K_69103, i_69104, z_69107, P14_69109, mat5_69108}, 2))}; call(G.show_2615, undefined, t154583, uint32_t(3)); });
(void)({ const Value t154585 = K_69103; ({ const Value t154586[] = {made(SHAPE(1773), {TX(1300), add(get(i_69104, NM(283), SITE(104026)), Value(28.0)), Value((-1.0)), Value(0.0), Value(5.0), TX(7438), Value(0.0), Value(1.0), Value(true), TX(6819)}), Value((num(z_69107) - 1.4)), Value(function(w11434, "", 1, {K_69103, z_69107}, 2))}; invoke(t154585, NM(1450), SITE(104027), t154586, uint32_t(3)); }); });
(void)({ front5_69112; undefined; });
return undefined;
}
// ash 86132
Value w11452(const Call& c) { Globals& G = *now_; (void)c;     Value X_69179 = c[0]; Value z_69180 = c[1]; Value base9_69181 = c[2]; Value k_69182 = c[3]; Value sd_69183 = c[4]; 
double n3_69184 = ({ double t154735 = (num(({ const Value t154733[] = {sd_69183, k_69182, Value((num(X_69179) / ((num(z_69180) * 0.42) + 230.0)))}; call(G.noise_29, undefined, t154733, uint32_t(3)); })) * 0.6); (t154735 + (num(({ const Value t154734[] = {sd_69183, add(k_69182, Value(40.0)), Value((num(X_69179) / ((num(z_69180) * 0.15) + 70.0)))}; call(G.noise_29, undefined, t154734, uint32_t(3)); })) * 0.3)); }); double off3_69185 = Jmax(0.0, (num(z_69180) - 60.0)); Value farm2_69186 = ({ const Value t154736[] = {({ const Value t154737[] = {sd_69183, Value(611.0), Value((num(X_69179) / 4200.0))}; call(G.noise_29, undefined, t154737, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_27, undefined, t154736, uint32_t(3)); }); double r_69187 = (1.05 - Jhypot(num(({ const Value t154738[] = {sd_69183, add(k_69182, Value(100.0)), Value((num(X_69179) / ((num(z_69180) * 0.3) + 500.0)))}; call(G.noise_29, undefined, t154738, uint32_t(3)); })), 0.2));
double h4_69188 = ({ double t154740 = (num(base9_69181) - (less(z_69180, Value(60.0), 0) ? 0.5 : 1.0)); (t154740 + (less(z_69180, Value(60.0), 0) ? 0.0 : ({ double t154739 = (((num(farm2_69186) * Jmin(off3_69185, 1500.0)) * 0.15) * ((0.5 + (r_69187 * r_69187)) + (0.5 * n3_69184))); (t154739 + ((((1.0 - num(farm2_69186)) * Jmin(off3_69185, 600.0)) * 0.006) * (1.0 + (3.0 * n3_69184)))); }))); });
if (less(z_69180, Value(2500.0), 1)) {
{
(void)(h4_69188 = ({ double t154741 = h4_69188; (t154741 + ((((less(z_69180, Value(12000.0), 1) ? 420.0 : 120.0) * r_69187) * r_69187) * (0.5 + (0.5 * n3_69184)))); }));
for (Walk t154742(({ const Value t154744[] = {sd_69183, X_69179}; call(G.cones_2714, undefined, t154744, uint32_t(2)); })); t154742.next();) { const Value t154743 = listOf(t154742.now()); Value cx_69189 = element(t154743, 0.0); Value H5_69190 = element(t154743, 1.0);
(void)(h4_69188 = ({ double t154747 = h4_69188; Jmax(t154747, num(add(base9_69181, ({ const Value t154745[] = {Value(({ double t154746 = (num(X_69179) - num(cx_69189)); Jhypot(t154746, (num(z_69180) - G.PEAK2_2713)); })), H5_69190, Value(n3_69184)}; call(G.coneAt_2715, undefined, t154745, uint32_t(3)); })))); }));
}
}
}
return Value(h4_69188);
}
// bay2 87884
Value w11562(const Call& c) { (void)c;     Value high4_70080 = c[0]; Value far6_70081 = c[1]; 
return Value(function(w11563, "", 5, {far6_70081, high4_70080}, 2));
}
// ksar 88581
Value w11604(const Call& c) { Globals& G = *now_; (void)c;     Value K_70359 = c[0]; Value i_70360 = c[1]; Value T4_70361 = c[2]; 
const Value t158074 = T4_70361; needObject(t158074); Value r_70362 = get(t158074, NM(313), SITE(106065)); Value P14_70363 = ({ const Value t158075[] = {K_70359, T4_70361, ({ const Value t158076[] = {T4_70361}; call(G.flip_2745, undefined, t158076, uint32_t(1)); }), Value(2.0)}; call(G.P02_2742, undefined, t158075, uint32_t(4)); }); Value base9_70364 = ({ Value t158078 = G.MUD_2759; element(t158078, double(i32((num(({ const Value t158077[] = {Value(2.0)}; call(r_70362, undefined, t158077, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); bool big3_70365 = less(get(T4_70361, NM(361), SITE(106066)), Value(2.4), 1);
for (Walk t158079(listed({Value((-38.0)), Value((-31.0)), Value(34.0), Value(41.0)})); t158079.next();) { Value a2_70366 = t158079.now();
(void)({ Value t158082 = ({ Value t158080 = get(i_70360, NM(283), SITE(106067)); add(t158080, Value((num(get(P14_70363, NM(121), SITE(106068))) * num(a2_70366)))); }); Value t158083 = add(get(i_70360, NM(298), SITE(106069)), Value(2.0)); double t158084 = (9.0 + (3.0 * num(({ const Value t158081[] = {add(a2_70366, Value(70.0))}; call(r_70362, undefined, t158081, uint32_t(1)); })))); double t158085 = double(i32(num(a2_70366)) & i32(7.0)); f3420(K_70359, TX(7518), t158082, t158083, Value(t158084), Value(t158085), get(T4_70361, NM(366), SITE(106070)), undefined, undefined); });
}
{ Box* y_70367 = box(Value(3.0));
for (bool t158086 = false;; t158086 = true) { if (t158086) { y_70367 = box(y_70367->v); (y_70367->v = Value((num(y_70367->v) - 1.0)));
 } if (!less(y_70367->v, Value(0.0), 3)) break;
{ Box* e_70368 = box(Value(0.0));
for (bool t158087 = false;; t158087 = true) { if (t158087) { e_70368 = box(e_70368->v); (e_70368->v = Value((num(e_70368->v) + 1.0)));
 } if (!({ Value t158088 = e_70368->v; less(t158088, Value((9.0 - num(y_70367->v))), 0); })) break;
{
double a2_70370 = ({ double t158091 = ({ double t158090 = ({ Value t158089 = e_70368->v; (num(t158089) - ((8.0 - num(y_70367->v)) / 2.0)); }); (t158090 * (7.4 - (0.3 * num(y_70367->v)))); }); (t158091 + (1.4 * num(f11605(1.0, i_70360, y_70367, e_70368)))); }); double w_70371 = (5.0 + (3.0 * num(f11605(2.0, i_70360, y_70367, e_70368)))); double b_70372 = (num(y_70367->v) * 3.0); bool tower5_70373 = less(f11605(3.0, i_70360, y_70367, e_70368), Value(0.3), 0); double h4_70374 = (tower5_70373 ? (9.0 + (4.0 * num(f11605(4.0, i_70360, y_70367, e_70368)))) : (4.6 + (3.0 * num(f11605(4.0, i_70360, y_70367, e_70368))))); Value col_70375 = ({ const Value t158092 = T4_70361; ({ const Value t158093[] = {({ const Value t158094 = K_70359; ({ const Value t158095[] = {base9_70364, listed({Value(232.0), Value(180.0), Value(130.0)}), Value((0.3 * num(f11605(5.0, i_70360, y_70367, e_70368))))}; invoke(t158094, NM(360), SITE(106071), t158095, uint32_t(3)); }); })}; invoke(t158092, NM(366), SITE(106072), t158093, uint32_t(1)); }); }); double ww_70376 = (tower5_70373 ? 4.4 : w_70371); double t_70377 = (ww_70376 * 0.1);
(void)({ const Value t158096 = P14_70363; ({ const Value t158097[] = {listed({listed({Value(((a2_70370 - (ww_70376 / 2.0)) - t_70377)), Value((b_70372 - 1.0))}), listed({Value(((a2_70370 - (ww_70376 / 2.0)) + t_70377)), Value((b_70372 + h4_70374))}), listed({Value(((a2_70370 + (ww_70376 / 2.0)) - t_70377)), Value((b_70372 + h4_70374))}), listed({Value(((a2_70370 + (ww_70376 / 2.0)) + t_70377)), Value((b_70372 - 1.0))})}), col_70375}; invoke(t158096, NM(129), SITE(106073), t158097, uint32_t(2)); }); });
if (tower5_70373) {
{
for (Walk t158098(listed({Value((-1.0)), Value(1.0)})); t158098.next();) { Value d_70379 = t158098.now();
(void)({ const Value t158099 = P14_70363; ({ const Value t158100[] = {listed({listed({Value((a2_70370 + (num(d_70379) * ((ww_70376 / 2.0) - t_70377)))), Value((b_70372 + h4_70374))}), listed({Value((a2_70370 + (num(d_70379) * ((ww_70376 / 2.0) - t_70377)))), Value(((b_70372 + h4_70374) + 1.3))}), listed({Value((a2_70370 + (num(d_70379) * (((ww_70376 / 2.0) - t_70377) - 0.5)))), Value(((b_70372 + h4_70374) + 0.9))}), listed({Value((a2_70370 + (num(d_70379) * (((ww_70376 / 2.0) - t_70377) - 0.9)))), Value((b_70372 + h4_70374))})}), col_70375}; invoke(t158099, NM(129), SITE(106074), t158100, uint32_t(2)); }); });
}
if (big3_70365) {
{
Value l_70380 = Value(array());
{ double k_70381 = 0.0;
for (; (k_70381 < 4.0); (k_70381 = (k_70381 + 1.0))) {
(void)({ const Value t158102 = l_70380; ({ const Value t158103[] = {listed({listed({Value(((a2_70370 - (ww_70376 * 0.28)) + ((k_70381 * ww_70376) * 0.19))), Value(((b_70372 + h4_70374) - 1.0))}), listed({Value(((a2_70370 - (ww_70376 * 0.28)) + ((k_70381 * ww_70376) * 0.19))), Value(((b_70372 + h4_70374) - 2.4))})})}; invoke(t158102, NM(5), SITE(106075), t158103, uint32_t(1)); }); });
} }
(void)({ const Value t158104 = P14_70363; ({ const Value t158105[] = {l_70380, ({ const Value t158106[] = {K_70359, Value(0.34)}; call(G.shade7_2744, undefined, t158106, uint32_t(2)); }), Value(Jmax(1.0, (0.22 * num(get(T4_70361, NM(361), SITE(106076))))))}; invoke(t158104, NM(372), SITE(106077), t158105, uint32_t(3)); }); });
(void)({ const Value t158107 = P14_70363; ({ const Value t158108[] = {listed({listed({listed({Value((a2_70370 - (ww_70376 * 0.36))), Value(((b_70372 + h4_70374) - 0.5))}), listed({Value((a2_70370 + (ww_70376 * 0.36))), Value(((b_70372 + h4_70374) - 0.5))})}), listed({listed({Value((a2_70370 - (ww_70376 * 0.36))), Value(((b_70372 + h4_70374) - 2.9))}), listed({Value((a2_70370 + (ww_70376 * 0.36))), Value(((b_70372 + h4_70374) - 2.9))})})}), ({ const Value t158109[] = {K_70359, Value(0.22)}; call(G.shade7_2744, undefined, t158109, uint32_t(2)); }), Value(0.8)}; invoke(t158107, NM(372), SITE(106078), t158108, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t158110 = P14_70363; ({ const Value t158111[] = {Value((a2_70370 - 0.3)), Value((b_70372 + (h4_70374 * 0.5))), Value(0.6), Value(0.8), ({ const Value t158112[] = {K_70359, f11605(6.0, i_70360, y_70367, e_70368), G.OIL_2741}; call(G.pane2_1565, undefined, t158112, uint32_t(3)); })}; invoke(t158110, NM(259), SITE(106079), t158111, uint32_t(5)); }); });
if (less(f11605(7.0, i_70360, y_70367, e_70368), Value(0.5), 0)) {
(void)({ const Value t158113 = P14_70363; ({ const Value t158114[] = {Value((a2_70370 + (ww_70376 * 0.2))), Value((b_70372 + (h4_70374 * 0.62))), Value(0.5), Value(0.6), ({ const Value t158115[] = {K_70359, f11605(8.0, i_70360, y_70367, e_70368), G.OIL_2741}; call(G.pane2_1565, undefined, t158115, uint32_t(3)); })}; invoke(t158113, NM(259), SITE(106080), t158114, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t158116 = P14_70363; ({ const Value t158117[] = {listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value((-36.6)), Value(2.6)}), listed({Value(36.6), Value(2.6)}), listed({Value(37.0), Value((-1.0))})}), ({ const Value t158118 = T4_70361; ({ const Value t158119[] = {base9_70364}; invoke(t158118, NM(366), SITE(106081), t158119, uint32_t(1)); }); })}; invoke(t158116, NM(129), SITE(106082), t158117, uint32_t(2)); }); });
(void)({ const Value t158120 = P14_70363; ({ const Value t158121[] = {listed({listed({Value((-1.4)), Value((-1.0))}), listed({Value((-1.4)), Value(1.2)}), listed({Value((-1.8)), Value(2.4), Value(0.0), Value(2.7)}), listed({Value(1.8), Value(2.4), Value(1.4), Value(1.2)}), listed({Value(1.4), Value((-1.0))})}), ({ const Value t158122[] = {K_70359, Value(0.55)}; call(G.shade7_2744, undefined, t158122, uint32_t(2)); })}; invoke(t158120, NM(596), SITE(106083), t158121, uint32_t(2)); }); });
if (less(get(get(K_70359, NM(97), SITE(106084)), NM(79), SITE(106085)), Value(0.01), 1)) {
(void)({ const Value t158123[] = {K_70359, P14_70363, listed({listed({Value((-2.2)), Value(2.2)}), listed({Value(2.2), Value(2.2)})}), G.OIL_2741, Value(1.0), Value(2.6)}; call(G.lampRow_1616, undefined, t158123, uint32_t(6)); });
}
return undefined;
}
// function 89323
Value w11699(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_70978 = c.fn->held_()[0]; const Value b_70979 = c.fn->held_()[1]; const Value most_70980 = c.fn->held_()[2];  Value d_70981 = c[0]; 
return ({ const Value t159733[] = {a2_70978, b_70979, Value((num(({ const Value t159734[] = {d_70981}; call(G.rainNorth_2797, undefined, t159734, uint32_t(1)); })) * num(most_70980)))}; call(G.rgb4_2777, undefined, t159733, uint32_t(3)); });
}
// species 89542
Value w11708(const Call& c) { (void)c;     Value r_70991 = c[0]; 
return (less(r_70991, Value(0.8), 0) ? listed({TX(7540), Value(0.4), Value(1.0)}) : (less(r_70991, Value(0.9), 0) ? listed({TX(1595), Value(0.4), Value(0.9)}) : (less(r_70991, Value(0.94), 0) ? listed({TX(7450), Value(1.2), Value(2.6)}) : (less(r_70991, Value(0.98), 0) ? listed({TX(2126), Value(1.8), Value(3.6)}) : listed({TX(7475), Value(3.0), Value(5.5)})))));
}
// function 90701
Value w11762(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_71089 = c.fn->held_()[0]; const Value S37_71088 = c.fn->held_()[1]; const Value mat5_71090 = c.fn->held_()[2];   
(void)({ const Value t159989 = P14_71089; ({ const Value t159990[] = {({ const Value t159991 = global(NM(319), SITE(107185)); ({ const Value t159992[] = {made(SHAPE(14), {Value(9.0)}), Value(function(w11763, "", 2, {S37_71088}, 2))}; invoke(t159991, NM(320), SITE(107186), t159992, uint32_t(2)); }); }), ({ const Value t159993[] = {listed({Value(158.0), Value(160.0), Value(84.0)})}; call(mat5_71090, undefined, t159993, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(S37_71088, NM(361), SITE(107187))))))}; invoke(t159989, NM(372), SITE(107188), t159990, uint32_t(3)); }); });
(void)({ const Value t159994 = P14_71089; ({ const Value t159995[] = {Value(0.2), Value(1.12), Value(0.5), Value(0.4), ({ const Value t159996[] = {listed({Value(206.0), Value(72.0), Value(60.0)})}; call(mat5_71090, undefined, t159996, uint32_t(1)); })}; invoke(t159994, NM(259), SITE(107189), t159995, uint32_t(5)); }); });
(void)({ const Value t159997 = S37_71088; ({ const Value t159998[] = {Value((-1.3)), made(SHAPE(1789), {Value(0.1), TX(640), Value(1.0)})}; invoke(t159997, NM(312), SITE(107190), t159998, uint32_t(2)); }); });
(void)({ const Value t159999[] = {S37_71088, Value(2.6), Value(2.0), made(SHAPE(177), {Value((-1.0)), TX(638)})}; call(G.sit_2809, undefined, t159999, uint32_t(4)); });
return undefined;
}
// species 91828
Value w11853(const Call& c) { (void)c;     Value r_71392 = c[0]; 
return (less(r_71392, Value(0.5), 0) ? listed({TX(6986), Value(7.0), Value(12.0)}) : listed({TX(7569), Value(7.0), Value(12.0)}));
}
// function 91915
Value w11861(const Call& c) { (void)c;     Value p_71412 = c[0]; 
return ({ const Value t160677 = Value(((Jround((num(p_71412) * 250.0)) * 50.0) / 1000.0)); ({ const Value t160678[] = {Value(3.0)}; invoke(t160677, NM(81), SITE(107568), t160678, uint32_t(1)); }); });
}
// function 92417
Value w11902(const Call& c) { (void)c;     Value __71574 = c[0]; Value s2_71575 = c[1]; 
return ({ const Value t160937 = global(NM(319), SITE(107696)); ({ const Value t160938[] = {made(SHAPE(14), {Value(15.0)}), Value(function(w11903, "", 2, {s2_71575}, 2))}; invoke(t160937, NM(320), SITE(107697), t160938, uint32_t(2)); }); });
}
// launch 92720
Value w11921(const Call& c) { Globals& G = *now_; (void)c;     Value K_71767 = c[0]; Value i_71768 = c[1]; Value T4_71769 = c[2]; 
const Value t161463 = K_71767; needObject(t161463); Value c2_71770 = get(t161463, NM(127), SITE(108023)); Value css11_71771 = get(t161463, NM(359), SITE(108024)); Value L2_71772 = get(t161463, NM(97), SITE(108025)); Value time_71773 = get(t161463, NM(90), SITE(108026)); Value z_71774 = get(i_71768, NM(298), SITE(108027)); double m3_71775 = (({ Value t161464 = get(K_71767, NM(101), SITE(108028)); (num(t161464) / num(add(z_71774, get(K_71767, NM(409), SITE(108029))))); }) * 1.9); Value P14_71776 = ({ const Value t161465[] = {K_71767, get(T4_71769, NM(300), SITE(108030)), ({ const Value t161466 = K_71767; ({ const Value t161467[] = {Value(3.0), z_71774}; invoke(t161466, NM(420), SITE(108031), t161467, uint32_t(2)); }); }), Value(m3_71775), get(T4_71769, NM(92), SITE(108032))}; call(G.pen3_1566, undefined, t161465, uint32_t(5)); }); double cyc2_71777 = Jmod(num(add(time_71773, Value(Jmod(num(get(i_71768, NM(296), SITE(108033))), 240.0)))), 240.0); double t_71778 = (cyc2_71777 - 96.0); Value grey_71779 = ({ const Value t161468 = T4_71769; ({ const Value t161469[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t161468, NM(366), SITE(108034), t161469, uint32_t(1)); }); });
if ((({ Value t161470 = get(T4_71769, NM(300), SITE(108035)); less(t161470, Value((num(get(get(K_71767, NM(259), SITE(108036)), NM(0), SITE(108037))) - 300.0)), 0); }) || ({ Value t161471 = get(T4_71769, NM(300), SITE(108038)); less(t161471, add(get(K_71767, NM(422), SITE(108039)), Value(300.0)), 1); }))) {
return undefined;
}
(void)({ const double t161472 = 0.8; set(c2_71770, NM(147), Value(t161472), SITE(108040)); t161472; });
(void)({ const Value t161473 = P14_71776; ({ const Value t161474[] = {listed({listed({Value((-150.0)), Value((-1.0))}), listed({Value((-120.0)), Value(1.4)}), listed({Value(160.0), Value(1.4)}), listed({Value(190.0), Value((-1.0))})}), ({ const Value t161475 = T4_71769; ({ const Value t161476[] = {listed({Value(92.0), Value(116.0), Value(76.0)})}; invoke(t161475, NM(366), SITE(108041), t161476, uint32_t(1)); }); })}; invoke(t161473, NM(129), SITE(108042), t161474, uint32_t(2)); }); });
(void)({ const Value t161477 = P14_71776; ({ const Value t161478[] = {Value((-60.0)), Value(0.0), Value(150.0), Value(1.6), grey_71779}; invoke(t161477, NM(259), SITE(108043), t161478, uint32_t(5)); }); });
(void)({ const Value t161479 = P14_71776; ({ const Value t161480[] = {Value(30.0), Value(0.0), Value(34.0), Value(36.0), ({ const Value t161481 = T4_71769; ({ const Value t161482[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t161481, NM(366), SITE(108044), t161482, uint32_t(1)); }); })}; invoke(t161479, NM(259), SITE(108045), t161480, uint32_t(5)); }); });
(void)({ const Value t161483 = P14_71776; ({ const Value t161484[] = {({ Arr* t161485 = array(4); t161485->push(listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(40.0)})})); t161485->push(listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(40.0)})})); spread(t161485, ({ const Value t161486 = listed({Value(6.0), Value(12.0), Value(18.0), Value(24.0), Value(30.0), Value(36.0)}); ({ const Value t161487[] = {Value(function(w11922, "", 1, {}, 2))}; invoke(t161486, NM(41), SITE(108046), t161487, uint32_t(1)); }); })); t161485->push(listed({listed({Value((-13.0)), Value(34.0)}), listed({Value((-6.0)), Value(34.0)})})); Value{t161485}; }), ({ const Value t161488[] = {get(K_71767, NM(92), SITE(108047)), Value(0.7)}; call(css11_71771, undefined, t161488, uint32_t(2)); })}; invoke(t161483, NM(372), SITE(108048), t161484, uint32_t(2)); }); });

if ((t_71778 < 0.0)) {
{
(void)f11923(1.0, ({ const Value t161489[] = {Value(cyc2_71777), Value(0.0), Value(6.0)}; call(G.ease_27, undefined, t161489, uint32_t(3)); }), c2_71770, P14_71776, T4_71769);
if ((t_71778 > (-40.0))) {
{ double e_71792 = 0.0;
for (; (e_71792 < 4.0); (e_71792 = (e_71792 + 1.0))) {
{
Value u_71793 = f22(time_71773, 0.16, e_71792, Value(4.0), undefined);
(void)({ const Value t161491 = P14_71776; ({ const Value t161492[] = {Value(((-3.0) - (num(u_71793) * 14.0))), Value((7.0 + (num(u_71793) * 4.0))), Value((1.5 + (4.0 * num(u_71793)))), ({ const Value t161493[] = {({ const Value t161494 = K_71767; ({ const Value t161495[] = {get(L2_71772, NM(399), SITE(108049)), G.WHITE26_2860, Value((0.4 * num(get(L2_71772, NM(389), SITE(108050)))))}; invoke(t161494, NM(360), SITE(108051), t161495, uint32_t(3)); }); }), Value(({ double t161497 = (0.3 * (1.0 - num(u_71793))); (t161497 * num(({ const Value t161496[] = {Value(t_71778), Value((-40.0)), Value((-20.0))}; call(G.ease_27, undefined, t161496, uint32_t(3)); }))); }))}; call(css11_71771, undefined, t161493, uint32_t(2)); }), Value(false)}; invoke(t161491, NM(130), SITE(108052), t161492, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t161498[] = {K_71767, P14_71776, listed({listed({Value((-15.0)), Value(41.0)}), listed({Value((-6.0)), Value(2.0)}), listed({Value(6.0), Value(2.0)}), listed({Value(47.0), Value(37.0)})}), G.WHITE26_2860}; call(G.lampRow_1616, undefined, t161498, uint32_t(4)); });
return undefined;
}
}
double h4_71781 = ((2.2 * t_71778) * t_71778); double X_71782 = (((-t_71778) * t_71778) * 0.16); double live3_71783 = (1.0 - num(({ const Value t161499[] = {Value(t_71778), Value(16.0), Value(26.0)}; call(G.ease_27, undefined, t161499, uint32_t(3)); }))); double thin2_71784 = (1.0 - num(({ const Value t161500[] = {Value(t_71778), Value(40.0), Value(120.0)}; call(G.ease_27, undefined, t161500, uint32_t(3)); }))); double glow__71785 = Jmax(num(get(L2_71772, NM(79), SITE(108053))), 0.25); Value l_71786 = Value(array()); double n3_71787 = 16.0; double end_71788 = Jmin(h4_71781, 620.0);
{ double e_71794 = 0.0;
for (; (e_71794 <= n3_71787); (e_71794 = (e_71794 + 1.0))) {
{
double u_71795 = (e_71794 / n3_71787); double y_71796 = (end_71788 * u_71795); double q2_71797 = std::sqrt((Jmax(0.0, y_71796) / 2.2)); double wide3_71798 = (3.0 + ((1.6 * std::sqrt(Jmax(0.0, (t_71778 - q2_71797)))) * (1.0 + (0.4 * num(({ const Value t161502[] = {get(i_71768, NM(296), SITE(108054)), Value(5.0), Value((e_71794 * 1.7))}; call(G.noise_29, undefined, t161502, uint32_t(3)); })))))); double drift_71799 = (((t_71778 - q2_71797) * 0.5) * (0.4 + u_71795));
(void)({ const Value t161503 = l_71786; ({ const Value t161504[] = {listed({Value((((((-q2_71797) * q2_71797) * 0.16) + (drift_71799 * 1.6)) + (3.0 * num(({ const Value t161505[] = {get(i_71768, NM(296), SITE(108055)), Value(6.0), Value(((e_71794 * 0.8) + (t_71778 * 0.02)))}; call(G.noise_29, undefined, t161505, uint32_t(3)); }))))), Value(y_71796), Value(wide3_71798)})}; invoke(t161503, NM(5), SITE(108056), t161504, uint32_t(1)); }); });
}
} }
if ((thin2_71784 > 0.01)) {
{
(void)({ const Value t161506 = c2_71770; invoke(t161506, NM(148), SITE(108057), nullptr, uint32_t(0)); });
(void)({ const Value t161507 = l_71786; ({ const Value t161508[] = {Value(function(w11924, "", 2, {c2_71770, P14_71776}, 2))}; invoke(t161507, NM(12), SITE(108058), t161508, uint32_t(1)); }); });
for (Walk t161509(({ const Value t161511 = ({ const Value t161510 = l_71786; invoke(t161510, NM(358), SITE(108059), nullptr, uint32_t(0)); }); invoke(t161511, NM(160), SITE(108060), nullptr, uint32_t(0)); })); t161509.next();) { Value p_71803 = t161509.now();
(void)({ const Value t161512 = c2_71770; ({ const Value t161513[] = {({ const Value t161514 = P14_71776; ({ const Value t161515[] = {({ Value t161516 = element(p_71803, 0.0); add(t161516, element(p_71803, 2.0)); })}; invoke(t161514, NM(300), SITE(108061), t161515, uint32_t(1)); }); }), ({ const Value t161517 = P14_71776; ({ const Value t161518[] = {element(p_71803, 1.0)}; invoke(t161517, NM(367), SITE(108062), t161518, uint32_t(1)); }); })}; invoke(t161512, NM(62), SITE(108063), t161513, uint32_t(2)); }); });
}
(void)({ const Value t161519 = c2_71770; invoke(t161519, NM(158), SITE(108064), nullptr, uint32_t(0)); });
Value g_71800 = ({ const Value t161520 = c2_71770; ({ const Value t161521[] = {Value(0.0), ({ const Value t161522 = P14_71776; ({ const Value t161523[] = {Value(end_71788)}; invoke(t161522, NM(367), SITE(108065), t161523, uint32_t(1)); }); }), Value(0.0), ({ const Value t161524 = P14_71776; ({ const Value t161525[] = {Value(0.0)}; invoke(t161524, NM(367), SITE(108066), t161525, uint32_t(1)); }); })}; invoke(t161520, NM(66), SITE(108067), t161521, uint32_t(4)); }); });
(void)({ const Value t161526 = g_71800; ({ const Value t161527[] = {Value(0.0), ({ const Value t161528[] = {({ const Value t161529 = K_71767; ({ const Value t161530[] = {({ const Value t161531 = K_71767; ({ const Value t161532[] = {get(L2_71772, NM(399), SITE(108068)), G.WHITE26_2860, Value((0.45 * num(get(L2_71772, NM(389), SITE(108069)))))}; invoke(t161531, NM(360), SITE(108070), t161532, uint32_t(3)); }); }), listed({Value(255.0), Value(196.0), Value(130.0)}), Value((0.7 * live3_71783))}; invoke(t161529, NM(360), SITE(108071), t161530, uint32_t(3)); }); }), Value((0.75 * thin2_71784))}; call(css11_71771, undefined, t161528, uint32_t(2)); })}; invoke(t161526, NM(68), SITE(108072), t161527, uint32_t(2)); }); });
(void)({ const Value t161533 = g_71800; ({ const Value t161534[] = {Value(1.0), ({ const Value t161535[] = {({ const Value t161536 = K_71767; ({ const Value t161537[] = {get(L2_71772, NM(399), SITE(108073)), G.WHITE26_2860, Value((0.3 * num(get(L2_71772, NM(389), SITE(108074)))))}; invoke(t161536, NM(360), SITE(108075), t161537, uint32_t(3)); }); }), Value((0.4 * thin2_71784))}; call(css11_71771, undefined, t161535, uint32_t(2)); })}; invoke(t161533, NM(68), SITE(108076), t161534, uint32_t(2)); }); });
(void)({ const Value t161538 = g_71800; set(c2_71770, NM(49), t161538, SITE(108077)); t161538; });
(void)({ const Value t161539 = c2_71770; invoke(t161539, NM(74), SITE(108078), nullptr, uint32_t(0)); });
{ double e_71804 = 0.0;
for (; (e_71804 < 7.0); (e_71804 = (e_71804 + 1.0))) {
(void)({ const Value t161541 = P14_71776; ({ const Value t161542[] = {Value(({ double t161544 = (e_71804 - 3.0); (t161544 * (5.0 + (6.0 * num(({ const Value t161543[] = {Value(t_71778), Value(0.0), Value(12.0)}; call(G.ease_27, undefined, t161543, uint32_t(3)); }))))); })), Value((2.0 + (3.0 * num(({ const Value t161545[] = {Value(e_71804), Value(3.0)}; call(G.hash_28, undefined, t161545, uint32_t(2)); }))))), Value(({ double t161548 = (4.0 + (9.0 * num(({ const Value t161546[] = {Value(t_71778), Value(0.0), Value(14.0)}; call(G.ease_27, undefined, t161546, uint32_t(3)); })))); (t161548 * (0.7 + (0.5 * num(({ const Value t161547[] = {Value(e_71804), Value(4.0)}; call(G.hash_28, undefined, t161547, uint32_t(2)); }))))); })), ({ const Value t161549[] = {({ const Value t161550 = K_71767; ({ const Value t161551[] = {get(L2_71772, NM(399), SITE(108079)), G.WHITE26_2860, Value((0.35 * num(get(L2_71772, NM(389), SITE(108080)))))}; invoke(t161550, NM(360), SITE(108081), t161551, uint32_t(3)); }); }), Value((0.3 * thin2_71784))}; call(css11_71771, undefined, t161549, uint32_t(2)); }), Value(false)}; invoke(t161541, NM(130), SITE(108082), t161542, uint32_t(5)); }); });
} }
}
}
if ((live3_71783 > 0.01)) {
{
(void)f11923(h4_71781, Value(live3_71783), c2_71770, P14_71776, T4_71769);
(void)({ const Value t161552 = c2_71770; invoke(t161552, NM(54), SITE(108083), nullptr, uint32_t(0)); });
(void)({ const double t161553 = live3_71783; set(c2_71770, NM(72), Value(t161553), SITE(108084)); t161553; });
(void)({ const Value t161554 = P14_71776; ({ const Value t161555[] = {listed({listed({Value((X_71782 - 2.0)), Value(h4_71781)}), listed({Value((X_71782 - 1.4)), Value(((h4_71781 - 16.0) - (6.0 * num(({ const Value t161556[] = {Value(double(i32((num(time_71773) * 20.0)) | i32(0.0))), Value(1.0)}; call(G.hash_28, undefined, t161556, uint32_t(2)); })))))}), listed({Value(X_71782), Value(((h4_71781 - 26.0) - (8.0 * num(({ const Value t161557[] = {Value(double(i32((num(time_71773) * 20.0)) | i32(0.0))), Value(2.0)}; call(G.hash_28, undefined, t161557, uint32_t(2)); })))))}), listed({Value((X_71782 + 1.4)), Value((h4_71781 - 16.0))}), listed({Value((X_71782 + 2.0)), Value(h4_71781)})}), ({ const Value t161558[] = {listed({Value(255.0), Value(236.0), Value(186.0)})}; call(css11_71771, undefined, t161558, uint32_t(1)); }), Value(false)}; invoke(t161554, NM(129), SITE(108085), t161555, uint32_t(3)); }); });
(void)({ const Value t161559 = c2_71770; invoke(t161559, NM(61), SITE(108086), nullptr, uint32_t(0)); });
(void)({ const Value t161560[] = {K_71767, ({ const Value t161561 = P14_71776; ({ const Value t161562[] = {Value(X_71782)}; invoke(t161561, NM(300), SITE(108087), t161562, uint32_t(1)); }); }), ({ const Value t161563 = P14_71776; ({ const Value t161564[] = {Value((h4_71781 - 6.0))}; invoke(t161563, NM(367), SITE(108088), t161564, uint32_t(1)); }); }), Value((70.0 + (60.0 * glow__71785))), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * live3_71783) * glow__71785))}; call(G.glow_1567, undefined, t161560, uint32_t(6)); });
}
}
return undefined;
}
// function 93313
Value w11970(const Call& c) { (void)c;     Value __72177 = c[0]; Value e_72178 = c[1]; 
return listed({listed({add(Value((-10.0)), e_72178), Value(3.8)}), listed({add(Value((-10.0)), e_72178), Value(4.7)})});
}
// function 93434
Value w11979(const Call& c) { (void)c;     Value __72241 = c[0]; Value e_72242 = c[1]; 
return listed({listed({Value((-0.7)), Value((1.6 + (num(e_72242) * 0.18)))}), listed({Value(0.0), Value((1.5 + (num(e_72242) * 0.18)))})});
}
// body 94373
Value w12068(const Call& c) { (void)c;     Value K_72781 = c[0]; Value P14_72782 = c[1]; Value a2_72783 = c[2]; Value b_72784 = c[3]; Value c1_72785 = c[4]; Value c2_72786 = c[5]; Value t164703 = c[6]; if (t164703.undef()) t164703 = Value(1.0); Value seated_72787 = t164703; 
(void)({ const Value t164704 = P14_72782; ({ const Value t164705[] = {Value((num(a2_72783) - 0.2)), b_72784, Value(0.4), Value((truthy(seated_72787) ? 0.58 : 0.8)), c1_72785, Value(false)}; invoke(t164704, NM(259), SITE(110079), t164705, uint32_t(6)); }); });
(void)({ const Value t164706 = P14_72782; ({ const Value t164707[] = {a2_72783, add(b_72784, Value((truthy(seated_72787) ? 0.74 : 0.98))), Value(0.15), c2_72786, Value(false)}; invoke(t164706, NM(130), SITE(110080), t164707, uint32_t(5)); }); });
return undefined;
}
// function 95141
Value w12101(const Call& c) { (void)c;     Value __73015 = c[0]; Value e_73016 = c[1]; 
return listed({listed({Value((-28.6)), Value((6.6 + (num(e_73016) * 3.4)))}), listed({Value((-15.0)), Value((6.6 + (num(e_73016) * 3.4)))})});
}
// oakgate 95517
Value w12132(const Call& c) { Globals& G = *now_; (void)c;     Value K_73239 = c[0]; Value i_73240 = c[1]; Value T4_73241 = c[2]; 
Value P14_73242 = ({ const Value t166050[] = {K_73239, T4_73241}; call(G.P04_2935, undefined, t166050, uint32_t(2)); }); Value mat5_73243 = get(T4_73241, NM(366), SITE(110754)); Value br_73244 = ({ const Value t166051[] = {listed({Value(160.0), Value(92.0), Value(74.0)})}; call(mat5_73243, undefined, t166051, uint32_t(1)); }); Value w_73245 = ({ const Value t166052[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_73243, undefined, t166052, uint32_t(1)); });
for (Walk t166053(listed({listed({Value((-6.4)), Value(60.0), Value(12.0)}), listed({Value(6.4), Value(60.0), Value(12.0)}), listed({Value((-9.0)), Value(36.0), Value(14.0)}), listed({Value(9.0), Value(36.0), Value(14.0)}), listed({Value((-13.0)), Value(16.0), Value(16.0)}), listed({Value(13.4), Value(16.0), Value(16.0)})})); t166053.next();) { const Value t166054 = listOf(t166053.now()); Value x_73246 = element(t166054, 0.0); Value z_73247 = element(t166054, 1.0); Value h4_73248 = element(t166054, 2.0);
{
Value zz_73249 = add(get(i_73240, NM(298), SITE(110755)), z_73247); Value Q_73250 = ({ const Value t166055[] = {K_73239, ({ const Value t166056 = K_73239; ({ const Value t166057[] = {add(get(i_73240, NM(283), SITE(110756)), x_73246), zz_73249}; invoke(t166056, NM(419), SITE(110757), t166057, uint32_t(2)); }); }), add(({ const Value t166058 = K_73239; ({ const Value t166059[] = {({ const Value t166060 = get(K_73239, NM(287), SITE(110758)); ({ const Value t166061[] = {add(get(i_73240, NM(283), SITE(110759)), x_73246), zz_73249}; invoke(t166060, NM(6), SITE(110760), t166061, uint32_t(2)); }); }), zz_73249}; invoke(t166058, NM(420), SITE(110761), t166059, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t166062 = get(K_73239, NM(101), SITE(110762)); (num(t166062) / num(add(zz_73249, get(K_73239, NM(409), SITE(110763))))); })), get(T4_73241, NM(92), SITE(110764))}; call(G.pen3_1566, undefined, t166055, uint32_t(5)); });
(void)({ double t166072 = double(i32(num(({ Value t166063 = get(i_73240, NM(296), SITE(110765)); add(t166063, Value((num(x_73246) * 3.0))); }))) | i32(0.0)); f3641(K_73239, Q_73250, Value(0.0), h4_73248, Value(t166072), ({ const Value t166064 = K_73239; ({ const Value t166065[] = {({ const Value t166066 = K_73239; ({ const Value t166067[] = {({ const Value t166068 = K_73239; ({ const Value t166069[] = {zz_73249, ({ const Value t166070 = get(K_73239, NM(97), SITE(110766)); ({ const Value t166071[] = {G.OAK_2932}; invoke(t166070, NM(393), SITE(110767), t166071, uint32_t(1)); }); })}; invoke(t166068, NM(408), SITE(110768), t166069, uint32_t(2)); }); }), get(get(K_73239, NM(97), SITE(110769)), NM(287), SITE(110770)), Value((0.3 * (1.0 - num(get(get(K_73239, NM(97), SITE(110771)), NM(389), SITE(110772))))))}; invoke(t166066, NM(360), SITE(110773), t166067, uint32_t(3)); }); })}; invoke(t166064, NM(359), SITE(110774), t166065, uint32_t(1)); }); }), TX(2139)); });
}
}
(void)({ const Value t166073 = P14_73242; ({ const Value t166074[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-1.0)), Value(2.2)}), listed({Value(1.0), Value(2.2)}), listed({Value(3.6), Value(0.0)})}), ({ const Value t166075[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_73243, undefined, t166075, uint32_t(1)); }), Value(false)}; invoke(t166073, NM(129), SITE(110775), t166074, uint32_t(3)); }); });
for (Walk t166076(listed({Value((-1.0)), Value(1.0)})); t166076.next();) { Value d_73251 = t166076.now();
{
(void)({ const Value t166077 = P14_73242; ({ const Value t166078[] = {listed({listed({Value((num(d_73251) * 4.6)), Value(0.0)}), listed({Value((num(d_73251) * 4.6)), Value(1.8)}), listed({Value((num(d_73251) * 9.0)), Value(1.7), Value((num(d_73251) * 13.0)), Value(1.0)}), listed({Value((num(d_73251) * 13.0)), Value(0.0)})}), br_73244}; invoke(t166077, NM(596), SITE(110776), t166078, uint32_t(2)); }); });
(void)({ const Value t166079 = P14_73242; ({ const Value t166080[] = {Value(((num(d_73251) * 5.0) - 0.9)), Value(0.0), Value(1.8), Value(3.4), br_73244}; invoke(t166079, NM(259), SITE(110777), t166080, uint32_t(5)); }); });
(void)({ const Value t166081 = P14_73242; ({ const Value t166082[] = {Value(((num(d_73251) * 5.0) - 1.1)), Value(3.3), Value(2.2), Value(0.35), w_73245}; invoke(t166081, NM(259), SITE(110778), t166082, uint32_t(5)); }); });
(void)({ const Value t166083 = P14_73242; ({ const Value t166084[] = {Value((num(d_73251) * 5.0)), Value(4.0), Value(0.42), w_73245}; invoke(t166083, NM(130), SITE(110779), t166084, uint32_t(4)); }); });
(void)({ const Value t166085 = P14_73242; ({ const Value t166086[] = {({ Arr* t166087 = array(4); t166087->push(listed({listed({Value((num(d_73251) * 4.1)), Value(0.2)}), listed({Value((num(d_73251) * 4.1)), Value(2.6)})})); t166087->push(listed({listed({Value((num(d_73251) * 4.1)), Value(2.6)}), listed({Value((num(d_73251) * 1.2)), Value(3.0)})})); t166087->push(listed({listed({Value((num(d_73251) * 4.1)), Value(0.4)}), listed({Value((num(d_73251) * 1.2)), Value(0.4)})})); spread(t166087, ({ const Value t166088 = global(NM(319), SITE(110780)); ({ const Value t166089[] = {made(SHAPE(14), {Value(6.0)}), Value(function(w12133, "", 2, {d_73251}, 2))}; invoke(t166088, NM(320), SITE(110781), t166089, uint32_t(2)); }); })); Value{t166087}; }), ({ const Value t166090[] = {listed({Value(48.0), Value(50.0), Value(50.0)})}; call(mat5_73243, undefined, t166090, uint32_t(1)); }), Value(1.1)}; invoke(t166085, NM(372), SITE(110782), t166086, uint32_t(3)); }); });
}
}
(void)({ const Value t166091 = P14_73242; ({ const Value t166092[] = {({ Value t166093 = listed({TX(7769), TX(7770), TX(7771), TX(7772)}); element(t166093, Jmod(num(get(i_73240, NM(296), SITE(110783))), 4.0)); }), Value(9.0), Value(0.7), Value(0.7), w_73245}; invoke(t166091, NM(60), SITE(110784), t166092, uint32_t(5)); }); });
(void)({ const Value t166094[] = {K_73239, P14_73242, listed({listed({Value((-5.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})}), G.WARM19_2928, Value(1.0), Value(3.0)}; call(G.lampRow_1616, undefined, t166094, uint32_t(6)); });
return undefined;
}
// axle 95827
Value f12168(Value x_73507, double k_73508, Value P14_73499, double y_73503, Value mat5_73500) { if (missing(k_73508)) k_73508 = 0.46; 
(void)({ const Value t166900 = P14_73499; ({ const Value t166901[] = {x_73507, Value(((y_73503 + k_73508) - 0.1)), Value(k_73508), ({ const Value t166902[] = {listed({Value(56.0), Value(54.0), Value(54.0)})}; call(mat5_73500, undefined, t166902, uint32_t(1)); })}; invoke(t166900, NM(130), SITE(111203), t166901, uint32_t(4)); }); });
return undefined;
}
// stiltcabin 96084
Value w12195(const Call& c) { Globals& G = *now_; (void)c;     Value K_73669 = c[0]; Value i_73670 = c[1]; Value T4_73671 = c[2]; 
Value P14_73672 = ({ const Value t167480[] = {K_73669, T4_73671}; call(G.P04_2935, undefined, t167480, uint32_t(2)); }); const Value t167481 = T4_73671; needObject(t167481); Value mat5_73673 = get(t167481, NM(366), SITE(111521)); Value r_73674 = get(t167481, NM(313), SITE(111522)); Value wd_73675 = ({ const Value t167482[] = {({ Value t167483 = listed({listed({Value(150.0), Value(130.0), Value(106.0)}), listed({Value(122.0), Value(118.0), Value(110.0)}), listed({Value(160.0), Value(112.0), Value(84.0)})}); element(t167483, Jmod(num(get(i_73670, NM(296), SITE(111523))), 3.0)); })}; call(mat5_73673, undefined, t167482, uint32_t(1)); }); Value tin_73676 = ({ const Value t167484[] = {({ Value t167485 = listed({listed({Value(176.0), Value(112.0), Value(88.0)}), listed({Value(170.0), Value(176.0), Value(176.0)}), listed({Value(104.0), Value(128.0), Value(112.0)})}); element(t167485, Jmod(double(i32(num(get(i_73670, NM(296), SITE(111524)))) >> (u32(2.0) & 31)), 3.0)); })}; call(mat5_73673, undefined, t167484, uint32_t(1)); });
(void)({ const double t167486 = 0.9; set(get(K_73669, NM(127), SITE(111525)), NM(147), Value(t167486), SITE(111526)); t167486; });
(void)({ const Value t167487 = P14_73672; ({ const Value t167488[] = {({ const Value t167489 = listed({Value((-7.0)), Value((-3.4)), Value(0.0), Value(3.4), Value(7.0)}); ({ const Value t167490[] = {Value(function(w12196, "", 1, {}, 2))}; invoke(t167489, NM(41), SITE(111527), t167490, uint32_t(1)); }); }), wd_73675, Value(Jmax(1.6, (0.3 * num(get(P14_73672, NM(361), SITE(111528))))))}; invoke(t167487, NM(372), SITE(111529), t167488, uint32_t(3)); }); });
(void)({ const Value t167491 = P14_73672; ({ const Value t167492[] = {Value((-8.4)), Value(2.0), Value(17.0), Value(0.3), wd_73675}; invoke(t167491, NM(259), SITE(111530), t167492, uint32_t(5)); }); });
(void)({ const Value t167493 = P14_73672; ({ const Value t167494[] = {Value((-6.0)), Value(2.3), Value(10.0), Value(3.0), wd_73675}; invoke(t167493, NM(259), SITE(111531), t167494, uint32_t(5)); }); });
if (less(get(P14_73672, NM(361), SITE(111532)), Value(3.0), 1)) {
(void)({ const Value t167495 = P14_73672; ({ const Value t167496[] = {({ const Value t167497[] = {P14_73672, Value((-6.0)), Value(4.0), Value(14.0), Value(2.3), Value(5.3)}; call(G.rows__2975, undefined, t167497, uint32_t(6)); }), ({ const Value t167498[] = {K_73669, Value(0.14)}; call(G.dark3_2937, undefined, t167498, uint32_t(2)); }), Value(0.7)}; invoke(t167495, NM(372), SITE(111533), t167496, uint32_t(3)); }); });
}
(void)({ const Value t167499 = P14_73672; ({ const Value t167500[] = {listed({listed({Value((-7.0)), Value(5.1)}), listed({Value((-3.4)), Value(7.8)}), listed({Value(1.4), Value(7.8)}), listed({Value(8.6), Value(5.0)})}), tin_73676}; invoke(t167499, NM(129), SITE(111534), t167500, uint32_t(2)); }); });
(void)({ const Value t167501 = P14_73672; ({ const Value t167502[] = {listed({listed({listed({Value(8.0), Value(2.3)}), listed({Value(8.0), Value(5.2)})})}), wd_73675, Value(1.5)}; invoke(t167501, NM(372), SITE(111535), t167502, uint32_t(3)); }); });
for (Walk t167503(listed({Value((-4.8)), Value(1.4)})); t167503.next();) { Value x_73678 = t167503.now();
(void)({ const Value t167504 = P14_73672; ({ const Value t167505[] = {x_73678, Value(3.2), Value(1.4), Value(1.2), ({ const Value t167506[] = {K_73669, ({ const Value t167507[] = {add(x_73678, Value(9.0))}; call(r_73674, undefined, t167507, uint32_t(1)); })}; call(G.pane2_1565, undefined, t167506, uint32_t(2)); })}; invoke(t167504, NM(259), SITE(111536), t167505, uint32_t(5)); }); });
}
(void)({ const Value t167508 = P14_73672; ({ const Value t167509[] = {Value((-2.0)), Value(2.3), Value(1.2), Value(2.2), ({ const Value t167510[] = {listed({Value(92.0), Value(76.0), Value(64.0)})}; call(mat5_73673, undefined, t167510, uint32_t(1)); })}; invoke(t167508, NM(259), SITE(111537), t167509, uint32_t(5)); }); });
(void)({ const Value t167511 = P14_73672; ({ const Value t167512[] = {listed({listed({Value(4.3), Value(4.4)}), listed({Value(6.0), Value(2.9), Value(7.9), Value(4.4)})}), null, ({ const Value t167513[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(mat5_73673, undefined, t167513, uint32_t(1)); })}; invoke(t167511, NM(596), SITE(111538), t167512, uint32_t(3)); }); });
(void)({ const Value t167514 = P14_73672; ({ const Value t167515[] = {listed({listed({listed({Value((-8.4)), Value(2.2)}), listed({Value((-15.0)), Value(0.5)})}), listed({listed({Value((-15.0)), Value(0.5)}), listed({Value((-19.0)), Value(0.5)})}), listed({listed({Value((-17.0)), Value((-0.5))}), listed({Value((-17.0)), Value(1.0)})})}), wd_73675, Value(Jmax(1.5, (0.3 * num(get(P14_73672, NM(361), SITE(111539))))))}; invoke(t167514, NM(372), SITE(111540), t167515, uint32_t(3)); }); });
(void)({ const Value t167516[] = {K_73669, P14_73672, Value((-21.0)), Value(5.0), ({ const Value t167517[] = {listed({Value(92.0), Value(116.0), Value(96.0)})}; call(mat5_73673, undefined, t167517, uint32_t(1)); }), made(SHAPE(469), {Value(0.5)})}; call(G.boat2_2858, undefined, t167516, uint32_t(6)); });
(void)({ const Value t167518[] = {K_73669, P14_73672, listed({listed({Value(4.6), Value(4.7)})}), G.WARM19_2928, Value(1.0), Value(4.0)}; call(G.lampRow_1616, undefined, t167518, uint32_t(6)); });
if (less(get(get(K_73669, NM(97), SITE(111541)), NM(79), SITE(111542)), Value(0.02), 1)) {
{
(void)({ Value t167522 = get(K_73669, NM(127), SITE(111546)); ({ const Value t167521 = ({ const Value t167519 = K_73669; ({ const Value t167520[] = {G.WARM19_2928, Value((0.14 * num(get(get(K_73669, NM(97), SITE(111543)), NM(79), SITE(111544)))))}; invoke(t167519, NM(359), SITE(111545), t167520, uint32_t(2)); }); }); set(t167522, NM(49), t167521, SITE(111547)); t167521; }); });
(void)({ const Value t167523 = get(K_73669, NM(127), SITE(111548)); ({ const Value t167524[] = {({ const Value t167525 = P14_73672; ({ const Value t167526[] = {Value(3.6)}; invoke(t167525, NM(300), SITE(111549), t167526, uint32_t(1)); }); }), ({ const Value t167527 = P14_73672; ({ const Value t167528[] = {Value(0.0)}; invoke(t167527, NM(367), SITE(111550), t167528, uint32_t(1)); }); }), Value((2.0 * num(get(P14_73672, NM(361), SITE(111551))))), Value((3.0 * num(get(P14_73672, NM(361), SITE(111552)))))}; invoke(t167523, NM(73), SITE(111553), t167524, uint32_t(4)); }); });
}
}
if (truthy(({ const bool t167531 = less(({ const Value t167529[] = {Value(3.0)}; call(r_73674, undefined, t167529, uint32_t(1)); }), Value(0.7), 0); !t167531 ? Value(t167531) : ({ const Value t167530[] = {K_73669}; call(G.day13_2940, undefined, t167530, uint32_t(1)); }); }))) {
{
(void)({ const Value t167532[] = {K_73669, P14_73672, Value((-15.6)), Value(0.6), ({ const Value t167533[] = {listed({Value(112.0), Value(128.0), Value(96.0)})}; call(mat5_73673, undefined, t167533, uint32_t(1)); }), ({ const Value t167534[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_73673, undefined, t167534, uint32_t(1)); })}; call(G.body_2945, undefined, t167532, uint32_t(6)); });
(void)({ const Value t167535 = P14_73672; ({ const Value t167536[] = {listed({listed({listed({Value((-15.4)), Value(1.1)}), listed({Value((-13.0)), Value(2.2)}), listed({Value((-12.4)), Value((-0.1))})})}), ({ const Value t167537[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(mat5_73673, undefined, t167537, uint32_t(1)); }), Value(0.9)}; invoke(t167535, NM(372), SITE(111554), t167536, uint32_t(3)); }); });
}
}
for (Walk t167538(listed({listed({Value((-12.0)), Value(17.0)}), listed({Value(12.0), Value(20.0)}), listed({Value(17.0), Value(15.0)})})); t167538.next();) { const Value t167539 = listOf(t167538.now()); Value x_73679 = element(t167539, 0.0); Value h4_73680 = element(t167539, 1.0);
(void)({ double t167541 = double(i32(num(add(get(i_73670, NM(296), SITE(111555)), x_73679))) & i32(1023.0)); f3641(K_73669, P14_73672, x_73679, h4_73680, Value(t167541), ({ const Value t167540[] = {listed({Value(112.0), Value(122.0), Value(86.0)})}; call(mat5_73673, undefined, t167540, uint32_t(1)); }), TX(7782)); });
}
return undefined;
}
// species 97318
Value w12308(const Call& c) { (void)c;     Value r_74153 = c[0]; 
return (less(r_74153, Value(0.74), 0) ? listed({TX(7782), Value(13.0), Value(26.0)}) : (less(r_74153, Value(0.88), 0) ? listed({TX(2145), Value(5.0), Value(10.0)}) : listed({TX(7814), Value(1.2), Value(2.2)})));
}
// function 97365
Value w12314(const Call& c) { Globals& G = *now_; (void)c;     Value e_74159 = c[0]; 
return ({ const Value t168674 = ({ const Value t168673[] = {e_74159}; call(G.night7_3011, undefined, t168673, uint32_t(1)); }); !truthy(t168674) ? t168674 : Value(less(get(get(e_74159, NM(309), SITE(112210)), NM(293), SITE(112211)), Value(0.05), 0)); });
}
// upTo 97726
Value w12339(const Call& c) { Globals& G = *now_; (void)c;     Value z_74212 = c[0]; 
{ double i_74213 = 1.0;
for (; ({ double t168740 = i_74213; less(Value(t168740), lengthOf(G.RISE3_3029, SITE(112267)), 0); }); (i_74213 = (i_74213 + 1.0))) {
if (less(z_74212, element(({ Value t168741 = G.RISE3_3029; element(t168741, i_74213); }), 0.0), 2)) {
{
const Value t168743 = listOf(({ Value t168742 = G.RISE3_3029; element(t168742, (i_74213 - 1.0)); })); Value a2_74214 = element(t168743, 0.0); Value p_74215 = element(t168743, 1.0); const Value t168745 = listOf(({ Value t168744 = G.RISE3_3029; element(t168744, i_74213); })); Value b_74216 = element(t168745, 0.0); Value q2_74217 = element(t168745, 1.0);
return ({ const Value t168746[] = {p_74215, q2_74217, Value(Jmax(0.0, ({ double t168747 = (num(z_74212) - num(a2_74214)); (t168747 / (num(b_74216) - num(a2_74214))); })))}; call(G.mix_25, undefined, t168746, uint32_t(3)); });
}
}
} }
return Value(4300.0);
}
// brewery 99562
Value w12428(const Call& c) { Globals& G = *now_; (void)c;     Value K_74885 = c[0]; Value i_74886 = c[1]; Value T4_74887 = c[2]; 
Value P14_74888 = ({ const Value t170485[] = {K_74885, T4_74887}; call(G.at6_3053, undefined, t170485, uint32_t(2)); }); Value f3_74889 = ({ const Value t170486[] = {K_74885}; call(G.near6_1563, undefined, t170486, uint32_t(1)); }); Value s2_74890 = get(i_74886, NM(296), SITE(113148));
(void)({ const Value t170487[] = {K_74885, P14_74888, Value((-14.0)), Value(9.0), s2_74890}; call(G.storehouse_3052, undefined, t170487, uint32_t(5)); });
(void)({ const Value t170488[] = {K_74885, P14_74888, Value(6.0), Value(9.0), add(s2_74890, Value(1.0))}; call(G.storehouse_3052, undefined, t170488, uint32_t(5)); });
(void)({ const Value t170489 = P14_74888; ({ const Value t170490[] = {Value((-5.0)), Value(0.0), Value(11.0), Value(4.4), ({ const Value t170491[] = {G.PLASTER3_3043}; call(f3_74889, undefined, t170491, uint32_t(1)); })}; invoke(t170489, NM(259), SITE(113149), t170490, uint32_t(5)); }); });
(void)({ const Value t170492[] = {K_74885, P14_74888, Value((-4.6)), Value(0.5), Value(4.0), Value(2.0), ({ const Value t170493[] = {element(G.WOOD3_3042, 1.0)}; call(f3_74889, undefined, t170493, uint32_t(1)); }), s2_74890}; call(G.lattice2_3046, undefined, t170492, uint32_t(8)); });
(void)({ const Value t170494 = P14_74888; ({ const Value t170495[] = {Value(0.6), Value(0.0), Value(2.6), Value(2.5), ({ const Value t170496 = K_74885; ({ const Value t170497[] = {({ const Value t170498 = K_74885; ({ const Value t170499[] = {({ const Value t170500 = get(K_74885, NM(97), SITE(113150)); ({ const Value t170501[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t170500, NM(393), SITE(113151), t170501, uint32_t(1)); }); }), G.WARM8_1633, Value((0.8 * num(({ const Value t170502[] = {K_74885}; call(G.eve_1652, undefined, t170502, uint32_t(1)); }))))}; invoke(t170498, NM(360), SITE(113152), t170499, uint32_t(3)); }); })}; invoke(t170496, NM(359), SITE(113153), t170497, uint32_t(1)); }); })}; invoke(t170494, NM(259), SITE(113154), t170495, uint32_t(5)); }); });
(void)({ const Value t170503[] = {K_74885, P14_74888, Value(0.4), Value(2.7), Value(3.0), Value(0.9), listed({Value(44.0), Value(62.0), Value(110.0)}), TX(1820)}; call(G.noren_1666, undefined, t170503, uint32_t(8)); });
(void)({ const Value t170504[] = {K_74885, P14_74888, Value(0.5), Value(11.0), Value(4.3), Value(2.6), ({ const Value t170505[] = {element(G.TILE5_3041, 0.0)}; call(f3_74889, undefined, t170505, uint32_t(1)); }), made(SHAPE(429), {TX(292), Value(0.8), Value(0.6)})}; call(G.roof_1661, undefined, t170504, uint32_t(8)); });
(void)({ const Value t170506 = P14_74888; ({ const Value t170507[] = {Value(4.4), Value(3.4), Value(0.55), ({ const Value t170508[] = {listed({Value(112.0), Value(96.0), Value(58.0)})}; call(f3_74889, undefined, t170508, uint32_t(1)); })}; invoke(t170506, NM(130), SITE(113155), t170507, uint32_t(4)); }); });
(void)({ const Value t170509 = P14_74888; ({ const Value t170510[] = {listed({listed({listed({Value(4.4), Value(3.9)}), listed({Value(4.4), Value(4.5)})})}), ({ const Value t170511[] = {listed({Value(90.0), Value(78.0), Value(60.0)})}; call(f3_74889, undefined, t170511, uint32_t(1)); }), Value(1.0)}; invoke(t170509, NM(372), SITE(113156), t170510, uint32_t(3)); }); });
(void)({ const Value t170512 = P14_74888; ({ const Value t170513[] = {Value(17.0), Value(0.0), Value(1.8), Value(17.0), ({ const Value t170514[] = {listed({Value(168.0), Value(94.0), Value(70.0)})}; call(f3_74889, undefined, t170514, uint32_t(1)); })}; invoke(t170512, NM(259), SITE(113157), t170513, uint32_t(5)); }); });
(void)({ const Value t170515[] = {K_74885, P14_74888, ({ Value t170517 = listed({TX(7903), TX(7904), TX(7905)}); element(t170517, ({ const Value t170516[] = {s2_74890, Value(3.0)}; call(G.mod2_1706, undefined, t170516, uint32_t(2)); })); }), Value(17.9), Value(15.4), Value(1.5), ({ const Value t170518[] = {listed({Value(238.0), Value(234.0), Value(224.0)})}; call(f3_74889, undefined, t170518, uint32_t(1)); })}; call(G.down_1651, undefined, t170515, uint32_t(7)); });
if (less(({ const Value t170519 = T4_74887; ({ const Value t170520[] = {Value(2.0)}; invoke(t170519, NM(313), SITE(113158), t170520, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t170521[] = {K_74885, P14_74888, Value(17.9), Value(17.0), Value(1.0), Value(9.0), Value(0.5), s2_74890}; call(G.steam_1701, undefined, t170521, uint32_t(8)); });
}
{ double e_74891 = 0.0;
for (; (e_74891 < 4.0); (e_74891 = (e_74891 + 1.0))) {
{ double y_74892 = 0.0;
for (; ({ double t170524 = y_74892; (t170524 < (3.0 - ((e_74891 > 1.0) ? 1.0 : 0.0))); }); (y_74892 = (y_74892 + 1.0))) {
{
(void)({ const Value t170525 = P14_74888; ({ const Value t170526[] = {Value((((-4.4) + (e_74891 * 1.1)) + 7.4)), Value((y_74892 * 0.8)), Value(1.0), Value(0.78), ({ const Value t170527[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_74889, undefined, t170527, uint32_t(1)); })}; invoke(t170525, NM(259), SITE(113159), t170526, uint32_t(5)); }); });
(void)({ const Value t170528 = P14_74888; ({ const Value t170529[] = {listed({listed({listed({Value((3.0 + (e_74891 * 1.1))), Value(((y_74892 * 0.8) + 0.4))}), listed({Value((4.0 + (e_74891 * 1.1))), Value(((y_74892 * 0.8) + 0.4))})})}), ({ const Value t170530[] = {listed({Value(120.0), Value(90.0), Value(60.0)})}; call(f3_74889, undefined, t170530, uint32_t(1)); }), Value(1.0)}; invoke(t170528, NM(372), SITE(113160), t170529, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// species 101802
Value w12655(const Call& c) { (void)c;     Value r_76215 = c[0]; 
return (less(r_76215, Value(0.5), 0) ? listed({TX(2244), Value(12.0), Value(22.0)}) : (less(r_76215, Value(0.78), 0) ? listed({TX(6529), Value(7.0), Value(13.0)}) : (less(r_76215, Value(0.9), 0) ? listed({TX(6530), Value(8.0), Value(13.0)}) : listed({TX(2227), Value(5.0), Value(8.0)}))));
}
// step 102586
Value w12689(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_76328 = c[0]; Value a2_76329 = c[1]; Value dt_76330 = c[2]; 
(void)({ const Value t174402 = self; ({ const Value t174403[] = {get(st4_76328, NM(283), SITE(115475)), a2_76329, dt_76330}; invoke(t174402, NM(1962), SITE(115476), t174403, uint32_t(3)); }); });
Value p_76331 = element(get(self, NM(88), SITE(115477)), 0.0); double far6_76332 = (truthy(p_76331) ? std::fabs(num(({ const Value t174404[] = {Value((num(a2_76329) - num(get(p_76331, NM(80), SITE(115478)))))}; call(G.wrap_3171, undefined, t174404, uint32_t(1)); }))) : 9.0); double room7_76333 = (truthy(p_76331) ? Jmax(0.12, (({ double t174406 = ({ double t174405 = (num(get(p_76331, NM(746), SITE(115479))) / 2.0); (t174405 / num(get(p_76331, NM(407), SITE(115480)))); }); (t174406 - num(get(self, NM(458), SITE(115481)))); }) * 0.7)) : 0.0);
(void)({ const Value t174407 = self; const Value t174409 = get(t174407, NM(1151), SITE(115482)); const Value t174410 = add(t174409, dt_76330); set(t174407, NM(1151), t174410, SITE(115483)); t174410; });
if (less(get(self, NM(89), SITE(115484)), Value(1.0), 0)) {
{
(void)({ const double t174412 = Jmin(1.0, num(({ Value t174411 = get(self, NM(89), SITE(115485)); add(t174411, Value((num(dt_76330) / num(get(self, NM(277), SITE(115486)))))); }))); set(self, NM(89), Value(t174412), SITE(115487)); t174412; });
if (less(get(self, NM(89), SITE(115488)), Value(1.0), 3)) {
{
(void)({ const Value t174413 = listed({element(get(self, NM(88), SITE(115489)), 1.0), null}); set(self, NM(88), t174413, SITE(115490)); t174413; });
}
}
return undefined;
}
}
Value soon2_76334 = ({ const Value t174415 = p_76331; !truthy(t174415) ? t174415 : ({ const Value t174414 = get(self, NM(2993), SITE(115491)); truthy(t174414) ? t174414 : Value((far6_76332 > room7_76333)); }); }); double way2_76335 = std::fabs(({ Value t174417 = get(st4_76328, NM(283), SITE(115492)); (num(t174417) - num(({ const Value t174416 = get(self, NM(283), SITE(115493)); !t174416.none() ? t174416 : get(st4_76328, NM(283), SITE(115494)); }))); })); bool on13_76336 = (({ Value t174418 = get(self, NM(1151), SITE(115495)); less(t174418, Value(G.GO2_3172), 1); }) || ((way2_76335 > G.WAY3_3173) && ({ Value t174419 = get(self, NM(2560), SITE(115496)); less(t174419, Value(G.SOON2_3174), 1); })));
(void)({ const Value t174421 = add(({ const Value t174420 = get(self, NM(2560), SITE(115497)); !t174420.none() ? t174420 : Value(0.0); }), dt_76330); set(self, NM(2560), t174421, SITE(115498)); t174421; });
if (truthy(({ const bool t174424 = !truthy(get(self, NM(2523), SITE(115499))); !t174424 ? Value(t174424) : ({ const Value t174423 = ({ const bool t174422 = !truthy(p_76331); t174422 ? Value(t174422) : soon2_76334; }); truthy(t174423) ? t174423 : Value(on13_76336); }); }))) {
{
double pace5_76337 = (way2_76335 / Jmax(0.1, num(get(self, NM(2560), SITE(115500)))));
(void)({ const double t174426 = (truthy(soon2_76334) ? 1.2 : ({ double t174425 = (G.SOON2_3174 - 0.5); Jmax(t174425, Jmin(14.0, (G.WAY3_3173 / Jmax(1.0, pace5_76337)))); })); set(self, NM(277), Value(t174426), SITE(115501)); t174426; });
(void)({ const double t174427 = 0.0; set(self, NM(2560), Value(t174427), SITE(115502)); t174427; });
(void)({ const Value t174428 = get(st4_76328, NM(283), SITE(115503)); set(self, NM(283), t174428, SITE(115504)); t174428; });
(void)({ const double t174433 = ({ const Value t174429 = self; const Value t174431 = get(t174429, NM(304), SITE(115505)); const double t174432 = (num(t174431) + 1.0); set(t174429, NM(304), Value(t174432), SITE(115506)); t174432; }); set(self, NM(2523), Value(t174433), SITE(115507)); t174433; });
(void)({ const bool t174434 = false; set(self, NM(2993), Value(t174434), SITE(115508)); t174434; });
Value k_76338 = ({ const Value t174436 = ({ const bool t174435 = !truthy(p_76331); !t174435 ? Value(t174435) : get(self, NM(1294), SITE(115509)); }); set(self, NM(3003), t174436, SITE(115510)); t174436; });
(void)({ const Value t174437 = self; ({ const Value t174438[] = {made(SHAPE(1865), {get(self, NM(2523), SITE(115511)), a2_76329, (truthy(k_76338) ? Value(double(i32(num(get(self, NM(746), SITE(115512)))) >> (u32(1.0) & 31))) : get(self, NM(746), SITE(115513))), (truthy(k_76338) ? Value(double(i32(num(get(self, NM(349), SITE(115514)))) >> (u32(1.0) & 31))) : get(self, NM(349), SITE(115515))), (truthy(k_76338) ? Value(({ double t174440 = ({ Value t174439 = get(self, NM(407), SITE(115516)); (num(t174439) * double(i32(num(get(self, NM(746), SITE(115517)))) >> (u32(1.0) & 31))); }); (t174440 / num(get(self, NM(746), SITE(115518)))); })) : get(self, NM(407), SITE(115519))), get(self, NM(1321), SITE(115520)), st4_76328})}; invoke(t174437, NM(631), SITE(115521), t174438, uint32_t(1)); }); });
(void)({ const bool t174441 = false; set(self, NM(1321), Value(t174441), SITE(115522)); t174441; });
}
}
return undefined;
}
// blur2 102801
Value w12727(const Call& c) { (void)c;     Box* l_76497 = box(c[0]); Value r_76498 = c[1]; 
{ double k_76499 = 0.0;
for (; (k_76499 < 2.0); (k_76499 = (k_76499 + 1.0))) {
{
Value s2_76500 = listed({Value(0.0)});
for (Walk t174732(l_76497->v); t174732.next();) { Value v_76501 = t174732.now();
(void)({ const Value t174733 = s2_76500; ({ const Value t174734[] = {add(({ const Value t174735 = s2_76500; ({ const Value t174736[] = {Value((-1.0))}; invoke(t174735, NM(6), SITE(115722), t174736, uint32_t(1)); }); }), v_76501)}; invoke(t174733, NM(5), SITE(115723), t174734, uint32_t(1)); }); });
}
(void)(l_76497->v = ({ const Value t174737 = l_76497->v; ({ const Value t174738[] = {Value(function(w12728, "", 2, {r_76498, Value(reinterpret_cast<uint64_t>(l_76497), 0), s2_76500}, 2))}; invoke(t174737, NM(41), SITE(115724), t174738, uint32_t(1)); }); }));
}
} }
return l_76497->v;
}
// norm 103751
Value w12736(const Call& c) { (void)c;     Value v_76519 = c[0]; 
double g_76520 = num(({ const Value t174767 = ({ const Value t174765 = global(NM(39), SITE(115740)); ({ Arr* t174766 = array(1); spread(t174766, v_76519); const Value t174766r = invoke(t174765, NM(1596), SITE(115741), t174766->a, uint32_t(t174766->n)); keep(t174766); t174766r; }); }); truthy(t174767) ? t174767 : Value(1.0); }));
return ({ const Value t174768 = v_76519; ({ const Value t174769[] = {Value(function(w12737, "", 1, {Value(g_76520)}, 2))}; invoke(t174768, NM(41), SITE(115742), t174769, uint32_t(1)); }); });
}
// nose 106979
Value w12994(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77184 = c[0]; 
{ double x_77185 = 14.0;
for (; (x_77185 < 116.0); (void)(x_77185 = (x_77185 + 25.0))) {
(void)({ const Value t177995 = P14_77184; ({ const Value t177996[] = {glue({TX(2295), Value(x_77185), TX(8223), ({ const Value t177997[] = {Value((x_77185 * 1.07))}; call(G.N4_3201, undefined, t177997, uint32_t(1)); }), TX(8224)}), Value(3.0), TX(1427), Value(0.8)}; invoke(t177995, NM(1710), SITE(116676), t177996, uint32_t(4)); }); });
} }
(void)({ const Value t177998 = P14_77184; ({ const Value t177999[] = {({ const Value t178000[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3204, undefined, t178000, uint32_t(5)); }), TX(1368)}; invoke(t177998, NM(101), SITE(116677), t177999, uint32_t(2)); }); });
return undefined;
}
// function 107272
Value w13019(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_77237 = c.fn->held_()[0];   
return ({ const Value t178371 = P14_77237; ({ const Value t178372[] = {({ const Value t178373[] = {listed({Value(46.0), Value(230.0)}), listed({Value(80.0), Value(230.0)}), listed({Value(80.0), Value(296.0)}), listed({Value(60.0), Value(296.0)})}; call(G.pp_3203, undefined, t178373, uint32_t(4)); }), listed({Value(160.0), Value(154.0), Value(142.0)}), Value(0.3)}; invoke(t178371, NM(343), SITE(116792), t178372, uint32_t(3)); }); });
}
// front 112607
Value w13298(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78510 = c[0]; 
Value b_78511 = ({ const Value t188069[] = {G.E15_3406}; call(G.half2_3358, undefined, t188069, uint32_t(1)); });
(void)({ const Value t188070 = P14_78510; ({ const Value t188071[] = {b_78511}; invoke(t188070, NM(101), SITE(120056), t188071, uint32_t(1)); }); });
(void)({ const Value t188072 = P14_78510; ({ const Value t188073[] = {b_78511, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1648), Value(0.8)}), listed({Value(0.6), TX(1648), Value(0.4)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t188072, NM(362), SITE(120057), t188073, uint32_t(4)); }); });
(void)({ const Value t188074 = P14_78510; ({ const Value t188075[] = {b_78511, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1648), Value(0.6)}), listed({Value(0.08), TX(1648), Value(0.1)}), listed({Value(0.92), TX(1648), Value(0.1)}), listed({Value(1.0), TX(1648), Value(0.6)})})}; invoke(t188074, NM(1709), SITE(120058), t188075, uint32_t(4)); }); });
(void)({ const Value t188076 = P14_78510; ({ const Value t188077[] = {b_78511, Value(0.9), TX(2299), Value(0.75)}; invoke(t188076, NM(330), SITE(120059), t188077, uint32_t(4)); }); });
(void)({ const Value t188078 = P14_78510; ({ const Value t188079[] = {({ const Value t188080[] = {Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.box5_3363, undefined, t188080, uint32_t(4)); }), TX(1434)}; invoke(t188078, NM(343), SITE(120060), t188079, uint32_t(2)); }); });
(void)({ const Value t188081[] = {P14_78510, Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.CHROME_3383, undefined, t188081, uint32_t(5)); });
(void)({ const Value t188082 = P14_78510; ({ const Value t188083[] = {({ const Value t188084[] = {TX(9902)}; call(G.shut_3360, undefined, t188084, uint32_t(1)); }), TX(1434)}; invoke(t188082, NM(343), SITE(120061), t188083, uint32_t(2)); }); });
(void)({ const Value t188085[] = {P14_78510, Value(97.4), Value(277.0), Value(13.4), Value(82.0)}; call(G.CHROME_3383, undefined, t188085, uint32_t(5)); });
(void)({ const Value t188086 = P14_78510; ({ const Value t188087[] = {TX(9903), Value(0.7), TX(1435), Value(0.6)}; invoke(t188086, NM(1710), SITE(120062), t188087, uint32_t(4)); }); });
{ double y_78520 = 111.0;
for (; (y_78520 < 270.0); (void)(y_78520 = (y_78520 + 25.6))) {
(void)({ const Value t188089 = P14_78510; ({ const Value t188090[] = {glue({TX(9904), ({ const Value t188091[] = {Value(y_78520)}; call(G.R_3354, undefined, t188091, uint32_t(1)); }), TX(9905)}), Value(1.8), listed({Value(90.0), Value(97.0), Value(102.0)}), Value(0.9)}; invoke(t188089, NM(1710), SITE(120063), t188090, uint32_t(4)); }); });
} }
(void)({ const Value t188092 = P14_78510; ({ const Value t188093[] = {({ const Value t188094[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box5_3363, undefined, t188094, uint32_t(5)); }), TX(2317)}; invoke(t188092, NM(343), SITE(120064), t188093, uint32_t(2)); }); });
(void)({ const Value t188095 = P14_78510; ({ const Value t188096[] = {({ const Value t188097[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box5_3363, undefined, t188097, uint32_t(5)); }), Value(22.0), Value(86.0), listed({listed({Value(0.0), TX(1435), Value(0.7)}), listed({Value(1.0), TX(1435), Value(0.3)})})}; invoke(t188095, NM(1711), SITE(120065), t188096, uint32_t(4)); }); });
(void)({ const Value t188098 = P14_78510; ({ const Value t188099[] = {({ const Value t188100[] = {Value((-70.0)), Value(34.0), Value(140.0), Value(60.0)}; call(G.box5_3363, undefined, t188100, uint32_t(4)); }), TX(1435)}; invoke(t188098, NM(101), SITE(120066), t188099, uint32_t(2)); }); });
(void)({ const Value t188101 = P14_78510; ({ const Value t188102[] = {Value(106.0), Value(52.0), Value(29.0)}; invoke(t188101, NM(650), SITE(120067), t188102, uint32_t(3)); }); });
Value c2_78512 = ({ const Value t188103[] = {TX(9906)}; call(G.half2_3358, undefined, t188103, uint32_t(1)); });
(void)({ const Value t188104 = P14_78510; ({ const Value t188105[] = {c2_78512}; invoke(t188104, NM(101), SITE(120068), t188105, uint32_t(1)); }); });
(void)({ const Value t188106 = P14_78510; ({ const Value t188107[] = {c2_78512, Value(100.0), Value(280.0), listed({listed({Value(0.0), TX(1648), Value(0.7)}), listed({Value(0.5), TX(1648), Value(0.2)}), listed({Value(0.9), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.7)})})}; invoke(t188106, NM(362), SITE(120069), t188107, uint32_t(4)); }); });
(void)({ const Value t188108 = P14_78510; ({ const Value t188109[] = {c2_78512, Value((-97.0)), Value(97.0), listed({listed({Value(0.0), TX(1648), Value(0.6)}), listed({Value(0.08), TX(1648), Value(0.1)}), listed({Value(0.92), TX(1648), Value(0.1)}), listed({Value(1.0), TX(1648), Value(0.6)})})}; invoke(t188108, NM(1709), SITE(120070), t188109, uint32_t(4)); }); });
(void)({ const Value t188110 = P14_78510; ({ const Value t188111[] = {c2_78512, Value(0.8), TX(2299), Value(0.75)}; invoke(t188110, NM(330), SITE(120071), t188111, uint32_t(4)); }); });
(void)({ const Value t188112 = P14_78510; ({ const Value t188113[] = {({ const Value t188114[] = {TX(9907)}; call(G.shut_3360, undefined, t188114, uint32_t(1)); }), TX(1435)}; invoke(t188112, NM(343), SITE(120072), t188113, uint32_t(2)); }); });
(void)({ const Value t188115 = P14_78510; ({ const Value t188116[] = {({ const Value t188117[] = {Value((-3.6)), Value(200.0), Value(7.2), Value(50.0)}; call(G.box5_3363, undefined, t188117, uint32_t(4)); }), TX(1435)}; invoke(t188115, NM(101), SITE(120073), t188116, uint32_t(2)); }); });
(void)({ const Value t188118 = P14_78510; ({ const Value t188119[] = {TX(9908), Value(0.8), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.8)}; invoke(t188118, NM(330), SITE(120074), t188119, uint32_t(4)); }); });
(void)({ const Value t188120 = P14_78510; ({ const Value t188121[] = {({ const Value t188122[] = {TX(9909)}; call(G.shut_3360, undefined, t188122, uint32_t(1)); }), Value(202.0), Value(248.0), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(1421)}), listed({Value(1.0), G.PANE_3366})})}; invoke(t188120, NM(1711), SITE(120075), t188121, uint32_t(4)); }); });
(void)({ const Value t188123 = P14_78510; ({ const Value t188124[] = {({ const Value t188125[] = {TX(9910)}; call(G.shut_3360, undefined, t188125, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t188123, NM(343), SITE(120076), t188124, uint32_t(3)); }); });
(void)({ const Value t188126 = P14_78510; ({ const Value t188127[] = {({ const Value t188128[] = {TX(9911)}; call(G.shut_3360, undefined, t188128, uint32_t(1)); }), Value(1.5), TX(1435), Value(0.8)}; invoke(t188126, NM(330), SITE(120077), t188127, uint32_t(4)); }); });
for (Walk t188129(listed({Value((-60.0)), Value(14.0)})); t188129.next();) { Value x_78521 = t188129.now();
(void)({ const Value t188130 = P14_78510; ({ const Value t188131[] = {glue({TX(2295), x_78521, TX(9912), add(x_78521, Value(34.0)), TX(9913)}), Value(1.1), TX(1435), Value(0.9)}; invoke(t188130, NM(330), SITE(120078), t188131, uint32_t(4)); }); });
}
Value v_78513 = ({ const Value t188132[] = {TX(9914)}; call(G.half2_3358, undefined, t188132, uint32_t(1)); });
(void)({ const Value t188133 = P14_78510; ({ const Value t188134[] = {v_78513, TX(1434)}; invoke(t188133, NM(101), SITE(120079), t188134, uint32_t(2)); }); });
(void)({ const Value t188135 = P14_78510; ({ const Value t188136[] = {v_78513, Value(245.0), Value(268.4), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)})}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.52), listed({Value(86.0), Value(98.0), Value(106.0)})}), listed({Value(0.8), TX(1434)}), listed({Value(1.0), TX(1578)})})}; invoke(t188135, NM(362), SITE(120080), t188136, uint32_t(4)); }); });
(void)({ const Value t188137 = P14_78510; ({ const Value t188138[] = {v_78513, Value(0.6), TX(1435), Value(0.6)}; invoke(t188137, NM(330), SITE(120081), t188138, uint32_t(4)); }); });
for (Walk t188139(listed({Value(0.0), Value(30.0), Value(60.0)})); t188139.next();) { Value x_78522 = t188139.now();
{
Value q2_78523 = ({ const Value t188140[] = {x_78522, Value((276.4 - (num(x_78522) * 0.03))), Value(4.4), Value(2.6)}; call(G.ov2_3362, undefined, t188140, uint32_t(4)); });
(void)({ const Value t188141 = P14_78510; const Value t188142 = element(t188141, (truthy(x_78522) ? TX(587) : TX(1360))); ({ const Value t188143[] = {q2_78523, (truthy(({ const Value t188144[] = {P14_78510}; call(G.LIT4_3373, undefined, t188144, uint32_t(1)); })) ? listed({Value(255.0), Value(186.0), Value(84.0)}) : TX(1437))}; call(t188142, t188141, t188143, uint32_t(2)); }); });
(void)({ const Value t188145 = P14_78510; const Value t188146 = element(t188145, (truthy(x_78522) ? TX(8025) : TX(6147))); ({ const Value t188147[] = {q2_78523, Value(0.5), TX(1435), Value(0.6)}; call(t188146, t188145, t188147, uint32_t(4)); }); });
}
}
(void)({ const Value t188148 = P14_78510; ({ const Value t188149[] = {({ const Value t188150[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov2_3362, undefined, t188150, uint32_t(3)); }), TX(1434)}; invoke(t188148, NM(343), SITE(120082), t188149, uint32_t(2)); }); });
(void)({ const Value t188151 = P14_78510; ({ const Value t188152[] = {({ const Value t188153[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov2_3362, undefined, t188153, uint32_t(3)); }), Value(278.0), Value(292.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), TX(1578), Value(0.5)})})}; invoke(t188151, NM(1711), SITE(120083), t188152, uint32_t(4)); }); });
(void)({ const Value t188154 = P14_78510; ({ const Value t188155[] = {({ const Value t188156[] = {Value(40.0), Value(285.0), Value(4.4)}; call(G.ov2_3362, undefined, t188156, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t188154, NM(343), SITE(120084), t188155, uint32_t(2)); }); });
(void)({ const Value t188157 = P14_78510; ({ const Value t188158[] = {({ const Value t188159[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov2_3362, undefined, t188159, uint32_t(3)); }), Value(0.5), TX(1435), Value(0.6)}; invoke(t188157, NM(1710), SITE(120085), t188158, uint32_t(4)); }); });
(void)({ const Value t188160 = P14_78510; ({ const Value t188161[] = {TX(9915), Value(1.8), TX(1434), Value(1.0)}; invoke(t188160, NM(1710), SITE(120086), t188161, uint32_t(4)); }); });
(void)({ const Value t188162 = P14_78510; ({ const Value t188163[] = {TX(9916), Value(1.8), TX(1434), Value(1.0)}; invoke(t188162, NM(1710), SITE(120087), t188163, uint32_t(4)); }); });
(void)({ const Value t188164 = P14_78510; ({ const Value t188165[] = {({ const Value t188166[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box5_3363, undefined, t188166, uint32_t(5)); }), TX(1434)}; invoke(t188164, NM(343), SITE(120088), t188165, uint32_t(2)); }); });
(void)({ const Value t188167[] = {P14_78510, Value(118.6), Value(206.0), Value(18.0), Value(47.0)}; call(G.CHROME_3383, undefined, t188167, uint32_t(5)); });
(void)({ const Value t188168 = P14_78510; ({ const Value t188169[] = {({ const Value t188170[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box5_3363, undefined, t188170, uint32_t(5)); }), Value(0.6), TX(1435), Value(0.6)}; invoke(t188168, NM(1710), SITE(120089), t188169, uint32_t(4)); }); });
(void)({ const Value t188171 = P14_78510; ({ const Value t188172[] = {({ const Value t188173[] = {Value(68.0), Value(110.0), Value(34.0), Value(84.0), Value(4.0)}; call(G.box5_3363, undefined, t188173, uint32_t(5)); }), TX(1434)}; invoke(t188171, NM(343), SITE(120090), t188172, uint32_t(2)); }); });
(void)({ const Value t188174[] = {P14_78510, Value(68.0), Value(112.0), Value(34.0), Value(62.0)}; call(G.CHROME_3383, undefined, t188174, uint32_t(5)); });
(void)({ const Value t188175 = P14_78510; ({ const Value t188176[] = {({ const Value t188177[] = {Value(68.0), Value(174.0), Value(34.0), Value(17.0)}; call(G.box5_3363, undefined, t188177, uint32_t(4)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t188175, NM(343), SITE(120091), t188176, uint32_t(2)); }); });
{ double y_78524 = 176.0;
for (; (y_78524 < 190.0); (void)(y_78524 = (y_78524 + 2.6))) {
(void)({ const Value t188179 = P14_78510; ({ const Value t188180[] = {glue({TX(9917), ({ const Value t188181[] = {Value(y_78524)}; call(G.R_3354, undefined, t188181, uint32_t(1)); }), TX(9918)}), Value(0.6), listed({Value(84.0), Value(91.0), Value(96.0)}), Value(0.7)}; invoke(t188179, NM(1710), SITE(120092), t188180, uint32_t(4)); }); });
} }
(void)({ const Value t188182 = P14_78510; ({ const Value t188183[] = {({ const Value t188184[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box5_3363, undefined, t188184, uint32_t(5)); }), TX(2317)}; invoke(t188182, NM(343), SITE(120093), t188183, uint32_t(2)); }); });
(void)({ const Value t188185 = P14_78510; ({ const Value t188186[] = {({ const Value t188187[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box5_3363, undefined, t188187, uint32_t(5)); }), Value(190.0), Value(195.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.5)})})}; invoke(t188185, NM(1711), SITE(120094), t188186, uint32_t(4)); }); });
for (Walk t188188(listed({Value(118.0), Value(141.0), Value(174.0)})); t188188.next();) { Value y_78525 = t188188.now();
(void)({ const Value t188189 = P14_78510; ({ const Value t188190[] = {glue({TX(9919), y_78525, TX(9920)}), Value(0.8), TX(1435), Value(0.5)}; invoke(t188189, NM(1710), SITE(120095), t188190, uint32_t(4)); }); });
}
Value h4_78514 = ({ const Value t188191[] = {TX(9921)}; call(G.half2_3358, undefined, t188191, uint32_t(1)); });
(void)({ const Value t188192 = P14_78510; ({ const Value t188193[] = {h4_78514}; invoke(t188192, NM(101), SITE(120096), t188193, uint32_t(1)); }); });
(void)({ const Value t188194 = P14_78510; ({ const Value t188195[] = {h4_78514, Value(96.0), Value(202.0), listed({listed({Value(0.0), TX(1648), Value(0.6)}), listed({Value(0.8), TX(1648), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.7)})})}; invoke(t188194, NM(362), SITE(120097), t188195, uint32_t(4)); }); });
(void)({ const Value t188196 = P14_78510; ({ const Value t188197[] = {h4_78514, Value((-67.0)), Value(67.0), listed({listed({Value(0.0), TX(1648), Value(0.5)}), listed({Value(0.06), TX(1368), Value(0.3)}), listed({Value(0.12), TX(1648), Value(0.1)}), listed({Value(0.88), TX(1648), Value(0.1)}), listed({Value(0.94), TX(1368), Value(0.3)}), listed({Value(1.0), TX(1648), Value(0.5)})})}; invoke(t188196, NM(1709), SITE(120098), t188197, uint32_t(4)); }); });
(void)({ const Value t188198 = P14_78510; ({ const Value t188199[] = {h4_78514, Value(0.7), TX(2299), Value(0.75)}; invoke(t188198, NM(330), SITE(120099), t188199, uint32_t(4)); }); });
Value w_78515 = ({ const Value t188200[] = {TX(9922)}; call(G.shut_3360, undefined, t188200, uint32_t(1)); });
(void)({ const Value t188201 = P14_78510; ({ const Value t188202[] = {w_78515}; invoke(t188201, NM(343), SITE(120100), t188202, uint32_t(1)); }); });
(void)({ const Value t188203 = P14_78510; ({ const Value t188204[] = {w_78515, Value(70.0), Value(119.0), listed({listed({Value(0.0), TX(1648), Value(0.7)}), listed({Value(0.5), TX(1648), Value(0.2)}), listed({Value(0.85), TX(1368), Value(0.25)}), listed({Value(1.0), TX(1368), Value(0.9)})})}; invoke(t188203, NM(1711), SITE(120101), t188204, uint32_t(4)); }); });
(void)({ const Value t188205 = P14_78510; ({ const Value t188206[] = {w_78515, Value(0.7), TX(2299), Value(0.75)}; invoke(t188205, NM(1710), SITE(120102), t188206, uint32_t(4)); }); });
Value g_78516 = ({ const Value t188207[] = {TX(9923)}; call(G.half2_3358, undefined, t188207, uint32_t(1)); });
(void)({ const Value t188208 = P14_78510; ({ const Value t188209[] = {g_78516, TX(1434)}; invoke(t188208, NM(101), SITE(120103), t188209, uint32_t(2)); }); });
(void)({ const Value t188210 = P14_78510; ({ const Value t188211[] = {g_78516, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)})}), listed({Value(0.04), TX(1578)}), listed({Value(0.09), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.5), TX(1434)}), listed({Value(0.91), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.96), TX(1578)}), listed({Value(1.0), listed({Value(70.0), Value(78.0), Value(84.0)})})})}; invoke(t188210, NM(1709), SITE(120104), t188211, uint32_t(4)); }); });
(void)({ const Value t188212 = P14_78510; ({ const Value t188213[] = {g_78516, Value(82.0), Value(198.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(0.4), TX(1435), Value(0.0)}), listed({Value(0.88), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.7)})})}; invoke(t188212, NM(362), SITE(120105), t188213, uint32_t(4)); }); });
(void)({ const Value t188214 = P14_78510; ({ const Value t188215[] = {g_78516, Value(0.7), TX(1435), Value(0.6)}; invoke(t188214, NM(330), SITE(120106), t188215, uint32_t(4)); }); });
Value n3_78517 = ({ const Value t188216[] = {TX(9924)}; call(G.half2_3358, undefined, t188216, uint32_t(1)); });
(void)({ const Value t188217 = P14_78510; ({ const Value t188218[] = {n3_78517, TX(1435)}; invoke(t188217, NM(101), SITE(120107), t188218, uint32_t(2)); }); });
(void)({ const Value t188219 = P14_78510; ({ const Value t188220[] = {n3_78517, Value(86.0), Value(187.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)})})})}; invoke(t188219, NM(362), SITE(120108), t188220, uint32_t(4)); }); });
{ double y_78526 = 88.0;
for (; (y_78526 < 186.0); (void)(y_78526 = (y_78526 + 1.9))) {
(void)({ const Value t188222 = P14_78510; ({ const Value t188223[] = {glue({TX(9925), ({ const Value t188224[] = {Value(y_78526)}; call(G.R_3354, undefined, t188224, uint32_t(1)); }), TX(9926)}), Value(0.4), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.4)}; invoke(t188222, NM(330), SITE(120109), t188223, uint32_t(4)); }); });
} }
{ double x_78527 = 1.9;
for (; (x_78527 < 49.0); (void)(x_78527 = (x_78527 + 1.9))) {
(void)({ const Value t188226 = P14_78510; ({ const Value t188227[] = {glue({TX(2295), ({ const Value t188228[] = {Value(x_78527)}; call(G.R_3354, undefined, t188228, uint32_t(1)); }), TX(9927), Value(((x_78527 > 44.0) ? 181.0 : 185.6))}), Value(0.3), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.35)}; invoke(t188226, NM(1710), SITE(120110), t188227, uint32_t(4)); }); });
} }
for (Walk t188229(listed({Value(0.0), Value(12.3), Value(24.6), Value(36.9)})); t188229.next();) { Value x_78528 = t188229.now();
{
(void)({ const Value t188230 = P14_78510; ({ const Value t188231[] = {glue({TX(2295), x_78528, TX(9928)}), Value(2.4), TX(1435), Value(0.6)}; invoke(t188230, NM(1710), SITE(120111), t188231, uint32_t(4)); }); });
(void)({ const Value t188232 = P14_78510; ({ const Value t188233[] = {glue({TX(2295), x_78528, TX(9928)}), Value(1.9), TX(2317), Value(1.0)}; invoke(t188232, NM(1710), SITE(120112), t188233, uint32_t(4)); }); });
(void)({ const Value t188234 = P14_78510; ({ const Value t188235[] = {glue({TX(2295), Value((num(x_78528) - 0.3)), TX(9928)}), Value(0.6), TX(1578), Value(0.5)}; invoke(t188234, NM(1710), SITE(120113), t188235, uint32_t(4)); }); });
}
}
(void)({ const Value t188236 = P14_78510; ({ const Value t188237[] = {n3_78517, Value(0.5), TX(1435), Value(0.8)}; invoke(t188236, NM(330), SITE(120114), t188237, uint32_t(4)); }); });
(void)({ const Value t188238 = P14_78510; ({ const Value t188239[] = {({ const Value t188240[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov2_3362, undefined, t188240, uint32_t(4)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t188238, NM(101), SITE(120115), t188239, uint32_t(2)); }); });
(void)({ const Value t188241 = P14_78510; ({ const Value t188242[] = {({ const Value t188243[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov2_3362, undefined, t188243, uint32_t(4)); }), Value(0.4), TX(1435), Value(0.6)}; invoke(t188241, NM(330), SITE(120116), t188242, uint32_t(4)); }); });
Value o_78518 = ({ const Value t188244[] = {TX(9929)}; call(G.shut_3360, undefined, t188244, uint32_t(1)); });
(void)({ const Value t188245 = P14_78510; ({ const Value t188246[] = {o_78518, TX(1434)}; invoke(t188245, NM(343), SITE(120117), t188246, uint32_t(2)); }); });
(void)({ const Value t188247 = P14_78510; ({ const Value t188248[] = {o_78518, Value(100.0), Value(121.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.9)}), listed({Value(0.55), TX(1434), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.7)})})}; invoke(t188247, NM(1711), SITE(120118), t188248, uint32_t(4)); }); });
(void)({ const Value t188249 = P14_78510; ({ const Value t188250[] = {o_78518, Value(0.6), TX(1435), Value(0.6)}; invoke(t188249, NM(1710), SITE(120119), t188250, uint32_t(4)); }); });
(void)({ const Value t188251 = P14_78510; ({ const Value t188252[] = {({ const Value t188253[] = {TX(9930)}; call(G.shut_3360, undefined, t188253, uint32_t(1)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t188251, NM(343), SITE(120120), t188252, uint32_t(2)); }); });
(void)({ const Value t188254 = P14_78510; ({ const Value t188255[] = {TX(8019), ({ const Value t188256[] = {TX(9931)}; call(G.shut_3360, undefined, t188256, uint32_t(1)); }), listed({Value(140.0), Value(149.0), Value(154.0)})}; invoke(t188254, NM(383), SITE(120121), t188255, uint32_t(3)); }); });
(void)({ const Value t188257 = P14_78510; ({ const Value t188258[] = {TX(318), ({ const Value t188259[] = {TX(9932)}; call(G.shut_3360, undefined, t188259, uint32_t(1)); }), listed({Value(152.0), Value(161.0), Value(166.0)})}; invoke(t188257, NM(383), SITE(120122), t188258, uint32_t(3)); }); });
(void)({ const Value t188260 = P14_78510; ({ const Value t188261[] = {TX(1738), ({ const Value t188262[] = {TX(9933)}; call(G.shut_3360, undefined, t188262, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t188260, NM(383), SITE(120123), t188261, uint32_t(3)); }); });
(void)({ const Value t188263 = P14_78510; ({ const Value t188264[] = {({ const Value t188265[] = {Value(87.6), Value(110.8), Value(5.4)}; call(G.ov2_3362, undefined, t188265, uint32_t(3)); }), Value(0.4), TX(2304), Value(0.5)}; invoke(t188263, NM(1710), SITE(120124), t188264, uint32_t(4)); }); });
(void)({ const Value t188266 = P14_78510; ({ const Value t188267[] = {({ const Value t188268[] = {Value(72.4), Value(110.8), Value(4.9)}; call(G.ov2_3362, undefined, t188268, uint32_t(3)); }), Value(0.4), TX(2304), Value(0.5)}; invoke(t188266, NM(1710), SITE(120125), t188267, uint32_t(4)); }); });
(void)({ const Value t188269 = P14_78510; ({ const Value t188270[] = {({ const Value t188271[] = {TX(9934)}; call(G.shut_3360, undefined, t188271, uint32_t(1)); }), Value(104.0), Value(118.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t188269, NM(1711), SITE(120126), t188270, uint32_t(4)); }); });
Value u_78519 = ({ const Value t188272[] = {TX(9935)}; call(G.half2_3358, undefined, t188272, uint32_t(1)); });
(void)({ const Value t188273 = P14_78510; ({ const Value t188274[] = {u_78519, TX(1434)}; invoke(t188273, NM(101), SITE(120127), t188274, uint32_t(2)); }); });
(void)({ const Value t188275 = P14_78510; ({ const Value t188276[] = {u_78519, Value(27.0), Value(80.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(60.0)})}), listed({Value(0.34), listed({Value(96.0), Value(102.0), Value(104.0)})}), listed({Value(0.46), listed({Value(60.0), Value(70.0), Value(76.0)})}), listed({Value(0.5), listed({Value(150.0), Value(164.0), Value(174.0)})}), listed({Value(0.85), listed({Value(204.0), Value(214.0), Value(220.0)})}), listed({Value(1.0), TX(1578)})})}; invoke(t188275, NM(362), SITE(120128), t188276, uint32_t(4)); }); });
(void)({ const Value t188277 = P14_78510; ({ const Value t188278[] = {u_78519, Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.08), TX(1435), Value(0.0)}), listed({Value(0.92), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1435), Value(0.4)})})}; invoke(t188277, NM(1709), SITE(120129), t188278, uint32_t(4)); }); });
(void)({ const Value t188279 = P14_78510; ({ const Value t188280[] = {u_78519, Value(0.7), TX(1435), Value(0.65)}; invoke(t188279, NM(330), SITE(120130), t188280, uint32_t(4)); }); });
(void)({ const Value t188281 = P14_78510; ({ const Value t188282[] = {({ const Value t188283[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box5_3363, undefined, t188283, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t188281, NM(343), SITE(120131), t188282, uint32_t(2)); }); });
(void)({ const Value t188284 = P14_78510; ({ const Value t188285[] = {({ const Value t188286[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box5_3363, undefined, t188286, uint32_t(5)); }), Value(0.5), TX(2317), Value(0.8)}; invoke(t188284, NM(1710), SITE(120132), t188285, uint32_t(4)); }); });
for (Walk t188287(listed({listed({Value(20.0), Value(57.0)}), listed({Value(20.0), Value(45.0)}), listed({Value(98.0), Value(57.0)}), listed({Value(98.0), Value(45.0)})})); t188287.next();) { const Value t188288 = listOf(t188287.now()); Value x_78529 = element(t188288, 0.0); Value y_78530 = element(t188288, 1.0);
(void)({ const Value t188289 = P14_78510; ({ const Value t188290[] = {({ const Value t188291[] = {x_78529, y_78530, Value(1.0)}; call(G.ov2_3362, undefined, t188291, uint32_t(3)); }), listed({Value(96.0), Value(103.0), Value(108.0)})}; invoke(t188289, NM(343), SITE(120133), t188290, uint32_t(2)); }); });
}
(void)({ const Value t188292 = P14_78510; ({ const Value t188293[] = {Value(0.0), Value(53.0), Value(30.0), Value(15.0)}; invoke(t188292, NM(676), SITE(120134), t188293, uint32_t(4)); }); });
return undefined;
}
// bonnet 113771
Value w13348(const Call& c) { (void)c;     Value P14_78796 = c[0]; 
(void)({ const Value t190117 = P14_78796; ({ const Value t190118[] = {TX(10278), Value((-22.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1427)}), listed({Value(0.6), TX(1457)}), listed({Value(1.0), TX(1368)})})}; invoke(t190117, NM(362), SITE(120777), t190118, uint32_t(4)); }); });
(void)({ const Value t190119 = P14_78796; ({ const Value t190120[] = {TX(10279), Value(0.4), TX(2299), Value(0.6)}; invoke(t190119, NM(330), SITE(120778), t190120, uint32_t(4)); }); });
Value S37_78797 = TX(10280);
(void)({ const Value t190121 = P14_78796; ({ const Value t190122[] = {S37_78797}; invoke(t190121, NM(101), SITE(120779), t190122, uint32_t(1)); }); });
(void)({ const Value t190123 = P14_78796; ({ const Value t190124[] = {S37_78797, Value((-18.0)), Value((-10.8)), listed({listed({Value(0.0), TX(1427), Value(0.5)}), listed({Value(1.0), TX(1368), Value(0.7)})})}; invoke(t190123, NM(362), SITE(120780), t190124, uint32_t(4)); }); });
(void)({ const Value t190125 = P14_78796; ({ const Value t190126[] = {S37_78797, Value(0.4), TX(2299), Value(0.6)}; invoke(t190125, NM(330), SITE(120781), t190126, uint32_t(4)); }); });
(void)({ const Value t190127 = P14_78796; ({ const Value t190128[] = {TX(10281), Value(0.9), TX(1435), Value(1.0)}; invoke(t190127, NM(330), SITE(120782), t190128, uint32_t(4)); }); });
(void)({ const Value t190129 = P14_78796; ({ const Value t190130[] = {TX(10282), Value(0.9), TX(1435), Value(1.0)}; invoke(t190129, NM(330), SITE(120783), t190130, uint32_t(4)); }); });
return undefined;
}
// dash 115660
Value w13436(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79270 = c[0]; 
(void)({ const Value t193406[] = {P14_79270, TX(10962), Value((-29.0)), Value((-21.6)), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(92.0), Value(96.0), Value(100.0)})}; call(G.lid3_3456, undefined, t193406, uint32_t(6)); });
(void)({ const Value t193407 = P14_79270; ({ const Value t193408[] = {TX(10963), Value((-44.0)), Value((-37.6)), listed({listed({Value(0.0), TX(1435), Value(0.9)}), listed({Value(1.0), TX(1435), Value(0.4)})})}; invoke(t193407, NM(362), SITE(122073), t193408, uint32_t(4)); }); });
(void)({ const Value t193409 = P14_79270; ({ const Value t193410[] = {({ const Value t193411[] = {Value(38.0), Value((-29.6)), Value(17.0), Value(3.6), Value(1.8)}; call(G.rr_3444, undefined, t193411, uint32_t(5)); }), TX(1435)}; invoke(t193409, NM(101), SITE(122074), t193410, uint32_t(2)); }); });
{ double i_79272 = 0.0;
for (; (i_79272 < 11.0); (i_79272 = (i_79272 + 1.0))) {
for (Walk t193413(listed({Value((-28.8)), Value((-27.6)), Value((-26.8))})); t193413.next();) { Value y_79273 = t193413.now();
(void)({ const Value t193414 = P14_79270; ({ const Value t193415[] = {({ const Value t193416[] = {Value((39.8 + (i_79272 * 1.36))), y_79273, Value(0.34)}; call(G.el_3445, undefined, t193416, uint32_t(3)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t193414, NM(101), SITE(122075), t193415, uint32_t(2)); }); });
}
} }
Value b_79271 = TX(10964);
(void)({ const Value t193417 = P14_79270; ({ const Value t193418[] = {b_79271, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t193417, NM(101), SITE(122076), t193418, uint32_t(2)); }); });
(void)({ const Value t193419 = P14_79270; ({ const Value t193420[] = {b_79271, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.8), TX(1435), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)})})}; invoke(t193419, NM(362), SITE(122077), t193420, uint32_t(4)); }); });
(void)({ const Value t193421 = P14_79270; ({ const Value t193422[] = {b_79271, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.7)}; invoke(t193421, NM(330), SITE(122078), t193422, uint32_t(4)); }); });
for (Walk t193423(listed({Value(39.0), Value(45.0), Value(51.0), Value(57.0), Value(63.0), Value(69.0)})); t193423.next();) { Value x_79274 = t193423.now();
{
(void)({ const Value t193424 = P14_79270; ({ const Value t193425[] = {({ const Value t193426[] = {x_79274, Value((-40.6)), Value(1.5)}; call(G.el_3445, undefined, t193426, uint32_t(3)); }), TX(1435)}; invoke(t193424, NM(101), SITE(122079), t193425, uint32_t(2)); }); });
(void)({ const Value t193427 = P14_79270; ({ const Value t193428[] = {({ const Value t193429[] = {x_79274, Value((-40.4)), Value(0.9)}; call(G.el_3445, undefined, t193429, uint32_t(3)); }), TX(1434)}; invoke(t193427, NM(101), SITE(122080), t193428, uint32_t(2)); }); });
}
}
(void)({ const Value t193430 = P14_79270; ({ const Value t193431[] = {({ const Value t193432[] = {Value((-46.0)), Value((-41.0)), Value(1.8)}; call(G.el_3445, undefined, t193432, uint32_t(3)); }), TX(2317)}; invoke(t193430, NM(101), SITE(122081), t193431, uint32_t(2)); }); });
(void)({ const Value t193433 = P14_79270; ({ const Value t193434[] = {({ const Value t193435[] = {Value((-46.0)), Value((-41.0)), Value(1.0)}; call(G.el_3445, undefined, t193435, uint32_t(3)); }), TX(1435)}; invoke(t193433, NM(101), SITE(122082), t193434, uint32_t(2)); }); });
(void)({ const Value t193436 = P14_79270; ({ const Value t193437[] = {TX(10965), Value(0.5), TX(1435), Value(0.8)}; invoke(t193436, NM(330), SITE(122083), t193437, uint32_t(4)); }); });
(void)({ const Value t193438[] = {P14_79270, Value((-48.0)), Value((-23.0)), Value((-68.0)), Value(60.0), Value(5.0), Value(6.0), listed({Value(150.0), Value(156.0), Value(160.0)})}; call(G.pillar_3458, undefined, t193438, uint32_t(8)); });
(void)({ const Value t193439[] = {P14_79270, Value(104.0), Value((-23.0)), Value(126.0), Value(60.0), Value(6.0), Value(8.0), listed({Value(150.0), Value(156.0), Value(160.0)})}; call(G.pillar_3458, undefined, t193439, uint32_t(8)); });
(void)({ const Value t193440[] = {P14_79270, Value((-50.4)), Value((-23.0)), Value((-71.0)), Value(60.0), Value(4.0), Value(6.0)}; call(G.pillar_3458, undefined, t193440, uint32_t(7)); });
(void)({ const Value t193441[] = {P14_79270, Value(107.0), Value((-23.0)), Value(130.0), Value(60.0), Value(5.0), Value(8.0)}; call(G.pillar_3458, undefined, t193441, uint32_t(7)); });
(void)({ const Value t193442[] = {P14_79270, Value(28.0), Value(17.6), Value(19.0), Value(5.4)}; call(G.mirror8_3457, undefined, t193442, uint32_t(5)); });
return undefined;
}
// function 121677
Value w13745(const Call& c) { (void)c;   const Value st4_81148 = c.fn->held_()[0]; const Value o_81140 = c.fn->held_()[1]; const Value t_81133 = c.fn->held_()[2]; const Value aside5_81145 = c.fn->held_()[3]; const Value own__81147 = c.fn->held_()[4]; const Value l_81134 = c.fn->held_()[5]; const Value s2_81130 = c.fn->held_()[6]; const Value bad_81146 = c.fn->held_()[7];  Value p_81150 = c[0]; Value n3_81151 = c[1]; 
Value q2_81152 = ({ const Value t203972 = element(st4_81148, n3_81151); truthy(t203972) ? t203972 : element(st4_81148, 0.0); }); Value X_81153 = ({ Value t203974 = get(q2_81152, NM(300), SITE(126533)); add(t203974, Value(({ Value t203973 = get(o_81140, NM(121), SITE(126534)); (num(t203973) * num((truthy(get(o_81140, NM(1373), SITE(126536))) ? Value(0.0) : get(p_81150, NM(658), SITE(126535))))); }))); }); Value at11_81154 = ({ const Value t203975 = t_81133; ({ const Value t203976[] = {X_81153, Value(object())}; invoke(t203975, NM(6), SITE(126537), t203976, uint32_t(2)); }); }); Value lat2_81155 = add(aside5_81145, Value((truthy(n3_81151) ? ({ Value t203977 = get(own__81147, NM(171), SITE(126538)); (num(t203977) * num(get(o_81140, NM(121), SITE(126539)))); }) : 0.0)));
(void)({ const Value t203978 = l_81134; ({ const Value t203979[] = {made(SHAPE(1942), {o_81140, p_81150, n3_81151, Value((num(X_81153) - num(s2_81130))), ({ Value t203980 = get(at11_81154, NM(0), SITE(126540)); add(t203980, Value((std::cos(num(get(at11_81154, NM(80), SITE(126541)))) * num(lat2_81155)))); }), ({ Value t203982 = get(q2_81152, NM(103), SITE(126542)); add(t203982, Value(({ double t203981 = (num(X_81153) - num(get(q2_81152, NM(300), SITE(126543)))); (t203981 * std::tan(num(get(q2_81152, NM(80), SITE(126544))))); }))); }), ({ Value t203983 = get(at11_81154, NM(298), SITE(126545)); add(t203983, Value((std::sin(num(get(at11_81154, NM(80), SITE(126546)))) * num(lat2_81155)))); }), ({ Value t203990 = ({ Value t203985 = ({ Value t203984 = get(at11_81154, NM(80), SITE(126547)); add(t203984, Value((less(get(o_81140, NM(121), SITE(126548)), Value(0.0), 1) ? 0.0 : M_PI))); }); add(t203985, (truthy(n3_81151) ? get(own__81147, NM(1729), SITE(126549)) : get(own__81147, NM(828), SITE(126550)))); }); add(t203990, ({ const Value t203989 = ({ Value t203987; t203987 = ({ const Value t203988 = bad_81146; if (t203988.none()) goto L203986; get(t203988, NM(828), SITE(126551)); }); L203986: t203987; }); truthy(t203989) ? t203989 : Value(0.0); })); }), ({ Value t203997 = ({ double t203992 = ({ Value t203991 = get(q2_81152, NM(80), SITE(126552)); (num(t203991) * num(get(o_81140, NM(121), SITE(126553)))); }); add(Value(t203992), (truthy(n3_81151) ? Value(0.0) : get(own__81147, NM(110), SITE(126554)))); }); add(t203997, ({ const Value t203996 = ({ Value t203994; t203994 = ({ const Value t203995 = bad_81146; if (t203995.none()) goto L203993; get(t203995, NM(323), SITE(126555)); }); L203993: t203994; }); truthy(t203996) ? t203996 : Value(0.0); })); }), ({ double t204003 = ({ Value t203998 = get(own__81147, NM(652), SITE(126556)); (num(t203998) * (truthy(n3_81151) ? 0.6 : 1.0)); }); add(Value(t204003), ({ const Value t204002 = ({ Value t204000; t204000 = ({ const Value t204001 = bad_81146; if (t204001.none()) goto L203999; get(t204001, NM(652), SITE(126557)); }); L203999: t204000; }); truthy(t204002) ? t204002 : Value(0.0); })); })})}; invoke(t203978, NM(5), SITE(126558), t203979, uint32_t(1)); }); });
if (truthy(bad_81146)) {
{
Value e_81156 = ({ const Value t204004 = l_81134; ({ const Value t204005[] = {Value((-1.0))}; invoke(t204004, NM(6), SITE(126559), t204005, uint32_t(1)); }); });
(void)({ const Value t204006 = e_81156; const Value t204008 = get(t204006, NM(33), SITE(126560)); const Value t204009 = add(t204008, get(bad_81146, NM(104), SITE(126561))); set(t204006, NM(33), t204009, SITE(126562)); t204009; });
(void)({ const Value t204012 = ({ const Value t204010 = get(o_81140, NM(1420), SITE(126563)); ({ const Value t204011[] = {p_81150}; invoke(t204010, NM(3063), SITE(126564), t204011, uint32_t(1)); }); }); set(e_81156, NM(2761), t204012, SITE(126565)); t204012; });
}
}
return undefined;
}
// pair 121790
Value w13761(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81262 = c[0]; Value P14_81263 = c[1]; Value l_81264 = c[2]; Value z_81265 = c[3]; Value r_81266 = c[4]; Value c2_81267 = c[5]; Value a2_81268 = c[6]; Value run9_81269 = c[7]; 
for (Walk t204175(((std::fabs(num(get(l_81264, NM(0), SITE(126769)))) < 0.04) ? listed({Value(0.0)}) : listed({get(l_81264, NM(0), SITE(126767)), Value((-num(get(l_81264, NM(0), SITE(126768)))))}))); t204175.next();) { Value x_81270 = t204175.now();
{
Value p_81271 = ({ const Value t204176[] = {x_81270, get(l_81264, NM(33), SITE(126770)), z_81265}; call(P14_81263, undefined, t204176, uint32_t(3)); });
(void)({ const Value t204177 = A3_81262; ({ const Value t204178[] = {p_81271, r_81266, c2_81267, a2_81268}; invoke(t204177, NM(803), SITE(126771), t204178, uint32_t(4)); }); });
if (truthy(run9_81269)) {
(void)({ const Value t204179 = A3_81262; ({ const Value t204180[] = {p_81271, Value(Jmin(0.16, (num(r_81266) * 0.26))), c2_81267, Value((num(a2_81268) * 0.8)), run9_81269}; invoke(t204179, NM(1435), SITE(126772), t204180, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 122367
Value w13822(const Call& c) { (void)c;   const double gust2_81554 = num(c.fn->held_()[0]); const Value here3_81524 = c.fn->held_()[1]; const Value fwd_81552 = c.fn->held_()[2]; const Value rgt_81553 = c.fn->held_()[3];  Value i_81613 = c[0]; 
return Value(((-gust2_81554) * ({ double t205343 = ({ Value t205340 = ({ const Value t205339 = get(here3_81524, NM(398), SITE(127767)); truthy(t205339) ? t205339 : Value(0.0); }); (num(t205340) * num(element(fwd_81552, i_81613))); }); (t205343 + ({ Value t205342 = ({ const Value t205341 = get(here3_81524, NM(301), SITE(127768)); truthy(t205341) ? t205341 : Value(0.0); }); (num(t205342) * num(element(rgt_81553, i_81613))); })); })));
}
// pump 122761
Value w13872(const Call& c) { (void)c;     Value p_81871 = c[0]; Value x_81872 = c[1]; Value y_81873 = c[2]; Value h4_81874 = c[3]; Value c2_81875 = c[4]; Value w_81876 = c[5]; 
double q2_81877 = (num(h4_81874) / 2.0);
(void)({ const Value t205896 = p_81871; ({ const Value t205897[] = {c2_81875, w_81876, Value((num(x_81872) - (q2_81877 * 0.62))), add(y_81873, Value(q2_81877)), add(x_81872, Value((q2_81877 * 0.3))), add(y_81873, Value(q2_81877))}; invoke(t205896, NM(92), SITE(128299), t205897, uint32_t(6)); }); });
(void)({ const Value t205898 = get(p_81871, NM(0), SITE(128300)); ({ const Value t205899[] = {Value((num(x_81872) - (q2_81877 * 0.5))), Value((num(y_81873) - q2_81877)), Value((q2_81877 * 0.68)), Value((q2_81877 * 2.0))}; invoke(t205898, NM(475), SITE(128301), t205899, uint32_t(4)); }); });
(void)({ const Value t205900 = p_81871; ({ const Value t205901[] = {c2_81875, w_81876, Value((num(x_81872) - (q2_81877 * 0.5))), Value((num(y_81873) - (q2_81877 * 0.2))), add(x_81872, Value((q2_81877 * 0.18))), Value((num(y_81873) - (q2_81877 * 0.2)))}; invoke(t205900, NM(92), SITE(128302), t205901, uint32_t(6)); }); });
(void)({ const Value t205902 = p_81871; ({ const Value t205903[] = {c2_81875, w_81876, add(x_81872, Value((q2_81877 * 0.18))), Value((num(y_81873) - (q2_81877 * 0.1))), add(x_81872, Value((q2_81877 * 0.5))), y_81873, add(x_81872, Value((q2_81877 * 0.5))), add(y_81873, Value((q2_81877 * 0.6))), add(x_81872, Value((q2_81877 * 0.82))), add(y_81873, Value((q2_81877 * 0.6))), add(x_81872, Value((q2_81877 * 0.82))), Value((num(y_81873) - (q2_81877 * 0.45))), add(x_81872, Value((q2_81877 * 0.45))), Value((num(y_81873) - (q2_81877 * 0.85)))}; invoke(t205902, NM(92), SITE(128303), t205903, uint32_t(14)); }); });
return undefined;
}
// crank 123943
Value w14016(const Call& c) { (void)c;     Value D9_82657 = c[0]; Value b_82658 = c[1]; Value h4_82659 = c[2]; Value x_82660 = c[3]; Value y_82661 = c[4]; Value t207455 = c[5]; if (t207455.undef()) t207455 = TX(2336); Value col_82662 = t207455; 
(void)({ const Value t207456 = D9_82657; ({ const Value t207457[] = {({ const Value t207458 = D9_82657; ({ const Value t207459[] = {b_82658, h4_82659, Value(2.4)}; invoke(t207458, NM(40), SITE(129590), t207459, uint32_t(3)); }); }), TX(2304), Value(1.0), Value(1.0)}; invoke(t207456, NM(101), SITE(129591), t207457, uint32_t(4)); }); });
(void)({ const Value t207460 = D9_82657; ({ const Value t207461[] = {({ const Value t207462 = D9_82657; ({ const Value t207463[] = {b_82658, h4_82659, Value(2.4)}; invoke(t207462, NM(40), SITE(129592), t207463, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.8), Value(1.0)}; invoke(t207460, NM(450), SITE(129593), t207461, uint32_t(5)); }); });
(void)({ const Value t207464 = D9_82657; ({ const Value t207465[] = {listed({listed({b_82658, h4_82659}), listed({add(b_82658, x_82660), add(h4_82659, y_82661)})}), Value(1.7), col_82662, Value(1.0), Value(3.0)}; invoke(t207464, NM(330), SITE(129594), t207465, uint32_t(5)); }); });
(void)({ const Value t207466 = D9_82657; ({ const Value t207467[] = {listed({listed({Value((num(b_82658) - 0.3)), h4_82659}), listed({Value((num(add(b_82658, x_82660)) - 0.3)), add(h4_82659, y_82661)})}), Value(0.3), TX(1578), Value(0.3), Value(3.0)}; invoke(t207466, NM(330), SITE(129595), t207467, uint32_t(5)); }); });
(void)({ const Value t207468 = D9_82657; ({ const Value t207469[] = {({ const Value t207470 = D9_82657; ({ const Value t207471[] = {add(b_82658, x_82660), add(h4_82659, y_82661), Value(2.0)}; invoke(t207470, NM(40), SITE(129596), t207471, uint32_t(3)); }); }), TX(1435), Value(1.0), Value(6.0)}; invoke(t207468, NM(101), SITE(129597), t207469, uint32_t(4)); }); });
(void)({ const Value t207472 = D9_82657; ({ const Value t207473[] = {({ const Value t207474 = D9_82657; ({ const Value t207475[] = {add(b_82658, x_82660), add(h4_82659, y_82661), Value(2.0)}; invoke(t207474, NM(40), SITE(129598), t207475, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.7), Value(6.0)}; invoke(t207472, NM(450), SITE(129599), t207473, uint32_t(5)); }); });
return undefined;
}
// mix10 125675
Value w14139(const Call& c) { (void)c;     Value a2_83076 = c[0]; Value b_83077 = c[1]; Value t_83078 = c[2]; 
return ({ const Value t209595 = a2_83076; ({ const Value t209596[] = {Value(function(w14140, "", 2, {b_83077, t_83078}, 2))}; invoke(t209595, NM(41), SITE(130815), t209596, uint32_t(1)); }); });
}
// function 125781
Value w14151(const Call& c) { (void)c;   const Value x_83116 = c.fn->held_()[0];  Value a2_83142 = c[0]; Value b_83143 = c[1]; Value r_83144 = c[2]; Value s2_83145 = c[3]; 
if (less(r_83144, Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t209779 = x_83116; ({ const Value t209780[] = {add(a2_83142, Value((num(r_83144) * std::cos((-2.9))))), add(b_83143, Value((num(s2_83145) * std::sin((-2.9)))))}; invoke(t209779, NM(149), SITE(130937), t209780, uint32_t(2)); }); });
(void)({ const Value t209781 = x_83116; ({ const Value t209782[] = {a2_83142, b_83143, r_83144, s2_83145, Value(0.0), Value((-2.9)), Value((-0.24))}; invoke(t209781, NM(170), SITE(130938), t209782, uint32_t(7)); }); });
return undefined;
}
// function 126324
Value w14268(const Call& c) { (void)c;   const Value s2_83313 = c.fn->held_()[0]; const Value R3_83314 = c.fn->held_()[1];  Value p2_83316 = c[0]; 
return ({ const Value t210044 = p2_83316; ({ const Value t210045[] = {({ const Value t210046 = get(s2_83313, NM(130), SITE(131121)); !t210046.none() ? t210046 : Value(1.0); }), Value(function(w14269, "", 0, {p2_83316, R3_83314, s2_83313}, 2))}; invoke(t210044, NM(961), SITE(131122), t210045, uint32_t(2)); }); });
}
// clutch 126484
Value w14277(const Call& c) { (void)c;     Value p_83344 = c[0]; Value t210137 = c[1]; if (t210137.undef()) t210137 = Value(object()); Value s2_83345 = t210137; 
(void)({ const Value t210138 = p_83344; ({ const Value t210139[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.12), (truthy(get(s2_83345, NM(1321), SITE(131164))) ? TX(13027) : TX(3919))}; invoke(t210138, NM(284), SITE(131165), t210139, uint32_t(5)); }); });
(void)({ const Value t210140 = p_83344; ({ const Value t210141[] = {Value(0.006), Value(0.0), Value(0.02), Value(0.07), TX(2393)}; invoke(t210140, NM(284), SITE(131166), t210141, uint32_t(5)); }); });
for (Walk t210142(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t210142.next();) { Value a2_83346 = t210142.now();
(void)({ const Value t210143 = p_83344; ({ const Value t210144[] = {Value(0.008), a2_83346, Value(0.007), TX(3547), Value(0.0)}; invoke(t210143, NM(133), SITE(131167), t210144, uint32_t(5)); }); });
}
return undefined;
}
// bottles 126578
Value w14289(const Call& c) { Globals& G = *now_; (void)c;     Value p_83386 = c[0]; 
(void)({ const Value t210293 = p_83386; ({ const Value t210294[] = {Value(0.0), Value(0.32), Value(0.45)}; invoke(t210293, NM(82), SITE(131244), t210294, uint32_t(3)); }); });
for (Walk t210295(listed({listed({Value((-0.13)), Value(1.3), TX(2398)}), listed({Value(0.12), Value(1.12), TX(3532)})})); t210295.next();) { const Value t210296 = listOf(t210295.now()); Value a2_83387 = element(t210296, 0.0); Value h4_83388 = element(t210296, 1.0); Value c2_83389 = element(t210296, 2.0);
{
(void)({ const Value t210297 = p_83386; ({ const Value t210298[] = {Value((num(a2_83387) - 0.105)), Value(0.1), Value(0.21), Value((num(h4_83388) - 0.25)), ({ const Value t210299 = p_83386; ({ const Value t210300[] = {Value((num(a2_83387) - 0.1)), Value(0.0), add(a2_83387, Value(0.1)), Value(0.0), listed({Value(0.0), TX(13042)}), listed({Value(0.35), c2_83389}), listed({Value(1.0), TX(13043)})}; invoke(t210299, NM(362), SITE(131245), t210300, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t210297, NM(313), SITE(131246), t210298, uint32_t(7)); }); });
(void)({ const Value t210301 = p_83386; ({ const Value t210302[] = {Value((num(a2_83387) - 0.03)), Value((num(h4_83388) - 0.15)), Value(0.06), Value(0.1), TX(3547)}; invoke(t210301, NM(313), SITE(131247), t210302, uint32_t(5)); }); });
(void)({ const Value t210303 = p_83386; ({ const Value t210304[] = {add(a2_83387, Value(0.05)), Value((num(h4_83388) - 0.08)), Value(0.035), TX(70)}; invoke(t210303, NM(133), SITE(131248), t210304, uint32_t(4)); }); });
}
}
(void)({ const Value t210305 = p_83386; ({ const Value t210306[] = {listed({listed({Value((-0.27)), Value(0.08)}), listed({Value(0.27), Value(0.08)})}), TX(5191), Value(0.04)}; invoke(t210305, NM(381), SITE(131249), t210306, uint32_t(3)); }); });
(void)({ const Value t210307 = p_83386; ({ const Value t210308[] = {Value(0.24), Value(0.1), Value(0.1), TX(349)}; invoke(t210307, NM(133), SITE(131250), t210308, uint32_t(4)); }); });
(void)({ const Value t210309 = p_83386; ({ const Value t210310[] = {listed({listed({Value((-0.26)), Value(0.75)}), listed({Value(0.26), Value(0.75)})}), TX(2399), Value(0.02)}; invoke(t210309, NM(330), SITE(131251), t210310, uint32_t(3)); }); });
(void)({ const Value t210311 = p_83386; ({ const Value t210312[] = {TX(13044), Value(0.0), G.RED16_3709, Value(0.018)}; invoke(t210311, NM(285), SITE(131252), t210312, uint32_t(4)); }); });
(void)({ const Value t210313 = p_83386; ({ const Value t210314[] = {TX(13045), Value(0.0), TX(3685), Value(0.018)}; invoke(t210313, NM(285), SITE(131253), t210314, uint32_t(4)); }); });
return undefined;
}
// function 127200
Value w14375(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_83636 = c.fn->held_()[0];  Value p2_83640 = c[0]; 
return ({ const Value t211023[] = {p2_83640, Value((num(h4_83636) * 0.085))}; call(G.spud_3776, undefined, t211023, uint32_t(2)); });
}
// function 127218
Value w14380(const Call& c) { (void)c;   const double L2_83656 = num(c.fn->held_()[0]); const Value R3_83654 = c.fn->held_()[1];  Value p2_83658 = c[0]; 
{ double a2_83659 = (-0.2);
for (; (a2_83659 < L2_83656); (void)(a2_83659 = (a2_83659 + 0.5))) {
(void)({ const Value t211063 = p2_83658; ({ const Value t211064[] = {Value(a2_83659), Value((0.3 + (num(call(R3_83654, undefined, nullptr, uint32_t(0))) * 0.35))), Value(0.45), TX(13214), Value(0.0)}; invoke(t211063, NM(133), SITE(131679), t211064, uint32_t(5)); }); });
} }
(void)({ const Value t211065 = p2_83658; ({ const Value t211066[] = {Value(0.0), Value(0.0), Value(L2_83656), Value(0.42), TX(13215), Value(0.0)}; invoke(t211065, NM(313), SITE(131680), t211066, uint32_t(6)); }); });
(void)({ const Value t211067 = p2_83658; ({ const Value t211068[] = {Value(0.0), Value(0.1), Value(L2_83656), Value(0.24), TX(2464), Value(0.0)}; invoke(t211067, NM(313), SITE(131681), t211068, uint32_t(6)); }); });
(void)({ const Value t211069 = p2_83658; ({ const Value t211070[] = {Value(0.0), Value(0.16), Value(L2_83656), Value(0.03), TX(2404), Value(0.0)}; invoke(t211069, NM(313), SITE(131682), t211070, uint32_t(6)); }); });
(void)({ const Value t211071 = p2_83658; ({ const Value t211072[] = {Value((L2_83656 * 0.3)), Value(0.3), Value(function(w14381, "", 1, {}, 2))}; invoke(t211071, NM(546), SITE(131683), t211072, uint32_t(3)); }); });
(void)({ const Value t211073 = p2_83658; ({ const Value t211074[] = {Value((L2_83656 - 1.0)), Value(0.3), Value(function(w14382, "", 1, {}, 2))}; invoke(t211073, NM(546), SITE(131684), t211074, uint32_t(3)); }); });
for (Walk t211075(listed({Value(0.4), Value((L2_83656 * 0.55)), Value((L2_83656 - 0.3))})); t211075.next();) { Value a2_83663 = t211075.now();
(void)({ const Value t211076 = p2_83658; ({ const Value t211077[] = {a2_83663, Value(0.3), Value(function(w14383, "", 1, {}, 2))}; invoke(t211076, NM(546), SITE(131685), t211077, uint32_t(3)); }); });
}
return undefined;
}
// draw 127392
Value w14397(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_83709 = c[0]; Value px3_83710 = c[1]; Value py2_83711 = c[2]; Value k_83712 = c[3]; Value span6_83713 = c[4]; Value t211200 = c[5]; if (t211200.undef()) t211200 = null; Value from3_83714 = t211200; 
if ((((!G.DOM10_3788 || !truthy(lengthOf(get(self, NM(330), SITE(131760)), SITE(131761)))) || less(get(self, NM(1735), SITE(131762)), Value(0.05), 0)) || less(k_83712, Value(9.0), 0))) {
return undefined;
}
double calm2_83715 = (1.0 - num(({ const Value t211201[] = {get(self, NM(398), SITE(131763)), Value(3.0), Value(9.0)}; call(G.ease8_3790, undefined, t211201, uint32_t(3)); })));
if ((calm2_83715 <= 0.02)) {
return undefined;
}
Value M6_83716 = ({ const Value t211202 = x_83709; invoke(t211202, NM(1299), SITE(131764), nullptr, uint32_t(0)); }); Value D9_83717 = get(M6_83716, NM(80), SITE(131765)); Value cv_83718 = get(x_83709, NM(1468), SITE(131766));
if ((!less(D9_83717, Value(0.0), 1) || (std::fabs(num(get(M6_83716, NM(343), SITE(131767)))) > 0.01))) {
return undefined;
}
double L2_83719 = (num(add(span6_83713, Value(0.75))) * num(k_83712)); double T4_83720 = (1.5 * num(k_83712)); double X02_83721 = Jmax(0.0, std::floor(num(({ double t211203 = ((num(px3_83710) - L2_83719) * num(D9_83717)); add(Value(t211203), get(M6_83716, NM(284), SITE(131768))); })))); double Y02_83722 = Jmax(0.0, std::floor(num(({ double t211204 = ((num(py2_83711) - T4_83720) * num(D9_83717)); add(Value(t211204), get(M6_83716, NM(101), SITE(131769))); })))); double W6_83723 = (({ Value t211206 = get(cv_83718, NM(51), SITE(131770)); Jmin(num(t211206), std::ceil(num(({ double t211205 = (num(add(px3_83710, Value(L2_83719))) * num(D9_83717)); add(Value(t211205), get(M6_83716, NM(284), SITE(131771))); })))); }) - X02_83721); double H5_83724 = (({ Value t211208 = get(cv_83718, NM(481), SITE(131772)); Jmin(num(t211208), std::ceil(num(({ double t211207 = (num(py2_83711) * num(D9_83717)); add(Value(t211207), get(M6_83716, NM(101), SITE(131773))); })))); }) - Y02_83722);
if (((W6_83723 < 8.0) || (H5_83724 < 8.0))) {
return undefined;
}
if (equal(get(x_83709, NM(75), SITE(131774)), Value(true))) {
return ({ const Value t211209 = self; ({ const Value t211210[] = {x_83709, from3_83714, made(SHAPE(1986), {px3_83710, py2_83711, k_83712, span6_83713, D9_83717, Value(X02_83721), Value(Y02_83722), Value(W6_83723), Value(H5_83724), Value(calm2_83715), get(M6_83716, NM(284), SITE(131775)), get(M6_83716, NM(101), SITE(131776))})}; invoke(t211209, NM(2273), SITE(131777), t211210, uint32_t(3)); }); });
}
double ox_83725 = X02_83721; double oy_83726 = Y02_83722; Value src_83727 = from3_83714;
if (!truthy(src_83727)) {
{
(void)(ox_83725 = (oy_83726 = 0.0));
(void)(src_83727 = (G.shot_3794 = ({ const Value t211211[] = {G.shot_3794, Value(W6_83723), Value(H5_83724)}; call(G.paper_3796, undefined, t211211, uint32_t(3)); })));
Value g_83728 = ({ const Value t211212 = G.shot_3794; ({ const Value t211213[] = {TX(454)}; invoke(t211212, NM(722), SITE(131778), t211213, uint32_t(1)); }); });
(void)({ const Value t211214 = TX(1961); set(g_83728, NM(65), t211214, SITE(131779)); t211214; });
(void)({ const Value t211215 = g_83728; ({ const Value t211216[] = {cv_83718, Value(X02_83721), Value(Y02_83722), Value(W6_83723), Value(H5_83724), Value(0.0), Value(0.0), Value(W6_83723), Value(H5_83724)}; invoke(t211215, NM(329), SITE(131780), t211216, uint32_t(9)); }); });
}
}
for (Walk t211217(get(self, NM(330), SITE(131781))); t211217.next();) { Value q2_83729 = t211217.now();
{
double u_83730 = ({ Value t211218 = get(q2_83729, NM(1151), SITE(131782)); (num(t211218) / num(get(q2_83729, NM(848), SITE(131783)))); }); double a2_83731 = (({ double t211219 = (std::sin((M_PI * Jmin(1.0, (((u_83730 * 1.6) > 1.0) ? (0.5 + ((u_83730 - 0.625) / 0.75)) : (u_83730 * 0.8))))) * num(get(q2_83729, NM(1374), SITE(131784)))); (t211219 * num(get(self, NM(1735), SITE(131785)))); }) * calm2_83715); double up6_83732 = ({ Value t211220 = get(q2_83729, NM(1151), SITE(131786)); (num(t211220) * num(get(q2_83729, NM(497), SITE(131787)))); }); double tall_83733 = (Jmin(num(get(q2_83729, NM(978), SITE(131788))), (0.12 + (up6_83732 * 1.25))) * num(k_83712));
if (((a2_83731 < 0.03) || (tall_83733 < 5.0))) {
continue;
}
double lean4_83734 = ((-(0.05 + (0.09 * num(get(self, NM(398), SITE(131789)))))) * num(k_83712)); Value base9_83735 = add(px3_83710, Value(((num(get(q2_83729, NM(6), SITE(131790))) * num(span6_83713)) * num(k_83712))));
double w_83736 = std::ceil((((num(get(q2_83729, NM(64), SITE(131791))) * 3.4) * num(k_83712)) * num(D9_83717))); double h4_83737 = std::ceil((tall_83733 * num(D9_83717))); double x02_83738 = Jround(((num(({ double t211221 = (num(base9_83735) * num(D9_83717)); add(Value(t211221), get(M6_83716, NM(284), SITE(131792))); })) - X02_83721) - (w_83736 / 2.0))); double y02_83739 = Jround(((num(({ double t211222 = (num(py2_83711) * num(D9_83717)); add(Value(t211222), get(M6_83716, NM(101), SITE(131793))); })) - Y02_83722) - h4_83737)); double sl_83740 = Jmax(1.0, Jround(num(D9_83717)));
(void)(G.cell_3795 = ({ const Value t211223[] = {G.cell_3795, Value(w_83736), Value(h4_83737)}; call(G.paper_3796, undefined, t211223, uint32_t(3)); }));
Value c2_83741 = ({ const Value t211224 = G.cell_3795; ({ const Value t211225[] = {TX(454)}; invoke(t211224, NM(722), SITE(131794), t211225, uint32_t(1)); }); });
(void)({ const Value t211226 = TX(41); set(c2_83741, NM(65), t211226, SITE(131795)); t211226; });
(void)({ const Value t211227 = c2_83741; ({ const Value t211228[] = {Value(0.0), Value(0.0), Value(w_83736), Value(h4_83737)}; invoke(t211227, NM(1628), SITE(131796), t211228, uint32_t(4)); }); });
{ double j_83743 = 0.0;
for (; (j_83743 < h4_83737); (void)(j_83743 = (j_83743 + sl_83740))) {
{
double m3_83744 = (((h4_83737 - j_83743) / num(D9_83717)) / num(k_83712)); double f3_83745 = (1.0 - (j_83743 / h4_83737)); double amp_83746 = ((((num(D9_83717) * num(k_83712)) * 0.034) * a2_83731) * (1.0 - (0.45 * f3_83745))); double dx_83747 = (amp_83746 * num(({ Value t211232 = ({ const Value t211230[] = {Value(((m3_83744 * 6.0) - (up6_83732 * 6.0))), get(q2_83729, NM(283), SITE(131797))}; call(G.noise2_3792, undefined, t211230, uint32_t(2)); }); add(t211232, Value((0.3 * num(({ const Value t211231[] = {Value(((m3_83744 * 13.0) - (up6_83732 * 12.0))), add(get(q2_83729, NM(283), SITE(131798)), Value(3.0))}; call(G.noise2_3792, undefined, t211231, uint32_t(2)); }))))); }))); double dy_83748 = ((amp_83746 * 0.4) * num(({ const Value t211233[] = {Value(((m3_83744 * 7.0) - (up6_83732 * 8.0))), add(get(q2_83729, NM(283), SITE(131799)), Value(5.0))}; call(G.noise2_3792, undefined, t211233, uint32_t(2)); }))); Value sx_83749 = ({ const Value t211234[] = {Value((x02_83738 + dx_83747)), Value(0.0), Value((W6_83723 - 1.0))}; call(G.clamp17_3789, undefined, t211234, uint32_t(3)); }); Value sy_83750 = ({ const Value t211235[] = {Value(((y02_83739 + j_83743) + dy_83748)), Value(0.0), Value((H5_83724 - sl_83740))}; call(G.clamp17_3789, undefined, t211235, uint32_t(3)); }); double sw_83751 = Jmin(w_83736, (W6_83723 - num(sx_83749)));
if ((sw_83751 > 1.0)) {
(void)({ const Value t211236 = c2_83741; ({ const Value t211237[] = {src_83727, add(Value(ox_83725), sx_83749), add(Value(oy_83726), sy_83750), Value(sw_83751), Value(sl_83740), Value(0.0), Value(j_83743), Value(sw_83751), Value(sl_83740)}; invoke(t211236, NM(329), SITE(131800), t211237, uint32_t(9)); }); });
}
}
} }
{
double b_83752 = (((0.02 * num(k_83712)) * num(D9_83717)) * a2_83731);
(void)({ const double t211238 = 0.5; set(c2_83741, NM(72), Value(t211238), SITE(131801)); t211238; });
(void)({ const Value t211239 = c2_83741; ({ const Value t211240[] = {G.cell_3795, Value(0.0), Value(0.0), Value(w_83736), Value(h4_83737), Value(b_83752), Value(((-b_83752) * 0.6)), Value(w_83736), Value(h4_83737)}; invoke(t211239, NM(329), SITE(131802), t211240, uint32_t(9)); }); });
(void)({ const double t211241 = 0.33; set(c2_83741, NM(72), Value(t211241), SITE(131803)); t211241; });
(void)({ const Value t211242 = c2_83741; ({ const Value t211243[] = {G.cell_3795, Value(0.0), Value(0.0), Value(w_83736), Value(h4_83737), Value((-b_83752)), Value((b_83752 * 0.6)), Value(w_83736), Value(h4_83737)}; invoke(t211242, NM(329), SITE(131804), t211243, uint32_t(9)); }); });
(void)({ const double t211244 = 1.0; set(c2_83741, NM(72), Value(t211244), SITE(131805)); t211244; });
}
(void)({ const Value t211245 = TX(1750); set(c2_83741, NM(65), t211245, SITE(131806)); t211245; });
Value G14_83742 = ({ const Value t211246 = c2_83741; ({ const Value t211247[] = {Value(0.0), Value(0.0), Value(w_83736), Value(0.0)}; invoke(t211246, NM(66), SITE(131807), t211247, uint32_t(4)); }); });
(void)({ const Value t211248 = G14_83742; ({ const Value t211249[] = {Value(0.0), TX(1454)}; invoke(t211248, NM(68), SITE(131808), t211249, uint32_t(2)); }); });
(void)({ const Value t211250 = G14_83742; ({ const Value t211251[] = {Value(0.3), TX(13224)}; invoke(t211250, NM(68), SITE(131809), t211251, uint32_t(2)); }); });
(void)({ const Value t211252 = G14_83742; ({ const Value t211253[] = {Value(0.7), TX(13224)}; invoke(t211252, NM(68), SITE(131810), t211253, uint32_t(2)); }); });
(void)({ const Value t211254 = G14_83742; ({ const Value t211255[] = {Value(1.0), TX(1454)}; invoke(t211254, NM(68), SITE(131811), t211255, uint32_t(2)); }); });
(void)({ const Value t211256 = G14_83742; set(c2_83741, NM(49), t211256, SITE(131812)); t211256; });
(void)({ const Value t211257 = c2_83741; ({ const Value t211258[] = {Value(0.0), Value(0.0), Value(w_83736), Value(h4_83737)}; invoke(t211257, NM(73), SITE(131813), t211258, uint32_t(4)); }); });
(void)(G14_83742 = ({ const Value t211259 = c2_83741; ({ const Value t211260[] = {Value(0.0), Value(0.0), Value(0.0), Value(h4_83737)}; invoke(t211259, NM(66), SITE(131814), t211260, uint32_t(4)); }); }));
(void)({ const Value t211261 = G14_83742; ({ const Value t211262[] = {Value(0.0), TX(1454)}; invoke(t211261, NM(68), SITE(131815), t211262, uint32_t(2)); }); });
(void)({ const Value t211263 = G14_83742; ({ const Value t211264[] = {Value(0.35), TX(2540)}; invoke(t211263, NM(68), SITE(131816), t211264, uint32_t(2)); }); });
(void)({ const Value t211265 = G14_83742; ({ const Value t211266[] = {Value(0.9), TX(1963)}; invoke(t211265, NM(68), SITE(131817), t211266, uint32_t(2)); }); });
(void)({ const Value t211267 = G14_83742; ({ const Value t211268[] = {Value(1.0), TX(1454)}; invoke(t211267, NM(68), SITE(131818), t211268, uint32_t(2)); }); });
(void)({ const Value t211269 = G14_83742; set(c2_83741, NM(49), t211269, SITE(131819)); t211269; });
(void)({ const Value t211270 = c2_83741; ({ const Value t211271[] = {Value(0.0), Value(0.0), Value(w_83736), Value(h4_83737)}; invoke(t211270, NM(73), SITE(131820), t211271, uint32_t(4)); }); });
(void)({ const Value t211272 = x_83709; ({ const Value t211273[] = {G.cell_3795, Value(0.0), Value(0.0), Value(w_83736), Value(h4_83737), Value((((X02_83721 + x02_83738) - num(get(M6_83716, NM(284), SITE(131821)))) / num(D9_83717))), Value((((Y02_83722 + y02_83739) - num(get(M6_83716, NM(101), SITE(131822)))) / num(D9_83717))), Value((w_83736 / num(D9_83717))), Value((h4_83737 / num(D9_83717)))}; invoke(t211272, NM(329), SITE(131823), t211273, uint32_t(9)); }); });
}
}
return undefined;
}
// dust 127680
Value w14420(const Call& c) { Globals& G = *now_; (void)c;     Value o_83853 = c[0]; Value u_83854 = c[1]; 
bool leg3_83855 = (Jmod(num(u_83854), 2.2) > 1.1); double w_83856 = (std::sin(((num(u_83854) * G.TAU60_3798) * 2.6)) * 0.06);
(void)({ const Value t211401[] = {o_83853, Value((G.STAND2_3823 - (0.03 * double(leg3_83855)))), Value((leg3_83855 ? 26.0 : 6.0)), Value((leg3_83855 ? 30.0 : 22.0)), (leg3_83855 ? TX(13225) : TX(3610)), (leg3_83855 ? TX(13226) : TX(3610))}; call(G.pose2_3839, undefined, t211401, uint32_t(6)); });
(void)({ const Value t211402 = o_83853; const Value t211403 = Value(10.0); const Value t211404 = element(t211402, t211403); const Value t211405 = add(t211404, Value(w_83856)); put(t211402, t211403, t211405); t211405; });
(void)({ const Value t211406 = o_83853; const Value t211407 = Value(12.0); const Value t211408 = element(t211406, t211407); const double t211409 = (num(t211408) - w_83856); put(t211406, t211407, Value(t211409)); t211409; });
return undefined;
}
// setCar 128380
Value w14472(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84033 = c[0]; Value car3_84034 = c[1]; 
(void)({ const Value t211857 = i_84033; set(self, NM(886), t211857, SITE(132124)); t211857; });
(void)(i_84033 = ({ const Value t211858[] = {i_84033}; call(G.bodyOf_155, undefined, t211858, uint32_t(1)); }));
(void)({ const Value t211859 = i_84033; set(self, NM(302), t211859, SITE(132125)); t211859; });
(void)({ const Value t211861 = ({ const Value t211860 = car3_84034; truthy(t211860) ? t211860 : Value(object()); }); set(self, NM(3177), t211861, SITE(132126)); t211861; });
Value c2_84035 = ({ const Value t211864 = ({ const Value t211863 = ({ Value t211862 = G.CARS2_3808; element(t211862, i_84033); }); truthy(t211863) ? t211863 : element(G.CARS2_3808, 0.0); }); set(self, NM(127), t211864, SITE(132127)); t211864; }); Value a2_84036 = ({ const Value t211866 = ({ Value t211865 = G.ART_1142; element(t211865, i_84033); }); truthy(t211866) ? t211866 : element(G.ART_1142, 0.0); }); Value ax2_84037 = get(a2_84036, NM(683), SITE(132128)); Value last3_84038 = element(ax2_84037, (num(lengthOf(ax2_84037, SITE(132129))) - 1.0));
(void)({ const Value t211867 = get(c2_84035, NM(9), SITE(132130)); set(self, NM(9), t211867, SITE(132131)); t211867; });
(void)({ const Value t211870 = made(SHAPE(1998), {get(a2_84036, NM(171), SITE(132132)), get(a2_84036, NM(646), SITE(132133)), get(a2_84036, NM(481), SITE(132134)), Value(0.0), get(last3_84038, NM(0), SITE(132135)), get(element(ax2_84037, 0.0), NM(313), SITE(132136)), get(last3_84038, NM(313), SITE(132137)), get(a2_84036, NM(1027), SITE(132138)), get(a2_84036, NM(1630), SITE(132139)), ({ const Value t211868 = get(a2_84036, NM(745), SITE(132140)); truthy(t211868) ? t211868 : Value(0.0); }), ({ const Value t211869 = get(a2_84036, NM(1740), SITE(132141)); truthy(t211869) ? t211869 : get(a2_84036, NM(646), SITE(132142)); })}); set(self, NM(2849), t211870, SITE(132143)); t211870; });
(void)({ const double t211871 = 0.0; set(self, NM(980), Value(t211871), SITE(132144)); t211871; });
(void)({ const double t211873 = ({ const double t211872 = 0.0; set(self, NM(3162), Value(t211872), SITE(132145)); t211872; }); set(self, NM(1724), Value(t211873), SITE(132146)); t211873; });
(void)({ const Value t211874 = (equal(get(c2_84035, NM(9), SITE(132149)), TX(6681)) ? Value(((-num(get(a2_84036, NM(171), SITE(132147)))) * 0.85)) : get(last3_84038, NM(0), SITE(132148))); set(self, NM(1095), t211874, SITE(132150)); t211874; });
(void)({ const Value t211875 = listed({get(get(a2_84036, NM(649), SITE(132151)), NM(0), SITE(132152)), get(get(a2_84036, NM(649), SITE(132153)), NM(33), SITE(132154))}); set(self, NM(649), t211875, SITE(132155)); t211875; });
(void)({ const Value t211876 = (truthy(get(a2_84036, NM(835), SITE(132162))) ? listed({get(get(a2_84036, NM(835), SITE(132156)), NM(442), SITE(132157)), get(get(a2_84036, NM(835), SITE(132158)), NM(727), SITE(132159)), get(c2_84035, NM(642), SITE(132160)), get(c2_84035, NM(38), SITE(132161))}) : null); set(self, NM(835), t211876, SITE(132163)); t211876; });
(void)({ const Value t211878 = ({ const Value t211877[] = {i_84033}; call(G.leafOf_3810, undefined, t211877, uint32_t(1)); }); set(self, NM(850), t211878, SITE(132164)); t211878; });
if (truthy(({ const Value t211880 = ({ const Value t211879 = get(self, NM(850), SITE(132165)); !truthy(t211879) ? t211879 : get(self, NM(835), SITE(132166)); }); !truthy(t211880) ? t211880 : Value((equal(get(c2_84035, NM(901), SITE(132167)), TX(698)) || equal(get(c2_84035, NM(901), SITE(132168)), TX(6448)))); }))) {
{
(void)({ Value t211882 = get(self, NM(835), SITE(132171)); ({ const Value t211881 = get(get(self, NM(850), SITE(132169)), NM(642), SITE(132170)); put(t211882, Value(2.0), t211881); t211881; }); });
(void)({ Value t211884 = get(self, NM(835), SITE(132174)); ({ const Value t211883 = get(get(self, NM(850), SITE(132172)), NM(38), SITE(132173)); put(t211884, Value(3.0), t211883); t211883; }); });
}
}
Value end_84039 = (truthy(({ const Value t211886 = car3_84034; !truthy(t211886) ? t211886 : get(car3_84034, NM(1413), SITE(132179)); })) ? ({ Value t211885 = get(get(car3_84034, NM(1413), SITE(132175)), NM(1609), SITE(132176)); add(t211885, get(get(car3_84034, NM(1413), SITE(132177)), NM(2203), SITE(132178))); }) : Value(0.0)); bool same_84040 = (({ Value t211887 = i_84033; equal(t211887, get(self, NM(3178), SITE(132180))); }) && equal(end_84039, get(self, NM(85), SITE(132181))));
(void)({ const Value t211888 = end_84039; set(self, NM(85), t211888, SITE(132182)); t211888; });
(void)({ const Value t211889 = i_84033; set(self, NM(3178), t211889, SITE(132183)); t211889; });
(void)({ const double t211894 = (truthy(({ const Value t211892 = G.FWD_3812; ({ const Value t211893[] = {i_84033}; invoke(t211892, NM(10), SITE(132185), t211893, uint32_t(1)); }); })) ? 1.0 : (truthy(({ const Value t211890 = G.AWD_3813; ({ const Value t211891[] = {i_84033}; invoke(t211890, NM(10), SITE(132184), t211891, uint32_t(1)); }); })) ? 2.0 : 0.0)); set(self, NM(1962), Value(t211894), SITE(132186)); t211894; });
(void)({ const Value t211897 = ({ const Value t211896 = ({ Value t211895 = G.YEAR2_3811; element(t211895, i_84033); }); truthy(t211896) ? t211896 : Value(2010.0); }); set(self, NM(510), t211897, SITE(132187)); t211897; });
(void)({ const Value t211898 = self; invoke(t211898, NM(1511), SITE(132188), nullptr, uint32_t(0)); });
if (!same_84040) {
(void)({ const Value t211899 = self; invoke(t211899, NM(1721), SITE(132189), nullptr, uint32_t(0)); });
}
(void)({ const Value t211900 = null; set(self, NM(3175), t211900, SITE(132190)); t211900; });
return undefined;
}
// P14 129925
double f14569(Value q2_84789, Value X_84784, Value k_84782) { 
return (num(X_84784) - (num(q2_84789) * num(k_84782)));
}
// clamp19 130091
Value w14578(const Call& c) { (void)c;     Value x_84866 = c[0]; Value t214709 = c[1]; if (t214709.undef()) t214709 = Value(0.0); Value a2_84867 = t214709; Value t214710 = c[2]; if (t214710.undef()) t214710 = Value(1.0); Value b_84868 = t214710; 
return (less(x_84866, a2_84867, 0) ? a2_84867 : (less(x_84866, b_84868, 1) ? b_84868 : x_84866));
}
// start 130207
Value w14591(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_84909 = c[0]; 
Value C3_84910 = get(self, NM(127), SITE(134742)); Value L2_84911 = ({ const Value t214861 = ({ const Value t214860 = construct(G.Loose_2156, nullptr, uint32_t(0)); set(self, NM(623), t214860, SITE(134743)); t214860; }); set(self, NM(1123), t214861, SITE(134744)); t214861; });
(void)({ const Value t214862 = self; invoke(t214862, NM(327), SITE(134745), nullptr, uint32_t(0)); });
(void)({ const Value t214864 = ({ const Value t214863 = L2_84911; set(self, NM(623), t214863, SITE(134746)); t214863; }); set(self, NM(1123), t214864, SITE(134747)); t214864; });
(void)({ const Value t214865 = global(NM(2), SITE(134748)); ({ const Value t214866[] = {L2_84911, made(SHAPE(2014), {made(SHAPE(2015), {get(C3_84910, NM(103), SITE(134749)), Value(({ Value t214867 = get(C3_84910, NM(473), SITE(134750)); (num(t214867) - num(get(C3_84910, NM(660), SITE(134751)))); })), Value(0.0), get(C3_84910, NM(313), SITE(134752)), Value(({ double t214868 = (num(get(C3_84910, NM(11), SITE(134753))) / 2.0); (t214868 - num(get(C3_84910, NM(660), SITE(134754)))); })), Value(({ double t214869 = ((-num(get(C3_84910, NM(11), SITE(134755)))) / 2.0); (t214869 - num(get(C3_84910, NM(660), SITE(134756)))); }))}), get(C3_84910, NM(9), SITE(134757)), Value((num(get(C3_84910, NM(11), SITE(134758))) / 2.0)), Value((-0.4))})}; invoke(t214865, NM(542), SITE(134759), t214866, uint32_t(2)); }); });
(void)({ const Value t214870 = get(q2_84909, NM(9), SITE(134760)); set(self, NM(9), t214870, SITE(134761)); t214870; });
(void)({ const double t214871 = 0.0; set(self, NM(89), Value(t214871), SITE(134762)); t214871; });
(void)({ const Value t214873 = ({ Obj* t214872 = object(4); t214872->put(NM(37), Value(1000000000.0)); t214872->put(NM(422), Value(1000000000.0)); t214872->put(NM(513), Value(1000000000.0)); copyInto(t214872, q2_84909); Value{t214872}; }); set(self, NM(659), t214873, SITE(134763)); t214873; });
Value n3_84912 = ({ const Value t214874 = get(q2_84909, NM(296), SITE(134764)); !t214874.none() ? t214874 : Value(1.0); });
(void)({ const Value t214877 = ({ const Value t214875 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t214876[] = {Value(function(w14592, "", 1, {n3_84912}, 2))}; invoke(t214875, NM(41), SITE(134765), t214876, uint32_t(1)); }); }); set(self, NM(296), t214877, SITE(134766)); t214877; });
if ((std::fabs(num(element(get(self, NM(296), SITE(134767)), 0.0))) < 0.25)) {
(void)({ Value t214879 = get(self, NM(296), SITE(134769)); ({ const double t214878 = (less(element(get(self, NM(296), SITE(134768)), 0.0), Value(0.0), 0) ? (-0.25) : 0.25); put(t214879, Value(0.0), Value(t214878)); t214878; }); });
}
double v_84913 = (num(get(q2_84909, NM(1739), SITE(134770))) / 3.6);
(void)({ const Value t214881 = ({ const Value t214880[] = {Value((num(get(q2_84909, NM(1739), SITE(134771))) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp19_3882, undefined, t214880, uint32_t(3)); }); set(self, NM(1135), t214881, SITE(134772)); t214881; });
(void)({ const Value t214882 = made(SHAPE(2016), {Value(0.0), Value(0.0), Value(0.0), Value(v_84913), Value(0.0), Value(0.0), Value((equal(get(q2_84909, NM(9), SITE(134773)), TX(13276)) ? 0.55 : 0.0)), Value((equal(get(q2_84909, NM(9), SITE(134774)), TX(13276)) ? 1.5 : 0.0)), Value(0.0)}); set(self, NM(361), t214882, SITE(134775)); t214882; });
Value m3_84914 = get(self, NM(361), SITE(134776)); double way2_84915 = (less(element(get(self, NM(296), SITE(134777)), 0.0), Value(0.0), 1) ? 1.0 : (-1.0));
if (equal(get(q2_84909, NM(9), SITE(134778)), TX(2523))) {
{
(void)({ const Value t214884 = ({ const Value t214883[] = {get(q2_84909, NM(1739), SITE(134779)), get(C3_84910, NM(9), SITE(134780))}; call(G.blow_2151, undefined, t214883, uint32_t(2)); }); set(self, NM(1060), t214884, SITE(134781)); t214884; });
}
}
if (equal(get(q2_84909, NM(9), SITE(134782)), TX(4580))) {
{
(void)({ const double t214886 = (way2_84915 * num(({ const Value t214885[] = {Value((1.1 + (v_84913 * 0.055))), Value(1.2), Value(3.4)}; call(G.clamp19_3882, undefined, t214885, uint32_t(3)); }))); set(m3_84914, NM(32), Value(t214886), SITE(134783)); t214886; });
(void)({ const double t214887 = ((way2_84915 * v_84913) * 0.05); set(m3_84914, NM(3249), Value(t214887), SITE(134784)); t214887; });
}
}
if (equal(get(q2_84909, NM(9), SITE(134785)), TX(1089))) {
{
double s2_84917 = (({ Value t214888 = get(q2_84909, NM(37), SITE(134786)); less(t214888, get(q2_84909, NM(422), SITE(134787)), 0); }) ? (-1.0) : 1.0);
(void)({ const double t214889 = (s2_84917 * 0.1); set(m3_84914, NM(80), Value(t214889), SITE(134788)); t214889; });
(void)({ const double t214890 = ((s2_84917 * v_84913) * 0.1); set(m3_84914, NM(3249), Value(t214890), SITE(134789)); t214890; });
}
}
if (equal(get(q2_84909, NM(9), SITE(134790)), TX(1121))) {
{ double i_84918 = 0.0;
for (; (i_84918 < 16.0); (i_84918 = (i_84918 + 1.0))) {
(void)({ const Value t214892 = L2_84911; ({ const Value t214893[] = {Value(3.0), ({ Value t214895 = get(C3_84910, NM(1805), SITE(134791)); add(t214895, Value(((num(({ const Value t214894[] = {Value(i_84918)}; call(G.rand_3888, undefined, t214894, uint32_t(1)); })) - 0.5) * 0.8))); }), Value((num(get(C3_84910, NM(103), SITE(134792))) * 0.5)), Value(((v_84913 + (num(({ const Value t214896[] = {Value((i_84918 + 50.0))}; call(G.rand_3888, undefined, t214896, uint32_t(1)); })) * 4.0)) - 2.0)), Value((0.5 + (2.0 * num(({ const Value t214897[] = {Value((i_84918 + 90.0))}; call(G.rand_3888, undefined, t214897, uint32_t(1)); }))))), add(Value(1.4), ({ const Value t214898[] = {Value((i_84918 + 20.0))}; call(G.rand_3888, undefined, t214898, uint32_t(1)); })), Value(1.2)}; invoke(t214892, NM(771), SITE(134793), t214893, uint32_t(7)); }); });
} }
}
if (equal(get(q2_84909, NM(9), SITE(134794)), TX(1121))) {
{
(void)({ const Value t214899 = L2_84911; ({ const Value t214900[] = {get(G.BIT_2145, NM(228), SITE(134795)), get(C3_84910, NM(1805), SITE(134796)), Value(0.4), Value((v_84913 * 0.9)), Value(2.5), Value(0.2), Value(0.05)}; invoke(t214899, NM(2850), SITE(134797), t214900, uint32_t(7)); }); });
{ double i_84919 = 0.0;
for (; (i_84919 < 6.0); (i_84919 = (i_84919 + 1.0))) {
(void)({ const Value t214902 = L2_84911; ({ const Value t214903[] = {get(G.BIT_2145, NM(2851), SITE(134798)), get(C3_84910, NM(1805), SITE(134799)), Value(0.4), Value((v_84913 * (0.6 + (0.4 * num(({ const Value t214904[] = {Value(i_84919)}; call(G.rand_3888, undefined, t214904, uint32_t(1)); })))))), Value(((4.0 * num(({ const Value t214905[] = {Value((i_84919 + 9.0))}; call(G.rand_3888, undefined, t214905, uint32_t(1)); }))) - 1.0)), Value(0.05), Value(0.03)}; invoke(t214902, NM(2850), SITE(134800), t214903, uint32_t(7)); }); });
} }
}
}
if (equal(get(q2_84909, NM(9), SITE(134801)), TX(6246))) {
{ double i_84920 = 0.0;
for (; (i_84920 < 9.0); (i_84920 = (i_84920 + 1.0))) {
(void)({ const Value t214907 = L2_84911; ({ const Value t214908[] = {get(G.BIT_2145, NM(1183), SITE(134802)), get(C3_84910, NM(660), SITE(134803)), Value(0.3), Value((v_84913 * (0.4 + (0.5 * num(({ const Value t214909[] = {Value(i_84920)}; call(G.rand_3888, undefined, t214909, uint32_t(1)); })))))), Value((1.0 + (4.0 * num(({ const Value t214910[] = {Value((i_84920 + 5.0))}; call(G.rand_3888, undefined, t214910, uint32_t(1)); }))))), Value((0.1 + (0.4 * Jpow(num(({ const Value t214911[] = {Value((i_84920 + 7.0))}; call(G.rand_3888, undefined, t214911, uint32_t(1)); })), 2.0)))), Value(0.05)}; invoke(t214907, NM(2850), SITE(134804), t214908, uint32_t(7)); }); });
} }
}
return undefined;
}
// X 131200
double f14672(Value m3_85527, double eye3_85509, double k_85508) { 
return ((num(m3_85527) - eye3_85509) * k_85508);
}
Value w14672(const Call& c) { (void)c; const double eye3_85509 = num(c.fn->held_()[0]); const double k_85508 = num(c.fn->held_()[1]); return Value(f14672(c[0], eye3_85509, k_85508)); }
// function 131383
Value w14677(const Call& c) { (void)c;      
return Value(0.7);
}
// open 131826
Value w14749(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_85737 = c[0]; 
(void)({ const Value t217084 = i_85737; set(self, NM(302), t217084, SITE(136950)); t217084; });
const Value t217085 = get(self, NM(3282), SITE(136951)); needObject(t217085); Value cars6_85738 = get(t217085, NM(1371), SITE(136952)); Value best2_85739 = get(t217085, NM(1908), SITE(136953));
Value by2_85740 = ({ const Value t217086 = get(get(self, NM(3282), SITE(136954)), NM(1642), SITE(136955)); ({ const Value t217087[] = {TX(13330), TX(2528)}; invoke(t217086, NM(325), SITE(136956), t217087, uint32_t(2)); }); });
(void)({ Value t217103 = get(self, NM(303), SITE(136963)); ({ const Value t217102 = ({ Value t217101 = glue({TX(13338), ({ const Value t217090 = ({ const Value t217088 = G.SORTS_3916; ({ const Value t217089[] = {Value(function(w14750, "", 1, {by2_85740}, 2))}; invoke(t217088, NM(41), SITE(136957), t217089, uint32_t(1)); }); }); ({ const Value t217091[] = {TX(26)}; invoke(t217090, NM(42), SITE(136958), t217091, uint32_t(1)); }); }), TX(4392)}); add(t217101, ({ const Value t217099 = ({ const Value t217097 = f4192(({ const Value t217096 = ({ Value t217093; t217093 = ({ const Value t217094 = get(self, NM(3282), SITE(136959)); const Value t217095 = get(t217094, NM(303), SITE(136960)); if (t217095.none()) goto L217092; call(t217095, t217094, nullptr, uint32_t(0)); }); L217092: t217093; }); truthy(t217096) ? t217096 : cars6_85738; }), by2_85740); ({ const Value t217098[] = {Value(function(w14751, "", 1, {best2_85739, i_85737, self}, 2))}; invoke(t217097, NM(41), SITE(136961), t217098, uint32_t(1)); }); }); ({ const Value t217100[] = {TX(26)}; invoke(t217099, NM(42), SITE(136962), t217100, uint32_t(1)); }); })); }); set(t217103, NM(2214), t217102, SITE(136964)); t217102; }); });
(void)({ const Value t217106 = ({ const Value t217104 = get(self, NM(303), SITE(136965)); ({ const Value t217105[] = {TX(13339)}; invoke(t217104, NM(2234), SITE(136966), t217105, uint32_t(1)); }); }); ({ const Value t217107[] = {Value(function(w14753, "", 1, {i_85737}, 2))}; invoke(t217106, NM(12), SITE(136967), t217107, uint32_t(1)); }); });
(void)({ const Value t217108 = G.U_106; ({ const Value t217109[] = {null, element(cars6_85738, i_85737)}; invoke(t217108, NM(328), SITE(136968), t217109, uint32_t(2)); }); });
(void)({ Value t217111; t217111 = ({ const Value t217114 = ({ const Value t217112 = get(self, NM(303), SITE(136969)); ({ const Value t217113[] = {TX(13340)}; invoke(t217112, NM(2232), SITE(136970), t217113, uint32_t(1)); }); }); if (t217114.none()) goto L217110; ({ const Value t217115[] = {made(SHAPE(2058), {TX(13341), TX(34)})}; invoke(t217114, NM(3308), SITE(136971), t217115, uint32_t(1)); }); }); L217110: t217111; });
Value c2_85741 = element(cars6_85738, i_85737); Value s2_85742 = get(c2_85741, NM(1183), SITE(136972)); Value t_85743 = ({ const Value t217118 = ({ const Value t217116 = get(self, NM(3282), SITE(136973)); ({ const Value t217117[] = {i_85737}; invoke(t217116, NM(3309), SITE(136974), t217117, uint32_t(1)); }); }); set(self, NM(89), t217118, SITE(136975)); t217118; }); Value b_85744 = ({ const Value t217119[] = {i_85737}; call(best2_85739, undefined, t217119, uint32_t(1)); }); bool na_85745 = equal(get(s2_85742, NM(1884), SITE(136976)), TX(2798));
Value open10_85746 = get(get(get(get(self, NM(3282), SITE(136977)), NM(3300), SITE(136978)), NM(2184), SITE(136979)), NM(1983), SITE(136980)); Value fuel2_85747 = get(get(get(get(self, NM(3282), SITE(136981)), NM(3300), SITE(136982)), NM(2184), SITE(136983)), NM(556), SITE(136984));
(void)({ Value t217182 = get(self, NM(259), SITE(137053)); ({ const Value t217181 = glue({TX(13342), ({ const Value t217122 = ({ const Value t217120 = element(G.PAINTS_1091, i_85737); ({ const Value t217121[] = {Value(function(w14755, "", 2, {i_85737}, 2))}; invoke(t217120, NM(41), SITE(136985), t217121, uint32_t(1)); }); }); ({ const Value t217123[] = {TX(26)}; invoke(t217122, NM(42), SITE(136986), t217123, uint32_t(1)); }); }), TX(13343), ({ const Value t217124[] = {get(({ const Value t217125[] = {i_85737}; call(G.worn_1101, undefined, t217125, uint32_t(1)); }), NM(304), SITE(136987))}; call(G.h_3937, undefined, t217124, uint32_t(1)); }), TX(13344), ({ const Value t217126[] = {({ const Value t217127[] = {c2_85741}; call(G.called_3934, undefined, t217127, uint32_t(1)); })}; call(G.h_3937, undefined, t217126, uint32_t(1)); }), TX(13345), ({ const Value t217128[] = {({ const Value t217129[] = {c2_85741}; call(G.called_3934, undefined, t217129, uint32_t(1)); })}; call(G.h_3937, undefined, t217128, uint32_t(1)); }), TX(13346), (truthy(({ const Value t217131[] = {i_85737}; call(G.own6_3933, undefined, t217131, uint32_t(1)); })) ? glue({TX(13347), ({ const Value t217130[] = {get(s2_85742, NM(18), SITE(136988))}; call(G.h_3937, undefined, t217130, uint32_t(1)); }), TX(13348)}) : TX(26)), ({ const Value t217132[] = {get(s2_85742, NM(2173), SITE(136989))}; call(G.h_3937, undefined, t217132, uint32_t(1)); }), TX(13349), ({ const Value t217133 = G.U_106; ({ const Value t217134[] = {TX(4351), get(c2_85741, NM(1741), SITE(136990))}; invoke(t217133, NM(283), SITE(136991), t217134, uint32_t(2)); }); }), TX(13350), ({ const Value t217135 = G.U_106; ({ const Value t217136[] = {TX(6667), get(s2_85742, NM(2381), SITE(136992))}; invoke(t217135, NM(283), SITE(136993), t217136, uint32_t(2)); }); }), TX(13351), get(({ Value t217137 = G.DIST2_109; element(t217137, get(get(get(self, NM(3282), SITE(136994)), NM(3300), SITE(136995)), NM(1308), SITE(136996))); }), NM(18), SITE(136997)), TX(4404), ({ const Value t217139 = get(({ Value t217138 = get(c2_85741, NM(1308), SITE(136998)); element(t217138, get(get(get(self, NM(3282), SITE(136999)), NM(3300), SITE(137000)), NM(1308), SITE(137001))); }), NM(1774), SITE(137002)); ({ const Value t217140[] = {Value(2.0)}; invoke(t217139, NM(81), SITE(137003), t217140, uint32_t(1)); }); }), TX(13352), (truthy(b_85744) ? add(({ const Value t217141 = get(b_85744, NM(1919), SITE(137004)); ({ const Value t217142[] = {Value(2.0)}; invoke(t217141, NM(81), SITE(137005), t217142, uint32_t(1)); }); }), TX(2638)) : TX(13353)), TX(13354), (truthy(open10_85746) ? TX(26) : glue({TX(13355)})), TX(13356), (na_85745 ? TX(26) : f14754(TX(4501), (equal(get(s2_85742, NM(1884), SITE(137006)), TX(2546)) ? TX(13357) : TX(13358)), 0.6, Value(1.8), 0.01, TX(13359), open10_85746)), TX(13360), f14754(TX(4230), TX(13361), 0.0, Value(0.8), 0.05, TX(13362), open10_85746), TX(13360), f14754(TX(13363), TX(13364), 0.9, Value(1.2), 0.01, TX(13365), open10_85746), TX(13360), (!truthy(fuel2_85747) ? TX(26) : ({ Value t217148 = get(({ const Value t217143[] = {s2_85742}; call(G.tankOf_111, undefined, t217143, uint32_t(1)); }), NM(412), SITE(137007)); f14754(TX(17), TX(13366), 0.1, t217148, 0.1, glue({(!equal(({ const Value t217146 = G.U_106; ({ const Value t217147[] = {TX(4683)}; invoke(t217146, NM(18), SITE(137009), t217147, uint32_t(1)); }); }), TX(2004)) ? glue({TX(13367), (equal(({ const Value t217144 = G.U_106; ({ const Value t217145[] = {TX(6667)}; invoke(t217144, NM(18), SITE(137008), t217145, uint32_t(1)); }); }), TX(8025)) ? TX(13368) : TX(13369))}) : TX(13370)), TX(13371)}), open10_85746); })), TX(13360), f14754(TX(1915), TX(13372), 0.1, Value(0.8), 0.01, TX(13373), open10_85746), TX(13360), (truthy(get(s2_85742, NM(904), SITE(137013))) ? TX(26) : glue({TX(13374), ({ const Value t217151 = ({ const Value t217149 = G.TYRES_3938; ({ const Value t217150[] = {Value(function(w14756, "", 2, {t_85743, open10_85746}, 2))}; invoke(t217149, NM(41), SITE(137010), t217150, uint32_t(1)); }); }); ({ const Value t217152[] = {TX(26)}; invoke(t217151, NM(42), SITE(137011), t217152, uint32_t(1)); }); }), TX(13375), element(({ Value t217154 = G.TYRES_3938; element(t217154, ({ const Value t217153 = get(t_85743, NM(265), SITE(137012)); truthy(t217153) ? t217153 : Value(0.0); })); }), 1.0), TX(13376), f14754(TX(4245), TX(13377), 0.7, Value(1.5), 0.05, TX(13378), open10_85746)})), TX(13379), (truthy(open10_85746) ? TX(13380) : TX(26)), TX(13381), f14754(TX(4246), TX(13382), 0.6, Value(1.8), 0.01, TX(13383), open10_85746), ({ const Value t217157 = ({ const Value t217155 = get(s2_85742, NM(1750), SITE(137014)); ({ const Value t217156[] = {Value(function(w14757, "", 2, {open10_85746}, 2))}; invoke(t217155, NM(41), SITE(137015), t217156, uint32_t(1)); }); }); ({ const Value t217158[] = {TX(26)}; invoke(t217157, NM(42), SITE(137016), t217158, uint32_t(1)); }); }), TX(13384), ({ const Value t217159 = G.U_106; ({ const Value t217160[] = {TX(6667), get(s2_85742, NM(2381), SITE(137017))}; invoke(t217159, NM(283), SITE(137018), t217160, uint32_t(2)); }); }), TX(13351), get(({ Value t217161 = G.DIST2_109; element(t217161, get(get(get(self, NM(3282), SITE(137019)), NM(3300), SITE(137020)), NM(1308), SITE(137021))); }), NM(18), SITE(137022)), TX(4404), ({ const Value t217163 = get(({ Value t217162 = get(c2_85741, NM(1308), SITE(137023)); element(t217162, get(get(get(self, NM(3282), SITE(137024)), NM(3300), SITE(137025)), NM(1308), SITE(137026))); }), NM(1774), SITE(137027)); ({ const Value t217164[] = {Value(3.0)}; invoke(t217163, NM(81), SITE(137028), t217164, uint32_t(1)); }); }), TX(13385), ({ const Value t217165 = G.U_106; ({ const Value t217166[] = {get(({ Value t217167 = get(c2_85741, NM(1308), SITE(137029)); element(t217167, get(get(get(self, NM(3282), SITE(137030)), NM(3300), SITE(137031)), NM(1308), SITE(137032))); }), NM(1871), SITE(137033))}; invoke(t217165, NM(321), SITE(137034), t217166, uint32_t(1)); }); }), TX(335), get(G.U_106, NM(304), SITE(137035)), TX(13386), ({ const Value t217168 = get(self, NM(3282), SITE(137036)); invoke(t217168, NM(3310), SITE(137037), nullptr, uint32_t(0)); }), TX(4404), (truthy(b_85744) ? ({ Value t217174 = add(({ Value t217173 = add(({ const Value t217169 = get(b_85744, NM(1919), SITE(137038)); ({ const Value t217170[] = {Value(3.0)}; invoke(t217169, NM(81), SITE(137039), t217170, uint32_t(1)); }); }), TX(13385)); add(t217173, ({ const Value t217171 = G.U_106; ({ const Value t217172[] = {get(b_85744, NM(1871), SITE(137040))}; invoke(t217171, NM(321), SITE(137041), t217172, uint32_t(1)); }); })); }), TX(335)); add(t217174, get(G.U_106, NM(304), SITE(137042))); }) : TX(13353)), TX(13387), ({ const Value t217175 = G.U_106; ({ const Value t217176[] = {TX(196), get(({ Value t217177 = get(c2_85741, NM(1308), SITE(137043)); element(t217177, get(get(get(self, NM(3282), SITE(137044)), NM(3300), SITE(137045)), NM(1308), SITE(137046))); }), NM(2203), SITE(137047))}; invoke(t217175, NM(283), SITE(137048), t217176, uint32_t(2)); }); }), TX(13388), (truthy(get(c2_85741, NM(2251), SITE(137052))) ? ({ Value t217180 = add(add(TX(13389), ({ const Value t217178 = G.U_106; ({ const Value t217179[] = {get(c2_85741, NM(2251), SITE(137049))}; invoke(t217178, NM(321), SITE(137050), t217179, uint32_t(1)); }); })), TX(335)); add(t217180, get(G.U_106, NM(304), SITE(137051))); }) : TX(341)), TX(13390)}); set(t217182, NM(2214), t217181, SITE(137054)); t217181; }); });
(void)({ const Value t217183 = self; invoke(t217183, NM(301), SITE(137055), nullptr, uint32_t(0)); });
{
Value t2_85767 = ({ const Value t217184 = get(self, NM(259), SITE(137056)); ({ const Value t217185[] = {TX(13333)}; invoke(t217184, NM(2232), SITE(137057), t217185, uint32_t(1)); }); });
Box* was_85768 = box(({ Value t217186 = add(get(t2_85767, NM(3271), SITE(137058)), TX(1977)); add(t217186, get(t2_85767, NM(3311), SITE(137059))); }));
(void)({ Value t217188; t217188 = ({ const Value t217189 = get(self, NM(781), SITE(137060)); if (t217189.none()) goto L217187; invoke(t217189, NM(3312), SITE(137061), nullptr, uint32_t(0)); }); L217187: t217188; });
(void)({ const Value t217191 = ({ const Value t217190[] = {Value(function(w14758, "", 0, {t2_85767, Value(reinterpret_cast<uint64_t>(was_85768), 0), self}, 2))}; construct(global(NM(2397), SITE(137062)), t217190, uint32_t(1)); }); set(self, NM(781), t217191, SITE(137063)); t217191; });
(void)({ const Value t217192 = get(self, NM(781), SITE(137064)); ({ const Value t217193[] = {t2_85767}; invoke(t217192, NM(2398), SITE(137065), t217193, uint32_t(1)); }); });
}
(void)({ const Value t217197 = ({ const Value t217194[] = {({ const Value t217195 = get(self, NM(259), SITE(137066)); ({ const Value t217196[] = {TX(13391)}; invoke(t217195, NM(2232), SITE(137067), t217196, uint32_t(1)); }); })}; construct(G.Curve_151, t217194, uint32_t(1)); }); set(self, NM(596), t217197, SITE(137068)); t217197; });
(void)({ const Value t217201 = ({ const Value t217198[] = {({ const Value t217199 = get(self, NM(259), SITE(137069)); ({ const Value t217200[] = {TX(13392)}; invoke(t217199, NM(2232), SITE(137070), t217200, uint32_t(1)); }); })}; construct(G.Gears_152, t217198, uint32_t(1)); }); set(self, NM(2168), t217201, SITE(137071)); t217201; });
(void)({ Value t217203 = get(get(self, NM(2168), SITE(137072)), NM(283), SITE(137073)); ({ const Value t217202 = Value(function(w14759, "", 0, {self}, 2)); set(t217203, NM(2396), t217202, SITE(137074)); t217202; }); });
(void)({ const Value t217206 = ({ const Value t217204 = get(self, NM(259), SITE(137075)); ({ const Value t217205[] = {TX(13393)}; invoke(t217204, NM(2234), SITE(137076), t217205, uint32_t(1)); }); }); ({ const Value t217207[] = {Value(function(w14760, "", 1, {t_85743, self}, 2))}; invoke(t217206, NM(12), SITE(137077), t217207, uint32_t(1)); }); });
(void)({ Value t217209 = get(self, NM(259), SITE(137078)); ({ const Value t217208 = Value(function(w14762, "", 1, {i_85737, t_85743, self}, 2)); set(t217209, NM(3296), t217208, SITE(137079)); t217208; }); });
(void)({ const Value t217210 = self; invoke(t217210, NM(3301), SITE(137080), nullptr, uint32_t(0)); });
(void)({ const Value t217211 = self; ({ const Value t217212[] = {i_85737, t_85743}; invoke(t217211, NM(1812), SITE(137081), t217212, uint32_t(2)); }); });
return undefined;
}
// set 132226
Value w14793(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t217526 = c[0]; if (t217526.undef()) t217526 = Value(object()); const Value t217527 = t217526; needObject(t217527); Value volume_85864 = get(t217527, NM(2188), SITE(137459)); Value level2_85865 = get(t217527, NM(537), SITE(137460)); Value t217528 = get(t217527, NM(3327), SITE(137461)); if (t217528.undef()) t217528 = ({ Value t217530; t217530 = ({ const Value t217531 = element(G.LEVEL5_3964, level2_85865); if (t217531.none()) goto L217529; get(t217531, NM(3327), SITE(137462)); }); L217529: t217530; }); Value involved_85866 = t217528; Value t217532 = get(t217527, NM(1019), SITE(137463)); if (t217532.undef()) t217532 = ({ Value t217534; t217534 = ({ const Value t217535 = element(G.LEVEL5_3964, level2_85865); if (t217535.none()) goto L217533; get(t217535, NM(1019), SITE(137464)); }); L217533: t217534; }); Value wild3_85867 = t217532; Value mic_85868 = get(t217527, NM(239), SITE(137465)); 
if (!looseEqual(volume_85864, null)) {
(void)({ const Value t217537 = ({ const Value t217536[] = {Value(num(volume_85864)), Value(0.0), Value(1.5)}; call(G.lim2_3961, undefined, t217536, uint32_t(3)); }); set(self, NM(2188), t217537, SITE(137466)); t217537; });
}
if (!looseEqual(involved_85866, null)) {
(void)({ const Value t217539 = ({ const Value t217538[] = {Value(num(involved_85866))}; call(G.lim2_3961, undefined, t217538, uint32_t(1)); }); set(self, NM(3327), t217539, SITE(137467)); t217539; });
}
if (!looseEqual(wild3_85867, null)) {
(void)({ const Value t217541 = ({ const Value t217540[] = {Value(num(wild3_85867))}; call(G.lim2_3961, undefined, t217540, uint32_t(1)); }); set(self, NM(1019), t217541, SITE(137468)); t217541; });
}
if (!looseEqual(mic_85868, null)) {
(void)({ const double t217542 = double(i32(num(mic_85868)) | i32(0.0)); set(self, NM(239), Value(t217542), SITE(137469)); t217542; });
}
if (!truthy(({ const Value t217543 = self; invoke(t217543, NM(3341), SITE(137470), nullptr, uint32_t(0)); }))) {
(void)({ const Value t217544 = self; invoke(t217544, NM(2242), SITE(137471), nullptr, uint32_t(0)); });
}
return undefined;
}
// love 132253
Value w14795(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t217563 = ({ Value t217562 = G.LOVE_3951; element(t217562, ({ const Value t217561[] = {get(self, NM(907), SITE(137493))}; call(G.bodyOf_155, undefined, t217561, uint32_t(1)); })); }); !t217563.none() ? t217563 : Value(0.5); });
}
// function 132278
Value w14800(const Call& c) { (void)c;     Value v_85884 = c[0]; 
return ({ Value t217727; t217727 = get(({ const Value t217728 = get(v_85884, NM(702), SITE(137620)); if (t217728.none()) goto L217726; get(t217728, NM(127), SITE(137621)); }), NM(886), SITE(137622)); L217726: t217727; });
}
// function 133243
Value w14924(const Call& c) { (void)c;     Value e_86221 = c[0]; 
return Value(({ double t219241 = ({ double t219240 = ({ Value t219237 = ({ const Value t219233 = e_86221; ({ const Value t219234[] = {TX(1735)}; invoke(t219233, NM(6), SITE(138983), t219234, uint32_t(1)); }); }); (num(t219237) * num(({ const Value t219235 = e_86221; ({ const Value t219236[] = {Value(0.0), Value(5.0)}; invoke(t219235, NM(493), SITE(138984), t219236, uint32_t(2)); }); }))); }); (t219240 * (0.35 + (0.4 * num(({ const Value t219238 = e_86221; ({ const Value t219239[] = {Value(255.0), Value(310.0)}; invoke(t219238, NM(510), SITE(138985), t219239, uint32_t(2)); }); }))))); }); (t219241 * double(less(get(e_86221, NM(103), SITE(138986)), Value(1700.0), 0))); }));
}
// function 133281
Value w14959(const Call& c) { (void)c;     Value e_86256 = c[0]; 
return Value((({ double t219504 = ({ Value t219501 = ({ const Value t219498 = e_86256; ({ const Value t219499[] = {TX(2136), TX(13503), TX(253)}; invoke(t219498, NM(6), SITE(139113), t219499, uint32_t(3)); }); }); (num(t219501) * num(({ Value t219500 = get(e_86256, NM(437), SITE(139114)); add(t219500, Value((0.3 * num(get(e_86256, NM(3414), SITE(139115)))))); }))); }); (t219504 * num(add(Value(0.4), ({ const Value t219502 = e_86256; ({ const Value t219503[] = {Value(30.0), Value(260.0)}; invoke(t219502, NM(510), SITE(139116), t219503, uint32_t(2)); }); })))); }) * 0.8));
}
// function 133322
Value w14997(const Call& c) { (void)c;     Value e_86294 = c[0]; 
return Value((({ Value t219733 = ({ const Value t219730 = e_86294; ({ const Value t219731[] = {TX(7569), TX(320), TX(13171), TX(1735)}; invoke(t219730, NM(6), SITE(139225), t219731, uint32_t(4)); }); }); (num(t219733) * num(({ Value t219732 = get(e_86294, NM(437), SITE(139226)); add(t219732, Value((0.3 * num(get(e_86294, NM(3414), SITE(139227)))))); }))); }) * 0.8));
}
// function 133370
Value w15041(const Call& c) { Globals& G = *now_; (void)c;     Value e_86338 = c[0]; 
return Value((({ double t220099 = ({ double t220097 = ({ double t220094 = ({ Value t220092 = ({ const Value t220088 = e_86338; ({ const Value t220089[] = {TX(343)}; invoke(t220088, NM(6), SITE(139380), t220089, uint32_t(1)); }); }); (num(t220092) * (truthy(({ const Value t220090 = e_86338; ({ const Value t220091[] = {TX(289)}; invoke(t220090, NM(6), SITE(139381), t220091, uint32_t(1)); }); })) ? 0.4 : 1.0)); }); (t220094 * num(({ const Value t220093[] = {e_86338, Value(10.5), Value(21.8)}; call(G.hours_3970, undefined, t220093, uint32_t(3)); }))); }); (t220097 * num(({ const Value t220095 = e_86338; ({ const Value t220096[] = {Value(186.0), Value(238.0), Value(6.0)}; invoke(t220095, NM(510), SITE(139382), t220096, uint32_t(3)); }); }))); }); (t220099 * num(({ const Value t220098[] = {get(e_86338, NM(294), SITE(139383)), Value(15.0), Value(20.0)}; call(G.up3_3967, undefined, t220098, uint32_t(3)); }))); }) * 0.6));
}
// function 133393
Value w15063(const Call& c) { (void)c;     Value e_86360 = c[0]; 
return Value(({ double t220263 = ({ double t220262 = ({ Value t220259 = ({ const Value t220257 = e_86360; ({ const Value t220258[] = {TX(1735), TX(1681), TX(343)}; invoke(t220257, NM(6), SITE(139453), t220258, uint32_t(3)); }); }); (num(t220259) * num(get(e_86360, NM(437), SITE(139454)))); }); (t220262 * num(({ const Value t220260 = e_86360; ({ const Value t220261[] = {Value(345.0), Value(55.0)}; invoke(t220260, NM(510), SITE(139455), t220261, uint32_t(2)); }); }))); }); (t220263 * double(less(get(e_86360, NM(103), SITE(139456)), Value(1800.0), 0))); }));
}
// function 133402
Value w15071(const Call& c) { (void)c;     Value e_86368 = c[0]; 
return Value((equal(get(e_86368, NM(534), SITE(139488)), TX(1666)) ? 0.8 : (equal(get(e_86368, NM(534), SITE(139487)), TX(1857)) ? 0.2 : 0.0)));
}
// function 133545
Value w15156(const Call& c) { (void)c;     Value e_86461 = c[0]; 
return Value(({ double t220753 = ({ double t220752 = (equal(get(e_86461, NM(287), SITE(139702)), TX(11)) ? (0.02 + (0.6 * num(({ const Value t220747 = e_86461; ({ const Value t220748[] = {Value(2200.0)}; invoke(t220747, NM(346), SITE(139700), t220748, uint32_t(1)); }); })))) : (0.12 + (0.85 * num(({ const Value t220749 = e_86461; ({ const Value t220750[] = {Value(2200.0)}; invoke(t220749, NM(346), SITE(139701), t220750, uint32_t(1)); }); }))))); (t220752 * ({ double t220751 = (0.7 + (0.8 * num(get(e_86461, NM(3414), SITE(139703))))); (t220751 + (0.5 * num(get(e_86461, NM(437), SITE(139704))))); })); }); (t220753 * double(less(get(e_86461, NM(103), SITE(139705)), Value(1900.0), 0))); }));
}
// rnd5 135303
double f15450(Box* r_87308) { 
return (num((r_87308->v = Value(double(i32((Jimul(num(r_87308->v), 1664525.0) + 1013904223.0)) | i32(0.0))))) / 2147483648.0);
}
// mix 135364
Value w15457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_87353 = c[0]; 
Value f3_87354 = get(self, NM(3460), SITE(142781)); Value W6_87355 = Value(object()); bool cabin2_87356 = equal(get(self, NM(239), SITE(142782)), Value(2.0)); bool moon3_87357 = equal(get(self, NM(287), SITE(142783)), TX(1580));
double ear_87358 = (8.0 * num(get(get(self, NM(3462), SITE(142784)), NM(773), SITE(142785)))); Value level2_87359 = Value(function(w15458, "level2", 1, {Value(ear_87358), self}, 2));
if ((less(get(self, NM(308), SITE(142786)), Value(0.004), 1) && less(get(self, NM(825), SITE(142787)), Value(0.02), 1))) {
{
for (Walk t224310(get(get(self, NM(3462), SITE(142788)), NM(3418), SITE(142789))); t224310.next();) { const Value t224311 = listOf(t224310.now()); Value k_87367 = element(t224311, 0.0); Value spl_87368 = element(t224311, 1.0);
(void)({ const Value t224313 = ({ const Value t224312[] = {spl_87368}; call(level2_87359, undefined, t224312, uint32_t(1)); }); put(W6_87355, k_87367, t224313); t224313; });
}
for (Walk t224314(({ const Value t224315 = get(get(self, NM(3462), SITE(142790)), NM(3417), SITE(142791)); invoke(t224315, NM(1122), SITE(142792), nullptr, uint32_t(0)); })); t224314.next();) { Value d_87369 = t224314.now();
(void)({ Value t224321 = get(d_87369, NM(1), SITE(142797)); ({ const Value t224320 = ({ const Value t224316 = global(NM(2), SITE(142793)); ({ const Value t224317[] = {({ const Value t224318[] = {({ const Value t224319[] = {get(d_87369, NM(3442), SITE(142794))}; call(level2_87359, undefined, t224319, uint32_t(1)); })}; construct(global(NM(1021), SITE(142795)), t224318, uint32_t(1)); }), made(SHAPE(2145), {d_87369})}; invoke(t224316, NM(542), SITE(142796), t224317, uint32_t(2)); }); }); put(W6_87355, t224321, t224320); t224320; }); });
}
}
}
if (((less(get(self, NM(293), SITE(142798)), Value(0.01), 1) && !moon3_87357) && !truthy(get(self, NM(272), SITE(142799))))) {
{
double r_87370 = Jpow(num(get(self, NM(293), SITE(142800))), 0.7);
if (cabin2_87356) {
{
(void)({ const double t224323 = (num(({ const Value t224322[] = {Value((-4.0))}; call(G.db2_4002, undefined, t224322, uint32_t(1)); })) * r_87370); set(W6_87355, NM(375), Value(t224323), SITE(142801)); t224323; });
(void)({ const double t224325 = (num(({ const Value t224324[] = {Value((-14.0))}; call(G.db2_4002, undefined, t224324, uint32_t(1)); })) * r_87370); set(W6_87355, NM(293), Value(t224325), SITE(142802)); t224325; });
}
} else {
(void)({ const double t224327 = (num(({ const Value t224326[] = {Value((-8.0))}; call(G.db2_4002, undefined, t224326, uint32_t(1)); })) * r_87370); set(W6_87355, NM(293), Value(t224327), SITE(142803)); t224327; });
}
}
}
if (truthy(({ Value t224329; t224329 = ({ const Value t224330 = f3_87354; if (t224330.none()) goto L224328; get(t224330, NM(84), SITE(142804)); }); L224328: t224329; }))) {
(void)({ const double t224335 = ({ Value t224334 = ({ const Value t224331[] = {Value((truthy(get(f3_87354, NM(636), SITE(142805))) ? (-11.0) : (-17.0)))}; call(G.db2_4002, undefined, t224331, uint32_t(1)); }); (num(t224334) * num(({ const Value t224332[] = {Value(((({ Value t224333 = get(self, NM(89), SITE(142806)); (num(t224333) - num(get(f3_87354, NM(2597), SITE(142807)))); }) - 0.4) / 1.2))}; call(G.lim5_4001, undefined, t224332, uint32_t(1)); }))); }); set(W6_87355, NM(856), Value(t224335), SITE(142808)); t224335; });
}
(void)({ const Value t224336 = W6_87355; set(self, NM(1384), t224336, SITE(142809)); t224336; });
if (!truthy(({ const Value t224337 = self; invoke(t224337, NM(766), SITE(142810), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t224338 = self; invoke(t224338, NM(3207), SITE(142811), nullptr, uint32_t(0)); });
if (less(({ const Value t224340 = add(({ const Value t224339 = get(self, NM(495), SITE(142812)); truthy(t224339) ? t224339 : Value(0.0); }), dt_87353); set(self, NM(495), t224340, SITE(142813)); t224340; }), Value(0.04), 0)) {
return undefined;
}
(void)({ const double t224341 = 0.0; set(self, NM(495), Value(t224341), SITE(142814)); t224341; });
Value a2_87360 = get(get(self, NM(3374), SITE(142815)), NM(3375), SITE(142816));
Value q2_87361 = ({ const Value t224342 = get(get(self, NM(103), SITE(142817)), NM(916), SITE(142818)); truthy(t224342) ? t224342 : Value(object()); }); bool run9_87362 = (less(get(q2_87361, NM(2178), SITE(142819)), Value(0.0), 1) || equal(get(q2_87361, NM(2178), SITE(142820)), Value(true))); double loud_87363 = (run9_87362 ? ({ Value t224349 = ({ const Value t224343[] = {Value(({ Value t224346 = ({ const Value t224344 = get(q2_87361, NM(28), SITE(142821)); truthy(t224344) ? t224344 : Value(0.0); }); (num(t224346) / num(({ const Value t224345 = get(q2_87361, NM(1749), SITE(142822)); truthy(t224345) ? t224345 : Value(7000.0); }))); }))}; call(G.lim5_4001, undefined, t224343, uint32_t(1)); }); (num(t224349) * (0.25 + (0.75 * num(({ const Value t224347[] = {({ const Value t224348 = get(q2_87361, NM(2361), SITE(142823)); truthy(t224348) ? t224348 : Value(0.0); })}; call(G.lim5_4001, undefined, t224347, uint32_t(1)); }))))); }) : 0.0); double in__87364 = (equal(get(self, NM(239), SITE(142824)), Value(2.0)) ? 0.42 : 1.0);
(void)({ const Value t224350 = get(get(self, NM(901), SITE(142825)), NM(720), SITE(142826)); ({ const Value t224351[] = {Value(({ double t224354 = ({ double t224353 = (num(get(self, NM(2188), SITE(142827))) * in__87364); (t224353 * num(({ const Value t224352[] = {Value((-5.0))}; call(G.db2_4002, undefined, t224352, uint32_t(1)); }))); }); (t224354 * ((less(get(self, NM(457), SITE(142829)), Value(0.0), 1) && less(get(self, NM(457), SITE(142830)), Value(1.0), 0)) ? (0.08 + (0.92 * Jpow(num(get(self, NM(457), SITE(142828))), 0.7))) : 1.0)); })), a2_87360, Value(0.1)}; invoke(t224350, NM(3377), SITE(142831), t224351, uint32_t(3)); }); });
(void)({ const Value t224355 = get(get(self, NM(408), SITE(142832)), NM(3395), SITE(142833)); ({ const Value t224356[] = {Value((equal(get(self, NM(239), SITE(142834)), Value(2.0)) ? 1150.0 : 15500.0)), a2_87360, Value(0.12)}; invoke(t224355, NM(3377), SITE(142835), t224356, uint32_t(3)); }); });
(void)({ const Value t224357 = get(get(self, NM(2012), SITE(142836)), NM(720), SITE(142837)); ({ const Value t224358[] = {Value((({ Value t224360 = get(self, NM(308), SITE(142838)); (num(t224360) * num(({ const Value t224359[] = {Value((-4.0))}; call(G.db2_4002, undefined, t224359, uint32_t(1)); }))); }) * (1.0 - (0.45 * loud_87363)))), a2_87360, Value(0.15)}; invoke(t224357, NM(3377), SITE(142839), t224358, uint32_t(3)); }); });
for (Walk t224361(get(self, NM(1331), SITE(142840))); t224361.next();) { Value v_87371 = t224361.now();
if (truthy(({ const Value t224365 = ({ const Value t224364 = ({ const Value t224362 = get(v_87371, NM(3495), SITE(142841)); !truthy(t224362) ? t224362 : get(v_87371, NM(720), SITE(142842)); }); !truthy(t224364) ? t224364 : Value(({ Value t224363 = get(self, NM(89), SITE(142843)); less(t224363, get(v_87371, NM(1765), SITE(142844)), 1); })); }); !truthy(t224365) ? t224365 : Value(!truthy(get(v_87371, NM(1993), SITE(142845)))); }))) {
{
Value q3_87372 = ({ const Value t224366 = self; ({ const Value t224367[] = {v_87371}; invoke(t224366, NM(3492), SITE(142846), t224367, uint32_t(1)); }); }); Value N8_87373 = get(v_87371, NM(3495), SITE(142847));
if (truthy(({ const Value t224368 = get(v_87371, NM(3493), SITE(142848)); !truthy(t224368) ? t224368 : Value(less(a2_87360, Value((num(get(v_87371, NM(3493), SITE(142849))) - 0.1)), 1)); }))) {
continue;
}
(void)({ const Value t224369 = get(get(v_87371, NM(720), SITE(142850)), NM(720), SITE(142851)); ({ const Value t224370[] = {Value(({ Value t224372 = ({ const Value t224371[] = {get(q3_87372, NM(880), SITE(142852))}; call(G.db2_4002, undefined, t224371, uint32_t(1)); }); (num(t224372) * num(get(self, NM(825), SITE(142853)))); })), a2_87360, Value(0.09)}; invoke(t224369, NM(3377), SITE(142854), t224370, uint32_t(3)); }); });
(void)({ const Value t224373 = get(get(N8_87373, NM(101), SITE(142855)), NM(3395), SITE(142856)); ({ const Value t224374[] = {get(q3_87372, NM(101), SITE(142857)), a2_87360, Value(0.2)}; invoke(t224373, NM(3377), SITE(142858), t224374, uint32_t(3)); }); });
(void)({ const Value t224375 = get(get(N8_87373, NM(3494), SITE(142859)), NM(3395), SITE(142860)); ({ const Value t224376[] = {get(q3_87372, NM(101), SITE(142861)), a2_87360, Value(0.2)}; invoke(t224375, NM(3377), SITE(142862), t224376, uint32_t(3)); }); });
(void)({ Value t224378; t224378 = ({ const Value t224380 = ({ const Value t224379 = get(N8_87373, NM(304), SITE(142863)); if (t224379.none()) goto L224377; get(t224379, NM(255), SITE(142864)); }); ({ const Value t224381[] = {get(q3_87372, NM(255), SITE(142865)), a2_87360, Value(0.12)}; invoke(t224380, NM(3377), SITE(142866), t224381, uint32_t(3)); }); }); L224377: t224378; });
if (truthy(get(get(v_87371, NM(702), SITE(142867)), NM(2364), SITE(142868)))) {
(void)({ const Value t224382 = get(get(v_87371, NM(823), SITE(142869)), NM(3399), SITE(142870)); ({ const Value t224383[] = {get(q3_87372, NM(1535), SITE(142871)), a2_87360, Value(0.1)}; invoke(t224382, NM(3377), SITE(142872), t224383, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t224384 = self; ({ const Value t224385[] = {a2_87360}; invoke(t224384, NM(3504), SITE(142873), t224385, uint32_t(1)); }); });
Value n3_87365 = get(self, NM(346), SITE(142874));
(void)({ const Value t224386 = get(get(self, NM(567), SITE(142875)), NM(720), SITE(142876)); ({ const Value t224387[] = {Value((({ double t224392 = ({ Value t224391 = (truthy(get(self, NM(2190), SITE(142879))) ? ({ const Value t224388[] = {Value(({ double t224390 = ({ double t224389 = G.LOUD2_4005; (t224389 + (truthy(get(self, NM(2265), SITE(142877))) ? 6.0 : 0.0)); }); (t224390 + (33.2 * std::log10(num(get(self, NM(2190), SITE(142878)))))); }))}; call(G.db2_4002, undefined, t224388, uint32_t(1)); }) : Value(0.0)); (num(t224391) * Jpow(num(n3_87365), 1.2)); }); (t224392 * (truthy(get(self, NM(3471), SITE(142880))) ? 0.18 : 1.0)); }) / (1.0 + (run9_87362 ? (0.45 + (6.0 * loud_87363)) : 0.0)))), a2_87360, Value((run9_87362 ? 0.2 : 0.7))}; invoke(t224386, NM(3377), SITE(142881), t224387, uint32_t(3)); }); });
(void)({ const Value t224393 = get(get(self, NM(3488), SITE(142882)), NM(3395), SITE(142883)); ({ const Value t224394[] = {Value(({ Value t224396 = get(({ Value t224395 = G.HORN_4009; element(t224395, get(self, NM(287), SITE(142884))); }), NM(717), SITE(142885)); (num(t224396) * (0.3 + (0.85 * num(n3_87365)))); })), a2_87360, Value(0.3)}; invoke(t224393, NM(3377), SITE(142886), t224394, uint32_t(3)); }); });
for (Keys t224397(W6_87355); t224397.next();) { Value k_87374 = t224397.now();
if ((!truthy(element(get(self, NM(413), SITE(142887)), k_87374)) || ({ Value t224398 = get(element(get(self, NM(413), SITE(142888)), k_87374), NM(1495), SITE(142889)); less(t224398, get(self, NM(89), SITE(142890)), 0); }))) {
(void)({ const Value t224399 = self; ({ const Value t224400[] = {k_87374}; invoke(t224399, NM(3505), SITE(142891), t224400, uint32_t(1)); }); });
}
}
for (Keys t224401(get(self, NM(413), SITE(142892))); t224401.next();) { Value k_87375 = t224401.now();
{
Value b_87376 = element(get(self, NM(413), SITE(142893)), k_87375); double w_87377 = num(({ const Value t224402 = element(W6_87355, k_87375); truthy(t224402) ? t224402 : Value(0.0); })); Value dr_87378 = ({ Value t224404; t224404 = ({ const Value t224405 = element(W6_87355, k_87375); if (t224405.none()) goto L224403; get(t224405, NM(285), SITE(142894)); }); L224403: t224404; });
if (truthy(({ const Value t224406 = dr_87378; !truthy(t224406) ? t224406 : get(b_87376, NM(3495), SITE(142895)); }))) {
{
double dx_87379 = ({ Value t224407 = get(dr_87378, NM(0), SITE(142896)); (num(t224407) - num(get(get(self, NM(3462), SITE(142897)), NM(1621), SITE(142898)))); }); double d_87380 = Jmax(8.0, Jhypot(dx_87379, num(get(dr_87378, NM(298), SITE(142899))))); double q3_87381 = ({ double t224412 = ({ Value t224409 = get(get(get(self, NM(3462), SITE(142900)), NM(284), SITE(142901)), NM(294), SITE(142902)); f4222(Value(d_87380), t224409, ({ Value t224408 = G.HUMID_4012; element(t224408, get(self, NM(287), SITE(142903))); })); }); (t224412 * num(({ const Value t224410 = self; ({ const Value t224411[] = {Value(d_87380), Value(Jmod(num(get(dr_87378, NM(298), SITE(142904))), 7.0))}; invoke(t224410, NM(3491), SITE(142905), t224411, uint32_t(2)); }); }))); });
(void)({ const Value t224413 = get(get(get(b_87376, NM(3495), SITE(142906)), NM(101), SITE(142907)), NM(3395), SITE(142908)); ({ const Value t224414[] = {Value(q3_87381), a2_87360, Value(0.3)}; invoke(t224413, NM(3377), SITE(142909), t224414, uint32_t(3)); }); });
(void)({ const Value t224415 = get(get(get(b_87376, NM(3495), SITE(142910)), NM(3494), SITE(142911)), NM(3395), SITE(142912)); ({ const Value t224416[] = {Value(q3_87381), a2_87360, Value(0.3)}; invoke(t224415, NM(3377), SITE(142913), t224416, uint32_t(3)); }); });
(void)({ Value t224418; t224418 = ({ const Value t224420 = ({ const Value t224419 = get(get(b_87376, NM(3495), SITE(142914)), NM(304), SITE(142915)); if (t224419.none()) goto L224417; get(t224419, NM(255), SITE(142916)); }); ({ const Value t224421[] = {({ const Value t224422[] = {Value(({ double t224426 = (num(({ const Value t224423 = self; ({ const Value t224424[] = {Value(dx_87379), get(dr_87378, NM(298), SITE(142917))}; invoke(t224423, NM(3490), SITE(142918), t224424, uint32_t(2)); }); })) * 0.85); (t224426 * (1.0 - ({ Value t224425 = get(dr_87378, NM(64), SITE(142919)); (num(t224425) / num(add(add(Value(d_87380), get(dr_87378, NM(64), SITE(142920))), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_4001, undefined, t224422, uint32_t(3)); }), a2_87360, Value(0.2)}; invoke(t224420, NM(3377), SITE(142921), t224421, uint32_t(3)); }); }); L224417: t224418; });
if (truthy(get(dr_87378, NM(2364), SITE(142922)))) {
(void)({ const Value t224427 = get(get(get(b_87376, NM(3495), SITE(142923)), NM(283), SITE(142924)), NM(3399), SITE(142925)); ({ const Value t224428[] = {Value(({ double t224431 = ({ Value t224429 = get(dr_87378, NM(1535), SITE(142926)); (num(t224429) * G.SOUND_4004); }); (t224431 / ({ double t224430 = G.SOUND_4004; (t224430 + ((dx_87379 * num(get(dr_87378, NM(2364), SITE(142927)))) / d_87380)); })); })), a2_87360, Value(0.2)}; invoke(t224427, NM(3377), SITE(142928), t224428, uint32_t(3)); }); });
}
}
}
if ((w_87377 > 0.0)) {
(void)({ const double t224432 = 0.0; set(b_87376, NM(1748), Value(t224432), SITE(142929)); t224432; });
} else {
if (less(({ const Value t224434 = add(({ const Value t224433 = get(b_87376, NM(1748), SITE(142930)); truthy(t224433) ? t224433 : Value(0.0); }), Value(0.04)); set(b_87376, NM(1748), t224434, SITE(142931)); t224434; }), Value(2.0), 1)) {
{
(void)({ const Value t224435 = self; ({ const Value t224436[] = {k_87375, Value(0.4)}; invoke(t224435, NM(3476), SITE(142932), t224436, uint32_t(2)); }); });
continue;
}
}
}
(void)({ Value t224438; t224438 = ({ const Value t224440 = ({ const Value t224439 = get(b_87376, NM(720), SITE(142933)); if (t224439.none()) goto L224437; get(t224439, NM(720), SITE(142934)); }); ({ const Value t224441[] = {Value(w_87377), a2_87360, Value((equal(k_87375, TX(342)) ? 0.12 : 0.8))}; invoke(t224440, NM(3377), SITE(142935), t224441, uint32_t(3)); }); }); L224437: t224438; });
if (truthy(get(b_87376, NM(1392), SITE(142936)))) {
(void)({ const Value t224442 = get(b_87376, NM(1392), SITE(142937)); ({ const Value t224443[] = {Value(function(w15459, "", 2, {k_87375, b_87376, a2_87360, self}, 2))}; invoke(t224442, NM(12), SITE(142938), t224443, uint32_t(1)); }); });
}
}
}
return undefined;
}
// floor 136150
Value w15564(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87698 = c[0]; 
const Value t225369 = get(self, NM(321), SITE(143843)); needObject(t225369); Value k_87699 = get(t225369, NM(88), SITE(143844)); Value X_87700 = get(t225369, NM(300), SITE(143845)); Value g_87701 = get(get(self, NM(321), SITE(143846)), NM(33), SITE(143847));
if (less(get(self, NM(1483), SITE(143848)), Value(0.02), 1)) {
{
Value a2_87702 = ({ const Value t225370[] = {get(self, NM(3515), SITE(143849))}; call(X_87700, undefined, t225370, uint32_t(1)); }); double r_87703 = ((0.14 + (0.64 * num(get(self, NM(1483), SITE(143850))))) * num(k_87699)); double b_87704 = Jmax(1.6, ({ double t225371 = (0.055 * num(k_87699)); (t225371 * (0.5 + (0.5 * num(get(self, NM(1483), SITE(143851)))))); })); double y_87705 = (num(g_87701) - (0.055 * num(k_87699)));
(void)({ const Value t225372 = TX(13621); set(x_87698, NM(49), t225372, SITE(143852)); t225372; });
(void)({ const Value t225373 = x_87698; invoke(t225373, NM(148), SITE(143853), nullptr, uint32_t(0)); });
(void)({ const Value t225374 = x_87698; ({ const Value t225375[] = {a2_87702, Value(y_87705), Value(r_87703), Value(b_87704), Value(0.0), Value(0.0), Value(G.TAU63_4039)}; invoke(t225374, NM(170), SITE(143854), t225375, uint32_t(7)); }); });
(void)({ const Value t225376 = x_87698; ({ const Value t225377[] = {add(a2_87702, Value((r_87703 * 0.7))), Value((y_87705 + (b_87704 * 0.3))), Value((r_87703 * 0.5)), Value((b_87704 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU63_4039)}; invoke(t225376, NM(170), SITE(143855), t225377, uint32_t(7)); }); });
(void)({ const Value t225378 = x_87698; invoke(t225378, NM(74), SITE(143856), nullptr, uint32_t(0)); });
(void)({ const Value t225379 = TX(13622); set(x_87698, NM(146), t225379, SITE(143857)); t225379; });
(void)({ const double t225380 = 0.8; set(x_87698, NM(147), Value(t225380), SITE(143858)); t225380; });
(void)({ const Value t225381 = x_87698; invoke(t225381, NM(148), SITE(143859), nullptr, uint32_t(0)); });
(void)({ const Value t225382 = x_87698; ({ const Value t225383[] = {Value((num(a2_87702) - (r_87703 * 0.1))), Value((y_87705 - (b_87704 * 0.1))), Value((r_87703 * 0.6)), Value((b_87704 * 0.5)), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.7))}; invoke(t225382, NM(170), SITE(143860), t225383, uint32_t(7)); }); });
(void)({ const Value t225384 = x_87698; invoke(t225384, NM(150), SITE(143861), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(719), SITE(143862)))) {
for (Walk t225385(get(self, NM(719), SITE(143863))); t225385.next();) { const Value t225386 = listOf(t225385.now()); Value m3_87706 = element(t225386, 0.0); Value d_87707 = element(t225386, 1.0); Value side7_87708 = element(t225386, 2.0); Value wet6_87709 = element(t225386, 3.0);
(void)({ Value t225388 = ({ const Value t225387[] = {m3_87706}; call(X_87700, undefined, t225387, uint32_t(1)); }); f4237(x_87698, t225388, (num(g_87701) - ((truthy(side7_87708) ? 0.045 : 0.13) * num(k_87699))), k_87699, d_87707, wet6_87709, undefined); });
}
}
return undefined;
}
// function 136188
Value w15571(const Call& c) { (void)c;     Value v_87729 = c[0]; 
return Value(!equal(v_87729, ({ 0.0; undefined; })));
}
// function 138002
Value w15700(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_88531 = c[0]; 
return ({ const Value t227806 = ({ const Value t227803 = m3_88531; invoke(t227803, NM(3276), SITE(146033), nullptr, uint32_t(0)); }); !truthy(t227806) ? t227806 : ({ const Value t227804 = m3_88531; ({ const Value t227805[] = {Value(!!truthy(get(get(self, NM(328), SITE(146034)), NM(2236), SITE(146035))))}; invoke(t227804, NM(622), SITE(146036), t227805, uint32_t(1)); }); }); });
}
// set 138548
static Sleeper g15767(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value on13_88800 = c[0]; 
if (!truthy(on13_88800)) {
{
(void)({ const bool t228691 = false; set(self, NM(84), Value(t228691), SITE(147180)); t228691; });
(void)({ const Value t228692 = TX(26); set(self, NM(633), t228692, SITE(147181)); t228692; });
(void)({ Value t228694; t228694 = ({ const Value t228695 = global(NM(1088), SITE(147182)); const Value t228696 = get(t228695, NM(3565), SITE(147183)); if (t228696.none()) goto L228693; ({ const Value t228697[] = {Value(false)}; call(t228696, t228695, t228697, uint32_t(1)); }); }); L228693: t228694; });
(void)({ const Value t228698[] = {TX(13780), get(self, NM(1859), SITE(147185))}; call(global(NM(3566), SITE(147184)), undefined, t228698, uint32_t(2)); });
(void)({ const Value t228699[] = {TX(13781), get(self, NM(3561), SITE(147187))}; call(global(NM(3566), SITE(147186)), undefined, t228699, uint32_t(2)); });
co_return ({ const Value t228700 = self; invoke(t228700, NM(2769), SITE(147188), nullptr, uint32_t(0)); });
}
}
Value D9_88801 = get(global(NM(1088), SITE(147189)), NM(3567), SITE(147190));
if (!truthy(D9_88801)) {
co_return ({ const Value t228701 = TX(341); set(self, NM(633), t228701, SITE(147191)); t228701; });
}
if (truthy(get(D9_88801, NM(3568), SITE(147192)))) {
{
{ bool t228704 = false; Value t228703; try {
if (!equal((co_await Wait{({ const Value t228705 = D9_88801; invoke(t228705, NM(3568), SITE(147193), nullptr, uint32_t(0)); })}), TX(13782))) {
co_return ({ const Value t228706 = TX(2603); set(self, NM(633), t228706, SITE(147194)); t228706; });
}
}
 catch (Thrown& t228702) { t228704 = true; t228703 = t228702.v; } if (t228704) { 
co_return ({ const Value t228707 = TX(217); set(self, NM(633), t228707, SITE(147195)); t228707; });
} }
}
}
if (!truthy(get(self, NM(84), SITE(147196)))) {
{
(void)({ const bool t228708 = true; set(self, NM(84), Value(t228708), SITE(147197)); t228708; });
(void)({ const Value t228709 = self; invoke(t228709, NM(2769), SITE(147198), nullptr, uint32_t(0)); });
(void)({ Value t228711; t228711 = ({ const Value t228712 = global(NM(1088), SITE(147199)); const Value t228713 = get(t228712, NM(3565), SITE(147200)); if (t228713.none()) goto L228710; ({ const Value t228714[] = {Value(true)}; call(t228713, t228712, t228714, uint32_t(1)); }); }); L228710: t228711; });
(void)({ const Value t228715[] = {TX(13780), get(self, NM(1859), SITE(147202))}; call(global(NM(2215), SITE(147201)), undefined, t228715, uint32_t(2)); });
(void)({ const Value t228716[] = {TX(13781), get(self, NM(3561), SITE(147204))}; call(global(NM(2215), SITE(147203)), undefined, t228716, uint32_t(2)); });
(void)({ const Value t228717 = TX(1957); set(self, NM(633), t228717, SITE(147205)); t228717; });
(void)(co_await Wait{({ const Value t228718[] = {Value(function(w15768, "", 1, {}, 2))}; construct(global(NM(1742), SITE(147206)), t228718, uint32_t(1)); })});
if ((equal(get(self, NM(658), SITE(147207)), null) && !truthy(get(self, NM(89), SITE(147208))))) {
(void)({ const Value t228719 = TX(341); set(self, NM(633), t228719, SITE(147209)); t228719; });
}
}
}
co_return get(self, NM(633), SITE(147210));
}
Value w15767(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15767(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hit 139523
Value w15832(const Call& c) { (void)c;     Value s2_88945 = c[0]; Value p_88946 = c[1]; 
return Value(less(Value(f4367(s2_88945)), p_88946, 0));
}
// setting 139844
Value w15882(const Call& c) { (void)c;     Value car3_89050 = c[0]; 
return glue({({ const Value t229304 = ({ Value t229302; t229302 = ({ const Value t229303 = get(car3_89050, NM(328), SITE(147694)); if (t229303.none()) goto L229301; get(t229303, NM(1918), SITE(147695)); }); L229301: t229302; }); truthy(t229304) ? t229304 : Value(0.0); }), TX(1409), ({ const Value t229308 = ({ Value t229306; t229306 = ({ const Value t229307 = get(car3_89050, NM(328), SITE(147696)); if (t229307.none()) goto L229305; get(t229307, NM(1803), SITE(147697)); }); L229305: t229306; }); truthy(t229308) ? t229308 : Value(1.0); }), TX(1409), get(get(car3_89050, NM(1824), SITE(147698)), NM(9), SITE(147699))});
}
// text 140360
Value w15965(const Call& c) { (void)c;      
return TX(13839);
}
// final 140829
Value w16084(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89387 = c[0]; Value id_89388 = c[1]; Value fd_89389 = c[2]; Value t230219 = c[3]; if (t230219.undef()) t230219 = TX(2701); Value who4_89390 = t230219; 
(void)({ const Value t230220[] = {s2_89387}; call(G.free2_4282, undefined, t230220, uint32_t(1)); });
Value c2_89391 = ({ const Value t230221[] = {s2_89387, id_89388}; call(G.own7_4218, undefined, t230221, uint32_t(2)); }); Value p_89392 = ({ const Value t230222[] = {({ Value t230224; t230224 = ({ const Value t230225 = c2_89391; if (t230225.none()) goto L230223; get(t230225, NM(302), SITE(148372)); }); L230223: t230224; }), who4_89390}; call(G.finalPrice_4288, undefined, t230222, uint32_t(2)); });
(void)({ const Value t230226[] = {({ const Value t230235 = ({ const Value t230233 = ({ const Value t230230 = ({ const Value t230227 = c2_89391; !truthy(t230227) ? t230227 : Value(!truthy(get(c2_89391, NM(1804), SITE(148373)))); }); !truthy(t230230) ? t230230 : Value(({ Value t230229 = get(c2_89391, NM(901), SITE(148374)); less(t230229, ({ const Value t230228[] = {s2_89387}; call(G.stamp2_4217, undefined, t230228, uint32_t(1)); }), 2); })); }); !truthy(t230233) ? t230233 : ({ const Value t230231 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t230232[] = {Value(num(fd_89389))}; invoke(t230231, NM(401), SITE(148375), t230232, uint32_t(1)); }); }); }); !truthy(t230235) ? t230235 : Value(({ Value t230234 = get(c2_89391, NM(1811), SITE(148376)); !equal(t230234, Value(num(fd_89389))); })); }), TX(13962)}; call(G.need2_4281, undefined, t230226, uint32_t(2)); });
(void)({ const Value t230236[] = {s2_89387, p_89392}; call(G.cash_4284, undefined, t230236, uint32_t(2)); });
if (equal(who4_89390, TX(2701))) {
(void)({ const Value t230237[] = {s2_89387}; call(G.evening_4283, undefined, t230237, uint32_t(1)); });
}
(void)({ double t230238 = (-num(p_89392)); f4379(s2_89387, Value(t230238), (equal(who4_89390, TX(2701)) ? TX(2742) : TX(2755))); });
(void)({ const double t230239 = num(fd_89389); set(c2_89391, NM(1811), Value(t230239), SITE(148377)); t230239; });
return undefined;
}
// function 142377
Value w16221(const Call& c) { (void)c;     Value x_89717 = c[0]; Value y_89718 = c[1]; 
return Value(({ Value t231501 = ({ const Value t231499 = get(y_89718, NM(1863), SITE(149603)); truthy(t231499) ? t231499 : Value(0.0); }); (num(t231501) - num(({ const Value t231500 = get(x_89717, NM(1863), SITE(149604)); truthy(t231500) ? t231500 : Value(0.0); }))); }));
}
// function 142419
Value w16264(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_89762 = c.fn->held_()[0];  Value t_89787 = c[0]; Value n3_89788 = c[1]; 
return ({ const Value t231880[] = {glue({get(({ Value t231881 = G.TYRES2_4149; element(t231881, get(t_89787, NM(9), SITE(149957))); }), NM(18), SITE(149958)), TX(14391)}), listed({TX(2562), get(c2_89762, NM(1), SITE(149959)), n3_89788}), made(SHAPE(636), {glue({Value(Jround(num(get(t_89787, NM(37), SITE(149960))))), TX(14392)})})}; call(G.ch_4333, undefined, t231880, uint32_t(3)); });
}
// bank 142473
Value w16307(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89862 = c[0]; 
Value bad_89863 = ({ const Value t232129[] = {s2_89862}; call(G.hopeless_4290, undefined, t232129, uint32_t(1)); });
return made(SHAPE(2308), {TX(2793), TX(3361), glue({(truthy(get(s2_89862, NM(1851), SITE(150252))) ? glue({TX(14477), ({ const Value t232130[] = {get(get(s2_89862, NM(1851), SITE(150248)), NM(37), SITE(150249))}; call(G.money_4124, undefined, t232130, uint32_t(1)); }), TX(14478), ({ const Value t232131[] = {({ const Value t232132[] = {get(s2_89862, NM(1851), SITE(150250))}; call(G.weekly_4293, undefined, t232132, uint32_t(1)); })}; call(G.money_4124, undefined, t232131, uint32_t(1)); }), TX(14479)}) : (less(get(s2_89862, NM(861), SITE(150251)), Value(0.0), 0) ? TX(14480) : TX(14481)))}), G.SCREENS_4336, ({ Arr* t232133 = array(3); spread(t232133, ({ const Value t232134[] = {s2_89862}; call(G.base8_4337, undefined, t232134, uint32_t(1)); })); t232133->push(listed({TX(14482), ({ const Value t232135[] = {({ const Value t232136[] = {({ const Value t232137 = get(s2_89862, NM(1371), SITE(150253)); ({ const Value t232138[] = {G.worth_5957}; invoke(t232137, NM(41), SITE(150254), t232138, uint32_t(1)); }); })}; call(G.sum3_4123, undefined, t232136, uint32_t(1)); })}; call(G.money_4124, undefined, t232135, uint32_t(1)); })})); spread(t232133, ({ const Value t232143 = ({ const Value t232141 = ({ const Value t232139 = global(NM(2), SITE(150255)); ({ const Value t232140[] = {get(s2_89862, NM(1839), SITE(150256))}; invoke(t232139, NM(3), SITE(150257), t232140, uint32_t(1)); }); }); ({ const Value t232142[] = {Value(function(w16308, "", 1, {}, 2))}; invoke(t232141, NM(4), SITE(150258), t232142, uint32_t(1)); }); }); ({ const Value t232144[] = {Value(function(w16309, "", 1, {}, 2))}; invoke(t232143, NM(41), SITE(150259), t232144, uint32_t(1)); }); })); Value{t232133}; }), listed({made(SHAPE(634), {TX(14483), (less(get(s2_89862, NM(861), SITE(150260)), Value(0.0), 0) ? TX(14484) : TX(26)), ({ Arr* t232145 = array(4); spread(t232145, (less(get(s2_89862, NM(861), SITE(150265)), Value(0.0), 0) ? listed({({ const Value t232146[] = {TX(14485), listed({TX(14486)}), made(SHAPE(2309), {Value(((-num(get(s2_89862, NM(861), SITE(150261)))) + 500.0)), glue({TX(14487), ({ const Value t232147[] = {({ Value t232152 = ({ const Value t232151 = ({ Value t232149; t232149 = ({ const Value t232150 = get(s2_89862, NM(1851), SITE(150262)); if (t232150.none()) goto L232148; get(t232150, NM(37), SITE(150263)); }); L232148: t232149; }); truthy(t232151) ? t232151 : Value(0.0); }); add(t232152, Value((((-num(get(s2_89862, NM(861), SITE(150264)))) + 500.0) * 1.12))); })}; call(G.money_4124, undefined, t232147, uint32_t(1)); }), TX(2621)}), Value(true)})}; call(G.ch_4333, undefined, t232146, uint32_t(3)); })}) : Value(array()))); spread(t232145, (truthy(({ const Value t232159 = get(s2_89862, NM(1851), SITE(150271)); !truthy(t232159) ? t232159 : Value(less(get(s2_89862, NM(861), SITE(150272)), Value(0.0), 1)); })) ? ({ const Value t232157 = ({ const Value t232155 = ({ Arr* t232153 = array(1); spread(t232153, ({ const Value t232154[] = {listed({Value(500.0), Value(std::ceil(num(get(get(s2_89862, NM(1851), SITE(150266)), NM(37), SITE(150267)))))})}; construct(global(NM(161), SITE(150268)), t232154, uint32_t(1)); })); Value{t232153}; }); ({ const Value t232156[] = {Value(function(w16310, "", 1, {s2_89862}, 2))}; invoke(t232155, NM(4), SITE(150269), t232156, uint32_t(1)); }); }); ({ const Value t232158[] = {Value(function(w16311, "", 1, {s2_89862}, 2))}; invoke(t232157, NM(41), SITE(150270), t232158, uint32_t(1)); }); }) : Value(array()))); spread(t232145, (truthy(({ const Value t232163 = get(s2_89862, NM(1851), SITE(150274)); truthy(t232163) ? t232163 : Value(less(get(s2_89862, NM(861), SITE(150275)), Value(0.0), 0)); })) ? Value(array()) : ({ const Value t232161 = ({ const Value t232160[] = {s2_89862}; call(G.loanSizes_4294, undefined, t232160, uint32_t(1)); }); ({ const Value t232162[] = {Value(function(w16312, "", 1, {s2_89862}, 2))}; invoke(t232161, NM(41), SITE(150273), t232162, uint32_t(1)); }); }))); spread(t232145, (truthy(bad_89863) ? listed({({ const Value t232164[] = {TX(14488), listed({TX(2808)}), made(SHAPE(636), {TX(14489)})}; call(G.ch_4333, undefined, t232164, uint32_t(3)); })}) : Value(array()))); Value{t232145}; })}), made(SHAPE(634), {TX(14490), glue({(({ Value t232166 = get(s2_89862, NM(1894), SITE(150280)); less(t232166, ({ const Value t232165[] = {s2_89862}; call(G.stamp2_4217, undefined, t232165, uint32_t(1)); }), 1); }) ? TX(14491) : (truthy(get(s2_89862, NM(1891), SITE(150279))) ? glue({get(s2_89862, NM(1892), SITE(150276)), TX(14492), (less(get(s2_89862, NM(1892), SITE(150277)), Value(1.0), 1) ? TX(508) : TX(26)), TX(14493), Value(Jround(((Jpow(1.45, num(get(s2_89862, NM(1891), SITE(150278)))) - 1.0) * 100.0))), TX(14494)}) : TX(14495)))}), Value(array())}), made(SHAPE(659), {Value(1.0), TX(14496), ({ Value t232167 = G.LEVELNAME_4169; element(t232167, get(s2_89862, NM(537), SITE(150281))); }), TX(14497), ({ const Value t232168 = G.LEVELNAME_4169; ({ const Value t232169[] = {Value(function(w16313, "", 2, {s2_89862}, 2))}; invoke(t232168, NM(41), SITE(150282), t232169, uint32_t(1)); }); })})})});
}
// function 143335
Value w16397(const Call& c) { (void)c;   const Value c2_90053 = c.fn->held_()[0];  Value p_90054 = c[0]; 
return ({ Value t232681 = get(c2_90053, NM(283), SITE(150976)); f4605(p_90054, Value(1.3), Value(0.95), t232681, get(c2_90053, NM(89), SITE(150977)), TX(2669)); });
}
// swing2 143955
Value w16490(const Call& c) { (void)c;     Value t_90318 = c[0]; Value from3_90319 = c[1]; 
return Value((-std::cos(((num(t_90318) - num(from3_90319)) * 9.0))));
}
// tugs 143966
Value w16493(const Call& c) { Globals& G = *now_; (void)c;     Value a2_90328 = c[0]; Value b_90329 = c[1]; 
Value l_90330 = Value(array());
{ double q2_90331 = (M_PI / 14.0);
for (; ({ double t233372 = q2_90331; (t233372 < (num(b_90329) - 0.3)); }); (void)(q2_90331 = ({ double t233370 = q2_90331; (t233370 + (G.TAU58_3694 / 7.0)); }))) {
if (less(Value(q2_90331), a2_90328, 3)) {
(void)({ const Value t233373 = l_90330; ({ const Value t233374[] = {Value(q2_90331)}; invoke(t233373, NM(5), SITE(151671), t233374, uint32_t(1)); }); });
}
} }
return l_90330;
}
// star 144046
Value w16533(const Call& c) { Globals& G = *now_; (void)c;      
return G.star2_4441;
}
// kettle 144305
Value w16562(const Call& c) { (void)c;     Value p_90421 = c[0]; Value t_90422 = c[1]; Value boil_90423 = c[2]; 
double j_90424 = (truthy(boil_90423) ? (std::sin((num(t_90422) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t233579 = p_90421; ({ const Value t233580[] = {Value(j_90424), Value(0.0), Value(function(w16563, "", 1, {}, 2))}; invoke(t233579, NM(546), SITE(151815), t233580, uint32_t(3)); }); });
{ double n3_90426 = 0.0;
for (; ({ double t233582 = n3_90426; (t233582 < (truthy(boil_90423) ? 5.0 : 2.0)); }); (n3_90426 = (n3_90426 + 1.0))) {
{
Value u_90427 = ({ double t233583 = (truthy(boil_90423) ? 0.9 : 0.28); double t233584 = n3_90426; f22(t_90422, t233583, t233584, Value((truthy(boil_90423) ? 5.0 : 2.0)), undefined); });
(void)({ const Value t233585 = p_90421; ({ const Value t233586[] = {Value(({ double t233588 = (0.3 + (num(u_90427) * (truthy(boil_90423) ? 0.3 : 0.06))); (t233588 + (0.02 * std::sin(({ double t233587 = (num(t_90422) * 2.0); (t233587 + n3_90426); })))); })), Value((0.16 + (num(u_90427) * 0.42))), Value((0.025 + (num(u_90427) * 0.09))), listed({Value(236.0), Value(238.0), Value(234.0)}), Value(({ double t233589 = (truthy(boil_90423) ? 0.5 : 0.22); (t233589 * std::sin((num(u_90427) * M_PI))); }))}; invoke(t233585, NM(78), SITE(151816), t233586, uint32_t(5)); }); });
}
} }
return undefined;
}
// posts2 144662
Value w16584(const Call& c) { Globals& G = *now_; (void)c;     Value p_90491 = c[0]; Value R3_90492 = c[1]; Value deck3_90493 = c[2]; Value near11_90494 = c[3]; Value t233796 = c[4]; if (t233796.undef()) t233796 = Value(0.0); Value t_90495 = t233796; 
for (Walk t233797(listed({Value((-1.0)), Value(1.0)})); t233797.next();) { Value d_90496 = t233797.now();
{
double a2_90497 = (num(d_90496) * num(add(R3_90492, Value(0.13))));
(void)({ const Value t233798 = p_90491; ({ const Value t233799[] = {Value(a2_90497), Value(0.16), Value(0.4)}; invoke(t233798, NM(82), SITE(151924), t233799, uint32_t(3)); }); });
(void)({ const Value t233800 = p_90491; ({ const Value t233801[] = {Value((a2_90497 - 0.15)), Value(0.0), Value(0.3), Value(0.025), (truthy(near11_90494) ? TX(14683) : TX(14684))}; invoke(t233800, NM(313), SITE(151925), t233801, uint32_t(5)); }); });
(void)({ const Value t233802 = p_90491; ({ const Value t233803[] = {Value((a2_90497 - 0.08)), Value(0.0), Value(0.16), Value(2.28), (truthy(near11_90494) ? ({ const Value t233804 = p_90491; ({ const Value t233805[] = {Value((a2_90497 - 0.08)), Value(0.0), Value((a2_90497 + 0.08)), Value(0.0), listed({Value(0.0), TX(14685)}), listed({Value(0.4), TX(14686)}), listed({Value(1.0), TX(14687)})}; invoke(t233804, NM(362), SITE(151926), t233805, uint32_t(7)); }); }) : TX(14688))}; invoke(t233802, NM(313), SITE(151927), t233803, uint32_t(5)); }); });
if (truthy(near11_90494)) {
{
(void)({ const Value t233806 = p_90491; ({ const Value t233807[] = {Value((a2_90497 - 0.022)), Value(0.1), Value(0.044), Value(2.08), TX(14689), Value(0.0)}; invoke(t233806, NM(313), SITE(151928), t233807, uint32_t(6)); }); });
{ double n3_90498 = 0.0;
for (; (n3_90498 < 26.0); (n3_90498 = (n3_90498 + 1.0))) {
{
double y_90499 = (0.12 + Jmod(({ double t233809 = (n3_90498 * 0.08); (t233809 + (num(deck3_90493) * 1.7)); }), 2.04));
(void)({ const Value t233810 = p_90491; ({ const Value t233811[] = {listed({listed({Value((a2_90497 - 0.02)), Value(y_90499)}), listed({Value((a2_90497 + 0.02)), Value((y_90499 + 0.03))})}), TX(14614), Value(0.01)}; invoke(t233810, NM(330), SITE(151929), t233811, uint32_t(3)); }); });
}
} }
(void)({ const Value t233812 = p_90491; ({ const Value t233813[] = {Value((a2_90497 - 0.1)), Value((num(deck3_90493) - 0.15)), Value(0.2), Value(0.17), TX(14674), Value(1.0), Value(0.015)}; invoke(t233812, NM(313), SITE(151930), t233813, uint32_t(7)); }); });
(void)({ const Value t233814 = p_90491; ({ const Value t233815[] = {Value(a2_90497), Value(2.24), Value(0.02), G.BRASS_4430}; invoke(t233814, NM(133), SITE(151931), t233815, uint32_t(4)); }); });
}
}
}
}
if (truthy(near11_90494)) {
{
(void)({ const Value t233816 = p_90491; ({ const Value t233817[] = {Value((num(add(R3_90492, Value(0.13))) - 0.065)), Value(1.5), Value(0.13), Value(0.1), TX(13105)}; invoke(t233816, NM(313), SITE(151932), t233817, uint32_t(5)); }); });
(void)({ const Value t233818 = p_90491; ({ const Value t233819[] = {TX(14690), add(R3_90492, Value(0.13)), Value(1.555), Value(0.034), TX(3534)}; invoke(t233818, NM(89), SITE(151933), t233819, uint32_t(5)); }); });
(void)({ const Value t233820 = p_90491; ({ const Value t233821[] = {TX(14691), add(R3_90492, Value(0.13)), Value(1.515), Value(0.034), TX(3778)}; invoke(t233820, NM(89), SITE(151934), t233821, uint32_t(5)); }); });
(void)({ const Value t233822 = p_90491; ({ const Value t233823[] = {Value((((-num(R3_90492)) - 0.13) - 0.035)), Value(1.28), Value(0.07), Value(0.12), TX(5047)}; invoke(t233822, NM(313), SITE(151935), t233823, uint32_t(5)); }); });
(void)({ const Value t233824 = p_90491; ({ const Value t233825[] = {Value(((-num(R3_90492)) - 0.13)), Value(1.365), Value(0.014), TX(3971), Value(0.0)}; invoke(t233824, NM(133), SITE(151936), t233825, uint32_t(5)); }); });
(void)({ const Value t233826 = p_90491; ({ const Value t233827[] = {Value(((-num(R3_90492)) - 0.13)), Value(1.315), Value(0.014), TX(3606), Value(0.0)}; invoke(t233826, NM(133), SITE(151937), t233827, uint32_t(5)); }); });
}
}
return undefined;
}
// function 144775
Value w16597(const Call& c) { (void)c;   const Value c2_90532 = c.fn->held_()[0];  Value p_90533 = c[0]; 
return ({ Value t233896 = get(c2_90532, NM(283), SITE(151972)); f4771(p_90533, 1.05, 1.5, t233896, get(c2_90532, NM(89), SITE(151973))); });
}
// function 145211
Value w16694(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90792 = c[0]; 
const Value t234547 = c2_90792; needObject(t234547); Value P14_90793 = get(t234547, NM(99), SITE(152492)); Value w_90794 = ({ const Value t234548[] = {TX(2706), get(P14_90793, NM(562), SITE(152493))}; construct(G.Way2_4397, t234548, uint32_t(2)); });
(void)({ const Value t234559 = ({ const Value t234557 = ({ const Value t234555 = ({ const Value t234553 = ({ const Value t234551 = ({ const Value t234549 = w_90794; ({ const Value t234550[] = {Value(1.0)}; invoke(t234549, NM(117), SITE(152494), t234550, uint32_t(1)); }); }); ({ const Value t234552[] = {TX(936), Value(4.2), made(SHAPE(94), {TX(704)})}; invoke(t234551, NM(899), SITE(152495), t234552, uint32_t(3)); }); }); ({ const Value t234554[] = {TX(999), Value(2.0)}; invoke(t234553, NM(899), SITE(152496), t234554, uint32_t(2)); }); }); ({ const Value t234556[] = {TX(931), Value(2.4), made(SHAPE(97), {TX(4026), TX(3778)})}; invoke(t234555, NM(899), SITE(152497), t234556, uint32_t(3)); }); }); ({ const Value t234558[] = {TX(827), Value(1.4)}; invoke(t234557, NM(899), SITE(152498), t234558, uint32_t(2)); }); }); invoke(t234559, NM(85), SITE(152499), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_90794, NM(89), SITE(152500)), listed({listed({Value(5.6), TX(2706), TX(14748)})}), Value(array()), Value(function(w16695, "at", 1, {w_90794}, 2))});
}
// things 145264
Value w16730(const Call& c) { Globals& G = *now_; (void)c;      
return G.things18_4542;
}
// function 145938
Value w16808(const Call& c) { (void)c;   const Value p_90963 = c.fn->held_()[0];  const Value t235027 = listOf(c[0]); Value a2_90965 = element(t235027, 0.0); Value c2_90966 = element(t235027, 1.0); Value q2_90967 = element(t235027, 2.0); Value n3_90968 = c[1]; 
(void)({ const Value t235028 = p_90963; ({ const Value t235029[] = {a2_90965, Value(0.0), Value(0.18), Value(0.19), TX(5150), Value(1.0), Value(0.01)}; invoke(t235028, NM(313), SITE(152892), t235029, uint32_t(7)); }); });
(void)({ const Value t235030 = p_90963; ({ const Value t235031[] = {a2_90965, Value(0.05), Value(0.18), Value(0.09), c2_90966, Value(0.0)}; invoke(t235030, NM(313), SITE(152893), t235031, uint32_t(6)); }); });
(void)({ const Value t235032 = p_90963; ({ const Value t235033[] = {q2_90967, add(a2_90965, Value(0.09)), Value(0.075), Value(0.036), (equal(n3_90968, Value(1.0)) ? TX(3843) : TX(3888))}; invoke(t235032, NM(89), SITE(152894), t235033, uint32_t(5)); }); });
(void)({ const Value t235034 = p_90963; ({ const Value t235035[] = {listed({listed({add(a2_90965, Value(0.02)), Value(0.19)}), listed({add(a2_90965, Value(0.03)), Value(0.15)})}), c2_90966, Value(0.012)}; invoke(t235034, NM(330), SITE(152895), t235035, uint32_t(3)); }); });
return undefined;
}
// function 146458
Value w16854(const Call& c) { (void)c;     Value c2_91081 = c[0]; 
return ({ const Value t235379 = c2_91081; ({ const Value t235380[] = {TX(3491), Value(function(w16855, "", 1, {c2_91081}, 2))}; invoke(t235379, NM(2073), SITE(153116), t235380, uint32_t(2)); }); });
}
// function 146739
Value w16911(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91227 = c[0]; 
const Value t235824 = c2_91227; needObject(t235824); Value P14_91228 = get(t235824, NM(99), SITE(153455)); double x_91229 = (num(get(P14_91228, NM(562), SITE(153456))) - 0.82); Value g_91230 = ({ const Value t235825[] = {TX(4050), ({ const Value t235826[] = {P14_91228}; call(G.door3_4547, undefined, t235826, uint32_t(1)); })}; construct(G.Way2_4397, t235825, uint32_t(2)); }); Value h4_91231 = ({ const Value t235827[] = {TX(2701), get(P14_91228, NM(562), SITE(153457))}; construct(G.Way2_4397, t235827, uint32_t(2)); });
(void)({ const Value t235830 = ({ const Value t235828 = g_91230; ({ const Value t235829[] = {Value(x_91229), Value(0.8)}; invoke(t235828, NM(895), SITE(153458), t235829, uint32_t(2)); }); }); ({ const Value t235831[] = {Value(1.0)}; invoke(t235830, NM(117), SITE(153459), t235831, uint32_t(1)); }); });
Value t0_91232 = get(g_91230, NM(89), SITE(153460));
(void)({ const Value t235839 = ({ const Value t235836 = ({ const Value t235834 = ({ const Value t235832 = g_91230; ({ const Value t235833[] = {TX(952), Value(3.2)}; invoke(t235832, NM(899), SITE(153461), t235833, uint32_t(2)); }); }); ({ const Value t235835[] = {TX(215), Value(2.6)}; invoke(t235834, NM(899), SITE(153462), t235835, uint32_t(2)); }); }); ({ const Value t235837[] = {({ const Value t235838[] = {P14_91228}; call(G.door3_4547, undefined, t235838, uint32_t(1)); }), Value(0.9)}; invoke(t235836, NM(895), SITE(153463), t235837, uint32_t(2)); }); }); ({ const Value t235840[] = {Value(1.0)}; invoke(t235839, NM(85), SITE(153464), t235840, uint32_t(1)); }); });
(void)({ const Value t235851 = ({ const Value t235849 = ({ const Value t235847 = ({ const Value t235845 = ({ const Value t235843 = ({ const Value t235841 = h4_91231; ({ const Value t235842[] = {Value(1.0)}; invoke(t235841, NM(117), SITE(153465), t235842, uint32_t(1)); }); }); ({ const Value t235844[] = {TX(4075), add(t0_91232, Value(0.4))}; invoke(t235843, NM(899), SITE(153466), t235844, uint32_t(2)); }); }); ({ const Value t235846[] = {Value((-1.0))}; invoke(t235845, NM(117), SITE(153467), t235846, uint32_t(1)); }); }); ({ const Value t235848[] = {TX(937), Value(1.2)}; invoke(t235847, NM(899), SITE(153468), t235848, uint32_t(2)); }); }); ({ const Value t235850[] = {TX(208), Value(3.0)}; invoke(t235849, NM(899), SITE(153469), t235850, uint32_t(2)); }); }); invoke(t235851, NM(85), SITE(153470), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {({ const Value t235852[] = {g_91230, h4_91231}; call(G.longest_4398, undefined, t235852, uint32_t(2)); }), listed({listed({add(t0_91232, Value(1.0)), TX(4050), (truthy(Jmod(num(get(c2_91227, NM(304), SITE(153471))), 2.0)) ? TX(14900) : TX(14901))})}), Value(array()), Value(function(w16912, "at", 1, {h4_91231, g_91230}, 2))});
}
// plan 147058
Value w16957(const Call& c) { (void)c;     Value i_91328 = c[0]; Value wide3_91329 = c[1]; Value G14_91330 = c[2]; Value q2_91331 = c[3]; 
Value c2_91332 = get(G14_91330, NM(127), SITE(153644));
return made(SHAPE(2370), {Value(array()), Value(object()), Value((num(c2_91332) - 1.6)), add(c2_91332, Value(1.6)), c2_91332, add(c2_91332, Value(1.2)), Value((num(c2_91332) - 1.6))});
}
// function 147089
Value w16967(const Call& c) { (void)c;   const Value u_91350 = c.fn->held_()[0];  Value p_91351 = c[0]; 
return ({ const Value t236231 = p_91351; ({ const Value t236232[] = {Value(0.0), Value(0.0), Value(0.006), glue({TX(14964), Value((0.5 * std::sin((num(u_91350) * M_PI)))), TX(43)}), Value(0.0)}; invoke(t236231, NM(133), SITE(153692), t236232, uint32_t(5)); }); });
}
// function 147312
Value w17009(const Call& c) { (void)c;   const Value who4_91497 = c.fn->held_()[0];  Value l_91505 = c[0]; Value n3_91506 = c[1]; 
return listed({Value((1.6 + (num(n3_91506) * 3.4))), who4_91497, l_91505});
}
// ghost 147410
Value w17029(const Call& c) { (void)c;     Value d_91529 = c[0]; Value G14_91530 = c[1]; Value t236653 = c[2]; if (t236653.undef()) t236653 = Value(0.0); Value pitch_91531 = t236653; Value t236654 = c[3]; if (t236654.undef()) t236654 = Value(0.0); Value dx_91532 = t236654; Value t236655 = c[4]; if (t236655.undef()) t236655 = Value(0.0); Value j_91533 = t236655; Value t236656 = c[5]; if (t236656.undef()) t236656 = Value(object()); Value o_91534 = t236656; 
return Value(function(w17030, "", 1, {d_91529, o_91534, dx_91532, G14_91530, pitch_91531, j_91533}, 2));
}
// hose 147941
Value w17063(const Call& c) { (void)c;     Value m3_91634 = c[0]; Value to_91635 = c[1]; Value y_91636 = c[2]; Value col_91637 = c[3]; 
return Value(function(w17064, "", 1, {m3_91634, col_91637, to_91635, y_91636}, 2));
}
// S23 148786
Value w17094(const Call& c) { Globals& G = *now_; (void)c;     Value t_91715 = c[0]; Value a2_91716 = c[1]; Value b_91717 = c[2]; 
return ({ const Value t236925[] = {Value(({ double t236926 = (num(t_91715) - num(a2_91716)); (t236926 / (num(b_91717) - num(a2_91716))); }))}; call(G.ease18_4639, undefined, t236925, uint32_t(1)); });
}
// function 149084
Value w17183(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91963 = c[0]; 
const Value t237557 = c2_91963; needObject(t237557); Value P14_91964 = get(t237557, NM(99), SITE(154613)); Value G14_91965 = get(t237557, NM(540), SITE(154614)); double a2_91966 = (num(get(G14_91965, NM(171), SITE(154615))) - 0.12); Value b_91967 = add(get(G14_91965, NM(646), SITE(154616)), Value(0.1)); Value k_91968 = ({ const Value t237558[] = {TX(955), Value((num(get(P14_91964, NM(37), SITE(154617))) - 0.5))}; construct(G.Way2_4397, t237558, uint32_t(2)); });
(void)({ const Value t237563 = ({ const Value t237561 = ({ const Value t237559 = k_91968; ({ const Value t237560[] = {Value(a2_91966), Value(1.4)}; invoke(t237559, NM(895), SITE(154618), t237560, uint32_t(2)); }); }); ({ const Value t237562[] = {Value(1.0)}; invoke(t237561, NM(117), SITE(154619), t237562, uint32_t(1)); }); }); ({ const Value t237564[] = {TX(800), Value(1.0)}; invoke(t237563, NM(899), SITE(154620), t237564, uint32_t(2)); }); });
Value t0_91969 = get(k_91968, NM(89), SITE(154621));
(void)({ const Value t237567 = ({ const Value t237565 = k_91968; ({ const Value t237566[] = {b_91967, Value(0.95)}; invoke(t237565, NM(895), SITE(154622), t237566, uint32_t(2)); }); }); ({ const Value t237568[] = {Value((-1.0))}; invoke(t237567, NM(117), SITE(154623), t237568, uint32_t(1)); }); });
Value t1_91970 = get(k_91968, NM(89), SITE(154624));
(void)({ const Value t237573 = ({ const Value t237571 = ({ const Value t237569 = k_91968; ({ const Value t237570[] = {TX(800), Value(2.8)}; invoke(t237569, NM(899), SITE(154625), t237570, uint32_t(2)); }); }); ({ const Value t237572[] = {Value((num(get(P14_91964, NM(37), SITE(154626))) - 0.5)), Value(1.6)}; invoke(t237571, NM(895), SITE(154627), t237572, uint32_t(2)); }); }); ({ const Value t237574[] = {Value(1.0)}; invoke(t237573, NM(85), SITE(154628), t237574, uint32_t(1)); }); });
return made(SHAPE(2340), {get(k_91968, NM(89), SITE(154629)), listed({listed({add(t1_91970, Value(0.5)), TX(955), TX(15068)})}), Value(array()), Value(function(w17184, "at", 1, {k_91968, t0_91969, t1_91970, Value(a2_91966)}, 2))});
}
// function 149972
Value w17307(const Call& c) { (void)c;     Value id_92286 = c[0]; Value n3_92287 = c[1]; 
return made(SHAPE(2418), {id_92286, Value((truthy(n3_92287) ? 38.0 : 8.5))});
}
// function 150118
Value w17330(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_92336 = c.fn->held_()[0];   
return ({ Value t238870 = get(s2_92336, NM(89), SITE(155841)); add(t238870, get(self, NM(3713), SITE(155842))); });
}
// h 150153
Value w17338(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t238914 = ({ const Value t238913 = ({ Value t238908; t238908 = ({ const Value t238909 = get(self, NM(283), SITE(155891)); if (t238909.none()) goto L238907; get(t238909, NM(103), SITE(155892)); }); L238907: t238908; }); truthy(t238913) ? t238913 : ({ Value t238911; t238911 = ({ const Value t238912 = get(self, NM(326), SITE(155893)); if (t238912.none()) goto L238910; element(t238912, 1.0); }); L238910: t238911; }); }); truthy(t238914) ? t238914 : Value(0.0); });
}
// play 150641
Value w17440(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value next3_92654 = c[0]; Value id_92655 = c[1]; Value room7_92656 = c[2]; Value act5_92657 = c[3]; Value o_92658 = c[4]; 
return ({ const Value t239917 = global(NM(2), SITE(156899)); ({ const Value t239918[] = {Value(function(w17441, "", 0, {room7_92656, next3_92654, id_92655, act5_92657, o_92658, self}, 2)), made(SHAPE(2443), {Value(num(id_92655)), room7_92656, act5_92657, o_92658})}; invoke(t239917, NM(542), SITE(156900), t239918, uint32_t(2)); }); });
}
// function 150876
Value w17481(const Call& c) { (void)c;     Value p3_92773 = c[0]; 
(void)({ const Value t240190 = p3_92773; ({ const Value t240191[] = {Value(0.0), Value(0.1), Value(0.13), TX(2477)}; invoke(t240190, NM(133), SITE(157146), t240191, uint32_t(4)); }); });
(void)({ const Value t240192 = p3_92773; ({ const Value t240193[] = {Value(0.0), Value(0.1), Value(0.06), TX(2464)}; invoke(t240192, NM(133), SITE(157147), t240193, uint32_t(4)); }); });
return undefined;
}
// function 151924
Value w17636(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_93289 = c.fn->held_()[0];  Value a2_93294 = c[0]; Value n3_93295 = c[1]; 
Value o_93296 = ({ const Value t241367 = G.lot3_4791; ({ const Value t241368[] = {c2_93289, n3_93295}; invoke(t241367, NM(84), SITE(157867), t241368, uint32_t(2)); }); });
return (less(o_93296, Value(0.01), 0) ? Value(array()) : listed({listed({a2_93294, Value(3.6), Value(2.6), Value(2.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(o_93296)))}), listed({Value((num(a2_93294) - 0.3)), Value(0.7), Value(3.0), Value(1.9), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.78 * num(o_93296)))}), listed({a2_93294, Value((-0.6)), Value(2.7), Value(0.75), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.6 * num(o_93296)))})}));
}
// box 152041
Value w17648(const Call& c) { (void)c;     Value v_93345 = c[0]; 
return listed({Value((((-num(v_93345)) / 2.0) - 0.5)), Value(((num(v_93345) / 2.0) + 1.8))});
}
// function 153036
Value w17766(const Call& c) { (void)c;   const Value b_93858 = c.fn->held_()[0]; const double h4_93854 = num(c.fn->held_()[1]); Box* z_93888 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th_93852 = num(c.fn->held_()[3]); const double rot_93855 = num(c.fn->held_()[4]);  Value p_93889 = c[0]; 
return ({ const Value t243092 = p_93889; ({ const Value t243093[] = {Value(0.0), Value(0.0), Value(function(w17767, "", 1, {b_93858, Value(h4_93854), Value(reinterpret_cast<uint64_t>(z_93888), 0), Value(th_93852)}, 2)), Value(rot_93855)}; invoke(t243092, NM(546), SITE(159293), t243093, uint32_t(4)); }); });
}
// function 153068
Value w17776(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value u_93909 = c.fn->held_()[0];  Value p2_93948 = c[0]; 
(void)({ const Value t243166 = ({ const Value t243165[] = {p2_93948, G.NAME_4824, u_93909, TX(15520), Value(0.0026)}; call(G.inked_4822, undefined, t243165, uint32_t(5)); }); set(self, NM(365), t243166, SITE(159327)); t243166; });
return undefined;
}
// function 154362
Value w17949(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94630 = c[0]; 
return ({ const Value t244896[] = {p3_94630, Value(0.0), Value(0.0), Value(function(w17950, "", 0, {}, 2))}; call(G.px2_4761, undefined, t244896, uint32_t(4)); });
}
// heardrival 154373
Value w17953(const Call& c) { (void)c;     Value q2_94634 = c[0]; 
return made(SHAPE(2496), {TX(674), Value(9.4), Value(8.0), listed({TX(3061), Value(8.4), Value(18.4)}), listed({Value(208.0), Value(200.0), Value(204.0)}), listed({listed({Value(3.0), Value(1.5), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4115), Value((-8.0)), Value(0.3)}), listed({Value(3.0), TX(4307), Value((-15.0)), Value(0.7), Value(0.9)}), listed({Value(5.4), TX(743), Value((-15.0)), Value(0.3)})}), Value(function(w17954, "live", 2, {q2_94634}, 2))});
}
// back 154513
Value w17981(const Call& c) { Globals& G = *now_; (void)c;     Value p_94702 = c[0]; 
(void)({ const Value t245007[] = {p_94702, Value(1.5), Value(0.42)}; call(G.board8_4908, undefined, t245007, uint32_t(3)); });
(void)({ const double t245008 = 0.4; set(get(p_94702, NM(0), SITE(160412)), NM(72), Value(t245008), SITE(160413)); t245008; });
(void)({ const Value t245009 = p_94702; ({ const Value t245010[] = {Value(0.27), Value(0.27), Value(0.042), Value(0.3), Value(5.9), TX(5893), Value(0.006)}; invoke(t245009, NM(162), SITE(160414), t245010, uint32_t(7)); }); });
(void)({ const double t245011 = 1.0; set(get(p_94702, NM(0), SITE(160415)), NM(72), Value(t245011), SITE(160416)); t245011; });
(void)({ const Value t245012 = p_94702; ({ const Value t245013[] = {Value(1.27), Value(0.1), Value(function(w17982, "", 1, {}, 2))}; invoke(t245012, NM(546), SITE(160417), t245013, uint32_t(3)); }); });
(void)({ const Value t245014 = p_94702; ({ const Value t245015[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.3), Value(0.055)}), listed({Value(0.4), Value(0.07)})}), TX(3874), Value(0.004)}; invoke(t245014, NM(330), SITE(160418), t245015, uint32_t(3)); }); });
(void)({ const Value t245016 = p_94702; ({ const Value t245017[] = {Value(0.4), Value(0.07), Value(function(w17983, "", 1, {}, 2)), Value(0.25)}; invoke(t245016, NM(546), SITE(160419), t245017, uint32_t(4)); }); });
return undefined;
}
// over 154864
Value w18039(const Call& c) { (void)c;     Value p_94843 = c[0]; 
(void)({ const Value t245462 = p_94843; ({ const Value t245463[] = {Value(0.62), Value(1.04), Value(0.8), listed({Value(255.0), Value(228.0), Value(170.0)}), Value(0.55)}; invoke(t245462, NM(78), SITE(160600), t245463, uint32_t(5)); }); });
(void)({ const Value t245464 = p_94843; ({ const Value t245465[] = {Value(0.68), Value(1.04), Value(0.05), TX(15792), Value(0.0)}; invoke(t245464, NM(133), SITE(160601), t245465, uint32_t(5)); }); });
return undefined;
}
// function 155180
Value w18094(const Call& c) { Globals& G = *now_; (void)c;   const double H5_94979 = num(c.fn->held_()[0]);  Value p3_94991 = c[0]; 
(void)({ const Value t245910 = p3_94991; ({ const Value t245911[] = {TX(15858), Value(0.078), Value((H5_94979 - 0.05)), Value(0.019), TX(15857)}; invoke(t245910, NM(89), SITE(160749), t245911, uint32_t(5)); }); });
(void)({ const Value t245912 = p3_94991; ({ const Value t245913[] = {Value(0.078), Value(0.245), Value(function(w18095, "", 1, {}, 2)), Value(0.12)}; invoke(t245912, NM(546), SITE(160750), t245913, uint32_t(4)); }); });
(void)({ const Value t245914[] = {p3_94991, Value(0.015), Value(0.2), Value(0.13), Value(18.0)}; call(G.lines_4910, undefined, t245914, uint32_t(5)); });
(void)({ const Value t245915 = p3_94991; ({ const Value t245916[] = {Value(0.165), Value(0.1), Value(0.24), Value(0.2), TX(15859), TX(15860), Value(0.0), Value(0.0025)}; invoke(t245915, NM(313), SITE(160751), t245916, uint32_t(8)); }); });
(void)({ const Value t245917 = p3_94991; ({ const Value t245918[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.1)}), listed({Value(0.405), Value(0.3)}), listed({Value(0.165), Value(0.3)})}), Value(0.0), TX(15861), Value(0.002)}; invoke(t245917, NM(702), SITE(160752), t245918, uint32_t(4)); }); });
(void)({ const Value t245919 = p3_94991; ({ const Value t245920[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.3)})}), TX(15862), Value(0.002)}; invoke(t245919, NM(330), SITE(160753), t245920, uint32_t(3)); }); });
(void)({ const Value t245921 = p3_94991; ({ const Value t245922[] = {listed({listed({Value(0.165), Value(0.3)}), listed({Value(0.405), Value(0.1)})}), TX(15862), Value(0.002)}; invoke(t245921, NM(330), SITE(160754), t245922, uint32_t(3)); }); });
(void)({ const Value t245923 = p3_94991; ({ const Value t245924[] = {Value(0.215), Value(0.182), Value(0.14), Value(0.036), TX(15859), Value(0.0)}; invoke(t245923, NM(313), SITE(160755), t245924, uint32_t(6)); }); });
(void)({ const Value t245925 = p3_94991; ({ const Value t245926[] = {TX(15863), Value(0.285), Value(0.192), Value(0.026), TX(15864), TX(34), Value(500.0)}; invoke(t245925, NM(89), SITE(160756), t245926, uint32_t(7)); }); });
(void)({ const Value t245927[] = {p3_94991, Value(0.165), Value(0.085), Value(0.24), Value(4.0)}; call(G.lines_4910, undefined, t245927, uint32_t(5)); });
(void)({ const Value t245928 = p3_94991; ({ const Value t245929[] = {TX(15865), Value(0.285), Value((H5_94979 - 0.05)), Value(0.024), TX(15857)}; invoke(t245928, NM(89), SITE(160757), t245929, uint32_t(5)); }); });
(void)({ const Value t245930 = p3_94991; ({ const Value t245931[] = {TX(15866), Value(0.463), Value((H5_94979 - 0.05)), Value(0.019), TX(15857)}; invoke(t245930, NM(89), SITE(160758), t245931, uint32_t(5)); }); });
(void)({ const Value t245932 = p3_94991; ({ const Value t245933[] = {TX(15867), Value(0.0), TX(15868), Value(0.004)}; invoke(t245932, NM(285), SITE(160759), t245933, uint32_t(4)); }); });
{ double i_94994 = 0.0;
for (; (i_94994 < 19.0); (i_94994 = (i_94994 + 1.0))) {
{
(void)({ const Value t245935 = p3_94991; ({ const Value t245936[] = {Value(0.42), Value((0.28 - (i_94994 * 0.0125))), Value(0.03), Value(0.0045), TX(15869), Value(0.0)}; invoke(t245935, NM(313), SITE(160760), t245936, uint32_t(6)); }); });
(void)({ const Value t245937 = p3_94991; ({ const Value t245938[] = {Value(0.462), Value((0.28 - (i_94994 * 0.0125))), Value(0.044), Value(0.0045), (truthy(Jmod(i_94994, 2.0)) ? TX(15870) : TX(15871)), Value(0.0)}; invoke(t245937, NM(313), SITE(160761), t245938, uint32_t(6)); }); });
}
} }
return undefined;
}
// lands 155444
Value w18146(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_95093 = get(G.Runs_4349, NM(916), SITE(161057));
if (truthy(r_95093)) {
(void)({ const Value t246243[] = {get(r_95093, NM(877), SITE(161058)), get(r_95093, NM(287), SITE(161059))}; call(G.useLands_4267, undefined, t246243, uint32_t(2)); });
}
return undefined;
}
// function 155755
Value w18192(const Call& c) { (void)c;     Value c2_95186 = c[0]; 
return Value(!truthy(get(c2_95186, NM(1818), SITE(161645))));
}
// function 155835
Value w18234(const Call& c) { (void)c;     Value g_95274 = c[0]; 
return get(g_95274, NM(1843), SITE(161970));
}
// paced 156279
Value w18331(const Call& c) { (void)c;     Value g_95447 = c[0]; Value k_95448 = c[1]; 
return (equal(k_95448, Value(1.0)) ? g_95447 : ({ const Value t247584 = global(NM(319), SITE(162518)); ({ const Value t247585[] = {made(SHAPE(14), {Value((std::floor(((num(lengthOf(g_95447, SITE(162519))) - 1.0) / num(k_95448))) + 1.0))}), Value(function(w18332, "", 2, {g_95447, k_95448}, 2))}; invoke(t247584, NM(320), SITE(162520), t247585, uint32_t(2)); }); }));
}
// road 157237
Value w18470(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(16341), (truthy(get(G.tour_5121, NM(2236), SITE(163239))) ? glue({TX(16342), (truthy(get(G.tour_5121, NM(2263), SITE(163237))) ? TX(35) : TX(32)), TX(16343), (truthy(get(G.tour_5121, NM(2263), SITE(163238))) ? TX(35) : TX(32)), TX(16344)}) : TX(16345)), TX(15924), (truthy(call(G.burnHow_4971, undefined, nullptr, uint32_t(0))) ? glue({TX(15923), call(G.burnHow_4971, undefined, nullptr, uint32_t(0)), TX(15924)}) : TX(26)), (truthy(get(G.S36_4958, NM(2158), SITE(163244))) ? TX(26) : ({ const Value t248363[] = {TX(16346), TX(16347), G.LANDS4_4082, get(get(G.tour_5121, NM(328), SITE(163240)), NM(287), SITE(163241)), ({ Value t248364 = G.LINES5_4083; element(t248364, get(get(G.tour_5121, NM(328), SITE(163242)), NM(287), SITE(163243))); })}; call(G.ask_5090, undefined, t248363, uint32_t(5)); })), (truthy(get(G.S36_4958, NM(2158), SITE(163248))) ? TX(26) : glue({TX(16348), ({ const Value t248365[] = {TX(16349), ({ const Value t248367 = ({ Value t248366 = G.GO3_4084; element(t248366, get(get(G.tour_5121, NM(328), SITE(163245)), NM(287), SITE(163246))); }); ({ const Value t248368[] = {Value(function(w18471, "", 1, {}, 2))}; invoke(t248367, NM(41), SITE(163247), t248368, uint32_t(1)); }); }), null}; call(G.pick6_5089, undefined, t248365, uint32_t(3)); })})), ({ const Value t248369[] = {TX(16350), TX(16351), listed({TX(16287), TX(16288)}), get(get(G.tour_5121, NM(328), SITE(163249)), NM(686), SITE(163250))}; call(G.ask_5090, undefined, t248369, uint32_t(4)); }), ({ const Value t248370[] = {TX(16352), TX(16353), listed({TX(16287), TX(16354), TX(16355)}), get(get(G.tour_5121, NM(328), SITE(163251)), NM(513), SITE(163252)), TX(16356)}; call(G.ask_5090, undefined, t248370, uint32_t(5)); }), (truthy(get(G.S36_4958, NM(2158), SITE(163253))) ? TX(26) : TX(16357))});
}
// function 157594
Value w18546(const Call& c) { (void)c;     Value e_95687 = c[0]; 
if (truthy(get(get(get(e_95687, NM(3298), SITE(163714)), NM(2224), SITE(163715)), NM(2213), SITE(163716)))) {
(void)f5408(num(get(get(get(e_95687, NM(3298), SITE(163717)), NM(2224), SITE(163718)), NM(2213), SITE(163719))));
}
return undefined;
}
// levelName 157758
Value w18573(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248950[] = {get(G.S36_4958, NM(537), SITE(163767)), call(G.ruled_5002, undefined, nullptr, uint32_t(0))}; call(G.levelName_280, undefined, t248950, uint32_t(2)); });
}
// talk 157784
Value w18592(const Call& c) { Globals& G = *now_; (void)c;     Value st4_95717 = c[0]; Value id_95718 = c[1]; 
return f5251(get(G.host3_4939, NM(3374), SITE(163817)), st4_95717, id_95718);
}
// hint2 158007
Value w18660(const Call& c) { Globals& G = *now_; (void)c;     Value e_95752 = c[0]; Value a2_95753 = c[1]; 
Value n3_95754 = (truthy(a2_95753) ? ({ const Value t249207 = G.pad_5144; ({ const Value t249208[] = {element(get(G.pad_5144, NM(41), SITE(163965)), a2_95753)}; invoke(t249207, NM(18), SITE(163966), t249208, uint32_t(1)); }); }) : TX(26));
if (!equal(get(get(e_95752, NM(2224), SITE(163967)), NM(253), SITE(163968)), n3_95754)) {
(void)({ const Value t249209 = n3_95754; set(get(e_95752, NM(2224), SITE(163969)), NM(253), t249209, SITE(163970)); t249209; });
}
return undefined;
}
void endOf48() {}
extern const Place PLACES48[] = {{(const void*)w129, "figure.js:198 fiddle"},
{(const void*)f157, "lineup.js:11 y"},
{(const void*)w220, "leafwork.js:28 function"},
{(const void*)w277, "waterface.js:32 function"},
{(const void*)f287, "germanyview.js:11 r"},
{(const void*)f327, "alpsview.js:13 chalet"},
{(const void*)f356, "germanyland.js:80 dim6"}, {(const void*)w356, "germanyland.js:80 dim6"},
{(const void*)f445, "road.js:23 order3"},
{(const void*)w527, "road.js:211 heading"},
{(const void*)w657, "wildkin.js:20 veil"},
{(const void*)w684, "roadbeasts.js:46 function"},
{(const void*)f788, "restplace.js:36 show3"},
{(const void*)w792, "restplace.js:38 function"},
{(const void*)w798, "restplace.js:40 function"},
{(const void*)w811, "restplace.js:50 function"},
{(const void*)w861, "stationlocal.js:64 function"},
{(const void*)w872, "stationlocal.js:70 function"},
{(const void*)w996, "stationlocal.js:147 function"},
{(const void*)w1055, "stationwild.js:20 when"},
{(const void*)w1206, "stationrest.js:54 function"},
{(const void*)w1214, "stationrest.js:58 function"},
{(const void*)w1215, "stationrest.js:58 function"},
{(const void*)g1298, "stationmoonrest.js:41 function"}, {(const void*)w1298, "stationmoonrest.js:41 function"},
{(const void*)w1394, "stationmoon.js:35 function"},
{(const void*)f1399, "stationway.js:19 put5"},
{(const void*)f1540, "carart.js:1242 f3"},
{(const void*)w1626, "carart.js:1463 function"},
{(const void*)w1636, "roadcut.js:18 function"},
{(const void*)f1660, "groundwork.js:8 groundwork"},
{(const void*)f1765, "roadpaint.js:96 crossings"},
{(const void*)w1777, "cloudpaint.js:30 function"},
{(const void*)f1855, "light.js:119 mul"},
{(const void*)f1893, "roadview.js:225 rainbow"},
{(const void*)f1912, "roadview.js:319 hi"},
{(const void*)f1969, "roadview.js:413 on13"},
{(const void*)w2188, "roadview.js:531 function"},
{(const void*)f2252, "stamps.js:62 sum5"},
{(const void*)f2378, "asiaview.js:409 cables"},
{(const void*)w2453, "japantokyo.js:104 function"},
{(const void*)w2534, "japantokyo.js:223 function"},
{(const void*)f2581, "moontown.js:146 lanterns"},
{(const void*)w2655, "mooncity.js:110 function"},
{(const void*)w2660, "mooncity.js:113 function"},
{(const void*)w2700, "mooncity.js:150 function"},
{(const void*)w2776, "mooncity.js:248 function"},
{(const void*)f2826, "moonrest.js:30 canopy"}, {(const void*)w2826, "moonrest.js:30 canopy"},
{(const void*)f2834, "dreamview.js:21 pet"},
{(const void*)w3028, "form3.js:118 function"},
{(const void*)f3214, "alpsland.js:70 P14"},
{(const void*)w3223, "nevadaview.js:74 function"},
{(const void*)w3241, "nevadaview.js:117 function"},
{(const void*)w3272, "nevadaview.js:323 function"},
{(const void*)w3818, "japanlittles.js:23 function"},
{(const void*)w3863, "skin.js:27 function"},
{(const void*)w3868, "skin.js:30 function"},
{(const void*)f3920, "solid.js:39 wideH"}, {(const void*)w3920, "solid.js:39 wideH"},
{(const void*)w3926, "solid.js:46 function"},
{(const void*)w3942, "solid.js:59 function"},
{(const void*)f3995, "solid.js:82 P14"},
{(const void*)w4016, "solid.js:111 function"},
{(const void*)w4284, "builder.js:119 function"},
{(const void*)w4285, "builder.js:119 function"},
{(const void*)w4341, "builder.js:56 dream"},
{(const void*)w4432, "career.js:383 function"},
{(const void*)w4574, "career.js:842 function"},
{(const void*)w4655, "shoprudy.js:40 function"},
{(const void*)w4711, "shopunder.js:28 function"},
{(const void*)w4751, "shopollie.js:65 function"},
{(const void*)w4753, "shopollie.js:66 function"},
{(const void*)f4784, "shopollie.js:127 idle2"}, {(const void*)w4784, "shopollie.js:127 idle2"},
{(const void*)f4804, "shopollie.js:152 engine2"}, {(const void*)w4804, "shopollie.js:152 engine2"},
{(const void*)w4897, "shophome.js:64 function"},
{(const void*)f4916, "shophome.js:107 extras3"}, {(const void*)w4916, "shophome.js:107 extras3"},
{(const void*)w4966, "shopshed.js:141 shedBlown"},
{(const void*)w5010, "shopshed.js:208 fx"},
{(const void*)w5016, "shopshed.js:219 function"},
{(const void*)w5086, "shopshed.js:280 function"},
{(const void*)f5208, "shopacts.js:119 rub"},
{(const void*)f5352, "shopfilm.js:59 keep2"},
{(const void*)w5368, "main.js:64 function"},
{(const void*)w5397, "main.js:191 function"},
{(const void*)w5441, "shim.js:2 contains"},
{(const void*)w5476, "report.js:31 mark"},
{(const void*)w5480, "report.js:37 function"},
{(const void*)w5561, "motion.js:116 near"},
{(const void*)w5648, "draw.js:171 lines"},
{(const void*)f5694, "dials2.js:10 mph"},
{(const void*)w5743, "dials2.js:138 function"},
{(const void*)w5858, "dials2.js:416 live"},
{(const void*)f5912, "dials.js:82 shape11"},
{(const void*)w6007, "dials.js:316 back"},
{(const void*)w6022, "dials.js:336 live"},
{(const void*)w6067, "dials.js:381 live"},
{(const void*)w6078, "dials.js:396 function"},
{(const void*)w6115, "dials.js:477 state"},
{(const void*)w6123, "form.js:10 flush"},
{(const void*)w6221, "figure.js:75 cuffing"},
{(const void*)w6259, "figure.js:113 swat"},
{(const void*)w6325, "sightnames.js:50 BOX"},
{(const void*)w6653, "germanysights.js:69 altfarm"},
{(const void*)w6784, "germanyland.js:157 inPit"},
{(const void*)w6823, "germanylittles.js:8 table"},
{(const void*)w6835, "germanylittles.js:32 beachboat"},
{(const void*)w6926, "roadfine.js:44 row2"},
{(const void*)w6948, "roadcars.js:81 box"},
{(const void*)w7010, "roadfast.js:34 beside"},
{(const void*)w7173, "traffic.js:51 steer"},
{(const void*)w7229, "wildkin.js:89 at2"},
{(const void*)w7244, "roadbeasts.js:31 dome"},
{(const void*)w7275, "roadside.js:59 cap3"},
{(const void*)w7301, "roadyard.js:13 edge"},
{(const void*)f7316, "roadyard.js:64 at11"},
{(const void*)w7377, "roadstop.js:93 doorOf"},
{(const void*)w7409, "roadstop.js:135 function"},
{(const void*)w7551, "stationplays.js:101 function"},
{(const void*)g7582, "stationplays.js:119 function"}, {(const void*)w7582, "stationplays.js:119 function"},
{(const void*)f7670, "stationlife.js:114 shut3"},
{(const void*)w7773, "stationlife.js:241 line"},
{(const void*)w7780, "stationlife.js:247 courier"},
{(const void*)w7783, "stationlife.js:250 covered"},
{(const void*)w7831, "stationlife.js:260 kite"},
{(const void*)w7841, "roadsky.js:32 rnd"},
{(const void*)w7870, "roadherd.js:17 spot"},
{(const void*)w7948, "carvents.js:37 function"},
{(const void*)w8028, "roadage.js:47 sanded"},
{(const void*)w8114, "roadage.js:154 function"},
{(const void*)w8246, "weather.js:88 low9"},
{(const void*)w8313, "wild.js:94 function"},
{(const void*)w8479, "roadview.js:79 tan"},
{(const void*)w8482, "roadview.js:84 at"},
{(const void*)w8647, "mend.js:7 seamOn"},
{(const void*)w8667, "asiaview.js:7 P22"},
{(const void*)w8731, "asiaview.js:199 street2"},
{(const void*)w8779, "asiaview.js:300 function"},
{(const void*)w8804, "asiaview.js:340 elephant"},
{(const void*)w8806, "asiaview.js:343 angler"},
{(const void*)w8912, "japankit.js:106 treeOf"},
{(const void*)w8991, "close.js:13 shade"},
{(const void*)w9062, "moonstamp.js:10 constructor"},
{(const void*)w9083, "moonstamp.js:54 function"},
{(const void*)w9129, "moontown.js:36 campus"},
{(const void*)w9213, "mooncity.js:8 flow"},
{(const void*)w9257, "mooncity.js:127 css"},
{(const void*)w9405, "dreamview.js:124 rocketgarden"},
{(const void*)w9507, "moon.js:34 zed"},
{(const void*)w9556, "moon.js:70 function"},
{(const void*)w9586, "moon.js:100 function"},
{(const void*)w9631, "moon.js:138 front"},
{(const void*)w9679, "moon.js:149 o"},
{(const void*)w9831, "loose.js:41 clear"},
{(const void*)f9870, "scene.js:45 f3"},
{(const void*)w9895, "scene.js:74 function"},
{(const void*)f10021, "scene.js:205 quad"},
{(const void*)w10172, "alpssights.js:80 twincastles"},
{(const void*)w10243, "alpsvillage.js:83 open3"},
{(const void*)w10270, "alpsland.js:25 function"},
{(const void*)w10279, "alpsland.js:35 has"},
{(const void*)w10310, "alpsregions.js:37 function"},
{(const void*)w10347, "alpslittles.js:47 flagthrower"},
{(const void*)w10364, "alpslittles.js:72 flock"},
{(const void*)w10494, "nevadaview.js:249 rider5"},
{(const void*)w10600, "nevadaland.js:73 share"},
{(const void*)w10730, "nevadasights.js:60 skywheel"},
{(const void*)w10804, "nevadasights.js:148 digsite"},
{(const void*)w10821, "nevadasights.js:163 function"},
{(const void*)w10826, "nevadalittles.js:10 byWater"},
{(const void*)w10851, "nevadalittles.js:34 saltphoto"},
{(const void*)w10890, "nevadalittles.js:92 dogwalk"},
{(const void*)w10922, "nevadalittles.js:127 function"},
{(const void*)w11077, "africaplants.js:19 gum"},
{(const void*)w11276, "africaview.js:37 pan"},
{(const void*)w11351, "stalls.js:18 function"},
{(const void*)w11373, "africamarket.js:7 tuft2"},
{(const void*)w11401, "africamarket.js:30 grill"},
{(const void*)w11423, "africamarket.js:46 function"},
{(const void*)w11429, "africamarket.js:58 function"},
{(const void*)w11431, "africamarket.js:76 goatmarket"},
{(const void*)w11452, "asiaplaces.js:25 ash"},
{(const void*)w11562, "africaplaces.js:22 bay2"},
{(const void*)w11604, "africaplaces.js:146 ksar"},
{(const void*)w11699, "africa.js:32 function"},
{(const void*)w11708, "africa.js:65 species"},
{(const void*)w11762, "asiabazaar.js:23 function"},
{(const void*)w11853, "asia.js:106 species"},
{(const void*)w11861, "asia.js:150 function"},
{(const void*)w11902, "floridaview.js:114 function"},
{(const void*)w11921, "floridaview.js:157 launch"},
{(const void*)w11970, "floridaview.js:211 function"},
{(const void*)w11979, "floridaview.js:226 function"},
{(const void*)w12068, "floridaplaces.js:17 body"},
{(const void*)w12101, "floridaplaces.js:158 function"},
{(const void*)w12132, "floridaplaces.js:192 oakgate"},
{(const void*)f12168, "floridaplaces.js:222 axle"},
{(const void*)w12195, "floridaplaces.js:245 stiltcabin"},
{(const void*)w12308, "florida.js:75 species"},
{(const void*)w12314, "florida.js:81 function"},
{(const void*)w12339, "dream.js:11 upTo"},
{(const void*)w12428, "japanplaces.js:67 brewery"},
{(const void*)w12655, "japan.js:61 species"},
{(const void*)w12689, "sky.js:55 step"},
{(const void*)w12727, "skin.js:6 blur2"},
{(const void*)w12736, "solid.js:126 norm"},
{(const void*)w12994, "traffic.js:471 nose"},
{(const void*)w13019, "traffic.js:510 function"},
{(const void*)w13298, "young.js:560 front"},
{(const void*)w13348, "street.js:145 bonnet"},
{(const void*)w13436, "icons.js:301 dash"},
{(const void*)w13745, "others.js:43 function"},
{(const void*)w13761, "others.js:68 pair"},
{(const void*)w13822, "view.js:68 function"},
{(const void*)w13872, "clocks.js:34 pump"},
{(const void*)w14016, "young.js:3 crank"},
{(const void*)w14139, "glass.js:3 mix10"},
{(const void*)w14151, "glass.js:21 function"},
{(const void*)w14268, "shopthings.js:54 function"},
{(const void*)w14277, "shopthings.js:85 clutch"},
{(const void*)w14289, "shopthings.js:97 bottles"},
{(const void*)w14375, "shopwrecks.js:91 function"},
{(const void*)w14380, "shopwrecks.js:99 function"},
{(const void*)w14397, "heat.js:17 draw"},
{(const void*)w14420, "scene.js:131 dust"},
{(const void*)w14472, "scene.js:273 setCar"},
{(const void*)f14569, "scene.js:630 P14"},
{(const void*)w14578, "crash.js:9 clamp19"},
{(const void*)w14591, "crash.js:32 start"},
{(const void*)f14672, "strip.js:41 X"}, {(const void*)w14672, "strip.js:41 X"},
{(const void*)w14677, "strip.js:66 function"},
{(const void*)w14749, "garage.js:46 open"},
{(const void*)w14793, "crowd.js:44 set"},
{(const void*)w14795, "crowd.js:55 love"},
{(const void*)w14800, "crowd.js:67 function"},
{(const void*)w14924, "surroundlife.js:36 function"},
{(const void*)w14959, "surroundlife.js:73 function"},
{(const void*)w14997, "surroundlife.js:113 function"},
{(const void*)w15041, "surroundlife.js:160 function"},
{(const void*)w15063, "surroundlife.js:183 function"},
{(const void*)w15071, "surroundlife.js:192 function"},
{(const void*)w15156, "surround.js:69 function"},
{(const void*)f15450, "station.js:225 rnd5"},
{(const void*)w15457, "station.js:232 mix"},
{(const void*)w15564, "stage.js:63 floor"},
{(const void*)w15571, "stage.js:74 function"},
{(const void*)w15700, "tour.js:53 function"},
{(const void*)g15767, "tilt.js:12 set"}, {(const void*)w15767, "tilt.js:12 set"},
{(const void*)w15832, "career.js:19 hit"},
{(const void*)w15882, "career.js:221 setting"},
{(const void*)w15965, "career.js:447 text"},
{(const void*)w16084, "career.js:542 final"},
{(const void*)w16221, "career.js:908 function"},
{(const void*)w16264, "career.js:926 function"},
{(const void*)w16307, "career.js:951 bank"},
{(const void*)w16397, "shoprudy.js:62 function"},
{(const void*)w16490, "shopway.js:11 swing2"},
{(const void*)w16493, "shopway.js:15 tugs"},
{(const void*)w16533, "shopollie.js:1 star"},
{(const void*)w16562, "shopollie.js:31 kettle"},
{(const void*)w16584, "shopollie.js:82 posts2"},
{(const void*)w16597, "shopollie.js:100 function"},
{(const void*)w16694, "shopollie.js:187 function"},
{(const void*)w16730, "shophome.js:1 things"},
{(const void*)w16808, "shophome.js:29 function"},
{(const void*)w16854, "shophome.js:95 function"},
{(const void*)w16911, "shophome.js:140 function"},
{(const void*)w16957, "shopshed.js:55 plan"},
{(const void*)w16967, "shopshed.js:59 function"},
{(const void*)w17009, "shopshed.js:109 function"},
{(const void*)w17029, "shopshed.js:154 ghost"},
{(const void*)w17063, "shoppaint.js:23 hose"},
{(const void*)w17094, "shoplife.js:4 S23"},
{(const void*)w17183, "shoplife.js:44 function"},
{(const void*)w17307, "shop.js:22 function"},
{(const void*)w17330, "shop.js:48 function"},
{(const void*)w17338, "shop.js:56 h"},
{(const void*)w17440, "shopview.js:40 play"},
{(const void*)w17481, "shopdeal.js:54 function"},
{(const void*)w17636, "firstplaces.js:119 function"},
{(const void*)w17648, "firstplaces.js:142 box"},
{(const void*)w17766, "firstevening.js:179 function"},
{(const void*)w17776, "firstevening.js:185 function"},
{(const void*)w17949, "weekcard.js:92 function"},
{(const void*)w17953, "weekcard.js:94 heardrival"},
{(const void*)w17981, "weekcard.js:112 back"},
{(const void*)w18039, "weekcard.js:146 over"},
{(const void*)w18094, "weekcard.js:184 function"},
{(const void*)w18146, "careerview.js:76 lands"},
{(const void*)w18192, "careerview.js:144 function"},
{(const void*)w18234, "careerview.js:187 function"},
{(const void*)w18331, "main.js:104 paced"},
{(const void*)w18470, "main.js:301 road"},
{(const void*)w18546, "main.js:373 function"},
{(const void*)w18573, "main.js:402 levelName"},
{(const void*)w18592, "main.js:407 talk"},
{(const void*)w18660, "main.js:437 hint2"},
{(const void*)endOf48, nullptr}};
extern const size_t PLACED48 = sizeof PLACES48 / sizeof(Place);
