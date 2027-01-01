#include "game.hpp"
// function 9145
Value w17(const Call& c) { Globals& G = *now_; (void)c;   const Value sh4_8674 = c.fn->held_()[0]; const Value all6_8678 = c.fn->held_()[1]; const Value name_8673 = c.fn->held_()[2]; const Value kind3_8676 = c.fn->held_()[3];  Value l_8694 = c[0]; 
return Value((f15(l_8694, sh4_8674, all6_8678, name_8673, kind3_8676) || less(({ const Value t374[] = {l_8694}; call(G.round_276, undefined, t374, uint32_t(1)); }), Value(0.034), 0)));
}
// there2 9149
Value f18(Value x_8695, Value y_8696, Box* y02_8685, Value leafy_8681) { 
return ({ const bool t377 = less(y_8696, y02_8685->v, 1); !t377 ? Value(t377) : ({ const Value t375 = leafy_8681; ({ const Value t376[] = {Value(function(w19, "", 1, {x_8695, y_8696}, 2))}; invoke(t375, NM(73), SITE(202), t376, uint32_t(1)); }); }); });
}
// S44 15394
double f143(double v_9583, double s2_9578) { 
return (v_9583 * s2_9578);
}
// wash4 24109
Value f314(Value q2_10856, double al_10857, Value ctx_10757, Value topL_10788, Value footL_10789, Value P15_10774, Value o_10762, Value rgb12_10795, Value lum2_10778, Value base11_10785) { if (missing(al_10857)) al_10857 = 1.0; 
Value g_10858 = ({ const Value t4381 = ctx_10757; ({ const Value t4382[] = {Value(0.0), topL_10788, Value(0.0), footL_10789}; invoke(t4381, NM(301), SITE(2435), t4382, uint32_t(4)); }); }); double z_10859 = (truthy(get(P15_10774, NM(415), SITE(2436))) ? 0.55 : 1.0);
for (Walk t4383(({ Arr* t4385 = array(8); spread(t4385, (truthy(get(o_10762, NM(233), SITE(2437))) ? listed({listed({Value(0.0), Value(255.0), Value(0.3)}), listed({Value(0.2), Value(255.0), Value(0.15)}), listed({Value(0.36), Value(255.0), Value(0.1)}), listed({Value(0.46), Value(255.0), Value(0.04)})}) : listed({listed({Value(0.0), Value(255.0), Value(0.19)}), listed({Value(0.2), Value(255.0), Value(0.1)}), listed({Value(0.36), Value(255.0), Value(0.05)}), listed({Value(0.46), Value(255.0), Value(0.02)})}))); t4385->push(listed({Value(0.52), Value(0.0), Value(0.03)})); t4385->push(listed({Value(0.62), Value(0.0), Value(0.16)})); t4385->push(listed({Value(0.71), Value(0.0), Value(0.34)})); t4385->push(listed({Value(0.79), Value(0.0), Value(0.53)})); t4385->push(listed({Value(0.87), Value(0.0), Value(0.71)})); t4385->push(listed({Value(0.94), Value(0.0), Value(0.84)})); t4385->push(listed({Value(1.0), Value(0.0), Value(0.92)})); Value{t4385}; })); t4383.next();) { const Value t4384 = listOf(t4383.now()); Value t_10860 = element(t4384, 0.0); Value w_10861 = element(t4384, 1.0); Value v_10862 = element(t4384, 2.0);
(void)({ const Value t4386 = g_10858; ({ const Value t4387[] = {t_10860, (truthy(w_10861) ? glue({TX(218), rgb12_10795, TX(1), Value(({ double t4388 = (num(v_10862) * z_10859); (t4388 * (less(lum2_10778, Value(0.2), 0) ? 0.55 : 1.0)); })), TX(22)}) : glue({TX(363), v_10862, TX(22)}))}; invoke(t4386, NM(45), SITE(2438), t4387, uint32_t(2)); }); });
}
(void)({ const double t4389 = (num(base11_10785) * al_10857); set(ctx_10757, NM(30), Value(t4389), SITE(2439)); t4389; });
(void)({ const Value t4390 = g_10858; set(ctx_10757, NM(27), t4390, SITE(2440)); t4390; });
(void)({ const Value t4391 = ctx_10757; ({ const Value t4392[] = {q2_10856}; invoke(t4391, NM(204), SITE(2441), t4392, uint32_t(1)); }); });
return undefined;
}
// tube 38214
Value w438(const Call& c) { Globals& G = *now_; (void)c;   Box* P15_11526 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_11513 = num(c.fn->held_()[1]); const Value css12_11509 = c.fn->held_()[2]; const Value L5_11511 = c.fn->held_()[3]; const Value c2_11508 = c.fn->held_()[4];  Value a2_11626 = c[0]; Value b_11627 = c[1]; Value w_11628 = c[2]; Value h4_11629 = c[3]; Value q2_11630 = c[4]; Value t6261 = c[5]; if (t6261.undef()) t6261 = w_11628; Value w1_11631 = t6261; 
double e_11632 = ((num(w_11628) - num(w1_11631)) / 2.0);
(void)({ const Value t6262 = P15_11526->v; ({ const Value t6263[] = {f439(0.0, 1.0, a2_11626, w_11628, b_11627, e_11632, w1_11631, h4_11629), q2_11630, Value(false)}; invoke(t6262, NM(487), SITE(3768), t6263, uint32_t(3)); }); });
if (((m3_11513 * num(w_11628)) > 2.0)) {
{
(void)({ const Value t6264 = P15_11526->v; ({ const Value t6265[] = {f439(0.62, 1.0, a2_11626, w_11628, b_11627, e_11632, w1_11631, h4_11629), Value(0.16)}; invoke(t6264, NM(215), SITE(3769), t6265, uint32_t(2)); }); });
(void)({ const Value t6266 = P15_11526->v; ({ const Value t6267[] = {f439(0.84, 1.0, a2_11626, w_11628, b_11627, e_11632, w1_11631, h4_11629), Value(0.16)}; invoke(t6266, NM(215), SITE(3770), t6267, uint32_t(2)); }); });
(void)({ const Value t6268 = P15_11526->v; ({ const Value t6269[] = {f439(0.1, 0.28, a2_11626, w_11628, b_11627, e_11632, w1_11631, h4_11629)}; invoke(t6268, NM(314), SITE(3771), t6269, uint32_t(1)); }); });
(void)({ const Value t6271 = ({ const Value t6270[] = {G.WHITE3_1030, Value((0.12 * num(get(L5_11511, NM(502), SITE(3772)))))}; call(css12_11509, undefined, t6270, uint32_t(2)); }); set(c2_11508, NM(27), t6271, SITE(3773)); t6271; });
(void)({ const Value t6272 = c2_11508; invoke(t6272, NM(204), SITE(3774), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6273 = P15_11526->v; ({ const Value t6274[] = {listed({listed({listed({a2_11626, b_11627}), listed({add(a2_11626, Value(e_11632)), add(b_11627, h4_11629)}), listed({Value((num(add(a2_11626, w_11628)) - e_11632)), add(b_11627, h4_11629)}), listed({add(a2_11626, w_11628), b_11627})})})}; invoke(t6273, NM(210), SITE(3775), t6274, uint32_t(1)); }); });
return undefined;
}
// waves 39084
Value w469(const Call& c) { Globals& G = *now_; (void)c;     Value K2_11889 = c[0]; const Value t6834 = c[1]; needObject(t6834); Value H7_11890 = get(t6834, NM(552), SITE(4151)); Value z0_11891 = get(t6834, NM(553), SITE(4152)); Value z1_11892 = get(t6834, NM(554), SITE(4153)); Value t6835 = get(t6834, NM(80), SITE(4154)); if (t6835.undef()) t6835 = Value(0.0); Value id_11893 = t6835; Value t6836 = get(t6834, NM(92), SITE(4155)); if (t6836.undef()) t6836 = ({ const Value t6837[] = {K2_11889}; call(G.roughOf_1092, undefined, t6837, uint32_t(1)); }); Value rough_11894 = t6836; Value t6838 = get(t6834, NM(168), SITE(4156)); if (t6838.undef()) t6838 = listed({Value(150.0), Value(176.0), Value(186.0)}); Value tint4_11895 = t6838; Value t6839 = get(t6834, NM(60), SITE(4157)); if (t6839.undef()) t6839 = Value(1.0); Value a2_11896 = t6839; 
const Value t6840 = K2_11889; needObject(t6840); Value c2_11897 = get(t6840, NM(186), SITE(4158)); Value css12_11898 = get(t6840, NM(479), SITE(4159)); Value mixc18_11899 = get(t6840, NM(480), SITE(4160)); Value L5_11900 = get(t6840, NM(207), SITE(4161)); Value PX_11901 = get(t6840, NM(523), SITE(4162)); Value PY_11902 = get(t6840, NM(524), SITE(4163)); Value box11_11903 = get(t6840, NM(488), SITE(4164)); Value right2_11904 = get(t6840, NM(526), SITE(4165)); Value s2_11905 = get(t6840, NM(103), SITE(4166)); Value f3_11906 = get(t6840, NM(116), SITE(4167)); Value dz_11907 = get(t6840, NM(517), SITE(4168)); Value time_11908 = get(t6840, NM(507), SITE(4169)); Value here3_11909 = get(t6840, NM(504), SITE(4170)); Value y02_11910 = ({ const Value t6841[] = {H7_11890, z1_11892}; call(PY_11902, undefined, t6841, uint32_t(2)); }); Value y12_11911 = ({ const Value t6842[] = {H7_11890, z0_11891}; call(PY_11902, undefined, t6842, uint32_t(2)); }); double tall2_11912 = (num(y12_11911) - num(y02_11910));
if ((tall2_11912 < 1.5)) {
return undefined;
}
const Value t6843 = f466(K2_11889); needObject(t6843); Value S44_11913 = get(t6843, NM(103), SITE(4171)); Value M7_11914 = get(t6843, NM(302), SITE(4172)); double wind_11915 = ((-num(({ const Value t6844 = get(here3_11909, NM(505), SITE(4173)); truthy(t6844) ? t6844 : Value(0.0); }))) * 0.22); Value gone2_11916 = f468(K2_11889); Value light5_11917 = ({ const Value t6845[] = {({ const Value t6846[] = {get(L5_11900, NM(506), SITE(4174)), get(L5_11900, NM(49), SITE(4175)), Value(0.3)}; call(mixc18_11899, undefined, t6846, uint32_t(3)); }), G.WHITE4_1088, Value((0.22 + (0.22 * num(get(L5_11900, NM(502), SITE(4176))))))}; call(mixc18_11899, undefined, t6845, uint32_t(3)); }); Value dark5_11918 = ({ const Value t6847[] = {({ const Value t6848[] = {get(L5_11900, NM(13), SITE(4177)), ({ const Value t6849 = L5_11900; ({ const Value t6850[] = {tint4_11895}; invoke(t6849, NM(193), SITE(4178), t6850, uint32_t(1)); }); }), Value(0.3)}; call(mixc18_11899, undefined, t6848, uint32_t(3)); }), G.BLACK4_1089, Value(0.34)}; call(mixc18_11899, undefined, t6847, uint32_t(3)); }); double calm2_11919 = (1.0 - num(rough_11894)); Value D11_11920 = Value(array()); Value W9_11921 = Value(array()); Value G23_11922 = Value(array()); Value C7_11923 = Value(array()); double many4_11924 = (0.42 + (0.5 * num(rough_11894)));
{ double i_11926 = std::ceil(({ double t6852 = std::log((num(z0_11891) / G.AT0_1095)); (t6852 / std::log(G.ROW_1094)); })); double i1_11927 = std::floor(({ double t6853 = std::log((num(z1_11892) / G.AT0_1095)); (t6853 / std::log(G.ROW_1094)); }));
for (; (i_11926 <= i1_11927); (i_11926 = (i_11926 + 1.0))) {
{
double lev_11928 = 0.0;
while (((lev_11928 < 7.0) && !truthy(double(i32(({ double t6854 = i_11926; double(i32(t6854) >> (u32(lev_11928) & 31)); })) & i32(1.0))))) {
(lev_11928 = (lev_11928 + 1.0));
}
double z_11929 = ({ double t6856 = G.AT0_1095; (t6856 * ({ double t6855 = G.ROW_1094; Jpow(t6855, i_11926); })); }); Value y_11930 = ({ const Value t6857[] = {H7_11890, Value(z_11929)}; call(PY_11902, undefined, t6857, uint32_t(2)); }); double room9_11931 = ({ double t6859 = (num(({ const Value t6858[] = {H7_11890, Value((z_11929 / G.ROW_1094))}; call(PY_11902, undefined, t6858, uint32_t(2)); })) - num(y_11930)); (t6859 * Jpow(2.0, lev_11928)); }); Value show4_11932 = ({ const Value t6860[] = {Value(((room9_11931 - 1.3) / 1.3))}; call(G.clamp4_264, undefined, t6860, uint32_t(1)); });
if (less(show4_11932, Value(0.05), 0)) {
continue;
}
double m3_11933 = (num(f3_11906) / num(add(Value(z_11929), dz_11907))); double gap3_11934 = Jmax(9.0, (z_11929 * (0.1 + (0.16 * num(({ const Value t6861[] = {id_11893, Value(3102.0), Value(i_11926)}; call(G.hash_268, undefined, t6861, uint32_t(3)); })))))); double sh4_11935 = (num(gone2_11916) * (0.7 + (0.6 * num(({ const Value t6862[] = {id_11893, Value(3103.0), Value(i_11926)}; call(G.hash_268, undefined, t6862, uint32_t(3)); }))))); double a0_11936 = (std::floor((((num(s2_11905) - (({ Value t6864 = ({ const Value t6863[] = {s2_11905, Value(z_11929)}; call(PX_11901, undefined, t6863, uint32_t(2)); }); (num(t6864) - num(get(box11_11903, NM(7), SITE(4179)))); }) / m3_11933)) - sh4_11935) / gap3_11934)) - 1.0); double b0_11937 = (std::ceil(((num(add(s2_11905, Value(((num(right2_11904) - num(({ const Value t6865[] = {s2_11905, Value(z_11929)}; call(PX_11901, undefined, t6865, uint32_t(2)); }))) / m3_11933)))) - sh4_11935) / gap3_11934)) + 1.0);
if (((b0_11937 - a0_11936) > 90.0)) {
continue;
}
{ double j_11938 = a0_11936;
for (; (j_11938 <= b0_11937); (j_11938 = (j_11938 + 1.0))) {
{
Value r4_11939 = ({ const Value t6867[] = {add(id_11893, Value(i_11926)), Value(3104.0), Value(j_11938)}; call(G.hash_268, undefined, t6867, uint32_t(3)); });
if (less(r4_11939, Value(many4_11924), 1)) {
continue;
}
double big4_11940 = (num(show4_11932) * num(({ const Value t6868[] = {Value((((many4_11924 - num(r4_11939)) / 0.05) + 0.2))}; call(G.clamp4_264, undefined, t6868, uint32_t(1)); }))); double X_11941 = ((({ double t6870 = j_11938; (t6870 + (0.8 * num(({ const Value t6869[] = {add(id_11893, Value(i_11926)), Value(3105.0), Value(j_11938)}; call(G.hash_268, undefined, t6869, uint32_t(3)); })))); }) * gap3_11934) + sh4_11935); Value x_11942 = ({ const Value t6871[] = {Value(X_11941), Value(z_11929)}; call(PX_11901, undefined, t6871, uint32_t(2)); }); double wl_11943 = (Jmax(2.5, (((1.2 + (3.4 * num(({ const Value t6872[] = {add(id_11893, Value(i_11926)), Value(3106.0), Value(j_11938)}; call(G.hash_268, undefined, t6872, uint32_t(3)); })))) + (5.0 * calm2_11919)) * Jmin((m3_11933 * 1.4), 6.0))) * (0.3 + (0.7 * big4_11940))); double bob_11944 = ({ double t6875 = (num(rough_11894) * 0.5); (t6875 * std::sin(({ double t6874 = ({ double t6873 = (num(time_11908) * num(add(Value(1.1), r4_11939))); (t6873 + (j_11938 * 2.1)); }); (t6874 + i_11926); }))); }); double th2_11945 = (Jmax(0.7, Jmin(2.4, (m3_11933 * (0.1 + (0.22 * num(rough_11894)))))) * big4_11940); double px3_11946 = ({ Value t6878 = element(S44_11913, 1.0); (num(t6878) * std::exp((-Jpow(({ double t6877 = (num(x_11942) - num(element(S44_11913, 0.0))); (t6877 / ({ double t6876 = (10.0 + ((num(y_11930) - num(y02_11910)) * 0.7)); (t6876 + (26.0 * num(rough_11894))); })); }), 2.0)))); }); double pm_11947 = ({ Value t6881 = element(M7_11914, 1.0); (num(t6881) * std::exp((-Jpow(({ double t6880 = (num(x_11942) - num(element(M7_11914, 0.0))); (t6880 / ({ double t6879 = (9.0 + ((num(y_11930) - num(y02_11910)) * 0.6)); (t6879 + (18.0 * num(rough_11894))); })); }), 2.0)))); }); double g_11948 = Jmax(px3_11946, pm_11947);
if ((g_11948 > 0.06)) {
(void)({ const Value t6882 = G23_11922; ({ const Value t6883[] = {listed({Value((num(x_11942) - (wl_11943 / 2.0))), add(y_11930, Value(bob_11944)), Value(wl_11943), Value(th2_11945), Value(g_11948), Value((px3_11946 > pm_11947))})}; invoke(t6882, NM(2), SITE(4180), t6883, uint32_t(1)); }); });
} else {
(void)({ const Value t6884 = ((Jmod((num(r4_11939) * 97.0), 1.0) < 0.5) ? D11_11920 : W9_11921); ({ const Value t6885[] = {listed({Value((num(x_11942) - (wl_11943 / 2.0))), add(y_11930, Value(bob_11944)), Value(wl_11943), Value(th2_11945)})}; invoke(t6884, NM(2), SITE(4181), t6885, uint32_t(1)); }); });
}
if ((less(rough_11894, Value(0.62), 1) && (z_11929 < 2600.0))) {
{
double k_11949 = Jmod(({ double t6887 = (num(time_11908) * 0.35); (t6887 + (num(({ const Value t6886[] = {add(id_11893, Value(i_11926)), Value(3107.0), Value(j_11938)}; call(G.hash_268, undefined, t6886, uint32_t(3)); })) * 7.0)); }), 1.0);
if (({ Value t6891 = ({ const Value t6888[] = {add(id_11893, Value(i_11926)), Value(3108.0), Value(j_11938), Value(std::floor(({ double t6890 = (num(time_11908) * 0.35); (t6890 + (num(({ const Value t6889[] = {add(id_11893, Value(i_11926)), Value(3107.0), Value(j_11938)}; call(G.hash_268, undefined, t6889, uint32_t(3)); })) * 7.0)); })))}; call(G.hash_268, undefined, t6888, uint32_t(4)); }); less(t6891, Value(((num(rough_11894) - 0.6) * 1.1)), 0); })) {
(void)({ const Value t6892 = C7_11923; ({ const Value t6893[] = {listed({add(x_11942, Value(((wind_11915 * k_11949) * m3_11933))), Value((num(y_11930) - 0.5)), Value(Jmax(2.0, ((wl_11943 * 0.5) * std::sin((k_11949 * M_PI))))), Value(Jmax(1.0, (th2_11945 * 1.1)))})}; invoke(t6892, NM(2), SITE(4182), t6893, uint32_t(1)); }); });
}
}
}
}
} }
}
} }

(void)f470(D11_11920, dark5_11918, (num(a2_11896) * (0.1 + (0.28 * num(rough_11894)))), c2_11897, css12_11898);
(void)f470(W9_11921, light5_11917, ({ double t6894 = (num(a2_11896) * (0.14 + (0.2 * num(rough_11894)))); (t6894 * (0.35 + (0.65 * num(get(L5_11900, NM(502), SITE(4183)))))); }), c2_11897, css12_11898);
for (Walk t6895(listed({Value(true), Value(false)})); t6895.next();) { Value sun_11957 = t6895.now();
for (Walk t6896(listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(1.0)})})); t6896.next();) { const Value t6897 = listOf(t6896.now()); Value lo_11958 = element(t6897, 0.0); Value hi_11959 = element(t6897, 1.0);
(void)({ Value t6902 = ({ const Value t6898 = G23_11922; ({ const Value t6899[] = {Value(function(w471, "", 1, {sun_11957, lo_11958, hi_11959}, 2))}; invoke(t6898, NM(70), SITE(4184), t6899, uint32_t(1)); }); }); Value t6903 = (truthy(sun_11957) ? ({ const Value t6900[] = {get(L5_11900, NM(349), SITE(4185)), G.WHITE4_1088, Value(0.25)}; call(mixc18_11899, undefined, t6900, uint32_t(3)); }) : ({ const Value t6901[] = {get(L5_11900, NM(49), SITE(4186)), listed({Value(226.0), Value(234.0), Value(240.0)}), Value(0.6)}; call(mixc18_11899, undefined, t6901, uint32_t(3)); })); f470(t6902, t6903, (num(a2_11896) * (less(lo_11958, Value(0.1), 0) ? 0.35 : 0.8)), c2_11897, css12_11898); });
}
}
(void)({ Value t6905 = ({ const Value t6904[] = {get(L5_11900, NM(104), SITE(4187)), G.WHITE4_1088, Value((0.25 + (0.7 * num(get(L5_11900, NM(502), SITE(4188))))))}; call(mixc18_11899, undefined, t6904, uint32_t(3)); }); f470(C7_11923, t6905, (num(a2_11896) * 0.85), c2_11897, css12_11898); });
return undefined;
}
// ruffle 39125
Value f472(Value K2_11961, double a2_11962) { Globals& G = *now_; if (missing(a2_11962)) a2_11962 = 1.0; 
const Value t6922 = K2_11961; needObject(t6922); Value c2_11963 = get(t6922, NM(186), SITE(4198)); Value css12_11964 = get(t6922, NM(479), SITE(4199)); Value mixc18_11965 = get(t6922, NM(480), SITE(4200)); Value L5_11966 = get(t6922, NM(207), SITE(4201)); Value here3_11967 = get(t6922, NM(504), SITE(4202)); Value r4_11968 = ({ const Value t6923[] = {K2_11961}; call(G.roughOf_1092, undefined, t6923, uint32_t(1)); });
if (less(r4_11968, Value(0.03), 0)) {
return undefined;
}
(void)({ const Value t6927 = ({ const Value t6924[] = {({ const Value t6925[] = {({ const Value t6926[] = {get(L5_11966, NM(13), SITE(4203)), get(L5_11966, NM(506), SITE(4204)), Value((0.55 * num(get(here3_11967, NM(551), SITE(4205)))))}; call(mixc18_11965, undefined, t6926, uint32_t(3)); }), get(L5_11966, NM(104), SITE(4206)), Value(0.22)}; call(mixc18_11965, undefined, t6925, uint32_t(3)); }), Value(((0.42 * num(r4_11968)) * a2_11962))}; call(css12_11964, undefined, t6924, uint32_t(2)); }); set(c2_11963, NM(27), t6927, SITE(4207)); t6927; });
(void)({ const Value t6928 = c2_11963; invoke(t6928, NM(204), SITE(4208), nullptr, uint32_t(0)); });
return undefined;
}
// straight4 47522
Value f613(Value l_13119, Value d_13072, Box* x_13081) { 
(void)(x_13081->v = ({ Value t9458 = x_13081->v; add(t9458, ({ const Value t9456 = d_13072; ({ const Value t9457[] = {element(l_13119, 0.0), element(l_13119, 1.0)}; invoke(t9456, NM(638), SITE(5772), t9457, uint32_t(2)); }); })); }));
return undefined;
}
// function 47847
Value w650(const Call& c) { (void)c;   const Value high4_13232 = c.fn->held_()[0]; Box* a2_13403 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value humps_13230 = c.fn->held_()[2]; const double m3_13221 = num(c.fn->held_()[3]); const Value X_13219 = c.fn->held_()[4]; const Value E2_13227 = c.fn->held_()[5]; const Value H7_13225 = c.fn->held_()[6]; const Value G23_13226 = c.fn->held_()[7];  Value u_13405 = c[0]; 
return Value(std::fabs(num(element(f637(add(a2_13403->v, u_13405), humps_13230, m3_13221, X_13219, E2_13227, H7_13225, G23_13226), 1.0))));
}
// function 47999
Value w680(const Call& c) { (void)c;   const Value c2_13201 = c.fn->held_()[0]; const Value put7_13247 = c.fn->held_()[1]; const Value items_13244 = c.fn->held_()[2]; Box* journeys9_13142 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13136 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13132 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value l_13494 = c[0]; Value i_13495 = c[1]; 
if (truthy(({ const Value t10197 = i_13495; truthy(t10197) ? t10197 : Value(({ Value t10196 = get(f707(c2_13201, journeys9_13142, JOURNEYS_13136, seed2_13132), NM(199), SITE(6226)); !equal(t10196, get(c2_13201, NM(199), SITE(6227))); })); }))) {
(void)({ Value t10199 = ({ Value t10198 = get(l_13494, NM(7), SITE(6228)); add(t10198, Value((truthy(i_13495) ? 0.0 : 20.0))); }); f642(TX(614), t10199, made(SHAPE(107), {get(l_13494, NM(296), SITE(6229))}), c2_13201, items_13244); });
}
return undefined;
}
// room9 47631
double f717(Value c2_13618, Box* REG_13135) { 
Value R6_13619 = element(REG_13135->v, get(c2_13618, NM(199), SITE(6381)));
return (truthy(get(R6_13619, NM(674), SITE(6386))) ? 1000000000.0 : ({ double t10379 = ((num((truthy(get(R6_13619, NM(366), SITE(6384))) ? Value(Jmin(num(get(R6_13619, NM(130), SITE(6382))), 4.5)) : get(R6_13619, NM(130), SITE(6383)))) / 100.0) * 0.7); (t10379 * Jmax(200.0, (num(get(c2_13618, NM(207), SITE(6385))) - 1300.0))); }));
}
// glasses 50527
Value f876(Value c2_14586, Value q2_14587, Value T6_14588, Value o_14589) { Globals& G = *now_; 
if (!truthy(({ const Value t11761[] = {q2_14587}; call(G.glazed_1642, undefined, t11761, uint32_t(1)); }))) {
return undefined;
}
const Value t11763 = listOf(({ const Value t11762 = get(q2_14587, NM(133), SITE(7465)); truthy(t11762) ? t11762 : listed({Value(0.0), Value(0.0)}); })); Value x_14590 = element(t11763, 0.0); Value y_14591 = element(t11763, 1.0); const Value t11765 = listOf(({ const Value t11764 = get(q2_14587, NM(394), SITE(7466)); truthy(t11764) ? t11764 : listed({Value(0.0), Value(0.0)}); })); Value a2_14592 = element(t11765, 0.0); Value b_14593 = element(t11765, 1.0); bool old3_14594 = less(get(q2_14587, NM(227), SITE(7467)), Value(2.2), 1); Value e_14595 = ({ const Value t11766[] = {Value(0.3), Value(((num(get(q2_14587, NM(166), SITE(7468))) - num(x_14590)) + 0.01))}; call(G.min_1623, undefined, t11766, uint32_t(2)); });
(void)({ const Value t11767 = c2_14586; invoke(t11767, NM(35), SITE(7469), nullptr, uint32_t(0)); });
(void)({ const Value t11768 = c2_14586; ({ const Value t11769[] = {get(q2_14587, NM(129), SITE(7470))}; invoke(t11768, NM(121), SITE(7471), t11769, uint32_t(1)); }); });
if (truthy(get(q2_14587, NM(133), SITE(7472)))) {
{
(void)({ const Value t11771 = ({ const Value t11770[] = {TX(674)}; call(T6_14588, undefined, t11770, uint32_t(1)); }); set(c2_14586, NM(27), t11771, SITE(7473)); t11771; });
(void)({ const Value t11772 = c2_14586; invoke(t11772, NM(119), SITE(7474), nullptr, uint32_t(0)); });
(void)({ const Value t11773 = c2_14586; ({ const Value t11774[] = {add(x_14590, e_14595), add(y_14591, Value(0.1))}; invoke(t11773, NM(326), SITE(7475), t11774, uint32_t(2)); }); });
(void)({ const Value t11775 = c2_14586; ({ const Value t11776[] = {Value((num(x_14590) - (old3_14594 ? 0.1 : 0.27))), add(y_14591, Value(0.085))}; invoke(t11775, NM(276), SITE(7476), t11776, uint32_t(2)); }); });
(void)({ const Value t11777 = c2_14586; ({ const Value t11778[] = {Value((num(x_14590) - (old3_14594 ? 0.1 : 0.16))), Value((num(y_14591) - 0.09))}; invoke(t11777, NM(276), SITE(7477), t11778, uint32_t(2)); }); });
(void)({ const Value t11779 = c2_14586; ({ const Value t11780[] = {add(x_14590, e_14595), Value((num(y_14591) - 0.1))}; invoke(t11779, NM(276), SITE(7478), t11780, uint32_t(2)); }); });
(void)({ const Value t11781 = c2_14586; invoke(t11781, NM(204), SITE(7479), nullptr, uint32_t(0)); });
(void)({ const Value t11783 = (truthy(get(o_14589, NM(489), SITE(7480))) ? TX(675) : ({ const Value t11782[] = {TX(676)}; call(T6_14588, undefined, t11782, uint32_t(1)); })); set(c2_14586, NM(27), t11783, SITE(7481)); t11783; });
(void)({ const Value t11784 = c2_14586; invoke(t11784, NM(119), SITE(7482), nullptr, uint32_t(0)); });
(void)({ const Value t11785 = c2_14586; ({ const Value t11786[] = {add(x_14590, e_14595), add(y_14591, Value(0.075))}; invoke(t11785, NM(326), SITE(7483), t11786, uint32_t(2)); }); });
(void)({ const Value t11787 = c2_14586; ({ const Value t11788[] = {Value((num(x_14590) - (old3_14594 ? 0.07 : 0.2))), add(y_14591, Value(0.06))}; invoke(t11787, NM(276), SITE(7484), t11788, uint32_t(2)); }); });
(void)({ const Value t11789 = c2_14586; ({ const Value t11790[] = {Value((num(x_14590) - (old3_14594 ? 0.07 : 0.13))), Value((num(y_14591) - 0.062))}; invoke(t11789, NM(276), SITE(7485), t11790, uint32_t(2)); }); });
(void)({ const Value t11791 = c2_14586; ({ const Value t11792[] = {add(x_14590, e_14595), Value((num(y_14591) - 0.075))}; invoke(t11791, NM(276), SITE(7486), t11792, uint32_t(2)); }); });
(void)({ const Value t11793 = c2_14586; invoke(t11793, NM(204), SITE(7487), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_14587, NM(394), SITE(7488)))) {
{
(void)({ const Value t11795 = ({ const Value t11794[] = {(truthy(get(o_14589, NM(392), SITE(7489))) ? TX(677) : TX(678))}; call(T6_14588, undefined, t11794, uint32_t(1)); }); set(c2_14586, NM(27), t11795, SITE(7490)); t11795; });
(void)({ const Value t11796 = c2_14586; ({ const Value t11797[] = {Value((num(a2_14592) - 0.1)), Value((num(b_14593) - 0.14)), Value((0.1 + (old3_14594 ? 0.07 : 0.15))), Value(0.28)}; invoke(t11796, NM(46), SITE(7491), t11797, uint32_t(4)); }); });
(void)({ const Value t11799 = ({ const Value t11798[] = {TX(679)}; call(T6_14588, undefined, t11798, uint32_t(1)); }); set(c2_14586, NM(27), t11799, SITE(7492)); t11799; });
(void)({ const Value t11800 = c2_14586; ({ const Value t11801[] = {Value((num(a2_14592) - 0.1)), add(b_14593, Value(0.06)), Value((0.1 + (old3_14594 ? 0.07 : 0.15))), Value(0.06)}; invoke(t11800, NM(46), SITE(7493), t11801, uint32_t(4)); }); });
}
}
(void)({ const Value t11802 = c2_14586; invoke(t11802, NM(40), SITE(7494), nullptr, uint32_t(0)); });
return undefined;
}
// bust 50603
Value f878(Value c2_14606, Value T6_14607, Value x_14608, Value y_14609, Value id_14610, Value look7_14611, Value o_14612) { Globals& G = *now_; if (missing(o_14612)) o_14612 = Value(object()); 
Value sk_14613 = ({ const Value t11823[] = {({ Value t11826 = G.SKIN3_1630; element(t11826, ({ const Value t11824[] = {({ const Value t11825 = element(G.LOOK3_1639, look7_14611); truthy(t11825) ? t11825 : get(G.LOOK3_1639, NM(816), SITE(7506)); }), id_14610, Value(1.0)}; call(G.of_1629, undefined, t11824, uint32_t(3)); })); })}; call(T6_14607, undefined, t11823, uint32_t(1)); }); const Value t11830 = ({ const Value t11829 = get(o_14612, NM(244), SITE(7507)); truthy(t11829) ? t11829 : ({ const Value t11827[] = {Value((truthy(get(o_14612, NM(150), SITE(7508))) ? 1.0 : 0.0)), Value((less(({ const Value t11828[] = {Value(double(i32(num(id_14610)) | i32(0.0))), Value(59.0)}; call(G.hash_268, undefined, t11828, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : 0.0))}; call(G.sits_1645, undefined, t11827, uint32_t(2)); }); }); needObject(t11830); Value J4_14614 = get(t11830, NM(817), SITE(7509)); Value L5_14615 = get(t11830, NM(207), SITE(7510)); Value m3_14616 = ({ const Value t11831 = get(o_14612, NM(302), SITE(7511)); truthy(t11831) ? t11831 : Value(40.0); }); Value ln_14617 = ({ const Value t11832[] = {Value(0.55), Value((55.0 / num(m3_14616)))}; call(G.max_1624, undefined, t11832, uint32_t(2)); }); Value ink2_14618 = TX(681); Value shirt_14619 = ({ const Value t11833[] = {({ const Value t11835 = get(o_14612, NM(588), SITE(7512)); truthy(t11835) ? t11835 : ({ const Value t11834[] = {G.SHIRT_1632, id_14610, Value(2.0)}; call(G.of_1629, undefined, t11834, uint32_t(3)); }); })}; call(T6_14607, undefined, t11833, uint32_t(1)); });
if (equal(get(o_14612, NM(818), SITE(7513)), Value(2.0))) {
{
(void)({ const Value t11837 = ({ const Value t11836[] = {TX(670)}; call(T6_14607, undefined, t11836, uint32_t(1)); }); set(c2_14606, NM(27), t11837, SITE(7514)); t11837; });
(void)({ const Value t11838 = c2_14606; ({ const Value t11839[] = {Value((num(x_14608) - 0.3)), Value((num(y_14609) - 0.75)), Value(0.1), Value(0.52)}; invoke(t11838, NM(46), SITE(7515), t11839, uint32_t(4)); }); });
}
} else {
if (!equal(get(o_14612, NM(818), SITE(7516)), Value(0.0))) {
{
(void)({ const Value t11841 = ({ const Value t11840[] = {TX(682)}; call(T6_14607, undefined, t11840, uint32_t(1)); }); set(c2_14606, NM(27), t11841, SITE(7517)); t11841; });
(void)({ const Value t11842 = c2_14606; invoke(t11842, NM(119), SITE(7518), nullptr, uint32_t(0)); });
(void)({ const Value t11843 = c2_14606; ({ const Value t11844[] = {Value((num(x_14608) - 0.36)), Value((num(y_14609) - 0.75))}; invoke(t11843, NM(326), SITE(7519), t11844, uint32_t(2)); }); });
(void)({ const Value t11845 = c2_14606; ({ const Value t11846[] = {Value((num(x_14608) - 0.34)), Value((num(y_14609) - 0.12))}; invoke(t11845, NM(276), SITE(7520), t11846, uint32_t(2)); }); });
(void)({ const Value t11847 = c2_14606; ({ const Value t11848[] = {Value((num(x_14608) - 0.34)), y_14609, Value((num(x_14608) - 0.24)), y_14609}; invoke(t11847, NM(327), SITE(7521), t11848, uint32_t(4)); }); });
(void)({ const Value t11849 = c2_14606; ({ const Value t11850[] = {Value((num(x_14608) - 0.14)), Value((num(y_14609) - 0.75))}; invoke(t11849, NM(276), SITE(7522), t11850, uint32_t(2)); }); });
(void)({ const Value t11851 = c2_14606; invoke(t11851, NM(204), SITE(7523), nullptr, uint32_t(0)); });
(void)({ const Value t11852 = c2_14606; invoke(t11852, NM(119), SITE(7524), nullptr, uint32_t(0)); });
(void)({ const Value t11853 = c2_14606; ({ const Value t11854[] = {Value((num(x_14608) - 0.235)), add(y_14609, Value(0.09)), Value(0.055), Value(0.11), Value(0.1), Value(0.0), Value(G.TAU13_1622)}; invoke(t11853, NM(324), SITE(7525), t11854, uint32_t(7)); }); });
(void)({ const Value t11855 = c2_14606; invoke(t11855, NM(204), SITE(7526), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t11856 = c2_14606; invoke(t11856, NM(35), SITE(7527), nullptr, uint32_t(0)); });
(void)({ const Value t11857 = c2_14606; ({ const Value t11858[] = {x_14608, y_14609}; invoke(t11857, NM(187), SITE(7528), t11858, uint32_t(2)); }); });
(void)({ const Value t11859 = c2_14606; ({ const Value t11860[] = {Value(0.01), Value(0.01)}; invoke(t11859, NM(188), SITE(7529), t11860, uint32_t(2)); }); });
if (truthy(get(o_14612, NM(150), SITE(7530)))) {
{
(void)({ const Value t11862 = ({ const Value t11861[] = {TX(683)}; call(T6_14607, undefined, t11861, uint32_t(1)); }); set(c2_14606, NM(289), t11862, SITE(7531)); t11862; });
(void)({ const double t11863 = 3.0; set(c2_14606, NM(290), Value(t11863), SITE(7532)); t11863; });
(void)({ const Value t11864 = c2_14606; invoke(t11864, NM(119), SITE(7533), nullptr, uint32_t(0)); });
(void)({ const Value t11865 = c2_14606; ({ const Value t11866[] = {Value(29.0), Value((-42.0))}; invoke(t11865, NM(326), SITE(7534), t11866, uint32_t(2)); }); });
(void)({ const Value t11867 = c2_14606; ({ const Value t11868[] = {Value(45.0), Value((-11.0))}; invoke(t11867, NM(276), SITE(7535), t11868, uint32_t(2)); }); });
(void)({ const Value t11869 = c2_14606; invoke(t11869, NM(291), SITE(7536), nullptr, uint32_t(0)); });
}
}
(void)({ Value t11873 = made(SHAPE(138), {shirt_14619, sk_14613, sk_14613, ({ const Value t11870[] = {({ const Value t11871[] = {G.LEGS2_1635, id_14610, Value(4.0)}; call(G.of_1629, undefined, t11871, uint32_t(3)); })}; call(T6_14607, undefined, t11870, uint32_t(1)); }), ({ const Value t11872[] = {TX(684)}; call(T6_14607, undefined, t11872, uint32_t(1)); })}); f198(c2_14606, L5_14615, t11873, made(SHAPE(139), {ink2_14618, ln_14617, (less(m3_14616, Value(45.0), 1) ? TX(685) : null), null})); });
(void)({ Value t11877 = made(SHAPE(140), {sk_14613, ({ const Value t11874[] = {({ const Value t11875[] = {look7_14611, id_14610}; call(G.hairOf_1636, undefined, t11875, uint32_t(2)); })}; call(T6_14607, undefined, t11874, uint32_t(1)); })}); f195(c2_14606, J4_14614, t11877, made(SHAPE(141), {ink2_14618, ln_14617, Value(less(({ const Value t11876[] = {Value(double(i32(num(id_14610)) | i32(0.0))), Value(55.0)}; call(G.hash_268, undefined, t11876, uint32_t(2)); }), Value(0.35), 0)), TX(686), Value(less(m3_14616, Value(30.0), 1)), Value((Jmod(num(id_14610), 3.0) == 0.0))})); });
(void)({ const Value t11878 = c2_14606; invoke(t11878, NM(40), SITE(7537), nullptr, uint32_t(0)); });
return undefined;
}
// line10 50823
Value f890(Value Xa_14703, Value Ha_14704, Value Xb_14705, Value Hb_14706) { 
double g3_14707 = ({ double t12011 = (num(Hb_14706) - num(Ha_14704)); (t12011 / (num(Xb_14705) - num(Xa_14703))); });
return listed({Value(g3_14707), Value(function(w891, "", 1, {Ha_14704, Value(g3_14707), Xa_14703}, 2))});
}
// front 56582
Value f946(Value a2_15284, Value b_15285, Value z_15286, Value tint4_15287) { Globals& G = *now_; 
(void)({ const Value t13344[] = {tint4_15287}; call(G.toned_1854, undefined, t13344, uint32_t(1)); });
return ({ const Value t13345[] = {add(TX(250), ({ Arr* t13346 = array(4); t13346->push(a2_15284); t13346->push(b_15285); t13346->push(z_15286); spread(t13346, tint4_15287); const Value t13346r = call(G.key__1855, undefined, t13346->a, uint32_t(t13346->n)); keep(t13346); t13346r; })), Value(96.0), Value(20.0), Value(function(w947, "", 2, {b_15285, z_15286, a2_15284}, 2))}; call(G.bake_1852, undefined, t13345, uint32_t(4)); });
}
// jack 58167
Value w1043(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value line10_15489 = c.fn->held_()[3]; const Value c2_15485 = c.fn->held_()[4]; const Value w_15486 = c.fn->held_()[5];   
(void)({ Value t14320 = listed({listed({x_15496, y_15497}), listed({add(x_15496, Value(0.3)), Value(0.1)})}); f984(t14320, 0.03, ({ const Value t14319[] = {TX(862)}; call(tint4_15488, undefined, t14319, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
return undefined;
}
// dim15 63738
Value f1325(Value q2_17359, Value css12_17337, Value L5_17339, Value mixc18_17338) { 
return ({ const Value t20067[] = {f1324(({ const Value t20068 = L5_17339; ({ const Value t20069[] = {q2_17359}; invoke(t20068, NM(193), SITE(12780), t20069, uint32_t(1)); }); }), mixc18_17338, L5_17339)}; call(css12_17337, undefined, t20067, uint32_t(1)); });
}
// playground 63882
Value f1338(Value K2_17431, Value B14_17432, Value P15_17433, Value r4_17434) { Globals& G = *now_; 
Value wood5_17435 = ({ const Value t20210[] = {listed({Value(150.0), Value(112.0), Value(74.0)})}; call(P15_17433, undefined, t20210, uint32_t(1)); }); Value red_17436 = ({ const Value t20211[] = {listed({Value(190.0), Value(74.0), Value(58.0)})}; call(P15_17433, undefined, t20211, uint32_t(1)); }); double a2_17437 = ({ double t20218 = std::sin((num(get(K2_17431, NM(507), SITE(12861))) * 1.9)); (t20218 * num(({ const Value t20212[] = {Value((num(({ const Value t20217 = ({ const Value t20216 = ({ Value t20214; t20214 = ({ const Value t20215 = get(get(K2_17431, NM(504), SITE(12862)), NM(505), SITE(12863)); if (t20215.none()) goto L20213; get(t20215, NM(1119), SITE(12864)); }); L20213: t20214; }); !t20216.none() ? t20216 : get(get(K2_17431, NM(504), SITE(12865)), NM(505), SITE(12866)); }); !t20217.none() ? t20217 : Value(3.0); })) / 26.0)), Value(0.02), Value(0.3)}; call(G.clamp4_264, undefined, t20212, uint32_t(3)); }))); });
(void)({ const Value t20219 = B14_17432; ({ const Value t20220[] = {listed({listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-23.8)), Value(2.2)}), listed({Value((-23.4)), Value(0.0)})}), listed({listed({Value((-20.9)), Value(0.0)}), listed({Value((-20.5)), Value(2.2)}), listed({Value((-20.1)), Value(0.0)})}), listed({listed({Value((-23.8)), Value(2.2)}), listed({Value((-20.5)), Value(2.2)})})}), Value(Jmax(1.6, (0.1 * num(get(B14_17432, NM(302), SITE(12867)))))), Value(1.0), wood5_17435}; invoke(t20219, NM(210), SITE(12868), t20220, uint32_t(4)); }); });
for (Walk t20221(listed({listed({Value((-22.9)), Value(1.0)}), listed({Value((-21.5)), Value(0.6)})})); t20221.next();) { const Value t20222 = listOf(t20221.now()); Value x_17438 = element(t20222, 0.0); Value k_17439 = element(t20222, 1.0);
{
Value X_17440 = add(x_17438, Value((1.7 * std::sin((a2_17437 * num(k_17439)))))); double Y_17441 = (2.2 - (1.7 * std::cos((a2_17437 * num(k_17439)))));
(void)({ const Value t20223 = B14_17432; ({ const Value t20224[] = {listed({listed({listed({Value((num(x_17438) - 0.14)), Value(2.2)}), listed({Value((num(X_17440) - 0.14)), Value(Y_17441)})}), listed({listed({add(x_17438, Value(0.14)), Value(2.2)}), listed({add(X_17440, Value(0.14)), Value(Y_17441)})})}), Value(1.0), Value(0.8)}; invoke(t20223, NM(210), SITE(12869), t20224, uint32_t(3)); }); });
(void)({ const Value t20225 = B14_17432; ({ const Value t20226[] = {Value((num(X_17440) - 0.22)), Value((Y_17441 - 0.04)), Value(0.44), Value(0.07), red_17436}; invoke(t20225, NM(120), SITE(12870), t20226, uint32_t(5)); }); });
}
}
(void)({ const Value t20227 = B14_17432; ({ const Value t20228[] = {Value((-19.2)), Value(0.0), Value(0.08), Value(1.7), wood5_17435, Value(false)}; invoke(t20227, NM(120), SITE(12871), t20228, uint32_t(6)); }); });
(void)({ const Value t20229 = B14_17432; ({ const Value t20230[] = {Value((-18.7)), Value(0.0), Value(0.08), Value(1.7), wood5_17435, Value(false)}; invoke(t20229, NM(120), SITE(12872), t20230, uint32_t(6)); }); });
(void)({ const Value t20231 = B14_17432; ({ const Value t20232[] = {({ const Value t20233 = listed({Value(0.3), Value(0.6), Value(0.9), Value(1.2), Value(1.5)}); ({ const Value t20234[] = {Value(function(w1339, "", 1, {}, 2))}; invoke(t20233, NM(16), SITE(12873), t20234, uint32_t(1)); }); }), Value(1.2), Value(0.9)}; invoke(t20231, NM(210), SITE(12874), t20232, uint32_t(3)); }); });
(void)({ const Value t20235 = B14_17432; ({ const Value t20236[] = {listed({listed({Value((-18.7)), Value(1.66)}), listed({Value((-18.5)), Value(1.72)}), listed({Value((-17.5)), Value(0.3)}), listed({Value((-17.1)), Value(0.22)}), listed({Value((-17.1)), Value(0.12)}), listed({Value((-17.6)), Value(0.16)})}), red_17436}; invoke(t20235, NM(509), SITE(12875), t20236, uint32_t(2)); }); });
(void)({ r4_17434; undefined; });
return undefined;
}
// function 64960
static Sleeper g1485(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_17766 = c.fn->held_()[0]; const Value S44_17760 = c.fn->held_()[1];  
(void)({ const double t22246 = 1.0; set(d_17766, NM(1001), Value(t22246), SITE(14135)); t22246; });
(void)(co_await Each{({ const Value t22247 = S44_17760; ({ const Value t22248[] = {({ const Value t22249 = S44_17760; ({ const Value t22250[] = {Value(3.0), Value(5.0)}; invoke(t22249, NM(126), SITE(14136), t22250, uint32_t(2)); }); })}; invoke(t22247, NM(1079), SITE(14137), t22248, uint32_t(1)); }); })});
(void)({ const double t22251 = 0.0; set(d_17766, NM(1001), Value(t22251), SITE(14138)); t22251; });
co_return undefined;
}
Value w1485(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1485(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65418
Value w1560(const Call& c) { (void)c;   const Value S44_17917 = c.fn->held_()[0];  Value b_17923 = c[0]; 
return ({ const Value t23327 = b_17923; ({ const Value t23328[] = {({ const Value t23329 = S44_17917; ({ const Value t23330[] = {TX(1431), TX(636), TX(1407)}; invoke(t23329, NM(1137), SITE(14813), t23330, uint32_t(3)); }); }), Value(8.0)}; invoke(t23327, NM(1140), SITE(14814), t23328, uint32_t(2)); }); });
}
// resting 66657
Value f1692(Value P15_18230) { Globals& G = *now_; 
Value R6_18231 = made(SHAPE(336), {TX(55)}); Value HOT3_18232 = listed({TX(48), TX(47), TX(487), TX(527)}); Value EU_18233 = listed({TX(49), TX(56)});
(void)({ const Value t25741[] = {TX(1624), Value(0.0), ({ Obj* t25742 = object(3); copyInto(t25742, R6_18231); t25742->put(NM(1121), TX(1112)); t25742->put(NM(608), Value(5.0)); Value{t25742}; }), ({ const Value t25743[] = {made(SHAPE(337), {listed({TX(1122), TX(1345), TX(1402), TX(1171), TX(1168)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_2163, undefined, t25743, uint32_t(1)); })}; call(P15_18230, undefined, t25741, uint32_t(4)); });
(void)({ const Value t25744[] = {TX(1625), Value(0.0), ({ Obj* t25745 = object(3); copyInto(t25745, R6_18231); t25745->put(NM(1121), TX(1112)); t25745->put(NM(608), Value(3.0)); Value{t25745}; }), ({ const Value t25746[] = {made(SHAPE(338), {listed({TX(53), TX(1121), TX(1122), TX(1345)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0), Value(9.0)})})}; call(G.meal_2163, undefined, t25746, uint32_t(1)); })}; call(P15_18230, undefined, t25744, uint32_t(4)); });
(void)({ const Value t25747[] = {TX(1626), Value(0.0), ({ Obj* t25748 = object(3); copyInto(t25748, R6_18231); t25748->put(NM(1121), TX(1112)); t25748->put(NM(608), Value(0.0)); Value{t25748}; }), ({ const Value t25749[] = {made(SHAPE(339), {listed({TX(1138), TX(1129)}), listed({Value(1.0), Value(1.0), Value(2.0)}), TX(9)})}; call(G.meal_2163, undefined, t25749, uint32_t(1)); })}; call(P15_18230, undefined, t25747, uint32_t(4)); });
(void)({ const Value t25750[] = {TX(1627), Value(0.0), ({ Obj* t25751 = object(3); copyInto(t25751, R6_18231); t25751->put(NM(1121), TX(1112)); t25751->put(NM(608), Value(0.0)); Value{t25751}; }), ({ const Value t25752[] = {made(SHAPE(338), {listed({TX(1129), TX(1444)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_2163, undefined, t25752, uint32_t(1)); })}; call(P15_18230, undefined, t25750, uint32_t(4)); });
(void)({ const Value t25753[] = {TX(1628), Value(0.0), ({ Obj* t25754 = object(3); copyInto(t25754, R6_18231); t25754->put(NM(1121), TX(1112)); t25754->put(NM(608), Value(12.0)); Value{t25754}; }), ({ const Value t25755[] = {made(SHAPE(340), {listed({TX(1401)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1466), TX(1143)}), listed({TX(1466), TX(1077)}), listed({TX(1622), TX(1126), TX(1623)})})})}; call(G.meal_2163, undefined, t25755, uint32_t(1)); })}; call(P15_18230, undefined, t25753, uint32_t(4)); });
(void)({ const Value t25756[] = {TX(1629), Value(0.0), ({ Obj* t25757 = object(3); copyInto(t25757, R6_18231); t25757->put(NM(1121), TX(1112)); t25757->put(NM(608), Value(10.0)); Value{t25757}; }), ({ const Value t25758[] = {made(SHAPE(340), {listed({TX(1168)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1622), TX(1126), TX(1623)}), listed({TX(1466), TX(1143)}), listed({TX(1323), TX(635)})})})}; call(G.meal_2163, undefined, t25758, uint32_t(1)); })}; call(P15_18230, undefined, t25756, uint32_t(4)); });
(void)({ const Value t25759[] = {TX(1630), Value(1.0), ({ Obj* t25760 = object(3); copyInto(t25760, R6_18231); t25760->put(NM(1121), TX(1112)); t25760->put(NM(608), Value(10.0)); Value{t25760}; }), ({ const Value t25761[] = {made(SHAPE(341), {listed({TX(53), TX(1121), TX(1122)}), listed({Value(4.0)}), listed({Value(7.0), Value(9.0)}), listed({listed({TX(1467), TX(1142)}), listed({TX(1323), TX(1142)}), listed({TX(1323), ({ 0.0; undefined; })})}), Value(function(w1693, "each", 2, {}, 0))})}; call(G.meal_2163, undefined, t25761, uint32_t(1)); })}; call(P15_18230, undefined, t25759, uint32_t(4)); });
(void)({ const Value t25762[] = {TX(1631), Value(0.0), ({ Obj* t25763 = object(3); copyInto(t25763, R6_18231); t25763->put(NM(1121), TX(1112)); t25763->put(NM(608), Value(4.0)); Value{t25763}; }), ({ const Value t25764[] = {made(SHAPE(342), {listed({Value(1.0), Value(2.0)}), Value(function(w1694, "each", 3, {}, 0))})}; call(G.meal_2163, undefined, t25764, uint32_t(1)); })}; call(P15_18230, undefined, t25762, uint32_t(4)); });
(void)({ const Value t25765[] = {TX(1632), Value(0.0), ({ Obj* t25766 = object(4); copyInto(t25766, R6_18231); t25766->put(NM(1121), TX(272)); t25766->put(NM(1124), Value(1.0)); t25766->put(NM(729), Value(true)); Value{t25766}; }), Value(function(w1698, "", 1, {}, 0))}; call(P15_18230, undefined, t25765, uint32_t(4)); });
(void)({ const Value t25767[] = {TX(1633), Value(0.0), ({ Obj* t25768 = object(5); copyInto(t25768, R6_18231); t25768->put(NM(1121), TX(1148)); t25768->put(NM(1124), Value(1.0)); t25768->put(NM(729), Value(true)); t25768->put(NM(1126), Value(function(w1699, "when", 2, {}, 2))); Value{t25768}; }), Value(function(w1700, "", 1, {}, 0))}; call(P15_18230, undefined, t25767, uint32_t(4)); });
(void)({ const Value t25769[] = {TX(1634), Value(0.0), ({ Obj* t25770 = object(4); copyInto(t25770, R6_18231); t25770->put(NM(1121), TX(1148)); t25770->put(NM(4), Value(3.0)); t25770->put(NM(608), Value(9.0)); Value{t25770}; }), Value(function(w1701, "", 1, {}, 0))}; call(P15_18230, undefined, t25769, uint32_t(4)); });
(void)({ const Value t25771[] = {TX(1635), Value(0.0), ({ Obj* t25772 = object(4); copyInto(t25772, R6_18231); t25772->put(NM(1180), get(G.WC_2129, NM(129), SITE(16527))); t25772->put(NM(1121), TX(637)); t25772->put(NM(1124), Value(1.0)); Value{t25772}; }), Value(function(w1703, "", 1, {}, 0))}; call(P15_18230, undefined, t25771, uint32_t(4)); });
(void)({ const Value t25773[] = {TX(1636), Value(0.0), ({ Obj* t25774 = object(5); copyInto(t25774, R6_18231); t25774->put(NM(1180), Value((num(get(G.WC_2129, NM(1083), SITE(16528))) - 2.0))); t25774->put(NM(1121), TX(637)); t25774->put(NM(1124), Value(1.0)); t25774->put(NM(729), Value(true)); Value{t25774}; }), Value(function(w1704, "", 1, {}, 0))}; call(P15_18230, undefined, t25773, uint32_t(4)); });
(void)({ const Value t25775[] = {TX(1637), Value(0.0), ({ Obj* t25776 = object(5); copyInto(t25776, R6_18231); t25776->put(NM(1180), get(G.WC_2129, NM(1083), SITE(16529))); t25776->put(NM(1121), TX(637)); t25776->put(NM(1124), Value(1.0)); t25776->put(NM(729), Value(true)); Value{t25776}; }), Value(function(w1709, "", 1, {}, 0))}; call(P15_18230, undefined, t25775, uint32_t(4)); });
(void)({ const Value t25777[] = {TX(1638), Value(2.0), ({ Obj* t25778 = object(5); copyInto(t25778, R6_18231); t25778->put(NM(1180), get(G.WC_2129, NM(1083), SITE(16530))); t25778->put(NM(1121), TX(637)); t25778->put(NM(1124), Value(1.0)); t25778->put(NM(729), Value(true)); Value{t25778}; }), Value(function(w1710, "", 1, {}, 0))}; call(P15_18230, undefined, t25777, uint32_t(4)); });
(void)({ const Value t25779[] = {TX(1639), Value(0.0), ({ Obj* t25780 = object(5); copyInto(t25780, R6_18231); t25780->put(NM(1180), Value(G.BOARD2_2132)); t25780->put(NM(1121), TX(637)); t25780->put(NM(1124), Value(1.0)); t25780->put(NM(729), Value(true)); Value{t25780}; }), Value(function(w1711, "", 1, {}, 0))}; call(P15_18230, undefined, t25779, uint32_t(4)); });
(void)({ const Value t25781[] = {TX(1640), Value(0.0), ({ Obj* t25782 = object(5); copyInto(t25782, R6_18231); t25782->put(NM(1180), Value(G.SCOPE_2133)); t25782->put(NM(1121), TX(272)); t25782->put(NM(1124), Value(1.0)); t25782->put(NM(1165), listed({TX(191)})); Value{t25782}; }), Value(function(w1717, "", 1, {}, 0))}; call(P15_18230, undefined, t25781, uint32_t(4)); });
(void)({ const Value t25783[] = {TX(1641), Value(0.0), ({ Obj* t25784 = object(3); copyInto(t25784, R6_18231); t25784->put(NM(1121), TX(272)); t25784->put(NM(4), Value(3.0)); Value{t25784}; }), Value(function(w1718, "", 1, {}, 0))}; call(P15_18230, undefined, t25783, uint32_t(4)); });
(void)({ const Value t25785[] = {TX(1642), Value(0.0), ({ Obj* t25786 = object(4); copyInto(t25786, R6_18231); t25786->put(NM(1121), listed({TX(272), TX(1119)})); t25786->put(NM(4), Value(3.4)); t25786->put(NM(608), Value(15.0)); Value{t25786}; }), Value(function(w1720, "", 1, {}, 0))}; call(P15_18230, undefined, t25785, uint32_t(4)); });
(void)({ const Value t25787[] = {TX(1643), Value(0.0), ({ Obj* t25788 = object(4); copyInto(t25788, R6_18231); t25788->put(NM(1121), TX(272)); t25788->put(NM(4), Value(4.4)); t25788->put(NM(608), Value(7.0)); Value{t25788}; }), Value(function(w1721, "", 1, {}, 0))}; call(P15_18230, undefined, t25787, uint32_t(4)); });
(void)({ const Value t25789[] = {TX(1644), Value(0.0), ({ Obj* t25790 = object(4); copyInto(t25790, R6_18231); t25790->put(NM(1121), TX(272)); t25790->put(NM(4), Value(7.0)); t25790->put(NM(608), Value(8.0)); Value{t25790}; }), Value(function(w1727, "", 1, {}, 0))}; call(P15_18230, undefined, t25789, uint32_t(4)); });
(void)({ const Value t25791[] = {TX(1645), Value(0.0), ({ Obj* t25792 = object(4); copyInto(t25792, R6_18231); t25792->put(NM(1121), TX(272)); t25792->put(NM(4), Value(8.0)); t25792->put(NM(608), Value(12.0)); Value{t25792}; }), Value(function(w1730, "", 1, {}, 0))}; call(P15_18230, undefined, t25791, uint32_t(4)); });
(void)({ const Value t25793[] = {TX(1646), Value(0.0), ({ Obj* t25794 = object(3); copyInto(t25794, R6_18231); t25794->put(NM(1121), TX(272)); t25794->put(NM(4), Value(7.0)); Value{t25794}; }), Value(function(w1731, "", 1, {}, 0))}; call(P15_18230, undefined, t25793, uint32_t(4)); });
(void)({ const Value t25795[] = {TX(1647), Value(0.0), ({ Obj* t25796 = object(4); copyInto(t25796, R6_18231); t25796->put(NM(1121), TX(637)); t25796->put(NM(4), Value(3.0)); t25796->put(NM(608), Value(4.0)); Value{t25796}; }), Value(function(w1732, "", 1, {}, 0))}; call(P15_18230, undefined, t25795, uint32_t(4)); });
(void)({ const Value t25797[] = {TX(1648), Value(0.0), ({ Obj* t25798 = object(4); copyInto(t25798, R6_18231); t25798->put(NM(1121), TX(1119)); t25798->put(NM(4), Value(4.0)); t25798->put(NM(608), Value(9.0)); Value{t25798}; }), Value(function(w1734, "", 1, {}, 0))}; call(P15_18230, undefined, t25797, uint32_t(4)); });
(void)({ const Value t25799[] = {TX(1649), Value(1.0), ({ Obj* t25800 = object(4); copyInto(t25800, R6_18231); t25800->put(NM(1121), listed({TX(1119), TX(272)})); t25800->put(NM(4), Value(4.0)); t25800->put(NM(608), Value(7.0)); Value{t25800}; }), Value(function(w1744, "", 1, {}, 0))}; call(P15_18230, undefined, t25799, uint32_t(4)); });
(void)({ const Value t25801[] = {TX(1650), Value(1.0), ({ Obj* t25802 = object(4); t25802->put(NM(1125), TX(1195)); copyInto(t25802, R6_18231); t25802->put(NM(1121), TX(1112)); t25802->put(NM(608), Value(12.0)); Value{t25802}; }), Value(function(w1745, "", 1, {}, 0))}; call(P15_18230, undefined, t25801, uint32_t(4)); });
(void)({ const Value t25803[] = {TX(1651), Value(1.0), ({ Obj* t25804 = object(5); copyInto(t25804, R6_18231); t25804->put(NM(1121), TX(272)); t25804->put(NM(4), Value(3.0)); t25804->put(NM(608), Value(12.0)); t25804->put(NM(65), Value(false)); Value{t25804}; }), Value(function(w1746, "", 1, {}, 0))}; call(P15_18230, undefined, t25803, uint32_t(4)); });
(void)({ const Value t25805[] = {TX(1652), Value(1.0), ({ Obj* t25806 = object(4); copyInto(t25806, R6_18231); t25806->put(NM(1121), TX(272)); t25806->put(NM(4), Value(2.6)); t25806->put(NM(65), Value(false)); Value{t25806}; }), Value(function(w1748, "", 1, {}, 0))}; call(P15_18230, undefined, t25805, uint32_t(4)); });
(void)({ const Value t25807[] = {TX(1653), Value(2.0), ({ Obj* t25808 = object(5); copyInto(t25808, R6_18231); t25808->put(NM(1121), TX(272)); t25808->put(NM(4), Value(3.0)); t25808->put(NM(608), Value(23.0)); t25808->put(NM(1120), HOT3_18232); Value{t25808}; }), Value(function(w1749, "", 1, {}, 0))}; call(P15_18230, undefined, t25807, uint32_t(4)); });
(void)({ const Value t25809[] = {TX(1654), Value(2.0), ({ Obj* t25810 = object(5); copyInto(t25810, R6_18231); t25810->put(NM(1121), listed({TX(637), TX(1119)})); t25810->put(NM(4), Value(3.0)); t25810->put(NM(608), Value(13.0)); t25810->put(NM(65), Value(false)); Value{t25810}; }), Value(function(w1750, "", 1, {}, 0))}; call(P15_18230, undefined, t25809, uint32_t(4)); });
(void)({ const Value t25811[] = {TX(1655), Value(2.0), ({ Obj* t25812 = object(3); copyInto(t25812, R6_18231); t25812->put(NM(1121), TX(1112)); t25812->put(NM(608), Value(3.0)); Value{t25812}; }), Value(function(w1751, "", 1, {}, 0))}; call(P15_18230, undefined, t25811, uint32_t(4)); });
(void)({ const Value t25813[] = {TX(1656), Value(2.0), ({ Obj* t25814 = object(6); t25814->put(NM(1125), TX(1195)); copyInto(t25814, R6_18231); t25814->put(NM(1120), listed({TX(49), TX(56), TX(48), TX(47)})); t25814->put(NM(1121), TX(272)); t25814->put(NM(4), Value(6.0)); t25814->put(NM(608), Value(6.0)); Value{t25814}; }), Value(function(w1752, "", 1, {}, 0))}; call(P15_18230, undefined, t25813, uint32_t(4)); });
(void)({ const Value t25815[] = {TX(1657), Value(2.0), ({ Obj* t25816 = object(5); copyInto(t25816, R6_18231); t25816->put(NM(1121), TX(1112)); t25816->put(NM(608), Value(2.0)); t25816->put(NM(65), Value(false)); t25816->put(NM(1120), ({ Arr* t25817 = array(3); spread(t25817, EU_18233); t25817->push(TX(487)); t25817->push(TX(48)); Value{t25817}; })); Value{t25816}; }), Value(function(w1759, "", 1, {}, 0))}; call(P15_18230, undefined, t25815, uint32_t(4)); });
(void)({ const Value t25818[] = {TX(1658), Value(2.0), ({ Obj* t25819 = object(5); copyInto(t25819, R6_18231); t25819->put(NM(1121), TX(272)); t25819->put(NM(4), Value(6.0)); t25819->put(NM(1120), ({ Arr* t25820 = array(2); spread(t25820, EU_18233); t25820->push(TX(487)); Value{t25820}; })); t25819->put(NM(65), Value(false)); Value{t25819}; }), Value(function(w1762, "", 1, {}, 0))}; call(P15_18230, undefined, t25818, uint32_t(4)); });
(void)({ const Value t25821[] = {TX(1659), Value(0.0), ({ Obj* t25822 = object(3); copyInto(t25822, R6_18231); t25822->put(NM(1121), TX(1119)); t25822->put(NM(4), Value(2.6)); Value{t25822}; }), Value(function(w1767, "", 1, {}, 0))}; call(P15_18230, undefined, t25821, uint32_t(4)); });
return undefined;
}
// function 67238
Value w1765(const Call& c) { (void)c;   const Value S44_18424 = c.fn->held_()[0];  Value a2_18432 = c[0]; Value i_18433 = c[1]; 
return ({ const Value t27076 = Value(function(w1766, "", 0, {a2_18432, S44_18424, i_18433}, 0)); call(t27076, undefined, nullptr, uint32_t(0)); });
}
// function 67504
static Sleeper g1788(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18528 = c[0]; 
Value l_18529 = ({ const Value t27617[] = {S44_18528, listed({TX(1122), TX(1345), TX(53), TX(1168)}), ({ const Value t27618 = S44_18528; ({ const Value t27619[] = {Value(1.0), Value(2.0)}; invoke(t27618, NM(1137), SITE(17696), t27619, uint32_t(2)); }); })}; call(G.group4_2169, undefined, t27617, uint32_t(3)); });
(void)(co_await Each{({ const Value t27620 = S44_18528; ({ Arr* t27621 = array(1); spread(t27621, ({ const Value t27622 = l_18529; ({ const Value t27623[] = {Value(function(w1789, "", 2, {}, 2))}; invoke(t27622, NM(16), SITE(17697), t27623, uint32_t(1)); }); })); const Value t27621r = invoke(t27620, NM(292), SITE(17698), t27621->a, uint32_t(t27621->n)); keep(t27621); t27621r; }); })});
(void)({ const Value t27624 = l_18529; ({ const Value t27625[] = {Value(function(w1790, "", 2, {}, 2))}; invoke(t27624, NM(21), SITE(17699), t27625, uint32_t(1)); }); });
{ double i_18534 = 0.0;
for (; (i_18534 < 3.0); (i_18534 = (i_18534 + 1.0))) {
(void)(co_await Each{({ const Value t27627 = S44_18528; ({ Arr* t27628 = array(1); spread(t27628, ({ const Value t27629 = l_18529; ({ const Value t27630[] = {Value(function(w1791, "", 2, {S44_18528}, 2))}; invoke(t27629, NM(16), SITE(17700), t27630, uint32_t(1)); }); })); const Value t27628r = invoke(t27627, NM(292), SITE(17701), t27628->a, uint32_t(t27628->n)); keep(t27628); t27628r; }); })});
} }
(void)(co_await Each{({ const Value t27631 = S44_18528; ({ Arr* t27632 = array(1); spread(t27632, ({ const Value t27633 = l_18529; ({ const Value t27634[] = {Value(function(w1792, "", 1, {}, 2))}; invoke(t27633, NM(16), SITE(17702), t27634, uint32_t(1)); }); })); const Value t27632r = invoke(t27631, NM(292), SITE(17703), t27632->a, uint32_t(t27632->n)); keep(t27632); t27632r; }); })});
co_return undefined;
}
Value w1788(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1788(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67605
Value w1811(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18572 = c.fn->held_()[0];  Value a2_18579 = c[0]; 
return ({ const Value t27943[] = {S44_18572, a2_18579, add(get(a2_18579, NM(7), SITE(17887)), Value(0.1)), Value(0.8)}; call(G.leap_7532, undefined, t27943, uint32_t(4)); });
}
// function 69277
static Sleeper g1867(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18784 = c[0]; 
Value l_18785 = ({ const Value t29211[] = {S44_18784, listed({TX(53), TX(1121), TX(1345), TX(1122)}), Value(4.0)}; call(G.group5_2186, undefined, t29211, uint32_t(3)); });
(void)({ const Value t29212 = l_18785; ({ const Value t29213[] = {Value(function(w1868, "", 1, {}, 2))}; invoke(t29212, NM(21), SITE(18731), t29213, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t29214 = S44_18784; ({ Arr* t29215 = array(1); spread(t29215, ({ const Value t29216 = l_18785; ({ const Value t29217[] = {Value(function(w1869, "", 2, {S44_18784}, 2))}; invoke(t29216, NM(16), SITE(18732), t29217, uint32_t(1)); }); })); const Value t29215r = invoke(t29214, NM(292), SITE(18733), t29215->a, uint32_t(t29215->n)); keep(t29215); t29215r; }); })});
(void)({ const Value t29218 = l_18785; ({ const Value t29219[] = {Value(function(w1870, "", 1, {}, 2))}; invoke(t29218, NM(21), SITE(18734), t29219, uint32_t(1)); }); });
for (Walk t29220(listed({TX(699), TX(1492), TX(286), TX(1263), TX(1181), TX(1492), TX(1367)})); t29220.next();) { Value p_18790 = t29220.now();
(void)(co_await Each{({ const Value t29221 = S44_18784; ({ Arr* t29222 = array(1); spread(t29222, ({ const Value t29223 = l_18785; ({ const Value t29224[] = {Value(function(w1871, "", 2, {S44_18784, p_18790}, 2))}; invoke(t29223, NM(16), SITE(18735), t29224, uint32_t(1)); }); })); const Value t29222r = invoke(t29221, NM(292), SITE(18736), t29222->a, uint32_t(t29222->n)); keep(t29222); t29222r; }); })});
}
(void)(co_await Each{({ const Value t29225 = S44_18784; ({ Arr* t29226 = array(1); spread(t29226, ({ const Value t29227 = l_18785; ({ const Value t29228[] = {Value(function(w1873, "", 2, {}, 2))}; invoke(t29227, NM(16), SITE(18737), t29228, uint32_t(1)); }); })); const Value t29226r = invoke(t29225, NM(292), SITE(18738), t29226->a, uint32_t(t29226->n)); keep(t29226); t29226r; }); })});
co_return undefined;
}
Value w1867(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1867(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69424
static Sleeper g1893(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18852 = c[0]; 
Value l_18853 = ({ const Value t29560[] = {S44_18852, listed({TX(1122), TX(1345), TX(1402), TX(1371)}), Value(4.0), TX(13), Value(1.1)}; call(G.group5_2186, undefined, t29560, uint32_t(5)); }); Value w_18854 = ({ const Value t29561 = S44_18852; ({ const Value t29562[] = {TX(1129), TX(9)}; invoke(t29561, NM(1138), SITE(18967), t29562, uint32_t(2)); }); }); Value s2_18855 = ({ const Value t29563 = S44_18852; ({ const Value t29564[] = {TX(1585), add(get(S44_18852, NM(7), SITE(18968)), Value(3.0)), get(S44_18852, NM(522), SITE(18969))}; invoke(t29563, NM(411), SITE(18970), t29564, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29565 = S44_18852; ({ Arr* t29566 = array(2); t29566->push(({ const Value t29567 = w_18854; ({ const Value t29568[] = {add(get(S44_18852, NM(7), SITE(18971)), Value(2.6)), get(S44_18852, NM(522), SITE(18972))}; invoke(t29567, NM(1136), SITE(18973), t29568, uint32_t(2)); }); })); spread(t29566, ({ const Value t29569 = l_18853; ({ const Value t29570[] = {Value(function(w1894, "", 2, {S44_18852}, 2))}; invoke(t29569, NM(16), SITE(18974), t29570, uint32_t(1)); }); })); const Value t29566r = invoke(t29565, NM(292), SITE(18975), t29566->a, uint32_t(t29566->n)); keep(t29566); t29566r; }); })});
(void)({ const double t29571 = (-1.0); set(w_18854, NM(370), Value(t29571), SITE(18976)); t29571; });
(void)({ const Value t29572 = S44_18852; ({ const Value t29573[] = {TX(1595), Value((-20.0)), s2_18855}; invoke(t29572, NM(1122), SITE(18977), t29573, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29574 = w_18854; ({ const Value t29575[] = {TX(286), Value(2.4)}; invoke(t29574, NM(1140), SITE(18978), t29575, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29576 = S44_18852; ({ Arr* t29577 = array(2); t29577->push(({ const Value t29578 = w_18854; ({ const Value t29579[] = {TX(928), Value(3.0)}; invoke(t29578, NM(1140), SITE(18979), t29579, uint32_t(2)); }); })); spread(t29577, ({ const Value t29580 = l_18853; ({ const Value t29581[] = {Value(function(w1895, "", 1, {}, 2))}; invoke(t29580, NM(16), SITE(18980), t29581, uint32_t(1)); }); })); const Value t29577r = invoke(t29576, NM(292), SITE(18981), t29577->a, uint32_t(t29577->n)); keep(t29577); t29577r; }); })});
(void)(co_await Each{({ const Value t29582 = S44_18852; ({ Arr* t29583 = array(2); t29583->push(({ const Value t29584 = w_18854; ({ const Value t29585[] = {TX(1379), Value(7.0), made(SHAPE(182), {TX(1142)})}; invoke(t29584, NM(1140), SITE(18982), t29585, uint32_t(3)); }); })); spread(t29583, ({ const Value t29586 = l_18853; ({ const Value t29587[] = {Value(function(w1896, "", 1, {S44_18852}, 2))}; invoke(t29586, NM(16), SITE(18983), t29587, uint32_t(1)); }); })); const Value t29583r = invoke(t29582, NM(292), SITE(18984), t29583->a, uint32_t(t29583->n)); keep(t29583); t29583r; }); })});
(void)({ const bool t29588 = true; set(s2_18855, NM(1144), Value(t29588), SITE(18985)); t29588; });
(void)(co_await Each{({ const Value t29589 = w_18854; ({ const Value t29590[] = {TX(1264), Value(1.6)}; invoke(t29589, NM(1140), SITE(18986), t29590, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29591 = S44_18852; ({ Arr* t29592 = array(1); spread(t29592, ({ const Value t29593 = l_18853; ({ const Value t29594[] = {Value(function(w1897, "", 1, {S44_18852}, 2))}; invoke(t29593, NM(16), SITE(18987), t29594, uint32_t(1)); }); })); const Value t29592r = invoke(t29591, NM(292), SITE(18988), t29592->a, uint32_t(t29592->n)); keep(t29592); t29592r; }); })});
(void)(co_await Each{({ const Value t29595 = S44_18852; ({ Arr* t29596 = array(2); t29596->push(({ const Value t29597 = w_18854; invoke(t29597, NM(690), SITE(18989), nullptr, uint32_t(0)); })); spread(t29596, ({ const Value t29598 = l_18853; ({ const Value t29599[] = {Value(function(w1898, "", 1, {}, 2))}; invoke(t29598, NM(16), SITE(18990), t29599, uint32_t(1)); }); })); const Value t29596r = invoke(t29595, NM(292), SITE(18991), t29596->a, uint32_t(t29596->n)); keep(t29596); t29596r; }); })});
co_return undefined;
}
Value w1893(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1893(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70832
Value w1938(const Call& c) { (void)c;     Value e_19059 = c[0]; 
return ({ const Value t30110 = ({ const Value t30108 = Value(Jmax(0.0, Jmin(255.0, Jround(num(e_19059))))); ({ const Value t30109[] = {Value(16.0)}; invoke(t30108, NM(1202), SITE(19393), t30109, uint32_t(1)); }); }); ({ const Value t30111[] = {Value(2.0), TX(10)}; invoke(t30110, NM(1203), SITE(19394), t30111, uint32_t(2)); }); });
}
// fly 71412
Value f1940(Value K2_19077, Value g_19078) { Globals& G = *now_; 
const Value t30153 = K2_19077; needObject(t30153); Value c2_19079 = get(t30153, NM(186), SITE(19438)); Value PX_19080 = get(t30153, NM(523), SITE(19439)); Value PY_19081 = get(t30153, NM(524), SITE(19440)); Value css12_19082 = get(t30153, NM(479), SITE(19441)); Value mixc18_19083 = get(t30153, NM(480), SITE(19442)); Value L5_19084 = get(t30153, NM(207), SITE(19443)); Value f3_19085 = get(t30153, NM(116), SITE(19444)); Value dz_19086 = get(t30153, NM(517), SITE(19445)); Value time_19087 = get(t30153, NM(507), SITE(19446)); Value q2_19088 = get(g_19078, NM(1204), SITE(19447)); double m3_19089 = (num(f3_19085) / num(add(get(g_19078, NM(522), SITE(19448)), dz_19086))); double air_19090 = (1.0 - std::exp(({ double t30154 = ((-3.912) * num(get(g_19078, NM(522), SITE(19449)))); (t30154 / num(get(get(K2_19077, NM(504), SITE(19450)), NM(730), SITE(19451)))); }))); Value col_19091 = Value(function(w1941, "col", 1, {css12_19082, mixc18_19083, L5_19084, Value(air_19090)}, 2));
if (truthy(get(q2_19088, NM(1205), SITE(19452)))) {
{
{ double i_19096 = 0.0;
for (; ({ double t30156 = i_19096; less(Value(t30156), get(g_19078, NM(126), SITE(19453)), 0); }); (i_19096 = (i_19096 + 1.0))) {
{
Value a2_19097 = ({ Value t30157 = get(g_19078, NM(60), SITE(19454)); add(t30157, Value((i_19096 * 2.1))); }); Value x_19098 = ({ const Value t30158[] = {({ Value t30160 = f1942(i_19096, g_19078, q2_19088); add(t30160, Value(({ double t30159 = (std::cos(num(a2_19097)) * num(get(g_19078, NM(329), SITE(19455)))); (t30159 * num(get(g_19078, NM(186), SITE(19456)))); }))); }), get(g_19078, NM(522), SITE(19457))}; call(PX_19080, undefined, t30158, uint32_t(2)); }); Value y_19099 = ({ const Value t30161[] = {({ Value t30165 = get(g_19078, NM(552), SITE(19458)); add(t30165, Value((({ double t30164 = (num(({ const Value t30162[] = {get(g_19078, NM(80), SITE(19459)), Value(i_19096), Value(2.0)}; call(G.hash_268, undefined, t30162, uint32_t(3)); })) - 0.5); (t30164 * num(({ const Value t30163 = get(q2_19088, NM(697), SITE(19460)); truthy(t30163) ? t30163 : Value(0.0); }))); }) * 0.3))); }), get(g_19078, NM(522), SITE(19461))}; call(PY_19081, undefined, t30161, uint32_t(2)); }); Value dir_19100 = (less(get(g_19078, NM(186), SITE(19465)), Value(0.5), 1) ? Value(({ double t30166 = ((((-std::sin(num(a2_19097))) * num(get(g_19078, NM(412), SITE(19462)))) >= 0.0) ? 1.0 : (-1.0)); (t30166 * (less(get(g_19078, NM(370), SITE(19463)), Value(0.0), 1) ? 1.0 : 1.0)); })) : get(g_19078, NM(370), SITE(19464)));
(void)({ const Value t30167 = G.CRAFT_2242; const Value t30168 = element(t30167, get(q2_19088, NM(1205), SITE(19466))); ({ const Value t30169[] = {c2_19079, x_19098, y_19099, Value(m3_19089), dir_19100, made(SHAPE(372), {add(time_19087, Value(i_19096)), col_19091, ({ const Value t30170[] = {({ const Value t30171[] = {({ const Value t30172[] = {get(K2_19077, NM(49), SITE(19467)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc18_19083, undefined, t30172, uint32_t(3)); }), get(L5_19084, NM(506), SITE(19468)), Value((air_19090 * 0.8))}; call(mixc18_19083, undefined, t30171, uint32_t(3)); }), Value(0.9)}; call(css12_19082, undefined, t30170, uint32_t(2)); }), get(L5_19084, NM(65), SITE(19469)), Value((num(get(g_19078, NM(186), SITE(19470))) * std::fabs(std::cos(num(a2_19097))))), ({ const Value t30173[] = {get(g_19078, NM(80), SITE(19471)), Value(i_19096), Value(3.0)}; call(G.hash_268, undefined, t30173, uint32_t(3)); }), css12_19082})}; call(t30168, t30167, t30169, uint32_t(6)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t30174 = c2_19079; invoke(t30174, NM(119), SITE(19472), nullptr, uint32_t(0)); });
double R6_19093 = ({ double t30175 = (num(get(q2_19088, NM(61), SITE(19473))) * m3_19089); (t30175 * (less(get(g_19078, NM(522), SITE(19474)), Value(250.0), 1) ? 1.25 : 1.1)); });
{ double i_19101 = 0.0;
for (; ({ double t30177 = i_19101; less(Value(t30177), get(g_19078, NM(126), SITE(19475)), 0); }); (i_19101 = (i_19101 + 1.0))) {
{
Value x_19102 = undefined; Value y_19103 = undefined; double bank7_19104 = 0.0; Value way4_19105 = get(g_19078, NM(370), SITE(19476));
Value h1_19106 = ({ const Value t30178[] = {get(g_19078, NM(80), SITE(19477)), Value(i_19101)}; call(G.hash_268, undefined, t30178, uint32_t(2)); }); Value h22_19107 = ({ const Value t30179[] = {get(g_19078, NM(80), SITE(19478)), Value(i_19101), Value(2.0)}; call(G.hash_268, undefined, t30179, uint32_t(3)); }); Value t_19108 = ({ Value t30180 = get(g_19078, NM(174), SITE(19479)); add(t30180, Value((num(h22_19107) * 9.0))); });
if (truthy(({ const Value t30181 = get(q2_19088, NM(1050), SITE(19480)); truthy(t30181) ? t30181 : get(q2_19088, NM(49), SITE(19481)); }))) {
{
double e_19111 = double(i32((i_19101 + 1.0)) >> (u32(1.0) & 31)); double s2_19112 = (truthy(double(i32(i_19101) & i32(1.0))) ? 1.0 : (-1.0)); double far8_19113 = (truthy(get(q2_19088, NM(49), SITE(19482))) ? i_19101 : e_19111);
(void)(x_19102 = ({ const Value t30182[] = {Value(({ Value t30185 = get(g_19078, NM(481), SITE(19483)); (num(t30185) - ({ double t30184 = ({ double t30183 = ((num(get(g_19078, NM(370), SITE(19484))) * far8_19113) * 2.1); (t30183 * num(get(q2_19088, NM(61), SITE(19485)))); }); (t30184 * (truthy(get(q2_19088, NM(49), SITE(19486))) ? 1.3 : 1.25)); })); })), get(g_19078, NM(522), SITE(19487))}; call(PX_19080, undefined, t30182, uint32_t(2)); }));
(void)(y_19103 = ({ const Value t30186[] = {({ Value t30190 = get(g_19078, NM(552), SITE(19488)); add(t30190, Value((truthy(get(q2_19088, NM(49), SITE(19490))) ? (0.5 * std::sin(({ double t30187 = (num(time_19087) * 0.9); (t30187 - (i_19101 * 0.5)); }))) : ({ double t30189 = ((((s2_19112 * e_19111) * 0.42) * num(get(q2_19088, NM(61), SITE(19489)))) * 1.6); (t30189 + (0.25 * std::sin(({ double t30188 = (num(time_19087) * 0.8); (t30188 + i_19101); })))); })))); }), get(g_19078, NM(522), SITE(19491))}; call(PY_19081, undefined, t30186, uint32_t(2)); }));
}
} else {
if (truthy(get(q2_19088, NM(1207), SITE(19492)))) {
{
Value a2_19114 = ({ Value t30191 = get(g_19078, NM(60), SITE(19493)); add(t30191, Value((num(h1_19106) * 6.0))); });
(void)(x_19102 = ({ const Value t30192[] = {({ Value t30196 = ({ double t30194 = ({ Value t30193 = f1942(i_19101, g_19078, q2_19088); (num(t30193) * (less(get(g_19078, NM(126), SITE(19494)), Value(1.0), 1) ? 1.0 : 0.0)); }); add(Value(t30194), (less(get(g_19078, NM(126), SITE(19496)), Value(1.0), 1) ? Value(0.0) : get(g_19078, NM(481), SITE(19495)))); }); add(t30196, Value(({ double t30195 = (std::cos(num(a2_19114)) * num(get(g_19078, NM(329), SITE(19497)))); (t30195 * num(get(g_19078, NM(186), SITE(19498)))); }))); }), get(g_19078, NM(522), SITE(19499))}; call(PX_19080, undefined, t30192, uint32_t(2)); }));
(void)(y_19103 = ({ const Value t30197[] = {({ Value t30200 = ({ Value t30198 = get(g_19078, NM(552), SITE(19500)); add(t30198, Value((i_19101 * 5.0))); }); add(t30200, Value(({ double t30199 = ((std::sin(num(a2_19114)) * num(get(g_19078, NM(329), SITE(19501)))) * 0.16); (t30199 * num(get(g_19078, NM(186), SITE(19502)))); }))); }), get(g_19078, NM(522), SITE(19503))}; call(PY_19081, undefined, t30197, uint32_t(2)); }));
(void)(bank7_19104 = (((-std::sin(num(a2_19114))) * num(get(g_19078, NM(186), SITE(19504)))) * 0.9));
(void)(way4_19105 = ({ const Value t30201[] = {get(g_19078, NM(370), SITE(19505)), Value(({ const double t30202 = ((-std::sin(num(a2_19114))) * num(get(g_19078, NM(412), SITE(19506)))); truthy(t30202) ? t30202 : 0.01; })), get(g_19078, NM(186), SITE(19507))}; call(G.mix3_265, undefined, t30201, uint32_t(3)); }));
}
} else {
if (truthy(get(q2_19088, NM(551), SITE(19508)))) {
{
double a2_19115 = (num(h1_19106) * 6.28); double r4_19116 = ({ double t30203 = (std::sqrt(num(h22_19107)) * num(get(q2_19088, NM(697), SITE(19509)))); (t30203 * (1.0 + (0.3 * std::sin((num(get(g_19078, NM(174), SITE(19510))) * 0.5))))); });
(void)(x_19102 = ({ const Value t30204[] = {({ Value t30205 = get(g_19078, NM(481), SITE(19511)); add(t30205, Value(((std::cos((a2_19115 + (num(get(g_19078, NM(174), SITE(19512))) * 0.15))) * r4_19116) * 1.5))); }), get(g_19078, NM(522), SITE(19513))}; call(PX_19080, undefined, t30204, uint32_t(2)); }));
(void)(y_19103 = ({ const Value t30206[] = {({ Value t30210 = ({ Value t30207 = get(g_19078, NM(552), SITE(19514)); add(t30207, Value(((std::sin((a2_19115 + (num(get(g_19078, NM(174), SITE(19515))) * 0.15))) * r4_19116) * 0.35))); }); add(t30210, Value(({ Value t30209 = get(q2_19088, NM(793), SITE(19516)); (num(t30209) * std::sin(({ double t30208 = (num(get(g_19078, NM(174), SITE(19517))) * 0.6); (t30208 + ((std::cos((a2_19115 + (num(get(g_19078, NM(174), SITE(19518))) * 0.15))) * r4_19116) * 0.05)); }))); }))); }), get(g_19078, NM(522), SITE(19519))}; call(PY_19081, undefined, t30206, uint32_t(2)); }));
}
} else {
{
(void)(x_19102 = ({ const Value t30211[] = {({ Value t30212 = f1942(i_19101, g_19078, q2_19088); add(t30212, Value((3.0 * std::sin((num(t_19108) * 0.7))))); }), get(g_19078, NM(522), SITE(19520))}; call(PX_19080, undefined, t30211, uint32_t(2)); }));
(void)(y_19103 = ({ const Value t30213[] = {({ Value t30219 = ({ Value t30216 = get(g_19078, NM(552), SITE(19521)); add(t30216, Value((({ double t30215 = (num(({ const Value t30214[] = {get(g_19078, NM(80), SITE(19522)), Value(i_19101), Value(3.0)}; call(G.hash_268, undefined, t30214, uint32_t(3)); })) - 0.5); (t30215 * num(get(q2_19088, NM(697), SITE(19523)))); }) * 0.35))); }); add(t30219, Value(({ Value t30218 = get(q2_19088, NM(793), SITE(19524)); (num(t30218) * std::sin(((num(t_19108) * num(({ const Value t30217 = get(q2_19088, NM(610), SITE(19525)); truthy(t30217) ? t30217 : Value(0.5); }))) * 1.7))); }))); }), get(g_19078, NM(522), SITE(19526))}; call(PY_19081, undefined, t30213, uint32_t(2)); }));
(void)(bank7_19104 = (truthy(get(q2_19088, NM(610), SITE(19528))) ? (0.5 * std::cos(((num(t_19108) * num(get(q2_19088, NM(610), SITE(19527)))) * 1.7))) : 0.0));
}
}
}
}
Value beats2_19109 = (less(get(q2_19088, NM(1208), SITE(19532)), Value(1.0), 3) ? Value(0.0) : (less(get(q2_19088, NM(1208), SITE(19531)), Value(0.0), 2) ? Value(1.0) : ({ const Value t30220[] = {Value(std::sin(({ double t30221 = (num(t_19108) * 0.8); (t30221 + (num(h1_19106) * 6.0)); }))), Value(((num(get(q2_19088, NM(1208), SITE(19529))) * 2.0) - 1.18)), Value(((num(get(q2_19088, NM(1208), SITE(19530))) * 2.0) - 0.82))}; call(G.ease_267, undefined, t30220, uint32_t(3)); }))); bool glide2_19110 = less(beats2_19109, Value(0.5), 0);
if ((R6_19093 < 1.6)) {
{
(void)({ const Value t30222 = c2_19079; ({ const Value t30223[] = {Value((num(x_19102) - R6_19093)), Value(({ Value t30224 = y_19103; (num(t30224) - (glide2_19110 ? 0.0 : ((std::sin((num(t_19108) * num(get(q2_19088, NM(1049), SITE(19533))))) * R6_19093) * 0.5))); }))}; invoke(t30222, NM(326), SITE(19534), t30223, uint32_t(2)); }); });
(void)({ const Value t30225 = c2_19079; ({ const Value t30226[] = {x_19102, y_19103}; invoke(t30225, NM(276), SITE(19535), t30226, uint32_t(2)); }); });
(void)({ const Value t30227 = c2_19079; ({ const Value t30228[] = {add(x_19102, Value(R6_19093)), Value(({ Value t30229 = y_19103; (num(t30229) - (glide2_19110 ? 0.0 : ((std::sin((num(t_19108) * num(get(q2_19088, NM(1049), SITE(19536))))) * R6_19093) * 0.5))); }))}; invoke(t30227, NM(276), SITE(19537), t30228, uint32_t(2)); }); });
}
} else {
(void)({ Value t30231 = x_19102; Value t30232 = y_19103; double t30233 = (num(t_19108) * num(({ const Value t30230 = get(q2_19088, NM(1049), SITE(19538)); truthy(t30230) ? t30230 : Value(16.0); }))); double t30234 = bank7_19104; Value t30235 = get(q2_19088, NM(390), SITE(19539)); Value t30236 = way4_19105; f1169(c2_19079, t30231, t30232, Value(R6_19093), Value(t30233), beats2_19109, Value(t30234), t30235, t30236, get(q2_19088, NM(248), SITE(19540))); });
}
}
} }
(void)({ const Value t30238 = ({ const Value t30237 = f1941(get(q2_19088, NM(178), SITE(19541)), css12_19082, mixc18_19083, L5_19084, air_19090); set(c2_19079, NM(27), t30237, SITE(19542)); t30237; }); set(c2_19079, NM(289), t30238, SITE(19543)); t30238; });
if ((R6_19093 > 3.0)) {
(void)({ const Value t30239 = c2_19079; invoke(t30239, NM(204), SITE(19544), nullptr, uint32_t(0)); });
}
(void)({ const Value t30242 = ((R6_19093 > 3.0) ? ({ const Value t30240[] = {Value((R6_19093 * 0.09)), Value(0.7), Value(1.2)}; call(G.clamp4_264, undefined, t30240, uint32_t(3)); }) : ({ const Value t30241[] = {Value((R6_19093 * 0.2)), Value(0.8), Value(1.7)}; call(G.clamp4_264, undefined, t30241, uint32_t(3)); })); set(c2_19079, NM(290), t30242, SITE(19545)); t30242; });
(void)({ const Value t30244 = ({ const Value t30243 = TX(225); set(c2_19079, NM(303), t30243, SITE(19546)); t30243; }); set(c2_19079, NM(325), t30244, SITE(19547)); t30244; });
(void)({ const Value t30245 = c2_19079; invoke(t30245, NM(291), SITE(19548), nullptr, uint32_t(0)); });
(void)({ const Value t30246 = TX(241); set(c2_19079, NM(325), t30246, SITE(19549)); t30246; });
(void)({ const Value t30247 = TX(1791); set(c2_19079, NM(303), t30247, SITE(19550)); t30247; });
return undefined;
}
// halo 74944
Value f2019(Value K2_20221, double a2_20222) { Globals& G = *now_; 
const Value t32445 = K2_20221; needObject(t32445); Value c2_20223 = get(t32445, NM(186), SITE(20967)); Value css12_20224 = get(t32445, NM(479), SITE(20968)); Value L5_20225 = get(t32445, NM(207), SITE(20969)); Value yh_20226 = get(t32445, NM(867), SITE(20970)); Value f3_20227 = get(t32445, NM(116), SITE(20971)); Value sunX_20228 = get(t32445, NM(875), SITE(20972)); Value sunEl_20229 = get(t32445, NM(546), SITE(20973)); Value sky3_20230 = get(t32445, NM(544), SITE(20974)); Value w_20231 = get(t32445, NM(4), SITE(20975)); Value box11_20232 = get(t32445, NM(488), SITE(20976)); double on14_20233 = ({ double t32450 = ({ double t32448 = (a2_20222 * num(({ const Value t32446[] = {sunEl_20229, Value(2.0), Value(9.0)}; call(G.ease_267, undefined, t32446, uint32_t(3)); }))); (t32448 * (1.0 - num(({ const Value t32447[] = {sunEl_20229, Value(50.0), Value(62.0)}; call(G.ease_267, undefined, t32447, uint32_t(3)); })))); }); (t32450 * (1.0 - (0.4 * num(({ const Value t32449[] = {get(get(K2_20221, NM(504), SITE(20977)), NM(551), SITE(20978)), Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t32449, uint32_t(3)); }))))); });
if ((on14_20233 < 0.02)) {
return undefined;
}
double Y_20234 = (num(yh_20226) - (num(f3_20227) * std::tan(Jmin(1.2, num(get(get(sky3_20230, NM(501), SITE(20979)), NM(547), SITE(20980))))))); double R6_20235 = ({ double t32451 = (num(f3_20227) * std::tan((22.0 * G.RAD5_2325))); (t32451 * (1.0 + (0.1 * Jmin(1.0, num(get(get(sky3_20230, NM(501), SITE(20981)), NM(547), SITE(20982))))))); });
if (((({ Value t32452 = add(sunX_20228, Value((R6_20235 * 1.2))); less(t32452, get(box11_20232, NM(7), SITE(20983)), 0); }) || ({ double t32453 = (num(sunX_20228) - (R6_20235 * 1.2)); less(Value(t32453), add(get(box11_20232, NM(7), SITE(20984)), w_20231), 1); })) || less(Value((Y_20234 + (R6_20235 * 1.2))), get(box11_20232, NM(8), SITE(20985)), 0))) {
return undefined;
}
Value g_20236 = ({ const Value t32454 = c2_20223; ({ const Value t32455[] = {sunX_20228, Value(Y_20234), Value((R6_20235 * 0.62)), sunX_20228, Value(Y_20234), Value((R6_20235 * 1.3))}; invoke(t32454, NM(44), SITE(20986), t32455, uint32_t(6)); }); }); Value q2_20237 = ({ const Value t32456 = K2_20221; ({ const Value t32457[] = {({ const Value t32458 = L5_20225; ({ const Value t32459[] = {Value(0.0), Value(25.0)}; invoke(t32458, NM(544), SITE(20987), t32459, uint32_t(2)); }); }), listed({Value(240.0), Value(238.0), Value(230.0)}), Value(0.62)}; invoke(t32456, NM(480), SITE(20988), t32457, uint32_t(3)); }); });
for (Walk t32460(listed({listed({Value(0.0), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.0)}), listed({Value(0.45), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.09)}), listed({Value(0.53), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.07)}), listed({Value(0.565), ({ const Value t32462 = K2_20221; ({ const Value t32463[] = {q2_20237, listed({Value(226.0), Value(160.0), Value(130.0)}), Value(0.45)}; invoke(t32462, NM(480), SITE(20989), t32463, uint32_t(3)); }); }), Value(0.2)}), listed({Value(0.61), q2_20237, Value(0.24)}), listed({Value(0.68), q2_20237, Value(0.11)}), listed({Value(1.0), q2_20237, Value(0.0)})})); t32460.next();) { const Value t32461 = listOf(t32460.now()); Value u_20238 = element(t32461, 0.0); Value col_20239 = element(t32461, 1.0); Value v_20240 = element(t32461, 2.0);
(void)({ const Value t32464 = g_20236; ({ const Value t32465[] = {u_20238, ({ const Value t32466[] = {col_20239, Value((num(v_20240) * on14_20233))}; call(css12_20224, undefined, t32466, uint32_t(2)); })}; invoke(t32464, NM(45), SITE(20990), t32465, uint32_t(2)); }); });
}
(void)({ const Value t32467 = g_20236; set(c2_20223, NM(27), t32467, SITE(20991)); t32467; });
(void)({ const Value t32468 = c2_20223; invoke(t32468, NM(119), SITE(20992), nullptr, uint32_t(0)); });
(void)({ const Value t32469 = c2_20223; ({ const Value t32470[] = {sunX_20228, Value(Y_20234), Value((R6_20235 * 1.3)), Value(0.0), Value(G.TAU26_2324)}; invoke(t32469, NM(275), SITE(20993), t32470, uint32_t(5)); }); });
(void)({ const Value t32471 = c2_20223; ({ const Value t32472[] = {sunX_20228, Value(Y_20234), Value((R6_20235 * 0.62)), Value(G.TAU26_2324), Value(0.0), Value(true)}; invoke(t32471, NM(275), SITE(20994), t32472, uint32_t(6)); }); });
(void)({ const Value t32473 = c2_20223; invoke(t32473, NM(204), SITE(20995), nullptr, uint32_t(0)); });
return undefined;
}
// find2 75803
Value f2038(double a2_20410, double b_20411, Value world_20404, double day17_20405, double el2_20406) { 
if ((({ double t32700 = f2037(a2_20410, world_20404, day17_20405, el2_20406); (t32700 * f2037(b_20411, world_20404, day17_20405, el2_20406)); }) > 0.0)) {
return null;
}
bool up6_20412 = (f2037(b_20411, world_20404, day17_20405, el2_20406) > 0.0);
{ double i_20413 = 0.0;
for (; (i_20413 < 24.0); (i_20413 = (i_20413 + 1.0))) {
{
double m3_20414 = (({ double t32702 = a2_20410; (t32702 + b_20411); }) / 2.0);
if (((f2037(m3_20414, world_20404, day17_20405, el2_20406) > 0.0) == up6_20412)) {
(void)(b_20411 = m3_20414);
} else {
(void)(a2_20410 = m3_20414);
}
}
} }
return Value((({ double t32703 = a2_20410; (t32703 + b_20411); }) / 2.0));
}
// function 79631
Value w2128(const Call& c) { Globals& G = *now_; (void)c;   const Value o_20908 = c.fn->held_()[0]; Box* q2_21050 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_20909 = c.fn->held_()[2];  Value p_21051 = c[0]; Value x_21052 = c[1]; Value y_21053 = c[2]; Value k_21054 = c[3]; 
if ((!equal(get(p_21051, NM(152), SITE(21818)), TX(86)) || ({ double t33979 = ({ Value t33978 = add(get(p_21051, NM(532), SITE(21819)), Value(3000.0)); Jmod(num(t33978), num(lengthOf(get(o_20908, NM(1414), SITE(21820)), SITE(21821)))); }); !equal(Value(t33979), q2_21050->v); }))) {
return undefined;
}
{ double e_21055 = 0.0;
for (; (e_21055 < 9.0); (e_21055 = (e_21055 + 1.0))) {
{
Value r4_21056 = ({ const Value t33981[] = {Value(((0.07 + (0.05 * num(({ const Value t33982[] = {get(p_21051, NM(532), SITE(21822)), Value((110.0 + e_21055))}; call(G.hash_268, undefined, t33982, uint32_t(2)); })))) * num(k_21054))), Value(0.45), Value(1.3)}; call(G.clamp4_264, undefined, t33981, uint32_t(3)); }); double d_21057 = (num(({ Value t33985 = ({ const Value t33983[] = {get(p_21051, NM(532), SITE(21823)), Value((80.0 + e_21055))}; call(G.hash_268, undefined, t33983, uint32_t(2)); }); add(t33985, ({ const Value t33984[] = {get(p_21051, NM(532), SITE(21824)), Value((120.0 + e_21055))}; call(G.hash_268, undefined, t33984, uint32_t(2)); })); })) - 1.0); Value X_21058 = add(x_21052, Value(((d_21057 * 3.4) * num(k_21054)))); double Y_21059 = ({ double t33987 = (num(y_21053) - (0.3 * num(k_21054))); (t33987 + ((((num(({ const Value t33986[] = {get(p_21051, NM(532), SITE(21825)), Value((90.0 + e_21055))}; call(G.hash_268, undefined, t33986, uint32_t(2)); })) - 0.5) * (1.0 - std::fabs(d_21057))) * 2.0) * num(k_21054))); });
(void)({ const Value t33988 = c2_20909; ({ const Value t33989[] = {Value((num(X_21058) - num(r4_21056))), Value(Y_21059)}; invoke(t33988, NM(326), SITE(21826), t33989, uint32_t(2)); }); });
(void)({ const Value t33990 = c2_20909; ({ const Value t33991[] = {X_21058, Value((Y_21059 - (num(r4_21056) * 0.8)))}; invoke(t33990, NM(276), SITE(21827), t33991, uint32_t(2)); }); });
(void)({ const Value t33992 = c2_20909; ({ const Value t33993[] = {add(X_21058, r4_21056), Value(Y_21059)}; invoke(t33992, NM(276), SITE(21828), t33993, uint32_t(2)); }); });
(void)({ const Value t33994 = c2_20909; ({ const Value t33995[] = {X_21058, Value((Y_21059 + (num(r4_21056) * 0.6)))}; invoke(t33994, NM(276), SITE(21829), t33995, uint32_t(2)); }); });
(void)({ const Value t33996 = c2_20909; invoke(t33996, NM(277), SITE(21830), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// near14 80008
Value f2131(Value X_21092, Value world_21071) { Globals& G = *now_; 
return ({ const Value t34205[] = {({ const Value t34206 = world_21071; ({ const Value t34207[] = {X_21092}; invoke(t34206, NM(661), SITE(22042), t34207, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t34205, uint32_t(1)); });
}
Value w2131(const Call& c) { (void)c; const Value world_21071 = c.fn->held_()[0]; return Value(f2131(c[0], world_21071)); }
// function 80152
Value w2153(const Call& c) { (void)c;   const Value z_21192 = c.fn->held_()[0]; const Value e_21191 = c.fn->held_()[1];  Value X_21194 = c[0]; 
return add(add(({ const Value t34265[] = {X_21194}; call(z_21192, undefined, t34265, uint32_t(1)); }), e_21191), Value(0.3));
}
// function 80320
Value w2181(const Call& c) { (void)c;   const Value rim0_21322 = c.fn->held_()[0]; const Value Q6_21297 = c.fn->held_()[1];  Value i_21395 = c[0]; 
return Value(f2179(element(Q6_21297, i_21395)));
}
// function 81046
Value w2261(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_21664 = c.fn->held_()[0];  Value r4_21910 = c[0]; 
return Value(({ Value t35575 = ({ const Value t35570 = L5_21664; ({ const Value t35571[] = {r4_21910, Value((-1.2)), Value((-4.0)), Value(0.8)}; invoke(t35570, NM(220), SITE(22646), t35571, uint32_t(4)); }); }); (num(t35575) * (1.0 - ({ double t35574 = (0.75 * num(({ const Value t35572[] = {get(L5_21664, NM(633), SITE(22647)), Value((0.5 + (num(r4_21910) * 0.3))), Value((0.6 + (num(r4_21910) * 0.3)))}; call(G.ease_267, undefined, t35572, uint32_t(3)); }))); (t35574 * (1.0 - num(({ const Value t35573[] = {get(L5_21664, NM(633), SITE(22648)), Value(4.9), Value(5.0)}; call(G.ease_267, undefined, t35573, uint32_t(3)); })))); }))); }));
}
// function 83912
Value w2376(const Call& c) { (void)c;   Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38975 = c2_22158->v; invoke(t38975, NM(204), SITE(24780), nullptr, uint32_t(0)); });
}
// function 84448
Value w2423(const Call& c) { (void)c;   const Value light5_23516 = c.fn->held_()[0]; const double A4_23514 = num(c.fn->held_()[1]); const Value sun_23511 = c.fn->held_()[2]; Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value l_23499 = c.fn->held_()[4]; const Value name_23500 = c.fn->held_()[5]; Box* WX_22217 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value line_2_23509 = c.fn->held_()[7]; const Value move__23508 = c.fn->held_()[8];  Value d_23564 = c[0]; Value share9_23565 = c[1]; 
double k2_23566 = (less(d_23564, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ Value t39829 = Value(function(w2424, "", 2, {Value(k2_23566)}, 2)); f2417(t39829, light5_23516, (((0.74 * A4_23514) * num(sun_23511)) * num(share9_23565)), MISSING, c2_22158, l_23499, name_23500, WX_22217, line_2_23509, move__23508); });
return undefined;
}
// function 84604
Value w2441(const Call& c) { Globals& G = *now_; (void)c;   const double m3_23638 = num(c.fn->held_()[0]); const Value lit8_23648 = c.fn->held_()[1]; Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X_23639 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* y_23640 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r4_23641 = c.fn->held_()[6]; Box* win3_22238 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_23642 = num(c.fn->held_()[8]); const Value i_23637 = c.fn->held_()[9];  const Value t40611 = listOf(c[0]); Value a2_23679 = element(t40611, 0.0); Value b_23680 = element(t40611, 1.0); Value j_23681 = c[1]; 
Value q2_23682 = ({ const Value t40612[] = {Value((m3_23638 * 2.2)), Value(1.1), Value(2.4)}; call(G.clamp4_264, undefined, t40612, uint32_t(3)); });
(void)({ Value t40614 = c2_22158->v; ({ const Value t40613 = f2437(Value(0.9), j_23681, L5_22216, r4_23641, win3_22238, haze2_23642, i_23637); set(t40614, NM(27), t40613, SITE(25771)); t40613; }); });
(void)({ const Value t40615 = c2_22158->v; ({ const Value t40616[] = {({ Value t40617 = X_23639->v; add(t40617, Value((num(a2_23679) * m3_23638))); }), Value(({ Value t40618 = y_23640->v; (num(t40618) - (num(b_23680) * m3_23638)); })), q2_23682, q2_23682}; invoke(t40615, NM(46), SITE(25772), t40616, uint32_t(4)); }); });
return undefined;
}
// little 85099
Value f2455(Value q2_23842, Box* rests_22162, Box* f3_22179, Box* dz_22171, Box* PX_22194, Box* PY_22195, Value world_22160, Box* land2_22176, Box* line10_22255, Box* airy2_22257, Box* tone3_22259, Box* L5_22216, Box* c2_22158, Box* SOFT11_22219, Box* herd_22387, Box* time_22173, Box* here3_22186, Box* dust2_22388, Box* veh_22431, Box* turn8_22175, Box* white2_22210, Box* blinkOn_22389, Box* folk4_22383, Box* looks_22382, Box* RG_22172, Box* v_22168, Box* s2_22181, Box* frost_22249, Box* LEAFS2_22244, Box* stroll2_22384, Value st6_22161, Box* carX_22189, Box* yh_22191, Box* H0_22188, Box* keep4_22270, Box* big4_22263, Box* sunX_22200, Box* view10_22196, Box* along4_22390, Box* inTunnel_22276, Value box11_22159, Box* right2_22193, Box* vel_22167, Box* k_22178, Box* bot_22192, Box* X0_22294, Box* X1_22295, Box* pale2_22254, Box* here__22214, Box* sky3_22197, Box* lamps4_22229, Box* lampK_22226, Box* glare2_22233, Box* thick_22235, Box* win3_22238, Box* hour_22234, Box* dew_22262, Box* doy_22205, Box* sunEl_22198, Box* bare6_22207, Box* autumn2_22206, Box* snow2_22208, Box* ra_22211, Box* rb_22212, Box* rt_22213, Box* now4_22241, Box* own9_22166, Box* len3_22177, Box* water5_22275, Box* seaNow_22284, Box* FARS2_22289, Box* motor_22290, Box* across4_22342, Box* dry6_22250, Box* ground8_22252, Box* rock3_22253, Box* smear_22260, Box* ride6_22429, Box* lives_22379, Box* animal_22385, Box* headlamp_22433, Box* near14_22310, Box* clearOf_22317, Box* kit__22266, Box* WX_22217, Box* note2_22264, Box* gone__22174, Box* snowy7_22248, Box* mo_22165, Box* need3_22224, Box* LIT6_22301, Box* facing_22203, Box* w_22163) { 
(void)(rests_22162->v = ({ const Value t40794 = get(q2_23842, NM(1508), SITE(25864)); truthy(t40794) ? t40794 : Value(0.0); }));
{ Finally fin_40795([&] {
(void)(rests_22162->v = Value(0.0));
});
{
(void)f2456(q2_23842, f3_22179, dz_22171, PX_22194, PY_22195, world_22160, land2_22176, line10_22255, airy2_22257, tone3_22259, L5_22216, c2_22158, SOFT11_22219, herd_22387, time_22173, here3_22186, dust2_22388, veh_22431, turn8_22175, white2_22210, blinkOn_22389, folk4_22383, looks_22382, RG_22172, v_22168, s2_22181, frost_22249, LEAFS2_22244, stroll2_22384, st6_22161, carX_22189, yh_22191, H0_22188, keep4_22270, big4_22263, sunX_22200, view10_22196, along4_22390, inTunnel_22276, box11_22159, right2_22193, vel_22167, k_22178, bot_22192, X0_22294, X1_22295, pale2_22254, here__22214, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, across4_22342, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, lives_22379, animal_22385, headlamp_22433, near14_22310, clearOf_22317, kit__22266, WX_22217, note2_22264, rests_22162, gone__22174, snowy7_22248, mo_22165, need3_22224, LIT6_22301, facing_22203, w_22163);
}
}
return undefined;
}
// function 85682
Value w2491(const Call& c) { (void)c;     Value q2_24101 = c[0]; 
return Value(less(element(q2_24101, 1.0), Value(1.0), 1));
}
// laneTxt 86085
Value f2531(Value t_24345, Value x_24346, Value y_24347, Value col_24348, Value size2_24349, Value w2_24350, Box* c2_22158) { Globals& G = *now_; 
(void)({ Value t42095 = c2_22158->v; ({ const Value t42094 = ({ const Value t42093[] = {size2_24349, w2_24350}; call(G.F_31, undefined, t42093, uint32_t(2)); }); set(t42095, NM(26), t42094, SITE(26613)); t42094; }); });
(void)({ const Value t42096 = TX(11); set(c2_22158->v, NM(31), t42096, SITE(26614)); t42096; });
(void)({ const Value t42097 = col_24348; set(c2_22158->v, NM(27), t42097, SITE(26615)); t42097; });
(void)({ const Value t42098 = c2_22158->v; ({ const Value t42099[] = {t_24345, x_24346, y_24347}; invoke(t42098, NM(33), SITE(26616), t42099, uint32_t(3)); }); });
(void)({ const Value t42100 = TX(13); set(c2_22158->v, NM(31), t42100, SITE(26617)); t42100; });
return undefined;
}
Value w2531(const Call& c) { (void)c; Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2531(c[0], c[1], c[2], c[3], c[4], c[5], c2_22158)); }
// plate6 86182
Value f2537(Value X_24391, Value a2_24392, Value b_24393, Value town2_24394, Value pin_24395, bool US3_24353, Value world_22160, Box* c2_22158, Box* board10_22416, Value z_24354, Box* L5_22216, Value txt_24358, Box* PX_22194, Value box11_22159, Box* right2_22193, Box* carX_22189, Box* s2_22181, Box* f3_22179, Box* dz_22171, Value hot4_24352, Box* PY_22195, Box* smear_22260, Box* line10_22255, Box* yh_22191, Box* H0_22188) { Globals& G = *now_; 
if (!f2533(X_24391, 90.0, PX_22194, z_24354, box11_22159, right2_22193, carX_22189, s2_22181, f3_22179, dz_22171)) {
return undefined;
}
Value q2_24396 = f2534(X_24391, L5_22216, hot4_24352); Value B15_24397 = (US3_24353 ? null : f793(world_22160, X_24391, town2_24394));
(void)({ Value t42290 = c2_22158->v; ({ const Value t42289 = ({ const Value t42288[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t42288, uint32_t(2)); }); set(t42290, NM(26), t42289, SITE(26766)); t42289; }); });
Value wa_24398 = get(({ const Value t42291 = c2_22158->v; ({ const Value t42292[] = {a2_24392}; invoke(t42291, NM(28), SITE(26767), t42292, uint32_t(1)); }); }), NM(29), SITE(26768)); double W9_24399 = (({ Value t42295 = add(wa_24398, Value((truthy(pin_24395) ? 20.0 : 0.0))); Jmax(num(t42295), (truthy(b_24393) ? (num(get(({ const Value t42293 = c2_22158->v; ({ const Value t42294[] = {b_24393}; invoke(t42293, NM(28), SITE(26769), t42294, uint32_t(1)); }); }), NM(29), SITE(26770))) * 0.92) : 0.0)); }) + 14.0); double H7_24400 = (truthy(b_24393) ? 30.0 : 18.0); Value ink2_24401 = (truthy(B15_24397) ? (truthy(get(B15_24397, NM(470), SITE(26773))) ? get(B15_24397, NM(190), SITE(26771)) : ({ const Value t42296[] = {get(B15_24397, NM(190), SITE(26772)), G.BLACK8_2656, Value((0.5 * (1.0 - num(q2_24396))))}; call(G.mixc3_2577, undefined, t42296, uint32_t(3)); })) : G.WHITE10_2653); const Value t42305 = listOf(({ Value t42303 = ({ const Value t42297[] = {(US3_24353 ? ({ const Value t42298[] = {listed({Value(8.0), Value(26.0), Value(20.0)}), listed({Value(24.0), Value(92.0), Value(66.0)}), q2_24396}; call(G.mixc3_2577, undefined, t42298, uint32_t(3)); }) : (truthy(B15_24397) ? (truthy(get(B15_24397, NM(470), SITE(26777))) ? get(B15_24397, NM(204), SITE(26774)) : ({ const Value t42299[] = {({ const Value t42300[] = {get(B15_24397, NM(204), SITE(26775)), G.BLACK8_2656, Value(0.8)}; call(G.mixc3_2577, undefined, t42300, uint32_t(3)); }), get(B15_24397, NM(204), SITE(26776)), q2_24396}; call(G.mixc3_2577, undefined, t42299, uint32_t(3)); })) : ({ const Value t42301[] = {get(L5_22216->v, NM(104), SITE(26778)), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.7)}; call(G.mixc3_2577, undefined, t42301, uint32_t(3)); })))}; call(G.css2_2576, undefined, t42297, uint32_t(1)); }); Value t42304 = ({ const Value t42302[] = {(truthy(B15_24397) ? get(B15_24397, NM(68), SITE(26779)) : G.WHITE10_2653), Value(((truthy(B15_24397) ? 0.9 : 0.55) * num(q2_24396)))}; call(G.css2_2576, undefined, t42302, uint32_t(2)); }); f2530(X_24391, z_24354, Value(1.7), Value(W9_24399), Value(H7_24400), t42303, t42304, Value((truthy(B15_24397) ? 1.5 : 1.0)), f3_22179, dz_22171, PX_22194, PY_22195, world_22160, smear_22260, line10_22255, c2_22158, carX_22189, s2_22181, yh_22191, H0_22188); })); Value x_24402 = element(t42305, 0.0); Value y_24403 = element(t42305, 1.0); Value ax2_24404 = (truthy(pin_24395) ? add(x_24402, Value(10.0)) : x_24402);
(void)({ Value t42307 = (truthy(b_24393) ? Value((num(y_24403) - 2.0)) : add(y_24403, Value(4.0))); f2535(a2_24392, ax2_24404, t42307, ({ const Value t42306[] = {ink2_24401, (truthy(B15_24397) ? Value(1.0) : q2_24396)}; call(G.css2_2576, undefined, t42306, uint32_t(2)); }), Value(12.0), undefined, c2_22158); });
if (truthy(pin_24395)) {
(void)({ Value t42309 = c2_22158->v; double t42310 = ((num(ax2_24404) - (num(wa_24398) / 2.0)) - 13.0); double t42311 = (num(y_24403) - 6.4); f1971(t42309, t42310, t42311, ({ const Value t42308[] = {ink2_24401, (truthy(B15_24397) ? Value(1.0) : q2_24396)}; call(G.css2_2576, undefined, t42308, uint32_t(2)); })); });
}
if (truthy(b_24393)) {
(void)({ Value t42314 = add(y_24403, Value(11.0)); f2535(b_24393, x_24402, t42314, ({ const Value t42312[] = {(truthy(B15_24397) ? ink2_24401 : ({ const Value t42313[] = {get(G.C_30, NM(211), SITE(26780))}; call(G.hex5_2575, undefined, t42313, uint32_t(1)); })), (truthy(B15_24397) ? Value(0.88) : q2_24396)}; call(G.css2_2576, undefined, t42312, uint32_t(2)); }), Value(11.0), Value(500.0), c2_22158); });
}
(void)({ const double t42315 = 1.0; set(c2_22158->v, NM(30), Value(t42315), SITE(26781)); t42315; });
return undefined;
}
// curb2 86529
Value f2567(Value rested_22377, Box* X0_22294, Box* X1_22295, Box* near14_22310, Box* f3_22179, Box* dz_22171, Box* smear_22260, Box* PX_22194, Box* PY_22195, Value world_22160, Box* L5_22216, Box* line10_22255, Box* c2_22158, Value box11_22159, Box* glare2_22233, Box* land2_22176, Box* white2_22210, Box* here3_22186, Box* bare6_22207, Box* autumn2_22206, Box* sunEl_22198, Box* doy_22205, Box* rests_22162, Box* airy2_22257, Box* tone3_22259, Box* SOFT11_22219, Box* herd_22387, Box* time_22173, Box* dust2_22388, Box* veh_22431, Box* turn8_22175, Box* blinkOn_22389, Box* folk4_22383, Box* looks_22382, Box* RG_22172, Box* v_22168, Box* s2_22181, Box* frost_22249, Box* LEAFS2_22244, Box* stroll2_22384, Box* carX_22189, Box* yh_22191, Box* H0_22188, Value st6_22161, Box* keep4_22270, Box* big4_22263, Box* sunX_22200, Box* view10_22196, Box* along4_22390, Box* inTunnel_22276, Box* right2_22193, Box* vel_22167, Box* k_22178, Box* bot_22192, Box* pale2_22254, Box* here__22214, Box* sky3_22197, Box* lamps4_22229, Box* lampK_22226, Box* thick_22235, Box* win3_22238, Box* hour_22234, Box* dew_22262, Box* snow2_22208, Box* ra_22211, Box* rb_22212, Box* rt_22213, Box* now4_22241, Box* own9_22166, Box* len3_22177, Box* water5_22275, Box* seaNow_22284, Box* FARS2_22289, Box* motor_22290, Box* across4_22342, Box* dry6_22250, Box* ground8_22252, Box* rock3_22253, Box* ride6_22429, Box* lives_22379, Box* animal_22385, Box* headlamp_22433, Box* clearOf_22317, Box* kit__22266, Box* WX_22217, Box* note2_22264, Box* gone__22174, Box* snowy7_22248, Box* mo_22165, Box* need3_22224, Box* LIT6_22301, Box* facing_22203, Box* w_22163) { Globals& G = *now_; 
for (Walk t42767(({ double t42768 = (num(X0_22294->v) - 20.0); f2449(Value(t42768), add(X1_22295->v, Value(20.0)), Value(1.0), world_22160, land2_22176, L5_22216, white2_22210, here3_22186, bare6_22207, autumn2_22206, sunEl_22198, doy_22205); })); t42767.next();) { Value q2_24573 = t42767.now();
if (truthy(({ const bool t42770 = ({ Value t42769 = get(q2_24573, NM(442), SITE(27070)); equal(t42769, get(G.BAY2_1500, NM(1593), SITE(27071))); }); !t42770 ? Value(t42770) : f2696(get(q2_24573, NM(103), SITE(27072)), near14_22310); }))) {
(void)f2455(({ Obj* t42771 = object(2); copyInto(t42771, q2_24573); t42771->put(NM(522), Value(({ Value t42772 = f2635(get(q2_24573, NM(103), SITE(27073)), world_22160); (num(t42772) - num(get(G.BAY2_1500, NM(1593), SITE(27074)))); }))); Value{t42771}; }), rests_22162, f3_22179, dz_22171, PX_22194, PY_22195, world_22160, land2_22176, line10_22255, airy2_22257, tone3_22259, L5_22216, c2_22158, SOFT11_22219, herd_22387, time_22173, here3_22186, dust2_22388, veh_22431, turn8_22175, white2_22210, blinkOn_22389, folk4_22383, looks_22382, RG_22172, v_22168, s2_22181, frost_22249, LEAFS2_22244, stroll2_22384, st6_22161, carX_22189, yh_22191, H0_22188, keep4_22270, big4_22263, sunX_22200, view10_22196, along4_22390, inTunnel_22276, box11_22159, right2_22193, vel_22167, k_22178, bot_22192, X0_22294, X1_22295, pale2_22254, here__22214, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, across4_22342, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, lives_22379, animal_22385, headlamp_22433, near14_22310, clearOf_22317, kit__22266, WX_22217, note2_22264, gone__22174, snowy7_22248, mo_22165, need3_22224, LIT6_22301, facing_22203, w_22163);
}
}
for (Walk t42773(near14_22310->v); t42773.next();) { Value t_24574 = t42773.now();
if ((equal(get(t_24574, NM(83), SITE(27075)), TX(486)) && !truthy(get(t_24574, NM(459), SITE(27076))))) {
{ Box* X_24575 = box(Value((std::ceil((({ Value t42776 = ({ const Value t42775[] = {t_24574, near14_22310->v, Value(20.0)}; call(G.begins_998, undefined, t42775, uint32_t(3)); }); Jmax(num(t42776), (num(X0_22294->v) - 14.0)); }) / 70.0)) * 70.0)));
for (bool t42774 = false;; t42774 = true) { if (t42774) { X_24575 = box(X_24575->v); (void)(X_24575->v = add(X_24575->v, Value(70.0)));
 } if (!({ Value t42778 = X_24575->v; less(t42778, Value(({ double t42777 = (num(get(t_24574, NM(101), SITE(27077))) - 20.0); Jmin(t42777, num(add(X1_22295->v, Value(14.0)))); })), 0); })) break;
{
if (truthy(({ const Value t42779 = near14_22310->v; ({ const Value t42780[] = {Value(function(w2568, "", 1, {Value(reinterpret_cast<uint64_t>(X_24575), 0)}, 2))}; invoke(t42779, NM(73), SITE(27078), t42780, uint32_t(1)); }); }))) {
continue;
}
double z_24576 = (num(f2635(X_24575->v, world_22160)) - 1.3); double m3_24577 = (num(f3_22179->v) / num(add(Value(z_24576), dz_22171->v))); double soft9_24578 = ((num(smear_22260->v) * m3_24577) * 0.35); double q2_24579 = (1.0 / (1.0 + (soft9_24578 / 14.0))); Value x_24580 = f2590(X_24575->v, Value(z_24576), carX_22189, s2_22181, f3_22179, dz_22171); double y_24581 = f2591(({ const Value t42781 = world_22160; ({ const Value t42782[] = {X_24575->v}; invoke(t42781, NM(42), SITE(27079), t42782, uint32_t(1)); }); }), Value(z_24576), yh_22191, H0_22188, f3_22179, dz_22171); double top3_24582 = (y_24581 - (8.0 * m3_24577)); Value on14_24583 = ({ const Value t42783[] = {L5_22216->v, ({ const Value t42784[] = {get(world_22160, NM(516), SITE(27080)), Value(1400.0), Value(Jround((num(X_24575->v) / 35.0)))}; call(G.hash_268, undefined, t42784, uint32_t(3)); })}; call(G.street_2615, undefined, t42783, uint32_t(2)); });
(void)({ Value t42788 = c2_22158->v; ({ const Value t42787 = ({ const Value t42785[] = {({ const Value t42786[] = {line10_22255->v, G.WHITE10_2653, Value(0.1)}; call(G.mixc3_2577, undefined, t42786, uint32_t(3)); }), Value((0.85 * q2_24579))}; call(G.css2_2576, undefined, t42785, uint32_t(2)); }); set(t42788, NM(289), t42787, SITE(27081)); t42787; }); });
(void)({ const double t42789 = (Jmax(1.5, (0.13 * m3_24577)) + (soft9_24578 * 0.3)); set(c2_22158->v, NM(290), Value(t42789), SITE(27082)); t42789; });
(void)({ const Value t42790 = c2_22158->v; invoke(t42790, NM(119), SITE(27083), nullptr, uint32_t(0)); });
(void)({ const Value t42791 = c2_22158->v; ({ const Value t42792[] = {x_24580, Value(y_24581)}; invoke(t42791, NM(326), SITE(27084), t42792, uint32_t(2)); }); });
(void)({ const Value t42793 = c2_22158->v; ({ const Value t42794[] = {x_24580, Value((top3_24582 + 1.0))}; invoke(t42793, NM(276), SITE(27085), t42794, uint32_t(2)); }); });
(void)({ const Value t42795 = c2_22158->v; invoke(t42795, NM(291), SITE(27086), nullptr, uint32_t(0)); });
if ((top3_24582 < (num(get(box11_22159, NM(8), SITE(27087))) - 4.0))) {
continue;
}
(void)({ Value t42801 = c2_22158->v; ({ const Value t42800 = ({ const Value t42796[] = {({ const Value t42797[] = {line10_22255->v, ({ const Value t42798[] = {G.WARM11_2652, G.WHITE10_2653, Value(0.35)}; call(G.mixc3_2577, undefined, t42798, uint32_t(3)); }), on14_24583}; call(G.mixc3_2577, undefined, t42797, uint32_t(3)); }), ({ const Value t42799[] = {Value(q2_24579), Value((0.45 + (0.55 * q2_24579))), on14_24583}; call(G.mix3_265, undefined, t42799, uint32_t(3)); })}; call(G.css2_2576, undefined, t42796, uint32_t(2)); }); set(t42801, NM(27), t42800, SITE(27088)); t42800; }); });
(void)({ const Value t42802 = c2_22158->v; ({ const Value t42803[] = {Value(((num(x_24580) - (0.7 * m3_24577)) - (soft9_24578 / 2.0))), Value(top3_24582), Value(((1.4 * m3_24577) + soft9_24578)), Value(2.8)}; invoke(t42802, NM(46), SITE(27089), t42803, uint32_t(4)); }); });
if (less(on14_24583, Value(0.01), 1)) {
(void)({ Value t42805 = f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266); Value t42806 = G.WARM11_2652; f2269(t42805, x_24580, top3_24582, (7.0 * m3_24577), t42806, (({ double t42804 = (0.6 * num(on14_24583)); (t42804 * (0.12 + (0.88 * num(glare2_22233->v)))); }) * q2_24579)); });
}
}
} }
}
}
return undefined;
}
// function 82261
Value w2599(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_22166 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24806 = c[0]; Value i_24807 = c[1]; 
return Value(Jmax(num(q2_24806), num(({ const Value t43263[] = {Value((num(get(i_24807, NM(101), SITE(27329))) - num(own9_22166->v))), Value(6.0), Value(60.0)}; call(G.ease_267, undefined, t43263, uint32_t(3)); }))));
}
// frost 82265
Value f2607(Value q2_24816, Value a2_24817, Box* snowy7_22248, Box* white2_22210) { Globals& G = *now_; if (missing(a2_24817)) a2_24817 = Value(1.0); 
return (truthy(snowy7_22248->v) ? ({ const Value t43272[] = {q2_24816, snowy7_22248->v, Value(((num(white2_22210->v) * 0.86) * num(a2_24817)))}; call(G.mixc3_2577, undefined, t43272, uint32_t(3)); }) : q2_24816);
}
Value w2607(const Call& c) { (void)c; Box* snowy7_22248 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* white2_22210 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2607(c[0], c[1], snowy7_22248, white2_22210)); }
// function 82868
Value w2650(const Call& c) { (void)c;     Value b_24987 = c[0]; 
return Value(less(get(b_24987, NM(450), SITE(27516)), Value(400.0), 1));
}
// tracks 85653
Value w2694(const Call& c) { Globals& G = *now_; (void)c;   const Value Q__22307 = c.fn->held_()[0]; const double M7_22296 = num(c.fn->held_()[1]);   
Value q2_25217 = element(Q__22307, double(i32(M7_22296) >> (u32(1.0) & 31))); Value out11_25218 = Value(array());
{ double k2_25219 = 0.0;
for (; ({ double t43692 = k2_25219; less(Value(t43692), ({ const Value t43691[] = {q2_25217}; call(G.tracksOf_315, undefined, t43691, uint32_t(1)); }), 0); }); (k2_25219 = (k2_25219 + 1.0))) {
{
Value l_25220 = Value(array());
{ double i_25221 = 0.0;
for (; (i_25221 <= M7_22296); (i_25221 = (i_25221 + 1.0))) {
(void)({ const Value t43694 = l_25220; ({ const Value t43695[] = {({ const Value t43696[] = {element(Q__22307, i_25221), Value(k2_25219)}; call(G.trackZ_314, undefined, t43696, uint32_t(2)); })}; invoke(t43694, NM(2), SITE(27598), t43695, uint32_t(1)); }); });
} }
(void)({ const Value t43697 = out11_25218; ({ const Value t43698[] = {l_25220}; invoke(t43697, NM(2), SITE(27599), t43698, uint32_t(1)); }); });
}
} }
return out11_25218;
}
// r4 92058
Value f2862(double q2_26273, Value sd_26255, Box* g_26264, Value n3_26245) { Globals& G = *now_; 
return ({ const Value t45886[] = {sd_26255, Value((1800.0 + q2_26273)), g_26264->v, n3_26245}; call(G.hash_268, undefined, t45886, uint32_t(4)); });
}
// function 92594
Value w2919(const Call& c) { (void)c;     Value v_26611 = c[0]; 
return Value((num(v_26611) * 0.8));
}
// function 97320
Value w2974(const Call& c) { Globals& G = *now_; (void)c;   const double H7_27018 = num(c.fn->held_()[0]); const double W9_27016 = num(c.fn->held_()[1]); Box* g_27013 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_27030 = c.fn->held_()[3];  Value K4_27038 = c[0]; Value P16_27039 = c[1]; 
return ({ const Value t47550 = P16_27039; ({ const Value t47551[] = {listed({listed({listed({Value(0.0), Value((H7_27018 * 0.7))}), listed({Value(W9_27016), Value((H7_27018 * 0.7))})})}), ({ const Value t47552 = K4_27038; ({ const Value t47553[] = {({ const Value t47554[] = {K4_27038, Value(double(i32(num(g_27013->v)) & i32(15.0))), Value(24.0)}; call(G.hue2_2934, undefined, t47554, uint32_t(3)); }), Value((0.8 * num(l_27030)))}; invoke(t47552, NM(479), SITE(30055), t47553, uint32_t(2)); }); }), Value(1.2)}; invoke(t47550, NM(210), SITE(30056), t47551, uint32_t(3)); }); });
}
// tinhouse 98069
Value w2991(const Call& c) { Globals& G = *now_; (void)c;     Value K2_27120 = c[0]; Value P15_27121 = c[1]; Value mat5_27122 = c[2]; Value s2_27123 = c[3]; Value t47736 = c[4]; if (t47736.undef()) t47736 = Value(object()); const Value t47737 = t47736; needObject(t47737); Value t47738 = get(t47737, NM(7), SITE(30173)); if (t47738.undef()) t47738 = Value(0.0); Value x_27124 = t47738; Value t47739 = get(t47737, NM(4), SITE(30174)); if (t47739.undef()) t47739 = Value(7.0); Value w_27125 = t47739; Value t47740 = get(t47737, NM(140), SITE(30175)); if (t47740.undef()) t47740 = Value(2.6); Value h4_27126 = t47740; Value t47741 = get(t47737, NM(568), SITE(30176)); if (t47741.undef()) t47741 = ({ Value t47743 = G.STRONG_3110; element(t47743, double(i32((num(({ const Value t47742[] = {s2_27123, Value(1.0)}; call(G.hash_268, undefined, t47742, uint32_t(2)); })) * 9.0)) | i32(0.0))); }); Value wall6_27127 = t47741; Value roof6_27128 = get(t47737, NM(491), SITE(30177)); Value t47744 = get(t47737, NM(66), SITE(30178)); if (t47744.undef()) t47744 = Value(0.0); Value lit8_27129 = t47744; Value t47745 = get(t47737, NM(1669), SITE(30179)); if (t47745.undef()) t47745 = Value(less(({ const Value t47746[] = {s2_27123, Value(2.0)}; call(G.hash_268, undefined, t47746, uint32_t(2)); }), Value(0.5), 0)); Value veranda_27130 = t47745; 
Value rc_27132 = ({ const Value t47748 = roof6_27128; truthy(t47748) ? t47748 : ({ Value t47747 = listed({listed({Value(154.0), Value(156.0), Value(152.0)}), listed({Value(150.0), Value(84.0), Value(62.0)}), listed({Value(96.0), Value(122.0), Value(110.0)}), listed({Value(168.0), Value(160.0), Value(146.0)})}); element(t47747, double(i32((num(f2992(3.0, s2_27123)) * 4.0)) | i32(0.0))); }); });
(void)({ const Value t47749 = P15_27121; ({ const Value t47750[] = {x_27124, Value(0.0), w_27125, h4_27126, ({ const Value t47751[] = {wall6_27127}; call(mat5_27122, undefined, t47751, uint32_t(1)); })}; invoke(t47749, NM(488), SITE(30180), t47750, uint32_t(5)); }); });
if (truthy(({ const Value t47752[] = {P15_27121}; call(G.all2_3114, undefined, t47752, uint32_t(1)); }))) {
(void)({ const Value t47753 = P15_27121; ({ const Value t47754[] = {x_27124, Value(0.0), w_27125, Value(0.45), ({ const Value t47755 = K2_27120; ({ const Value t47756[] = {G.BLACK10_3109, Value(0.16)}; invoke(t47755, NM(479), SITE(30181), t47756, uint32_t(2)); }); }), Value(false)}; invoke(t47753, NM(488), SITE(30182), t47754, uint32_t(6)); }); });
}
(void)f2993((num(w_27125) * 0.12), 11.0, K2_27120, P15_27121, x_27124, mat5_27122, s2_27123, lit8_27129);
if (less(w_27125, Value(6.0), 1)) {
(void)f2993((num(w_27125) * 0.72), 12.0, K2_27120, P15_27121, x_27124, mat5_27122, s2_27123, lit8_27129);
}
(void)({ const Value t47757 = P15_27121; ({ const Value t47758[] = {add(x_27124, Value((num(w_27125) * 0.45))), Value(0.0), Value(0.95), Value(2.05), ({ const Value t47759[] = {({ Value t47760 = listed({listed({Value(112.0), Value(72.0), Value(52.0)}), listed({Value(62.0), Value(100.0), Value(118.0)}), listed({Value(92.0), Value(110.0), Value(78.0)})}); element(t47760, double(i32((num(f2992(5.0, s2_27123)) * 3.0)) | i32(0.0))); })}; call(mat5_27122, undefined, t47759, uint32_t(1)); })}; invoke(t47757, NM(488), SITE(30183), t47758, uint32_t(5)); }); });
(void)({ const Value t47761 = P15_27121; ({ const Value t47762[] = {listed({listed({Value((num(x_27124) - 0.4)), Value((num(h4_27126) - 0.05))}), listed({add(x_27124, Value(0.5)), add(h4_27126, Value(1.15))}), listed({Value((num(add(x_27124, w_27125)) - 0.5)), add(h4_27126, Value(1.15))}), listed({add(add(x_27124, w_27125), Value(0.4)), Value((num(h4_27126) - 0.05))})}), ({ const Value t47763[] = {rc_27132}; call(mat5_27122, undefined, t47763, uint32_t(1)); })}; invoke(t47761, NM(487), SITE(30184), t47762, uint32_t(2)); }); });
if (truthy(({ const Value t47764[] = {P15_27121}; call(G.all2_3114, undefined, t47764, uint32_t(1)); }))) {
{
Value l_27137 = Value(array());
{ double a2_27138 = 1.0;
for (; less(Value(a2_27138), w_27125, 0); (void)(a2_27138 = (a2_27138 + 0.7))) {
(void)({ const Value t47766 = l_27137; ({ const Value t47767[] = {listed({listed({add(x_27124, Value(a2_27138)), h4_27126}), listed({add(x_27124, ({ const Value t47768[] = {Value(0.5), Value((num(w_27125) - 0.5)), Value((a2_27138 / num(w_27125)))}; call(G.mix3_265, undefined, t47768, uint32_t(3)); })), add(h4_27126, Value(1.1))})})}; invoke(t47766, NM(2), SITE(30185), t47767, uint32_t(1)); }); });
} }
(void)({ const Value t47769 = P15_27121; ({ const Value t47770[] = {l_27137, ({ const Value t47771 = K2_27120; ({ const Value t47772[] = {G.BLACK10_3109, Value(0.17)}; invoke(t47771, NM(479), SITE(30186), t47772, uint32_t(2)); }); }), Value(0.6)}; invoke(t47769, NM(210), SITE(30187), t47770, uint32_t(3)); }); });
if (less(f2992(6.0, s2_27123), Value(0.5), 0)) {
(void)({ const Value t47773 = P15_27121; ({ const Value t47774[] = {listed({listed({add(x_27124, Value((num(w_27125) * 0.3))), add(h4_27126, Value(0.5))}), listed({add(x_27124, Value((num(w_27125) * 0.34))), add(h4_27126, Value(0.85))}), listed({add(x_27124, Value((num(w_27125) * 0.46))), add(h4_27126, Value(0.8))}), listed({add(x_27124, Value((num(w_27125) * 0.42))), add(h4_27126, Value(0.45))})}), ({ const Value t47775 = K2_27120; ({ const Value t47776[] = {G.BLACK10_3109, Value(0.14)}; invoke(t47775, NM(479), SITE(30188), t47776, uint32_t(2)); }); }), Value(false)}; invoke(t47773, NM(487), SITE(30189), t47774, uint32_t(3)); }); });
}
}
}
if (truthy(veranda_27130)) {
{
(void)({ const Value t47777 = P15_27121; ({ const Value t47778[] = {listed({listed({Value((num(x_27124) - 0.3)), Value((num(h4_27126) - 0.3))}), listed({add(x_27124, Value(0.1)), add(h4_27126, Value(0.15))}), listed({Value((num(add(x_27124, w_27125)) - 0.1)), add(h4_27126, Value(0.15))}), listed({add(add(x_27124, w_27125), Value(0.3)), Value((num(h4_27126) - 0.3))})}), ({ const Value t47779[] = {rc_27132}; call(mat5_27122, undefined, t47779, uint32_t(1)); })}; invoke(t47777, NM(487), SITE(30190), t47778, uint32_t(2)); }); });
(void)({ const Value t47780 = P15_27121; ({ const Value t47781[] = {({ const Value t47782 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t47783[] = {Value(function(w2994, "", 1, {x_27124, w_27125, h4_27126}, 2))}; invoke(t47782, NM(16), SITE(30191), t47783, uint32_t(1)); }); }), ({ const Value t47784[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; call(mat5_27122, undefined, t47784, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_27121, NM(302), SITE(30192))))))}; invoke(t47780, NM(210), SITE(30193), t47781, uint32_t(3)); }); });
}
}
return undefined;
}
// tower3 101353
Value f3105(Value K2_27940, Value x_27941, Value y_27942, double w_27943, Value h4_27944, Value o_27945) { Globals& G = *now_; 
const Value t49420 = K2_27940; needObject(t49420); Value c2_27946 = get(t49420, NM(186), SITE(31206)); Value L5_27947 = get(t49420, NM(207), SITE(31207)); Value css12_27948 = get(t49420, NM(479), SITE(31208)); Value mixc18_27949 = get(t49420, NM(480), SITE(31209)); double air_27951 = ({ double t49424 = (num(({ const Value t49421 = K2_27940; ({ const Value t49422[] = {get(o_27945, NM(522), SITE(31210))}; invoke(t49421, NM(519), SITE(31211), t49422, uint32_t(1)); }); })) * 0.82); (t49424 + (0.1 * num(({ const Value t49423[] = {get(o_27945, NM(522), SITE(31212)), Value(1500.0), Value(8000.0)}; call(G.ease_267, undefined, t49423, uint32_t(3)); })))); }); double n3_27953 = (less(h4_27944, Value(26.0), 1) ? 26.0 : 16.0); Value l_27954 = Value(array()); Value sh4_27955 = ({ const Value t49425[] = {Value(2.2), Value(5.0), f3106(1.0, MISSING, o_27945)}; call(G.mix3_265, undefined, t49425, uint32_t(3)); }); double lean6_27956 = ((num(f3106(2.0, MISSING, o_27945)) - 0.5) * 0.3); double step5_27957 = (less(f3106(3.0, MISSING, o_27945), Value(0.5), 0) ? (0.3 + (0.3 * num(f3106(4.0, MISSING, o_27945)))) : 0.0);
{ double i_27965 = 0.0;
for (; (i_27965 <= n3_27953); (i_27965 = (i_27965 + 1.0))) {
{
double a2_27966 = ((-1.0) + ((2.0 * i_27965) / n3_27953));
double v_27967 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(a2_27966), num(sh4_27955)))), 0.62);
if (truthy(({ const double t49427 = step5_27957; !truthy(t49427) ? Value(t49427) : Value(((a2_27966 * (less(f3106(5.0, MISSING, o_27945), Value(0.5), 0) ? 1.0 : (-1.0))) > 0.25)); }))) {
(void)(v_27967 = (v_27967 * (1.0 - step5_27957)));
}
(void)({ const Value t49428 = l_27954; ({ const Value t49429[] = {listed({add(x_27941, Value((((a2_27966 + ((lean6_27956 * v_27967) * 0.5)) * w_27943) / 2.0))), Value(({ double t49431 = (num(y_27942) - ({ double t49430 = (num(h4_27944) * v_27967); (t49430 * (1.0 + (0.07 * (num(f3106(10.0, i_27965, o_27945)) - 0.5)))); })); (t49431 - (truthy(double(i32(i_27965) & i32(1.0))) ? Jmin(1.8, (num(h4_27944) * 0.03)) : 0.0)); }))})}; invoke(t49428, NM(2), SITE(31213), t49429, uint32_t(1)); }); });
}
} }

(void)f3108(c2_27946, l_27954);
Value leaf4_27959 = f3107(listed({Value(74.0), Value(100.0), Value(58.0)}), mixc18_27949, L5_27947, air_27951);
(void)({ const Value t49433 = ({ const Value t49432[] = {leaf4_27959}; call(css12_27948, undefined, t49432, uint32_t(1)); }); set(c2_27946, NM(27), t49433, SITE(31214)); t49433; });
(void)({ const Value t49434 = c2_27946; invoke(t49434, NM(204), SITE(31215), nullptr, uint32_t(0)); });
if (less(h4_27944, Value(7.0), 0)) {
return undefined;
}
(void)({ const Value t49435 = c2_27946; invoke(t49435, NM(35), SITE(31216), nullptr, uint32_t(0)); });
(void)f3108(c2_27946, l_27954);
(void)({ const Value t49436 = c2_27946; invoke(t49436, NM(121), SITE(31217), nullptr, uint32_t(0)); });
(void)({ const Value t49437 = c2_27946; invoke(t49437, NM(119), SITE(31218), nullptr, uint32_t(0)); });
Value m3_27960 = ({ const Value t49438[] = {Value(Jround((w_27943 / 11.0))), Value(2.0), Value(7.0)}; call(G.clamp4_264, undefined, t49438, uint32_t(3)); });
{ double i_27970 = 0.0;
for (; less(Value(i_27970), m3_27960, 0); (i_27970 = (i_27970 + 1.0))) {
{
double a2_27971 = ((-0.86) + ((1.72 * ({ double t49440 = (i_27970 + 0.5); (t49440 + (0.5 * (num(f3106(20.0, i_27970, o_27945)) - 0.5))); })) / num(m3_27960))); double top3_27972 = ((0.8 - ((0.34 * a2_27971) * a2_27971)) - (0.22 * num(f3106(21.0, i_27970, o_27945)))); double bot_27973 = (0.1 + (0.3 * num(f3106(22.0, i_27970, o_27945)))); double b_27974 = (w_27943 * (0.045 + (0.05 * num(f3106(23.0, i_27970, o_27945))))); Value X_27975 = add(x_27941, Value((((a2_27971 + (lean6_27956 * 0.3)) * w_27943) / 2.0)));
if (less(f3106(24.0, i_27970, o_27945), Value(0.2), 0)) {
continue;
}
(void)({ const Value t49441 = c2_27946; ({ const Value t49442[] = {Value((num(X_27975) - (b_27974 * 0.7))), Value((num(y_27942) - (num(h4_27944) * top3_27972)))}; invoke(t49441, NM(326), SITE(31219), t49442, uint32_t(2)); }); });
(void)({ const Value t49443 = c2_27946; ({ const Value t49444[] = {add(X_27975, Value((b_27974 * 0.4))), Value((num(y_27942) - (num(h4_27944) * (top3_27972 + 0.06))))}; invoke(t49443, NM(276), SITE(31220), t49444, uint32_t(2)); }); });
(void)({ const Value t49445 = c2_27946; ({ const Value t49446[] = {add(X_27975, Value(b_27974)), Value((num(y_27942) - (num(h4_27944) * num(({ const Value t49447[] = {Value(top3_27972), Value(bot_27973), Value(0.35)}; call(G.mix3_265, undefined, t49447, uint32_t(3)); })))))}; invoke(t49445, NM(276), SITE(31221), t49446, uint32_t(2)); }); });
(void)({ const Value t49448 = c2_27946; ({ const Value t49449[] = {add(X_27975, Value((b_27974 * 0.7))), Value((num(y_27942) - (num(h4_27944) * num(({ const Value t49450[] = {Value(top3_27972), Value(bot_27973), Value(0.6)}; call(G.mix3_265, undefined, t49450, uint32_t(3)); })))))}; invoke(t49448, NM(276), SITE(31222), t49449, uint32_t(2)); }); });
(void)({ const Value t49451 = c2_27946; ({ const Value t49452[] = {add(X_27975, Value((b_27974 * 0.9))), Value((num(y_27942) - (num(h4_27944) * bot_27973)))}; invoke(t49451, NM(276), SITE(31223), t49452, uint32_t(2)); }); });
(void)({ const Value t49453 = c2_27946; ({ const Value t49454[] = {Value((num(X_27975) - (b_27974 * 0.5))), Value((num(y_27942) - (num(h4_27944) * (bot_27973 - 0.03))))}; invoke(t49453, NM(276), SITE(31224), t49454, uint32_t(2)); }); });
(void)({ const Value t49455 = c2_27946; ({ const Value t49456[] = {Value((num(X_27975) - (b_27974 * 1.1))), Value((num(y_27942) - (num(h4_27944) * num(({ const Value t49457[] = {Value(top3_27972), Value(bot_27973), Value(0.7)}; call(G.mix3_265, undefined, t49457, uint32_t(3)); })))))}; invoke(t49455, NM(276), SITE(31225), t49456, uint32_t(2)); }); });
(void)({ const Value t49458 = c2_27946; ({ const Value t49459[] = {Value((num(X_27975) - (b_27974 * 0.5))), Value((num(y_27942) - (num(h4_27944) * num(({ const Value t49460[] = {Value(top3_27972), Value(bot_27973), Value(0.3)}; call(G.mix3_265, undefined, t49460, uint32_t(3)); })))))}; invoke(t49458, NM(276), SITE(31226), t49459, uint32_t(2)); }); });
(void)({ const Value t49461 = c2_27946; invoke(t49461, NM(277), SITE(31227), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t49463 = ({ const Value t49462[] = {f3107(listed({Value(186.0), Value(176.0), Value(154.0)}), mixc18_27949, L5_27947, air_27951), Value(0.92)}; call(css12_27948, undefined, t49462, uint32_t(2)); }); set(c2_27946, NM(27), t49463, SITE(31228)); t49463; });
(void)({ const Value t49464 = c2_27946; invoke(t49464, NM(204), SITE(31229), nullptr, uint32_t(0)); });
if (less(h4_27944, Value(16.0), 1)) {
{
(void)({ const Value t49466 = ({ const Value t49465[] = {f3107(listed({Value(92.0), Value(88.0), Value(76.0)}), mixc18_27949, L5_27947, air_27951), Value(0.5)}; call(css12_27948, undefined, t49465, uint32_t(2)); }); set(c2_27946, NM(289), t49466, SITE(31230)); t49466; });
(void)({ const double t49467 = 0.7; set(c2_27946, NM(290), Value(t49467), SITE(31231)); t49467; });
(void)({ const Value t49468 = c2_27946; invoke(t49468, NM(291), SITE(31232), nullptr, uint32_t(0)); });
}
}
if (less(h4_27944, Value(16.0), 1)) {
{
(void)({ const Value t49469 = c2_27946; invoke(t49469, NM(119), SITE(31233), nullptr, uint32_t(0)); });
{ double i_27976 = 0.0;
for (; ({ double t49471 = i_27976; (t49471 < (num(m3_27960) * 3.0)); }); (i_27976 = (i_27976 + 1.0))) {
{
Value X_27977 = add(x_27941, Value(((((-0.9) + (1.8 * num(f3106(30.0, i_27976, o_27945)))) * w_27943) / 2.0))); double y02_27978 = (num(y_27942) - (num(h4_27944) * (0.2 + (0.55 * num(f3106(31.0, i_27976, o_27945))))));
(void)({ const Value t49472 = c2_27946; ({ const Value t49473[] = {X_27977, Value(y02_27978)}; invoke(t49472, NM(326), SITE(31234), t49473, uint32_t(2)); }); });
(void)({ const Value t49474 = c2_27946; ({ const Value t49475[] = {add(X_27977, Value(((num(f3106(32.0, i_27976, o_27945)) - 0.5) * 2.0))), Value((y02_27978 + (num(h4_27944) * (0.08 + (0.16 * num(f3106(33.0, i_27976, o_27945)))))))}; invoke(t49474, NM(276), SITE(31235), t49475, uint32_t(2)); }); });
}
} }
(void)({ const Value t49477 = ({ const Value t49476[] = {f3107(listed({Value(56.0), Value(60.0), Value(48.0)}), mixc18_27949, L5_27947, air_27951), Value(0.45)}; call(css12_27948, undefined, t49476, uint32_t(2)); }); set(c2_27946, NM(289), t49477, SITE(31236)); t49477; });
(void)({ const double t49478 = 0.8; set(c2_27946, NM(290), Value(t49478), SITE(31237)); t49478; });
(void)({ const Value t49479 = c2_27946; invoke(t49479, NM(291), SITE(31238), nullptr, uint32_t(0)); });
}
}
double hard_27961 = ({ double t49480 = (0.2 + (0.5 * num(get(L5_27947, NM(501), SITE(31239))))); (t49480 * (0.35 + (0.65 * num(get(L5_27947, NM(502), SITE(31240)))))); });
(void)({ const Value t49481[] = {get(o_27945, NM(501), SITE(31241)), Value(function(w3110, "", 2, {c2_27946, x_27941, Value(w_27943), y_27942, h4_27944, css12_27948, mixc18_27949, L5_27947, Value(hard_27961), Value(air_27951)}, 2))}; call(G.halves_1028, undefined, t49481, uint32_t(2)); });
(void)({ const Value t49482 = c2_27946; invoke(t49482, NM(119), SITE(31242), nullptr, uint32_t(0)); });
{ double i_27981 = 0.0;
for (; (i_27981 <= 12.0); (i_27981 = (i_27981 + 1.0))) {
(void)({ const Value t49484 = c2_27946; ({ const Value t49485[] = {Value(({ double t49486 = (num(x_27941) - (w_27943 * 0.6)); (t49486 + (((w_27943 * 1.2) * i_27981) / 12.0)); })), Value((num(y_27942) - (num(h4_27944) * (0.09 + (0.07 * num(f3106(40.0, i_27981, o_27945)))))))}; invoke(t49484, NM(276), SITE(31243), t49485, uint32_t(2)); }); });
} }
(void)({ const Value t49487 = c2_27946; ({ const Value t49488[] = {add(x_27941, Value(w_27943)), add(y_27942, Value(3.0))}; invoke(t49487, NM(276), SITE(31244), t49488, uint32_t(2)); }); });
(void)({ const Value t49489 = c2_27946; ({ const Value t49490[] = {Value((num(x_27941) - w_27943)), add(y_27942, Value(3.0))}; invoke(t49489, NM(276), SITE(31245), t49490, uint32_t(2)); }); });
(void)({ const Value t49491 = c2_27946; invoke(t49491, NM(277), SITE(31246), nullptr, uint32_t(0)); });
(void)({ const Value t49493 = ({ const Value t49492[] = {f3107((truthy(get(o_27945, NM(699), SITE(31247))) ? listed({Value(58.0), Value(62.0), Value(58.0)}) : listed({Value(58.0), Value(84.0), Value(48.0)})), mixc18_27949, L5_27947, air_27951)}; call(css12_27948, undefined, t49492, uint32_t(1)); }); set(c2_27946, NM(27), t49493, SITE(31248)); t49493; });
(void)({ const Value t49494 = c2_27946; invoke(t49494, NM(204), SITE(31249), nullptr, uint32_t(0)); });
(void)({ const Value t49495 = c2_27946; invoke(t49495, NM(40), SITE(31250), nullptr, uint32_t(0)); });
(void)({ const Value t49496 = c2_27946; invoke(t49496, NM(119), SITE(31251), nullptr, uint32_t(0)); });
(void)({ const Value t49497 = l_27954; ({ const Value t49498[] = {Value(function(w3111, "", 2, {c2_27946}, 2))}; invoke(t49497, NM(21), SITE(31252), t49498, uint32_t(1)); }); });
(void)({ const Value t49501 = ({ const Value t49499[] = {({ const Value t49500[] = {get(K2_27940, NM(49), SITE(31253)), get(L5_27947, NM(506), SITE(31254)), Value(air_27951)}; call(mixc18_27949, undefined, t49500, uint32_t(3)); }), Value(0.6)}; call(css12_27948, undefined, t49499, uint32_t(2)); }); set(c2_27946, NM(289), t49501, SITE(31255)); t49501; });
(void)({ const double t49502 = 0.9; set(c2_27946, NM(290), Value(t49502), SITE(31256)); t49502; });
(void)({ const Value t49503 = c2_27946; invoke(t49503, NM(291), SITE(31257), nullptr, uint32_t(0)); });
return undefined;
}
// dress3 103248
Value f3159(Value K2_28427, Value o_28428, Value z_28429, Value H7_28430) { Globals& G = *now_; 
if (!truthy(({ const Value t50437 = G.DRESSED_3265; ({ const Value t50438[] = {get(o_28428, NM(152), SITE(31802))}; invoke(t50437, NM(84), SITE(31803), t50438, uint32_t(1)); }); }))) {
return undefined;
}
Value x_28431 = ({ const Value t50439 = K2_28427; ({ const Value t50440[] = {get(o_28428, NM(103), SITE(31804)), z_28429}; invoke(t50439, NM(523), SITE(31805), t50440, uint32_t(2)); }); }); double m3_28432 = ({ Value t50441 = get(K2_28427, NM(116), SITE(31806)); (num(t50441) / num(add(z_28429, get(K2_28427, NM(517), SITE(31807))))); }); Value y_28433 = ({ const Value t50442 = K2_28427; ({ const Value t50443[] = {({ const Value t50444[] = {get(o_28428, NM(103), SITE(31808))}; call(H7_28430, undefined, t50444, uint32_t(1)); }), z_28429}; invoke(t50442, NM(524), SITE(31809), t50443, uint32_t(2)); }); }); const Value t50445 = K2_28427; needObject(t50445); Value c2_28434 = get(t50445, NM(186), SITE(31810)); Value L5_28435 = get(t50445, NM(207), SITE(31811)); Value time_28436 = get(t50445, NM(507), SITE(31812));
if (((less(x_28431, Value((num(get(get(K2_28427, NM(488), SITE(31813)), NM(7), SITE(31814))) - (9.0 * m3_28432))), 0) || less(x_28431, add(get(K2_28427, NM(526), SITE(31815)), Value((9.0 * m3_28432))), 1)) || (m3_28432 < 4.0))) {
return undefined;
}
double id_28437 = std::fabs(num(({ const Value t50446 = get(o_28428, NM(80), SITE(31816)); !t50446.none() ? t50446 : Value(Jround(num(get(o_28428, NM(103), SITE(31817))))); })));
(void)({ const Value t50447 = c2_28434; invoke(t50447, NM(35), SITE(31818), nullptr, uint32_t(0)); });
(void)({ const Value t50448 = c2_28434; ({ const Value t50449[] = {x_28431, y_28433}; invoke(t50448, NM(187), SITE(31819), t50449, uint32_t(2)); }); });
(void)({ const Value t50450 = c2_28434; ({ const Value t50451[] = {Value((-std::atan((({ Value t50454 = ({ const Value t50452[] = {add(get(o_28428, NM(103), SITE(31820)), Value(1.0))}; call(H7_28430, undefined, t50452, uint32_t(1)); }); (num(t50454) - num(({ const Value t50453[] = {Value((num(get(o_28428, NM(103), SITE(31821))) - 1.0))}; call(H7_28430, undefined, t50453, uint32_t(1)); }))); }) / 2.0))))}; invoke(t50450, NM(279), SITE(31822), t50451, uint32_t(1)); }); });
Value ink2_28439 = ({ const Value t50455 = K2_28427; ({ const Value t50456[] = {get(K2_28427, NM(49), SITE(31823)), Value(0.85)}; invoke(t50455, NM(479), SITE(31824), t50456, uint32_t(2)); }); }); Value P15_28440 = ({ const Value t50457[] = {K2_28427, Value(0.0), Value(0.0), Value(m3_28432), ink2_28439, get(o_28428, NM(370), SITE(31825))}; call(G.pen5_3196, undefined, t50457, uint32_t(6)); }); Value on14_28442 = (truthy(get(o_28428, NM(442), SITE(31827))) ? Value(0.0) : get(L5_28435, NM(65), SITE(31826))); Value n12_28443 = ({ Value t50459 = G.NEON3_3191; element(t50459, ({ Value t50458 = G.COLS4_3192; element(t50458, double(i32((num(f3160(1.0, id_28437)) * 7.0)) | i32(0.0))); })); }); Value n22_28444 = ({ Value t50461 = G.NEON3_3191; element(t50461, ({ Value t50460 = G.COLS4_3192; element(t50460, double(i32((num(f3160(2.0, id_28437)) * 7.0)) | i32(0.0))); })); });
(void)({ const double t50462 = 0.9; set(c2_28434, NM(290), Value(t50462), SITE(31828)); t50462; });

if ((equal(get(o_28428, NM(152), SITE(31829)), TX(2191)) || equal(get(o_28428, NM(152), SITE(31830)), TX(2192)))) {
{
Value A3_28452 = (equal(get(o_28428, NM(152), SITE(31831)), TX(2192)) ? listed({Value((-5.6)), Value(5.4), Value(3.3), Value(0.5)}) : listed({Value((-2.5)), Value(1.2), Value(2.2), Value(0.46)}));
if ((less(f3160(3.0, id_28437), Value(0.8), 0) && less(on14_28442, Value(0.15), 1))) {
{
(void)({ double t50464 = (({ Value t50463 = element(A3_28452, 1.0); (num(t50463) - num(element(A3_28452, 0.0))); }) * 0.7); f3162(t50464, n22_28444, (0.7 * num(on14_28442)), c2_28434, K2_28427, m3_28432); });
(void)({ const Value t50465[] = {K2_28427, P15_28440, listed({listed({listed({element(A3_28452, 0.0), element(A3_28452, 2.0)}), listed({element(A3_28452, 1.0), element(A3_28452, 2.0)})})}), n12_28443, Value(1.2), on14_28442}; call(G.tube6_3198, undefined, t50465, uint32_t(6)); });
(void)({ const Value t50466[] = {K2_28427, P15_28440, listed({listed({listed({element(A3_28452, 0.0), element(A3_28452, 3.0)}), listed({element(A3_28452, 1.0), element(A3_28452, 3.0)})})}), n22_28444, Value(1.2), on14_28442}; call(G.tube6_3198, undefined, t50466, uint32_t(6)); });
}
}
if (less(on14_28442, Value(0.15), 1)) {
{ double e_28453 = 0.0;
for (; (e_28453 < 7.0); (e_28453 = (e_28453 + 1.0))) {
{
(void)({ const Value t50473 = ({ const Value t50468 = K2_28427; ({ const Value t50469[] = {({ Value t50472 = G.NEON3_3191; element(t50472, ({ Value t50471 = G.COLS4_3192; element(t50471, Jmod(({ double t50470 = e_28453; (t50470 + std::floor((num(time_28436) * 2.4))); }), 7.0)); })); }), Value((0.9 * num(on14_28442)))}; invoke(t50468, NM(479), SITE(31832), t50469, uint32_t(2)); }); }); set(c2_28434, NM(27), t50473, SITE(31833)); t50473; });
(void)({ const Value t50474 = c2_28434; ({ const Value t50475[] = {Value((num(({ const Value t50476 = P15_28440; ({ const Value t50477[] = {({ const Value t50478[] = {element(A3_28452, 0.0), element(A3_28452, 1.0), Value((e_28453 / 6.0))}; call(G.mix3_265, undefined, t50478, uint32_t(3)); })}; invoke(t50476, NM(481), SITE(31834), t50477, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t50479 = P15_28440; ({ const Value t50480[] = {add(element(A3_28452, 2.0), Value(0.1))}; invoke(t50479, NM(485), SITE(31835), t50480, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t50474, NM(46), SITE(31836), t50475, uint32_t(4)); }); });
}
} }
}
if (equal(get(o_28428, NM(152), SITE(31837)), TX(2191))) {
{
(void)({ const Value t50481 = P15_28440; ({ const Value t50482[] = {listed({listed({Value((-2.5)), Value(1.02)}), listed({Value((-1.0)), Value(0.7), Value(0.2), Value(1.1)}), listed({Value(1.4), Value(1.4), Value(2.3), Value(0.98)})}), null, ({ const Value t50483 = K2_28427; ({ const Value t50484[] = {({ const Value t50485 = K2_28427; ({ const Value t50486[] = {({ const Value t50487 = L5_28435; ({ const Value t50488[] = {n12_28443}; invoke(t50487, NM(193), SITE(31838), t50488, uint32_t(1)); }); }), G.BLACK12_3188, Value(0.25)}; invoke(t50485, NM(480), SITE(31839), t50486, uint32_t(3)); }); }), Value(0.9)}; invoke(t50483, NM(479), SITE(31840), t50484, uint32_t(2)); }); })}; invoke(t50481, NM(722), SITE(31841), t50482, uint32_t(3)); }); });
if (less(f3160(4.0, id_28437), Value(0.45), 0)) {
{
for (Walk t50489(listed({listed({Value((-2.0)), Value(0.8), Value(0.42), listed({Value(150.0), Value(96.0), Value(66.0)})}), listed({Value((-1.1)), Value(0.6), Value(0.3), listed({Value(84.0), Value(112.0), Value(134.0)})}), listed({Value((-0.4)), Value(0.9), Value(0.5), listed({Value(176.0), Value(150.0), Value(96.0)})})})); t50489.next();) { const Value t50490 = listOf(t50489.now()); Value a2_28454 = element(t50490, 0.0); Value w_28455 = element(t50490, 1.0); Value h4_28456 = element(t50490, 2.0); Value q2_28457 = element(t50490, 3.0);
(void)({ const Value t50491 = P15_28440; ({ const Value t50492[] = {a2_28454, Value(2.34), w_28455, h4_28456, f3161(q2_28457, MISSING, K2_28427)}; invoke(t50491, NM(488), SITE(31842), t50492, uint32_t(5)); }); });
}
(void)({ const Value t50493 = P15_28440; ({ const Value t50494[] = {listed({listed({listed({Value((-2.2)), Value(2.42)}), listed({Value(0.7), Value(2.42)})})})}; invoke(t50493, NM(210), SITE(31843), t50494, uint32_t(1)); }); });
}
} else {
if ((less(f3160(5.0, id_28437), Value(0.16), 0) && !truthy(get(o_28428, NM(442), SITE(31844))))) {
for (Walk t50495(listed({Value((-1.6)), Value((-0.7))})); t50495.next();) { Value a2_28458 = t50495.now();
{
(void)({ const Value t50496 = P15_28440; ({ const Value t50497[] = {listed({listed({Value((num(a2_28458) - 0.2)), Value(2.34)}), listed({Value((num(a2_28458) - 0.16)), Value(2.8)}), listed({add(a2_28458, Value(0.16)), Value(2.8)}), listed({add(a2_28458, Value(0.2)), Value(2.34)})}), f3161((less(a2_28458, Value((-1.0)), 0) ? listed({Value(170.0), Value(74.0), Value(60.0)}) : listed({Value(76.0), Value(112.0), Value(140.0)})), MISSING, K2_28427)}; invoke(t50496, NM(487), SITE(31845), t50497, uint32_t(2)); }); });
(void)({ const Value t50498 = P15_28440; ({ const Value t50499[] = {a2_28458, Value(2.95), Value(0.12), f3161(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K2_28427)}; invoke(t50498, NM(349), SITE(31846), t50499, uint32_t(4)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_28428, NM(152), SITE(31847)), TX(2193))) {
{
(void)({ const Value t50500 = P15_28440; ({ const Value t50501[] = {listed({listed({listed({Value((-2.7)), Value(2.16)}), listed({Value((-0.4)), Value(2.16)})})}), f3161(listed({Value(224.0), Value(190.0), Value(90.0)}), 0.15, K2_28427), Value(Jmax(1.2, (0.1 * m3_28432)))}; invoke(t50500, NM(210), SITE(31848), t50501, uint32_t(3)); }); });
(void)({ const Value t50502 = P15_28440; ({ const Value t50503[] = {Value((-0.5)), Value(2.26), Value(0.9), Value(0.3), f3161(listed({Value(232.0), Value(226.0), Value(206.0)}), 0.1, K2_28427)}; invoke(t50502, NM(488), SITE(31849), t50503, uint32_t(5)); }); });
if ((less(f3160(1.0, id_28437), Value(0.4), 0) && !truthy(get(o_28428, NM(172), SITE(31850))))) {
{
(void)({ const Value t50504 = P15_28440; ({ const Value t50505[] = {listed({listed({listed({Value((-2.86)), Value(0.56)}), listed({Value((-2.86)), Value(1.9)})})}), f3161(listed({Value(70.0), Value(74.0), Value(92.0)}), MISSING, K2_28427), Value(Jmax(2.0, (0.2 * m3_28432)))}; invoke(t50504, NM(210), SITE(31851), t50505, uint32_t(3)); }); });
(void)({ const Value t50506 = P15_28440; ({ const Value t50507[] = {Value((-2.82)), Value(2.02), Value(0.12), f3161(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K2_28427)}; invoke(t50506, NM(349), SITE(31852), t50507, uint32_t(4)); }); });
(void)({ const Value t50508 = P15_28440; ({ const Value t50509[] = {listed({listed({listed({Value((-2.86)), Value(1.6)}), listed({Value((-2.62)), Value(1.9)})})}), f3161(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K2_28427), Value(Jmax(1.2, (0.09 * m3_28432)))}; invoke(t50508, NM(210), SITE(31853), t50509, uint32_t(3)); }); });
}
}
if (less(f3160(2.0, id_28437), Value(0.45), 0)) {
{ double e_28459 = 0.0;
for (; (e_28459 < 3.0); (e_28459 = (e_28459 + 1.0))) {
(void)({ const Value t50511 = P15_28440; ({ const Value t50512[] = {Value(((-2.3) + (e_28459 * 0.55))), Value(2.26), Value(0.5), Value((0.26 + (0.2 * num(({ const Value t50513[] = {Value(id_28437), Value(e_28459)}; call(G.hash_268, undefined, t50513, uint32_t(2)); }))))), f3161(({ Value t50514 = listed({listed({Value(176.0), Value(150.0), Value(96.0)}), listed({Value(107.0), Value(127.0), Value(87.0)}), listed({Value(150.0), Value(90.0), Value(70.0)})}); element(t50514, e_28459); }), MISSING, K2_28427)}; invoke(t50511, NM(488), SITE(31854), t50512, uint32_t(5)); }); });
} }
}
if (less(on14_28442, Value(0.15), 1)) {
{
(void)({ const Value t50515[] = {K2_28427, P15_28440, listed({listed({listed({Value((-2.6)), Value(2.04)}), listed({Value((-0.5)), Value(2.04)})})}), n12_28443, Value(1.2), on14_28442}; call(G.tube6_3198, undefined, t50515, uint32_t(6)); });
(void)({ const Value t50518 = ({ const Value t50516 = K2_28427; ({ const Value t50517[] = {G.WARM15_3187, Value((0.2 * num(on14_28442)))}; invoke(t50516, NM(479), SITE(31855), t50517, uint32_t(2)); }); }); set(c2_28434, NM(27), t50518, SITE(31856)); t50518; });
(void)({ const Value t50519 = c2_28434; ({ const Value t50520[] = {Value(({ Value t50525 = ({ const Value t50521 = P15_28440; ({ const Value t50522[] = {Value((-2.5))}; invoke(t50521, NM(481), SITE(31857), t50522, uint32_t(1)); }); }); Jmin(num(t50525), num(({ const Value t50523 = P15_28440; ({ const Value t50524[] = {Value((-0.6))}; invoke(t50523, NM(481), SITE(31858), t50524, uint32_t(1)); }); }))); })), ({ const Value t50526 = P15_28440; ({ const Value t50527[] = {Value(2.05)}; invoke(t50526, NM(485), SITE(31859), t50527, uint32_t(1)); }); }), Value((1.9 * m3_28432)), Value(m3_28432)}; invoke(t50519, NM(46), SITE(31860), t50520, uint32_t(4)); }); });
}
}
}
} else {
if (equal(get(o_28428, NM(152), SITE(31861)), TX(175))) {
{
Value A3_28460 = (equal(get(o_28428, NM(148), SITE(31863)), TX(307)) ? null : (equal(get(o_28428, NM(148), SITE(31862)), TX(2194)) ? listed({Value((-1.84)), Value(0.54), Value(1.86)}) : listed({Value((-1.52)), Value(0.86), Value(1.74)})));
if (truthy(A3_28460)) {
{ double e_28461 = 0.0;
for (; (e_28461 < 9.0); (e_28461 = (e_28461 + 1.0))) {
(void)({ const Value t50529 = P15_28440; ({ const Value t50530[] = {({ Value t50533 = element(A3_28460, 0.0); add(t50533, Value((({ double t50532 = (e_28461 + 0.5); (t50532 * ({ Value t50531 = element(A3_28460, 1.0); (num(t50531) - num(element(A3_28460, 0.0))); })); }) / 9.0))); }), element(A3_28460, 2.0), Value(((0.5 * ({ Value t50534 = element(A3_28460, 1.0); (num(t50534) - num(element(A3_28460, 0.0))); })) / 9.0)), f3161(listed({Value(206.0), Value(92.0), Value(66.0)}), 0.1, K2_28427), Value(false)}; invoke(t50529, NM(349), SITE(31864), t50530, uint32_t(5)); }); });
} }
}
if (truthy(({ const bool t50535 = less(on14_28442, Value(0.15), 1); !t50535 ? Value(t50535) : A3_28460; }))) {
{
(void)({ const Value t50536[] = {K2_28427, P15_28440, listed({listed({listed({element(A3_28460, 0.0), add(element(A3_28460, 2.0), Value(0.16))}), listed({element(A3_28460, 1.0), add(element(A3_28460, 2.0), Value(0.16))})})}), n12_28443, Value(1.2), on14_28442}; call(G.tube6_3198, undefined, t50536, uint32_t(6)); });
(void)f3162(2.2, n22_28444, (0.6 * num(on14_28442)), c2_28434, K2_28427, m3_28432);
}
}
}
} else {
if (equal(get(o_28428, NM(152), SITE(31865)), TX(2195))) {
{
Value q1_28462 = ({ Value t50537 = listed({listed({Value(214.0), Value(172.0), Value(72.0)}), listed({Value(204.0), Value(80.0), Value(58.0)}), listed({Value(80.0), Value(138.0), Value(168.0)}), listed({Value(222.0), Value(214.0), Value(190.0)})}); element(t50537, double(i32((num(f3160(1.0, id_28437)) * 4.0)) | i32(0.0))); });
(void)({ const Value t50538 = P15_28440; ({ const Value t50539[] = {listed({listed({listed({Value((-4.1)), Value(1.24)}), listed({Value(1.8), Value(1.24)})}), listed({listed({Value((-4.1)), Value(2.32)}), listed({Value(1.8), Value(2.32)})})}), f3161(q1_28462, 0.15, K2_28427), Value(Jmax(1.2, (0.13 * m3_28432)))}; invoke(t50538, NM(210), SITE(31866), t50539, uint32_t(3)); }); });
{ double e_28463 = 0.0;
for (; (e_28463 < 5.0); (e_28463 = (e_28463 + 1.0))) {
{
double a2_28464 = ((-3.6) + (e_28463 * 1.2));
(void)({ const Value t50541 = P15_28440; ({ const Value t50542[] = {listed({listed({Value((a2_28464 - 0.34)), Value(1.78)}), listed({Value(a2_28464), Value(2.16)}), listed({Value((a2_28464 + 0.34)), Value(1.78)}), listed({Value(a2_28464), Value(1.4)})}), f3161(({ Value t50543 = G.FRUIT3_3258; element(t50543, Jmod((id_28437 + e_28463), 5.0)); }), 0.15, K2_28427), Value(false)}; invoke(t50541, NM(487), SITE(31867), t50542, uint32_t(3)); }); });
if ((m3_28432 > 8.0)) {
(void)({ const Value t50544 = P15_28440; ({ const Value t50545[] = {Value(a2_28464), Value(1.78), Value(0.1), f3161(listed({Value(240.0), Value(232.0), Value(206.0)}), 0.1, K2_28427), Value(false)}; invoke(t50544, NM(349), SITE(31868), t50545, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t50546 = P15_28440; ({ const Value t50547[] = {Value(2.3), Value(2.76), Value(1.2), Value(0.34), f3161(q1_28462, 0.15, K2_28427)}; invoke(t50546, NM(488), SITE(31869), t50547, uint32_t(5)); }); });
if (less(on14_28442, Value(0.15), 1)) {
{ double e_28465 = 0.0;
for (; (e_28465 < 5.0); (e_28465 = (e_28465 + 1.0))) {
{
(void)({ const Value t50552 = ({ const Value t50549 = K2_28427; ({ const Value t50550[] = {({ Value t50551 = listed({get(G.NEON3_3191, NM(1116), SITE(31870)), get(G.NEON3_3191, NM(24), SITE(31871)), get(G.NEON3_3191, NM(97), SITE(31872))}); element(t50551, Jmod(e_28465, 3.0)); }), on14_28442}; invoke(t50549, NM(479), SITE(31873), t50550, uint32_t(2)); }); }); set(c2_28434, NM(27), t50552, SITE(31874)); t50552; });
(void)({ const Value t50553 = c2_28434; ({ const Value t50554[] = {Value((num(({ const Value t50555 = P15_28440; ({ const Value t50556[] = {Value((2.4 + (e_28465 * 0.26)))}; invoke(t50555, NM(481), SITE(31875), t50556, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t50557 = P15_28440; ({ const Value t50558[] = {Value(3.02)}; invoke(t50557, NM(485), SITE(31876), t50558, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t50553, NM(46), SITE(31877), t50554, uint32_t(4)); }); });
}
} }
}
}
} else {
if ((!truthy(get(o_28428, NM(172), SITE(31878))) && !truthy(get(o_28428, NM(442), SITE(31879))))) {
{
Value k_28466 = f3160(6.0, id_28437); Value l_28467 = (truthy(get(o_28428, NM(1693), SITE(31880))) ? null : ({ const Value t50559[] = {Value(id_28437)}; call(G.loadOf_391, undefined, t50559, uint32_t(1)); }));
if (equal(l_28467, TX(93))) {
{
(void)({ const Value t50560 = P15_28440; ({ const Value t50561[] = {Value((-0.44)), Value(1.46), Value(0.13), f3161(listed({Value(200.0), Value(200.0), Value(196.0)}), 0.1, K2_28427), Value(true)}; invoke(t50560, NM(349), SITE(31881), t50561, uint32_t(5)); }); });
(void)({ const Value t50562 = P15_28440; ({ const Value t50563[] = {listed({listed({Value((-0.62)), Value(0.8)}), listed({Value((-0.56)), Value(1.3)}), listed({Value((-0.36)), Value(1.32)}), listed({Value((-0.3)), Value(0.8)})}), f3161((less(f3160(7.0, id_28437), Value(0.5), 0) ? listed({Value(190.0), Value(84.0), Value(96.0)}) : listed({Value(96.0), Value(140.0), Value(120.0)})), MISSING, K2_28427)}; invoke(t50562, NM(487), SITE(31882), t50563, uint32_t(2)); }); });
(void)({ const Value t50564 = P15_28440; ({ const Value t50565[] = {listed({listed({Value(0.2), Value(0.8)}), listed({Value(0.24), Value(1.12)}), listed({Value(0.4), Value(1.12)}), listed({Value(0.44), Value(0.8)})}), f3161(listed({Value(214.0), Value(176.0), Value(84.0)}), MISSING, K2_28427)}; invoke(t50564, NM(487), SITE(31883), t50565, uint32_t(2)); }); });
(void)({ const Value t50566 = P15_28440; ({ const Value t50567[] = {Value(0.34), Value(1.24), Value(0.11), f3161(listed({Value(84.0), Value(60.0), Value(48.0)}), MISSING, K2_28427), Value(true)}; invoke(t50566, NM(349), SITE(31884), t50567, uint32_t(5)); }); });
(void)({ const Value t50568 = P15_28440; ({ const Value t50569[] = {Value((-0.2)), Value(1.3), Value(0.1), f3161(listed({Value(60.0), Value(48.0), Value(42.0)}), MISSING, K2_28427), Value(true)}; invoke(t50568, NM(349), SITE(31885), t50569, uint32_t(5)); }); });
}
} else {
if (equal(l_28467, TX(71))) {
for (Walk t50570(listed({listed({Value((-1.06)), Value(0.78), Value(0.62), Value(0.5), listed({Value(186.0), Value(154.0), Value(108.0)})}), listed({Value((-1.0)), Value(1.28), Value(0.5), Value(0.42), listed({Value(170.0), Value(134.0), Value(92.0)})}), listed({Value((-0.98)), Value(1.7), Value(0.46), Value(0.36), listed({Value(190.0), Value(160.0), Value(114.0)})})})); t50570.next();) { const Value t50571 = listOf(t50570.now()); Value a2_28468 = element(t50571, 0.0); Value b_28469 = element(t50571, 1.0); Value w_28470 = element(t50571, 2.0); Value h4_28471 = element(t50571, 3.0); Value q2_28472 = element(t50571, 4.0);
{
(void)({ const Value t50572 = P15_28440; ({ const Value t50573[] = {a2_28468, b_28469, w_28470, h4_28471, f3161(q2_28472, MISSING, K2_28427)}; invoke(t50572, NM(488), SITE(31886), t50573, uint32_t(5)); }); });
(void)({ const Value t50574 = P15_28440; ({ const Value t50575[] = {listed({listed({listed({add(a2_28468, Value((num(w_28470) / 2.0))), b_28469}), listed({add(a2_28468, Value((num(w_28470) / 2.0))), add(b_28469, h4_28471)})})}), ({ const Value t50576 = K2_28427; ({ const Value t50577[] = {G.BLACK12_3188, Value(0.4)}; invoke(t50576, NM(479), SITE(31887), t50577, uint32_t(2)); }); }), Value(0.7)}; invoke(t50574, NM(210), SITE(31888), t50575, uint32_t(3)); }); });
}
}
} else {
if (equal(l_28467, TX(77))) {
{
(void)({ const Value t50578 = P15_28440; ({ const Value t50579[] = {Value((-1.04)), Value(0.8), Value(0.7), Value(1.5), f3161(listed({Value(214.0), Value(218.0), Value(218.0)}), 0.1, K2_28427)}; invoke(t50578, NM(488), SITE(31889), t50579, uint32_t(5)); }); });
(void)({ const Value t50580 = P15_28440; ({ const Value t50581[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-0.38)), Value(1.8)})}), listed({listed({Value((-0.44)), Value(1.86)}), listed({Value((-0.44)), Value(2.16)})}), listed({listed({Value((-0.44)), Value(1.2)}), listed({Value((-0.44)), Value(1.6)})}), listed({listed({Value((-1.04)), Value(0.95)}), listed({Value((-0.3)), Value(1.05)})})}), ({ const Value t50582 = K2_28427; ({ const Value t50583[] = {G.BLACK12_3188, Value(0.5)}; invoke(t50582, NM(479), SITE(31890), t50583, uint32_t(2)); }); }), Value(0.8)}; invoke(t50580, NM(210), SITE(31891), t50581, uint32_t(3)); }); });
}
} else {
if (equal(l_28467, TX(81))) {
{
(void)({ const Value t50584 = P15_28440; ({ const Value t50585[] = {Value((-1.16)), Value(0.72), Value(0.86), Value(0.52), f3161(listed({Value(150.0), Value(124.0), Value(88.0)}), 0.4, K2_28427)}; invoke(t50584, NM(488), SITE(31892), t50585, uint32_t(5)); }); });
(void)({ const Value t50586 = P15_28440; ({ const Value t50587[] = {listed({listed({Value((-1.1)), Value(0.8)}), listed({Value((-1.08)), Value(1.12), Value((-0.7)), Value(1.1)}), listed({Value((-0.36)), Value(1.1), Value((-0.32)), Value(0.86)}), listed({Value((-0.7)), Value(0.76), Value((-1.1)), Value(0.8)})}), f3161(listed({Value(206.0), Value(150.0), Value(140.0)}), 0.15, K2_28427)}; invoke(t50586, NM(722), SITE(31893), t50587, uint32_t(2)); }); });
(void)({ const Value t50588 = P15_28440; ({ const Value t50589[] = {({ const Value t50590 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t50591[] = {Value(function(w3163, "", 1, {}, 2))}; invoke(t50590, NM(16), SITE(31894), t50591, uint32_t(1)); }); }), f3161(listed({Value(190.0), Value(160.0), Value(112.0)}), 0.1, K2_28427), Value(1.0)}; invoke(t50588, NM(210), SITE(31895), t50589, uint32_t(3)); }); });
}
} else {
if (equal(l_28467, TX(87))) {
{
Value l2_28475 = Value(array());
{ double e_28477 = 0.0;
for (; (e_28477 < 15.0); (e_28477 = (e_28477 + 1.0))) {
{
const Value t50593 = listOf(f3164(e_28477, id_28437, time_28436)); Value a2_28478 = element(t50593, 0.0); Value b_28479 = element(t50593, 1.0);
(void)({ const Value t50594 = l2_28475; ({ const Value t50595[] = {listed({listed({Value((-0.62)), Value(0.84)}), listed({a2_28478, Value((num(b_28479) - 0.16))})})}; invoke(t50594, NM(2), SITE(31896), t50595, uint32_t(1)); }); });
}
} }
(void)({ const Value t50596 = P15_28440; ({ const Value t50597[] = {l2_28475, ink2_28439, Value(0.5)}; invoke(t50596, NM(210), SITE(31897), t50597, uint32_t(3)); }); });
{ double e_28480 = 0.0;
for (; (e_28480 < 15.0); (e_28480 = (e_28480 + 1.0))) {
{
const Value t50599 = listOf(f3164(e_28480, id_28437, time_28436)); Value a2_28481 = element(t50599, 0.0); Value b_28482 = element(t50599, 1.0);
(void)({ const Value t50600 = P15_28440; ({ const Value t50601[] = {a2_28481, b_28482, Value(0.19), ({ const Value t50602 = K2_28427; ({ const Value t50603[] = {({ const Value t50604 = K2_28427; ({ const Value t50605[] = {({ const Value t50606 = L5_28435; ({ const Value t50607[] = {({ Value t50609 = G.NEON3_3191; element(t50609, ({ Value t50608 = G.COLS4_3192; element(t50608, Jmod(e_28480, 7.0)); })); })}; invoke(t50606, NM(193), SITE(31898), t50607, uint32_t(1)); }); }), G.BLACK12_3188, Value(0.1)}; invoke(t50604, NM(480), SITE(31899), t50605, uint32_t(3)); }); }), Value(0.95)}; invoke(t50602, NM(479), SITE(31900), t50603, uint32_t(2)); }); }), Value(true)}; invoke(t50600, NM(349), SITE(31901), t50601, uint32_t(5)); }); });
}
} }
}
} else {
if (equal(l_28467, TX(84))) {
{

(void)({ const Value t50610 = P15_28440; ({ const Value t50611[] = {f3165(1.0, 13.0, id_28437), f3161(listed({Value(112.0), Value(142.0), Value(76.0)}), 0.15, K2_28427), Value(true)}; invoke(t50610, NM(487), SITE(31902), t50611, uint32_t(3)); }); });
{ double e_28490 = 0.0;
for (; (e_28490 < 11.0); (e_28490 = (e_28490 + 1.0))) {
{
double a2_28491 = ((-1.2) + (0.088 * e_28490)); double b_28492 = ({ double t50614 = (truthy(double(i32(e_28490) & i32(1.0))) ? 1.24 : 0.98); (t50614 + (0.1 * num(({ const Value t50613[] = {Value(id_28437), Value(e_28490), Value(6.0)}; call(G.hash_268, undefined, t50613, uint32_t(3)); })))); }); double t_28493 = (0.3 * (a2_28491 + 0.76));
(void)({ const Value t50615 = P15_28440; ({ const Value t50616[] = {listed({listed({Value((a2_28491 - 0.06)), Value(b_28492)}), listed({Value(((a2_28491 - 0.05) + t_28493)), Value((b_28492 + 0.24))}), listed({Value(((a2_28491 + 0.08) + t_28493)), Value((b_28492 + 0.25))}), listed({Value((a2_28491 + 0.06)), Value(b_28492)})}), f3161((truthy(Jmod(e_28490, 3.0)) ? listed({Value(134.0), Value(162.0), Value(92.0)}) : listed({Value(98.0), Value(126.0), Value(66.0)})), 0.15, K2_28427), Value(false)}; invoke(t50615, NM(487), SITE(31903), t50616, uint32_t(3)); }); });
if (!(Jmod(e_28490, 3.0) == 1.0)) {
(void)({ const Value t50617 = P15_28440; ({ const Value t50618[] = {Value(((a2_28491 + 0.02) + t_28493)), Value((b_28492 + 0.26)), Value(0.055), f3161(listed({Value(214.0), Value(112.0), Value(122.0)}), 0.1, K2_28427), Value(false)}; invoke(t50617, NM(349), SITE(31904), t50618, uint32_t(5)); }); });
}
}
} }
}
} else {
if (truthy(get(o_28428, NM(297), SITE(31905)))) {
(void)({ const Value t50619[] = {K2_28427, ({ const Value t50620 = P15_28440; ({ const Value t50621[] = {Value((-0.1))}; invoke(t50620, NM(481), SITE(31906), t50621, uint32_t(1)); }); }), Value(0.0), Value(m3_28432), Value(1.59), Value(0.25), Value(30.0)}; call(G.hat2_3246, undefined, t50619, uint32_t(7)); });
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
(void)({ const Value t50622 = c2_28434; invoke(t50622, NM(40), SITE(31907), nullptr, uint32_t(0)); });
return undefined;
}
Value w3159(const Call& c) { (void)c;  return Value(f3159(c[0], c[1], c[2], c[3])); }
// function 103337
Value w3163(const Call& c) { (void)c;     Value e_28473 = c[0]; 
return listed({listed({Value(((-1.14) + (num(e_28473) * 0.2))), Value(0.72)}), listed({Value(((-1.14) + (num(e_28473) * 0.2))), Value(1.24)})});
}
// open11 103776
Value f3189(double X_28711, Value world_28699, Value sd_28702, Value K2_28686, Value z_28687) { Globals& G = *now_; 
return ({ const Value t51214 = ({ const Value t51211 = ({ const Value t51208 = ({ const bool t51205 = (less(({ const Value t51200 = world_28699; ({ const Value t51201[] = {Value(X_28711), Value(function(w3190, "", 1, {}, 2))}; invoke(t51200, NM(267), SITE(32238), t51201, uint32_t(2)); }); }), Value(0.55), 1) && less(({ const Value t51202[] = {sd_28702, Value(2321.0), Value((X_28711 / 700.0))}; call(G.noise_269, undefined, t51202, uint32_t(3)); }), Value((-0.42)), 1)); !t51205 ? Value(t51205) : ({ const Value t51203 = K2_28686; ({ const Value t51204[] = {Value(X_28711), Value(26.0)}; invoke(t51203, NM(530), SITE(32239), t51204, uint32_t(2)); }); }); }); !truthy(t51208) ? t51208 : Value(!truthy(({ const Value t51206 = get(K2_28686, NM(450), SITE(32240)); ({ const Value t51207[] = {Value(function(w3191, "", 1, {Value(X_28711)}, 2))}; invoke(t51206, NM(73), SITE(32241), t51207, uint32_t(1)); }); }))); }); !truthy(t51211) ? t51211 : Value(less(({ const Value t51209 = get(K2_28686, NM(104), SITE(32242)); ({ const Value t51210[] = {Value(X_28711), z_28687}; invoke(t51209, NM(137), SITE(32243), t51210, uint32_t(2)); }); }), Value(0.8), 1)); }); !truthy(t51214) ? t51214 : Value(less(({ const Value t51212 = get(K2_28686, NM(104), SITE(32244)); ({ const Value t51213[] = {Value(X_28711), z_28687}; invoke(t51212, NM(531), SITE(32245), t51213, uint32_t(2)); }); }), Value(1.0), 0)); });
}
// top3 104196
double f3219(Value X_29031, Value PY_29009, Value world_29007, double z_29013, double m3_29014) { Globals& G = *now_; 
return ({ Value t51937 = ({ const Value t51934[] = {({ const Value t51935 = world_29007; ({ const Value t51936[] = {X_29031}; invoke(t51935, NM(42), SITE(32593), t51936, uint32_t(1)); }); }), Value(z_29013)}; call(PY_29009, undefined, t51934, uint32_t(2)); }); (num(t51937) - (G.DECK_3296 * m3_29014)); });
}
// r4 109916
Value f3298(double e_29763, Value world_29749, Value n3_29736, Box* i_29756) { Globals& G = *now_; 
return ({ const Value t53351[] = {get(world_29749, NM(516), SITE(33401)), Value(((1700.0 + e_29763) + (num(n3_29736) * 11.0))), i_29756->v}; call(G.hash_268, undefined, t53351, uint32_t(3)); });
}
// band7 112484
Value f3375(double h0_30497, double h1_30498, Value q2_30499, Value st6_30500, Value c2_30491, Value go4_30490, Value PX_30473, double z_30481, double m3_30482, Value K2_30471, Value PY_30474, Value world_30480) { 
(void)({ const Value t54950 = c2_30491; invoke(t54950, NM(119), SITE(34206), nullptr, uint32_t(0)); });
(void)({ const Value t54951 = go4_30490; ({ const Value t54952[] = {Value(function(w3376, "", 2, {c2_30491, PX_30473, Value(z_30481), Value(h1_30498), Value(m3_30482), PY_30474, world_30480}, 2))}; invoke(t54951, NM(21), SITE(34207), t54952, uint32_t(1)); }); });
for (Walk t54953(({ const Value t54955 = ({ const Value t54954 = go4_30490; invoke(t54954, NM(74), SITE(34208), nullptr, uint32_t(0)); }); invoke(t54955, NM(59), SITE(34209), nullptr, uint32_t(0)); })); t54953.next();) { Value X_30503 = t54953.now();
(void)({ const Value t54956 = c2_30491; ({ const Value t54957[] = {({ const Value t54958[] = {X_30503, Value(z_30481)}; call(PX_30473, undefined, t54958, uint32_t(2)); }), Value((num(f3374(X_30503, PY_30474, world_30480, z_30481)) - (h0_30497 * m3_30482)))}; invoke(t54956, NM(276), SITE(34210), t54957, uint32_t(2)); }); });
}
(void)({ const Value t54959 = c2_30491; invoke(t54959, NM(277), SITE(34211), nullptr, uint32_t(0)); });
(void)({ const Value t54960 = q2_30499; set(c2_30491, NM(27), t54960, SITE(34212)); t54960; });
(void)({ const Value t54961 = c2_30491; invoke(t54961, NM(204), SITE(34213), nullptr, uint32_t(0)); });
if (truthy(st6_30500)) {
{
(void)({ const Value t54964 = ({ const Value t54962 = K2_30471; ({ const Value t54963[] = {get(K2_30471, NM(49), SITE(34214)), Value(0.7)}; invoke(t54962, NM(479), SITE(34215), t54963, uint32_t(2)); }); }); set(c2_30491, NM(289), t54964, SITE(34216)); t54964; });
(void)({ const Value t54965 = c2_30491; invoke(t54965, NM(291), SITE(34217), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r4 114210
Value f3384(double n4_30591, Value sd_30581, Value b_30580) { Globals& G = *now_; 
return ({ const Value t55230[] = {sd_30581, Value((2740.0 + n4_30591)), b_30580}; call(G.hash_268, undefined, t55230, uint32_t(3)); });
}
// function 117679
Value w3495(const Call& c) { (void)c;   const double X_31375 = num(c.fn->held_()[0]); const Value K2_31287 = c.fn->held_()[1]; const Value Q6_31288 = c.fn->held_()[2]; const double z_31377 = num(c.fn->held_()[3]); const Value r4_31374 = c.fn->held_()[4]; const Value busy3_31294 = c.fn->held_()[5];   
{ double e_31385 = 0.0;
for (; (e_31385 < 2.0); (e_31385 = (e_31385 + 1.0))) {
{
double x_31386 = ((X_31375 + (e_31385 * 3.0)) - 1.5);
(void)f3514(K2_31287, Q6_31288, x_31386, z_31377, less(({ const Value t57042[] = {Value((5.0 + e_31385))}; call(r4_31374, undefined, t57042, uint32_t(1)); }), busy3_31294, 0));
}
} }
return undefined;
}
// tram 117755
Value f3516(Value B14_31433, double end2_31434, Value j_31435) { Globals& G = *now_; 
Value q2_31436 = (truthy(j_31435) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)}));
(void)({ const Value t57152 = B14_31433; ({ const Value t57153[] = {(truthy(end2_31434) ? ({ const Value t57154 = listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(2.8), Value(3.3)}), listed({Value(4.4), Value(2.6)}), listed({Value(4.8), Value(1.2)}), listed({Value(4.8), Value(0.4)})}); ({ const Value t57155[] = {Value(function(w3517, "", 1, {Value(end2_31434)}, 2))}; invoke(t57154, NM(16), SITE(35683), t57155, uint32_t(1)); }); }) : listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(4.8), Value(3.3)}), listed({Value(4.8), Value(0.4)})})), listed({Value(220.0), Value(222.0), Value(218.0)}), Value(0.7)}; invoke(t57152, NM(487), SITE(35684), t57153, uint32_t(3)); }); });
(void)({ const Value t57156 = B14_31433; ({ const Value t57157[] = {Value((-4.7)), Value(0.5), Value(9.3), Value(0.55), q2_31436, Value(0.0)}; invoke(t57156, NM(488), SITE(35685), t57157, uint32_t(6)); }); });
(void)({ const Value t57158 = B14_31433; ({ const Value t57159[] = {Value((-4.4)), Value(1.35), Value((truthy(end2_31434) ? 7.4 : 8.8)), Value(1.3), ({ const Value t57160 = B14_31433; ({ const Value t57161[] = {listed({Value(255.0), Value(230.0), Value(188.0)}), Value(1.0), Value(0.45)}; invoke(t57160, NM(220), SITE(35686), t57161, uint32_t(3)); }); }), Value(0.6)}; invoke(t57158, NM(488), SITE(35687), t57159, uint32_t(6)); }); });
{ double x_31438 = (-3.2);
for (; (x_31438 < 3.0); (void)(x_31438 = (x_31438 + 2.2))) {
(void)({ const Value t57163 = B14_31433; ({ const Value t57164[] = {listed({listed({Value(x_31438), Value(1.35)}), listed({Value(x_31438), Value(2.65)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.1)}; invoke(t57163, NM(49), SITE(35688), t57164, uint32_t(3)); }); });
} }
{ double i_31439 = 0.0;
for (; (i_31439 < 6.0); (i_31439 = (i_31439 + 1.0))) {
if (less(({ const Value t57166[] = {j_31435, Value((end2_31434 + 3.0)), Value(i_31439)}; call(G.hash_268, undefined, t57166, uint32_t(3)); }), Value(0.7), 0)) {
{
double x_31440 = ((-3.8) + (i_31439 * 1.3));
(void)({ const Value t57167 = B14_31433; ({ const Value t57168[] = {Value(x_31440), Value(2.02), Value(0.16), (truthy(get(B14_31433, NM(126), SITE(35689))) ? ({ const Value t57169[] = {listed({Value(120.0), Value(84.0), Value(64.0)})}; call(G.css32_3726, undefined, t57169, uint32_t(1)); }) : listed({Value(140.0), Value(100.0), Value(78.0)}))}; invoke(t57167, NM(349), SITE(35690), t57168, uint32_t(4)); }); });
(void)({ const Value t57170 = B14_31433; ({ const Value t57171[] = {Value((x_31440 - 0.2)), Value(1.35), Value(0.4), Value(0.54), (truthy(get(B14_31433, NM(126), SITE(35691))) ? ({ const Value t57172[] = {listed({Value(70.0), Value(62.0), Value(66.0)})}; call(G.css32_3726, undefined, t57172, uint32_t(1)); }) : listed({Value(70.0), Value(78.0), Value(92.0)})), Value(0.0)}; invoke(t57170, NM(488), SITE(35692), t57171, uint32_t(6)); }); });
}
}
} }
if (truthy(end2_31434)) {
(void)({ const Value t57173 = B14_31433; ({ const Value t57174[] = {Value(((end2_31434 > 0.0) ? 4.3 : (-4.75))), Value(0.75), Value(0.45), Value(0.22), (truthy(get(B14_31433, NM(126), SITE(35693))) ? ({ const Value t57175[] = {((end2_31434 > 0.0) ? listed({Value(255.0), Value(250.0), Value(230.0)}) : listed({Value(255.0), Value(80.0), Value(66.0)}))}; call(G.css32_3726, undefined, t57175, uint32_t(1)); }) : listed({Value(230.0), Value(230.0), Value(226.0)})), Value(0.0)}; invoke(t57173, NM(488), SITE(35694), t57174, uint32_t(6)); }); });
}
return undefined;
}
// function 118697
Value w3612(const Call& c) { (void)c;     Value B14_32098 = c[0]; 
(void)({ const Value t58856 = B14_32098; ({ const Value t58857[] = {Value((-0.18)), Value(0.0), Value(0.36), Value(1.0), listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t58856, NM(488), SITE(36709), t58857, uint32_t(5)); }); });
(void)({ const Value t58858 = B14_32098; ({ const Value t58859[] = {Value((-0.18)), Value(0.35), Value(0.36), Value(0.2), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(0.0)}; invoke(t58858, NM(488), SITE(36710), t58859, uint32_t(6)); }); });
return undefined;
}
// add11 118714
Value f3616(Value Q6_32112, Value X0_32107, Value X1_32108, Value world_32109, Value out10_32106, Value K2_32105) { Globals& G = *now_; 
{ Box* X_32113 = box(Value((std::ceil(((Jmax(num(X0_32107), num(({ const Value t58880 = Q6_32112; ({ const Value t58881[] = {Value(37.0)}; invoke(t58880, NM(60), SITE(36734), t58881, uint32_t(1)); }); }))) - 4.0) / 32.0)) * 32.0)));
for (bool t58879 = false;; t58879 = true) { if (t58879) { X_32113 = box(X_32113->v); (void)(X_32113->v = add(X_32113->v, Value(32.0)));
 } if (!({ Value t58884 = X_32113->v; less(t58884, Value((Jmin(num(X1_32108), num(({ const Value t58882 = Q6_32112; ({ const Value t58883[] = {Value(37.0)}; invoke(t58882, NM(129), SITE(36735), t58883, uint32_t(1)); }); }))) + 4.0)), 0); })) break;
if (((({ Value t58887 = X_32113->v; less(t58887, add(({ const Value t58885 = Q6_32112; ({ const Value t58886[] = {Value(37.0)}; invoke(t58885, NM(60), SITE(36736), t58886, uint32_t(1)); }); }), Value(9.0)), 1); }) && ({ Value t58890 = X_32113->v; less(t58890, Value((num(({ const Value t58888 = Q6_32112; ({ const Value t58889[] = {Value(37.0)}; invoke(t58888, NM(129), SITE(36737), t58889, uint32_t(1)); }); })) - 9.0)), 0); })) && !truthy(({ const Value t58891[] = {world_32109, X_32113->v}; call(G.lockAt_3611, undefined, t58891, uint32_t(2)); })))) {
(void)({ const Value t58892 = out10_32106; ({ const Value t58893[] = {listed({Value(37.3), Value(function(w3617, "", 0, {K2_32105, Value(reinterpret_cast<uint64_t>(X_32113), 0), Q6_32112}, 2))})}; invoke(t58892, NM(2), SITE(36738), t58893, uint32_t(1)); }); });
}
} }
return undefined;
}
// heaven3 119023
Value f3648(Value E2_32298) { Globals& G = *now_; 
const Value t59198 = E2_32298; needObject(t59198); Value w_32299 = get(t59198, NM(515), SITE(36929)); Value s2_32300 = get(t59198, NM(103), SITE(36930)); Value c2_32301 = get(t59198, NM(186), SITE(36931)); Value L5_32302 = get(t59198, NM(207), SITE(36932)); Value box11_32303 = get(t59198, NM(488), SITE(36933)); Value right2_32304 = get(t59198, NM(526), SITE(36934)); Value yh_32305 = get(t59198, NM(867), SITE(36935)); Value turn8_32306 = get(t59198, NM(610), SITE(36936)); Value f3_32307 = get(t59198, NM(116), SITE(36937)); Value time_32308 = get(t59198, NM(507), SITE(36938)); double view10_32309 = (num(({ const Value t59199 = w_32299; ({ const Value t59200[] = {s2_32300}; invoke(t59199, NM(669), SITE(36939), t59200, uint32_t(1)); }); })) - (M_PI / 2.0)); double big4_32310 = (num(f3_32307) / 444.0); double near14_32311 = M_PI;
if (less(get(L5_32302, NM(549), SITE(36940)), Value(0.02), 1)) {
{
Value el2_32317 = f3646(get(w_32299, NM(516), SITE(36941))); double px3_32318 = (truthy(get(get(E2_32298, NM(268), SITE(36944)), NM(15), SITE(36945))) ? Jmin((M_PI * 0.99), (((num(right2_32304) - num(get(box11_32303, NM(7), SITE(36942)))) / 2.0) / num(f3_32307))) : std::atan((((num(right2_32304) - num(get(box11_32303, NM(7), SITE(36943)))) / 2.0) / num(f3_32307)))); double top3_32319 = std::atan(((num(yh_32305) - num(get(box11_32303, NM(8), SITE(36946)))) / num(f3_32307)));
if (truthy(el2_32317)) {
{
double X0_32320 = ({ double t59201 = Jmod((Jmod(((view10_32309 - px3_32318) / G.TAU50_3748), 1.0) + 1.0), 1.0); (t59201 * G.NW_3762); }); double W9_32321 = ({ double t59202 = ((2.0 * px3_32318) / G.TAU50_3748); (t59202 * G.NW_3762); }); double y02_32322 = Jmax(0.0, ((0.5 - (top3_32319 / 2.2)) * G.NH_3763)); double y12_32323 = (0.5 * G.NH_3763); double one11_32324 = Jmin(W9_32321, (G.NW_3762 - X0_32320)); double cut3_32325 = ((one11_32324 / W9_32321) * (num(right2_32304) - num(get(box11_32303, NM(7), SITE(36947)))));
(void)({ const double t59203 = (0.8 * num(get(L5_32302, NM(549), SITE(36948)))); set(c2_32301, NM(30), Value(t59203), SITE(36949)); t59203; });
(void)({ const Value t59204 = TX(750); set(c2_32301, NM(468), t59204, SITE(36950)); t59204; });
(void)({ const bool t59205 = true; set(c2_32301, NM(1263), Value(t59205), SITE(36951)); t59205; });
(void)({ const Value t59206 = c2_32301; ({ const Value t59207[] = {el2_32317, Value(X0_32320), Value(y02_32322), Value(one11_32324), Value((y12_32323 - y02_32322)), get(box11_32303, NM(7), SITE(36952)), get(box11_32303, NM(8), SITE(36953)), Value(cut3_32325), Value((num(yh_32305) - num(get(box11_32303, NM(8), SITE(36954)))))}; invoke(t59206, NM(47), SITE(36955), t59207, uint32_t(9)); }); });
if ((one11_32324 < (W9_32321 - 0.01))) {
(void)({ const Value t59208 = c2_32301; ({ const Value t59209[] = {el2_32317, Value(0.0), Value(y02_32322), Value((W9_32321 - one11_32324)), Value((y12_32323 - y02_32322)), add(get(box11_32303, NM(7), SITE(36956)), Value(cut3_32325)), get(box11_32303, NM(8), SITE(36957)), Value(((num(right2_32304) - num(get(box11_32303, NM(7), SITE(36958)))) - cut3_32325)), Value((num(yh_32305) - num(get(box11_32303, NM(8), SITE(36959)))))}; invoke(t59208, NM(47), SITE(36960), t59209, uint32_t(9)); }); });
}
(void)({ const double t59210 = 1.0; set(c2_32301, NM(30), Value(t59210), SITE(36961)); t59210; });
(void)({ const Value t59211 = TX(493); set(c2_32301, NM(468), t59211, SITE(36962)); t59211; });
}
}
}
}
{
double sway2_32326 = ({ double t59214 = ({ double t59212 = ((num(get(get(E2_32298, NM(268), SITE(36963)), NM(174), SITE(36964))) / 24.0) / 27.3); (t59212 * G.TAU50_3748); }); (t59214 + (6.0 * num(({ const Value t59213[] = {get(w_32299, NM(516), SITE(36965)), Value(1.0)}; call(G.hash_268, undefined, t59213, uint32_t(2)); })))); }); double az_32327 = (f3649((near14_32311 + (0.06 * std::sin(sway2_32326))), MISSING, view10_32309) - 0.1); double el2_32328 = (0.245 + (0.035 * std::cos(sway2_32326))); Value p_32329 = ({ const Value t59215[] = {Value(az_32327), Value(el2_32328)}; call(turn8_32306, undefined, t59215, uint32_t(2)); }); double r4_32330 = (19.0 * big4_32310);
if (truthy(p_32329)) {
{
Value sun_32331 = get(get(E2_32298, NM(544), SITE(36966)), NM(501), SITE(36967)); Value li_32332 = f3641(made(SHAPE(586), {made(SHAPE(587), {({ Obj* t59216 = object(2); copyInto(t59216, sun_32331); t59216->put(NM(550), Value((view10_32309 + (1.35 * std::atan((1.5 * ({ double t59219 = (num(get(sun_32331, NM(550), SITE(36968))) - view10_32309); (t59219 - ({ double t59218 = G.TAU50_3748; (t59218 * Jround(({ double t59217 = (num(get(sun_32331, NM(550), SITE(36969))) - view10_32309); (t59217 / G.TAU50_3748); }))); })); }))))))); Value{t59216}; })})}), az_32327, el2_32328, undefined);
(void)({ const double t59220 = Jmax(0.2, num(element(li_32332, 1.0))); put(li_32332, Value(1.0), Value(t59220)); t59220; });
(void)({ Value t59223 = glue({TX(2350), Value(Jround((r4_32330 * 4.0))), TX(254), ({ const Value t59221 = element(li_32332, 0.0); ({ const Value t59222[] = {Value(2.0)}; invoke(t59221, NM(437), SITE(36970), t59222, uint32_t(1)); }); }), TX(254), element(li_32332, 1.0)}); Value t59224 = element(p_32329, 0.0); Value t59225 = element(p_32329, 1.0); f3640(E2_32298, t59223, t59224, t59225, (56.0 * big4_32310), (56.0 * big4_32310), 1.0, Value(function(w3650, "", 1, {Value(r4_32330), li_32332}, 2))); });
}
}
}
Value C7_32313 = f3638(w_32299, s2_32300);
if (truthy(C7_32313)) {
{
double az_32335 = f3649((near14_32311 + ({ double t59226 = (less(f3651(2.0, C7_32313), Value(0.5), 0) ? (-1.0) : 1.0); (t59226 * (0.5 + (0.4 * num(f3651(3.0, C7_32313))))); })), MISSING, view10_32309); double el2_32336 = (0.26 + (0.1 * num(f3651(4.0, C7_32313)))); Value p_32337 = ({ const Value t59227[] = {Value(az_32335), Value(el2_32336)}; call(turn8_32306, undefined, t59227, uint32_t(2)); }); Value q2_32338 = ({ const Value t59228[] = {get(get(get(E2_32298, NM(544), SITE(36971)), NM(501), SITE(36972)), NM(550), SITE(36973)), get(get(get(E2_32298, NM(544), SITE(36974)), NM(501), SITE(36975)), NM(547), SITE(36976))}; call(turn8_32306, undefined, t59228, uint32_t(2)); }); const Value t59229 = listOf(f3641(E2_32298, az_32335, el2_32336, undefined)); Value a2_32339 = element(t59229, 0.0);
if (truthy(p_32337)) {
{
Value away3_32341 = (truthy(q2_32338) ? Value(({ double t59232 = ({ Value t59230 = element(p_32337, 1.0); (num(t59230) - num(element(q2_32338, 1.0))); }); std::atan2(t59232, ({ Value t59231 = element(p_32337, 0.0); (num(t59231) - num(element(q2_32338, 0.0))); })); })) : add(a2_32339, Value(M_PI)));
{
double x_32343 = std::cos(num(away3_32341)); double y_32344 = std::sin(num(away3_32341)); double low9_32345 = 0.42;
if ((y_32344 > low9_32345)) {
(void)(away3_32341 = Value((((x_32343 < 0.0) || ((x_32343 == 0.0) && less(f3651(7.0, C7_32313), Value(0.5), 0))) ? (M_PI - std::asin(low9_32345)) : std::asin(low9_32345))));
}
}
(void)({ const Value t59233 = c2_32301; invoke(t59233, NM(35), SITE(36977), nullptr, uint32_t(0)); });
(void)({ const Value t59234 = c2_32301; ({ const Value t59235[] = {element(p_32337, 0.0), element(p_32337, 1.0)}; invoke(t59234, NM(187), SITE(36978), t59235, uint32_t(2)); }); });
(void)({ const Value t59236 = c2_32301; ({ const Value t59237[] = {away3_32341}; invoke(t59236, NM(279), SITE(36979), t59237, uint32_t(1)); }); });
double W9_32342 = ((110.0 + (70.0 * num(f3651(5.0, C7_32313)))) * big4_32310);
(void)({ const Value t59239 = ({ const Value t59238[] = {Value(0.7), Value(1.0), get(L5_32302, NM(549), SITE(36980))}; call(G.mix3_265, undefined, t59238, uint32_t(3)); }); set(c2_32301, NM(30), t59239, SITE(36981)); t59239; });
if (less(f3651(6.0, C7_32313), Value(0.5), 0)) {
(void)({ const Value t59240 = c2_32301; ({ const Value t59241[] = {Value(1.0), Value((-1.0))}; invoke(t59240, NM(188), SITE(36982), t59241, uint32_t(2)); }); });
}
(void)f3644(c2_32301, W9_32342);
(void)({ const Value t59242 = c2_32301; invoke(t59242, NM(40), SITE(36983), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3652(E2_32298, view10_32309, turn8_32306, big4_32310);
return undefined;
}
Value w3648(const Call& c) { (void)c;  return Value(f3648(c[0])); }
// function 121736
Value w3764(const Call& c) { (void)c;   const Value u_33246 = c.fn->held_()[0];  Value __33247 = c[0]; Value e_33248 = c[1]; 
double a2_33249 = ((M_PI * num(e_33248)) / 12.0);
return listed({Value((9.0 + ((std::cos(a2_33249) * 9.0) * num(u_33246)))), Value(((std::sin(a2_33249) * 9.2) * num(u_33246)))});
}
// function 122730
Value w3783(const Call& c) { (void)c;     Value q2_33431 = c[0]; 
return ({ const Value t61632 = get(q2_33431, NM(1679), SITE(38406)); truthy(t61632) ? t61632 : Value(0.0); });
}
// plaza 124717
Value f3970(Value K2_34768, Value i_34769, Value T6_34770) { Globals& G = *now_; 
Value P15_34771 = ({ const Value t64957[] = {K2_34768, T6_34770}; call(G.at10_4034, undefined, t64957, uint32_t(2)); }); Value f3_34772 = ({ const Value t64958[] = {K2_34768}; call(G.near6_3193, undefined, t64958, uint32_t(1)); }); const Value t64959 = K2_34768; needObject(t64959); Value L5_34773 = get(t64959, NM(207), SITE(40041)); Value s2_34774 = get(i_34769, NM(516), SITE(40042));
(void)({ const Value t64960 = P15_34771; ({ const Value t64961[] = {Value((-22.0)), Value(0.0), Value(44.0), Value(0.5), ({ const Value t64962[] = {listed({Value(190.0), Value(188.0), Value(182.0)})}; call(f3_34772, undefined, t64962, uint32_t(1)); })}; invoke(t64960, NM(488), SITE(40043), t64961, uint32_t(5)); }); });
(void)({ const Value t64963 = P15_34771; ({ const Value t64964[] = {Value((-15.0)), Value(0.5), Value(30.0), Value(9.0), ({ const Value t64965 = K2_34768; ({ const Value t64966[] = {({ const Value t64967 = K2_34768; ({ const Value t64968[] = {({ const Value t64969 = K2_34768; ({ const Value t64970[] = {({ const Value t64971 = L5_34773; ({ const Value t64972[] = {listed({Value(110.0), Value(130.0), Value(146.0)})}; invoke(t64971, NM(193), SITE(40044), t64972, uint32_t(1)); }); }), get(L5_34773, NM(506), SITE(40045)), Value(0.35)}; invoke(t64969, NM(480), SITE(40046), t64970, uint32_t(3)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.6 * num(({ const Value t64973[] = {K2_34768}; call(G.eve3_3926, undefined, t64973, uint32_t(1)); }))))}; invoke(t64967, NM(480), SITE(40047), t64968, uint32_t(3)); }); })}; invoke(t64965, NM(479), SITE(40048), t64966, uint32_t(1)); }); })}; invoke(t64963, NM(488), SITE(40049), t64964, uint32_t(5)); }); });
(void)({ const Value t64974 = P15_34771; ({ const Value t64975[] = {({ const Value t64976 = global(NM(122), SITE(40050)); ({ const Value t64977[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w3971, "", 2, {}, 2))}; invoke(t64976, NM(123), SITE(40051), t64977, uint32_t(2)); }); }), ({ const Value t64978[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(f3_34772, undefined, t64978, uint32_t(1)); }), Value(1.2)}; invoke(t64974, NM(210), SITE(40052), t64975, uint32_t(3)); }); });
(void)({ const Value t64979 = P15_34771; ({ const Value t64980[] = {Value((-17.0)), Value(9.4), Value(34.0), Value(0.7), ({ const Value t64981[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_34772, undefined, t64981, uint32_t(1)); })}; invoke(t64979, NM(488), SITE(40053), t64980, uint32_t(5)); }); });
(void)({ const Value t64982 = P15_34771; ({ const Value t64983[] = {Value((-3.0)), Value(0.5), Value(6.0), Value(3.0), ({ const Value t64984 = K2_34768; ({ const Value t64985[] = {({ const Value t64986 = K2_34768; ({ const Value t64987[] = {({ const Value t64988 = L5_34773; ({ const Value t64989[] = {listed({Value(90.0), Value(100.0), Value(110.0)})}; invoke(t64988, NM(193), SITE(40054), t64989, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(224.0)}), Value((0.4 + (0.5 * num(({ const Value t64990[] = {K2_34768}; call(G.eve3_3926, undefined, t64990, uint32_t(1)); })))))}; invoke(t64986, NM(480), SITE(40055), t64987, uint32_t(3)); }); })}; invoke(t64984, NM(479), SITE(40056), t64985, uint32_t(1)); }); })}; invoke(t64982, NM(488), SITE(40057), t64983, uint32_t(5)); }); });
const Value t64991 = K2_34768; needObject(t64991); Value c2_34775 = get(t64991, NM(186), SITE(40058));
(void)({ const double t64992 = Jmax(2.0, (0.55 * num(get(P15_34771, NM(302), SITE(40059))))); set(c2_34775, NM(290), Value(t64992), SITE(40060)); t64992; });
(void)({ const Value t64994 = ({ const Value t64993[] = {listed({Value(186.0), Value(62.0), Value(50.0)})}; call(f3_34772, undefined, t64993, uint32_t(1)); }); set(c2_34775, NM(289), t64994, SITE(40061)); t64994; });
(void)({ const Value t64995 = c2_34775; invoke(t64995, NM(119), SITE(40062), nullptr, uint32_t(0)); });
(void)({ const Value t64996 = c2_34775; ({ const Value t64997[] = {({ const Value t64998 = P15_34771; ({ const Value t64999[] = {Value((-9.6))}; invoke(t64998, NM(481), SITE(40063), t64999, uint32_t(1)); }); }), ({ const Value t65000 = P15_34771; ({ const Value t65001[] = {Value(2.9)}; invoke(t65000, NM(485), SITE(40064), t65001, uint32_t(1)); }); }), Value((2.3 * num(get(P15_34771, NM(302), SITE(40065))))), Value((2.4 * num(get(P15_34771, NM(302), SITE(40066))))), Value(0.5), Value(0.0), Value(G.TAU54_3905)}; invoke(t64996, NM(324), SITE(40067), t64997, uint32_t(7)); }); });
(void)({ const Value t65002 = c2_34775; invoke(t65002, NM(291), SITE(40068), nullptr, uint32_t(0)); });
(void)({ const double t65003 = 0.9; set(c2_34775, NM(290), Value(t65003), SITE(40069)); t65003; });
(void)({ const Value t65004[] = {K2_34768, P15_34771, listed({listed({Value((-19.5)), Value(8.0), TX(2445)}), listed({Value(9.6), Value(7.0), TX(2445)}), listed({Value(14.4), Value(8.4), TX(2445)}), listed({Value(19.6), Value(7.4), TX(2432)})}), s2_34774}; call(G.trees_4039, undefined, t65004, uint32_t(4)); });
for (Walk t65005(listed({Value((-19.5)), Value(9.6), Value(14.4), Value(19.6)})); t65005.next();) { Value a2_34779 = t65005.now();
(void)({ const Value t65006 = P15_34771; ({ const Value t65007[] = {Value((num(a2_34779) - 1.1)), Value(0.4), Value(2.2), Value(0.7), ({ const Value t65008[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(f3_34772, undefined, t65008, uint32_t(1)); })}; invoke(t65006, NM(488), SITE(40070), t65007, uint32_t(5)); }); });
}
Value t_34776 = ({ const Value t65009[] = {K2_34768}; call(G.hourOf_3915, undefined, t65009, uint32_t(1)); });
if ((less(t_34776, Value(7.0), 1) && less(t_34776, Value(21.0), 0))) {
(void)({ const Value t65010[] = {K2_34768, add(get(i_34769, NM(103), SITE(40071)), Value(4.0)), Value((num(get(i_34769, NM(522), SITE(40072))) - 0.6)), Value((4.0 + ((less(t_34776, Value(11.5), 1) && less(t_34776, Value(13.5), 0)) ? 4.0 : 0.0))), s2_34774, Value(26.0), made(SHAPE(638), {TX(2488)})}; call(G.crowd3_4036, undefined, t65010, uint32_t(7)); });
}
return undefined;
}
Value w3970(const Call& c) { (void)c;  return Value(f3970(c[0], c[1], c[2])); }
// function 129489
Value w4067(const Call& c) { (void)c;   const double M7_35610 = num(c.fn->held_()[0]); const double wide4_35602 = num(c.fn->held_()[1]); const Value k_35620 = c.fn->held_()[2]; const Value e_35621 = c.fn->held_()[3]; const double h4_35601 = num(c.fn->held_()[4]); const Value u_35619 = c.fn->held_()[5]; const Value put7_35605 = c.fn->held_()[6]; const Value q2_35606 = c.fn->held_()[7]; const Value side8_35600 = c.fn->held_()[8]; const double d0_35607 = num(c.fn->held_()[9]); const Value y02_35608 = c.fn->held_()[10]; const double lean6_35611 = num(c.fn->held_()[11]); const Value seed2_35603 = c.fn->held_()[12];  Value __35622 = c[0]; Value i_35623 = c[1]; 
double a2_35624 = ((num(i_35623) / M7_35610) * 6.2832); double b_35625 = ({ double t67037 = ((wide4_35602 / 2.0) * num(k_35620)); (t67037 * (0.8 + (0.4 * ({ double t67036 = (0.6 * num(f4065(Value(5.0), i_35623, seed2_35603))); (t67036 + (0.4 * num(f4065(add(Value(6.0), e_35621), i_35623, seed2_35603)))); })))); }); double y_35626 = (h4_35601 * num(add(u_35619, Value((truthy(({ const Value t67039 = e_35621; !truthy(t67039) ? t67039 : Value(less(e_35621, Value(5.0), 0)); })) ? ({ double t67038 = (less(e_35621, Value(2.0), 1) ? 0.15 : 0.1); (t67038 * (num(f4065(add(Value(12.0), e_35621), i_35623, seed2_35603)) - 0.5)); }) : 0.0)))));
return ({ const Value t67040[] = {q2_35606, Value(((num(side8_35600) * num(add((less(side8_35600, Value(0.0), 0) ? get(q2_35606, NM(768), SITE(41097)) : get(q2_35606, NM(774), SITE(41098))), Value(d0_35607)))) + (b_35625 * std::sin(a2_35624)))), Value(((num(y02_35608) - (truthy(e_35621) ? 0.0 : 6.0)) + y_35626)), Value(((b_35625 * std::cos(a2_35624)) + (((lean6_35611 * num(u_35619)) * wide4_35602) * 0.5)))}; call(put7_35605, undefined, t67040, uint32_t(4)); });
}
// brookAt 129786
Value f4107(Value land2_35967, Value b_35968, double z_35969, Value side8_35970) { Globals& G = *now_; 
if (less(get(b_35968, NM(693), SITE(41354)), Value(15.0), 0)) {
return null;
}
Value M7_35971 = ({ const Value t67486 = land2_35967; Value t67485 = get(t67486, NM(1793), SITE(41355)); if (!truthy(t67485)) { t67485 = construct(global(NM(653), SITE(41357)), nullptr, uint32_t(0)); set(t67486, NM(1793), t67485, SITE(41356)); } t67485; }); double key7_35972 = (num(get(b_35968, NM(103), SITE(41358))) * num(side8_35970));
Value end2_35973 = ({ const Value t67487 = M7_35971; ({ const Value t67488[] = {Value(key7_35972)}; invoke(t67487, NM(75), SITE(41359), t67488, uint32_t(1)); }); }); double c2_35974 = (num(({ Value t67489 = get(b_35968, NM(103), SITE(41360)); add(t67489, get(b_35968, NM(101), SITE(41361))); })) / 2.0); Value bend4_35975 = ({ const Value t67490[] = {b_35968}; call(G.winds_4211, undefined, t67490, uint32_t(1)); });
if (({ Value t67491 = end2_35973; equal(t67491, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_35971, NM(111), SITE(41362)), Value(60.0), 1)) {
(void)({ const Value t67492 = M7_35971; invoke(t67492, NM(478), SITE(41363), nullptr, uint32_t(0)); });
}
(void)(end2_35973 = Value(38.0));
while ((less(end2_35973, Value(900.0), 0) && ({ Value t67499 = ({ const Value t67493 = land2_35967; ({ const Value t67494[] = {({ Value t67498 = add(Value(c2_35974), ({ const Value t67495 = land2_35967; ({ const Value t67496[] = {b_35968, end2_35973, side8_35970}; invoke(t67495, NM(245), SITE(41364), t67496, uint32_t(3)); }); })); add(t67498, ({ const Value t67497[] = {end2_35973}; call(bend4_35975, undefined, t67497, uint32_t(1)); })); }), end2_35973, side8_35970}; invoke(t67493, NM(531), SITE(41365), t67494, uint32_t(3)); }); }); less(t67499, Value((num(get(b_35968, NM(693), SITE(41366))) * 0.45)), 3); }))) {
(void)(end2_35973 = Value((num(end2_35973) * 1.09)));
}
(void)({ const Value t67500 = M7_35971; ({ const Value t67501[] = {Value(key7_35972), end2_35973}; invoke(t67500, NM(76), SITE(41367), t67501, uint32_t(2)); }); });
}
}
return (less(Value(z_35969), end2_35973, 0) ? ({ Value t67505 = add(Value(c2_35974), ({ const Value t67502 = land2_35967; ({ const Value t67503[] = {b_35968, Value(z_35969), side8_35970}; invoke(t67502, NM(245), SITE(41368), t67503, uint32_t(3)); }); })); add(t67505, ({ const Value t67504[] = {Value(z_35969)}; call(bend4_35975, undefined, t67504, uint32_t(1)); })); }) : null);
}
// function 130630
Value w4270(const Call& c) { (void)c;   const Value sd_36959 = c.fn->held_()[0]; Box* i_36976 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_36972 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36973 = c.fn->held_()[3];  Value e_37000 = c[0]; 
return f4265(add(Value(20.0), e_37000), sd_36959, i_36976, j_36972, side8_36973);
}
// run9 131524
Value f4365(double x02_37718, double x12_37719, Value m3_37714, Value tar5_37709, Value i_37708, Value up6_37713, Value L5_37707, Value a2_37712, double H7_37715, Value c2_37716) { Globals& G = *now_; 
double N8_37720 = Jmax(1.0, Jround(((x12_37719 - x02_37718) / 13.0)));
{ double n3_37721 = 0.0;
for (; (n3_37721 < N8_37720); (n3_37721 = (n3_37721 + 1.0))) {
{
Value p_37722 = ({ const Value t70413[] = {Value(x02_37718), Value(x12_37719), Value((n3_37721 / N8_37720))}; call(G.mix3_265, undefined, t70413, uint32_t(3)); }); Value q2_37723 = ({ const Value t70414[] = {Value(x02_37718), Value(x12_37719), Value(((n3_37721 + 1.0) / N8_37720))}; call(G.mix3_265, undefined, t70414, uint32_t(3)); }); Value s2_37724 = add(m3_37714, p_37722); Value t_37725 = add(m3_37714, q2_37723); Value o_37726 = add(({ const Value t70415[] = {i_37708, s2_37724}; call(tar5_37709, undefined, t70415, uint32_t(2)); }), Value(2.05)); Value r4_37727 = add(({ const Value t70416[] = {i_37708, t_37725}; call(tar5_37709, undefined, t70416, uint32_t(2)); }), Value(2.05)); double k_37728 = (truthy(double(i32(n3_37721) & i32(1.0))) ? 1.0 : 0.965); double f3_37729 = (({ Value t70419 = ({ const Value t70417[] = {s2_37724, add(o_37726, Value(0.2))}; call(up6_37713, undefined, t70417, uint32_t(2)); }); Jmin(Jmin(num(t70419), num(({ const Value t70418[] = {t_37725, add(r4_37727, Value(0.2))}; call(up6_37713, undefined, t70418, uint32_t(2)); }))), 0.0); }) - 0.3);
(void)({ const Value t70420 = L5_37707; ({ const Value t70421[] = {({ const Value t70422[] = {s2_37724, o_37726, Value((-0.02))}; call(a2_37712, undefined, t70422, uint32_t(3)); }), ({ const Value t70423[] = {t_37725, r4_37727, Value((-0.02))}; call(a2_37712, undefined, t70423, uint32_t(3)); }), ({ const Value t70424[] = {t_37725, r4_37727, Value(H7_37715)}; call(a2_37712, undefined, t70424, uint32_t(3)); }), ({ const Value t70425[] = {s2_37724, o_37726, Value(H7_37715)}; call(a2_37712, undefined, t70425, uint32_t(3)); }), ({ const Value t70426[] = {c2_37716, Value((0.9 * k_37728))}; call(G.dim7_4293, undefined, t70426, uint32_t(2)); }), Value(3.0)}; invoke(t70420, NM(767), SITE(43559), t70421, uint32_t(6)); }); });
(void)({ const Value t70427 = L5_37707; ({ const Value t70428[] = {({ const Value t70429[] = {t_37725, add(r4_37727, Value(0.18)), Value(f3_37729)}; call(a2_37712, undefined, t70429, uint32_t(3)); }), ({ const Value t70430[] = {s2_37724, add(o_37726, Value(0.18)), Value(f3_37729)}; call(a2_37712, undefined, t70430, uint32_t(3)); }), ({ const Value t70431[] = {s2_37724, add(o_37726, Value(0.18)), Value(H7_37715)}; call(a2_37712, undefined, t70431, uint32_t(3)); }), ({ const Value t70432[] = {t_37725, add(r4_37727, Value(0.18)), Value(H7_37715)}; call(a2_37712, undefined, t70432, uint32_t(3)); }), ({ const Value t70433[] = {c2_37716, Value((0.8 * k_37728))}; call(G.dim7_4293, undefined, t70433, uint32_t(2)); }), Value(3.0)}; invoke(t70427, NM(767), SITE(43560), t70428, uint32_t(6)); }); });
(void)({ const Value t70434 = L5_37707; ({ const Value t70435[] = {({ const Value t70436[] = {s2_37724, Value((num(o_37726) - 0.04)), Value(H7_37715)}; call(a2_37712, undefined, t70436, uint32_t(3)); }), ({ const Value t70437[] = {t_37725, Value((num(r4_37727) - 0.04)), Value(H7_37715)}; call(a2_37712, undefined, t70437, uint32_t(3)); }), ({ const Value t70438[] = {t_37725, add(r4_37727, Value(0.22)), Value(H7_37715)}; call(a2_37712, undefined, t70438, uint32_t(3)); }), ({ const Value t70439[] = {s2_37724, add(o_37726, Value(0.22)), Value(H7_37715)}; call(a2_37712, undefined, t70439, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(158.0)}), Value(3.0)}; invoke(t70434, NM(767), SITE(43561), t70435, uint32_t(6)); }); });
if (!truthy(n3_37721)) {
(void)({ const Value t70440 = L5_37707; ({ const Value t70441[] = {({ const Value t70442[] = {s2_37724, o_37726, Value(f3_37729)}; call(a2_37712, undefined, t70442, uint32_t(3)); }), ({ const Value t70443[] = {s2_37724, add(o_37726, Value(0.18)), Value(f3_37729)}; call(a2_37712, undefined, t70443, uint32_t(3)); }), ({ const Value t70444[] = {s2_37724, add(o_37726, Value(0.18)), Value(H7_37715)}; call(a2_37712, undefined, t70444, uint32_t(3)); }), ({ const Value t70445[] = {s2_37724, o_37726, Value(H7_37715)}; call(a2_37712, undefined, t70445, uint32_t(3)); }), c2_37716, Value(3.0)}; invoke(t70440, NM(767), SITE(43562), t70441, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// Q6 132163
Value f4378(Value a2_37867, Value b_37868, Value c2_37869, Value d_37870, Value col_37871, Value L5_37821) { 
return ({ const Value t70772 = L5_37821; ({ const Value t70773[] = {a2_37867, b_37868, c2_37869, d_37870, col_37871, Value(3.0)}; invoke(t70772, NM(767), SITE(43718), t70773, uint32_t(6)); }); });
}
// function 134871
Value w4468(const Call& c) { (void)c;   const Value X_38602 = c.fn->held_()[0]; const double n3_38610 = num(c.fn->held_()[1]); const double e_38612 = num(c.fn->held_()[2]); const Value o_38604 = c.fn->held_()[3]; const bool whole3_38609 = truthy(c.fn->held_()[4]); const Value h4_38607 = c.fn->held_()[5]; const double w_38605 = num(c.fn->held_()[6]);  Value u_38620 = c[0]; Value k_38621 = c[1]; 
return listed({({ Value t71928 = add(X_38602, u_38620); add(t71928, Value((equal(k_38621, Value(n3_38610)) ? e_38612 : (truthy(k_38621) ? 0.0 : ((-e_38612) * 0.5))))); }), add(o_38604, Value(f4467(k_38621, 0.0, whole3_38609, h4_38607, w_38605)))});
}
// ww 134962
double f4481(Value X_38711) { Globals& G = *now_; 
return ({ double t72017 = (0.15 - (0.0011 * num(({ const Value t72016[] = {X_38711, Value(0.0), Value(86.0)}; call(G.clamp4_264, undefined, t72016, uint32_t(3)); })))); (t72017 + (0.035 * std::sin((num(X_38711) / 2.3)))); });
}
// look 135114
Value w4499(const Call& c) { Globals& G = *now_; (void)c;   const Value w_38806 = c.fn->held_()[0];   
return made(SHAPE(689), {({ const Value t72208 = get(({ const Value t72207[] = {w_38806}; call(G.siteOf_4413, undefined, t72207, uint32_t(1)); }), NM(168), SITE(44331)); truthy(t72208) ? t72208 : listed({Value(102.0), Value(103.0), Value(105.0)}); }), Value(1.0)});
}
// t 135220
Value f4519(Value x_38954, Value q2_38944) { 
double u_38955 = ({ double t72351 = (num(x_38954) - num(get(q2_38944, NM(124), SITE(44369)))); (t72351 / ({ Value t72350 = get(q2_38944, NM(61), SITE(44370)); (num(t72350) - num(get(q2_38944, NM(124), SITE(44371)))); })); });
return ({ Value t72353 = get(q2_38944, NM(1418), SITE(44372)); add(t72353, Value((({ Value t72352 = get(q2_38944, NM(1421), SITE(44373)); (num(t72352) - num(get(q2_38944, NM(1418), SITE(44374)))); }) * u_38955))); });
}
// function 139939
Value w4841(const Call& c) { (void)c;   const Value y_41002 = c.fn->held_()[0]; const Value s2_40987 = c.fn->held_()[1]; const Value out10_40945 = c.fn->held_()[2]; const Value cache2_40950 = c.fn->held_()[3]; const Value sc_40943 = c.fn->held_()[4]; const Value S03_40947 = c.fn->held_()[5];  Value v_41004 = c[0]; 
return ({ Value t76289 = element(v_41004, 0.0); Value t76290 = f4839(element(v_41004, 2.0), s2_40987); f4853(t76289, t76290, add(element(v_41004, 1.0), y_41002), out10_40945, cache2_40950, sc_40943, S03_40947); });
}
// function 139940
Value w4842(const Call& c) { (void)c;   const Value f3_41000 = c.fn->held_()[0];  Value i_41005 = c[0]; 
return Value(((num(element(get(f3_41000, NM(186), SITE(47396)), i_41005)) * 0.42) + 46.0));
}
// roam2 140188
Value f4874(Value A3_41266, Value st6_41267, Value K2_41268, Value L5_41269) { 
Value c2_41270 = ({ Value t76520; t76520 = ({ const Value t76521 = get(st6_41267, NM(457), SITE(47545)); if (t76521.none()) goto L76519; get(t76521, NM(234), SITE(47546)); }); L76519: t76520; }); Value m3_41271 = get(get(A3_41266, NM(4), SITE(47547)), NM(457), SITE(47548));
if (!truthy(({ Value t76523; t76523 = ({ const Value t76524 = c2_41270; if (t76524.none()) goto L76522; get(t76524, NM(1915), SITE(47549)); }); L76522: t76523; }))) {
return undefined;
}
Value line10_41272 = ({ const Value t76525 = K2_41268; ({ const Value t76526[] = {get(K2_41268, NM(49), SITE(47550)), Value(0.7)}; invoke(t76525, NM(479), SITE(47551), t76526, uint32_t(2)); }); }); Value tone3_41273 = Value(function(w4875, "tone3", 1, {K2_41268, L5_41269}, 2));
(void)({ const Value t76527 = get(A3_41266, NM(1579), SITE(47552)); ({ const Value t76528[] = {A3_41266, K2_41268, get(st6_41267, NM(103), SITE(47553)), ({ const Value t76530 = ({ const Value t76529 = c2_41270; invoke(t76529, NM(100), SITE(47554), nullptr, uint32_t(0)); }); ({ const Value t76531[] = {Value(function(w4876, "", 1, {m3_41271, A3_41266, K2_41268, tone3_41273, line10_41272, st6_41267}, 2))}; invoke(t76530, NM(16), SITE(47555), t76531, uint32_t(1)); }); })}; invoke(t76527, NM(451), SITE(47556), t76528, uint32_t(4)); }); });
return undefined;
}
Value w4874(const Call& c) { (void)c;  return Value(f4874(c[0], c[1], c[2], c[3])); }
// rim4 145205
Value w5227(const Call& c) { (void)c;   const double N8_43395 = num(c.fn->held_()[0]); const Value M_2_43394 = c.fn->held_()[1];  Value f3_43402 = c[0]; Value dz_43403 = c[1]; Value t_43404 = c[2]; 
double a2_43405 = (((num(t_43404) / N8_43395) * 2.0) * M_PI); double c__43406 = std::cos(a2_43405); double i_43407 = std::sin(a2_43405);
return listed({({ Value t79827 = get(M_2_43394, NM(7), SITE(49504)); add(t79827, Value(((({ double t79826 = f5228(c__43406); (t79826 * num(get(M_2_43394, NM(4), SITE(49505)))); }) / 2.0) * num(f3_43402)))); }), ({ Value t79829 = get(M_2_43394, NM(8), SITE(49506)); add(t79829, Value(((({ double t79828 = f5228(i_43407); (t79828 * num(get(M_2_43394, NM(140), SITE(49507)))); }) / 2.0) * num(f3_43402)))); }), add(get(M_2_43394, NM(522), SITE(49508)), dz_43403)});
}
// function 155999
Value w5406(const Call& c) { (void)c;   const Value l_44621 = c.fn->held_()[0];  Value head6_44637 = c[0]; 
return made(SHAPE(794), {head6_44637, ({ const Value t82137 = ({ const Value t82135 = l_44621; ({ const Value t82136[] = {Value(function(w5407, "", 1, {head6_44637}, 2))}; invoke(t82135, NM(70), SITE(51076), t82136, uint32_t(1)); }); }); ({ const Value t82138[] = {f5401(TX(2864))}; invoke(t82137, NM(78), SITE(51077), t82138, uint32_t(1)); }); })});
}
// portrait2 156161
Value f5412(Value el2_44670, Value i_44671, Value o_44672) { Globals& G = *now_; if (missing(o_44672)) o_44672 = Value(object()); 
Value out10_44673 = element(G.OUT2_2514, i_44671);
if (truthy(({ const Value t82203 = out10_44673; !truthy(t82203) ? t82203 : Value(!truthy(call(G.ready4_2522, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t82204 = call(G.fetchOut_2518, undefined, nullptr, uint32_t(0)); ({ const Value t82205[] = {Value(function(w5413, "", 0, {el2_44670, o_44672, i_44671}, 2))}; invoke(t82204, NM(1340), SITE(51127), t82205, uint32_t(1)); }); });
}
Value r4_44674 = ({ const Value t82206 = el2_44670; invoke(t82206, NM(11), SITE(51128), nullptr, uint32_t(0)); }); double d_44675 = Jmin(3.0, num(({ const Value t82207 = global(NM(422), SITE(51129)); truthy(t82207) ? t82207 : Value(1.0); }))); Value w_44676 = get(r4_44674, NM(29), SITE(51130)); Value h4_44677 = get(r4_44674, NM(42), SITE(51131));
if ((!truthy(w_44676) || !truthy(h4_44677))) {
return undefined;
}
(void)({ const double t82208 = Jround((num(w_44676) * d_44675)); set(el2_44670, NM(29), Value(t82208), SITE(51132)); t82208; });
(void)({ const double t82209 = Jround((num(h4_44677) * d_44675)); set(el2_44670, NM(42), Value(t82209), SITE(51133)); t82209; });
Value x_44678 = ({ const Value t82210 = el2_44670; ({ const Value t82211[] = {TX(20)}; invoke(t82210, NM(43), SITE(51134), t82211, uint32_t(1)); }); }); Value a2_44679 = element(G.ART2_708, i_44671); Value q2_44680 = ({ Value t82217 = ({ const Value t82212 = get(a2_44679, NM(1993), SITE(51135)); !t82212.none() ? t82212 : get(a2_44679, NM(166), SITE(51136)); }); add(t82217, ({ const Value t82216 = ({ Value t82214; t82214 = ({ const Value t82215 = out10_44673; if (t82215.none()) goto L82213; element(t82215, 2.0); }); L82213: t82214; }); truthy(t82216) ? t82216 : Value(0.0); })); }); double l_44681 = ({ Value t82227 = ({ const Value t82218 = global(NM(14), SITE(51137)); ({ Arr* t82219 = array(2); t82219->push(({ const Value t82220 = get(a2_44679, NM(2016), SITE(51138)); !t82220.none() ? t82220 : get(a2_44679, NM(394), SITE(51139)); })); spread(t82219, ({ const Value t82221 = get(a2_44679, NM(313), SITE(51140)); ({ const Value t82222[] = {Value(function(w5415, "", 1, {}, 2))}; invoke(t82221, NM(16), SITE(51141), t82222, uint32_t(1)); }); })); const Value t82219r = invoke(t82218, NM(134), SITE(51142), t82219->a, uint32_t(t82219->n)); keep(t82219); t82219r; }); }); (num(t82227) - num(({ const Value t82226 = ({ Value t82224; t82224 = ({ const Value t82225 = out10_44673; if (t82225.none()) goto L82223; element(t82225, 1.0); }); L82223: t82224; }); truthy(t82226) ? t82226 : Value(0.0); }))); }); double tall2_44682 = ({ double t82234 = ({ Value t82229 = get(a2_44679, NM(42), SITE(51143)); (num(t82229) * (({ Value t82228 = get(a2_44679, NM(13), SITE(51144)); less(t82228, get(a2_44679, NM(42), SITE(51145)), 1); }) ? 1.1 : 1.03)); }); Jmax(t82234, (truthy(get(a2_44679, NM(411), SITE(51154))) ? ({ double t82233 = ({ double t82232 = ({ Value t82230 = get(get(a2_44679, NM(411), SITE(51146)), NM(8), SITE(51147)); (num(t82230) * std::cos(num(get(a2_44679, NM(244), SITE(51148))))); }); (t82232 + ({ Value t82231 = get(get(a2_44679, NM(411), SITE(51149)), NM(7), SITE(51150)); (num(t82231) * std::sin(num(get(a2_44679, NM(244), SITE(51151))))); })); }); (t82233 + (num(get(get(a2_44679, NM(411), SITE(51152)), NM(61), SITE(51153))) * 1.02)); }) : 0.0)); }); double k_44683 = ({ Value t82239 = ({ const Value t82235 = get(o_44672, NM(152), SITE(51155)); truthy(t82235) ? t82235 : Value(1000000000.0); }); double t82240 = ({ double t82236 = (truthy(get(o_44672, NM(233), SITE(51156))) ? (num(w_44676) * 0.95) : (num(w_44676) - 4.0)); (t82236 / (num(q2_44680) - l_44681)); }); Jmin(Jmin(num(t82239), t82240), (({ double t82238 = (num(h4_44677) - 1.5); (t82238 - num(({ const Value t82237 = get(o_44672, NM(175), SITE(51157)); truthy(t82237) ? t82237 : Value(1.5); }))); }) / tall2_44682)); });
(void)({ const Value t82241 = x_44678; ({ const Value t82242[] = {Value(d_44675), Value(d_44675)}; invoke(t82241, NM(188), SITE(51158), t82242, uint32_t(2)); }); });
double X_44684 = (((num(w_44676) - ((num(q2_44680) - l_44681) * k_44683)) / 2.0) - (l_44681 * k_44683)); double Y_44685 = (num(h4_44677) - num(({ const Value t82243 = get(o_44672, NM(175), SITE(51159)); truthy(t82243) ? t82243 : Value(1.5); }))); Value opt_44686 = made(SHAPE(795), {get(o_44672, NM(49), SITE(51160)), get(o_44672, NM(371), SITE(51161)), Value(false), ({ const Value t82245 = get(o_44672, NM(193), SITE(51162)); truthy(t82245) ? t82245 : ({ const Value t82244[] = {i_44671}; call(G.worn_383, undefined, t82244, uint32_t(1)); }); }), Value(!!truthy(get(o_44672, NM(233), SITE(51163)))), Value(less(({ const Value t82246 = get(o_44672, NM(152), SITE(51164)); truthy(t82246) ? t82246 : Value(1000000000.0); }), Value(40.0), 1)), Value(less(({ const Value t82247 = get(o_44672, NM(152), SITE(51165)); truthy(t82247) ? t82247 : Value(1000000000.0); }), Value(40.0), 2))});
if (truthy(get(o_44672, NM(233), SITE(51166)))) {
(void)f5410(x_44678, i_44671, X_44684, Y_44685, k_44683, w_44676, d_44675, opt_44686, get(o_44672, NM(175), SITE(51167)));
}
if (truthy(out10_44673)) {
(void)f2073(x_44678, i_44671, Value(X_44684), Value(Y_44685), Value(k_44683), made(SHAPE(793), {({ Value t82249; t82249 = ({ const Value t82252 = ({ const Value t82251 = get(o_44672, NM(193), SITE(51168)); truthy(t82251) ? t82251 : ({ const Value t82250[] = {i_44671}; call(G.worn_383, undefined, t82250, uint32_t(1)); }); }); if (t82252.none()) goto L82248; get(t82252, NM(186), SITE(51169)); }); L82248: t82249; })}));
}
(void)f301(x_44678, i_44671, Value(X_44684), Value(Y_44685), Value(k_44683), opt_44686);
return made(SHAPE(796), {x_44678, Value(k_44683), w_44676, h4_44677, a2_44679, q2_44680, Value(l_44681)});
}
// coats2 170910
Value f5541(Value cars6_45598, Value mine7_45599, Value r4_45600, Value more8_45601) { if (missing(more8_45601)) more8_45601 = null; 
Value has10_45602 = listed({get(mine7_45599, NM(186), SITE(52530))});
if (truthy(more8_45601)) {
for (Walk t83994(more8_45601); t83994.next();) { Value q2_45603 = t83994.now();
(void)({ const Value t83995 = has10_45602; ({ const Value t83996[] = {get(q2_45603, NM(186), SITE(52531))}; invoke(t83995, NM(2), SITE(52532), t83996, uint32_t(1)); }); });
}
}
return ({ const Value t83997 = cars6_45598; ({ const Value t83998[] = {Value(function(w5542, "", 1, {has10_45602, r4_45600}, 2))}; invoke(t83997, NM(16), SITE(52533), t83998, uint32_t(1)); }); });
}
// function 171742
Value w5567(const Call& c) { (void)c;   const Value id_45766 = c.fn->held_()[0];  Value g_45773 = c[0]; 
return Value(!equal(get(g_45773, NM(1146), SITE(52820)), id_45766));
}
// cost 171477
Value f5616(Value x_45915, Value who3_45916, Box* round53_45670, Box* HANDS3_45638) { Globals& G = *now_; 
return ({ const Value t84622 = ({ const Value t84618[] = {({ Value t84621 = get(x_45915, NM(718), SITE(53264)); add(t84621, Value((equal(who3_45916, TX(3155)) ? 0.0 : ({ double t84620 = ({ Value t84619 = get(x_45915, NM(2188), SITE(53265)); (num(t84619) * G.HOURS3_5688); }); (t84620 * num(get(element(HANDS3_45638->v, who3_45916), NM(1723), SITE(53266)))); })))); })}; call(round53_45670->v, undefined, t84618, uint32_t(1)); }); truthy(t84622) ? t84622 : Value(0.0); });
}
// put7 173023
Value f5693(Value ok2_46146, Value t_46147, Value l_46142) { 
if (truthy(ok2_46146)) {
(void)({ const Value t85216 = l_46142; ({ const Value t85217[] = {t_46147}; invoke(t85216, NM(2), SITE(53819), t85217, uint32_t(1)); }); });
}
return undefined;
}
// function 172865
Value w5697(const Call& c) { (void)c;     Value a2_46156 = c[0]; Value b_46157 = c[1]; 
return Value(({ Value t85239 = element(a2_46156, 1.0); (num(t85239) - num(element(b_46157, 1.0))); }));
}
// annul 173187
Value w5740(const Call& c) { (void)c;   const Value need3_46201 = c.fn->held_()[0]; const Value pay3_46203 = c.fn->held_()[1];  Value s2_46300 = c[0]; 
Value e_46301 = get(s2_46300, NM(2255), SITE(54061)); Value q2_46302 = ({ Value t85452; t85452 = ({ const Value t85453 = get(s2_46300, NM(2090), SITE(54062)); if (t85453.none()) goto L85451; get(t85453, NM(219), SITE(54063)); }); L85451: t85452; });
(void)({ const Value t85454[] = {Value(equal(({ Value t85456; t85456 = ({ const Value t85457 = e_46301; if (t85457.none()) goto L85455; get(t85457, NM(83), SITE(54064)); }); L85455: t85456; }), TX(3298))), TX(3300)}; call(need3_46201, undefined, t85454, uint32_t(2)); });
(void)eraseName(e_46301, NM(176));
if (!equal(get(e_46301, NM(1913), SITE(54065)), TX(2397))) {
return Value(true);
}
(void)({ const Value t85458 = Value(array()); set(s2_46300, NM(2254), t85458, SITE(54066)); t85458; });
(void)({ const Value t85459[] = {s2_46300, get(e_46301, NM(2249), SITE(54067)), TX(3299)}; call(pay3_46203, undefined, t85459, uint32_t(3)); });
if (truthy(get(e_46301, NM(2217), SITE(54068)))) {
(void)eraseAt(get(get(s2_46300, NM(2090), SITE(54069)), NM(2251), SITE(54070)), get(get(e_46301, NM(2217), SITE(54071)), NM(152), SITE(54072)));
}
(void)({ const Value t85460 = null; set(s2_46300, NM(2255), t85460, SITE(54073)); t85460; });
({ const Value t85461 = s2_46300; const Value t85463 = get(t85461, NM(2188), SITE(54074)); const double t85464 = (num(t85463) + 1.0); set(t85461, NM(2188), Value(t85464), SITE(54075)); t85464; });
if (truthy(({ const bool t85465 = !truthy(q2_46302); t85465 ? Value(t85465) : get(q2_46302, NM(1763), SITE(54076)); }))) {
{
(void)({ const Value t85466 = null; set(get(s2_46300, NM(2090), SITE(54077)), NM(219), t85466, SITE(54078)); t85466; });
return Value(false);
}
}
(void)({ const double t85467 = 1.0; set(q2_46302, NM(1763), Value(t85467), SITE(54079)); t85467; });
return Value(true);
}
// function 174130
Value w5835(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46643 = c.fn->held_()[0];  Value i_46649 = c[0]; 
return Value(less(get(element(G.CARS6_5749, i_46649), NM(2178), SITE(55139)), t_46643, 2));
}
// function 174138
Value w5840(const Call& c) { Globals& G = *now_; (void)c;     Value x_46655 = c[0]; Value y_46656 = c[1]; 
return Value(({ Value t86700 = get(element(G.CARS6_5749, x_46655), NM(2261), SITE(55148)); (num(t86700) - num(get(element(G.CARS6_5749, y_46656), NM(2261), SITE(55149)))); }));
}
// function 175424
Value w5887(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46818 = c.fn->held_()[0];  Value id_46833 = c[0]; 
return Value((!truthy(({ const Value t87377[] = {id_46833}; call(G.isRival_5856, undefined, t87377, uint32_t(1)); })) || ({ Value t87379 = get(element(get(s2_46818, NM(2181), SITE(55778)), id_46833), NM(143), SITE(55779)); less(t87379, ({ const Value t87378[] = {s2_46818}; call(G.stamp2_5852, undefined, t87378, uint32_t(1)); }), 2); })));
}
// function 178664
Value w6158(const Call& c) { (void)c;     Value p2_47815 = c[0]; 
(void)({ const Value t90327 = p2_47815; ({ const Value t90328[] = {TX(4281), TX(4282)}; invoke(t90327, NM(473), SITE(58319), t90328, uint32_t(2)); }); });
{ double n3_47816 = 0.0;
for (; (n3_47816 < 11.0); (n3_47816 = (n3_47816 + 1.0))) {
(void)({ const Value t90330 = p2_47815; ({ const Value t90331[] = {listed({listed({Value((0.15 + (n3_47816 * 0.3))), Value(0.03)}), listed({Value((0.15 + (n3_47816 * 0.3))), Value(0.33)})}), TX(4283), Value(0.01)}; invoke(t90330, NM(117), SITE(58320), t90331, uint32_t(3)); }); });
} }
(void)({ const Value t90332 = p2_47815; ({ const Value t90333[] = {Value(2.7), Value(0.18), Value(0.1), TX(4284), Value(0.0)}; invoke(t90332, NM(171), SITE(58321), t90333, uint32_t(5)); }); });
(void)({ const Value t90334 = p2_47815; ({ const Value t90335[] = {Value(2.7), Value(0.18), Value(0.06), TX(2644), Value(0.0)}; invoke(t90334, NM(171), SITE(58322), t90335, uint32_t(5)); }); });
(void)({ const Value t90336 = p2_47815; ({ const Value t90337[] = {Value(2.7), Value(0.18), Value(0.025), TX(4285), Value(0.0)}; invoke(t90336, NM(171), SITE(58323), t90337, uint32_t(5)); }); });
return undefined;
}
// function 178762
Value w6172(const Call& c) { (void)c;     Value p2_47859 = c[0]; 
(void)({ const Value t90419 = listed({listed({Value(0.0), Value(0.11), Value(0.17), TX(4313)}), listed({Value(0.15), Value(0.1), Value(0.15), TX(4151)}), listed({Value(0.29), Value(0.11), Value(0.19), TX(4314)}), listed({Value(0.45), Value(0.1), Value(0.14), TX(4315)}), listed({Value(0.6), Value(0.12), Value(0.17), TX(4316)}), listed({Value(0.78), Value(0.1), Value(0.15), TX(4317)}), listed({Value(0.93), Value(0.1), Value(0.18), TX(4318)})}); ({ const Value t90420[] = {Value(function(w6173, "", 2, {p2_47859}, 2))}; invoke(t90419, NM(21), SITE(58365), t90420, uint32_t(1)); }); });
return undefined;
}
// engine2 179271
Value f6222(Value c2_47995) { Globals& G = *now_; 
const Value t90773 = c2_47995; needObject(t90773); Value G23_47996 = get(t90773, NM(678), SITE(58546)); Value d_47997 = ({ const Value t90774[] = {G23_47996}; call(G.side6_6138, undefined, t90774, uint32_t(1)); }); double y02_47998 = (0.24 + G.DECK3_6094); Value clear2_47999 = add(({ Value t90775 = get(G23_47996, NM(2419), SITE(58547)); add(t90775, Value(G.DECK3_6094)); }), Value(0.12)); double far8_48000 = (Jmax((less(d_47997, Value(0.0), 1) ? ({ Value t90776 = get(G23_47996, NM(166), SITE(58548)); (num(t90776) - num(get(G23_47996, NM(2149), SITE(58549)))); }) : ({ Value t90777 = get(G23_47996, NM(2149), SITE(58550)); (num(t90777) - num(get(G23_47996, NM(394), SITE(58551)))); })), 0.5) + 0.62); Value mx_48001 = ({ Value t90778 = get(G23_47996, NM(2149), SITE(58552)); add(t90778, Value((num(d_47997) * far8_48000))); });
return made(SHAPE(1005), {TX(1566), listed({({ Value t90779 = get(G23_47996, NM(2149), SITE(58553)); add(t90779, Value((num(d_47997) * 0.75))); }), Value(1.45), Value(1.2)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), TX(3160), TX(1566)})}), ({ Arr* t90780 = array(3); spread(t90780, ({ const Value t90781[] = {Value(0.25), Value(2.7)}; call(G.hauled_6141, undefined, t90781, uint32_t(2)); })); t90780->push(listed({Value(3.07), TX(4251), Value((-2.0))})); t90780->push(listed({Value(3.1), TX(4249), Value((-5.0)), Value(0.5), Value(4.3)})); Value{t90780}; }), Value(function(w6223, "at", 1, {Value(y02_47998), clear2_47999, G23_47996, d_47997, mx_48001}, 0))});
}
Value w6222(const Call& c) { (void)c;  return Value(f6222(c[0])); }
// x 181655
double f6394(double t_48525, double run9_48517, double t1_48516) { Globals& G = *now_; 
return ((-run9_48517) * ({ double t92543 = (1.0 - (num(({ const Value t92541[] = {Value(t_48525), Value(0.0), Value(t1_48516)}; call(G.S37_6224, undefined, t92541, uint32_t(3)); })) * 0.25)); (t92543 - (0.75 * num(({ const Value t92542[] = {Value((t_48525 / t1_48516))}; call(G.clamp51_6220, undefined, t92542, uint32_t(1)); })))); }));
}
// found 181687
Value f6400(Value c2_48537, Value d_48538) { Globals& G = *now_; 
const Value t92575 = c2_48537; needObject(t92575); Value P15_48539 = get(t92575, NM(887), SITE(59477)); Value G23_48540 = get(t92575, NM(678), SITE(59478)); Value w_48541 = ({ const Value t92576[] = {G23_48540}; call(G.screen4_6242, undefined, t92576, uint32_t(1)); }); Value y_48542 = ({ const Value t92577[] = {TX(3155), add(get(get(get(P15_48539, NM(81), SITE(59479)), NM(2469), SITE(59480)), NM(7), SITE(59481)), Value(0.4)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6065, t92577, uint32_t(3)); }); bool v_48543 = equal(get(d_48538, NM(152), SITE(59482)), TX(4686)); Value X_48544 = (equal(get(d_48538, NM(152), SITE(59486)), TX(2748)) ? add(get(G23_48540, NM(166), SITE(59483)), Value(0.75)) : Value(({ Value t92578 = add(element(w_48541, 0.0), Value(0.62)); Jmax(num(t92578), num(add(get(get(G23_48540, NM(149), SITE(59484)), NM(7), SITE(59485)), Value(0.1)))); })));
(void)({ const Value t92583 = ({ const Value t92581 = ({ const Value t92579 = y_48542; ({ const Value t92580[] = {TX(1124), Value(1.5), made(SHAPE(182), {TX(1077)})}; invoke(t92579, NM(1140), SITE(59487), t92580, uint32_t(3)); }); }); ({ const Value t92582[] = {X_48544, Value(1.0), made(SHAPE(182), {TX(1077)})}; invoke(t92581, NM(1136), SITE(59488), t92582, uint32_t(3)); }); }); ({ const Value t92584[] = {Value((-1.0))}; invoke(t92583, NM(169), SITE(59489), t92584, uint32_t(1)); }); });
Value t0_48545 = get(y_48542, NM(174), SITE(59490));
(void)({ const Value t92589 = ({ const Value t92587 = ({ const Value t92585 = y_48542; ({ const Value t92586[] = {TX(4392), Value(0.9)}; invoke(t92585, NM(1140), SITE(59491), t92586, uint32_t(2)); }); }); ({ const Value t92588[] = {TX(1384), Value(40.0)}; invoke(t92587, NM(1140), SITE(59492), t92588, uint32_t(2)); }); }); invoke(t92589, NM(101), SITE(59493), nullptr, uint32_t(0)); });
Value c1_48546 = add(t0_48545, Value(2.0)); Value c22_48547 = add(c1_48546, Value(3.4)); Value c3_48548 = add(c22_48547, Value(2.8)); Value len3_48549 = add(c3_48548, Value(3.0)); Value l_48550 = ({ Value t92590 = made(SHAPE(1050), {listed({TX(4687), TX(4688), TX(2), TX(4689)}), listed({TX(4690), TX(4691), TX(4692), TX(4693)}), listed({TX(4694), TX(4695), TX(4696), TX(4689)}), listed({TX(4697), TX(4698), TX(4699), TX(4689)})}); element(t92590, get(d_48538, NM(152), SITE(59494))); }); double hx7_48551 = (num(X_48544) - 0.39); double hy2_48552 = 1.24;
return made(SHAPE(1043), {len3_48549, listed({c1_48546, c22_48547, c3_48548}), Value(function(w6401, "view", 1, {c1_48546, c3_48548, P15_48539, c22_48547, Value(hx7_48551), Value(hy2_48552), d_48538, G23_48540}, 2)), Value(array()), ({ Arr* t92591 = array(2); t92591->push(listed({add(t0_48545, Value(0.8)), TX(1142)})); spread(t92591, (v_48543 ? Value(array()) : listed({listed({add(c3_48548, Value(0.04)), TX(1443)})}))); Value{t92591}; }), Value(function(w6402, "at", 1, {y_48542, t0_48545, w_48541, c3_48548, Value(v_48543), d_48538, G23_48540, Value(hx7_48551), Value(hy2_48552), l_48550, c22_48547}, 0))});
}
// fx 181885
Value w6452(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_48708 = truthy(c.fn->held_()[0]); const Value G23_48699 = c.fn->held_()[1]; const Value d_48697 = c.fn->held_()[2]; const Value t_48707 = c.fn->held_()[3]; const double t1_48702 = num(c.fn->held_()[4]); const double x02_48704 = num(c.fn->held_()[5]);  Value x_48718 = c[0]; Value V5_48719 = c[1]; 
if (run9_48708) {
(void)({ const Value t92803[] = {x_48718, V5_48719, G23_48699, get(d_48697, NM(532), SITE(59647)), t_48707, Value(6.0), listed({Value(150.0), Value(152.0), Value(156.0)}), Value(0.3)}; call(G.hazy_6240, undefined, t92803, uint32_t(8)); });
}
if (truthy(({ const Value t92804[] = {t_48707, Value(t1_48702), Value((t1_48702 + 0.4))}; call(G.on7_6225, undefined, t92804, uint32_t(3)); }))) {
(void)({ const Value t92805[] = {x_48718, ({ const Value t92806 = V5_48719; ({ const Value t92807[] = {Value(x02_48704)}; invoke(t92806, NM(481), SITE(59648), t92807, uint32_t(1)); }); }), Value(({ Value t92808 = get(V5_48719, NM(8), SITE(59649)); (num(t92808) - (0.05 * num(get(V5_48719, NM(152), SITE(59650))))); })), get(V5_48719, NM(152), SITE(59651)), t_48707, Value(12.0), Value(0.5)}; call(G.sparks2_6044, undefined, t92805, uint32_t(7)); });
}
if (truthy(({ const Value t92809[] = {t_48707, Value((t1_48702 - 0.05)), Value((t1_48702 + 1.1))}; call(G.on7_6225, undefined, t92809, uint32_t(3)); }))) {
{
double q2_48720 = (((num(t_48707) - t1_48702) + 0.05) / 1.15);
(void)({ Value t92813 = ({ const Value t92810 = V5_48719; ({ const Value t92811[] = {Value(x02_48704)}; invoke(t92810, NM(481), SITE(59652), t92811, uint32_t(1)); }); }); double t92814 = ({ Value t92812 = get(V5_48719, NM(8), SITE(59653)); (num(t92812) - (0.1 * num(get(V5_48719, NM(152), SITE(59654))))); }); double t92815 = ((0.5 + q2_48720) * num(get(V5_48719, NM(152), SITE(59655)))); double t92816 = ((0.12 + (0.2 * q2_48720)) * num(get(V5_48719, NM(152), SITE(59656)))); f2046(x_48718, t92813, Value(t92814), Value(t92815), Value(t92816), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - q2_48720)))); });
}
}
return undefined;
}
// function 181963
Value w6481(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48793 = c.fn->held_()[0]; const Value up6_48797 = c.fn->held_()[1]; const bool off3_48798 = truthy(c.fn->held_()[2]);  Value p2_48805 = c[0]; 
return ({ const Value t92966[] = {p2_48805, t_48793, up6_48797, Value(off3_48798), Value(function(w6482, "", 1, {}, 2))}; call(G.loader_6238, undefined, t92966, uint32_t(5)); });
}
// function 181963
Value w6482(const Call& c) { (void)c;     Value p3_48806 = c[0]; 
return ({ const Value t92967 = p3_48806; ({ const Value t92968[] = {Value(0.0), Value(0.28), Value(function(w6483, "", 1, {}, 2))}; invoke(t92967, NM(638), SITE(59781), t92968, uint32_t(3)); }); });
}
// function 182541
Value w6611(const Call& c) { Globals& G = *now_; (void)c;     Value p2_49303 = c[0]; 
return ({ const Value t93887[] = {p2_49303}; call(G.silencer_2451, undefined, t93887, uint32_t(1)); });
}
// function 182574
Value w6621(const Call& c) { (void)c;   const Value t_49325 = c.fn->held_()[0]; const Value hx7_49328 = c.fn->held_()[1]; const Value hy2_49329 = c.fn->held_()[2]; const bool gas_49323 = truthy(c.fn->held_()[3]);  Value p_49330 = c[0]; 
if (less(t_49325, Value(1.62), 0)) {
(void)({ const Value t93934 = p_49330; ({ const Value t93935[] = {hx7_49328, hy2_49329, Value(function(w6622, "", 1, {Value(gas_49323)}, 2))}; invoke(t93934, NM(638), SITE(60359), t93935, uint32_t(3)); }); });
}
return undefined;
}
// at 182590
Value w6624(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49332 = c.fn->held_()[0]; const double mx_49335 = num(c.fn->held_()[1]); const double wx_49336 = num(c.fn->held_()[2]); const double wy_49337 = num(c.fn->held_()[3]); const bool cage_49338 = truthy(c.fn->held_()[4]);  Value t_49339 = c[0]; 
Value arc2_49340 = ({ const Value t93952 = ({ const Value t93950[] = {t_49339, Value(0.5), Value(1.5)}; call(G.on9_6283, undefined, t93950, uint32_t(3)); }); truthy(t93952) ? t93952 : ({ const Value t93951[] = {t_49339, Value(1.8), Value(3.0)}; call(G.on9_6283, undefined, t93951, uint32_t(3)); }); }); double f3_49341 = (truthy(arc2_49340) ? (0.55 + (0.45 * std::fabs(({ double t93953 = std::sin((num(t_49339) * 91.0)); (t93953 * std::sin(((num(t_49339) * 57.0) + 1.0))); })))) : 0.0); Value m3_49342 = ({ Value t93954 = get(c2_49332, NM(425), SITE(60372)); Value t93955 = listed({listed({Value(0.0), Value(mx_49335), TX(2328), made(SHAPE(1139), {TX(4824), Value(1.0)})}), listed({Value(3.2), Value(mx_49335), TX(2328), made(SHAPE(182), {TX(4242)})}), listed({Value(4.1), Value(mx_49335), TX(4244)})}); f6115(t_49339, t93954, t93955, made(SHAPE(273), {Value(1.0)})); });
if (less(t_49339, Value(3.2), 0)) {
(void)f6116(m3_49342, Value((wx_49336 - 0.16)), Value(((wy_49337 + 0.02) + (0.012 * std::sin((num(t_49339) * 21.0))))), undefined);
} else {
(void)f6116(m3_49342, Value((wx_49336 - 0.14)), Value(((wy_49337 + 0.03) + (0.04 * num(({ const Value t93956[] = {Value(Jmin(num(t_49339), 4.1)), Value(3.27)}; call(G.swing2_6059, undefined, t93956, uint32_t(2)); }))))), undefined);
}
return made(SHAPE(1140), {made(SHAPE(1141), {Value(1.0), ({ const Value t93957[] = {Value((num(t_49339) / 3.0))}; call(G.clamp53_6279, undefined, t93957, uint32_t(1)); }), Value(cage_49338), Value(f3_49341)}), listed({m3_49342}), made(SHAPE(1142), {Value(wx_49336), Value(wy_49337), Value(f3_49341)}), Value(function(w6625, "fx", 3, {arc2_49340, Value(wx_49336), Value(wy_49337), t_49339}, 2))});
}
// seeded2 183497
Value f6667(double s2_49551_p) { Box* s2_49551 = box(Value(s2_49551_p)); 
return Value(function(w6668, "", 0, {Value(reinterpret_cast<uint64_t>(s2_49551), 0)}, 2));
}
// function 185670
Value w6766(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49937 = c.fn->held_()[0]; const Value s2_49938 = c.fn->held_()[1]; const Value n3_49939 = c.fn->held_()[2];   
return f6709(a2_49937, s2_49938, n3_49939, G.coatOf2_5828);
}
// function 189774
Value w6783(const Call& c) { (void)c;   const double W9_50047 = num(c.fn->held_()[0]); const Value fat_50046 = c.fn->held_()[1]; const Value c2_50048 = c.fn->held_()[2]; const double lw_50049 = num(c.fn->held_()[3]); const Value f3_50041 = c.fn->held_()[4];  Value p3_50061 = c[0]; 
(void)({ const Value t95324 = p3_50061; ({ const Value t95325[] = {glue({TX(5002), Value(((-0.225) * W9_50047)), TX(4230), Value(((-0.27) * W9_50047)), TX(5003), Value(((-0.25) * W9_50047)), TX(5004), Value(((0.2 * W9_50047) + (0.1 * num(fat_50046)))), TX(393), Value(((0.21 * W9_50047) + (0.13 * num(fat_50046)))), TX(5005), Value(((0.17 * W9_50047) + (0.06 * num(fat_50046)))), TX(5006), Value((0.15 * W9_50047)), TX(5007)}), c2_50048, Value(1.0), Value(lw_50049)}; invoke(t95324, NM(473), SITE(61432), t95325, uint32_t(4)); }); });
(void)({ const Value t95326 = p3_50061; ({ const Value t95327[] = {glue({TX(5002), Value(((-0.225) * W9_50047)), TX(4230), Value(((-0.27) * W9_50047)), TX(5003), Value(((-0.25) * W9_50047)), TX(5004), Value(((-0.12) * W9_50047)), TX(393), Value(((-0.13) * W9_50047)), TX(5003), Value(((-0.09) * W9_50047)), TX(5008)}), TX(5009), Value(0.0)}; invoke(t95326, NM(473), SITE(61433), t95327, uint32_t(3)); }); });
if (!equal(get(f3_50041, NM(176), SITE(61434)), c2_50048)) {
(void)({ const Value t95328 = p3_50061; ({ const Value t95329[] = {glue({TX(5010), Value(((0.18 * W9_50047) + (0.08 * num(fat_50046)))), TX(5011), Value(((0.18 * W9_50047) + (0.06 * num(fat_50046)))), TX(5012), Value((0.15 * W9_50047)), TX(5013)}), get(f3_50041, NM(176), SITE(61435)), TX(5014), Value(0.003)}; invoke(t95328, NM(473), SITE(61436), t95329, uint32_t(4)); }); });
}
if (truthy(get(f3_50041, NM(2523), SITE(61437)))) {
(void)({ const Value t95330 = p3_50061; ({ const Value t95331[] = {listed({listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value((-0.3))}), listed({Value(0.02), Value((-0.95))})}), get(f3_50041, NM(2523), SITE(61438)), Value(0.022)}; invoke(t95330, NM(117), SITE(61439), t95331, uint32_t(3)); }); });
}
if (truthy(get(f3_50041, NM(903), SITE(61440)))) {
(void)({ const Value t95332 = p3_50061; ({ const Value t95333[] = {listed({listed({Value(0.075), Value(0.0)}), listed({Value(0.11), Value((-0.03))}), listed({Value(0.15), Value((-0.36))}), listed({Value(0.12), Value((-0.4))}), listed({Value(0.09), Value((-0.34))})}), get(f3_50041, NM(903), SITE(61441)), Value(1.0), Value(0.003)}; invoke(t95332, NM(124), SITE(61442), t95333, uint32_t(4)); }); });
}
return undefined;
}
// function 194367
Value w6828(const Call& c) { Globals& G = *now_; (void)c;     Value v_50198 = c[0]; Value n3_50199 = c[1]; 
return ({ const Value t95682 = G.host4_6773; ({ const Value t95683[] = {TX(3010), made(SHAPE(1211), {add(Value(40.0), n3_50199), v_50198})}; invoke(t95682, NM(2539), SITE(61734), t95683, uint32_t(2)); }); });
}
// buttons 196807
Value f6873() { Globals& G = *now_; 
(void)({ const Value t96382 = get(G.body2_6766, NM(18), SITE(62504)); ({ const Value t96383[] = {TX(2647), Value(!!truthy(call(G.away2_7106, undefined, nullptr, uint32_t(0))))}; invoke(t96382, NM(19), SITE(62505), t96383, uint32_t(2)); }); });
(void)({ Value t96385 = get(G.body2_6766, NM(105), SITE(62508)); ({ const Value t96384 = (truthy(call(G.away2_7106, undefined, nullptr, uint32_t(0))) ? get(G.S43_6792, NM(1230), SITE(62506)) : get(G.S43_6792, NM(545), SITE(62507))); set(t96385, NM(545), t96384, SITE(62509)); t96384; }); });
(void)({ Value t96387 = get(G.body2_6766, NM(105), SITE(62511)); ({ const Value t96386 = get(G.S43_6792, NM(2589), SITE(62510)); set(t96387, NM(2589), t96386, SITE(62512)); t96386; }); });
(void)({ const Value t96390 = ({ const Value t96388 = global(NM(5), SITE(62513)); ({ const Value t96389[] = {TX(5157)}; invoke(t96388, NM(2590), SITE(62514), t96389, uint32_t(1)); }); }); ({ const Value t96391[] = {Value(function(w6874, "", 1, {}, 2))}; invoke(t96390, NM(21), SITE(62515), t96391, uint32_t(1)); }); });
(void)({ const Value t96394 = ({ const Value t96392 = global(NM(5), SITE(62516)); ({ const Value t96393[] = {TX(5158)}; invoke(t96392, NM(2590), SITE(62517), t96393, uint32_t(1)); }); }); ({ const Value t96395[] = {Value(function(w6875, "", 1, {}, 2))}; invoke(t96394, NM(21), SITE(62518), t96395, uint32_t(1)); }); });
Value R6_50351 = call(G.ruled2_6876, undefined, nullptr, uint32_t(0));
(void)({ Value t96399 = ({ const Value t96396[] = {TX(5159)}; call(G.__6765, undefined, t96396, uint32_t(1)); }); f61(t96399, (truthy(get(R6_50351, NM(488), SITE(62521))) ? ({ Value t96397 = listed({TX(2), TX(5160), TX(5161)}); element(t96397, get(R6_50351, NM(488), SITE(62519))); }) : ({ Value t96398 = listed({TX(5162), TX(5163), TX(5164)}); element(t96398, get(R6_50351, NM(1495), SITE(62520))); })), TX(5165)); });
(void)f61(({ const Value t96400[] = {TX(5166)}; call(G.__6765, undefined, t96400, uint32_t(1)); }), TX(5167), undefined);
for (Walk t96401(listed({TX(5168), TX(5169)})); t96401.next();) { Value k_50354 = t96401.now();
{
(void)({ const Value t96403 = get(({ const Value t96402[] = {add(TX(1790), k_50354)}; call(G.__6765, undefined, t96402, uint32_t(1)); }), NM(18), SITE(62522)); ({ const Value t96404[] = {TX(2613), Value(!!truthy(element(R6_50351, k_50354)))}; invoke(t96403, NM(19), SITE(62523), t96404, uint32_t(2)); }); });
(void)({ const Value t96406 = ({ const Value t96405[] = {add(TX(1790), k_50354)}; call(G.__6765, undefined, t96405, uint32_t(1)); }); ({ const Value t96407[] = {TX(5170), Value(!!truthy(element(R6_50351, k_50354)))}; invoke(t96406, NM(106), SITE(62524), t96407, uint32_t(2)); }); });
}
}
(void)({ Value t96414 = ({ const Value t96412[] = {TX(5172)}; call(G.__6765, undefined, t96412, uint32_t(1)); }); ({ const Value t96413 = ({ Value t96411 = ({ const Value t96409[] = {TX(5171)}; call(G.__6765, undefined, t96409, uint32_t(1)); }); ({ const Value t96410 = ({ Value t96408 = call(G.ears3_6977, undefined, nullptr, uint32_t(0)); element(t96408, get(G.S43_6792, NM(967), SITE(62525))); }); set(t96411, NM(109), t96410, SITE(62526)); t96410; }); }); set(t96414, NM(109), t96413, SITE(62527)); t96413; }); });
for (Walk t96415(listed({TX(5173), TX(5174)})); t96415.next();) { Value q2_50355 = t96415.now();
(void)({ Value t96420 = get(({ const Value t96418[] = {q2_50355}; call(G.__6765, undefined, t96418, uint32_t(1)); }), NM(105), SITE(62532)); ({ const Value t96419 = ((equal(get(G.S43_6792, NM(967), SITE(62529)), Value(1.0)) && !truthy(({ const Value t96416 = G.BIKE_6888; ({ const Value t96417[] = {get(G.S43_6792, NM(532), SITE(62530))}; invoke(t96416, NM(443), SITE(62531), t96417, uint32_t(1)); }); }))) ? Value(3.0) : get(G.S43_6792, NM(967), SITE(62528))); set(t96420, NM(1464), t96419, SITE(62533)); t96419; }); });
}
{
Value on14_50356 = ({ const bool t96421 = (equal(get(G.S43_6792, NM(545), SITE(62534)), TX(3063)) || equal(get(G.S43_6792, NM(545), SITE(62535)), TX(52))); !t96421 ? Value(t96421) : get(G.tour_7109, NM(1850), SITE(62536)); });
(void)({ const Value t96422 = get(G.body2_6766, NM(18), SITE(62537)); ({ const Value t96423[] = {TX(2904), Value(!!truthy(on14_50356))}; invoke(t96422, NM(19), SITE(62538), t96423, uint32_t(2)); }); });
(void)({ const Value t96424 = get(G.body2_6766, NM(18), SITE(62539)); ({ const Value t96425[] = {TX(5116), Value(!!truthy(({ const Value t96426 = on14_50356; !truthy(t96426) ? t96426 : Value(equal(get(G.S43_6792, NM(967), SITE(62540)), Value(2.0))); })))}; invoke(t96424, NM(19), SITE(62541), t96425, uint32_t(2)); }); });
(void)({ Value t96429 = ({ const Value t96427[] = {TX(5175)}; call(G.__6765, undefined, t96427, uint32_t(1)); }); ({ const bool t96428 = (!truthy(on14_50356) || !equal(get(G.S43_6792, NM(545), SITE(62542)), TX(3063))); set(t96429, NM(1167), Value(t96428), SITE(62543)); t96428; }); });
if (!equal(get(G.S43_6792, NM(545), SITE(62544)), TX(52))) {
(void)({ const Value t96430 = G.strip5_6784; invoke(t96430, NM(2591), SITE(62545), nullptr, uint32_t(0)); });
}
if (!equal(get(G.S43_6792, NM(545), SITE(62546)), TX(3063))) {
(void)({ const Value t96431 = G.tour_7109; invoke(t96431, NM(2592), SITE(62547), nullptr, uint32_t(0)); });
}
for (Walk t96432(listed({TX(5176), TX(5177)})); t96432.next();) { Value q2_50357 = t96432.now();
(void)({ Value t96435 = get(({ const Value t96433[] = {q2_50357}; call(G.__6765, undefined, t96433, uint32_t(1)); }), NM(105), SITE(62548)); ({ const double t96434 = (truthy(on14_50356) ? 1.0 : 0.0); set(t96435, NM(220), Value(t96434), SITE(62549)); t96434; }); });
}
}
(void)({ const Value t96436 = get(G.body2_6766, NM(18), SITE(62550)); ({ const Value t96437[] = {TX(5130), Value(!!truthy(get(R6_50351, NM(779), SITE(62551))))}; invoke(t96436, NM(19), SITE(62552), t96437, uint32_t(2)); }); });
{
Value i_50358 = ({ const Value t96438[] = {TX(5178)}; call(G.__6765, undefined, t96438, uint32_t(1)); });
if (({ Value t96439 = get(get(i_50358, NM(105), SITE(62553)), NM(126), SITE(62554)); !equal(t96439, Value(toStr(get(G.S43_6792, NM(677), SITE(62555))))); })) {
{
(void)({ Value t96441 = get(i_50358, NM(105), SITE(62557)); ({ const Value t96440 = get(G.S43_6792, NM(677), SITE(62556)); set(t96441, NM(126), t96440, SITE(62558)); t96440; }); });
(void)({ const Value t96446 = glue({TX(5179), ({ const Value t96444 = ({ const Value t96442 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t96443[] = {Value(function(w6876, "", 1, {}, 2))}; invoke(t96442, NM(16), SITE(62559), t96443, uint32_t(1)); }); }); ({ const Value t96445[] = {TX(2)}; invoke(t96444, NM(17), SITE(62560), t96445, uint32_t(1)); }); }), TX(5180)}); set(i_50358, NM(108), t96446, SITE(62561)); t96446; });
}
}
}
(void)({ Value t96450 = ({ const Value t96448[] = {TX(5181)}; call(G.__6765, undefined, t96448, uint32_t(1)); }); ({ const Value t96449 = get(({ Value t96447 = G.LEVELS3_4806; element(t96447, get(G.S43_6792, NM(677), SITE(62562))); }), NM(91), SITE(62563)); set(t96450, NM(109), t96449, SITE(62564)); t96449; }); });
(void)({ const Value t96452 = get(({ const Value t96451[] = {TX(5182)}; call(G.__6765, undefined, t96451, uint32_t(1)); }), NM(18), SITE(62565)); ({ const Value t96453[] = {TX(5183), Value(less(lengthOf(({ const Value t96454[] = {get(G.S43_6792, NM(677), SITE(62566)), R6_50351}; call(G.changed_4807, undefined, t96454, uint32_t(2)); }), SITE(62567)), Value(0.0), 1))}; invoke(t96452, NM(19), SITE(62568), t96453, uint32_t(2)); }); });
(void)({ Value t96458 = ({ const Value t96456[] = {TX(5182)}; call(G.__6765, undefined, t96456, uint32_t(1)); }); ({ const Value t96457 = add(TX(5184), ({ const Value t96455[] = {get(G.S43_6792, NM(677), SITE(62569)), R6_50351}; call(G.levelName_4808, undefined, t96455, uint32_t(2)); })); set(t96458, NM(107), t96457, SITE(62570)); t96457; }); });
(void)({ const Value t96459 = get(G.body2_6766, NM(18), SITE(62571)); ({ const Value t96460[] = {TX(5185), Value(!truthy(get(R6_50351, NM(63), SITE(62572))))}; invoke(t96459, NM(19), SITE(62573), t96460, uint32_t(2)); }); });
(void)({ const Value t96462 = get(({ const Value t96461[] = {TX(5186)}; call(G.__6765, undefined, t96461, uint32_t(1)); }), NM(18), SITE(62574)); ({ const Value t96463[] = {TX(2613), Value(!!truthy(get(G.S43_6792, NM(2545), SITE(62575))))}; invoke(t96462, NM(19), SITE(62576), t96463, uint32_t(2)); }); });
if ((!equal(get(G.S43_6792, NM(1230), SITE(62577)), TX(3063)) || !truthy(({ Value t96465; t96465 = ({ const Value t96467 = get(get(({ const Value t96466[] = {TX(5186)}; call(G.__6765, undefined, t96466, uint32_t(1)); }), NM(105), SITE(62578)), NM(103), SITE(62579)); if (t96467.none()) goto L96464; ({ const Value t96468[] = {TX(5187)}; invoke(t96467, NM(201), SITE(62580), t96468, uint32_t(1)); }); }); L96464: t96465; })))) {
(void)({ Value t96470 = ({ const Value t96469[] = {TX(5186)}; call(G.__6765, undefined, t96469, uint32_t(1)); }); f61(t96470, (equal(get(G.S43_6792, NM(1230), SITE(62581)), TX(3063)) ? TX(5187) : TX(5188)), undefined); });
}
(void)({ Value t96474 = ({ const Value t96472[] = {TX(5189)}; call(G.__6765, undefined, t96472, uint32_t(1)); }); ({ const Value t96473 = get(({ Value t96471 = G.DIST2_24; element(t96471, get(G.S43_6792, NM(1458), SITE(62582))); }), NM(91), SITE(62583)); set(t96474, NM(109), t96473, SITE(62584)); t96473; }); });
(void)f6901();
return undefined;
}
// function 196935
Value w6879(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t96549 = get(G.body2_6766, NM(18), SITE(62663)); ({ const Value t96550[] = {TX(3232)}; invoke(t96549, NM(2593), SITE(62664), t96550, uint32_t(1)); }); });
}
// tank 30
Value w6951(const Call& c) { Globals& G = *now_; (void)c;      
return G.tank_233;
}
// function 996
Value w7094(const Call& c) { (void)c;     Value c2_51043 = c[0]; 
return ({ Value t99199 = ({ Value t99197 = get(c2_51043, NM(126), SITE(65460)); add(t99197, get(c2_51043, NM(174), SITE(65461))); }); add(t99199, ({ const Value t99198 = get(c2_51043, NM(186), SITE(65462)); truthy(t99198) ? t99198 : TX(2); })); });
}
// worn4 1011
Value w7097(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value worn__51030 = c.fn->held_()[0]; const Value x_51034 = c.fn->held_()[1]; const Value grey2_51018 = c.fn->held_()[2]; const Value G23_51014 = c.fn->held_()[3];  Value l_51049 = c[0]; Value y_51050 = c[1]; 
Value X_51051 = l_51049;
for (Walk t99211(worn__51030); t99211.next();) { const Value t99212 = listOf(t99211.now()); Value n3_51052 = element(t99212, 0.0); Value q2_51053 = element(t99212, 1.0);
{
(void)({ const Value t99213 = self; ({ const Value t99214[] = {x_51034, n3_51052, X_51051, y_51050, q2_51053, grey2_51018, get(G23_51014, NM(2059), SITE(65471))}; invoke(t99213, NM(2251), SITE(65472), t99214, uint32_t(7)); }); });
(void)(X_51051 = ({ Value t99215 = X_51051; add(t99215, Value((truthy(get(G23_51014, NM(2059), SITE(65473))) ? 35.0 : 50.0))); }));
}
}
return undefined;
}
// back 1995
Value w7207(const Call& c) { (void)c;   const Value TAU90_51388 = c.fn->held_()[0];  Value p_51683 = c[0]; Value S44_51684 = c[1]; Value D11_51685 = c[2]; 
Value x_51686 = get(p_51683, NM(7), SITE(66448)); Value W9_51687 = TX(2781);
(void)({ const Value t100585 = p_51683; ({ const Value t100586[] = {row({-150.0, -46.0, -128.0, -78.0, 128.0, -78.0, 150.0, -46.0, 150.0, 76.0, 138.0, 90.0, -138.0, 90.0, -150.0, 76.0}), listed({Value(26.0), Value(30.0), Value(30.0), Value(26.0), Value(10.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t100587 = p_51683; ({ const Value t100588[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(5710), TX(5711), TX(5712)}; invoke(t100587, NM(335), SITE(66449), t100588, uint32_t(7)); }); }), TX(5713), Value(1.4)}; invoke(t100585, NM(509), SITE(66450), t100586, uint32_t(5)); }); });
(void)({ const Value t100589 = p_51683; ({ const Value t100590[] = {row({-142.0, -40.0, -124.0, -67.0, 124.0, -67.0, 142.0, -40.0, 142.0, 70.0, 133.0, 81.0, -133.0, 81.0, -142.0, 70.0}), listed({Value(20.0), Value(24.0), Value(24.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5714), TX(5715), Value(1.0)}; invoke(t100589, NM(509), SITE(66451), t100590, uint32_t(5)); }); });
for (Walk t100591(listed({Value((-1.0)), Value(1.0)})); t100591.next();) { Value m3_51688 = t100591.now();
{
(void)({ const Value t100592 = p_51683; ({ const Value t100593[] = {Value(((num(m3_51688) * 108.0) - 27.0)), Value((-46.0)), Value(54.0), Value(106.0), Value(7.0), TX(5716), TX(5717), Value(1.0)}; invoke(t100592, NM(488), SITE(66452), t100593, uint32_t(8)); }); });
{ double i_51689 = 0.0;
for (; (i_51689 < 3.0); (i_51689 = (i_51689 + 1.0))) {
{
double Y_51690 = ((-30.0) + (i_51689 * 37.0));
(void)({ const Value t100595 = p_51683; ({ const Value t100596[] = {Value(((num(m3_51688) * 141.0) - 6.0)), Value((Y_51690 - 11.0)), Value(12.0), Value(22.0), Value(4.0), ({ const Value t100597 = p_51683; ({ const Value t100598[] = {Value(((num(m3_51688) * 141.0) - 6.0)), Value(0.0), Value(((num(m3_51688) * 141.0) + 6.0)), Value(0.0), TX(5718), TX(5719), TX(4536)}; invoke(t100597, NM(335), SITE(66453), t100598, uint32_t(7)); }); }), TX(5720), Value(0.8)}; invoke(t100595, NM(488), SITE(66454), t100596, uint32_t(8)); }); });
(void)({ const Value t100599 = p_51683; ({ const Value t100600[] = {Value((num(m3_51688) * 141.0)), Value(Y_51690), Value(5.4), TX(684)}; invoke(t100599, NM(349), SITE(66455), t100600, uint32_t(4)); }); });
(void)({ const Value t100601 = p_51683; ({ const Value t100602[] = {Value((num(m3_51688) * 141.0)), Value(Y_51690), Value(4.6), Value(1.0), TX(5721)}; invoke(t100601, NM(48), SITE(66456), t100602, uint32_t(5)); }); });
(void)({ const Value t100603 = p_51683; ({ const Value t100604[] = {TX(5719), Value(1.1), Value((num(m3_51688) * 141.0)), Value(Y_51690), Value(((num(m3_51688) * 141.0) + 2.0)), Value((Y_51690 - 3.6))}; invoke(t100603, NM(49), SITE(66457), t100604, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t100605 = p_51683; ({ const Value t100606[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(684)}; invoke(t100605, NM(349), SITE(66458), t100606, uint32_t(4)); }); });
{ double i_51691 = 0.0;
for (; (i_51691 < 150.0); (i_51691 = (i_51691 + 1.0))) {
{
double a2_51692 = ((i_51691 * num(TAU90_51388)) / 150.0); double c2_51693 = std::cos(a2_51692); double s2_51694 = std::sin(a2_51692);
(void)({ const Value t100608 = p_51683; ({ const Value t100609[] = {(truthy(Jmod(i_51691, 2.0)) ? TX(5722) : TX(5685)), Value(1.6), Value((c2_51693 * 92.0)), Value(((-2.0) + (s2_51694 * 92.0))), Value((c2_51693 * 96.4)), Value(((-2.0) + (s2_51694 * 96.4)))}; invoke(t100608, NM(49), SITE(66459), t100609, uint32_t(6)); }); });
}
} }
(void)({ const Value t100610 = p_51683; ({ const Value t100611[] = {Value(0.0), Value((-2.0)), Value(91.0), Value(1.2), TX(5723)}; invoke(t100610, NM(48), SITE(66460), t100611, uint32_t(5)); }); });
(void)({ const Value t100612 = p_51683; ({ const Value t100613[] = {Value(0.0), Value((-2.0)), Value(90.0), (truthy(get(x_51686, NM(44), SITE(66462))) ? ({ const Value t100614 = p_51683; ({ const Value t100615[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5527), TX(5724)}; invoke(t100614, NM(335), SITE(66461), t100615, uint32_t(6)); }); }) : TX(5725))}; invoke(t100612, NM(349), SITE(66463), t100613, uint32_t(4)); }); });
(void)({ const Value t100616 = p_51683; ({ const Value t100617[] = {Value(0.0), Value((-2.0)), Value(82.0), TX(837), TX(5726)}; invoke(t100616, NM(925), SITE(66464), t100617, uint32_t(5)); }); });
(void)({ const Value t100618 = p_51683; ({ const Value t100619[] = {S44_51684, get(S44_51684, NM(24), SITE(66465)), get(S44_51684, NM(130), SITE(66466)), Value(78.0), Value(3.4), TX(5727)}; invoke(t100618, NM(1121), SITE(66467), t100619, uint32_t(6)); }); });
(void)({ const Value t100620 = p_51683; ({ const Value t100621[] = {S44_51684, Value(79.0), made(SHAPE(1297), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W9_51687, TX(5728), W9_51687}), TX(5729)})}; invoke(t100620, NM(2748), SITE(66468), t100621, uint32_t(3)); }); });
(void)({ const Value t100622 = p_51683; ({ const Value t100623[] = {S44_51684, Value(60.0), Value(10.6), W9_51687, made(SHAPE(1314), {made(SHAPE(1271), {Value(0.8), Value(0.17), Value(0.35)}), TX(5649), Value(1000.0)})}; invoke(t100622, NM(2749), SITE(66469), t100623, uint32_t(5)); }); });
(void)({ const Value t100624 = p_51683; ({ const Value t100625[] = {TX(5532), Value(0.0), Value(21.0), Value(8.0), TX(5730), made(SHAPE(1315), {Value(700.0)})}; invoke(t100624, NM(440), SITE(66470), t100625, uint32_t(6)); }); });
(void)({ const Value t100626 = p_51683; ({ const Value t100627[] = {add(TX(5534), get(S44_51684, NM(2750), SITE(66471))), Value(0.0), Value(30.0), Value(6.6), TX(5728), made(SHAPE(186), {Value(5.4)})}; invoke(t100626, NM(440), SITE(66472), t100627, uint32_t(6)); }); });
return undefined;
}
// live 2023
Value w7208(const Call& c) { (void)c;   const Value U2_51389 = c.fn->held_()[0]; const Value oilT2_51382 = c.fn->held_()[1]; const Value water5_51383 = c.fn->held_()[2]; const Value fuel2_51384 = c.fn->held_()[3]; const Value clamp66_51380 = c.fn->held_()[4]; const Value num22_51387 = c.fn->held_()[5];  Value p_51695 = c[0]; Value S44_51696 = c[1]; Value D11_51697 = c[2]; Value v_51698 = c[3]; 
Value t_51699 = get(v_51698, NM(174), SITE(66473)); Value W9_51700 = TX(2781); Value dim15_51701 = TX(5731);
if (truthy(get(v_51698, NM(220), SITE(66474)))) {
{
(void)({ const Value t100638 = listed({listed({TX(5487), glue({Value(Jround(num(({ const Value t100628 = U2_51389; ({ const Value t100629[] = {TX(5297), ({ const Value t100630 = get(t_51699, NM(2544), SITE(66475)); !t100630.none() ? t100630 : Value(20.0); })}; invoke(t100628, NM(267), SITE(66476), t100629, uint32_t(2)); }); })))), TX(5395)}), ({ const Value t100631[] = {t_51699}; call(oilT2_51382, undefined, t100631, uint32_t(1)); })}), listed({TX(5495), glue({Value(Jround(num(({ const Value t100632 = U2_51389; ({ const Value t100633[] = {TX(5297), ({ const Value t100634 = get(t_51699, NM(2710), SITE(66477)); !t100634.none() ? t100634 : Value(20.0); })}; invoke(t100632, NM(267), SITE(66478), t100633, uint32_t(2)); }); })))), TX(5395)}), ({ const Value t100635[] = {t_51699}; call(water5_51383, undefined, t100635, uint32_t(1)); })}), listed({TX(5491), glue({Value(Jround((100.0 * num(({ const Value t100636[] = {t_51699, D11_51697}; call(fuel2_51384, undefined, t100636, uint32_t(2)); }))))), TX(5114)}), ({ const Value t100637[] = {t_51699, D11_51697}; call(fuel2_51384, undefined, t100637, uint32_t(2)); })})}); ({ const Value t100639[] = {Value(function(w7209, "", 2, {p_51695, dim15_51701, W9_51700, clamp66_51380}, 2))}; invoke(t100638, NM(21), SITE(66479), t100639, uint32_t(1)); }); });
(void)({ const Value t100640 = p_51695; ({ const Value t100641[] = {TX(5732), Value(115.5), Value((-32.0)), Value(7.0), dim15_51701, made(SHAPE(1316), {Value(32.0), Value(9.0)})}; invoke(t100640, NM(440), SITE(66480), t100641, uint32_t(6)); }); });
}
}
(void)({ const Value t100642 = p_51695; ({ const Value t100643[] = {get(v_51698, NM(38), SITE(66481)), Value(115.5), Value((-14.0)), Value(19.0), ({ const Value t100644 = v_51698; ({ const Value t100645[] = {W9_51700, TX(5733)}; invoke(t100644, NM(190), SITE(66482), t100645, uint32_t(2)); }); }), made(SHAPE(1317), {Value(0.74), Value(0.15), Value(0.35), Value(26.0)})}; invoke(t100642, NM(2747), SITE(66483), t100643, uint32_t(6)); }); });
(void)({ const Value t100646[] = {p_51695, get(v_51698, NM(1119), SITE(66484)), Value(115.5), Value(27.0), Value(17.0), W9_51700, Value(32.0)}; call(num22_51387, undefined, t100646, uint32_t(7)); });
(void)({ const Value t100647 = p_51695; ({ const Value t100648[] = {get(v_51698, NM(2755), SITE(66485)), Value(115.5), Value(42.0), Value(7.0), dim15_51701, made(SHAPE(1303), {Value(1.0), Value(32.0)})}; invoke(t100647, NM(39), SITE(66486), t100648, uint32_t(6)); }); });
(void)({ const Value t100649 = p_51695; ({ const Value t100650[] = {Value(0.0), Value((-2.0)), ({ const Value t100651 = p_51695; ({ const Value t100652[] = {S44_51696, get(v_51698, NM(0), SITE(66487))}; invoke(t100651, NM(1510), SITE(66488), t100652, uint32_t(2)); }); }), TX(5537), Value(77.0), Value(5.0), ({ const Value t100653 = p_51695; ({ const Value t100654[] = {Value(0.0), Value((-4.0)), Value(0.0), Value(4.0), TX(309), TX(5734)}; invoke(t100653, NM(335), SITE(66489), t100654, uint32_t(6)); }); }), Value(13.0)}; invoke(t100649, NM(1520), SITE(66490), t100650, uint32_t(8)); }); });
(void)({ const Value t100655 = p_51695; ({ const Value t100656[] = {Value(0.0), Value((-2.0)), Value(7.4), TX(5735)}; invoke(t100655, NM(349), SITE(66491), t100656, uint32_t(4)); }); });
(void)({ const Value t100657 = p_51695; ({ const Value t100658[] = {Value(0.0), Value((-2.0)), Value(7.4), Value(1.0), TX(5736)}; invoke(t100657, NM(48), SITE(66492), t100658, uint32_t(5)); }); });
return undefined;
}
// back 2884
Value w7275(const Call& c) { (void)c; Value self = c.self;  const Value U2_51389 = c.fn->held_()[0]; const Value clk2_51378 = c.fn->held_()[1]; const Value SANS3_51392 = c.fn->held_()[2];  Value p_52203 = c[0]; Value S44_52204 = c[1]; Value D11_52205 = c[2]; 
Value Y_52206 = TX(5959); Value A3_52207 = TX(5960); Value W9_52208 = TX(2684);
(void)({ const Value t101899 = p_52203; ({ const Value t101900[] = {Value((-181.0)), Value((-99.0)), Value(362.0), Value(198.0), Value(7.0), ({ const Value t101901 = p_52203; ({ const Value t101902[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5694), TX(5961), TX(5962)}; invoke(t101901, NM(335), SITE(67219), t101902, uint32_t(7)); }); }), TX(5595), Value(1.2)}; invoke(t101899, NM(488), SITE(67220), t101900, uint32_t(8)); }); });
for (Walk t101903(listed({listed({Value((-172.0)), Value((-90.0))}), listed({Value(172.0), Value((-90.0))}), listed({Value((-172.0)), Value(90.0)}), listed({Value(172.0), Value(90.0)}), listed({Value((-44.0)), Value((-91.0))})})); t101903.next();) { const Value t101904 = listOf(t101903.now()); Value a2_52215 = element(t101904, 0.0); Value b_52216 = element(t101904, 1.0);
(void)({ const Value t101905 = p_52203; ({ const Value t101906[] = {a2_52215, b_52216, Value(3.8), add(a2_52215, b_52216)}; invoke(t101905, NM(2759), SITE(67221), t101906, uint32_t(4)); }); });
}
(void)({ const Value t101907 = p_52203; ({ const Value t101908[] = {Value(76.0), Value(2.0), Value(95.0), ({ const Value t101909 = p_52203; ({ const Value t101910[] = {Value(0.0), Value((-93.0)), Value(0.0), Value(97.0), TX(5963), TX(5645)}; invoke(t101909, NM(335), SITE(67222), t101910, uint32_t(6)); }); })}; invoke(t101907, NM(349), SITE(67223), t101908, uint32_t(4)); }); });
(void)({ const Value t101911 = p_52203; ({ const Value t101912[] = {Value(76.0), Value(2.0), Value(91.0), TX(5604)}; invoke(t101911, NM(349), SITE(67224), t101912, uint32_t(4)); }); });
(void)({ const Value t101913 = p_52203; ({ const Value t101914[] = {Value(76.0), Value(2.0), Value(88.0), TX(5519), TX(5890)}; invoke(t101913, NM(925), SITE(67225), t101914, uint32_t(5)); }); });
(void)({ const Value t101915 = p_52203; ({ const Value t101916[] = {S44_52204, get(S44_52204, NM(24), SITE(67226)), get(S44_52204, NM(130), SITE(67227)), Value(84.0), Value(5.0), TX(5964)}; invoke(t101915, NM(1121), SITE(67228), t101916, uint32_t(6)); }); });
(void)({ const Value t101917 = p_52203; ({ const Value t101918[] = {S44_52204, Value(84.0), made(SHAPE(1326), {listed({Value(13.0), Value(8.0), Value(4.5)}), listed({Value(3.4), Value(1.8), Value(1.0)}), listed({Y_52206, Y_52206, TX(5965)}), Value(5.0), TX(5795)})}; invoke(t101917, NM(2748), SITE(67229), t101918, uint32_t(3)); }); });
(void)({ const Value t101919 = p_52203; ({ const Value t101920[] = {S44_52204, Value(60.0), Value(17.0), Y_52206, made(SHAPE(1298), {made(SHAPE(1271), {Value(0.56), Value(0.14), Value(1.0)}), TX(5892)})}; invoke(t101919, NM(2749), SITE(67230), t101920, uint32_t(5)); }); });
(void)({ const Value t101921 = p_52203; ({ const Value t101922[] = {add(TX(5584), get(S44_52204, NM(2750), SITE(67231))), Value(76.0), Value((-26.0)), Value(7.0), TX(5966), made(SHAPE(1301), {Value(54.0)})}; invoke(t101921, NM(440), SITE(67232), t101922, uint32_t(6)); }); });
(void)({ const Value t101923 = p_52203; ({ const Value t101924[] = {Value(82.0), Value(24.0), Value(62.0), Value(30.0), Value(2.4), TX(5967), TX(5968), Value(1.0)}; invoke(t101923, NM(154), SITE(67233), t101924, uint32_t(8)); }); });
if (!truthy(get(p_52203, NM(2349), SITE(67234)))) {
(void)({ const Value t101925 = p_52203; ({ const Value t101926[] = {get(U2_51389, NM(126), SITE(67235)), Value(100.0), Value(62.0), Value(6.4), TX(5969), made(SHAPE(186), {Value(5.0)})}; invoke(t101925, NM(440), SITE(67236), t101926, uint32_t(6)); }); });
}
(void)({ const Value t101927 = p_52203; ({ const Value t101928[] = {Value((-120.0)), Value((-30.0)), Value(57.0), ({ const Value t101929 = p_52203; ({ const Value t101930[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(27.0), TX(5963), TX(5645)}; invoke(t101929, NM(335), SITE(67237), t101930, uint32_t(6)); }); })}; invoke(t101927, NM(349), SITE(67238), t101928, uint32_t(4)); }); });
(void)({ const Value t101931 = p_52203; ({ const Value t101932[] = {Value((-120.0)), Value((-30.0)), Value(54.0), TX(5604)}; invoke(t101931, NM(349), SITE(67239), t101932, uint32_t(4)); }); });
(void)({ const Value t101933 = p_52203; ({ const Value t101934[] = {Value((-120.0)), Value((-30.0)), Value(52.0), TX(5519), TX(5890)}; invoke(t101933, NM(925), SITE(67240), t101934, uint32_t(5)); }); });
{ double k_52217 = 0.0;
for (; (k_52217 <= 20.0); (k_52217 = (k_52217 + 1.0))) {
{
Value w_52218 = ({ const Value t101936[] = {Value(((-60.0) + (12.0 * k_52217)))}; call(clk2_51378, undefined, t101936, uint32_t(1)); }); double c2_52219 = std::cos(num(w_52218)); double s2_52220 = std::sin(num(w_52218)); bool b_52221 = (Jmod(k_52217, 5.0) == 0.0);
(void)({ const Value t101937 = p_52203; ({ const Value t101938[] = {((k_52217 > 13.0) ? TX(5964) : A3_52207), Value((b_52221 ? 2.8 : 1.2)), Value(((-120.0) + (c2_52219 * 49.0))), Value(((-30.0) + (s2_52220 * 49.0))), Value(((-120.0) + (c2_52219 * (b_52221 ? 40.0 : 44.0)))), Value(((-30.0) + (s2_52220 * (b_52221 ? 40.0 : 44.0))))}; invoke(t101937, NM(49), SITE(67241), t101938, uint32_t(6)); }); });
if (b_52221) {
(void)({ const Value t101939 = p_52203; ({ const Value t101940[] = {({ Value t101941 = listed({TX(10), TX(5970), TX(4905), TX(5971), TX(5972)}); element(t101941, (k_52217 / 5.0)); }), Value(((-120.0) + (c2_52219 * 29.0))), Value(((-30.0) + (s2_52220 * 29.0))), Value(11.0), A3_52207, ({ Obj* t101942 = object(2); copyInto(t101942, SANS3_51392); t101942->put(NM(1961), Value(20.0)); Value{t101942}; })}; invoke(t101939, NM(2747), SITE(67242), t101940, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t101943 = p_52203; ({ const Value t101944[] = {TX(3365), Value((-138.0)), Value((-8.0)), Value(7.0), TX(5973)}; invoke(t101943, NM(440), SITE(67243), t101944, uint32_t(5)); }); });
for (Walk t101945(listed({listed({Value((-150.0)), Value(5.0), TX(5495)}), listed({Value((-92.0)), Value(5.0), TX(5974)})})); t101945.next();) { const Value t101946 = listOf(t101945.now()); Value x_52222 = element(t101946, 0.0); Value n3_52223 = element(t101946, 1.0); Value l_52224 = element(t101946, 2.0);
{
(void)({ const Value t101947 = p_52203; ({ const Value t101948[] = {x_52222, Value(62.0), Value(27.0), ({ const Value t101949 = p_52203; ({ const Value t101950[] = {Value(0.0), Value(35.0), Value(0.0), Value(89.0), TX(5963), TX(5645)}; invoke(t101949, NM(335), SITE(67244), t101950, uint32_t(6)); }); })}; invoke(t101947, NM(349), SITE(67245), t101948, uint32_t(4)); }); });
(void)({ const Value t101951 = p_52203; ({ const Value t101952[] = {x_52222, Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), made(SHAPE(1330), {n3_52223, l_52224, W9_52208, TX(5544), Value(0.8), Value(6.0), Value(0.56)})}; invoke(t101951, NM(589), SITE(67246), t101952, uint32_t(6)); }); });
}
}
(void)({ const Value t101953 = p_52203; ({ const Value t101954[] = {Value((-64.0)), Value((-74.0)), Value(40.0), Value(24.0), Value(2.0), TX(5967), TX(5968), Value(1.0)}; invoke(t101953, NM(488), SITE(67247), t101954, uint32_t(8)); }); });
(void)f7276(TX(5975), Value((-44.0)), Value((-42.0)), 38.0, p_52203);
for (Walk t101955(get(self, NM(207), SITE(67248))); t101955.next();) { const Value t101956 = listOf(t101955.now()); Value x_52225 = element(t101956, 0.0); Value y_52226 = element(t101956, 1.0); Value s2_52227 = element(t101956, 3.0);
(void)f7276(s2_52227, x_52225, add(y_52226, Value(15.4)), 38.0, p_52203);
}
(void)({ const Value t101957 = p_52203; ({ const Value t101958[] = {Value((-60.0)), Value(70.0), Value(32.0), Value(24.0), Value(2.0), TX(5967), TX(5968), Value(1.0)}; invoke(t101957, NM(488), SITE(67249), t101958, uint32_t(8)); }); });
return undefined;
}
// function 3115
Value w7295(const Call& c) { (void)c;   const Value p_52337 = c.fn->held_()[0];  const Value t102297 = listOf(c[0]); Value c2_52350 = element(t102297, 0.0); Value on14_52351 = element(t102297, 1.0); Value i_52352 = c[1]; 
return ({ const Value t102298 = p_52337; ({ const Value t102299[] = {Value(((-21.0) + (num(i_52352) * 11.0))), Value(62.0), Value(8.6), Value(7.0), Value(1.0), (truthy(on14_52351) ? c2_52350 : TX(5790))}; invoke(t102298, NM(488), SITE(67456), t102299, uint32_t(6)); }); });
}
// function 3277
Value w7309(const Call& c) { (void)c;   const Value clk2_51378 = c.fn->held_()[0]; const Value p_52439 = c.fn->held_()[1]; const Value W9_52442 = c.fn->held_()[2];  const Value t102528 = listOf(c[0]); Value X_52448 = element(t102528, 0.0); Value y_52449 = element(t102528, 1.0); Value d_52450 = element(t102528, 2.0); Value a2_52451 = element(t102528, 3.0); Value b_52452 = element(t102528, 4.0); Value i_52453 = c[1]; 
{ double k_52454 = 0.0;
for (; (k_52454 <= 4.0); (k_52454 = (k_52454 + 1.0))) {
{
Value w_52455 = ({ const Value t102530[] = {Value((num(d_52450) * ((-52.0) + (20.0 * k_52454))))}; call(clk2_51378, undefined, t102530, uint32_t(1)); }); double c2_52456 = std::cos(num(w_52455)); double s2_52457 = std::sin(num(w_52455));
(void)({ const Value t102531 = p_52439; ({ const Value t102532[] = {((truthy(i_52453) ? (k_52454 == 4.0) : (k_52454 == 0.0)) ? TX(5839) : W9_52442), Value((truthy(Jmod(k_52454, 2.0)) ? 1.0 : 2.0)), add(X_52448, Value((c2_52456 * 20.5))), add(y_52449, Value((s2_52457 * 20.5))), add(X_52448, Value((c2_52456 * 15.8))), add(y_52449, Value((s2_52457 * 15.8)))}; invoke(t102531, NM(49), SITE(67574), t102532, uint32_t(6)); }); });
}
} }
(void)({ const Value t102533 = p_52439; ({ const Value t102534[] = {a2_52451, Value((num(X_52448) - (num(d_52450) * 11.0))), add(y_52449, Value(6.0)), Value(6.4), W9_52442, made(SHAPE(186), {Value(5.0)})}; invoke(t102533, NM(440), SITE(67575), t102534, uint32_t(6)); }); });
(void)({ const Value t102535 = p_52439; ({ const Value t102536[] = {b_52452, add(X_52448, Value((num(d_52450) * 11.0))), add(y_52449, Value(6.0)), Value(6.4), W9_52442, made(SHAPE(186), {Value(5.0)})}; invoke(t102535, NM(440), SITE(67576), t102536, uint32_t(6)); }); });
return undefined;
}
// disc 4612
Value w7385(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52958 = c[0]; Value py2_52959 = c[1]; Value r4_52960 = c[2]; Value c2_52961 = c[3]; 
if (truthy(({ const Value t103560 = self; ({ const Value t103561[] = {px3_52958, py2_52959}; invoke(t103560, NM(1144), SITE(68207), t103561, uint32_t(2)); }); }))) {
return undefined;
}
Value x_52962 = get(self, NM(7), SITE(68208));
(void)({ const Value t103562 = c2_52961; set(x_52962, NM(27), t103562, SITE(68209)); t103562; });
(void)({ const Value t103563 = x_52962; invoke(t103563, NM(119), SITE(68210), nullptr, uint32_t(0)); });
(void)({ const Value t103564 = x_52962; ({ const Value t103565[] = {px3_52958, py2_52959, r4_52960, Value(0.0), Value(G.TAU2_135)}; invoke(t103564, NM(275), SITE(68211), t103565, uint32_t(5)); }); });
(void)({ const Value t103566 = x_52962; invoke(t103566, NM(204), SITE(68212), nullptr, uint32_t(0)); });
return undefined;
}
// live 6124
Value w7530(const Call& c) { Globals& G = *now_; (void)c;     Value p_53741 = c[0]; Value S44_53742 = c[1]; Value D11_53743 = c[2]; Value v_53744 = c[3]; 
Value s2_53745 = ({ const Value t105807 = Value(toStr(get(v_53744, NM(1119), SITE(69646)))); ({ const Value t105808[] = {Value(3.0), TX(10)}; invoke(t105807, NM(1203), SITE(69647), t105808, uint32_t(2)); }); });
if (truthy(get(p_53741, NM(549), SITE(69648)))) {
(void)({ const Value t105809 = p_53741; ({ const Value t105810[] = {Value((-35.4)), Value(14.6), Value(15.8), Value(17.8), TX(6401)}; invoke(t105809, NM(120), SITE(69649), t105810, uint32_t(5)); }); });
}
(void)({ const Value t105811 = p_53741; ({ const Value t105812[] = {get(v_53744, NM(38), SITE(69650)), Value((-27.5)), Value(23.5), Value(13.0), (truthy(get(p_53741, NM(549), SITE(69653))) ? ({ const Value t105813 = v_53744; ({ const Value t105814[] = {TX(6492), TX(6501)}; invoke(t105813, NM(190), SITE(69651), t105814, uint32_t(2)); }); }) : ({ const Value t105815 = v_53744; ({ const Value t105816[] = {TX(6502), TX(6503)}; invoke(t105815, NM(190), SITE(69652), t105816, uint32_t(2)); }); })), ({ Obj* t105817 = object(2); copyInto(t105817, G.SANS_166); t105817->put(NM(1961), Value(14.0)); Value{t105817}; })}; invoke(t105811, NM(2747), SITE(69654), t105812, uint32_t(6)); }); });
(void)({ const Value t105818 = p_53741; ({ const Value t105819[] = {(truthy(get(p_53741, NM(2349), SITE(69655))) ? TX(2) : s2_53745), Value(11.5), Value(23.5), Value(13.0), TX(6492), ({ Obj* t105820 = object(3); copyInto(t105820, G.SANS_166); t105820->put(NM(359), Value(0.42)); t105820->put(NM(1961), Value(39.0)); Value{t105820}; })}; invoke(t105818, NM(2747), SITE(69656), t105819, uint32_t(6)); }); });
(void)({ const Value t105821 = p_53741; ({ const Value t105822[] = {get(v_53744, NM(2755), SITE(69657)), Value(9.0), Value(39.0), Value(6.4), TX(6497), made(SHAPE(1303), {Value(1.0), Value(40.0)})}; invoke(t105821, NM(39), SITE(69658), t105822, uint32_t(6)); }); });
(void)({ const Value t105823 = p_53741; ({ const Value t105824[] = {Value(0.0), Value(0.0), ({ const Value t105825 = p_53741; ({ const Value t105826[] = {S44_53742, get(v_53744, NM(0), SITE(69659))}; invoke(t105825, NM(1510), SITE(69660), t105826, uint32_t(2)); }); }), TX(1392), Value(78.0), Value(3.8), TX(6504), Value(12.0)}; invoke(t105823, NM(1520), SITE(69661), t105824, uint32_t(8)); }); });
(void)({ const Value t105827 = p_53741; ({ const Value t105828[] = {Value(0.0), Value(0.0), Value(10.0), ({ const Value t105829 = p_53741; ({ const Value t105830[] = {Value(0.0), Value(0.0), Value(10.0)}; invoke(t105829, NM(312), SITE(69662), t105830, uint32_t(3)); }); })}; invoke(t105827, NM(349), SITE(69663), t105828, uint32_t(4)); }); });
return undefined;
}
// back 6271
Value w7549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53807 = c[0]; Value S44_53808 = c[1]; Value D11_53809 = c[2]; 
(void)({ const Value t105995 = p_53807; ({ const Value t105996[] = {Value((-146.0)), Value((-99.0)), Value(292.0), Value(198.0), Value(34.0), ({ const Value t105997 = p_53807; ({ const Value t105998[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(6531), TX(6532), TX(6533)}; invoke(t105997, NM(335), SITE(69787), t105998, uint32_t(7)); }); }), TX(6534), Value(1.4)}; invoke(t105995, NM(488), SITE(69788), t105996, uint32_t(8)); }); });

(void)f7550(Value((-62.0)), Value(4.0), Value(76.0), p_53807);
for (Walk t105999(get(self, NM(552), SITE(69789))); t105999.next();) { const Value t106000 = listOf(t105999.now()); Value x_53814 = element(t106000, 0.0); Value y_53815 = element(t106000, 1.0); Value r4_53816 = element(t106000, 2.0);
(void)f7550(x_53814, y_53815, r4_53816, p_53807);
}
(void)({ const Value t106001 = p_53807; ({ const Value t106002[] = {S44_53808, Value(72.0), made(SHAPE(1297), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(6535), TX(6535), TX(6536)}), TX(6537)})}; invoke(t106001, NM(2748), SITE(69790), t106002, uint32_t(3)); }); });
(void)({ const Value t106003 = p_53807; ({ const Value t106004[] = {S44_53808, get(S44_53808, NM(24), SITE(69791)), get(S44_53808, NM(130), SITE(69792)), Value(73.0), Value(2.6), TX(6537)}; invoke(t106003, NM(1121), SITE(69793), t106004, uint32_t(6)); }); });
(void)({ const Value t106005 = p_53807; ({ const Value t106006[] = {S44_53808, Value(51.0), Value(13.0), TX(6535), made(SHAPE(1298), {G.TALL_164, TX(6089)})}; invoke(t106005, NM(2749), SITE(69794), t106006, uint32_t(5)); }); });
(void)({ const Value t106007 = p_53807; ({ const Value t106008[] = {add(TX(5650), get(S44_53808, NM(2750), SITE(69795))), Value((-62.0)), Value(34.0), Value(8.0), TX(6538)}; invoke(t106007, NM(440), SITE(69796), t106008, uint32_t(5)); }); });
for (Walk t106009(listed({listed({Value(0.0), TX(5609)}), listed({Value(1.0), TX(5607)}), listed({Value(5.0), TX(5652)})})); t106009.next();) { const Value t106010 = listOf(t106009.now()); Value i_53817 = element(t106010, 0.0); Value n3_53818 = element(t106010, 1.0);
(void)({ const Value t106011 = p_53807; ({ Arr* t106012 = array(4); spread(t106012, element(get(self, NM(552), SITE(69797)), i_53817)); t106012->push(Value((-120.0))); t106012->push(Value(120.0)); t106012->push(made(SHAPE(1330), {Value(4.0), n3_53818, TX(6535), TX(6539), Value(0.8), Value(7.6), Value(0.58)})); const Value t106012r = invoke(t106011, NM(589), SITE(69798), t106012->a, uint32_t(t106012->n)); keep(t106012); t106012r; }); });
}
(void)({ const Value t106013 = p_53807; ({ const Value t106014[] = {Value(118.0), Value((-20.0)), Value(12.0), Value(12.0), Value(2.0), TX(4279), TX(6540)}; invoke(t106013, NM(488), SITE(69799), t106014, uint32_t(7)); }); });
return undefined;
}
// T 6531
Value w7580(const Call& c) { (void)c;     Value f3_53935 = c[0]; 
return Value(((-8.0) - (16.0 * num(f3_53935))));
}
// alarms 7368
Value w7660(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54362 = c[0]; Value t_54363 = c[1]; Value l_54364 = c[2]; Value y_54365 = c[3]; Value w_54366 = c[4]; 
if (!less(get(t_54363, NM(449), SITE(71149)), Value(0.0), 1)) {
return undefined;
}
Value race2_54367 = get(G.EYE_113, NM(654), SITE(71150)); Value seen4_54368 = ((equal(get(G.HUD_71, NM(474), SITE(71153)), Value(1.0)) && !truthy(race2_54367)) ? ({ const Value t107588 = ({ const Value t107587[] = {get(self, NM(1146), SITE(71151)), Value(0.0)}; call(G.suits_87, undefined, t107587, uint32_t(2)); }); ({ const Value t107589[] = {Value(function(w7661, "", 1, {}, 2))}; invoke(t107588, NM(16), SITE(71152), t107589, uint32_t(1)); }); }) : Value(array()));
(void)({ const Value t107591 = ({ const Value t107590[] = {Value(12.0), Value(700.0)}; call(G.F_31, undefined, t107590, uint32_t(2)); }); set(x_54362, NM(26), t107591, SITE(71154)); t107591; });
(void)({ const Value t107592 = TX(13); set(x_54362, NM(31), t107592, SITE(71155)); t107592; });
(void)({ const Value t107593 = TX(2630); set(x_54362, NM(1897), t107593, SITE(71156)); t107593; });
Value X_54369 = l_54364;
for (Walk t107594(listed({listed({TX(4147), Value(((!truthy(({ const Value t107596 = G.DRY_5; ({ const Value t107597[] = {get(get(self, NM(1146), SITE(71157)), NM(532), SITE(71158))}; invoke(t107596, NM(84), SITE(71159), t107597, uint32_t(1)); }); })) && (less(get(t_54363, NM(2711), SITE(71160)), Value(0.7), 0) || less(get(t_54363, NM(2544), SITE(71161)), Value(135.0), 1))) && !truthy(({ const Value t107598 = seen4_54368; ({ const Value t107599[] = {(less(get(t_54363, NM(2711), SITE(71162)), Value(0.7), 0) ? TX(5415) : TX(5413))}; invoke(t107598, NM(443), SITE(71163), t107599, uint32_t(1)); }); })))), get(G.C_30, NM(24), SITE(71164))}), listed({TX(5492), Value(((!truthy(({ const Value t107600 = G.AIR_4; ({ const Value t107601[] = {get(get(self, NM(1146), SITE(71165)), NM(532), SITE(71166))}; invoke(t107600, NM(84), SITE(71167), t107601, uint32_t(1)); }); })) && less(get(t_54363, NM(2710), SITE(71168)), Value(108.0), 1)) && !truthy(({ const Value t107602 = seen4_54368; ({ const Value t107603[] = {TX(5417)}; invoke(t107602, NM(443), SITE(71169), t107603, uint32_t(1)); }); })))), get(G.C_30, NM(24), SITE(71170))}), listed({TX(6666), Value(less(get(t_54363, NM(1520), SITE(71171)), Value(0.05), 1)), get(G.C_30, NM(24), SITE(71172))}), listed({TX(6696), Value(!truthy(get(t_54363, NM(2543), SITE(71173)))), get(G.C_30, NM(24), SITE(71174))}), listed({TX(6668), Value(less(get(t_54363, NM(1845), SITE(71175)), Value(60.0), 0)), get(G.C_30, NM(32), SITE(71176))}), listed({TX(6697), Value(less(get(t_54363, NM(2544), SITE(71177)), Value(50.0), 0)), get(G.C_30, NM(1119), SITE(71178))}), listed({TX(5491), ({ const Value t107604 = race2_54367; !truthy(t107604) ? t107604 : get(t_54363, NM(2712), SITE(71179)); }), get(G.C_30, NM(32), SITE(71180))})})); t107594.next();) { const Value t107595 = listOf(t107594.now()); Value s2_54371 = element(t107595, 0.0); Value on14_54372 = element(t107595, 1.0); Value c2_54373 = element(t107595, 2.0);
{
if (!truthy(on14_54372)) {
continue;
}
Value W9_54374 = get(({ const Value t107605 = x_54362; ({ const Value t107606[] = {s2_54371}; invoke(t107605, NM(28), SITE(71181), t107606, uint32_t(1)); }); }), NM(29), SITE(71182));
if (({ Value t107607 = add(X_54369, W9_54374); less(t107607, add(l_54364, w_54366), 1); })) {
continue;
}
(void)({ const Value t107608 = (equal(c2_54373, get(G.C_30, NM(24), SITE(71183))) ? G.BLUSH_56 : c2_54373); set(x_54362, NM(27), t107608, SITE(71184)); t107608; });
(void)({ const Value t107609[] = {x_54362, s2_54371, X_54369, y_54365, Value(2.0)}; call(G.ink_55, undefined, t107609, uint32_t(5)); });
(void)(X_54369 = ({ Value t107610 = X_54369; add(t107610, add(W9_54374, Value(7.0))); }));
}
}
return undefined;
}
// a2 7863
Value f7721(double f3_54625) { Globals& G = *now_; 
return ({ const Value t108017[] = {({ const Value t108018[] = {Value((-140.0)), Value(140.0), ({ const Value t108019[] = {Value(f3_54625)}; call(G.clamp3_188, undefined, t108019, uint32_t(1)); })}; call(G.mix2_189, undefined, t108018, uint32_t(3)); })}; call(G.rad_190, undefined, t108017, uint32_t(1)); });
}
// function 8243
Value w7771(const Call& c) { (void)c;     Value c2_54805 = c[0]; 
return Value(((!truthy(get(c2_54805, NM(150), SITE(71977))) && less(get(c2_54805, NM(61), SITE(71978)), Value(2.6), 1)) && !equal(get(c2_54805, NM(152), SITE(71979)), TX(5439))));
}
// push 8691
Value w7829(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55085 = c[0]; 
(void)({ const Value t109195 = get(self, NM(866), SITE(72679)); ({ const Value t109196[] = {({ Obj* t109197 = object(3); t109197->put(NM(532), Value(({ const Value t109198 = self; const Value t109200 = get(t109198, NM(126), SITE(72680)); const double t109201 = (num(t109200) + 1.0); set(t109198, NM(126), Value(t109201), SITE(72681)); t109201; }))); t109197->put(NM(174), ({ const Value t109202 = global(NM(745), SITE(72682)); invoke(t109202, NM(219), SITE(72683), nullptr, uint32_t(0)); })); copyInto(t109197, o_55085); Value{t109197}; })}; invoke(t109195, NM(2), SITE(72684), t109196, uint32_t(1)); }); });
if (({ Value t109203 = lengthOf(get(self, NM(866), SITE(72685)), SITE(72686)); less(t109203, Value(G.MOST_241), 1); })) {
(void)({ const Value t109204 = get(self, NM(866), SITE(72687)); ({ const Value t109205[] = {Value(0.0), Value(({ Value t109206 = lengthOf(get(self, NM(866), SITE(72688)), SITE(72689)); (num(t109206) - G.MOST_241); }))}; invoke(t109204, NM(540), SITE(72690), t109205, uint32_t(2)); }); });
}
return undefined;
}
// at 8833
Value w7849(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t109429 = get(G.TICK_248, NM(2527), SITE(72920)); !t109429.none() ? t109429 : ({ const Value t109428 = global(NM(218), SITE(72921)); invoke(t109428, NM(219), SITE(72922), nullptr, uint32_t(0)); }); });
}
// function 8917
Value w7858(const Call& c) { (void)c;   const Value v_55173 = c.fn->held_()[0];  const Value t109497 = listOf(c[0]); Value w_55177 = element(t109497, 0.0); Value g_55178 = element(t109497, 1.0); Value i_55179 = c[1]; 
return listed({w_55177, element(v_55173, i_55179), g_55178});
}
// function 11123
Value w8053(const Call& c) { (void)c;   const Value K2_56207 = c.fn->held_()[0];  Value s2_56213 = c[0]; 
return ({ const Value t111338 = K2_56207; ({ const Value t111339[] = {listed({listed({Value(103.0), Value(70.0), Value((num(s2_56213) * 29.0)), Value(4.0), Value(4.0)}), listed({Value(108.0), Value(70.0), Value((num(s2_56213) * 29.0)), Value(4.0), Value(4.0)})}), TX(6923), Value(8.0), Value(1.0), Value(0.3)}; invoke(t111338, NM(496), SITE(74130), t111339, uint32_t(5)); }); });
}
// ears 11430
Value w8098(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56350 = c[0]; Value x_56351 = c[1]; Value y_56352 = c[2]; Value t111685 = c[3]; if (t111685.undef()) t111685 = Value(17.0); Value w_56353 = t111685; Value t111686 = c[4]; if (t111686.undef()) t111686 = Value(12.0); Value h4_56354 = t111686; Value t111687 = c[5]; if (t111687.undef()) t111687 = TX(119); Value col_56355 = t111687; Value t111688 = c[6]; if (t111688.undef()) t111688 = Value(false); Value back6_56356 = t111688; 
(void)({ const Value t111689 = P15_56350; ({ const Value t111690[] = {glue({TX(89), Value((num(x_56351) - 5.0)), TX(1), Value((num(y_56352) - (num(h4_56354) * 0.4))), TX(69), add(x_56351, Value(5.0)), TX(1), Value((num(y_56352) - (num(h4_56354) * 0.1)))}), Value(3.4), TX(119), Value(1.0)}; invoke(t111689, NM(128), SITE(74227), t111690, uint32_t(4)); }); });
Value d_56357 = ({ const Value t111691[] = {listed({add(x_56351, Value(2.0)), Value((num(y_56352) - (num(h4_56354) / 2.0))), Value(4.0)}), listed({add(x_56351, w_56353), Value(((num(y_56352) - (num(h4_56354) / 2.0)) + 1.0)), Value(4.0)}), listed({Value((num(add(x_56351, w_56353)) - 1.0)), add(y_56352, Value((num(h4_56354) / 2.0))), Value(4.0)}), listed({add(x_56351, Value(2.0)), Value((num(add(y_56352, Value((num(h4_56354) / 2.0)))) - 1.0)), Value(3.0)})}; call(G.pp_444, undefined, t111691, uint32_t(4)); });
(void)({ const Value t111692 = P15_56350; ({ const Value t111693[] = {d_56357, col_56355}; invoke(t111692, NM(129), SITE(74228), t111693, uint32_t(2)); }); });
(void)({ const Value t111694 = P15_56350; ({ const Value t111695[] = {d_56357, Value((num(y_56352) - (num(h4_56354) / 2.0))), add(y_56352, Value((num(h4_56354) / 2.0))), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t111694, NM(135), SITE(74229), t111695, uint32_t(4)); }); });
if (truthy(back6_56356)) {
(void)({ const Value t111696 = P15_56350; ({ const Value t111697[] = {({ const Value t111698[] = {listed({add(x_56351, Value(4.0)), Value(((num(y_56352) - (num(h4_56354) / 2.0)) + 2.0)), Value(2.0)}), listed({Value((num(add(x_56351, w_56353)) - 2.0)), Value(((num(y_56352) - (num(h4_56354) / 2.0)) + 2.6)), Value(2.0)}), listed({Value((num(add(x_56351, w_56353)) - 3.0)), Value((num(add(y_56352, Value((num(h4_56354) / 2.0)))) - 2.0)), Value(2.0)}), listed({add(x_56351, Value(4.0)), Value((num(add(y_56352, Value((num(h4_56354) / 2.0)))) - 2.6)), Value(2.0)})}; call(G.pp_444, undefined, t111698, uint32_t(4)); }), Value((num(y_56352) - (num(h4_56354) / 2.0))), add(y_56352, Value((num(h4_56354) / 2.0))), listed({listed({Value(0.0), listed({Value(74.0), Value(82.0), Value(86.0)})}), listed({Value(1.0), listed({Value(128.0), Value(142.0), Value(150.0)})})})}; invoke(t111696, NM(135), SITE(74230), t111697, uint32_t(4)); }); });
}
return undefined;
}
// line 11531
Value w8100(const Call& c) { (void)c;     Value P15_56362 = c[0]; Value l_56363 = restArgs(c, 1); 
for (Walk t111704(l_56363); t111704.next();) { Value d_56364 = t111704.now();
(void)({ const Value t111705 = P15_56362; ({ const Value t111706[] = {d_56364, Value(0.5), TX(123), Value(0.75)}; invoke(t111705, NM(128), SITE(74233), t111706, uint32_t(4)); }); });
}
return undefined;
}
// back 14497
Value w8324(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56895 = c[0]; 
(void)({ const Value t114709 = P15_56895; ({ const Value t114710[] = {({ const Value t114711[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx3_445, undefined, t114711, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.12), TX(92), Value(0.1)}), listed({Value(0.5), TX(70), Value(0.12)}), listed({Value(0.9), TX(70), Value(0.04)}), listed({Value(1.0), TX(70), Value(0.24)})})}; invoke(t114709, NM(131), SITE(75113), t114710, uint32_t(4)); }); });
(void)f117(P15_56895, 121.0, 132.0, 395.0, made(SHAPE(1420), {listed({Value(30.0), Value(74.0)})}));
{ double y_56896 = 150.0;
for (; (y_56896 < 390.0); (void)(y_56896 = (y_56896 + 22.0))) {
(void)({ const Value t114713 = P15_56895; ({ const Value t114714[] = {glue({TX(7074), Value(y_56896), TX(7075), Value((y_56896 - 3.0))}), Value(1.6), TX(119), Value(0.8)}; invoke(t114713, NM(128), SITE(75114), t114714, uint32_t(4)); }); });
} }
(void)f118(P15_56895, 128.0, undefined);
(void)({ const Value t114715[] = {P15_56895, Value(138.0)}; call(G.sheets_522, undefined, t114715, uint32_t(2)); });
(void)({ const Value t114716[] = {P15_56895, Value(118.0), Value(398.6)}; call(G.tops_524, undefined, t114716, uint32_t(3)); });
return undefined;
}
// nose 15457
Value w8386(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57098 = c[0]; 
(void)({ const Value t115975 = P15_57098; ({ const Value t115976[] = {({ const Value t115977[] = {({ const Value t115978[] = {listed({Value(42.0), Value(34.0)}), listed({Value(48.0), Value(37.0), Value(5.0)}), listed({Value(50.0), Value(56.0), Value(8.0)}), listed({Value(46.0), Value(84.0), Value(6.0)}), listed({Value(0.0), Value(87.0)})}; call(G.sec_448, undefined, t115978, uint32_t(5)); })}; call(G.shell_450, undefined, t115977, uint32_t(1)); }), TX(70), Value(0.34)}; invoke(t115975, NM(116), SITE(75592), t115976, uint32_t(3)); }); });
(void)({ const Value t115979 = P15_57098; ({ const Value t115980[] = {TX(7217), Value(3.6), TX(152), Value(1.0)}; invoke(t115979, NM(128), SITE(75593), t115980, uint32_t(4)); }); });
(void)({ const Value t115981[] = {P15_57098, Value(30.0), Value(12.0)}; call(G.tyre_546, undefined, t115981, uint32_t(3)); });
Value f3_57099 = ({ const Value t115982[] = {listed({Value((-13.0)), Value(58.0), Value(5.0)}), listed({Value(13.0), Value(58.0), Value(5.0)}), listed({Value(17.0), Value(84.0), Value(8.0)}), listed({Value(12.0), Value(104.0), Value(6.0)}), listed({Value((-12.0)), Value(104.0), Value(6.0)}), listed({Value((-17.0)), Value(84.0), Value(8.0)})}; call(G.pp_444, undefined, t115982, uint32_t(6)); });
(void)({ const Value t115983 = P15_57098; ({ const Value t115984[] = {f3_57099, TX(120)}; invoke(t115983, NM(116), SITE(75594), t115984, uint32_t(2)); }); });
(void)({ const Value t115985 = P15_57098; ({ const Value t115986[] = {f3_57099, Value(58.0), Value(104.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t115985, NM(127), SITE(75595), t115986, uint32_t(4)); }); });
(void)({ const Value t115987 = P15_57098; ({ const Value t115988[] = {f3_57099, Value(0.6), TX(123), Value(0.7)}; invoke(t115987, NM(117), SITE(75596), t115988, uint32_t(4)); }); });
(void)({ const Value t115989 = P15_57098; ({ const Value t115990[] = {({ const Value t115991[] = {Value(0.0), Value(82.0), Value(9.0), Value(6.0)}; call(G.ov3_446, undefined, t115991, uint32_t(4)); }), TX(70)}; invoke(t115989, NM(116), SITE(75597), t115990, uint32_t(2)); }); });
(void)({ const Value t115992 = P15_57098; ({ const Value t115993[] = {TX(117), ({ const Value t115994[] = {Value(1.0), Value(78.0), Value(8.0), Value(86.0), Value(3.0)}; call(G.bx3_445, undefined, t115994, uint32_t(5)); })}; invoke(t115992, NM(133), SITE(75598), t115993, uint32_t(2)); }); });
(void)({ const Value t115995 = P15_57098; ({ const Value t115996[] = {TX(143), ({ const Value t115997[] = {Value(19.0), Value(74.0), Value(3.4), Value(2.6)}; call(G.ov3_446, undefined, t115997, uint32_t(4)); })}; invoke(t115995, NM(133), SITE(75599), t115996, uint32_t(2)); }); });
(void)({ const Value t115998 = P15_57098; ({ const Value t115999[] = {TX(7218), Value(3.0), TX(119), Value(1.0)}; invoke(t115998, NM(117), SITE(75600), t115999, uint32_t(4)); }); });
if (!truthy(get(get(P15_57098, NM(171), SITE(75601)), NM(172), SITE(75602)))) {
{
(void)({ const Value t116000 = P15_57098; ({ const Value t116001[] = {TX(7219), Value(8.4), listed({Value(92.0), Value(124.0), Value(122.0)}), Value(1.0)}; invoke(t116000, NM(128), SITE(75603), t116001, uint32_t(4)); }); });
(void)({ const Value t116002 = P15_57098; ({ const Value t116003[] = {({ const Value t116004[] = {Value(28.0), Value(106.0), Value(4.4)}; call(G.ov3_446, undefined, t116004, uint32_t(3)); }), listed({Value(150.0), Value(108.0), Value(84.0)})}; invoke(t116002, NM(129), SITE(75604), t116003, uint32_t(2)); }); });
}
}
return undefined;
}
// nose 15494
Value w8388(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57101 = c[0]; 
(void)({ Value t116030 = listed({Value(98.0), Value(74.0), Value(150.0), Value(44.0), Value(14.0), Value((-2.0)), Value(2.0)}); f115(P15_57101, t116030, made(SHAPE(11), {Value(0.0), Value(2.6)})); });
Value d_57102 = ({ const Value t116031[] = {Value(62.0), Value(86.0), Value(72.0), Value(84.0), Value(4.0), Value((-1.0)), Value((-1.0))}; call(G.pan_447, undefined, t116031, uint32_t(7)); });
(void)({ const Value t116032 = P15_57101; ({ const Value t116033[] = {d_57102, listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t116032, NM(116), SITE(75611), t116033, uint32_t(2)); }); });
(void)({ const Value t116034[] = {P15_57101, TX(117), ({ const Value t116035[] = {Value(44.0), Value(63.6), Value(82.0), Value(69.6), Value(3.0)}; call(G.bx3_445, undefined, t116035, uint32_t(5)); })}; call(G.strip_564, undefined, t116034, uint32_t(3)); });
(void)({ const Value t116036[] = {P15_57101, TX(143), ({ const Value t116037[] = {Value(83.0), Value(72.0), Value(90.0), Value(76.0), Value(1.6)}; call(G.bx3_445, undefined, t116037, uint32_t(5)); })}; call(G.strip_564, undefined, t116036, uint32_t(3)); });
(void)({ const Value t116038[] = {P15_57101, Value(25.0), Value(48.0), TX(129), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump_7266, undefined, t116038, uint32_t(7)); });
(void)({ const Value t116039 = P15_57101; ({ const Value t116040[] = {({ const Value t116041[] = {Value((-14.0)), Value(52.0), Value(14.0), Value(56.0), Value(2.0)}; call(G.bx3_445, undefined, t116041, uint32_t(5)); }), TX(165)}; invoke(t116039, NM(116), SITE(75612), t116040, uint32_t(2)); }); });
(void)({ const Value t116042 = P15_57101; ({ const Value t116043[] = {({ const Value t116044[] = {Value(0.0), Value(67.0), Value(4.0)}; call(G.ov3_446, undefined, t116044, uint32_t(3)); }), TX(119)}; invoke(t116042, NM(116), SITE(75613), t116043, uint32_t(2)); }); });
(void)({ const Value t116045 = P15_57101; ({ const Value t116046[] = {({ const Value t116047[] = {Value(0.0), Value(67.0), Value(2.4)}; call(G.ov3_446, undefined, t116047, uint32_t(3)); }), listed({Value(70.0), Value(110.0), Value(120.0)})}; invoke(t116045, NM(116), SITE(75614), t116046, uint32_t(2)); }); });
return undefined;
}
// s 16253
Value w8460(const Call& c) { Globals& G = *now_; (void)c;     Value t_57244 = c[0]; 
return ({ const Value t116761[] = {t_57244, Value(function(w8461, "", 0, {t_57244}, 2))}; call(G.memo_573, undefined, t116761, uint32_t(2)); });
}
// front 18223
Value w8528(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57741 = c[0]; 
Value B14_57742 = ({ const Value t120810[] = {G.S4_593, TX(8075)}; call(G.hull_578, undefined, t120810, uint32_t(2)); });
(void)({ const Value t120811 = P15_57741; ({ const Value t120812[] = {Value(82.6), Value(36.2), Value(27.5)}; invoke(t120811, NM(150), SITE(77231), t120812, uint32_t(3)); }); });
(void)({ const Value t120813 = P15_57741; ({ const Value t120814[] = {({ const Value t120815[] = {TX(8076)}; call(G.m_577, undefined, t120815, uint32_t(1)); }), TX(70)}; invoke(t120813, NM(116), SITE(77232), t120814, uint32_t(2)); }); });
(void)({ const Value t120816 = P15_57741; ({ const Value t120817[] = {B14_57742}; invoke(t120816, NM(116), SITE(77233), t120817, uint32_t(1)); }); });
(void)({ const Value t120818[] = {P15_57741, B14_57742, Value(197.0), Value(127.6), Value(18.0), Value(60.0)}; call(G.round3_581, undefined, t120818, uint32_t(6)); });
(void)({ const Value t120819 = P15_57741; ({ const Value t120820[] = {({ const Value t120821[] = {TX(8077)}; call(G.s_576, undefined, t120821, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120819, NM(128), SITE(77234), t120820, uint32_t(4)); }); });
(void)({ const Value t120822 = P15_57741; ({ const Value t120823[] = {({ const Value t120824[] = {TX(8078)}; call(G.m_577, undefined, t120824, uint32_t(1)); }), TX(70)}; invoke(t120822, NM(116), SITE(77235), t120823, uint32_t(2)); }); });
(void)({ const Value t120825 = P15_57741; ({ const Value t120826[] = {({ const Value t120827[] = {TX(8079)}; call(G.m_577, undefined, t120827, uint32_t(1)); }), Value(93.0), Value(123.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t120825, NM(127), SITE(77236), t120826, uint32_t(4)); }); });
(void)({ const Value t120828 = P15_57741; ({ const Value t120829[] = {({ const Value t120830[] = {TX(8080)}; call(G.s_576, undefined, t120830, uint32_t(1)); }), Value(0.7), TX(70), Value(1.0)}; invoke(t120828, NM(117), SITE(77237), t120829, uint32_t(4)); }); });
(void)({ const Value t120831 = P15_57741; ({ const Value t120832[] = {({ const Value t120833[] = {TX(8081)}; call(G.s_576, undefined, t120833, uint32_t(1)); }), Value(0.8), TX(70), Value(1.0)}; invoke(t120831, NM(117), SITE(77238), t120832, uint32_t(4)); }); });
(void)({ const Value t120834 = P15_57741; ({ const Value t120835[] = {({ const Value t120836[] = {TX(8082)}; call(G.s_576, undefined, t120836, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t120834, NM(128), SITE(77239), t120835, uint32_t(4)); }); });
Value R6_57743 = ({ const Value t120837[] = {TX(8083)}; call(G.s_576, undefined, t120837, uint32_t(1)); });
(void)({ const Value t120838 = P15_57741; ({ const Value t120839[] = {({ const Value t120840[] = {TX(8084)}; call(G.s_576, undefined, t120840, uint32_t(1)); }), Value(1.4), TX(281), Value(1.0)}; invoke(t120838, NM(128), SITE(77240), t120839, uint32_t(4)); }); });
(void)({ const Value t120841 = P15_57741; ({ const Value t120842[] = {R6_57743}; invoke(t120841, NM(129), SITE(77241), t120842, uint32_t(1)); }); });
(void)({ const Value t120843 = P15_57741; ({ const Value t120844[] = {R6_57743, Value(94.0), Value(104.4), listed({listed({Value(0.0), TX(1973), Value(0.55)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t120843, NM(135), SITE(77242), t120844, uint32_t(4)); }); });
(void)({ const Value t120845 = P15_57741; ({ const Value t120846[] = {R6_57743, Value(0.35), TX(123), Value(0.6)}; invoke(t120845, NM(128), SITE(77243), t120846, uint32_t(4)); }); });
Value K2_57744 = ({ const Value t120847[] = {TX(8085)}; call(G.m_577, undefined, t120847, uint32_t(1)); });
(void)({ const Value t120848 = P15_57741; ({ const Value t120849[] = {K2_57744, Value(60.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.35), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.36)})})}; invoke(t120848, NM(127), SITE(77244), t120849, uint32_t(4)); }); });
(void)({ const Value t120850 = P15_57741; ({ const Value t120851[] = {({ const Value t120852[] = {TX(8086)}; call(G.s_576, undefined, t120852, uint32_t(1)); }), Value(80.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.04)}), listed({Value(0.6), TX(281), Value(0.34)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t120850, NM(135), SITE(77245), t120851, uint32_t(4)); }); });
(void)({ const Value t120853 = P15_57741; ({ const Value t120854[] = {({ const Value t120855[] = {TX(8087)}; call(G.s_576, undefined, t120855, uint32_t(1)); }), Value(0.3), TX(123), Value(0.4)}; invoke(t120853, NM(128), SITE(77246), t120854, uint32_t(4)); }); });
(void)({ const Value t120856 = P15_57741; ({ const Value t120857[] = {({ const Value t120858[] = {TX(8088)}; call(G.s_576, undefined, t120858, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t120856, NM(117), SITE(77247), t120857, uint32_t(4)); }); });
(void)({ const Value t120859 = P15_57741; ({ const Value t120860[] = {TX(8089), Value(0.45), TX(123), Value(0.75)}; invoke(t120859, NM(128), SITE(77248), t120860, uint32_t(4)); }); });
(void)({ const Value t120861 = P15_57741; ({ const Value t120862[] = {({ const Value t120863[] = {TX(8090)}; call(G.s_576, undefined, t120863, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t120861, NM(128), SITE(77249), t120862, uint32_t(4)); }); });
(void)({ const Value t120864 = P15_57741; ({ const Value t120865[] = {({ const Value t120866[] = {TX(8091)}; call(G.s_576, undefined, t120866, uint32_t(1)); }), Value(70.0), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t120864, NM(135), SITE(77250), t120865, uint32_t(4)); }); });
(void)({ const Value t120867 = P15_57741; ({ const Value t120868[] = {({ const Value t120869[] = {TX(8092)}; call(G.m_577, undefined, t120869, uint32_t(1)); }), Value(48.0), Value(61.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.02)})})}; invoke(t120867, NM(127), SITE(77251), t120868, uint32_t(4)); }); });
Value A3_57745 = ({ const Value t120870[] = {TX(8093)}; call(G.s_576, undefined, t120870, uint32_t(1)); });
(void)({ const Value t120871 = P15_57741; ({ const Value t120872[] = {A3_57745, TX(70)}; invoke(t120871, NM(129), SITE(77252), t120872, uint32_t(2)); }); });
(void)({ const Value t120873 = P15_57741; ({ const Value t120874[] = {A3_57745, Value(64.0), Value(76.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(0.5), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t120873, NM(135), SITE(77253), t120874, uint32_t(4)); }); });
(void)({ const Value t120875 = P15_57741; ({ const Value t120876[] = {A3_57745, Value(0.4), TX(123), Value(0.7)}; invoke(t120875, NM(128), SITE(77254), t120876, uint32_t(4)); }); });
Value L5_57746 = ({ const Value t120877[] = {TX(8094)}; call(G.s_576, undefined, t120877, uint32_t(1)); });
(void)({ const Value t120878 = P15_57741; ({ const Value t120879[] = {L5_57746, listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t120878, NM(129), SITE(77255), t120879, uint32_t(2)); }); });
(void)({ const Value t120880 = P15_57741; ({ const Value t120881[] = {L5_57746, Value(52.0), Value(78.0), listed({listed({Value(0.0), listed({Value(150.0), Value(160.0), Value(167.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(107.0)}), Value(0.25)}), listed({Value(0.7), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(158.0)}), Value(0.4)})})}; invoke(t120880, NM(135), SITE(77256), t120881, uint32_t(4)); }); });
(void)({ const Value t120882 = P15_57741; ({ const Value t120883[] = {({ const Value t120884[] = {Value(75.6), Value(66.6), Value(5.2)}; call(G.ring_579, undefined, t120884, uint32_t(3)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t120882, NM(129), SITE(77257), t120883, uint32_t(2)); }); });
(void)({ const Value t120885 = P15_57741; ({ const Value t120886[] = {TX(117), ({ const Value t120887[] = {Value(75.6), Value(66.6), Value(4.4)}; call(G.ring_579, undefined, t120887, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(192.0)})}; invoke(t120885, NM(133), SITE(77258), t120886, uint32_t(3)); }); });
(void)({ const Value t120888 = P15_57741; ({ const Value t120889[] = {({ const Value t120890[] = {Value(75.6), Value(66.6), Value(2.6)}; call(G.ring_579, undefined, t120890, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(108.0), Value(115.0)}), Value(0.8)}; invoke(t120888, NM(128), SITE(77259), t120889, uint32_t(4)); }); });
{ double q2_57752 = 0.0;
for (; (q2_57752 < 3.0); (q2_57752 = (q2_57752 + 1.0))) {
(void)({ const Value t120892 = P15_57741; ({ const Value t120893[] = {({ const Value t120894[] = {Value((80.6 + (q2_57752 * 0.5))), Value((75.4 - (q2_57752 * 1.9))), Value(4.2), Value(1.0), Value(0.4)}; call(G.box3_580, undefined, t120894, uint32_t(5)); }), listed({Value(206.0), Value(214.0), Value(219.0)})}; invoke(t120892, NM(129), SITE(77260), t120893, uint32_t(2)); }); });
} }
(void)({ const Value t120895 = P15_57741; ({ const Value t120896[] = {TX(143), ({ const Value t120897[] = {TX(8095)}; call(G.s_576, undefined, t120897, uint32_t(1)); }), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t120895, NM(133), SITE(77261), t120896, uint32_t(3)); }); });
(void)({ const Value t120898 = P15_57741; ({ const Value t120899[] = {TX(7020), ({ const Value t120900[] = {TX(8096)}; call(G.s_576, undefined, t120900, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(167.0)})}; invoke(t120898, NM(133), SITE(77262), t120899, uint32_t(3)); }); });
(void)({ const Value t120901 = P15_57741; ({ const Value t120902[] = {L5_57746, Value(0.5), TX(123), Value(0.9)}; invoke(t120901, NM(128), SITE(77263), t120902, uint32_t(4)); }); });
Value M7_57747 = ({ const Value t120903[] = {TX(8097)}; call(G.m_577, undefined, t120903, uint32_t(1)); });
(void)({ const Value t120904 = P15_57741; ({ const Value t120905[] = {M7_57747, TX(70)}; invoke(t120904, NM(116), SITE(77264), t120905, uint32_t(2)); }); });
(void)({ const Value t120906 = P15_57741; ({ const Value t120907[] = {M7_57747, Value(0.5), TX(123), Value(0.8)}; invoke(t120906, NM(117), SITE(77265), t120907, uint32_t(4)); }); });
Value N8_57748 = ({ const Value t120908[] = {TX(8098)}; call(G.m_577, undefined, t120908, uint32_t(1)); });
(void)({ const Value t120909 = P15_57741; ({ const Value t120910[] = {N8_57748, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t120909, NM(116), SITE(77266), t120910, uint32_t(2)); }); });
{ double y_57753 = 26.2; double q2_57754 = 0.0;
for (; (y_57753 < 47.4); (void)(y_57753 = (y_57753 + 1.2)), (q2_57754 = (q2_57754 + 1.0))) {
{ double x_57755 = (Jmod(q2_57754, 2.0) * 1.1);
for (; (x_57755 < 60.0); (void)(x_57755 = (x_57755 + 2.2))) {
if ((x_57755 < 0.1)) {
(void)({ const Value t120913 = P15_57741; ({ const Value t120914[] = {glue({TX(8099), Value(y_57753), TX(127), Value((y_57753 + 0.5)), TX(8100), Value(y_57753), TX(127), Value((y_57753 - 0.5)), TX(91)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t120913, NM(116), SITE(77267), t120914, uint32_t(3)); }); });
} else {
if (({ double t120915 = x_57755; (t120915 < ((y_57753 < 32.0) ? (42.0 + ((y_57753 - 25.4) * 1.6)) : (52.6 + ((y_57753 - 32.0) * 0.52)))); })) {
(void)({ const Value t120916 = P15_57741; ({ const Value t120917[] = {glue({TX(89), Value((x_57755 - 0.9)), TX(1), Value(y_57753), TX(69), Value(x_57755), TX(1), Value((y_57753 + 0.5)), TX(69), Value((x_57755 + 0.9)), TX(1), Value(y_57753), TX(69), Value(x_57755), TX(1), Value((y_57753 - 0.5)), TX(91)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t120916, NM(129), SITE(77268), t120917, uint32_t(3)); }); });
}
}
} }
} }
(void)({ const Value t120918 = P15_57741; ({ const Value t120919[] = {({ const Value t120920[] = {TX(8101)}; call(G.s_576, undefined, t120920, uint32_t(1)); }), Value(0.6), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t120918, NM(117), SITE(77269), t120919, uint32_t(4)); }); });
Value T6_57749 = ({ const Value t120921[] = {TX(8102)}; call(G.s_576, undefined, t120921, uint32_t(1)); });
(void)({ const Value t120922 = P15_57741; ({ const Value t120923[] = {T6_57749, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t120922, NM(129), SITE(77270), t120923, uint32_t(2)); }); });
(void)({ const Value t120924 = P15_57741; ({ const Value t120925[] = {T6_57749, Value(20.0), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.4)})})}; invoke(t120924, NM(135), SITE(77271), t120925, uint32_t(4)); }); });
(void)({ const Value t120926 = P15_57741; ({ const Value t120927[] = {({ const Value t120928[] = {TX(8103)}; call(G.s_576, undefined, t120928, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t120926, NM(128), SITE(77272), t120927, uint32_t(4)); }); });
{ double y_57756 = 27.0; double q2_57757 = 0.0;
for (; (y_57756 < 46.6); (void)(y_57756 = (y_57756 + 1.2)), (q2_57757 = (q2_57757 + 1.0))) {
{ double x_57758 = (58.0 + (Jmod(q2_57757, 2.0) * 1.1));
for (; (x_57758 < 74.0); (void)(x_57758 = (x_57758 + 2.2))) {
if ((({ double t120931 = x_57758; (t120931 > (57.6 + ((y_57756 - 27.0) * 0.42))); }) && ({ double t120932 = x_57758; (t120932 < (66.6 + ((y_57756 - 26.0) * 0.44))); }))) {
(void)({ const Value t120933 = P15_57741; ({ const Value t120934[] = {glue({TX(89), Value((x_57758 - 0.9)), TX(1), Value(y_57756), TX(69), Value(x_57758), TX(1), Value((y_57756 + 0.5)), TX(69), Value((x_57758 + 0.9)), TX(1), Value(y_57756), TX(69), Value(x_57758), TX(1), Value((y_57756 - 0.5)), TX(91)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t120933, NM(129), SITE(77273), t120934, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t120935 = P15_57741; ({ const Value t120936[] = {({ const Value t120937[] = {TX(8104)}; call(G.s_576, undefined, t120937, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t120935, NM(129), SITE(77274), t120936, uint32_t(2)); }); });
(void)({ const Value t120938[] = {P15_57741, ({ const Value t120939[] = {TX(8105)}; call(G.m_577, undefined, t120939, uint32_t(1)); }), Value(46.0), Value(53.0), TX(113), Value(0.3)}; call(G.band2_582, undefined, t120938, uint32_t(6)); });
(void)({ const Value t120940 = P15_57741; ({ const Value t120941[] = {({ const Value t120942[] = {TX(8106)}; call(G.s_576, undefined, t120942, uint32_t(1)); }), Value(0.3), TX(123), Value(0.45)}; invoke(t120940, NM(117), SITE(77275), t120941, uint32_t(4)); }); });
(void)({ const Value t120943 = P15_57741; ({ const Value t120944[] = {({ const Value t120945[] = {TX(8107)}; call(G.s_576, undefined, t120945, uint32_t(1)); }), Value(24.0), Value(46.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.7), TX(281), Value(0.06)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t120943, NM(135), SITE(77276), t120944, uint32_t(4)); }); });
Value Y_57750 = ({ const Value t120946[] = {TX(8108)}; call(G.m_577, undefined, t120946, uint32_t(1)); });
(void)({ const Value t120947 = P15_57741; ({ const Value t120948[] = {Y_57750}; invoke(t120947, NM(116), SITE(77277), t120948, uint32_t(1)); }); });
(void)({ const Value t120949 = P15_57741; ({ const Value t120950[] = {Y_57750, Value(13.6), Value(26.0), listed({listed({Value(0.0), TX(1973), Value(0.75)}), listed({Value(0.2), TX(281), Value(0.3)}), listed({Value(0.36), TX(113), Value(0.22)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t120949, NM(127), SITE(77278), t120950, uint32_t(4)); }); });
(void)({ const Value t120951 = P15_57741; ({ const Value t120952[] = {({ const Value t120953[] = {TX(8109)}; call(G.s_576, undefined, t120953, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t120951, NM(117), SITE(77279), t120952, uint32_t(4)); }); });
Value W9_57751 = ({ const Value t120954[] = {TX(8110)}; call(G.s_576, undefined, t120954, uint32_t(1)); });
(void)({ const Value t120955 = P15_57741; ({ const Value t120956[] = {W9_57751, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t120955, NM(129), SITE(77280), t120956, uint32_t(2)); }); });
(void)({ const Value t120957 = P15_57741; ({ const Value t120958[] = {W9_57751, Value(14.0), Value(28.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t120957, NM(135), SITE(77281), t120958, uint32_t(4)); }); });
(void)({ const Value t120959 = P15_57741; ({ const Value t120960[] = {({ const Value t120961[] = {TX(8111)}; call(G.s_576, undefined, t120961, uint32_t(1)); }), Value(0.35), listed({Value(118.0), Value(124.0), Value(128.0)}), Value(0.7)}; invoke(t120959, NM(128), SITE(77282), t120960, uint32_t(4)); }); });
return undefined;
}
// function 19234
Value w8547(const Call& c) { (void)c;   const Value i_57835 = c.fn->held_()[0];  Value t_57836 = c[0]; 
Value m3_57837 = ({ const Value t121266 = t_57836; ({ const Value t121267[] = {regex(TX(8152), "")}; invoke(t121266, NM(309), SITE(77403), t121267, uint32_t(1)); }); });
if (!truthy(m3_57837)) {
throw Thrown{({ const Value t121268[] = {add(add(add(TX(8153), i_57835), TX(2954)), t_57836)}; call(global(NM(1619), SITE(77404)), undefined, t121268, uint32_t(1)); })};
}
const Value t121276 = listOf(({ const Value t121274 = ({ const Value t121272 = ({ const Value t121270 = ({ const Value t121269 = element(m3_57837, 2.0); invoke(t121269, NM(328), SITE(77405), nullptr, uint32_t(0)); }); ({ const Value t121271[] = {regex(TX(244), "")}; invoke(t121270, NM(20), SITE(77406), t121271, uint32_t(1)); }); }); ({ const Value t121273[] = {global(NM(332), SITE(77407))}; invoke(t121272, NM(70), SITE(77408), t121273, uint32_t(1)); }); }); ({ const Value t121275[] = {global(NM(305), SITE(77409))}; invoke(t121274, NM(16), SITE(77410), t121275, uint32_t(1)); }); })); Value t121277 = element(t121276, 0.0); if (t121277.undef()) t121277 = Value(0.0); Value k_57838 = t121277; Value t121278 = element(t121276, 1.0); if (t121278.undef()) t121278 = Value(10.0); Value reach9_57839 = t121278; Value t121279 = element(t121276, 2.0); if (t121279.undef()) t121279 = Value(1.0); Value soft9_57840 = t121279; Value t121280 = element(t121276, 3.0); if (t121280.undef()) t121280 = Value(0.15); Value a2_57841 = t121280; Value t121281 = element(t121276, 4.0); if (t121281.undef()) t121281 = Value(0.15); Value b_57842 = t121281;
return made(SHAPE(1440), {element(m3_57837, 1.0), k_57838, reach9_57839, (truthy(({ const Value t121282 = regex(TX(196), ""); ({ const Value t121283[] = {element(m3_57837, 1.0)}; invoke(t121282, NM(72), SITE(77411), t121283, uint32_t(1)); }); })) ? reach9_57839 : soft9_57840), a2_57841, b_57842, element(m3_57837, 3.0)});
}
// two2 19685
Value w8562(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57888 = c[0]; Value b_57889 = c[1]; Value p_57890 = c[2]; Value q2_57891 = c[3]; Value pole3_57892 = c[4]; 
Value D11_57893 = ({ const Value t121365[] = {({ const Value t121366[] = {b_57889, a2_57888}; call(G.sub_627, undefined, t121366, uint32_t(2)); })}; call(G.len_629, undefined, t121365, uint32_t(1)); }); double d_57894 = Jmin(num(D11_57893), (num(add(p_57890, q2_57891)) * 0.9995)); Value e_57895 = ({ const Value t121367[] = {({ const Value t121368[] = {b_57889, a2_57888}; call(G.sub_627, undefined, t121368, uint32_t(2)); })}; call(G.unit2_630, undefined, t121367, uint32_t(1)); }); double u_57896 = ((({ double t121369 = (num(p_57890) * num(p_57890)); (t121369 - (num(q2_57891) * num(q2_57891))); }) + (d_57894 * d_57894)) / (2.0 * d_57894)); double v_57897 = std::sqrt(Jmax(0.0, ((num(p_57890) * num(p_57890)) - (u_57896 * u_57896)))); Value n3_57898 = ({ const Value t121370[] = {({ const Value t121371[] = {pole3_57892, e_57895, Value((-num(({ const Value t121372[] = {pole3_57892, e_57895}; call(G.dot_628, undefined, t121372, uint32_t(2)); }))))}; call(G.add_626, undefined, t121371, uint32_t(3)); })}; call(G.unit2_630, undefined, t121370, uint32_t(1)); });
return made(SHAPE(1441), {({ const Value t121373[] = {({ const Value t121374[] = {a2_57888, e_57895, Value(u_57896)}; call(G.add_626, undefined, t121374, uint32_t(3)); }), n3_57898, Value(v_57897)}; call(G.add_626, undefined, t121373, uint32_t(3)); }), ({ const Value t121375[] = {a2_57888, e_57895, Value(d_57894)}; call(G.add_626, undefined, t121375, uint32_t(3)); }), Value((num(D11_57893) / num(add(p_57890, q2_57891))))});
}
// function 19786
Value w8586(const Call& c) { Globals& G = *now_; (void)c;     Value e_57974 = c[0]; 
return made(SHAPE(1446), {get(e_57974, NM(267), SITE(77567)), ({ const Value t121522[] = {get(e_57974, NM(117), SITE(77568))}; call(G.over_645, undefined, t121522, uint32_t(1)); }), (truthy(lengthOf(get(e_57974, NM(2894), SITE(77570)), SITE(77571))) ? ({ const Value t121523[] = {get(e_57974, NM(2894), SITE(77569))}; call(G.over_645, undefined, t121523, uint32_t(1)); }) : null)});
}
// function 19998
Value w8605(const Call& c) { Globals& G = *now_; (void)c;     Value p_58013 = c[0]; 
return ({ const Value t121611[] = {element(p_58013, 0.0), element(p_58013, 1.0), Value(5.0)}; call(G.st2_657, undefined, t121611, uint32_t(3)); });
}
// rear 27823
Value w8836(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58889 = c[0]; 
(void)({ const Value t126525[] = {P15_58889, glue({TX(8927)})}; call(G.draw_786, undefined, t126525, uint32_t(2)); });
(void)({ const Value t126526 = P15_58889; ({ const Value t126527[] = {G.shutGlass_795, TX(128)}; invoke(t126526, NM(129), SITE(79412), t126527, uint32_t(2)); }); });
(void)({ const Value t126528 = P15_58889; ({ const Value t126529[] = {G.shutGlass_795, Value(107.0), Value(115.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(134.0), Value(150.0), Value(160.0)})})})}; invoke(t126528, NM(135), SITE(79413), t126529, uint32_t(4)); }); });
(void)({ const Value t126530[] = {P15_58889, glue({TX(8928)})}; call(G.draw_786, undefined, t126530, uint32_t(2)); });
(void)({ const Value t126531[] = {P15_58889, Value((-12.1)), Value(16.0), Value(48.0)}; call(G.chain_792, undefined, t126531, uint32_t(4)); });
(void)({ const Value t126532[] = {P15_58889, Value(31.6), Value(18.0)}; call(G.tyre2_788, undefined, t126532, uint32_t(3)); });
(void)({ const Value t126533[] = {P15_58889, glue({TX(8929)})}; call(G.draw_786, undefined, t126533, uint32_t(2)); });
(void)({ const Value t126534 = P15_58889; ({ const Value t126535[] = {({ const Value t126536[] = {TX(8930)}; call(G.half_737, undefined, t126536, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t126534, NM(117), SITE(79414), t126535, uint32_t(4)); }); });
(void)({ const Value t126537 = P15_58889; ({ const Value t126538[] = {Value(0.0), Value(65.2), Value(21.0), Value(13.0)}; invoke(t126537, NM(136), SITE(79415), t126538, uint32_t(4)); }); });
return undefined;
}
// dash 31087
Value w8985(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59684 = c[0]; 
(void)({ const Value t131745[] = {P15_59684, TX(9989), Value((-28.0)), Value((-16.2))}; call(G.lid2_849, undefined, t131745, uint32_t(4)); });
(void)({ const Value t131746 = P15_59684; ({ const Value t131747[] = {TX(9990), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t131746, NM(116), SITE(81439), t131747, uint32_t(2)); }); });
(void)({ const Value t131748 = P15_59684; ({ const Value t131749[] = {TX(9991), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t131748, NM(116), SITE(81440), t131749, uint32_t(2)); }); });
(void)({ const Value t131750 = P15_59684; ({ const Value t131751[] = {TX(9992), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t131750, NM(117), SITE(81441), t131751, uint32_t(4)); }); });
(void)({ const Value t131752 = P15_59684; ({ const Value t131753[] = {TX(9993), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t131752, NM(117), SITE(81442), t131753, uint32_t(4)); }); });
Value c2_59685 = TX(9994);
(void)({ const Value t131754 = P15_59684; ({ const Value t131755[] = {c2_59685, TX(70)}; invoke(t131754, NM(116), SITE(81443), t131755, uint32_t(2)); }); });
(void)({ const Value t131756 = P15_59684; ({ const Value t131757[] = {c2_59685, Value((-40.6)), Value((-18.6)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t131756, NM(127), SITE(81444), t131757, uint32_t(4)); }); });
(void)({ const Value t131758 = P15_59684; ({ const Value t131759[] = {c2_59685, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.6)}; invoke(t131758, NM(117), SITE(81445), t131759, uint32_t(4)); }); });
(void)({ const Value t131760 = P15_59684; ({ const Value t131761[] = {({ const Value t131762[] = {Value((-12.0)), Value((-40.4)), Value(24.0), Value(2.0), Value(0.4)}; call(G.rr_837, undefined, t131762, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t131760, NM(116), SITE(81446), t131761, uint32_t(2)); }); });
for (Walk t131763(listed({Value((-9.0)), Value((-3.0)), Value(3.0), Value(9.0)})); t131763.next();) { Value x_59686 = t131763.now();
(void)({ const Value t131764 = P15_59684; ({ const Value t131765[] = {({ const Value t131766[] = {Value((num(x_59686) - 1.2)), Value((-39.8)), Value(2.4), Value(0.8), Value(0.2)}; call(G.rr_837, undefined, t131766, uint32_t(5)); }), listed({Value(84.0), Value(60.0), Value(30.0)})}; invoke(t131764, NM(116), SITE(81447), t131765, uint32_t(2)); }); });
}
(void)({ const Value t131767[] = {P15_59684, Value((-50.0)), Value((-38.6)), Value(15.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t131767, uint32_t(7)); });
(void)({ const Value t131768[] = {P15_59684, Value((-42.0)), Value((-44.6)), Value(2.4)}; call(G.knob_847, undefined, t131768, uint32_t(4)); });
(void)({ const Value t131769[] = {P15_59684, Value(32.0), Value((-37.8)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t131769, uint32_t(7)); });
(void)({ const Value t131770[] = {P15_59684, Value(47.6), Value((-38.0)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t131770, uint32_t(7)); });
(void)({ const Value t131771[] = {P15_59684, Value(70.4), Value((-38.6)), Value(9.0), Value(6.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t131771, uint32_t(7)); });
(void)({ const Value t131772 = P15_59684; ({ const Value t131773[] = {TX(9995), Value(0.4), TX(70), Value(0.7)}; invoke(t131772, NM(117), SITE(81448), t131773, uint32_t(4)); }); });
(void)({ const Value t131774 = P15_59684; ({ const Value t131775[] = {({ const Value t131776[] = {Value(33.0), Value((-27.6)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_837, undefined, t131776, uint32_t(5)); }), TX(70)}; invoke(t131774, NM(116), SITE(81449), t131775, uint32_t(2)); }); });
(void)({ const Value t131777 = P15_59684; ({ const Value t131778[] = {({ const Value t131779[] = {Value(45.0), Value((-26.6)), Value(1.4)}; call(G.el_838, undefined, t131779, uint32_t(3)); }), listed({Value(186.0), Value(92.0), Value(40.0)})}; invoke(t131777, NM(116), SITE(81450), t131778, uint32_t(2)); }); });
(void)({ const Value t131780 = P15_59684; ({ const Value t131781[] = {({ const Value t131782[] = {Value(52.0), Value((-27.8)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_837, undefined, t131782, uint32_t(5)); }), TX(70)}; invoke(t131780, NM(116), SITE(81451), t131781, uint32_t(2)); }); });
(void)({ const Value t131783 = P15_59684; ({ const Value t131784[] = {TX(9996), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t131783, NM(116), SITE(81452), t131784, uint32_t(2)); }); });
(void)({ const Value t131785 = P15_59684; ({ const Value t131786[] = {TX(9997), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.5)}; invoke(t131785, NM(117), SITE(81453), t131786, uint32_t(4)); }); });
for (Walk t131787(listed({Value(37.0), Value(46.4), Value(55.8)})); t131787.next();) { Value x_59687 = t131787.now();
{
(void)({ const Value t131788 = P15_59684; ({ const Value t131789[] = {({ const Value t131790[] = {x_59687, Value((-46.6)), Value(3.3)}; call(G.el_838, undefined, t131790, uint32_t(3)); }), TX(70)}; invoke(t131788, NM(116), SITE(81454), t131789, uint32_t(2)); }); });
(void)({ const Value t131791 = P15_59684; ({ const Value t131792[] = {({ const Value t131793[] = {x_59687, Value((-46.6)), Value(3.3)}; call(G.el_838, undefined, t131793, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t131791, NM(117), SITE(81455), t131792, uint32_t(4)); }); });
(void)({ const Value t131794 = P15_59684; ({ const Value t131795[] = {({ const Value t131796[] = {Value((num(x_59687) - 0.7)), Value((-49.0)), Value(1.4), Value(4.8), Value(0.5)}; call(G.rr_837, undefined, t131796, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t131794, NM(116), SITE(81456), t131795, uint32_t(2)); }); });
}
}
(void)({ const Value t131797[] = {P15_59684, Value(28.0), Value(17.6), Value(25.0), Value(6.6)}; call(G.mirror2_850, undefined, t131797, uint32_t(5)); });
return undefined;
}
// T44 34440
Value w9112(const Call& c) { (void)c;     Value P15_60549 = c[0]; 
return ({ const Value t137798 = get(get(P15_60549, NM(171), SITE(83681)), NM(417), SITE(83682)); truthy(t137798) ? t137798 : (truthy(get(get(P15_60549, NM(171), SITE(83683)), NM(328), SITE(83684))) ? TX(165) : listed({Value(232.0), Value(196.0), Value(28.0)})); });
}
// draw 35547
Value w9206(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61120 = c[0]; Value L5_61121 = c[1]; Value X_61122 = c[2]; 
(void)({ const Value t139779[] = {P15_61120, L5_61121, X_61122, made(SHAPE(1495), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.82), Value(0.56), Value(0.26), Value(14.0)})}; call(G.plain_938, undefined, t139779, uint32_t(4)); });
return undefined;
}
// D11 35619
double f9223(Value p_61182, Value q2_61183) { 
return ({ const double t139894 = ({ double t139893 = ({ Value t139891 = element(p_61182, 0.0); (num(t139891) - num(element(q2_61183, 0.0))); }); Jhypot(t139893, ({ Value t139892 = element(p_61182, 1.0); (num(t139892) - num(element(q2_61183, 1.0))); })); }); truthy(t139894) ? t139894 : 0.000001; });
}
// p 35661
Value w9228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61214 = c[0]; Value t139934 = c[1]; if (t139934.undef()) t139934 = Value(true); Value shut3_61215 = t139934; 
return ({ const Value t139935[] = {({ const Value t139937 = (equal(Value(kindOf(t_61214)), TX(495)) ? ({ const Value t139936[] = {t_61214}; call(G.list2_948, undefined, t139936, uint32_t(1)); }) : t_61214); ({ const Value t139938[] = {Value(function(w9229, "", 1, {self}, 2))}; invoke(t139937, NM(16), SITE(84293), t139938, uint32_t(1)); }); }), shut3_61215}; call(G.curve2_949, undefined, t139935, uint32_t(2)); });
}
// door 36481
Value w9305(const Call& c) { (void)c;     Value D11_61536 = c[0]; 
(void)({ const Value t141074 = D11_61536; ({ const Value t141075[] = {TX(11456), Value(0.5), TX(70), Value(0.75)}; invoke(t141074, NM(117), SITE(84871), t141075, uint32_t(4)); }); });
(void)({ const Value t141076 = D11_61536; ({ const Value t141077[] = {({ const Value t141078 = D11_61536; ({ const Value t141079[] = {Value(10.0), Value(9.0), Value(20.0), Value(13.6), Value(2.0)}; invoke(t141078, NM(488), SITE(84872), t141079, uint32_t(5)); }); }), TX(70)}; invoke(t141076, NM(116), SITE(84873), t141077, uint32_t(2)); }); });
(void)({ const Value t141080 = D11_61536; ({ const Value t141081[] = {TX(11457), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})}), Value(1.4)}; invoke(t141080, NM(127), SITE(84874), t141081, uint32_t(3)); }); });
(void)({ const Value t141082 = D11_61536; ({ const Value t141083[] = {({ const Value t141084 = D11_61536; ({ const Value t141085[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t141084, NM(15), SITE(84875), t141085, uint32_t(3)); }); }), TX(70)}; invoke(t141082, NM(116), SITE(84876), t141083, uint32_t(2)); }); });
(void)({ const Value t141086 = D11_61536; ({ const Value t141087[] = {({ const Value t141088 = D11_61536; ({ const Value t141089[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t141088, NM(15), SITE(84877), t141089, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.7)}; invoke(t141086, NM(48), SITE(84878), t141087, uint32_t(4)); }); });
(void)({ const Value t141090 = D11_61536; ({ const Value t141091[] = {TX(11458), listed({Value(52.0), Value(55.0), Value(59.0)}), Value(1.0), Value(5.0)}; invoke(t141090, NM(116), SITE(84879), t141091, uint32_t(4)); }); });
(void)({ const Value t141092 = D11_61536; ({ const Value t141093[] = {TX(11458), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.7), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.1)})}), Value(5.0)}; invoke(t141092, NM(127), SITE(84880), t141093, uint32_t(3)); }); });
(void)({ const Value t141094 = D11_61536; ({ const Value t141095[] = {TX(11459), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t141094, NM(116), SITE(84881), t141095, uint32_t(4)); }); });
(void)({ const Value t141096 = D11_61536; ({ const Value t141097[] = {TX(11460), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5), Value(3.0)}; invoke(t141096, NM(117), SITE(84882), t141097, uint32_t(5)); }); });
(void)({ const Value t141098 = D11_61536; ({ const Value t141099[] = {({ const Value t141100 = D11_61536; ({ const Value t141101[] = {Value(1.6), Value(34.0), Value(5.4)}; invoke(t141100, NM(15), SITE(84883), t141101, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t141098, NM(116), SITE(84884), t141099, uint32_t(2)); }); });
return undefined;
}
// door 37264
Value w9353(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61693 = c[0]; 
(void)({ const Value t142069 = D11_61693; ({ const Value t142070[] = {TX(11344), Value(0.4), TX(70), Value(0.7)}; invoke(t142069, NM(117), SITE(85344), t142070, uint32_t(4)); }); });
Value I2_61694 = TX(11587);
(void)({ const Value t142071 = D11_61693; ({ const Value t142072[] = {I2_61694, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t142071, NM(116), SITE(85345), t142072, uint32_t(2)); }); });
{ double h4_61695 = 10.0;
for (; (h4_61695 < 40.0); (void)(h4_61695 = (h4_61695 + 2.4))) {
(void)({ const Value t142074 = D11_61693; ({ const Value t142075[] = {listed({listed({Value(5.0), Value(h4_61695)}), listed({Value(60.0), Value(h4_61695)})}), Value(0.3), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.45)}; invoke(t142074, NM(117), SITE(85346), t142075, uint32_t(4)); }); });
} }
(void)({ const Value t142076 = D11_61693; ({ const Value t142077[] = {I2_61694, Value(0.4), TX(70), Value(0.8)}; invoke(t142076, NM(48), SITE(85347), t142077, uint32_t(4)); }); });
(void)({ const Value t142078 = D11_61693; ({ const Value t142079[] = {({ const Value t142080 = D11_61693; ({ const Value t142081[] = {Value(9.0), Value(9.6), Value(17.0), Value(11.4), Value(0.8)}; invoke(t142080, NM(488), SITE(85348), t142081, uint32_t(5)); }); }), TX(152), Value(0.9), Value(1.2)}; invoke(t142078, NM(116), SITE(85349), t142079, uint32_t(4)); }); });
(void)({ const Value t142082 = D11_61693; ({ const Value t142083[] = {({ const Value t142084 = D11_61693; ({ const Value t142085[] = {Value(11.0), Value(15.0), Value(19.6), Value(20.6), Value(1.2)}; invoke(t142084, NM(488), SITE(85350), t142085, uint32_t(5)); }); }), TX(116), Value(0.95), Value(1.0)}; invoke(t142082, NM(116), SITE(85351), t142083, uint32_t(4)); }); });
(void)({ const Value t142086 = D11_61693; ({ const Value t142087[] = {({ const Value t142088 = D11_61693; ({ const Value t142089[] = {Value(12.4), Value(16.4), Value(18.2), Value(19.4), Value(0.8)}; invoke(t142088, NM(488), SITE(85352), t142089, uint32_t(5)); }); }), TX(70), Value(0.8), Value(1.0)}; invoke(t142086, NM(116), SITE(85353), t142087, uint32_t(4)); }); });
(void)({ const Value t142090 = D11_61693; ({ const Value t142091[] = {TX(11588), Value(1.0), TX(116), Value(1.0), Value(2.4)}; invoke(t142090, NM(117), SITE(85354), t142091, uint32_t(5)); }); });
(void)({ const Value t142092 = D11_61693; ({ const Value t142093[] = {TX(11589), Value(3.0), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(1.0), Value(5.0)}; invoke(t142092, NM(117), SITE(85355), t142093, uint32_t(5)); }); });
(void)({ const Value t142094 = D11_61693; ({ const Value t142095[] = {TX(11590), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t142094, NM(117), SITE(85356), t142095, uint32_t(5)); }); });
(void)({ const Value t142096[] = {D11_61693, Value(7.0), Value(27.0), Value(5.4)}; call(G.speaker4_968, undefined, t142096, uint32_t(4)); });
(void)({ const Value t142097[] = {D11_61693, Value(21.0), Value(25.0), Value((-4.0)), Value(7.0)}; call(G.crank5_969, undefined, t142097, uint32_t(5)); });
return undefined;
}
// kids 38351
Value w9409(const Call& c) { (void)c;     Value K2_61942 = c[0]; Value i_61943 = c[1]; Value o_61944 = c[2]; 
return ({ Obj* t142523 = object(3); copyInto(t142523, ({ const Value t142524 = K2_61942; ({ const Value t142525[] = {i_61943}; invoke(t142524, NM(578), SITE(85678), t142525, uint32_t(1)); }); })); t142523->put(NM(152), Value(0.7)); copyInto(t142523, o_61944); Value{t142523}; });
}
// draw 39985
Value w9537(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62628 = c[0]; Value r4_62629 = c[1]; Value s2_62630 = c[2]; 
for (Walk t144023(listed({Value(9.0), Value(37.0)})); t144023.next();) { Value a2_62631 = t144023.now();
{
(void)({ const Value t144024 = P15_62628; ({ const Value t144025[] = {a2_62631, Value((-2.0)), Value(6.4), Value(41.0), G.TUFF_1117}; invoke(t144024, NM(496), SITE(86758), t144025, uint32_t(5)); }); });
(void)({ const Value t144026[] = {P15_62628, a2_62631, Value(39.0), Value(6.4), Value(9.0), G.LEAD_1122}; call(G.tri_1127, undefined, t144026, uint32_t(6)); });
(void)({ const Value t144027[] = {P15_62628, add(a2_62631, Value(2.2)), Value(31.0), Value(1.0), Value(0.0), Value(1.8), Value(4.0), add(s2_62630, a2_62631), Value(0.2)}; call(G.win_1128, undefined, t144027, uint32_t(9)); });
}
}
(void)({ const Value t144028 = P15_62628; ({ const Value t144029[] = {Value(14.0), Value((-2.0)), Value(24.0), Value(26.0), G.TUFF_1117}; invoke(t144028, NM(488), SITE(86759), t144029, uint32_t(5)); }); });
(void)({ const Value t144030 = P15_62628; ({ const Value t144031[] = {Value(17.0), Value(23.0), Value(18.0), Value(12.0), G.TUFF_1117}; invoke(t144030, NM(488), SITE(86760), t144031, uint32_t(5)); }); });
(void)({ const Value t144032[] = {P15_62628, Value(19.0), Value(27.0), Value(5.0), Value(3.2), Value(1.6), Value(4.4), s2_62630}; call(G.win_1128, undefined, t144032, uint32_t(8)); });
(void)({ const Value t144033 = P15_62628; ({ const Value t144034[] = {listed({listed({Value(16.4), Value(34.7)}), listed({Value(21.0), Value(41.0)}), listed({Value(26.0), Value(44.5)}), listed({Value(31.0), Value(41.0)}), listed({Value(35.6), Value(34.7)})}), ({ const Value t144035 = P15_62628; ({ const Value t144036[] = {G.LEAD_1122}; invoke(t144035, NM(491), SITE(86761), t144036, uint32_t(1)); }); })}; invoke(t144033, NM(487), SITE(86762), t144034, uint32_t(2)); }); });
(void)({ const Value t144037[] = {P15_62628, Value(26.0), Value(44.5)}; call(G.cross2_1129, undefined, t144037, uint32_t(3)); });
(void)({ const Value t144038[] = {P15_62628, Value(0.0), Value(17.0), Value(16.0), G.TUFF_1117, G.LEAD_1122, add(s2_62630, Value(1.0))}; call(G.apse_1131, undefined, t144038, uint32_t(7)); });
(void)({ const Value t144039[] = {P15_62628, Value(35.0), Value(17.0), Value(16.0), G.TUFF_1117, G.LEAD_1122, add(s2_62630, Value(2.0))}; call(G.apse_1131, undefined, t144039, uint32_t(7)); });
(void)({ const Value t144040 = P15_62628; ({ const Value t144041[] = {Value(16.0), Value((-2.0)), Value(20.0), Value(20.0), G.TUFF_1117}; invoke(t144040, NM(496), SITE(86763), t144041, uint32_t(5)); }); });
(void)({ const Value t144042 = P15_62628; ({ const Value t144043[] = {listed({listed({Value(15.5), Value(17.8)}), listed({Value(20.0), Value(24.0)}), listed({Value(26.0), Value(26.4)}), listed({Value(32.0), Value(24.0)}), listed({Value(36.5), Value(17.8)})}), ({ const Value t144044 = P15_62628; ({ const Value t144045[] = {G.LEAD_1122}; invoke(t144044, NM(491), SITE(86764), t144045, uint32_t(1)); }); })}; invoke(t144042, NM(487), SITE(86765), t144043, uint32_t(2)); }); });
(void)({ const Value t144046[] = {P15_62628, Value(18.6), Value(7.0), Value(5.0), Value(3.2), Value(1.7), Value(4.6), add(s2_62630, Value(3.0))}; call(G.win_1128, undefined, t144046, uint32_t(8)); });
(void)({ const Value t144047 = P15_62628; ({ const Value t144048[] = {listed({listed({listed({Value(16.0), Value(15.4)}), listed({Value(36.0), Value(15.4)})}), listed({listed({Value(17.0), Value(13.6)}), listed({Value(35.0), Value(13.6)})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P15_62628, NM(302), SITE(86766))))))}; invoke(t144047, NM(210), SITE(86767), t144048, uint32_t(3)); }); });
return undefined;
}
// paintChurch 40178
Value w9548(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62685 = c[0]; Value kind3_62686 = c[1]; Value G23_62687 = c[2]; Value r4_62688 = c[3]; Value seed2_62689 = c[4]; 
return ({ const Value t144282 = P15_62685; ({ const Value t144283[] = {Value(Jmax(0.0, ((num(G23_62687) - num(get(element(G.CHURCH_1135, kind3_62686), NM(4), SITE(86860)))) / 2.0))), Value(function(w9549, "", 0, {kind3_62686, P15_62685, r4_62688, seed2_62689}, 2))}; invoke(t144282, NM(224), SITE(86861), t144283, uint32_t(2)); }); });
}
// shop 41537
Value w9739(const Call& c) { (void)c;     Value K2_63468 = c[0]; Value i_63469 = c[1]; Value B14_63470 = c[2]; Value T6_63471 = c[3]; 
Value P15_63472 = get(T6_63471, NM(887), SITE(88107)); const Value t146260 = K2_63468; needObject(t146260); Value L5_63473 = get(t146260, NM(207), SITE(88108));
(void)({ const Value t146261 = B14_63470; ({ const Value t146262[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(4.6), ({ const Value t146263[] = {listed({Value(228.0), Value(228.0), Value(222.0)})}; call(P15_63472, undefined, t146263, uint32_t(1)); })}; invoke(t146261, NM(120), SITE(88109), t146262, uint32_t(5)); }); });
(void)({ const Value t146264 = B14_63470; ({ const Value t146265[] = {Value((-9.2)), Value(3.45), Value(23.4), Value(1.2), ({ const Value t146266 = K2_63468; ({ const Value t146267[] = {({ const Value t146268 = K2_63468; ({ const Value t146269[] = {({ const Value t146270[] = {get(T6_63471, NM(1089), SITE(88110))}; call(P15_63472, undefined, t146270, uint32_t(1)); }), get(T6_63471, NM(1089), SITE(88111)), Value((0.6 * num(get(L5_63473, NM(65), SITE(88112)))))}; invoke(t146268, NM(480), SITE(88113), t146269, uint32_t(3)); }); })}; invoke(t146266, NM(479), SITE(88114), t146267, uint32_t(1)); }); })}; invoke(t146264, NM(120), SITE(88115), t146265, uint32_t(5)); }); });
(void)({ const Value t146271 = T6_63471; ({ const Value t146272[] = {B14_63470}; invoke(t146271, NM(647), SITE(88116), t146272, uint32_t(1)); }); });
(void)({ const Value t146273 = B14_63470; ({ const Value t146274[] = {TX(519), Value((-5.4)), Value(3.72), Value(0.8), ({ const Value t146275 = K2_63468; ({ const Value t146276[] = {(less(get(L5_63473, NM(65), SITE(88117)), Value(0.3), 1) ? listed({Value(255.0), Value(250.0), Value(236.0)}) : ({ const Value t146277[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(P15_63472, undefined, t146277, uint32_t(1)); }))}; invoke(t146275, NM(479), SITE(88118), t146276, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146273, NM(39), SITE(88119), t146274, uint32_t(7)); }); });
return undefined;
}
// bigbridge 44004
Value w9902(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64561 = c[0]; Value i_64562 = c[1]; Value T6_64563 = c[2]; 
Value P15_64564 = f419(K2_64561, T6_64563, made(SHAPE(273), {Value((less(({ const Value t149467 = T6_64563; ({ const Value t149468[] = {Value(1.0)}; invoke(t149467, NM(61), SITE(90391), t149468, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double D11_64565 = 54.0; Value col_64566 = listed({Value(128.0), Value(158.0), Value(158.0)});
(void)({ const Value t149469 = P15_64564; ({ const Value t149470[] = {listed({listed({Value((-520.0)), Value((D11_64565 - 12.0))}), listed({Value((-162.0)), Value(D11_64565)}), listed({Value(162.0), Value(D11_64565)}), listed({Value(520.0), Value((D11_64565 - 14.0))}), listed({Value(520.0), Value((D11_64565 - 17.0))}), listed({Value(162.0), Value((D11_64565 - 4.0))}), listed({Value((-162.0)), Value((D11_64565 - 4.0))}), listed({Value((-520.0)), Value((D11_64565 - 15.0))})}), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t149469, NM(487), SITE(90392), t149470, uint32_t(2)); }); });
{ double e_64567 = 0.0;
for (; (e_64567 < 9.0); (e_64567 = (e_64567 + 1.0))) {
for (Walk t149472(listed({Value((-1.0)), Value(1.0)})); t149472.next();) { Value d_64568 = t149472.now();
if ((e_64567 > 1.0)) {
(void)({ const Value t149473 = P15_64564; ({ const Value t149474[] = {Value(((num(d_64568) * (170.0 + (e_64567 * 38.0))) - 2.0)), Value((-8.0)), Value(4.0), Value(((D11_64565 - 5.0) - (e_64567 * 1.4))), listed({Value(158.0), Value(156.0), Value(150.0)}), Value(false)}; invoke(t149473, NM(488), SITE(90393), t149474, uint32_t(6)); }); });
}
}
} }
for (Walk t149475(listed({Value((-162.0)), Value(162.0)})); t149475.next();) { Value a2_64569 = t149475.now();
{
(void)({ const Value t149476 = P15_64564; ({ const Value t149477[] = {listed({listed({Value((num(a2_64569) - 9.0)), Value((-8.0))}), listed({Value((num(a2_64569) - 7.0)), Value(D11_64565)}), listed({Value((num(a2_64569) - 2.0)), Value(100.0)}), listed({Value((num(a2_64569) - 1.6)), Value(135.0)}), listed({add(a2_64569, Value(1.6)), Value(135.0)}), listed({add(a2_64569, Value(2.0)), Value(100.0)}), listed({add(a2_64569, Value(7.0)), Value(D11_64565)}), listed({add(a2_64569, Value(9.0)), Value((-8.0))}), listed({add(a2_64569, Value(5.0)), Value((-8.0))}), listed({add(a2_64569, Value(3.6)), Value(D11_64565)}), listed({a2_64569, Value(96.0)}), listed({Value((num(a2_64569) - 3.6)), Value(D11_64565)}), listed({Value((num(a2_64569) - 5.0)), Value((-8.0))})}), col_64566}; invoke(t149476, NM(487), SITE(90394), t149477, uint32_t(2)); }); });
Value l_64570 = Value(array());
{ double e_64571 = 1.0;
for (; (e_64571 < 9.0); (e_64571 = (e_64571 + 1.0))) {
for (Walk t149479(listed({Value((-1.0)), Value(1.0)})); t149479.next();) { Value d_64572 = t149479.now();
(void)({ const Value t149480 = l_64570; ({ const Value t149481[] = {listed({listed({a2_64569, Value((132.0 - (e_64571 * 3.0)))}), listed({add(a2_64569, Value(((num(d_64572) * e_64571) * 18.0))), Value(D11_64565)})})}; invoke(t149480, NM(2), SITE(90395), t149481, uint32_t(1)); }); });
}
} }
(void)({ const Value t149482 = P15_64564; ({ const Value t149483[] = {l_64570, listed({Value(168.0), Value(172.0), Value(172.0)}), Value(0.7)}; invoke(t149482, NM(210), SITE(90396), t149483, uint32_t(3)); }); });
(void)({ const Value t149484 = P15_64564; ({ const Value t149485[] = {a2_64569, Value(137.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t149484, NM(133), SITE(90397), t149485, uint32_t(4)); }); });
for (Walk t149486(listed({Value(70.0), Value(90.0), Value(110.0), Value(128.0)})); t149486.next();) { Value u_64573 = t149486.now();
(void)({ const Value t149487 = P15_64564; ({ const Value t149488[] = {a2_64569, u_64573, Value(1.5), listed({Value(150.0), Value(200.0), Value(230.0)}), Value(0.8)}; invoke(t149487, NM(133), SITE(90398), t149488, uint32_t(5)); }); });
}
}
}
{ double e_64574 = (-8.0);
for (; (e_64574 < 9.0); (e_64574 = (e_64574 + 1.0))) {
{
Value x_64575 = ({ const Value t149490[] = {K2_64561, Value(1040.0), Value((17.0 + Jmod(e_64574, 3.0))), ({ const Value t149491[] = {get(i_64562, NM(516), SITE(90399)), Value((e_64574 + 20.0))}; call(G.hash_268, undefined, t149491, uint32_t(2)); }), Value((truthy(double(i32(e_64574) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.run3_1037, undefined, t149490, uint32_t(5)); });
(void)({ const Value t149492 = P15_64564; ({ const Value t149493[] = {x_64575, Value((D11_64565 - (Jmax(0.0, (std::fabs(num(x_64575)) - 162.0)) * 0.036))), Value((less(({ const Value t149494[] = {get(i_64562, NM(516), SITE(90400)), Value((e_64574 + 40.0))}; call(G.hash_268, undefined, t149494, uint32_t(2)); }), Value(0.4), 0) ? 15.0 : 5.0)), Value((less(({ const Value t149495[] = {get(i_64562, NM(516), SITE(90401)), Value((e_64574 + 40.0))}; call(G.hash_268, undefined, t149495, uint32_t(2)); }), Value(0.4), 0) ? 4.0 : 1.8)), ({ Value t149496 = listed({listed({Value(196.0), Value(192.0), Value(182.0)}), listed({Value(92.0), Value(100.0), Value(110.0)}), listed({Value(150.0), Value(62.0), Value(52.0)})}); element(t149496, Jmod((e_64574 + 9.0), 3.0)); }), Value(false)}; invoke(t149492, NM(488), SITE(90402), t149493, uint32_t(6)); }); });
(void)({ const Value t149497 = P15_64564; ({ const Value t149498[] = {x_64575, Value(((D11_64565 + 2.0) - (Jmax(0.0, (std::fabs(num(x_64575)) - 162.0)) * 0.036))), Value(1.4), G.WHITE3_1030, Value(0.8), Value(0.6)}; invoke(t149497, NM(133), SITE(90403), t149498, uint32_t(6)); }); });
}
} }
return undefined;
}
// logistics 44680
Value w9944(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64950 = c[0]; Value i_64951 = c[1]; Value T6_64952 = c[2]; 
Value P15_64953 = f419(K2_64950, T6_64952, made(SHAPE(1523), {Value(1.0)})); double W9_64954 = 96.0; Value q2_64955 = ({ Value t150694 = listed({listed({Value(186.0), Value(190.0), Value(190.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(200.0), Value(190.0)})}); element(t150694, double(i32((num(({ const Value t150692 = T6_64952; ({ const Value t150693[] = {Value(1.0)}; invoke(t150692, NM(61), SITE(91120), t150693, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t150695 = P15_64953; ({ const Value t150696[] = {Value((-W9_64954)), Value((-0.4)), Value((W9_64954 * 2.0)), Value(12.6), q2_64955}; invoke(t150695, NM(488), SITE(91121), t150696, uint32_t(5)); }); });
(void)({ const Value t150697 = P15_64953; ({ const Value t150698[] = {Value((-W9_64954)), Value(10.4), Value((W9_64954 * 2.0)), Value(1.8), ({ Value t150701 = listed({listed({Value(44.0), Value(88.0), Value(130.0)}), listed({Value(160.0), Value(58.0), Value(46.0)}), listed({Value(64.0), Value(110.0), Value(82.0)})}); element(t150701, double(i32((num(({ const Value t150699 = T6_64952; ({ const Value t150700[] = {Value(2.0)}; invoke(t150699, NM(61), SITE(91122), t150700, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t150697, NM(488), SITE(91123), t150698, uint32_t(6)); }); });
(void)({ const Value t150702 = P15_64953; ({ const Value t150703[] = {({ const Value t150704 = global(NM(122), SITE(91124)); ({ const Value t150705[] = {made(SHAPE(6), {Value(23.0)}), Value(function(w9945, "", 2, {Value(W9_64954)}, 2))}; invoke(t150704, NM(123), SITE(91125), t150705, uint32_t(2)); }); }), ({ const Value t150706 = K2_64950; ({ const Value t150707[] = {G.BLACK3_1032, Value(0.12)}; invoke(t150706, NM(479), SITE(91126), t150707, uint32_t(2)); }); }), Value(0.6)}; invoke(t150702, NM(210), SITE(91127), t150703, uint32_t(3)); }); });
(void)({ const Value t150708 = P15_64953; ({ const Value t150709[] = {Value((W9_64954 - 24.0)), Value(0.0), Value(24.0), Value(15.0), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t150708, NM(488), SITE(91128), t150709, uint32_t(5)); }); });
(void)({ const Value t150710 = P15_64953; ({ const Value t150711[] = {Value((W9_64954 - 22.0)), Value(2.0), Value(6.0), Value(4.0), Value(3.6), Value(3.2), Value(2.6), Value(1.8), get(i_64951, NM(516), SITE(91129))}; invoke(t150710, NM(495), SITE(91130), t150711, uint32_t(9)); }); });
{ double e_64959 = 0.0;
for (; (e_64959 < 17.0); (e_64959 = (e_64959 + 1.0))) {
{
double a2_64960 = (((-W9_64954) + 5.0) + (e_64959 * 9.6)); Value open11_64961 = ({ const Value t150713 = T6_64952; ({ const Value t150714[] = {Value(3.0), Value(e_64959)}; invoke(t150713, NM(61), SITE(91131), t150714, uint32_t(2)); }); });
(void)({ const Value t150715 = P15_64953; ({ const Value t150716[] = {Value(a2_64960), Value(0.9), Value(3.4), Value(3.4), (less(open11_64961, Value(0.5), 0) ? listed({Value(70.0), Value(76.0), Value(80.0)}) : listed({Value(214.0), Value(214.0), Value(206.0)}))}; invoke(t150715, NM(488), SITE(91132), t150716, uint32_t(5)); }); });
if (less(({ const Value t150717 = T6_64952; ({ const Value t150718[] = {Value(4.0), Value(e_64959)}; invoke(t150717, NM(61), SITE(91133), t150718, uint32_t(2)); }); }), Value(0.55), 0)) {
{
(void)({ const Value t150719 = P15_64953; ({ const Value t150720[] = {Value((a2_64960 - 0.2)), Value(1.0), Value(3.6), Value(3.2), ({ Value t150723 = listed({listed({Value(208.0), Value(206.0), Value(198.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t150723, double(i32((num(({ const Value t150721 = T6_64952; ({ const Value t150722[] = {Value(5.0), Value(e_64959)}; invoke(t150721, NM(61), SITE(91134), t150722, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t150719, NM(488), SITE(91135), t150720, uint32_t(5)); }); });
(void)({ const Value t150724 = P15_64953; ({ const Value t150725[] = {listed({listed({listed({Value((a2_64960 + 0.4)), Value(0.1)}), listed({Value((a2_64960 + 0.4)), Value(1.0)})}), listed({listed({Value((a2_64960 + 3.0)), Value(0.1)}), listed({Value((a2_64960 + 3.0)), Value(1.0)})})}), get(P15_64953, NM(190), SITE(91136)), Value(1.0)}; invoke(t150724, NM(210), SITE(91137), t150725, uint32_t(3)); }); });
}
}
(void)({ const Value t150726 = P15_64953; ({ const Value t150727[] = {Value((a2_64960 + 1.7)), Value(5.2), Value(1.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.9)}; invoke(t150726, NM(133), SITE(91138), t150727, uint32_t(5)); }); });
}
} }
Value x_64956 = ({ const Value t150728[] = {K2_64950, Value(70.0), Value(3.0), Value((num(({ const Value t150729 = T6_64952; ({ const Value t150730[] = {Value(6.0)}; invoke(t150729, NM(61), SITE(91139), t150730, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t150728, uint32_t(4)); });
(void)({ const Value t150731 = P15_64953; ({ const Value t150732[] = {Value((num(get(x_64956, NM(7), SITE(91140))) - 6.0)), Value(1.0), Value(12.0), Value(2.9), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t150731, NM(488), SITE(91141), t150732, uint32_t(5)); }); });
(void)({ const Value t150733 = P15_64953; ({ const Value t150734[] = {(less(get(x_64956, NM(370), SITE(91144)), Value(0.0), 1) ? add(get(x_64956, NM(7), SITE(91142)), Value(6.3)) : Value((num(get(x_64956, NM(7), SITE(91143))) - 8.5))), Value(0.6), Value(2.2), Value(2.7), listed({Value(58.0), Value(92.0), Value(128.0)})}; invoke(t150733, NM(488), SITE(91145), t150734, uint32_t(5)); }); });
return undefined;
}
// species 46154
Value w10070(const Call& c) { (void)c;     Value r4_65589 = c[0]; 
return (less(r4_65589, Value(0.8), 0) ? listed({TX(225), Value(11.0), Value(20.0)}) : listed({TX(24), Value(1.0), Value(3.0)}));
}
// pigeons 46375
Value w10089(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65673 = c[0]; Value q2_65674 = c[1]; Value T6_65675 = c[2]; 
Value P15_65676 = f419(K2_65673, T6_65675, undefined);
(void)({ const Value t152334 = P15_65676; ({ const Value t152335[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.6), Value(1.0), listed({Value(150.0), Value(116.0), Value(84.0)}), listed({Value(104.0), Value(100.0), Value(96.0)}), Value(0.35)}; invoke(t152334, NM(494), SITE(92131), t152335, uint32_t(8)); }); });
(void)({ const Value t152336 = P15_65676; ({ const Value t152337[] = {Value((-1.6)), Value(1.5), Value(4.0), Value(1.0), Value(0.9), Value(0.0), Value(0.6), Value(0.6), get(q2_65674, NM(532), SITE(92132))}; invoke(t152336, NM(495), SITE(92133), t152337, uint32_t(9)); }); });
if (!truthy(({ const Value t152338[] = {K2_65673}; call(G.out_1386, undefined, t152338, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t152339[] = {K2_65673, q2_65674, Value(3.4), made(SHAPE(1577), {TX(1416), Value((-1.0)), Value(1.0), TX(11744)})}; call(G.one4_1388, undefined, t152339, uint32_t(4)); });
const Value t152340 = K2_65673; needObject(t152340); Value c2_65677 = get(t152340, NM(186), SITE(92134));
(void)({ const Value t152341 = c2_65677; invoke(t152341, NM(119), SITE(92135), nullptr, uint32_t(0)); });
{ double e_65678 = 0.0;
for (; (e_65678 < 14.0); (e_65678 = (e_65678 + 1.0))) {
{
double a2_65679 = ({ double t152344 = ({ double t152343 = (num(get(K2_65673, NM(507), SITE(92136))) * 0.7); (t152343 + (e_65678 * 0.19)); }); (t152344 + (0.3 * std::sin((e_65678 * 3.0)))); }); double R6_65680 = (7.0 + (1.6 * std::sin((e_65678 * 2.1))));
(void)({ const Value t152345 = K2_65673; ({ const Value t152346[] = {c2_65677, ({ const Value t152347 = P15_65676; ({ const Value t152348[] = {Value((std::cos(a2_65679) * R6_65680))}; invoke(t152347, NM(481), SITE(92137), t152348, uint32_t(1)); }); }), ({ const Value t152349 = P15_65676; ({ const Value t152350[] = {Value((9.0 + (2.4 * std::sin(((a2_65679 * 1.02) + (e_65678 * 0.1))))))}; invoke(t152349, NM(485), SITE(92138), t152350, uint32_t(1)); }); }), Value(Jmax(1.6, (0.34 * num(get(P15_65676, NM(302), SITE(92139)))))), Value(({ double t152351 = (num(get(K2_65673, NM(507), SITE(92140))) * 35.0); (t152351 + (e_65678 * 1.7)); })), Value(1.0), Value(0.0), Value(0.0)}; invoke(t152345, NM(1612), SITE(92141), t152346, uint32_t(8)); }); });
}
} }
(void)({ const Value t152352 = get(T6_65675, NM(190), SITE(92142)); set(c2_65677, NM(289), t152352, SITE(92143)); t152352; });
(void)({ const double t152353 = 1.0; set(c2_65677, NM(290), Value(t152353), SITE(92144)); t152353; });
(void)({ const Value t152354 = c2_65677; invoke(t152354, NM(291), SITE(92145), nullptr, uint32_t(0)); });
return undefined;
}
// near 49016
Value w10259(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_66469 = c[0]; Value side8_66470 = c[1]; Value t154219 = c[2]; if (t154219.undef()) t154219 = Value(1.9); Value w_66471 = t154219; 
double p_66472 = (num(({ const Value t154220[] = {q2_66469, side8_66470}; call(G.postOff_1513, undefined, t154220, uint32_t(2)); })) - 0.1);
return ((p_66472 > (0.78 * num(w_66471))) ? Value(p_66472) : add(Value((p_66472 + 0.2)), w_66471));
}
// cell 49129
Value w10273(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_66529 = c[0]; Value X_66530 = c[1]; 
Value q2_66531 = ({ Value t154369; t154369 = ({ const Value t154371 = ({ const Value t154370 = M7_66529; if (t154370.none()) goto L154368; get(t154370, NM(450), SITE(93464)); }); if (t154371.none()) goto L154368; ({ const Value t154372[] = {Value(std::floor((num(X_66530) / 100.0)))}; invoke(t154371, NM(75), SITE(93465), t154372, uint32_t(1)); }); }); L154368: t154369; });
return (truthy(({ Value t154374; t154374 = ({ const Value t154375 = q2_66531; if (t154375.none()) goto L154373; get(t154375, NM(137), SITE(93466)); }); L154373: t154374; })) ? q2_66531 : null);
}
// songthaew 50597
Value w10400(const Call& c) { (void)c;      
return ({ const Value t155360 = listed({listed({Value((-2.28)), Value((-50.0)), Value(1.0)}), listed({Value((-1.82)), Value(50.0), Value(2.0)}), listed({Value((-1.3)), Value((-50.0)), Value(3.0)}), listed({Value((-0.88)), Value(50.0), Value(4.0)})}); ({ const Value t155361[] = {Value(function(w10401, "", 1, {}, 2))}; invoke(t155360, NM(16), SITE(94102), t155361, uint32_t(1)); }); });
}
// function 50800
Value w10424(const Call& c) { Globals& G = *now_; (void)c;     const Value t155472 = listOf(c[0]); Value p_67217 = element(t155472, 0.0); Value col_67218 = element(t155472, 1.0); Value back6_67219 = element(t155472, 2.0); 
return listed({({ const Value t155473[] = {p_67217}; call(G.P3_1669, undefined, t155473, uint32_t(1)); }), col_67218, back6_67219});
}
// ours 52891
Value w10583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_67884 = c[0]; 
Value T6_67885 = get(self, NM(807), SITE(96044)); Value H7_67886 = get(T6_67885, NM(1520), SITE(96045));
if (truthy(get(H7_67886, NM(220), SITE(96046)))) {
{
Value a2_67887 = get(H7_67886, NM(1565), SITE(96047));
return Value(({ double t157293 = (-G.LANE3_1749); (t157293 * num(element(a2_67887, ({ double t157292 = (num(lengthOf(a2_67887, SITE(96048))) - 1.0); Jmin(t157292, Jmax(0.0, Jround((num(t_67884) * 10.0)))); })))); }));
}
}
return Value((-num(({ const Value t157294[] = {get(T6_67885, NM(707), SITE(96049)), ({ Value t157296 = get(T6_67885, NM(143), SITE(96050)); add(t157296, ({ const Value t157295[] = {Value((num(get(T6_67885, NM(1592), SITE(96051))) * num(t_67884))), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t157295, uint32_t(3)); })); })}; call(G.oursAt_297, undefined, t157294, uint32_t(2)); }))));
}
// band 53700
Value w10659(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68351 = c[0]; 
Value w_68352 = ({ const Value t158363 = self; ({ const Value t158364[] = {o_68351}; invoke(t158363, NM(1126), SITE(97079), t158364, uint32_t(1)); }); });
return (truthy(({ const Value t158368 = w_68352; !truthy(t158368) ? t158368 : Value(less(element(w_68352, 0.0), Value(4.0), 0)); })) ? ({ Obj* t158365 = object(4); t158365->put(NM(780), get(self, NM(807), SITE(97080))); copyInto(t158365, ({ const Value t158366 = self; ({ const Value t158367[] = {element(w_68352, 0.0), element(w_68352, 1.0)}; invoke(t158366, NM(1274), SITE(97081), t158367, uint32_t(2)); }); })); t158365->put(NM(1246), element(w_68352, 0.0)); t158365->put(NM(1247), element(w_68352, 1.0)); Value{t158365}; }) : null);
}
// place 53708
Value w10661(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68354 = c[0]; 
return Value(({ double t158376 = ({ Value t158375 = ({ const Value t158373 = get(get(self, NM(807), SITE(97083)), NM(4), SITE(97084)); ({ const Value t158374[] = {get(o_68354, NM(103), SITE(97085)), get(o_68354, NM(81), SITE(97086)), get(o_68354, NM(370), SITE(97087))}; invoke(t158373, NM(522), SITE(97088), t158374, uint32_t(3)); }); }); (num(t158375) - G.OURS_289); }); (t158376 / G.LANE_288); }));
}
// gone 53860
Value w10667(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_68448 = c[0]; Value half6_68449 = c[1]; Value rel_68450 = c[2]; 
return Value((less(d_68448, Value(0.0), 0) && (less(d_68448, Value((-num(half6_68449))), 0) || (less(rel_68450, Value(0.5), 1) && ((num(add(d_68448, half6_68449)) / num(rel_68450)) < 0.5)))));
}
// peak 56211
Value w10822(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_69422 = c[0]; 
Value p_69423 = ({ const Value t162070 = get(self, NM(2708), SITE(101368)); ({ const Value t162071[] = {i_69422}; invoke(t162070, NM(75), SITE(101369), t162071, uint32_t(1)); }); });
if (!truthy(p_69423)) {
{
if (less(get(get(self, NM(2708), SITE(101370)), NM(111), SITE(101371)), Value(80.0), 1)) {
(void)({ const Value t162072 = get(self, NM(2708), SITE(101372)); invoke(t162072, NM(478), SITE(101373), nullptr, uint32_t(0)); });
}
(void)({ const Value t162073 = get(self, NM(2708), SITE(101374)); ({ const Value t162074[] = {i_69422, (p_69423 = ({ Value t162075 = get(self, NM(1731), SITE(101375)); Value t162076 = get(self, NM(126), SITE(101376)); Value t162077 = get(self, NM(329), SITE(101377)); f924(t162075, t162076, i_69422, t162077, get(self, NM(482), SITE(101378))); }))}; invoke(t162073, NM(76), SITE(101379), t162074, uint32_t(2)); }); });
}
}
return p_69423;
}
// skids 56992
Value w10911(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_69829 = c[0]; Value S03_69830 = c[1]; Value K2_69831 = c[2]; Value throwN_69832 = c[3]; Value on14_69833 = c[4]; Value line10_69834 = c[5]; Value someLane_69835 = c[6]; 
(void)({ const Value t162819[] = {get(K2_69831, NM(3129), SITE(101732)), Value(10.0), Value(function(w10912, "", 1, {S03_69830, someLane_69835, on14_69833, line10_69834, self}, 2))}; call(throwN_69832, undefined, t162819, uint32_t(3)); });
return undefined;
}
// binoc 57327
Value w11033(const Call& c) { Globals& G = *now_; (void)c;     Value t_70136 = c[0]; 
return made(SHAPE(1705), {listed({Value(0.2), Value(0.14)}), listed({Value(0.18), Value(0.12)}), Value(((-0.06) + (0.04 * num(({ const Value t163352[] = {Value((num(t_70136) * 0.8))}; call(G.sin3_1887, undefined, t163352, uint32_t(1)); })))))});
}
// shiver 57365
Value w11056(const Call& c) { Globals& G = *now_; (void)c;     Value t_70164 = c[0]; 
return made(SHAPE(1738), {listed({Value((0.18 + (0.012 * num(({ const Value t163397[] = {Value((num(t_70164) * 40.0))}; call(G.sin3_1887, undefined, t163397, uint32_t(1)); }))))), Value((-0.18))}), listed({Value((0.2 + (0.012 * num(({ const Value t163398[] = {Value((num(t_70164) * 37.0))}; call(G.sin3_1887, undefined, t163398, uint32_t(1)); }))))), Value((-0.24))}), Value((0.01 * num(({ const Value t163399[] = {Value((num(t_70164) * 43.0))}; call(G.sin3_1887, undefined, t163399, uint32_t(1)); })))), Value((0.025 * num(({ const Value t163400[] = {({ const Value t163401[] = {Value((num(t_70164) * 5.0))}; call(G.sin3_1887, undefined, t163401, uint32_t(1)); })}; call(G.abs2_1889, undefined, t163400, uint32_t(1)); })))), Value(0.14)});
}
// function 61040
Value w11129(const Call& c) { (void)c;     Value p_70430 = c[0]; 
return element(p_70430, 0.0);
}
// constructor 61725
Value w11187(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_70601 = c[0]; Value spec2_70602 = c[1]; Value seed2_70603 = c[2]; 
(void)({ const Value t164183 = global(NM(50), SITE(102313)); ({ const Value t164184[] = {self, made(SHAPE(1753), {life_70601, spec2_70602, seed2_70603, f1187(spec2_70602, seed2_70603), Value(array()), Value(0.0), listed({null, null}), Value(array())})}; invoke(t164183, NM(55), SITE(102314), t164184, uint32_t(2)); }); });
return self;
}
// function 63433
Value w11320(const Call& c) { (void)c;   const double gone2_71221 = num(c.fn->held_()[0]);  Value e_71222 = c[0]; 
return Value(less(get(e_71222, NM(81), SITE(103976)), Value((gone2_71221 - 0.4)), 1));
}
// function 63922
Value w11345(const Call& c) { (void)c;   const Value s2_71318 = c.fn->held_()[0]; const Value a2_71319 = c.fn->held_()[1]; const double gap3_71323 = num(c.fn->held_()[2]); const Value b_71320 = c.fn->held_()[3];  Value c2_71327 = c[0]; Value i_71328 = c[1]; 
(void)({ const Value t166676 = (less(s2_71318, Value(0.0), 1) ? Value(({ double t166674 = (num(a2_71319) - 1.0); (t166674 - (num(i_71328) * gap3_71323)); })) : ({ Value t166675 = add(b_71320, Value(1.0)); add(t166675, Value((num(i_71328) * gap3_71323))); })); set(c2_71327, NM(7), t166676, SITE(104204)); t166676; });
return undefined;
}
// function 66601
static Sleeper g11387(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_71436 = c.fn->held_()[0]; const Value Q6_71428 = c.fn->held_()[1]; const Value i_71437 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t167264 = a2_71436; ({ const Value t167265[] = {element(element(Q6_71428, i_71437), 0.0), element(element(Q6_71428, i_71437), 1.0)}; invoke(t167264, NM(1136), SITE(104624), t167265, uint32_t(2)); }); })});
(void)({ const Value t167266 = element(element(Q6_71428, i_71437), 2.0); set(a2_71436, NM(370), t167266, SITE(104625)); t167266; });
(void)({ const Value t167268 = ({ const Value t167267 = TX(1323); set(a2_71436, NM(361), t167267, SITE(104626)); t167267; }); set(a2_71436, NM(698), t167268, SITE(104627)); t167268; });
co_return undefined;
}
Value w11387(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11387(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68908
Value w11482(const Call& c) { (void)c;     Value q2_71706 = c[0]; 
return Value(({ const bool t169064 = true; set(q2_71706, NM(1144), Value(t169064), SITE(105911)); t169064; }));
}
// deepIn 69644
Value w11505(const Call& c) { Globals& G = *now_; (void)c;     Value L5_71774 = c[0]; Value x_71775 = c[1]; Value z_71776 = c[2]; Value w_71777 = c[3]; Value d_71778 = c[4]; 
return ({ const Value t169411 = ({ const Value t169408 = ({ const Value t169405 = get(L5_71774, NM(1072), SITE(106153)); !truthy(t169405) ? t169405 : Value(!equal(get(get(L5_71774, NM(1145), SITE(106154)), NM(83), SITE(106155)), TX(55))); }); !truthy(t169408) ? t169408 : Value(({ Value t169407 = ({ const Value t169406[] = {Value((num(x_71775) - num(get(get(L5_71774, NM(1072), SITE(106156)), NM(7), SITE(106157)))))}; call(G.abs7_2192, undefined, t169406, uint32_t(1)); }); less(t169407, add(Value((num(get(get(L5_71774, NM(1072), SITE(106158)), NM(85), SITE(106159))) / 2.0)), w_71777), 0); })); }); !truthy(t169411) ? t169411 : Value(({ Value t169410 = ({ const Value t169409[] = {Value((num(z_71776) - num(get(get(L5_71774, NM(1072), SITE(106160)), NM(522), SITE(106161)))))}; call(G.abs7_2192, undefined, t169409, uint32_t(1)); }); less(t169410, add(Value(0.8), d_71778), 0); })); });
}
// out 69914
static Sleeper g11522(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t169623 = c[0]; if (t169623.undef()) t169623 = Value(0.0); Value side8_71843 = t169623; Value t169624 = c[1]; if (t169624.undef()) t169624 = Value(object()); Value o_71844 = t169624; 
{ double n3_71845 = 0.0;
for (; (n3_71845 < 3.0); (n3_71845 = (n3_71845 + 1.0))) {
{
const Value t169626 = listOf(get(get(self, NM(1093), SITE(106351)), NM(545), SITE(106352))); Value a2_71846 = element(t169626, 0.0); Value b_71847 = element(t169626, 1.0); Value sd_71848 = ({ const Value t169628 = side8_71843; truthy(t169628) ? t169628 : Value((({ double t169627 = (num(get(self, NM(7), SITE(106353))) - num(a2_71846)); (t169627 < (num(b_71847) - num(get(self, NM(7), SITE(106354))))); }) ? (-1.0) : 1.0)); }); Value X0_71849 = (less(sd_71848, Value(0.0), 0) ? ({ const Value t169629[] = {Value((-75.0)), Value((num(a2_71846) - 2.5))}; call(G.max9_2211, undefined, t169629, uint32_t(2)); }) : ({ const Value t169630[] = {Value(75.0), add(b_71847, Value(2.5))}; call(G.min9_2210, undefined, t169630, uint32_t(2)); })); Value z0_71850 = ({ const Value t169631 = get(o_71844, NM(522), SITE(106355)); !t169631.none() ? t169631 : get(self, NM(522), SITE(106356)); });
Value X_71851 = X0_71849;
if (!truthy(get(self, NM(638), SITE(106357)))) {
{ double i_71852 = 0.0;
for (; truthy(({ const bool t169634 = (i_71852 < 6.0); !t169634 ? Value(t169634) : ({ const Value t169633[] = {get(self, NM(1093), SITE(106358)), self, X_71851, z0_71850, made(SHAPE(1773), {Value(false)})}; call(G.touch_7555, undefined, t169633, uint32_t(5)); }); })); (i_71852 = (i_71852 + 1.0))) {
(void)(X_71851 = ({ Value t169635 = X_71851; add(t169635, Value((num(sd_71848) * 0.8))); }));
} }
}
(void)(co_await Each{({ const Value t169636 = self; ({ const Value t169637[] = {X_71851, ({ const Value t169638 = get(o_71844, NM(522), SITE(106359)); !t169638.none() ? t169638 : (truthy(get(self, NM(638), SITE(106362))) ? get(G.Z2_2218, NM(784), SITE(106360)) : get(self, NM(522), SITE(106361))); }), o_71844}; invoke(t169636, NM(1136), SITE(106363), t169637, uint32_t(3)); }); })});
if ((({ Value t169639 = get(self, NM(7), SITE(106364)); less(t169639, Value((num(element(get(get(self, NM(1093), SITE(106365)), NM(545), SITE(106366)), 0.0)) - 1.0)), 0); }) || ({ Value t169640 = get(self, NM(7), SITE(106367)); less(t169640, add(element(get(get(self, NM(1093), SITE(106368)), NM(545), SITE(106369)), 1.0), Value(1.0)), 1); }))) {
break;
}
}
} }
(void)({ const bool t169641 = true; set(self, NM(1144), Value(t169641), SITE(106370)); t169641; });
co_return undefined;
}
Value w11522(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11522(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// fly 69958
static Sleeper g11526(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_71862 = c[0]; Value up6_71863 = c[1]; Value t169673 = c[2]; if (t169673.undef()) t169673 = Value(object()); Value o_71864 = t169673; 
Value q2_71865 = ({ Value t169674 = G.FOWL_1958; element(t169674, get(self, NM(1161), SITE(106411))); });
if (!truthy(q2_71865)) {
co_return undefined;
}
Value x02_71866 = get(self, NM(7), SITE(106412)); Value u0_71867 = ({ const Value t169675 = get(self, NM(145), SITE(106413)); truthy(t169675) ? t169675 : Value(0.0); }); Value z0_71868 = get(self, NM(522), SITE(106414)); Value z1_71869 = ({ const Value t169676 = get(o_71864, NM(522), SITE(106415)); !t169676.none() ? t169676 : z0_71868; }); bool sits2_71870 = (!less(get(self, NM(390), SITE(106416)), Value(0.5), 1) && !truthy(get(o_71864, NM(732), SITE(106417)))); Value d_71871 = ({ const Value t169677[] = {Value((num(x_71862) - num(x02_71866))), Value(((num(up6_71863) - num(u0_71867)) * 0.8))}; call(G.hypot5_2213, undefined, t169677, uint32_t(2)); }); Value v_71872 = ({ const Value t169678 = get(o_71864, NM(1119), SITE(106418)); truthy(t169678) ? t169678 : Value((3.4 + (2.2 * Jpow(num(get(q2_71865, NM(604), SITE(106419))), 0.5)))); }); bool land2_71873 = !equal(get(o_71864, NM(104), SITE(106420)), Value(false)); Value sail2_71874 = ({ const bool t169679 = less(get(q2_71865, NM(604), SITE(106421)), Value(1.1), 1); t169679 ? Value(t169679) : get(q2_71865, NM(1056), SITE(106422)); });
(void)({ const bool t169680 = true; set(self, NM(3152), Value(t169680), SITE(106423)); t169680; });
(void)({ const Value t169681 = self; invoke(t169681, NM(757), SITE(106424), nullptr, uint32_t(0)); });
(void)({ const double t169682 = 0.0; set(self, NM(1001), Value(t169682), SITE(106425)); t169682; });
if (less(({ const Value t169683[] = {Value((num(x_71862) - num(x02_71866)))}; call(G.abs8_2212, undefined, t169683, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const double t169684 = (less(x_71862, x02_71866, 0) ? (-1.0) : 1.0); set(self, NM(370), Value(t169684), SITE(106426)); t169684; });
}
(void)({ const Value t169686 = self; Value t169685 = get(t169686, NM(1049), SITE(106427)); if (t169685.none()) { t169685 = get(self, NM(80), SITE(106429)); set(t169686, NM(1049), t169685, SITE(106428)); } t169685; });
Value flap_71875 = Value(function(w11527, "flap", 1, {q2_71865, self}, 2));
if (sits2_71870) {
{ Value t2_71879 = Value(0.0);
for (; less(t2_71879, Value(0.24), 0); ) {
{
(void)(t2_71879 = ({ Value t169688 = t2_71879; add(t169688, (co_await Rest{undefined})); }));
(void)({ const Value t169690 = ({ const Value t169689[] = {Value((num(t2_71879) / 0.2))}; call(G.clamp8_2216, undefined, t169689, uint32_t(1)); }); set(self, NM(888), t169690, SITE(106430)); t169690; });
(void)({ const double t169692 = (0.55 * num(({ const Value t169691[] = {Value((num(t2_71879) / 0.24))}; call(G.clamp8_2216, undefined, t169691, uint32_t(1)); }))); set(self, NM(390), Value(t169692), SITE(106431)); t169692; });
(void)({ const double t169693 = 0.5; set(self, NM(714), Value(t169693), SITE(106432)); t169693; });
(void)({ const double t169694 = 1.2; set(self, NM(1049), Value(t169694), SITE(106433)); t169694; });
}
} }
} else {
(void)({ const double t169695 = 1.0; set(self, NM(390), Value(t169695), SITE(106434)); t169695; });
}
double T6_71876 = (((num(d_71871) / num(v_71872)) + (sits2_71870 ? 0.45 : 0.0)) + (land2_71873 ? 0.55 : 0.0));
Value t_71877 = Value(0.0);
while (less(t_71877, Value(T6_71876), 0)) {
{
Value dt_71880 = (co_await Rest{undefined});
(void)(t_71877 = ({ const Value t169696[] = {Value(T6_71876), add(t_71877, dt_71880)}; call(G.min9_2210, undefined, t169696, uint32_t(2)); }));
double u_71881 = (num(t_71877) / T6_71876); double s2_71882 = ((sits2_71870 && land2_71873) ? ((u_71881 * u_71881) * (3.0 - (2.0 * u_71881))) : (sits2_71870 ? Jpow(u_71881, 1.6) : (land2_71873 ? (1.0 - Jpow((1.0 - u_71881), 1.7)) : u_71881))); double rest5_71883 = (T6_71876 - num(t_71877)); Value brake_71884 = (land2_71873 ? ({ const Value t169697[] = {Value(((0.75 - rest5_71883) / 0.55))}; call(G.clamp8_2216, undefined, t169697, uint32_t(1)); }) : Value(0.0)); Value start3_71885 = (sits2_71870 ? ({ const Value t169698[] = {Value((1.1 - num(t_71877)))}; call(G.clamp8_2216, undefined, t169698, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t169699 = add(x02_71866, Value(((num(x_71862) - num(x02_71866)) * s2_71882))); set(self, NM(7), t169699, SITE(106435)); t169699; });
(void)({ const Value t169700 = add(z0_71868, Value(((num(z1_71869) - num(z0_71868)) * s2_71882))); set(self, NM(522), t169700, SITE(106436)); t169700; });
double rise_71886 = ((land2_71873 && less(up6_71863, u0_71867, 2)) ? (1.0 - Jpow((1.0 - s2_71882), 1.5)) : (land2_71873 ? Jpow(s2_71882, 0.8) : Jpow(s2_71882, (less(up6_71863, u0_71867, 1) ? 1.15 : 1.0))));
(void)({ const Value t169704 = ({ const Value t169701[] = {Value((land2_71873 ? 0.0 : 0.1)), ({ Value t169703 = add(u0_71867, Value(((num(up6_71863) - num(u0_71867)) * rise_71886))); add(t169703, Value((land2_71873 ? ({ double t169702 = (0.44 * num(brake_71884)); (t169702 * (1.0 - num(brake_71884))); }) : 0.0))); })}; call(G.max9_2211, undefined, t169701, uint32_t(2)); }); set(self, NM(145), t169704, SITE(106437)); t169704; });
(void)({ const Value t169708 = ({ const Value t169705[] = {Value(1.0), ({ Value t169707 = ({ const Value t169706 = get(self, NM(390), SITE(106438)); truthy(t169706) ? t169706 : Value(0.0); }); add(t169707, Value((num(dt_71880) / 0.2))); })}; call(G.min9_2210, undefined, t169705, uint32_t(2)); }); set(self, NM(390), t169708, SITE(106439)); t169708; });
(void)({ const Value t169712 = ({ const Value t169709[] = {Value(0.0), Value(({ Value t169711 = ({ const Value t169710 = get(self, NM(888), SITE(106440)); truthy(t169710) ? t169710 : Value(0.0); }); (num(t169711) - (num(dt_71880) / 0.15)); }))}; call(G.max9_2211, undefined, t169709, uint32_t(2)); }); set(self, NM(888), t169712, SITE(106441)); t169712; });
(void)({ const double t169713 = (less(up6_71863, u0_71867, 1) ? (0.3 + (0.7 * num(start3_71885))) : (num(start3_71885) * 0.6)); set(self, NM(1044), Value(t169713), SITE(106442)); t169713; });
(void)({ const double t169715 = ({ double t169714 = (num(brake_71884) * num(brake_71884)); (t169714 * (3.0 - (2.0 * num(brake_71884)))); }); set(self, NM(1043), Value(t169715), SITE(106443)); t169715; });
double want_71887 = (less(start3_71885, Value(0.1), 1) ? 1.0 : (less(brake_71884, Value(0.05), 1) ? 0.6 : (less(up6_71863, add(u0_71867, Value(1.0)), 1) ? 0.85 : (truthy(sail2_71874) ? (({ double t169717 = std::sin(num(({ double t169716 = (num(t_71877) * 1.5); add(Value(t169716), get(self, NM(80), SITE(106444))); }))); (t169717 > (less(up6_71863, Value((num(u0_71867) - 1.0)), 0) ? 0.35 : (-0.1))); }) ? 0.55 : 0.05) : 0.8))));
(void)({ const Value t169723 = ({ Value t169722 = ({ const Value t169718 = get(self, NM(714), SITE(106445)); !t169718.none() ? t169718 : Value(want_71887); }); add(t169722, Value(({ double t169721 = (want_71887 - num(({ const Value t169719 = get(self, NM(714), SITE(106446)); !t169719.none() ? t169719 : Value(want_71887); }))); (t169721 * num(({ const Value t169720[] = {Value(1.0), Value((num(dt_71880) * 7.0))}; call(G.min9_2210, undefined, t169720, uint32_t(2)); }))); }))); }); set(self, NM(714), t169723, SITE(106447)); t169723; });
(void)({ const Value t169726 = (less(brake_71884, Value(0.02), 1) ? Value((1.0 - (2.0 * num(({ const Value t169724[] = {Value((num(brake_71884) * 1.6))}; call(G.clamp8_2216, undefined, t169724, uint32_t(1)); }))))) : (sits2_71870 ? ({ const Value t169725[] = {Value((num(t_71877) / 0.5))}; call(G.clamp8_2216, undefined, t169725, uint32_t(1)); }) : Value(1.0))); set(self, NM(258), t169726, SITE(106448)); t169726; });
(void)({ const Value t169727[] = {dt_71880}; call(flap_71875, undefined, t169727, uint32_t(1)); });
}
}
if (!land2_71873) {
{
(void)({ const Value t169728 = x_71862; set(self, NM(7), t169728, SITE(106449)); t169728; });
(void)({ const Value t169729 = up6_71863; set(self, NM(145), t169729, SITE(106450)); t169729; });
co_return undefined;
}
}
(void)({ const Value t169730 = up6_71863; set(self, NM(145), t169730, SITE(106451)); t169730; });
(void)({ const double t169731 = 0.0; set(self, NM(258), Value(t169731), SITE(106452)); t169731; });
(void)({ const double t169732 = 0.0; set(self, NM(1044), Value(t169732), SITE(106453)); t169732; });
{ Value t2_71888 = Value(0.0);
for (; less(t2_71888, Value(0.62), 0); ) {
{
Value dt_71889 = (co_await Rest{undefined});
(void)(t2_71888 = add(t2_71888, dt_71889));
(void)({ const Value t169736 = ({ const Value t169734[] = {Value(0.0), Value(({ Value t169735 = get(self, NM(1043), SITE(106454)); (num(t169735) - (num(dt_71889) / 0.16)); }))}; call(G.max9_2211, undefined, t169734, uint32_t(2)); }); set(self, NM(1043), t169736, SITE(106455)); t169736; });
(void)({ const double t169739 = (0.7 * std::sin(({ Value t169738 = G.PI8_2214; (num(t169738) * num(({ const Value t169737[] = {Value((num(t2_71888) / 0.4))}; call(G.clamp8_2216, undefined, t169737, uint32_t(1)); }))); }))); set(self, NM(888), Value(t169739), SITE(106456)); t169739; });
(void)({ const double t169741 = (1.0 - num(({ const Value t169740[] = {Value(((num(t2_71888) - 0.16) / 0.44))}; call(G.clamp8_2216, undefined, t169740, uint32_t(1)); }))); set(self, NM(390), Value(t169741), SITE(106457)); t169741; });
(void)({ const double t169742 = 0.25; set(self, NM(714), Value(t169742), SITE(106458)); t169742; });
(void)({ const double t169743 = 1.4; set(self, NM(1049), Value(t169743), SITE(106459)); t169743; });
}
} }
(void)({ const double t169746 = ({ const double t169745 = ({ const double t169744 = 0.0; set(self, NM(1043), Value(t169744), SITE(106460)); t169744; }); set(self, NM(888), Value(t169745), SITE(106461)); t169745; }); set(self, NM(390), Value(t169746), SITE(106462)); t169746; });
(void)({ const Value t169747 = ({ 0.0; undefined; }); set(self, NM(258), t169747, SITE(106463)); t169747; });
(void)({ const bool t169748 = false; set(self, NM(3152), Value(t169748), SITE(106464)); t169748; });
co_return undefined;
}
Value w11526(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11526(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leave 70153
Value w11547(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_71942 = c[0]; Value x_71943 = c[1]; Value z_71944 = c[2]; Value t169975 = c[3]; if (t169975.undef()) t169975 = Value(60.0); Value secs2_71945 = t169975; Value t169976 = c[4]; if (t169976.undef()) t169976 = Value(object()); Value o_71946 = t169976; 
Value a2_71947 = ({ const Value t169977[] = {self, ({ Obj* t169978 = object(3); t169978->put(NM(1152), kind3_71942); t169978->put(NM(1151), add(get(get(self, NM(1093), SITE(106637)), NM(174), SITE(106638)), secs2_71945)); copyInto(t169978, o_71946); Value{t169978}; }), x_71943, z_71944}; construct(G.Actor_2225, t169977, uint32_t(4)); });
(void)({ const Value t169979 = get(get(self, NM(1093), SITE(106639)), NM(12), SITE(106640)); ({ const Value t169980[] = {a2_71947}; invoke(t169979, NM(2), SITE(106641), t169980, uint32_t(1)); }); });
if (less(lengthOf(get(get(self, NM(1093), SITE(106642)), NM(12), SITE(106643)), SITE(106644)), Value(14.0), 1)) {
(void)({ const Value t169981 = get(get(self, NM(1093), SITE(106645)), NM(12), SITE(106646)); invoke(t169981, NM(224), SITE(106647), nullptr, uint32_t(0)); });
}
if ((equal(kind3_71942, TX(42)) && !equal(({ Value t169983; t169983 = ({ const Value t169984 = get(get(self, NM(1093), SITE(106648)), NM(1145), SITE(106649)); if (t169984.none()) goto L169982; get(t169984, NM(104), SITE(106650)); }); L169982: t169983; }), TX(191)))) {
(void)({ const Value t169985 = self; ({ const Value t169986[] = {TX(11961), Value((-30.0)), a2_71947, ({ const Value t169987 = self; ({ const Value t169988[] = {Value(4.0), Value(9.0)}; invoke(t169987, NM(126), SITE(106651), t169988, uint32_t(2)); }); })}; invoke(t169985, NM(1122), SITE(106652), t169986, uint32_t(4)); }); });
}
return a2_71947;
}
// leave 70230
Value w11567(const Call& c) { (void)c; Value self = c.self;  const Value g_71966 = c.fn->held_()[0]; const Value L5_71967 = c.fn->held_()[1];   
(void)({ const bool t170065 = false; set(g_71966, NM(737), Value(t170065), SITE(106714)); t170065; });
(void)({ const Value t170066 = get(g_71966, NM(174), SITE(106715)); set(g_71966, NM(101), t170066, SITE(106716)); t170066; });
(void)({ const Value t170067 = L5_71967; ({ const Value t170068[] = {TX(5031), Value((-16.0)), self, Value(0.8)}; invoke(t170067, NM(1122), SITE(106717), t170068, uint32_t(4)); }); });
return undefined;
}
// step 70368
Value w11583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_72038 = c[0]; 
Value dt_72039 = ({ const Value t170295[] = {Value(({ Value t170297 = get(st6_72038, NM(507), SITE(106917)); (num(t170297) - num(({ const Value t170296 = get(self, NM(507), SITE(106918)); !t170296.none() ? t170296 : get(st6_72038, NM(507), SITE(106919)); }))); })), Value(0.0), Value(0.1)}; call(G.clamp8_2216, undefined, t170295, uint32_t(3)); });
(void)({ const Value t170298 = get(st6_72038, NM(507), SITE(106920)); set(self, NM(507), t170298, SITE(106921)); t170298; });
(void)({ const Value t170299 = get(st6_72038, NM(1145), SITE(106922)); set(self, NM(1145), t170299, SITE(106923)); t170299; });
(void)({ const Value t170301 = ({ const Value t170300 = get(st6_72038, NM(219), SITE(106924)); truthy(t170300) ? t170300 : get(self, NM(219), SITE(106925)); }); set(self, NM(219), t170301, SITE(106926)); t170301; });
if (truthy(({ const Value t170303 = get(st6_72038, NM(1145), SITE(106927)); !truthy(t170303) ? t170303 : Value(({ Value t170302 = get(get(st6_72038, NM(1145), SITE(106928)), NM(103), SITE(106929)); !equal(t170302, get(self, NM(81), SITE(106930))); })); }))) {
{
(void)({ const Value t170304 = get(get(st6_72038, NM(1145), SITE(106931)), NM(103), SITE(106932)); set(self, NM(81), t170304, SITE(106933)); t170304; });
(void)({ const Value t170306 = ({ const Value t170305[] = {get(self, NM(4), SITE(106934)), get(get(st6_72038, NM(1145), SITE(106935)), NM(103), SITE(106936))}; call(G.wearAt_1211, undefined, t170305, uint32_t(2)); }); set(self, NM(785), t170306, SITE(106937)); t170306; });
(void)({ const Value t170308 = (truthy(get(get(self, NM(4), SITE(106941)), NM(455), SITE(106942))) ? ({ const Value t170307[] = {get(self, NM(4), SITE(106938)), get(get(st6_72038, NM(1145), SITE(106939)), NM(103), SITE(106940))}; call(G.peopleAt_1189, undefined, t170307, uint32_t(2)); }) : TX(2)); set(self, NM(200), t170308, SITE(106943)); t170308; });
}
}
Value far8_72040 = ({ const Value t170309 = get(st6_72038, NM(545), SITE(106944)); !truthy(t170309) ? t170309 : Value((less(element(get(st6_72038, NM(545), SITE(106945)), 0.0), Value(45.0), 1) || less(element(get(st6_72038, NM(545), SITE(106946)), 1.0), Value((-45.0)), 0))); });
if (truthy(get(st6_72038, NM(545), SITE(106947)))) {
(void)({ const Value t170312 = (truthy(({ const bool t170311 = ({ Value t170310 = get(st6_72038, NM(287), SITE(106950)); equal(t170310, ({ 0.0; undefined; })); }); t170311 ? Value(t170311) : far8_72040; })) ? null : made(SHAPE(1794), {get(st6_72038, NM(287), SITE(106948)), get(st6_72038, NM(517), SITE(106949))})); set(self, NM(287), t170312, SITE(106951)); t170312; });
}
(void)({ const Value t170313 = (truthy(far8_72040) ? listed({Value((-14.0)), Value(15.0)}) : get(st6_72038, NM(545), SITE(106952))); set(self, NM(545), t170313, SITE(106953)); t170313; });
(void)({ const Value t170316 = (truthy(({ const Value t170315 = get(st6_72038, NM(1072), SITE(106955)); !truthy(t170315) ? t170315 : Value(less(({ const Value t170314[] = {get(get(st6_72038, NM(1072), SITE(106956)), NM(7), SITE(106957))}; call(G.abs8_2212, undefined, t170314, uint32_t(1)); }), Value(32.0), 0)); })) ? get(st6_72038, NM(1072), SITE(106954)) : null); set(self, NM(1072), t170316, SITE(106958)); t170316; });
(void)({ const Value t170319 = (truthy(({ const Value t170318 = get(st6_72038, NM(1072), SITE(106960)); !truthy(t170318) ? t170318 : Value(less(({ const Value t170317[] = {get(get(st6_72038, NM(1072), SITE(106961)), NM(7), SITE(106962))}; call(G.abs8_2212, undefined, t170317, uint32_t(1)); }), Value(150.0), 0)); })) ? get(st6_72038, NM(1072), SITE(106959)) : null); set(self, NM(2682), t170319, SITE(106963)); t170319; });
(void)({ const Value t170323 = (truthy(({ const Value t170322 = get(self, NM(2682), SITE(106965)); !truthy(t170322) ? t170322 : Value(less(({ const Value t170320[] = {({ const Value t170321 = get(st6_72038, NM(296), SITE(106966)); truthy(t170321) ? t170321 : Value(0.0); })}; call(G.abs8_2212, undefined, t170320, uint32_t(1)); }), Value(0.1), 1)); })) ? get(st6_72038, NM(296), SITE(106964)) : Value(0.0)); set(self, NM(374), t170323, SITE(106967)); t170323; });
if (!truthy(get(st6_72038, NM(1145), SITE(106968)))) {
{
if (truthy(({ const Value t170324 = lengthOf(get(self, NM(3165), SITE(106969)), SITE(106970)); truthy(t170324) ? t170324 : lengthOf(get(self, NM(12), SITE(106971)), SITE(106972)); }))) {
(void)({ const Value t170325 = self; invoke(t170325, NM(478), SITE(106973), nullptr, uint32_t(0)); });
}
(void)({ const Value t170326 = null; set(self, NM(1313), t170326, SITE(106974)); t170326; });
return undefined;
}
}
if (({ Value t170327 = get(self, NM(1313), SITE(106975)); !equal(t170327, get(get(st6_72038, NM(1145), SITE(106976)), NM(103), SITE(106977))); })) {
{
(void)({ const Value t170328 = self; invoke(t170328, NM(478), SITE(106978), nullptr, uint32_t(0)); });
(void)({ const Value t170329 = get(get(st6_72038, NM(1145), SITE(106979)), NM(103), SITE(106980)); set(self, NM(1313), t170329, SITE(106981)); t170329; });
(void)({ const double t170330 = 0.0; set(self, NM(1298), Value(t170330), SITE(106982)); t170330; });
(void)({ const Value t170331 = self; invoke(t170331, NM(1148), SITE(106983), nullptr, uint32_t(0)); });
}
}
if (!truthy(dt_72039)) {
return undefined;
}
(void)({ const Value t170332 = self; const Value t170334 = get(t170332, NM(174), SITE(106984)); const Value t170335 = add(t170334, dt_72039); set(t170332, NM(174), t170335, SITE(106985)); t170335; });
if (truthy(get(st6_72038, NM(504), SITE(106986)))) {
(void)({ const Value t170336 = self; const Value t170338 = get(t170336, NM(1298), SITE(106987)); const Value t170339 = add(t170338, dt_72039); set(t170336, NM(1298), t170339, SITE(106988)); t170339; });
} else {
if (less(({ const Value t170340[] = {get(st6_72038, NM(296), SITE(106989))}; call(G.abs8_2212, undefined, t170340, uint32_t(1)); }), Value(2.0), 1)) {
(void)({ const Value t170342 = ({ const Value t170341[] = {Value(0.0), Value((num(get(self, NM(1298), SITE(106990))) - num(dt_72039)))}; call(G.max9_2211, undefined, t170341, uint32_t(2)); }); set(self, NM(1298), t170342, SITE(106991)); t170342; });
}
}
for (Walk t170343(get(get(self, NM(1524), SITE(106992)), NM(117), SITE(106993))); t170343.next();) { Value g_72041 = t170343.now();
if (truthy(({ const Value t170344 = get(g_72041, NM(1398), SITE(106994)); !truthy(t170344) ? t170344 : Value(less(get(g_72041, NM(174), SITE(106995)), Value(0.8), 3)); }))) {
{
(void)({ const bool t170345 = false; set(g_72041, NM(1398), Value(t170345), SITE(106996)); t170345; });
(void)({ const Value t170349 = ({ const Value t170346[] = {({ const Value t170347 = get(self, NM(359), SITE(106997)); truthy(t170347) ? t170347 : Value(0.0); }), Value((9.0 + (10.0 * num(({ const Value t170348 = self; invoke(t170348, NM(1391), SITE(106998), nullptr, uint32_t(0)); })))))}; call(G.max9_2211, undefined, t170346, uint32_t(2)); }); set(self, NM(359), t170349, SITE(106999)); t170349; });
Value S44_72042 = ({ const Value t170350[] = {self, made(SHAPE(1795), {TX(11962), Value(0.0), Value(true)}), made(SHAPE(288), {Value(({ Value t170351 = get(g_72041, NM(103), SITE(107000)); (num(t170351) - num(get(get(st6_72038, NM(1145), SITE(107001)), NM(103), SITE(107002)))); })), Value((30.0 - num(get(g_72041, NM(442), SITE(107003)))))})}; construct(G.Scene_2226, t170350, uint32_t(3)); });
(void)({ const Value t170352 = get(S44_72042, NM(1516), SITE(107004)); ({ const Value t170353[] = {g_72041}; invoke(t170352, NM(2), SITE(107005), t170353, uint32_t(1)); }); });
(void)({ const Value t170354 = S44_72042; set(g_72041, NM(2217), t170354, SITE(107006)); t170354; });
(void)({ const Value t170355 = self; ({ const Value t170356[] = {S44_72042, ({ const Value t170357[] = {S44_72042, ({ const Value t170358 = S44_72042; ({ const Value t170359[] = {g_72041}; invoke(t170358, NM(3161), SITE(107007), t170359, uint32_t(1)); }); })}; call(G.visit_7543, undefined, t170357, uint32_t(2)); })}; invoke(t170355, NM(563), SITE(107008), t170356, uint32_t(2)); }); });
}
}
}
{ Value i_72043 = lengthOf(get(self, NM(3165), SITE(107009)), SITE(107010));
for (; truthy(({ const double t170361 = num(i_72043); i_72043 = Value((t170361 - 1.0)); t170361; })); ) {
{
Value S44_72044 = ({ Value t170362 = get(self, NM(3165), SITE(107011)); element(t170362, i_72043); });
Value on14_72045 = undefined;
{ try {
(void)(on14_72045 = ({ const Value t170364 = S44_72044; ({ const Value t170365[] = {dt_72039}; invoke(t170364, NM(655), SITE(107012), t170365, uint32_t(1)); }); }));
}
 catch (Thrown& t170363) { (void)t170363; Value e_72046 = t170363.v;
(void)(on14_72045 = Value(false));
if (truthy(get(self, NM(3166), SITE(107013)))) {
throw Thrown{({ const Value t170366 = global(NM(50), SITE(107014)); ({ const Value t170367[] = {e_72046, made(SHAPE(1796), {get(get(S44_72044, NM(1112), SITE(107015)), NM(80), SITE(107016))})}; invoke(t170366, NM(55), SITE(107017), t170367, uint32_t(2)); }); })};
}
(void)({ const Value t170368 = global(NM(2510), SITE(107018)); ({ const Value t170369[] = {TX(11963), get(get(S44_72044, NM(1112), SITE(107019)), NM(80), SITE(107020)), e_72046}; invoke(t170368, NM(32), SITE(107021), t170369, uint32_t(3)); }); });
} }
if (!truthy(on14_72045)) {
(void)({ const Value t170370 = self; ({ const Value t170371[] = {S44_72044}; invoke(t170370, NM(101), SITE(107022), t170371, uint32_t(1)); }); });
}
}
} }
if (truthy(get(self, NM(647), SITE(107023)))) {
{
(void)({ const Value t170372 = get(self, NM(647), SITE(107024)); ({ const Value t170373[] = {dt_72039}; invoke(t170372, NM(655), SITE(107025), t170373, uint32_t(1)); }); });
{ try {
(void)({ const Value t170375 = get(self, NM(3167), SITE(107026)); ({ const Value t170376[] = {dt_72039}; invoke(t170375, NM(655), SITE(107027), t170376, uint32_t(1)); }); });
}
 catch (Thrown& t170374) { (void)t170374; Value e_72047 = t170374.v;
if (truthy(get(self, NM(3166), SITE(107028)))) {
throw Thrown{({ const Value t170377 = global(NM(50), SITE(107029)); ({ const Value t170378[] = {e_72047, made(SHAPE(1796), {TX(1592)})}; invoke(t170377, NM(55), SITE(107030), t170378, uint32_t(2)); }); })};
}
(void)({ const Value t170379 = global(NM(2510), SITE(107031)); ({ const Value t170380[] = {TX(1592), e_72047}; invoke(t170379, NM(32), SITE(107032), t170380, uint32_t(2)); }); });
(void)({ const Value t170382 = ({ const Value t170381 = null; set(self, NM(647), t170381, SITE(107033)); t170381; }); set(self, NM(3167), t170382, SITE(107034)); t170382; });
} }
}
}
if (truthy(get(self, NM(374), SITE(107035)))) {
{
for (Walk t170383(get(self, NM(3165), SITE(107036))); t170383.next();) { Value S44_72048 = t170383.now();
for (Walk t170384(get(S44_72048, NM(117), SITE(107037))); t170384.next();) { Value a2_72049 = t170384.now();
if (truthy(({ const bool t170387 = ((((!truthy(get(a2_72049, NM(1152), SITE(107038))) && !truthy(get(a2_72049, NM(638), SITE(107039)))) && !truthy(get(a2_72049, NM(1167), SITE(107040)))) && !less(get(a2_72049, NM(145), SITE(107041)), Value(0.3), 1)) && !equal(get(a2_72049, NM(83), SITE(107042)), TX(1086))); !t170387 ? Value(t170387) : ({ const Value t170385 = self; ({ const Value t170386[] = {get(a2_72049, NM(7), SITE(107043)), get(a2_72049, NM(522), SITE(107044))}; invoke(t170385, NM(3164), SITE(107045), t170386, uint32_t(2)); }); }); }))) {
{
double u_72050 = ({ Value t170390 = get(a2_72049, NM(522), SITE(107046)); (num(t170390) - num(({ const Value t170388 = self; ({ const Value t170389[] = {get(a2_72049, NM(7), SITE(107047))}; invoke(t170388, NM(753), SITE(107048), t170389, uint32_t(1)); }); }))); }); Value e_72051 = ({ const Value t170391[] = {Value(0.0), Value((({ Value t170394 = ({ const Value t170392[] = {Value(({ Value t170393 = get(a2_72049, NM(7), SITE(107049)); (num(t170393) - num(get(get(self, NM(2682), SITE(107050)), NM(7), SITE(107051)))); }))}; call(G.abs8_2212, undefined, t170392, uint32_t(1)); }); (num(t170394) - (num(get(get(self, NM(2682), SITE(107052)), NM(85), SITE(107053))) / 2.0)); }) - 0.6))}; call(G.max9_2211, undefined, t170391, uint32_t(2)); }); Value v_72052 = ({ const Value t170395[] = {Value(({ double t170399 = (1.45 - num(({ const Value t170396[] = {Value(u_72050)}; call(G.abs8_2212, undefined, t170396, uint32_t(1)); }))); (t170399 / num(({ const Value t170397[] = {Value(0.25), Value(((num(e_72051) / num(({ const Value t170398[] = {get(self, NM(374), SITE(107054))}; call(G.abs8_2212, undefined, t170398, uint32_t(1)); }))) - 0.3))}; call(G.max9_2211, undefined, t170397, uint32_t(2)); }))); })), Value(2.2), Value(4.5)}; call(G.clamp8_2216, undefined, t170395, uint32_t(3)); }); double q2_72053 = (num(v_72052) * num(dt_72039));
(void)({ const Value t170400 = a2_72049; const Value t170402 = get(t170400, NM(522), SITE(107055)); const Value t170403 = add(t170402, Value((((u_72050 < 0.0) ? (-1.0) : 1.0) * q2_72053))); set(t170400, NM(522), t170403, SITE(107056)); t170403; });
(void)({ const Value t170406 = ({ const Value t170404[] = {({ const Value t170405 = get(a2_72049, NM(2980), SITE(107057)); truthy(t170405) ? t170405 : Value(0.0); }), Value((num(dt_72039) * 1.5))}; call(G.max9_2211, undefined, t170404, uint32_t(2)); }); set(a2_72049, NM(2980), t170406, SITE(107058)); t170406; });
if (({ Value t170407 = get(a2_72049, NM(784), SITE(107059)); !equal(t170407, ({ 0.0; undefined; })); })) {
(void)({ const Value t170408 = a2_72049; ({ const Value t170409[] = {Value(q2_72053), v_72052}; invoke(t170408, NM(1878), SITE(107060), t170409, uint32_t(2)); }); });
}
}
}
}
}
}
}
(void)({ const Value t170412 = ({ const Value t170410 = get(self, NM(12), SITE(107061)); ({ const Value t170411[] = {Value(function(w11584, "", 1, {self}, 2))}; invoke(t170410, NM(70), SITE(107062), t170411, uint32_t(1)); }); }); set(self, NM(12), t170412, SITE(107063)); t170412; });
(void)({ const bool t170413 = false; set(get(self, NM(1524), SITE(107064)), NM(710), Value(t170413), SITE(107065)); t170413; });
if (truthy(({ const Value t170414 = get(st6_72038, NM(504), SITE(107066)); !truthy(t170414) ? t170414 : Value(less(get(self, NM(1298), SITE(107067)), Value(1.5), 1)); }))) {
(void)({ const Value t170415 = self; ({ const Value t170416[] = {dt_72039}; invoke(t170415, NM(1448), SITE(107068), t170416, uint32_t(1)); }); });
}
for (Walk t170417(get(self, NM(3165), SITE(107069))); t170417.next();) { Value S44_72055 = t170417.now();
for (Walk t170418(get(S44_72055, NM(117), SITE(107070))); t170418.next();) { Value a2_72056 = t170418.now();
if (!truthy(get(a2_72056, NM(3168), SITE(107071)))) {
{
(void)({ const double t170419 = 1.0; set(a2_72056, NM(3168), Value(t170419), SITE(107072)); t170419; });
if (truthy(({ const Value t170421 = ({ const Value t170420 = get(a2_72056, NM(1152), SITE(107073)); truthy(t170420) ? t170420 : get(a2_72056, NM(638), SITE(107074)); }); truthy(t170421) ? t170421 : get(a2_72056, NM(1167), SITE(107075)); }))) {
continue;
}
double sg_72057 = (({ Value t170423 = get(a2_72056, NM(7), SITE(107076)); less(t170423, Value((num(({ Value t170422 = element(get(self, NM(545), SITE(107077)), 0.0); add(t170422, element(get(self, NM(545), SITE(107078)), 1.0)); })) / 2.0)), 0); }) ? (-1.0) : 1.0);
{ double n3_72058 = 0.0;
for (; truthy(({ const bool t170427 = (n3_72058 < 20.0); !t170427 ? Value(t170427) : ({ const Value t170425 = get(get(self, NM(1524), SITE(107079)), NM(117), SITE(107080)); ({ const Value t170426[] = {Value(function(w11585, "", 1, {a2_72056, self}, 2))}; invoke(t170425, NM(73), SITE(107081), t170426, uint32_t(1)); }); }); })); (n3_72058 = (n3_72058 + 1.0))) {
(void)({ const Value t170428 = a2_72056; const Value t170430 = get(t170428, NM(7), SITE(107082)); const Value t170431 = add(t170430, Value((sg_72057 * 0.5))); set(t170428, NM(7), t170431, SITE(107083)); t170431; });
} }
}
}
}
}
return undefined;
}
// function 70590
Value w11613(const Call& c) { (void)c;     Value S44_72124 = c[0]; 
return get(S44_72124, NM(62), SITE(107281));
}
// pick 70597
Value w11615(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_72128 = c[0]; Value only2_72129 = c[1]; 
Value H7_72130 = get(self, NM(2131), SITE(107321)); Value all6_72131 = ({ const Value t170657 = G.PLAYS_2171; ({ const Value t170658[] = {Value(function(w11616, "", 1, {r4_72128, only2_72129, self}, 2))}; invoke(t170657, NM(70), SITE(107322), t170658, uint32_t(1)); }); }); Value known5_72132 = ({ const Value t170659 = all6_72131; ({ const Value t170660[] = {Value(function(w11618, "", 1, {H7_72130}, 2))}; invoke(t170659, NM(70), SITE(107323), t170660, uint32_t(1)); }); }); Value base11_72133 = (truthy(lengthOf(known5_72132, SITE(107325))) ? ({ Arr* t170661 = array(1); spread(t170661, ({ const Value t170662 = known5_72132; ({ const Value t170663[] = {Value(function(w11619, "", 1, {H7_72130}, 2))}; invoke(t170662, NM(16), SITE(107324), t170663, uint32_t(1)); }); })); const Value t170661r = call(G.min9_2210, undefined, t170661->a, uint32_t(t170661->n)); keep(t170661); t170661r; }) : Value(0.0)); Value L5_72134 = ({ const Value t170666 = ({ const Value t170664 = all6_72131; ({ const Value t170665[] = {Value(function(w11620, "", 1, {H7_72130, base11_72133}, 2))}; invoke(t170664, NM(16), SITE(107326), t170665, uint32_t(1)); }); }); ({ const Value t170667[] = {Value(function(w11621, "", 2, {}, 2))}; invoke(t170666, NM(78), SITE(107327), t170667, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_72134, SITE(107328)))) {
return null;
}
Value few2_72135 = ({ const Value t170668 = L5_72134; ({ const Value t170669[] = {Value(function(w11622, "", 1, {L5_72134}, 2))}; invoke(t170668, NM(70), SITE(107329), t170669, uint32_t(1)); }); }); Value late3_72136 = ({ const Value t170670[] = {({ const Value t170676 = ({ const Value t170674 = ({ const Value t170672 = ({ Arr* t170671 = array(1); spread(t170671, L5_72134); Value{t170671}; }); ({ const Value t170673[] = {Value(function(w11623, "", 1, {}, 2))}; invoke(t170672, NM(70), SITE(107330), t170673, uint32_t(1)); }); }); ({ const Value t170675[] = {Value(function(w11624, "", 2, {}, 2))}; invoke(t170674, NM(78), SITE(107331), t170675, uint32_t(1)); }); }); ({ const Value t170677[] = {Value(0.0), Value(double(i32((num(lengthOf(L5_72134, SITE(107332))) * 0.55)) | i32(0.0)))}; invoke(t170676, NM(74), SITE(107333), t170677, uint32_t(2)); }); })}; construct(global(NM(306), SITE(107334)), t170670, uint32_t(1)); }); Value F6_72137 = ({ const Value t170678 = few2_72135; ({ const Value t170679[] = {Value(function(w11625, "", 1, {late3_72136}, 2))}; invoke(t170678, NM(70), SITE(107335), t170679, uint32_t(1)); }); }); Value from4_72138 = (truthy(lengthOf(F6_72137, SITE(107336))) ? F6_72137 : few2_72135);
Value like_72139 = Value(function(w11626, "like", 1, {self}, 2));
if (!truthy(only2_72129)) {
(void)({ const Value t170680 = from4_72138; ({ const Value t170681[] = {Value(function(w11627, "", 2, {like_72139}, 2))}; invoke(t170680, NM(78), SITE(107337), t170681, uint32_t(1)); }); });
}
{ double n3_72157 = 0.0;
for (; truthy(({ const bool t170683 = (n3_72157 < 6.0); !t170683 ? Value(t170683) : lengthOf(from4_72138, SITE(107338)); })); (n3_72157 = (n3_72157 + 1.0))) {
{
const Value t170689 = listOf(({ const Value t170684 = from4_72138; ({ const Value t170685[] = {Value(double(i32(({ Value t170688 = (truthy(only2_72129) ? ({ const Value t170686 = self; invoke(t170686, NM(1391), SITE(107339), nullptr, uint32_t(0)); }) : Value(Jpow(num(({ const Value t170687 = self; invoke(t170687, NM(1391), SITE(107340), nullptr, uint32_t(0)); })), 1.7))); (num(t170688) * num(lengthOf(from4_72138, SITE(107341)))); })) | i32(0.0))), Value(1.0)}; invoke(t170684, NM(540), SITE(107342), t170685, uint32_t(2)); }); })); Value q2_72158 = element(t170689, 0.0); Value spot7_72159 = ({ const Value t170690 = self; ({ const Value t170691[] = {get(q2_72158, NM(124), SITE(107343))}; invoke(t170690, NM(1054), SITE(107344), t170691, uint32_t(1)); }); });
if (!truthy(spot7_72159)) {
continue;
}
(void)({ Value t170695 = get(get(q2_72158, NM(124), SITE(107348)), NM(80), SITE(107349)); ({ const Value t170694 = listed({add(element(get(q2_72158, NM(140), SITE(107345)), 0.0), Value(1.0)), ({ const Value t170693 = add(({ const Value t170692 = get(H7_72130, NM(81), SITE(107346)); truthy(t170692) ? t170692 : Value(0.0); }), Value(1.0)); set(H7_72130, NM(81), t170693, SITE(107347)); t170693; })}); put(H7_72130, t170695, t170694); t170694; }); });
(void)({ Value t170697; t170697 = ({ const Value t170698 = self; const Value t170699 = get(t170698, NM(3169), SITE(107350)); if (t170699.none()) goto L170696; ({ const Value t170700[] = {H7_72130}; call(t170699, t170698, t170700, uint32_t(1)); }); }); L170696: t170697; });
return ({ Obj* t170701 = object(2); copyInto(t170701, get(q2_72158, NM(124), SITE(107351))); t170701->put(NM(1054), spot7_72159); Value{t170701}; });
}
} }
return null;
}
// stone 70922
Value w11685(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72373 = c[0]; Value a2_72374 = c[1]; Value x_72375 = c[2]; Value y_72376 = c[3]; Value m3_72377 = c[4]; Value t_72378 = c[5]; Value line10_72379 = c[6]; 
Value P15_72380 = ({ const Value t171194[] = {K2_72373, a2_72374, x_72375, y_72376, m3_72377, line10_72379}; call(G.pen2_2234, undefined, t171194, uint32_t(6)); }); Value k_72381 = ({ const Value t171195 = get(a2_72374, NM(111), SITE(107781)); truthy(t171195) ? t171195 : Value(1.0); });
if (truthy(get(a2_72374, NM(66), SITE(107782)))) {
{
Value g_72382 = ({ const Value t171196 = get(K2_72373, NM(186), SITE(107783)); ({ const Value t171197[] = {x_72375, Value((num(y_72376) - (0.08 * num(m3_72377)))), Value(0.0), x_72375, Value((num(y_72376) - (0.08 * num(m3_72377)))), Value((0.9 * num(m3_72377)))}; invoke(t171196, NM(44), SITE(107784), t171197, uint32_t(6)); }); });
(void)({ const Value t171198 = g_72382; ({ const Value t171199[] = {Value(0.0), TX(11964)}; invoke(t171198, NM(45), SITE(107785), t171199, uint32_t(2)); }); });
(void)({ const Value t171200 = g_72382; ({ const Value t171201[] = {Value(1.0), TX(11965)}; invoke(t171200, NM(45), SITE(107786), t171201, uint32_t(2)); }); });
(void)({ const Value t171202 = g_72382; set(get(K2_72373, NM(186), SITE(107787)), NM(27), t171202, SITE(107788)); t171202; });
(void)({ const Value t171203 = get(K2_72373, NM(186), SITE(107789)); ({ const Value t171204[] = {Value((num(x_72375) - (0.9 * num(m3_72377)))), Value((num(y_72376) - num(m3_72377))), Value((1.8 * num(m3_72377))), Value((1.8 * num(m3_72377)))}; invoke(t171203, NM(46), SITE(107790), t171204, uint32_t(4)); }); });
}
}
(void)({ const Value t171205 = P15_72380; ({ const Value t171206[] = {listed({listed({Value(((-0.17) * num(k_72381))), Value(0.0)}), listed({Value(((-0.19) * num(k_72381))), Value(0.1)}), listed({Value(((-0.09) * num(k_72381))), Value(0.19)}), listed({Value((0.1 * num(k_72381))), Value(0.18)}), listed({Value((0.18 * num(k_72381))), Value(0.09)}), listed({Value((0.15 * num(k_72381))), Value(0.0)})}), (truthy(get(a2_72374, NM(66), SITE(107792))) ? TX(11966) : ({ const Value t171207[] = {({ const Value t171208 = get(a2_72374, NM(792), SITE(107791)); truthy(t171208) ? t171208 : TX(11967); })}; call(t_72378, undefined, t171207, uint32_t(1)); }))}; invoke(t171205, NM(509), SITE(107793), t171206, uint32_t(2)); }); });
return undefined;
}
// glass 71081
Value w11718(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72647 = c[0]; Value a2_72648 = c[1]; Value x_72649 = c[2]; Value y_72650 = c[3]; Value m3_72651 = c[4]; 
Value P15_72652 = ({ const Value t171496[] = {K2_72647, a2_72648, x_72649, y_72650, m3_72651}; call(G.pen2_2234, undefined, t171496, uint32_t(5)); });
{ double i_72653 = 0.0;
for (; (i_72653 < 9.0); (i_72653 = (i_72653 + 1.0))) {
(void)({ const Value t171498 = P15_72652; ({ const Value t171499[] = {Value(((i_72653 - 4.0) * 0.09)), Value(0.01), Value(0.025), Value(0.012), ({ const Value t171500 = K2_72647; ({ const Value t171501[] = {listed({Value(200.0), Value(226.0), Value(232.0)}), Value(0.75)}; invoke(t171500, NM(479), SITE(107903), t171501, uint32_t(2)); }); })}; invoke(t171498, NM(490), SITE(107904), t171499, uint32_t(5)); }); });
} }
return undefined;
}
// herdsman 72694
Value w11803(const Call& c) { (void)c;     Value m3_73184 = c[0]; Value K2_73185 = c[1]; 
return ({ Obj* t172868 = object(6); copyInto(t172868, ({ const Value t172869 = K2_73185; ({ const Value t172870[] = {get(m3_73184, NM(256), SITE(108982))}; invoke(t172869, NM(578), SITE(108983), t172870, uint32_t(1)); }); })); t172868->put(NM(84), TX(1392)); t172868->put(NM(297), Value(2.0)); t172868->put(NM(597), TX(2173)); t172868->put(NM(370), Value(1.0)); t172868->put(NM(784), (truthy(get(m3_73184, NM(220), SITE(108985))) ? Value(((num(get(m3_73184, NM(302), SITE(108984))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); Value{t172868}; });
}
// starSide 72888
Value w11817(const Call& c) { Globals& G = *now_; (void)c;      
return G.starSide_7604;
}
// drum 72916
Value w11840(const Call& c) { Globals& G = *now_; (void)c;      
return G.drum_2466;
}
// wo 73028
Value w11886(const Call& c) { Globals& G = *now_; (void)c;     Value x_73237 = c[0]; Value y_73238 = c[1]; 
return ({ const Value t172904[] = {G.G8_2279, x_73237, y_73238}; call(G.read3_2285, undefined, t172904, uint32_t(3)); });
}
// work 74519
Value w11983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_73886 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
if (!truthy(call(G.DOM8_2354, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value rush2_73997 = get(_Heaven_73886->v, NM(1164), SITE(109534));
double left_73998 = (truthy(rush2_73997) ? 300000.0 : (({ Value t174216 = get(self, NM(126), SITE(109536)); less(t174216, ({ const Value t174215 = get(self, NM(1322), SITE(109537)); truthy(t174215) ? t174215 : Value(0.0); }), 0); }) ? (2.5 * G.START2_2347) : (({ Value t174214 = get(self, NM(126), SITE(109535)); less(t174214, Value(G.WARM10_2348), 0); }) ? G.START2_2347 : G.STEADY_2346))); double guard2_73999 = 0.0;
while ((less(get(self, NM(3178), SITE(109538)), Value(0.0), 1) && (left_73998 > 0.0))) {
{
(void)call(G.tileRow_2284, undefined, nullptr, uint32_t(0));
({ const Value t174217 = self; const Value t174219 = get(t174217, NM(3178), SITE(109539)); const double t174220 = (num(t174219) - 1.0); set(t174217, NM(3178), Value(t174220), SITE(109540)); t174220; });
(void)(left_73998 = (left_73998 - 420.0));
}
}
if (truthy(get(self, NM(3178), SITE(109541)))) {
{
(void)({ const bool t174221 = true; set(self, NM(1141), Value(t174221), SITE(109542)); t174221; });
return undefined;
}
}
if ((!truthy(get(self, NM(2148), SITE(109543))) && !truthy(get(self, NM(3177), SITE(109544))))) {
{
for (Walk t174222(({ const Value t174223 = get(self, NM(637), SITE(109545)); invoke(t174223, NM(1419), SITE(109546), nullptr, uint32_t(0)); })); t174222.next();) { Value q2_74000 = t174222.now();
if (truthy(({ const Value t174233 = ({ const Value t174231 = ({ const Value t174229 = ({ const Value t174225 = ({ const Value t174224 = get(q2_74000, NM(60), SITE(109547)); !truthy(t174224) ? t174224 : Value(!truthy(get(q2_74000, NM(129), SITE(109548)))); }); !truthy(t174225) ? t174225 : get(q2_74000, NM(918), SITE(109549)); }); !truthy(t174229) ? t174229 : Value(({ Value t174228 = ({ const Value t174226 = self; ({ const Value t174227[] = {q2_74000}; invoke(t174226, NM(3186), SITE(109550), t174227, uint32_t(1)); }); }); !equal(t174228, get(q2_74000, NM(628), SITE(109551))); })); }); !truthy(t174231) ? t174231 : Value(({ Value t174230 = get(q2_74000, NM(3183), SITE(109552)); less(t174230, Value((num(get(self, NM(126), SITE(109553))) - 1.0)), 3); })); }); !truthy(t174233) ? t174233 : Value(({ Value t174232 = get(self, NM(1576), SITE(109554)); less(t174232, Value((G.MOST7_2349 * 1.1)), 0); })); }))) {
{
(void)({ const Value t174234 = self; ({ const Value t174235[] = {q2_74000}; invoke(t174234, NM(113), SITE(109555), t174235, uint32_t(1)); }); });
break;
}
}
}
}
}
if ((!truthy(get(self, NM(2148), SITE(109556))) && !truthy(get(self, NM(3177), SITE(109557))))) {
{
for (Walk t174236(({ const Value t174237 = get(self, NM(637), SITE(109558)); invoke(t174237, NM(1419), SITE(109559), nullptr, uint32_t(0)); })); t174236.next();) { Value q2_74001 = t174236.now();
if (truthy(({ const Value t174245 = ({ const Value t174243 = ({ const Value t174241 = ({ const Value t174239 = ({ const Value t174238 = get(q2_74001, NM(60), SITE(109560)); !truthy(t174238) ? t174238 : Value(!truthy(get(q2_74001, NM(129), SITE(109561)))); }); !truthy(t174239) ? t174239 : get(q2_74001, NM(918), SITE(109562)); }); !truthy(t174241) ? t174241 : Value(({ Value t174240 = get(q2_74001, NM(3183), SITE(109563)); less(t174240, Value((num(get(self, NM(126), SITE(109564))) - 1.0)), 3); })); }); !truthy(t174243) ? t174243 : Value((({ Value t174242 = get(self, NM(507), SITE(109565)); (num(t174242) - num(get(q2_74001, NM(1324), SITE(109566)))); }) > 1.5)); }); !truthy(t174245) ? t174245 : Value(({ Value t174244 = get(self, NM(1576), SITE(109567)); less(t174244, Value((G.MOST7_2349 * 0.8)), 0); })); }))) {
{
(void)({ const Value t174246 = self; ({ const Value t174247[] = {q2_74001}; invoke(t174246, NM(113), SITE(109568), t174247, uint32_t(1)); }); });
break;
}
}
}
}
}
if (truthy(({ const bool t174248 = !truthy(get(self, NM(2148), SITE(109569))); !t174248 ? Value(t174248) : get(self, NM(3177), SITE(109570)); }))) {
{
Value q2_74002 = get(self, NM(3177), SITE(109571));
(void)({ const Value t174252 = made(SHAPE(1847), {q2_74002, ({ const Value t174249[] = {get(q2_74002, NM(83), SITE(109572)), get(q2_74002, NM(874), SITE(109573)), get(q2_74002, NM(1261), SITE(109574)), get(q2_74002, NM(516), SITE(109575)), get(q2_74002, NM(2875), SITE(109576)), ({ const Value t174250 = self; ({ const Value t174251[] = {q2_74002, get(q2_74002, NM(628), SITE(109577))}; invoke(t174250, NM(3187), SITE(109578), t174251, uint32_t(2)); }); })}; call(G.shape5_7575, undefined, t174249, uint32_t(6)); })}); set(self, NM(2148), t174252, SITE(109579)); t174252; });
}
}
if (truthy(({ const bool t174253 = !truthy(get(self, NM(3176), SITE(109580))); !t174253 ? Value(t174253) : get(self, NM(584), SITE(109581)); }))) {
(void)({ const Value t174254 = made(SHAPE(1845), {get(self, NM(584), SITE(109582)), Value(0.0)}); set(self, NM(3176), t174254, SITE(109583)); t174254; });
}
if (truthy(get(self, NM(3176), SITE(109584)))) {
{
Value d_74003 = get(self, NM(3176), SITE(109585)); Value q2_74004 = get(d_74003, NM(780), SITE(109586)); double all6_74005 = ({ Value t174255 = get(q2_74004, NM(874), SITE(109587)); (num(t174255) * num(get(q2_74004, NM(1261), SITE(109588)))); });
if (!truthy(get(d_74003, NM(1257), SITE(109589)))) {
{
(void)({ const Value t174256 = self; ({ const Value t174257[] = {q2_74004}; invoke(t174256, NM(190), SITE(109590), t174257, uint32_t(1)); }); });
(void)({ const Value t174258 = get(self, NM(3179), SITE(109591)); set(d_74003, NM(3179), t174258, SITE(109592)); t174258; });
(void)({ const Value t174261 = ({ const Value t174259 = self; ({ const Value t174260[] = {q2_74004}; invoke(t174259, NM(942), SITE(109593), t174260, uint32_t(1)); }); }); set(d_74003, NM(1257), t174261, SITE(109594)); t174261; });
(void)({ const Value t174265 = ({ const Value t174262 = self; ({ const Value t174263[] = {q2_74004, ({ const Value t174264 = rush2_73997; truthy(t174264) ? t174264 : get(self, NM(460), SITE(109595)); })}; invoke(t174262, NM(627), SITE(109596), t174263, uint32_t(2)); }); }); set(d_74003, NM(125), t174265, SITE(109597)); t174265; });
}
}
double to2_74006 = Jmin(all6_74005, num(({ Value t174271 = get(d_74003, NM(532), SITE(109598)); add(t174271, Value(({ double t174270 = (truthy(({ const Value t174268 = rush2_73997; truthy(t174268) ? t174268 : Value(({ Value t174267 = get(self, NM(126), SITE(109599)); less(t174267, ({ const Value t174266 = get(self, NM(1322), SITE(109600)); truthy(t174266) ? t174266 : Value(0.0); }), 0); })); })) ? all6_74005 : 0.0); Jmax(t174270, (({ Value t174269 = get(self, NM(126), SITE(109601)); less(t174269, Value(G.WARM10_2348), 0); }) ? 120000.0 : 34000.0)); }))); })));
if (truthy(get(d_74003, NM(1257), SITE(109602)))) {
(void)({ const Value t174272[] = {get(q2_74004, NM(60), SITE(109603)), get(q2_74004, NM(129), SITE(109604)), get(d_74003, NM(125), SITE(109605)), get(get(d_74003, NM(1257), SITE(109606)), NM(235), SITE(109607)), get(self, NM(3179), SITE(109608)), get(self, NM(1870), SITE(109609)), get(d_74003, NM(532), SITE(109610)), Value(to2_74006)}; call(G.tint3_7576, undefined, t174272, uint32_t(8)); });
}
(void)(left_73998 = ({ double t174273 = left_73998; (t174273 - ((to2_74006 - num(get(d_74003, NM(532), SITE(109611)))) * 0.012)); }));
(void)({ const double t174274 = to2_74006; set(d_74003, NM(532), Value(t174274), SITE(109612)); t174274; });
if ((to2_74006 >= all6_74005)) {
{
(void)({ const Value t174275 = self; ({ const Value t174276[] = {q2_74004, d_74003}; invoke(t174275, NM(233), SITE(109613), t174276, uint32_t(2)); }); });
(void)({ const Value t174277 = null; set(self, NM(3176), t174277, SITE(109614)); t174277; });
}
}
}
}
while (truthy(({ const Value t174280 = ({ const Value t174278 = get(self, NM(2148), SITE(109615)); !truthy(t174278) ? t174278 : Value((left_73998 > 0.0)); }); !truthy(t174280) ? t174280 : Value((({ const double t174279 = guard2_73999; guard2_73999 = (t174279 + 1.0); t174279; }) < 4000.0)); }))) {
{
Value j_74007 = get(self, NM(2148), SITE(109616)); Value r4_74008 = ({ const Value t174281 = get(j_74007, NM(127), SITE(109617)); invoke(t174281, NM(113), SITE(109618), nullptr, uint32_t(0)); });
if (!truthy(get(r4_74008, NM(1082), SITE(109619)))) {
{
(void)(left_73998 = ({ double t174283 = left_73998; (t174283 - ({ Value t174282 = get(r4_74008, NM(114), SITE(109620)); (num(t174282) * num(get(get(get(j_74007, NM(780), SITE(109621)), NM(1067), SITE(109622)), NM(758), SITE(109623)))); })); }));
continue;
}
}
Value q2_74009 = get(j_74007, NM(780), SITE(109624));
(void)({ const Value t174284 = self; const Value t174286 = get(t174284, NM(1576), SITE(109625)); const Value t174287 = add(t174286, Value(({ Value t174288 = get(q2_74009, NM(874), SITE(109626)); (num(t174288) * num(get(q2_74009, NM(1261), SITE(109627)))); }))); set(t174284, NM(1576), t174287, SITE(109628)); t174287; });
if (truthy(get(j_74007, NM(113), SITE(109629)))) {
{
(void)({ const Value t174289 = get(r4_74008, NM(114), SITE(109630)); set(q2_74009, NM(129), t174289, SITE(109631)); t174289; });
(void)({ const Value t174290 = get(j_74007, NM(628), SITE(109632)); set(q2_74009, NM(3182), t174290, SITE(109633)); t174290; });
(void)({ const double t174291 = 0.0; set(q2_74009, NM(125), Value(t174291), SITE(109634)); t174291; });
(void)({ const Value t174292 = get(self, NM(507), SITE(109635)); set(q2_74009, NM(123), t174292, SITE(109636)); t174292; });
}
} else {
{
(void)({ const Value t174293 = get(r4_74008, NM(114), SITE(109637)); set(q2_74009, NM(60), t174293, SITE(109638)); t174293; });
(void)({ const Value t174294 = get(self, NM(126), SITE(109639)); set(q2_74009, NM(81), t174294, SITE(109640)); t174294; });
}
}
(void)({ const Value t174295 = null; set(self, NM(2148), t174295, SITE(109641)); t174295; });
}
}
(void)({ const bool t174300 = !!truthy(({ const Value t174299 = ({ const Value t174297 = ({ const Value t174296 = get(self, NM(3177), SITE(109642)); truthy(t174296) ? t174296 : get(self, NM(3176), SITE(109643)); }); truthy(t174297) ? t174297 : get(self, NM(584), SITE(109644)); }); truthy(t174299) ? t174299 : ({ const Value t174298 = get(self, NM(2148), SITE(109645)); !truthy(t174298) ? t174298 : Value(!truthy(get(get(self, NM(2148), SITE(109646)), NM(113), SITE(109647)))); }); })); set(self, NM(1141), Value(t174300), SITE(109648)); t174300; });
if (truthy(({ const Value t174304 = ({ const Value t174302 = get(self, NM(1141), SITE(109649)); !truthy(t174302) ? t174302 : Value(({ Value t174301 = get(self, NM(126), SITE(109650)); less(t174301, get(self, NM(1091), SITE(109651)), 0); })); }); !truthy(t174304) ? t174304 : Value(({ Value t174303 = get(self, NM(1322), SITE(109652)); less(t174303, get(self, NM(126), SITE(109653)), 1); })); }))) {
(void)({ const Value t174305 = add(get(self, NM(126), SITE(109654)), Value(3.0)); set(self, NM(1322), t174305, SITE(109655)); t174305; });
}
(void)({ const Value t174306 = null; set(self, NM(3177), t174306, SITE(109656)); t174306; });
(void)({ const double t174307 = 0.0; set(self, NM(2537), Value(t174307), SITE(109657)); t174307; });
(void)({ const Value t174308 = null; set(self, NM(584), t174308, SITE(109658)); t174308; });
(void)({ const double t174309 = 0.0; set(self, NM(1245), Value(t174309), SITE(109659)); t174309; });
if (((Jmod(num(get(self, NM(126), SITE(109660))), 40.0) == 0.0) || ({ Value t174310 = get(self, NM(1576), SITE(109661)); less(t174310, Value(G.MOST7_2349), 1); }))) {
{
for (Walk t174311(get(self, NM(637), SITE(109662))); t174311.next();) { const Value t174312 = listOf(t174311.now()); Value k_74010 = element(t174312, 0.0); Value q2_74011 = element(t174312, 1.0);
if (({ Value t174315 = get(q2_74011, NM(3183), SITE(109663)); less(t174315, Value(({ Value t174314 = get(self, NM(126), SITE(109664)); (num(t174314) - (({ Value t174313 = get(self, NM(1576), SITE(109665)); less(t174313, Value(G.MOST7_2349), 1); }) ? 2.0 : 260.0)); })), 0); })) {
(void)({ const Value t174316 = self; ({ const Value t174317[] = {k_74010, q2_74011}; invoke(t174316, NM(1131), SITE(109666), t174317, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// eye 75419
Value w12017(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(219), SITE(110207)), TX(12039)) ? ({ Value t174899 = ({ const Value t174897[] = {get(self, NM(1245), SITE(110205)), Value(G.EYE3_2387), Value((G.EYE3_2387 + 20.0))}; call(G.ease_267, undefined, t174897, uint32_t(3)); }); (num(t174899) * (1.0 - num(({ const Value t174898[] = {get(self, NM(1245), SITE(110206)), Value((G.EYE3_2387 + 170.0)), Value((G.EYE3_2387 + 185.0))}; call(G.ease_267, undefined, t174898, uint32_t(3)); })))); }) : 0.0));
}
// when 75909
Value w12053(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74356 = c[0]; 
return ({ const Value t175537[] = {get(q2_74356, NM(268), SITE(110780)), Value(0.7), Value(0.95)}; call(G.ease_267, undefined, t175537, uint32_t(3)); });
}
// function 78048
Value w12227(const Call& c) { (void)c;   const Value col_75825 = c.fn->held_()[0];  Value p2_75826 = c[0]; 
(void)({ const Value t178738 = p2_75826; ({ const Value t178739[] = {TX(12075), col_75825}; invoke(t178738, NM(473), SITE(113398), t178739, uint32_t(2)); }); });
(void)({ const Value t178740 = p2_75826; ({ const Value t178741[] = {Value(0.0), Value(0.022), Value(0.009), TX(12076), Value(0.4)}; invoke(t178740, NM(171), SITE(113399), t178741, uint32_t(5)); }); });
(void)({ const Value t178742 = p2_75826; ({ const Value t178743[] = {Value(0.0), Value((-0.022)), Value(0.009), TX(12076), Value(0.4)}; invoke(t178742, NM(171), SITE(113400), t178743, uint32_t(5)); }); });
return undefined;
}
// spanner 78355
Value w12253(const Call& c) { (void)c;     Value p_75912 = c[0]; Value L5_75913 = c[1]; Value t179084 = c[2]; if (t179084.undef()) t179084 = TX(4354); Value c2_75914 = t179084; 
(void)({ const Value t179085 = p_75912; ({ const Value t179086[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(0.0), Value((num(L5_75913) - 0.02))})}), c2_75914, Value(0.016)}; invoke(t179085, NM(117), SITE(113578), t179086, uint32_t(3)); }); });
(void)({ const Value t179087 = p_75912; ({ const Value t179088[] = {Value(0.0), Value((num(L5_75913) - 0.012)), Value(0.02), Value(0.0), c2_75914, Value(0.012)}; invoke(t179087, NM(171), SITE(113579), t179088, uint32_t(6)); }); });
(void)({ const Value t179089 = p_75912; ({ const Value t179090[] = {Value(0.0), Value(0.008), Value(0.016), Value((M_PI * 0.85)), Value((M_PI * 2.15)), c2_75914, Value(0.013)}; invoke(t179089, NM(275), SITE(113580), t179090, uint32_t(7)); }); });
return undefined;
}
// function 78369
Value w12256(const Call& c) { Globals& G = *now_; (void)c;   const double L5_75922 = num(c.fn->held_()[0]); const Value n3_75919 = c.fn->held_()[1];  Value p2_75923 = c[0]; 
return ({ const Value t179126[] = {p2_75923, Value(L5_75922), (equal(n3_75919, Value(10.0)) ? TX(4387) : TX(4354))}; call(G.spanner_2461, undefined, t179126, uint32_t(3)); });
}
// lin1 80624
Value w12439(const Call& c) { (void)c;     Value v_76688 = c[0]; 
return Value((less((v_76688 = Value((num(v_76688) / 255.0))), Value(0.04045), 2) ? (num(v_76688) / 12.92) : Jpow((num(add(v_76688, Value(0.055))) / 1.055), 2.4)));
}
// swing 81215
Value w12471(const Call& c) { Globals& G = *now_; (void)c;     Value sky3_76818 = c[0]; Value view10_76819 = c[1]; 
return ({ Obj* t181003 = object(4); copyInto(t181003, sky3_76818); t181003->put(NM(501), ({ Obj* t181004 = object(3); copyInto(t181004, get(sky3_76818, NM(501), SITE(114683))); t181004->put(NM(1754), get(get(sky3_76818, NM(501), SITE(114684)), NM(550), SITE(114685))); t181004->put(NM(550), add(view10_76819, ({ const Value t181005[] = {Value((num(get(get(sky3_76818, NM(501), SITE(114686)), NM(550), SITE(114687))) - num(view10_76819)))}; call(G.squeeze_2626, undefined, t181005, uint32_t(1)); }))); Value{t181004}; })); t181003->put(NM(548), ({ Obj* t181006 = object(2); copyInto(t181006, get(sky3_76818, NM(548), SITE(114688))); t181006->put(NM(550), add(view10_76819, ({ const Value t181007[] = {Value((num(get(get(sky3_76818, NM(548), SITE(114689)), NM(550), SITE(114690))) - num(view10_76819)))}; call(G.squeeze_2626, undefined, t181007, uint32_t(1)); }))); Value{t181006}; })); t181003->put(NM(747), ({ Value t181009; t181009 = ({ const Value t181010 = get(sky3_76818, NM(747), SITE(114691)); if (t181010.none()) goto L181008; ({ const Value t181011[] = {Value(function(w12472, "", 1, {view10_76819}, 2))}; invoke(t181010, NM(16), SITE(114692), t181011, uint32_t(1)); }); }); L181008: t181009; })); Value{t181003}; });
}
// arm3 82023
Value f12533(double x_77235, double y_77236, double a2_77237, double len3_77238, double w_77239, double deep4_77240, Value m3_77233, Value s2_77232) { Globals& G = *now_; 
double x12_77241 = (x_77235 + (std::sin(a2_77237) * len3_77238)); double y12_77242 = (y_77236 + (std::cos(a2_77237) * len3_77238)); double u_77243 = (std::cos(a2_77237) * w_77239); double v_77244 = ((-std::sin(a2_77237)) * w_77239);
(void)({ const Value t181869 = m3_77233; ({ const Value t181870[] = {listed({listed({Value((x_77235 - u_77243)), Value((y_77236 - v_77244))}), listed({Value((x12_77241 - (u_77243 * 0.8))), Value((y12_77242 - (v_77244 * 0.8)))}), listed({Value((x12_77241 + (u_77243 * 0.8))), Value((y12_77242 + (v_77244 * 0.8)))}), listed({Value((x_77235 + u_77243)), Value((y_77236 + v_77244))})})}; invoke(t181869, NM(2), SITE(115286), t181870, uint32_t(1)); }); });
if (!truthy(deep4_77240)) {
{
(void)({ const Value t181871 = m3_77233; ({ const Value t181872[] = {({ const Value t181873[] = {Value(x12_77241), Value((y12_77242 + 0.03)), Value(0.1), add(s2_77232, lengthOf(m3_77233, SITE(115287)))}; call(G.spiky_2674, undefined, t181873, uint32_t(4)); })}; invoke(t181871, NM(2), SITE(115288), t181872, uint32_t(1)); }); });
return undefined;
}
}
double n3_77245 = (2.0 + (less(({ const Value t181874[] = {s2_77232, add(Value(40.0), lengthOf(m3_77233, SITE(115289)))}; call(G.hash_268, undefined, t181874, uint32_t(2)); }), Value(0.45), 0) ? 1.0 : 0.0));
{ double i_77246 = 0.0;
for (; (i_77246 < n3_77245); (i_77246 = (i_77246 + 1.0))) {
(void)({ double t181879 = ((a2_77237 * 0.4) + ({ double t181877 = (i_77246 - ((n3_77245 - 1.0) / 2.0)); (t181877 * (0.75 + (0.4 * num(({ const Value t181876[] = {s2_77232, add(Value(50.0), lengthOf(m3_77233, SITE(115290)))}; call(G.hash_268, undefined, t181876, uint32_t(2)); }))))); })); f12533(x12_77241, (y12_77242 - 0.02), t181879, (len3_77238 * (0.55 + (0.25 * num(({ const Value t181878[] = {s2_77232, add(Value(60.0), lengthOf(m3_77233, SITE(115291)))}; call(G.hash_268, undefined, t181878, uint32_t(2)); }))))), (w_77239 * 0.75), (deep4_77240 - 1.0), m3_77233, s2_77232); });
} }
return undefined;
}
// larchwood 88769
Value w12746(const Call& c) { Globals& G = *now_; (void)c;     Value doy_78431 = c[0]; 
double y_78432 = Jmod((Jmod(num(doy_78431), 365.0) + 365.0), 365.0); Value k_78433 = listed({listed({Value(0.0), Value(3.0)}), listed({Value(84.0), Value(3.0)}), listed({Value(108.0), Value(1.0)}), listed({Value(160.0), Value(0.0)}), listed({Value(258.0), Value(0.0)}), listed({Value(285.0), Value(2.0)}), listed({Value(304.0), Value(2.0)}), listed({Value(326.0), Value(3.0)}), listed({Value(365.0), Value(3.0)})}); Value c2_78434 = listed({listed({Value(100.0), Value(116.0), Value(75.0)}), listed({Value(125.0), Value(142.0), Value(92.0)}), listed({Value(190.0), Value(146.0), Value(62.0)}), listed({Value(112.0), Value(98.0), Value(82.0)})}); Value i_78435 = ({ const Value t184798 = k_78433; ({ const Value t184799[] = {Value(function(w12747, "", 2, {Value(y_78432), k_78433}, 2))}; invoke(t184798, NM(686), SITE(117050), t184799, uint32_t(1)); }); });
return ({ const Value t184800[] = {element(c2_78434, element(element(k_78433, i_78435), 1.0)), element(c2_78434, element(element(k_78433, add(i_78435, Value(1.0))), 1.0)), Value(({ double t184802 = (y_78432 - num(element(element(k_78433, i_78435), 0.0))); (t184802 / ({ Value t184801 = element(element(k_78433, add(i_78435, Value(1.0))), 0.0); (num(t184801) - num(element(element(k_78433, i_78435), 0.0))); })); }))}; call(G.between3_2803, undefined, t184800, uint32_t(3)); });
}
// glow2 90002
Value w12864(const Call& c) { (void)c;     Value K2_78903 = c[0]; Value x_78904 = c[1]; Value y_78905 = c[2]; Value r4_78906 = c[3]; Value col_78907 = c[4]; Value a2_78908 = c[5]; 
if (less(a2_78908, Value(0.02), 0)) {
return undefined;
}
const Value t185778 = K2_78903; needObject(t185778); Value c2_78909 = get(t185778, NM(186), SITE(117665)); Value g_78910 = ({ const Value t185779 = c2_78909; ({ const Value t185780[] = {x_78904, y_78905, Value(0.0), x_78904, y_78905, r4_78906}; invoke(t185779, NM(44), SITE(117666), t185780, uint32_t(6)); }); });
(void)({ const Value t185781 = g_78910; ({ const Value t185782[] = {Value(0.0), ({ const Value t185783 = K2_78903; ({ const Value t185784[] = {col_78907, a2_78908}; invoke(t185783, NM(479), SITE(117667), t185784, uint32_t(2)); }); })}; invoke(t185781, NM(45), SITE(117668), t185782, uint32_t(2)); }); });
(void)({ const Value t185785 = g_78910; ({ const Value t185786[] = {Value(0.4), ({ const Value t185787 = K2_78903; ({ const Value t185788[] = {col_78907, Value((num(a2_78908) * 0.34))}; invoke(t185787, NM(479), SITE(117669), t185788, uint32_t(2)); }); })}; invoke(t185785, NM(45), SITE(117670), t185786, uint32_t(2)); }); });
(void)({ const Value t185789 = g_78910; ({ const Value t185790[] = {Value(1.0), ({ const Value t185791 = K2_78903; ({ const Value t185792[] = {col_78907, Value(0.0)}; invoke(t185791, NM(479), SITE(117671), t185792, uint32_t(2)); }); })}; invoke(t185789, NM(45), SITE(117672), t185790, uint32_t(2)); }); });
(void)({ const Value t185793 = g_78910; set(c2_78909, NM(27), t185793, SITE(117673)); t185793; });
(void)({ const Value t185794 = c2_78909; ({ const Value t185795[] = {Value((num(x_78904) - num(r4_78906))), Value((num(y_78905) - num(r4_78906))), Value((num(r4_78906) * 2.0)), Value((num(r4_78906) * 2.0))}; invoke(t185794, NM(46), SITE(117674), t185795, uint32_t(4)); }); });
return undefined;
}
// cottonwood 90178
Value w12897(const Call& c) { (void)c;     Value q2_79072 = c[0]; Value h4_79073 = c[1]; Value S44_79074 = c[2]; 
return get(S44_79074, NM(15), SITE(117755));
}
// rider4 91186
Value w12955(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79455 = c[0]; Value X_79456 = c[1]; Value z_79457 = c[2]; Value dir_79458 = c[3]; Value seed2_79459 = c[4]; Value walk6_79460 = c[5]; 
double m3_79461 = ({ Value t187437 = get(K2_79455, NM(116), SITE(118630)); (num(t187437) / num(add(z_79457, get(K2_79455, NM(517), SITE(118631))))); }); Value x_79462 = ({ const Value t187438 = K2_79455; ({ const Value t187439[] = {X_79456, z_79457}; invoke(t187438, NM(523), SITE(118632), t187439, uint32_t(2)); }); }); Value y_79463 = ({ const Value t187440 = K2_79455; ({ const Value t187441[] = {({ const Value t187442 = get(K2_79455, NM(104), SITE(118633)); ({ const Value t187443[] = {X_79456, z_79457}; invoke(t187442, NM(81), SITE(118634), t187443, uint32_t(2)); }); }), z_79457}; invoke(t187440, NM(524), SITE(118635), t187441, uint32_t(2)); }); }); Value P15_79464 = ({ const Value t187444[] = {K2_79455, x_79462, y_79463, Value(m3_79461), ({ const Value t187445 = K2_79455; ({ const Value t187446[] = {get(K2_79455, NM(49), SITE(118636)), Value(0.85)}; invoke(t187445, NM(479), SITE(118637), t187446, uint32_t(2)); }); }), dir_79458}; call(G.pen4_2847, undefined, t187444, uint32_t(6)); }); Value o_79465 = ({ const Value t187447 = K2_79455; ({ const Value t187448[] = {seed2_79459}; invoke(t187447, NM(578), SITE(118638), t187448, uint32_t(1)); }); }); double bob_79467 = (equal(walk6_79460, ({ 0.0; undefined; })) ? 0.0 : (0.04 * std::sin((num(walk6_79460) * 2.0)))); const Value t187449 = K2_79455; needObject(t187449); Value c2_79468 = get(t187449, NM(186), SITE(118639));
(void)({ const Value t187450 = K2_79455; ({ const Value t187451[] = {TX(2140), X_79456, z_79457, made(SHAPE(540), {dir_79458, walk6_79460, Value(((equal(walk6_79460, ({ 0.0; undefined; })) && (std::sin(num(add(Value((num(get(K2_79455, NM(507), SITE(118640))) * 0.13)), seed2_79459))) > 0.3)) ? 1.0 : 0.0)), ({ Value t187452 = listed({TX(12535), TX(900), TX(12536), TX(12537)}); element(t187452, Jmod(num(seed2_79459), 4.0)); }), TX(12538), add(Value((num(get(K2_79455, NM(507), SITE(118641))) * 1.4)), seed2_79459)})}; invoke(t187450, NM(1161), SITE(118642), t187451, uint32_t(4)); }); });
(void)({ const Value t187453 = TX(225); set(c2_79468, NM(325), t187453, SITE(118643)); t187453; });
Value leg3_79469 = listed({listed({Value(0.02), Value((1.66 + bob_79467))}), listed({Value(0.26), Value((1.22 + bob_79467))}), listed({Value(0.14), Value((0.82 + bob_79467))}), listed({Value(0.3), Value((0.8 + bob_79467))})}); double w_79470 = Jmax(1.3, (0.15 * m3_79461));
(void)({ const Value t187454 = P15_79464; ({ const Value t187455[] = {listed({leg3_79469}), ({ const Value t187456 = K2_79455; ({ const Value t187457[] = {get(K2_79455, NM(49), SITE(118644)), Value(0.8)}; invoke(t187456, NM(479), SITE(118645), t187457, uint32_t(2)); }); }), Value((w_79470 + 1.4))}; invoke(t187454, NM(210), SITE(118646), t187455, uint32_t(3)); }); });
(void)({ const Value t187458 = P15_79464; ({ const Value t187459[] = {listed({leg3_79469}), f12956(get(o_79465, NM(258), SITE(118647)), K2_79455, z_79457), Value(w_79470)}; invoke(t187458, NM(210), SITE(118648), t187459, uint32_t(3)); }); });
(void)({ const Value t187460 = P15_79464; ({ const Value t187461[] = {listed({listed({listed({Value(0.0), Value((1.68 + bob_79467))}), listed({Value(0.03), Value((2.2 + bob_79467))})})}), f12956(get(o_79465, NM(588), SITE(118649)), K2_79455, z_79457), Value(Jmax(2.0, (0.26 * m3_79461)))}; invoke(t187460, NM(210), SITE(118650), t187461, uint32_t(3)); }); });
(void)({ const Value t187462 = P15_79464; ({ const Value t187463[] = {listed({listed({listed({Value(0.04), Value((2.14 + bob_79467))}), listed({Value(0.2), Value((1.86 + bob_79467))}), listed({Value(0.46), Value((1.84 + bob_79467))})})}), f12956(get(o_79465, NM(588), SITE(118651)), K2_79455, z_79457), Value(Jmax(1.1, (0.1 * m3_79461)))}; invoke(t187462, NM(210), SITE(118652), t187463, uint32_t(3)); }); });
(void)({ const Value t187464 = P15_79464; ({ const Value t187465[] = {listed({listed({listed({Value(0.46), Value((1.84 + bob_79467))}), listed({Value(1.06), Value(1.72)})})}), ({ const Value t187466 = K2_79455; ({ const Value t187467[] = {get(K2_79455, NM(49), SITE(118653)), Value(0.6)}; invoke(t187466, NM(479), SITE(118654), t187467, uint32_t(2)); }); }), Value(0.7)}; invoke(t187464, NM(210), SITE(118655), t187465, uint32_t(3)); }); });
(void)({ const Value t187468 = P15_79464; ({ const Value t187469[] = {Value(0.05), Value((2.4 + bob_79467)), Value(0.125), f12956(get(o_79465, NM(284), SITE(118656)), K2_79455, z_79457)}; invoke(t187468, NM(349), SITE(118657), t187469, uint32_t(4)); }); });
(void)({ const Value t187470 = P15_79464; ({ const Value t187471[] = {listed({listed({Value((-0.2)), Value((2.47 + bob_79467))}), listed({Value((-0.08)), Value((2.47 + bob_79467))}), listed({Value((-0.06)), Value((2.66 + bob_79467))}), listed({Value(0.14), Value((2.66 + bob_79467))}), listed({Value(0.17), Value((2.47 + bob_79467))}), listed({Value(0.32), Value((2.45 + bob_79467))}), listed({Value(0.3), Value((2.42 + bob_79467))}), listed({Value((-0.18)), Value((2.42 + bob_79467))})}), f12956(({ Value t187472 = G.HATS2_2887; element(t187472, Jmod(num(seed2_79459), 4.0)); }), K2_79455, z_79457), Value((m3_79461 > 6.0))}; invoke(t187470, NM(487), SITE(118658), t187471, uint32_t(3)); }); });
(void)({ const Value t187473 = TX(241); set(c2_79468, NM(325), t187473, SITE(118659)); t187473; });
return undefined;
}
// thick 91201
Value f12960(Value l_79487, Value col_79488, double t_79489, Value c2_79477, Value P15_79473, Value w_79480) { 
(void)({ const Value t187520 = ({ const Value t187519 = TX(225); set(c2_79477, NM(303), t187519, SITE(118697)); t187519; }); set(c2_79477, NM(325), t187520, SITE(118698)); t187520; });
(void)({ const Value t187521 = P15_79473; ({ const Value t187522[] = {listed({l_79487}), get(P15_79473, NM(190), SITE(118699)), Value(((t_79489 * num(w_79480)) + 1.2))}; invoke(t187521, NM(210), SITE(118700), t187522, uint32_t(3)); }); });
(void)({ const Value t187523 = P15_79473; ({ const Value t187524[] = {listed({l_79487}), col_79488, Value((t_79489 * num(w_79480)))}; invoke(t187523, NM(210), SITE(118701), t187524, uint32_t(3)); }); });
return undefined;
}
// function 91269
Value w12972(const Call& c) { (void)c;   const Value K2_79527 = c.fn->held_()[0]; const Value X_79536 = c.fn->held_()[1]; const Value q2_79528 = c.fn->held_()[2]; const double dir_79535 = num(c.fn->held_()[3]); const bool on14_79534 = truthy(c.fn->held_()[4]); const double go4_79533 = num(c.fn->held_()[5]); const double span7_79531 = num(c.fn->held_()[6]);   
return ({ const Value t187638 = K2_79527; ({ const Value t187639[] = {TX(1226), X_79536, get(q2_79528, NM(522), SITE(118779)), made(SHAPE(540), {Value(dir_79535), (on14_79534 ? Value((((go4_79533 * span7_79531) / 0.5) * M_PI)) : ({ 0.0; undefined; })), Value((on14_79534 ? 0.0 : (-0.25))), TX(12567), TX(12568), Value((num(get(K2_79527, NM(507), SITE(118780))) * 2.0))})}; invoke(t187638, NM(1161), SITE(118781), t187639, uint32_t(4)); }); });
}
// bikers 91352
Value w12986(const Call& c) { (void)c;     Value K2_79604 = c[0]; Value q2_79605 = c[1]; Value T6_79606 = c[2]; 
double n3_79607 = (2.0 + double(i32((num(({ const Value t187829 = T6_79606; ({ const Value t187830[] = {Value(1.0)}; invoke(t187829, NM(61), SITE(118925), t187830, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_79608 = 0.0;
for (; (j_79608 < n3_79607); (j_79608 = (j_79608 + 1.0))) {
(void)({ const Value t187832 = K2_79604; ({ const Value t187833[] = {made(SHAPE(521), {TX(259), ({ Value t187834 = get(q2_79605, NM(103), SITE(118926)); add(t187834, Value((j_79608 * 2.7))); }), Value(1.0), Value(0.0), Value(2.1), ({ Value t187837 = listed({TX(12582), TX(12583), TX(11747), TX(12584)}); element(t187837, double(i32((num(({ const Value t187835 = T6_79606; ({ const Value t187836[] = {Value((10.0 + j_79608))}; invoke(t187835, NM(61), SITE(118927), t187836, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_79605, NM(522), SITE(118928)), get(get(K2_79604, NM(515), SITE(118929)), NM(42), SITE(118930))}; invoke(t187832, NM(1604), SITE(118931), t187833, uint32_t(3)); }); });
} }
{ double j_79609 = 0.0;
for (; (j_79609 < Jmin(3.0, n3_79607)); (j_79609 = (j_79609 + 1.0))) {
(void)({ const Value t187839 = K2_79604; ({ const Value t187840[] = {Value(({ double t187841 = (num(get(q2_79605, NM(103), SITE(118932))) - 1.4); (t187841 + (j_79609 * 2.9)); })), Value((num(get(q2_79605, NM(522), SITE(118933))) - 0.6)), ({ Obj* t187842 = object(7); copyInto(t187842, ({ const Value t187843 = K2_79604; ({ const Value t187844[] = {({ Value t187845 = get(q2_79605, NM(532), SITE(118934)); add(t187845, Value(j_79609)); })}; invoke(t187843, NM(578), SITE(118935), t187844, uint32_t(1)); }); })); t187842->put(NM(588), TX(11768)); t187842->put(NM(258), TX(12585)); t187842->put(NM(283), (truthy(double(i32(j_79609) & i32(1.0))) ? TX(12586) : TX(12472))); t187842->put(NM(361), ({ Value t187846 = listed({TX(509), TX(635), TX(509)}); element(t187846, j_79609); })); t187842->put(NM(84), ((j_79609 == 2.0) ? TX(1077) : ({ 0.0; undefined; }))); t187842->put(NM(370), Value((truthy(double(i32(j_79609) & i32(1.0))) ? (-1.0) : 1.0))); Value{t187842}; })}; invoke(t187839, NM(579), SITE(118936), t187840, uint32_t(3)); }); });
} }
return undefined;
}
// slickrock 91817
Value w13033(const Call& c) { Globals& G = *now_; (void)c;     Value X_79857 = c[0]; Value z_79858 = c[1]; Value base11_79859 = c[2]; Value k_79860 = c[3]; Value sd_79861 = c[4]; 
double off3_79862 = Jmax(0.0, (num(z_79858) - 36.0)); Value q2_79863 = ({ const Value t188485[] = {sd_79861, add(Value(1440.0), k_79860), Value((num(X_79857) / ((num(z_79858) * 0.16) + 50.0)))}; call(G.noise_269, undefined, t188485, uint32_t(3)); }); Value R6_79864 = ({ const Value t188486[] = {sd_79861, add(Value(1430.0), k_79860), Value((num(X_79857) / ((num(z_79858) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t188486, uint32_t(3)); });
if (less(z_79858, Value(400.0), 0)) {
return Value(({ Value t188489 = ({ Value t188487 = add(base11_79859, Value((off3_79862 * (0.012 + (0.03 * num(R6_79864)))))); add(t188487, Value(((0.6 + (off3_79862 * 0.012)) * num(q2_79863)))); }); (num(t188489) - (1.6 * num(({ const Value t188488[] = {Value(off3_79862), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t188488, uint32_t(3)); })))); }));
}
Value H7_79865 = ({ const Value t188490 = element(G.WALL2_2911, z_79858); !t188490.none() ? t188490 : Value((less(z_79858, Value(700.0), 0) ? 17.0 : (less(z_79858, Value(1300.0), 0) ? 40.0 : (less(z_79858, Value(2600.0), 0) ? 92.0 : (less(z_79858, Value(5000.0), 0) ? 170.0 : (less(z_79858, Value(9000.0), 0) ? 260.0 : (less(z_79858, Value(20000.0), 0) ? 420.0 : 700.0))))))); }); Value M7_79866 = ({ const Value t188491[] = {sd_79861, X_79857, z_79858}; call(G.mesa2_2910, undefined, t188491, uint32_t(3)); }); double up6_79867 = (0.74 + (0.5 * num(add(Value(0.5), ({ const Value t188492[] = {sd_79861, add(Value(1764.0), k_79860), Value((num(X_79857) / ((num(z_79858) * 0.7) + 200.0)))}; call(G.noise_269, undefined, t188492, uint32_t(3)); })))));
return ({ Value t188498 = ({ Value t188495 = ({ Value t188494 = ({ Value t188493 = add(base11_79859, Value((off3_79862 * 0.01))); add(t188493, Value((6.0 * num(R6_79864)))); }); add(t188494, Value((1.6 * num(q2_79863)))); }); add(t188495, Value(((num(H7_79865) * num(M7_79866)) * up6_79867))); }); add(t188498, Value((({ double t188497 = (num(H7_79865) * 0.12); (t188497 * Jmax(0.0, num(({ const Value t188496[] = {sd_79861, add(Value(1766.0), k_79860), Value((num(X_79857) / ((num(z_79858) * 0.06) + 20.0)))}; call(G.noise_269, undefined, t188496, uint32_t(3)); })))); }) * num(M7_79866)))); });
}
// reservoir 91836
Value w13036(const Call& c) { Globals& G = *now_; (void)c;     Value X_79886 = c[0]; Value z_79887 = c[1]; Value base11_79888 = c[2]; Value k_79889 = c[3]; Value sd_79890 = c[4]; Value more8_79891 = restArgs(c, 5); 
Value h4_79892 = ({ Arr* t188514 = array(6); t188514->push(X_79886); t188514->push(z_79887); t188514->push(base11_79888); t188514->push(k_79889); t188514->push(sd_79890); spread(t188514, more8_79891); const Value t188514r = call(G.shore2_2912, undefined, t188514->a, uint32_t(t188514->n)); keep(t188514); t188514r; }); double up6_79893 = (num(h4_79892) - num(get(G.LEVEL5_2904, NM(1650), SITE(119332))));
if ((less(z_79887, Value(460.0), 0) || (up6_79893 < 4.0))) {
return h4_79892;
}
double w_79894 = ((num(z_79887) * 0.26) + 90.0); double a2_79895 = (1.0 - std::fabs(num(({ const Value t188515[] = {sd_79890, add(Value(1750.0), k_79889), Value((num(X_79886) / w_79894))}; call(G.noise_269, undefined, t188515, uint32_t(3)); })))); double b_79896 = (1.0 - std::fabs(num(({ const Value t188516[] = {sd_79890, add(Value(1755.0), k_79889), Value((num(X_79886) / (w_79894 * 0.34)))}; call(G.noise_269, undefined, t188516, uint32_t(3)); })))); double d_79897 = (1.0 - std::fabs(num(({ const Value t188517[] = {sd_79890, add(Value(1758.0), k_79889), Value((num(X_79886) / (w_79894 * 0.12)))}; call(G.noise_269, undefined, t188517, uint32_t(3)); }))));
return Value((num(h4_79892) - (Jmin((up6_79893 - 3.0), (w_79894 * 0.36)) * (((0.84 - (0.74 * Jpow(a2_79895, 2.2))) - (((0.26 * b_79896) * b_79896) * a2_79895)) - ((0.12 * d_79897) * b_79896)))));
}
// function 92991
Value w13115(const Call& c) { Globals& G = *now_; (void)c;     Value e_80134 = c[0]; 
return ({ const Value t188881 = ({ const Value t188880[] = {e_80134}; call(G.warm8_2962, undefined, t188880, uint32_t(1)); }); !truthy(t188881) ? t188881 : Value(less(get(get(e_80134, NM(504), SITE(119570)), NM(608), SITE(119571)), Value(19.0), 1)); });
}
// kit3 93723
Value w13148(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80240 = c[0]; Value T6_80241 = c[1]; Value o_80242 = c[2]; 
return ({ const Value t188992 = global(NM(50), SITE(119602)); ({ const Value t188993[] = {f419(({ const Value t188994[] = {K2_80240}; call(G.wintry_2999, undefined, t188994, uint32_t(1)); }), T6_80241, o_80242), made(SHAPE(508), {K2_80240})}; invoke(t188992, NM(55), SITE(119603), t188993, uint32_t(2)); }); });
}
// function 93973
Value w13182(const Call& c) { (void)c;     Value b_80455 = c[0]; 
return listed({listed({Value((-6.2)), b_80455}), listed({Value((-5.4)), b_80455})});
}
// function 94773
Value w13253(const Call& c) { (void)c;   const double a2_80915 = num(c.fn->held_()[0]);  Value __80919 = c[0]; Value k_80920 = c[1]; 
return listed({listed({Value(((a2_80915 + 10.0) + (num(k_80920) * 6.0))), Value(0.0)}), listed({Value(((a2_80915 + 10.0) + (num(k_80920) * 6.0))), Value(10.0)})});
}
// haulroad 94939
Value w13270(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81020 = c[0]; Value i_81021 = c[1]; Value T6_81022 = c[2]; 
Value P15_81023 = ({ const Value t191155[] = {K2_81020, T6_81022, made(SHAPE(273), {Value((less(({ const Value t191156 = T6_81022; ({ const Value t191157[] = {Value(1.0)}; invoke(t191156, NM(61), SITE(120887), t191157, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3000, undefined, t191155, uint32_t(3)); });
(void)({ const Value t191158 = P15_81023; ({ const Value t191159[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t191160 = K2_81020; ({ const Value t191161[] = {listed({Value(186.0), Value(146.0), Value(112.0)}), Value(0.7)}; invoke(t191160, NM(512), SITE(120888), t191161, uint32_t(2)); }); })}; invoke(t191158, NM(487), SITE(120889), t191159, uint32_t(2)); }); });
(void)({ const Value t191162 = P15_81023; ({ const Value t191163[] = {listed({listed({listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)})})}), ({ const Value t191164 = K2_81020; ({ const Value t191165[] = {({ const Value t191166 = get(K2_81020, NM(207), SITE(120890)); ({ const Value t191167[] = {listed({Value(140.0), Value(100.0), Value(76.0)})}; invoke(t191166, NM(193), SITE(120891), t191167, uint32_t(1)); }); }), Value(0.6)}; invoke(t191164, NM(479), SITE(120892), t191165, uint32_t(2)); }); }), Value(1.0)}; invoke(t191162, NM(210), SITE(120893), t191163, uint32_t(3)); }); });
{ double e_81024 = 0.0;
for (; (e_81024 < 2.0); (e_81024 = (e_81024 + 1.0))) {
{
double d_81025 = (truthy(e_81024) ? (-1.0) : 1.0); Value x_81026 = ({ const Value t191169[] = {K2_81020, Value(250.0), Value(6.0), ({ const Value t191170 = T6_81022; ({ const Value t191171[] = {Value((3.0 + e_81024))}; invoke(t191170, NM(61), SITE(120894), t191171, uint32_t(1)); }); }), Value(d_81025)}; call(G.run3_1037, undefined, t191169, uint32_t(5)); });
if ((std::fabs(num(x_81026)) > 82.0)) {
continue;
}
double al_81027 = (1.0 - num(({ const Value t191172[] = {Value(std::fabs(num(x_81026))), Value(66.0), Value(82.0)}; call(G.ease_267, undefined, t191172, uint32_t(3)); })));
(void)({ const Value t191173 = get(K2_81020, NM(186), SITE(120895)); const Value t191175 = get(t191173, NM(30), SITE(120896)); const double t191176 = (num(t191175) * al_81027); set(t191173, NM(30), Value(t191176), SITE(120897)); t191176; });
(void)({ double t191177 = (4.6 + (num(x_81026) * 0.012)); f2947(P15_81023, x_81026, t191177, d_81025, !truthy(e_81024)); });
(void)({ const Value t191178 = get(K2_81020, NM(186), SITE(120898)); const Value t191180 = get(t191178, NM(30), SITE(120899)); const double t191181 = (num(t191180) / ({ const double t191182 = al_81027; truthy(t191182) ? t191182 : 1.0; })); set(t191178, NM(30), Value(t191181), SITE(120900)); t191181; });
}
} }
(void)({ const Value t191183 = P15_81023; ({ const Value t191184[] = {Value(58.0), Value(5.0), Value(3.0), Value(3.4), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t191183, NM(488), SITE(120901), t191184, uint32_t(5)); }); });
(void)({ const Value t191185 = P15_81023; ({ const Value t191186[] = {Value(59.5), Value(9.0), Value(2.4), listed({Value(250.0), Value(240.0), Value(210.0)})}; invoke(t191185, NM(133), SITE(120902), t191186, uint32_t(4)); }); });
return undefined;
}
// function 95999
Value w13395(const Call& c) { (void)c;     Value a2_81716 = c[0]; 
return listed({listed({a2_81716, Value(0.0)}), listed({a2_81716, Value(0.96)})});
}
// minerstatue 96133
Value w13412(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81793 = c[0]; Value q2_81794 = c[1]; Value T6_81795 = c[2]; 
Value P15_81796 = f419(K2_81793, T6_81795, undefined); Value c2_81797 = listed({Value(120.0), Value(134.0), Value(110.0)});
(void)({ const Value t193057 = P15_81796; ({ const Value t193058[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.4), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t193057, NM(488), SITE(122088), t193058, uint32_t(5)); }); });
(void)({ const Value t193059 = P15_81796; ({ const Value t193060[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.5), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t193059, NM(488), SITE(122089), t193060, uint32_t(5)); }); });
{
Value b_81798 = TX(12950);
(void)({ const Value t193061[] = {K2_81793, get(q2_81794, NM(522), SITE(122090)), ({ const Value t193062 = P15_81796; ({ const Value t193063[] = {Value((-0.2))}; invoke(t193062, NM(481), SITE(122091), t193063, uint32_t(1)); }); }), ({ const Value t193064 = P15_81796; ({ const Value t193065[] = {Value(1.4)}; invoke(t193064, NM(485), SITE(122092), t193065, uint32_t(1)); }); }), Value(1.0), made(SHAPE(2003), {Value(1.4), Value(1.0), Value(0.0), Value(0.0), b_81798, b_81798, b_81798, b_81798, Value(4.0), b_81798, made(SHAPE(1709), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.24), Value((-0.14))}), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value(0.04)})})}; call(G.manAt_3027, undefined, t193061, uint32_t(6)); });
}
(void)({ const Value t193066 = P15_81796; ({ const Value t193067[] = {listed({listed({listed({Value((-0.1)), Value(3.7)}), listed({Value(1.0), Value(2.6)})})}), c2_81797, Value(Jmax(1.6, (0.11 * num(get(T6_81795, NM(302), SITE(122093))))))}; invoke(t193066, NM(210), SITE(122094), t193067, uint32_t(3)); }); });
(void)({ const Value t193068 = P15_81796; ({ const Value t193069[] = {listed({listed({listed({Value((-0.5)), Value(3.36)}), listed({Value((-0.1)), Value(3.7)}), listed({Value(0.34), Value(3.94)})})}), c2_81797, Value(Jmax(1.8, (0.13 * num(get(T6_81795, NM(302), SITE(122095))))))}; invoke(t193068, NM(210), SITE(122096), t193069, uint32_t(3)); }); });
return undefined;
}
// ditchkids 96322
Value w13434(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81926 = c[0]; Value q2_81927 = c[1]; Value T6_81928 = c[2]; 
if (!truthy(({ const Value t193375[] = {K2_81926}; call(G.out5_3023, undefined, t193375, uint32_t(1)); }))) {
return undefined;
}
Value P15_81929 = f419(K2_81926, T6_81928, undefined);
(void)({ const Value t193376 = P15_81929; ({ const Value t193377[] = {listed({listed({Value((-5.6)), Value(0.02)}), listed({Value((-3.9)), Value(0.2)}), listed({Value((-1.0)), Value(0.26)}), listed({Value(2.2), Value(0.2)}), listed({Value(4.1), Value(0.1)}), listed({Value(3.2), Value((-0.12))}), listed({Value(0.4), Value((-0.2))}), listed({Value((-2.6)), Value((-0.14))})}), ({ const Value t193378 = K2_81926; ({ const Value t193379[] = {({ const Value t193380 = K2_81926; ({ const Value t193381[] = {get(get(K2_81926, NM(207), SITE(122278)), NM(506), SITE(122279)), get(get(K2_81926, NM(207), SITE(122280)), NM(104), SITE(122281)), Value(0.4)}; invoke(t193380, NM(480), SITE(122282), t193381, uint32_t(3)); }); })}; invoke(t193378, NM(479), SITE(122283), t193379, uint32_t(1)); }); }), Value(false)}; invoke(t193376, NM(487), SITE(122284), t193377, uint32_t(3)); }); });
{ double e_81930 = 0.0;
for (; (e_81930 < 2.0); (e_81930 = (e_81930 + 1.0))) {
{
double a2_81931 = ({ double t193384 = ((-1.6) + (e_81930 * 2.6)); (t193384 + (0.5 * std::sin(({ double t193383 = (num(get(K2_81926, NM(507), SITE(122285))) * 0.3); (t193383 + e_81930); })))); });
(void)({ const Value t193385 = P15_81929; ({ const Value t193386[] = {Value(a2_81931), Value(0.28), Value(0.62), Value(0.2), listed({Value(48.0), Value(48.0), Value(50.0)})}; invoke(t193385, NM(490), SITE(122286), t193386, uint32_t(5)); }); });
(void)({ const Value t193387 = K2_81926; ({ const Value t193388[] = {add(get(q2_81927, NM(103), SITE(122287)), Value(a2_81931)), get(q2_81927, NM(522), SITE(122288)), ({ const Value t193389[] = {K2_81926, ({ Value t193390 = get(q2_81927, NM(532), SITE(122289)); add(t193390, Value(e_81930)); }), made(SHAPE(1593), {TX(1323), Value((truthy(e_81930) ? (-1.0) : 1.0)), TX(12912)})}; call(G.kids_1040, undefined, t193389, uint32_t(3)); })}; invoke(t193387, NM(579), SITE(122290), t193388, uint32_t(3)); }); });
}
} }
(void)({ const Value t193391 = K2_81926; ({ const Value t193392[] = {add(get(q2_81927, NM(103), SITE(122291)), Value(4.6)), get(q2_81927, NM(522), SITE(122292)), ({ const Value t193393[] = {K2_81926, add(get(q2_81927, NM(532), SITE(122293)), Value(4.0)), made(SHAPE(124), {TX(1416), Value((-1.0))})}; call(G.kids_1040, undefined, t193393, uint32_t(3)); })}; invoke(t193391, NM(579), SITE(122294), t193392, uint32_t(3)); }); });
return undefined;
}
// lightvault 96797
Value w13480(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82218 = c[0]; Value i_82219 = c[1]; Value T6_82220 = c[2]; 
Value P15_82221 = ({ const Value t194208[] = {K2_82218, T6_82220}; call(G.kit4_3042, undefined, t194208, uint32_t(2)); }); Value c2_82222 = get(K2_82218, NM(186), SITE(122798)); Value d_82223 = get(get(K2_82218, NM(207), SITE(122799)), NM(65), SITE(122800)); Value L5_82224 = get(K2_82218, NM(207), SITE(122801)); double W9_82225 = 19.0; double H7_82226 = 27.0; double vx_82227 = 0.0; double vy_82228 = 6.0; double n3_82229 = 7.0; double lum2_82230 = (0.35 + (0.65 * num(d_82223)));
(void)({ const Value t194209 = P15_82221; ({ const Value t194210[] = {listed({listed({Value(((-W9_82225) - 6.0)), Value((-0.6))}), f13481(((-W9_82225) - 6.0), 0.0, Value(f13482(n3_82229)), vx_82227, vy_82228), f13481((W9_82225 + 6.0), 0.0, Value(f13482(n3_82229)), vx_82227, vy_82228), listed({Value((W9_82225 + 6.0)), Value((-0.6))})}), listed({Value(128.0), Value(116.0), Value(112.0)}), Value(false)}; invoke(t194209, NM(487), SITE(122802), t194210, uint32_t(3)); }); });
(void)({ const Value t194211 = P15_82221; ({ const Value t194212[] = {Value(0.0), Value(3.0), Value(16.0), ({ const Value t194213[] = {K2_82218, Value(2.0), Value(12.0)}; call(G.hue2_2934, undefined, t194213, uint32_t(3)); }), Value(0.3)}; invoke(t194211, NM(498), SITE(122803), t194212, uint32_t(5)); }); });
{ double e_82242 = (n3_82229 - 1.0);
for (; (e_82242 >= 0.0); (e_82242 = (e_82242 - 1.0))) {
{
double u0_82243 = f13482(e_82242); double u1_82244 = f13482((e_82242 + 1.0));
for (Walk t194215(listed({Value((-1.0)), Value(1.0)})); t194215.next();) { Value s2_82245 = t194215.now();
{
double h4_82246 = (11.0 + (7.0 * num(({ const Value t194216[] = {get(i_82219, NM(516), SITE(122804)), Value(e_82242), add(s2_82245, Value(2.0))}; call(G.hash_268, undefined, t194216, uint32_t(3)); })))); Value q2_82247 = ({ Value t194218 = listed({listed({Value(150.0), Value(62.0), Value(58.0)}), listed({Value(70.0), Value(74.0), Value(110.0)}), listed({Value(176.0), Value(140.0), Value(84.0)}), listed({Value(96.0), Value(60.0), Value(104.0)}), listed({Value(60.0), Value(104.0), Value(108.0)})}); element(t194218, double(i32((num(({ const Value t194217[] = {get(i_82219, NM(516), SITE(122805)), Value(e_82242), add(s2_82245, Value(5.0))}; call(G.hash_268, undefined, t194217, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); Value C7_82248 = ({ Value t194222 = G.NEON2_2844; element(t194222, ({ Value t194221 = G.COLS3_2879; element(t194221, Jmod(num(({ double t194220 = ({ double t194219 = (e_82242 * 2.0); (t194219 + (less(s2_82245, Value(0.0), 1) ? 3.0 : 0.0)); }); add(Value(t194220), get(i_82219, NM(516), SITE(122806))); })), 6.0)); })); }); double X_82249 = (W9_82225 * num(s2_82245));
(void)({ const Value t194223 = P15_82221; ({ const Value t194224[] = {listed({f13481(X_82249, 0.0, Value(u0_82243), vx_82227, vy_82228), f13481(X_82249, h4_82246, Value(u0_82243), vx_82227, vy_82228), f13481(X_82249, h4_82246, Value(u1_82244), vx_82227, vy_82228), f13481(X_82249, 0.0, Value(u1_82244), vx_82227, vy_82228)}), ({ const Value t194225 = K2_82218; ({ const Value t194226[] = {({ const Value t194227 = K2_82218; ({ const Value t194228[] = {({ const Value t194229 = get(K2_82218, NM(207), SITE(122807)); ({ const Value t194230[] = {q2_82247}; invoke(t194229, NM(193), SITE(122808), t194230, uint32_t(1)); }); }), get(get(K2_82218, NM(207), SITE(122809)), NM(104), SITE(122810)), Value((0.3 * num(get(L5_82224, NM(65), SITE(122811)))))}; invoke(t194227, NM(480), SITE(122812), t194228, uint32_t(3)); }); })}; invoke(t194225, NM(479), SITE(122813), t194226, uint32_t(1)); }); })}; invoke(t194223, NM(487), SITE(122814), t194224, uint32_t(2)); }); });
(void)({ const Value t194231[] = {K2_82218, P15_82221, listed({f13481(X_82249, 0.0, Value(u0_82243), vx_82227, vy_82228), f13481(X_82249, h4_82246, Value(u0_82243), vx_82227, vy_82228), f13481(X_82249, h4_82246, Value(u1_82244), vx_82227, vy_82228), f13481(X_82249, 0.0, Value(u1_82244), vx_82227, vy_82228)}), C7_82248, Value(0.5)}; call(G.wash3_3047, undefined, t194231, uint32_t(5)); });
(void)({ const Value t194232 = P15_82221; ({ const Value t194233[] = {listed({f13481(X_82249, 0.3, Value(u0_82243), vx_82227, vy_82228), f13481(X_82249, 3.4, Value(u0_82243), vx_82227, vy_82228), f13481(X_82249, 3.4, Value(u1_82244), vx_82227, vy_82228), f13481(X_82249, 0.3, Value(u1_82244), vx_82227, vy_82228)}), ({ const Value t194234 = K2_82218; ({ const Value t194235[] = {({ const Value t194236 = K2_82218; ({ const Value t194237[] = {({ const Value t194238 = L5_82224; ({ const Value t194239[] = {listed({Value(90.0), Value(84.0), Value(90.0)})}; invoke(t194238, NM(193), SITE(122815), t194239, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(({ const Value t194240 = L5_82224; ({ const Value t194241[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t194240, NM(220), SITE(122816), t194241, uint32_t(4)); }); }))))}; invoke(t194236, NM(480), SITE(122817), t194237, uint32_t(3)); }); })}; invoke(t194234, NM(479), SITE(122818), t194235, uint32_t(1)); }); }), Value(false)}; invoke(t194232, NM(487), SITE(122819), t194233, uint32_t(3)); }); });
(void)({ const Value t194242[] = {K2_82218, P15_82221, listed({listed({f13481(X_82249, 4.2, Value(u0_82243), vx_82227, vy_82228), f13481(X_82249, 4.2, Value(u1_82244), vx_82227, vy_82228)}), listed({f13481(X_82249, h4_82246, Value(u0_82243), vx_82227, vy_82228), f13481(X_82249, h4_82246, Value(u1_82244), vx_82227, vy_82228)}), listed({f13481(X_82249, (h4_82246 * 0.6), Value(u0_82243), vx_82227, vy_82228), f13481(X_82249, (h4_82246 * 0.74), Value(((u0_82243 + u1_82244) / 2.0)), vx_82227, vy_82228), f13481(X_82249, (h4_82246 * 0.6), Value(u1_82244), vx_82227, vy_82228)})}), C7_82248, Value(((e_82242 < 2.0) ? 2.0 : 1.2))}; call(G.tube5_2849, undefined, t194242, uint32_t(5)); });
{ double k_82250 = 0.0;
for (; (k_82250 < 4.0); (k_82250 = (k_82250 + 1.0))) {
{
Value v_82251 = ({ const Value t194244[] = {Value(u0_82243), Value(u1_82244), Value(((k_82250 + 0.5) / 4.0))}; call(G.mix3_265, undefined, t194244, uint32_t(3)); }); Value p_82252 = f13481(X_82249, 4.8, v_82251, vx_82227, vy_82228);
(void)({ const Value t194245 = P15_82221; ({ const Value t194246[] = {element(p_82252, 0.0), element(p_82252, 1.0), Value(((e_82242 < 3.0) ? 2.0 : 1.3)), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.35 * std::sin(({ double t194248 = ({ double t194247 = (num(get(K2_82218, NM(507), SITE(122820))) * 2.4); (t194247 - k_82250); }); (t194248 - (e_82242 * 4.0)); })))))}; invoke(t194245, NM(133), SITE(122821), t194246, uint32_t(5)); }); });
}
} }
}
}
}
} }
{ double e_82253 = (n3_82229 - 1.0);
for (; (e_82253 >= 0.0); (e_82253 = (e_82253 - 1.0))) {
{
Value A3_82254 = f13483(f13482(e_82253), W9_82225, vx_82227, vy_82228); Value B14_82255 = f13483(f13482((e_82253 + 1.0)), W9_82225, vx_82227, vy_82228); Value g_82256 = ({ const Value t194250 = c2_82222; ({ const Value t194251[] = {({ const Value t194252 = P15_82221; ({ const Value t194253[] = {Value((-W9_82225))}; invoke(t194252, NM(481), SITE(122822), t194253, uint32_t(1)); }); }), Value(0.0), ({ const Value t194254 = P15_82221; ({ const Value t194255[] = {Value(W9_82225)}; invoke(t194254, NM(481), SITE(122823), t194255, uint32_t(1)); }); }), Value(0.0)}; invoke(t194250, NM(301), SITE(122824), t194251, uint32_t(4)); }); });
{ double k_82257 = 0.0;
for (; (k_82257 <= 6.0); (k_82257 = (k_82257 + 1.0))) {
{
double v_82258 = (0.5 + (0.5 * std::sin(({ double t194258 = ({ double t194257 = (num(get(K2_82218, NM(507), SITE(122825))) * 0.7); (t194257 + (e_82253 * 0.9)); }); (t194258 - (k_82257 * 0.8)); })))); double w_82259 = (0.5 + (0.5 * std::sin(({ double t194260 = ({ double t194259 = (num(get(K2_82218, NM(507), SITE(122826))) * 0.37); (t194259 - (e_82253 * 0.6)); }); (t194260 + (k_82257 * 1.3)); }))));
(void)({ const Value t194261 = g_82256; ({ const Value t194262[] = {Value((k_82257 / 6.0)), ({ const Value t194263 = K2_82218; ({ const Value t194264[] = {({ const Value t194265 = K2_82218; ({ const Value t194266[] = {({ const Value t194267 = K2_82218; ({ const Value t194268[] = {({ const Value t194269[] = {K2_82218, Value(Jmod(num(get(i_82219, NM(516), SITE(122827))), 5.0)), Value(12.0)}; call(G.hue2_2934, undefined, t194269, uint32_t(3)); }), ({ const Value t194270[] = {K2_82218, Value((Jmod(num(get(i_82219, NM(516), SITE(122828))), 5.0) + 3.0)), Value(15.0)}; call(G.hue2_2934, undefined, t194270, uint32_t(3)); }), Value(v_82258)}; invoke(t194267, NM(480), SITE(122829), t194268, uint32_t(3)); }); }), listed({Value(18.0), Value(14.0), Value(44.0)}), Value((0.72 * w_82259))}; invoke(t194265, NM(480), SITE(122830), t194266, uint32_t(3)); }); }), Value(lum2_82230)}; invoke(t194263, NM(479), SITE(122831), t194264, uint32_t(2)); }); })}; invoke(t194261, NM(45), SITE(122832), t194262, uint32_t(2)); }); });
}
} }
(void)({ const Value t194271 = c2_82222; invoke(t194271, NM(119), SITE(122833), nullptr, uint32_t(0)); });
for (Walk t194272(({ Arr* t194273 = array(2); spread(t194273, A3_82254); spread(t194273, ({ const Value t194275 = ({ const Value t194274 = B14_82255; invoke(t194274, NM(74), SITE(122834), nullptr, uint32_t(0)); }); invoke(t194275, NM(59), SITE(122835), nullptr, uint32_t(0)); })); Value{t194273}; })); t194272.next();) { Value p_82260 = t194272.now();
(void)({ const Value t194276 = c2_82222; ({ const Value t194277[] = {({ const Value t194278 = P15_82221; ({ const Value t194279[] = {element(p_82260, 0.0)}; invoke(t194278, NM(481), SITE(122836), t194279, uint32_t(1)); }); }), ({ const Value t194280 = P15_82221; ({ const Value t194281[] = {element(p_82260, 1.0)}; invoke(t194280, NM(485), SITE(122837), t194281, uint32_t(1)); }); })}; invoke(t194276, NM(276), SITE(122838), t194277, uint32_t(2)); }); });
}
(void)({ const Value t194282 = c2_82222; invoke(t194282, NM(277), SITE(122839), nullptr, uint32_t(0)); });
if (less(d_82223, Value(0.9), 0)) {
{
(void)({ const Value t194285 = ({ const Value t194283 = P15_82221; ({ const Value t194284[] = {listed({Value(120.0), Value(124.0), Value(132.0)})}; invoke(t194283, NM(178), SITE(122840), t194284, uint32_t(1)); }); }); set(c2_82222, NM(27), t194285, SITE(122841)); t194285; });
(void)({ const Value t194286 = c2_82222; invoke(t194286, NM(204), SITE(122842), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t194287 = g_82256; set(c2_82222, NM(27), t194287, SITE(122843)); t194287; });
(void)({ const Value t194288 = c2_82222; invoke(t194288, NM(204), SITE(122844), nullptr, uint32_t(0)); });
{ double q2_82261 = 0.0;
for (; (q2_82261 < 9.0); (q2_82261 = (q2_82261 + 1.0))) {
{
double s2_82262 = Jmod(num(get(i_82219, NM(516), SITE(122845))), 3.0); Value v_82263 = ({ Value t194290 = get(K2_82218, NM(507), SITE(122846)); f379(t194290, 0.06, q2_82261, Value(9.0), undefined); }); double a2_82264 = (M_PI * (0.08 + (0.84 * Jmod(num(add(({ const Value t194291[] = {Value(e_82253), Value(q2_82261), Value(7.0)}; call(G.hash_268, undefined, t194291, uint32_t(3)); }), v_82263)), 1.0)))); Value u_82265 = ({ const Value t194292[] = {Value(f13482(e_82253)), Value(f13482((e_82253 + 1.0))), Value((0.3 + (0.4 * num(({ const Value t194293[] = {Value(e_82253), Value(q2_82261), Value(8.0)}; call(G.hash_268, undefined, t194293, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t194292, uint32_t(3)); }); const Value t194294 = listOf(f13481(((std::cos(a2_82264) * W9_82225) * 0.985), (15.0 + (std::sin(a2_82264) * 11.8)), u_82265, vx_82227, vy_82228)); Value px3_82266 = element(t194294, 0.0); Value py2_82267 = element(t194294, 1.0); double R6_82268 = ({ double t194297 = ({ double t194296 = (1.0 - num(u_82265)); (t194296 * (1.1 + (1.5 * num(({ const Value t194295[] = {Value(e_82253), Value(q2_82261), Value(9.0)}; call(G.hash_268, undefined, t194295, uint32_t(3)); }))))); }); (t194297 * num(get(P15_82221, NM(302), SITE(122847)))); }); double al_82269 = (lum2_82230 * ({ double t194298 = (num(v_82263) * 6.0); Jmin(Jmin(1.0, t194298), ((1.0 - num(v_82263)) * 6.0)); }));
if ((R6_82268 < 1.0)) {
continue;
}
(void)({ const Value t194299 = c2_82222; invoke(t194299, NM(35), SITE(122848), nullptr, uint32_t(0)); });
(void)({ const Value t194300 = c2_82222; ({ const Value t194301[] = {({ const Value t194302 = P15_82221; ({ const Value t194303[] = {px3_82266}; invoke(t194302, NM(481), SITE(122849), t194303, uint32_t(1)); }); }), ({ const Value t194304 = P15_82221; ({ const Value t194305[] = {py2_82267}; invoke(t194304, NM(485), SITE(122850), t194305, uint32_t(1)); }); })}; invoke(t194300, NM(187), SITE(122851), t194301, uint32_t(2)); }); });
(void)({ const Value t194306 = c2_82222; ({ const Value t194307[] = {Value(((-a2_82264) + (M_PI / 2.0)))}; invoke(t194306, NM(279), SITE(122852), t194307, uint32_t(1)); }); });
(void)({ const Value t194308 = c2_82222; ({ const Value t194309[] = {Value(1.0), Value(0.55)}; invoke(t194308, NM(188), SITE(122853), t194309, uint32_t(2)); }); });
(void)({ const Value t194310 = c2_82222; invoke(t194310, NM(119), SITE(122854), nullptr, uint32_t(0)); });
if ((s2_82262 == 0.0)) {
{ double k_82270 = 0.0;
for (; (k_82270 < 10.0); (k_82270 = (k_82270 + 1.0))) {
{
double b_82271 = ({ double t194313 = ({ double t194312 = (k_82270 / 10.0); (t194312 * G.TAU7_1029); }); (t194313 + (num(get(K2_82218, NM(507), SITE(122855))) * 0.3)); }); double rr2_82272 = (truthy(double(i32(k_82270) & i32(1.0))) ? (R6_82268 * 0.42) : R6_82268);
(void)({ const Value t194314 = c2_82222; ({ const Value t194315[] = {Value((std::cos(b_82271) * rr2_82272)), Value((std::sin(b_82271) * rr2_82272))}; invoke(t194314, NM(276), SITE(122856), t194315, uint32_t(2)); }); });
}
} }
} else {
if ((s2_82262 == 1.0)) {
{ double k_82273 = 0.0;
for (; (k_82273 <= 20.0); (k_82273 = (k_82273 + 1.0))) {
{
double b_82274 = ({ double t194317 = (k_82273 / 20.0); (t194317 * G.TAU7_1029); }); double rr2_82275 = (R6_82268 * (0.55 + (0.45 * std::fabs(std::cos((b_82274 * 2.5))))));
(void)({ const Value t194318 = c2_82222; ({ const Value t194319[] = {Value((std::cos(b_82274) * rr2_82275)), Value((std::sin(b_82274) * rr2_82275))}; invoke(t194318, NM(276), SITE(122857), t194319, uint32_t(2)); }); });
}
} }
} else {
(void)({ const Value t194320 = c2_82222; ({ const Value t194321[] = {Value(0.0), Value(0.0), Value((R6_82268 * 0.8)), Value(0.0), Value(G.TAU7_1029)}; invoke(t194320, NM(275), SITE(122858), t194321, uint32_t(5)); }); });
}
}
(void)({ const Value t194322 = c2_82222; invoke(t194322, NM(277), SITE(122859), nullptr, uint32_t(0)); });
(void)({ const Value t194329 = ({ const Value t194323 = K2_82218; ({ const Value t194324[] = {({ const Value t194325 = K2_82218; ({ const Value t194326[] = {({ Value t194328 = G.HOT_3053; element(t194328, Jmod(({ double t194327 = q2_82261; (t194327 + e_82253); }), 5.0)); }), G.WHITE3_1030, Value(0.15)}; invoke(t194325, NM(480), SITE(122860), t194326, uint32_t(3)); }); }), Value(al_82269)}; invoke(t194323, NM(479), SITE(122861), t194324, uint32_t(2)); }); }); set(c2_82222, NM(27), t194329, SITE(122862)); t194329; });
(void)({ const Value t194330 = c2_82222; invoke(t194330, NM(204), SITE(122863), nullptr, uint32_t(0)); });
(void)({ const Value t194331 = c2_82222; invoke(t194331, NM(40), SITE(122864), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t194332 = P15_82221; ({ const Value t194333[] = {listed({A3_82254}), (truthy(e_82253) ? ({ const Value t194334 = K2_82218; ({ const Value t194335[] = {G.BLACK3_1032, Value(0.3)}; invoke(t194334, NM(479), SITE(122865), t194335, uint32_t(2)); }); }) : listed({Value(196.0), Value(200.0), Value(206.0)})), Value((truthy(e_82253) ? 0.8 : Jmax(2.0, (0.7 * num(get(P15_82221, NM(302), SITE(122866)))))))}; invoke(t194332, NM(210), SITE(122867), t194333, uint32_t(3)); }); });
}
} }
for (Walk t194336(listed({Value((-1.0)), Value(1.0)})); t194336.next();) { Value s2_82276 = t194336.now();
{
(void)({ const Value t194337 = P15_82221; ({ const Value t194338[] = {listed({listed({listed({Value((num(s2_82276) * W9_82225)), Value(0.0)}), listed({Value((num(s2_82276) * W9_82225)), Value(16.0)})})}), listed({Value(206.0), Value(208.0), Value(212.0)}), Value(Jmax(2.0, (0.8 * num(get(P15_82221, NM(302), SITE(122868))))))}; invoke(t194337, NM(210), SITE(122869), t194338, uint32_t(3)); }); });
(void)({ const Value t194339 = P15_82221; ({ const Value t194340[] = {listed({listed({listed({Value((num(s2_82276) * W9_82225)), Value(9.0)}), listed({Value((num(s2_82276) * (W9_82225 + 5.0))), Value(0.0)})})}), listed({Value(186.0), Value(190.0), Value(194.0)}), Value(1.6)}; invoke(t194339, NM(210), SITE(122870), t194340, uint32_t(3)); }); });
}
}
if (less(d_82223, Value(0.02), 1)) {
(void)({ const Value t194341[] = {K2_82218, ({ const Value t194342 = P15_82221; ({ const Value t194343[] = {Value(0.0)}; invoke(t194342, NM(481), SITE(122871), t194343, uint32_t(1)); }); }), ({ const Value t194344 = P15_82221; ({ const Value t194345[] = {Value(16.0)}; invoke(t194344, NM(485), SITE(122872), t194345, uint32_t(1)); }); }), Value((34.0 * num(get(P15_82221, NM(302), SITE(122873))))), ({ const Value t194346[] = {K2_82218, Value(Jmod(num(get(i_82219, NM(516), SITE(122874))), 5.0)), Value(12.0)}; call(G.hue2_2934, undefined, t194346, uint32_t(3)); }), Value((0.32 * num(d_82223)))}; call(G.glow2_2848, undefined, t194341, uint32_t(6)); });
}
(void)({ const Value t194347[] = {K2_82218, P15_82221, listed({f13483(0.0, W9_82225, vx_82227, vy_82228)}), get(G.NEON2_2844, NM(1116), SITE(122875)), Value(2.0)}; call(G.tube5_2849, undefined, t194347, uint32_t(5)); });
(void)({ const Value t194348 = P15_82221; ({ const Value t194349[] = {listed({listed({listed({Value((-9.0)), Value(24.0)}), listed({Value((-9.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(24.0)}), listed({Value(9.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(26.6)}), listed({Value((-4.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(26.6)}), listed({Value(4.0), Value(28.0)})})}), listed({Value(150.0), Value(152.0), Value(158.0)}), Value(1.4)}; invoke(t194348, NM(210), SITE(122876), t194349, uint32_t(3)); }); });
(void)({ const Value t194350 = P15_82221; ({ const Value t194351[] = {Value((-11.0)), Value(27.9), Value(22.0), Value(3.0), listed({Value(54.0), Value(42.0), Value(60.0)})}; invoke(t194350, NM(488), SITE(122877), t194351, uint32_t(5)); }); });
(void)({ const Value t194352[] = {K2_82218, P15_82221, TX(12975), Value(0.0), Value(28.6), Value(2.1), get(G.NEON2_2844, NM(1037), SITE(122878)), ({ const Value t194353[] = {K2_82218, get(i_82219, NM(516), SITE(122879))}; call(G.flick2_2851, undefined, t194353, uint32_t(2)); })}; call(G.word2_3049, undefined, t194352, uint32_t(8)); });
(void)({ const Value t194354[] = {K2_82218, P15_82221, ({ Value t194355 = listed({TX(12976), TX(12977), TX(12978)}); element(t194355, Jmod(num(get(i_82219, NM(516), SITE(122880))), 3.0)); }), Value(0.0), Value(24.4), Value(1.2), get(G.NEON2_2844, NM(1663), SITE(122881))}; call(G.word2_3049, undefined, t194354, uint32_t(7)); });
Value l_82234 = Value(array());
{ double e_82277 = 0.0;
for (; (e_82277 < 15.0); (e_82277 = (e_82277 + 1.0))) {
(void)({ const Value t194357 = l_82234; ({ const Value t194358[] = {listed({Value(((num(({ const Value t194359[] = {get(i_82219, NM(516), SITE(122882)), Value(e_82277), Value(11.0)}; call(G.hash_268, undefined, t194359, uint32_t(3)); })) - 0.5) * 30.0)), made(SHAPE(1914), {Value((less(({ const Value t194360[] = {Value(e_82277), Value(12.0)}; call(G.hash_268, undefined, t194360, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t194362 = listed({TX(509), TX(637), TX(1416), TX(509)}); element(t194362, double(i32((num(({ const Value t194361[] = {Value(e_82277), Value(13.0)}; call(G.hash_268, undefined, t194361, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), (less(({ const Value t194364[] = {Value(e_82277), Value(14.0)}; call(G.hash_268, undefined, t194364, uint32_t(2)); }), Value(0.3), 0) ? TX(1077) : (less(({ const Value t194363[] = {Value(e_82277), Value(14.0)}; call(G.hash_268, undefined, t194363, uint32_t(2)); }), Value(0.8), 1) ? TX(1078) : ({ 0.0; undefined; })))})})}; invoke(t194357, NM(2), SITE(122883), t194358, uint32_t(1)); }); });
} }
(void)({ const Value t194365 = l_82234; ({ const Value t194366[] = {Value(function(w13485, "", 2, {K2_82218, i_82219}, 2))}; invoke(t194365, NM(21), SITE(122884), t194366, uint32_t(1)); }); });
(void)({ Value t194367 = get(G.NEON2_2844, NM(1116), SITE(122885)); Value t194368 = get(G.NEON2_2844, NM(24), SITE(122886)); f2951(K2_82218, P15_82221, 23.0, 22.0, 15.0, t194367, t194368, TX(12979), get(i_82219, NM(516), SITE(122887))); });
(void)({ Value t194369 = get(G.NEON2_2844, NM(1663), SITE(122888)); Value t194370 = get(G.NEON2_2844, NM(1037), SITE(122889)); f2951(K2_82218, P15_82221, (-45.0), 22.0, 13.0, t194369, t194370, TX(12980), add(get(i_82219, NM(516), SITE(122890)), Value(3.0))); });
return undefined;
}
// function 97241
Value w13510(const Call& c) { (void)c;   const Value first4_82438 = c.fn->held_()[0];  Value K2_82439 = c[0]; Value n3_82440 = c[1]; Value z_82441 = c[2]; Value i0_82442 = c[3]; Value N8_82443 = c[4]; Value x02_82444 = c[5]; Value dx_82445 = c[6]; Value SP_82446 = c[7]; Value Y_82447 = c[8]; 
bool wet7_82448 = (equal(get(({ Value t194835 = get(K2_82439, NM(619), SITE(123192)); element(t194835, get(K2_82439, NM(620), SITE(123193))); }), NM(1641), SITE(123194)), TX(2102)) || equal(get(({ Value t194836 = get(K2_82439, NM(619), SITE(123195)); element(t194836, get(K2_82439, NM(622), SITE(123196))); }), NM(1641), SITE(123197)), TX(2102)));
if (wet7_82448) {
(void)f2928(K2_82439, n3_82440, z_82441, i0_82442, N8_82443, x02_82444, dx_82445, SP_82446, Y_82447);
}
(void)({ const Value t194837[] = {K2_82439, n3_82440, z_82441, i0_82442, N8_82443, x02_82444, dx_82445, SP_82446, Y_82447}; call(first4_82438, undefined, t194837, uint32_t(9)); });
if (!wet7_82448) {
(void)f2928(K2_82439, n3_82440, z_82441, i0_82442, N8_82443, x02_82444, dx_82445, SP_82446, Y_82447);
}
(void)f2943(K2_82439, z_82441, i0_82442, N8_82443, x02_82444, dx_82445);
if (equal(z_82441, Value(900.0))) {
(void)f2964(K2_82439);
}
(void)f2966(K2_82439, z_82441);
if (equal(z_82441, Value(95.0))) {
(void)f2975(K2_82439);
}
return undefined;
}
// h4 97870
Value f13550(double n4_82619, Value s2_82614) { Globals& G = *now_; 
return ({ const Value t195029[] = {s2_82614, Value(n4_82619)}; call(G.hash_268, undefined, t195029, uint32_t(2)); });
}
// baobab 99007
Value w13730(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83428 = c[0]; Value i_83429 = c[1]; Value T6_83430 = c[2]; 
if (!truthy(({ const Value t196747[] = {K2_83428, i_83429, Value((-14.0)), Value(14.0)}; call(G.wide2_3140, undefined, t196747, uint32_t(4)); }))) {
return undefined;
}
Value P15_83431 = ({ const Value t196748[] = {K2_83428, i_83429, T6_83430}; call(G.at9_3139, undefined, t196748, uint32_t(3)); }); double h4_83432 = (11.0 + (4.0 * num(({ const Value t196749 = T6_83430; ({ const Value t196750[] = {Value(1.0)}; invoke(t196749, NM(61), SITE(124244), t196750, uint32_t(1)); }); })))); double w_83433 = (2.1 + (0.8 * num(({ const Value t196751 = T6_83430; ({ const Value t196752[] = {Value(2.0)}; invoke(t196751, NM(61), SITE(124245), t196752, uint32_t(1)); }); })))); Value bark2_83434 = ({ const Value t196753 = T6_83430; ({ const Value t196754[] = {listed({Value(164.0), Value(132.0), Value(114.0)})}; invoke(t196753, NM(484), SITE(124246), t196754, uint32_t(1)); }); }); Value ends4_83436 = Value(array());
(void)({ Value t196756; t196756 = ({ const Value t196757 = T6_83430; const Value t196758 = get(t196757, NM(239), SITE(124247)); if (t196758.none()) goto L196755; ({ const Value t196759[] = {({ const Value t196760 = P15_83431; ({ const Value t196761[] = {Value(0.0)}; invoke(t196760, NM(481), SITE(124248), t196761, uint32_t(1)); }); }), ({ const Value t196762 = P15_83431; ({ const Value t196763[] = {Value(0.0)}; invoke(t196762, NM(485), SITE(124249), t196763, uint32_t(1)); }); }), Value(4.0)}; call(t196758, t196757, t196759, uint32_t(3)); }); }); L196755: t196756; });
for (Walk t196764(listed({Value((-1.05)), Value((-0.55)), Value((-0.12)), Value(0.34), Value(0.8), Value(1.15)})); t196764.next();) { Value a2_83447 = t196764.now();
(void)f13731(((num(a2_83447) * w_83433) * 0.62), (h4_83432 * 0.56), a2_83447, ((h4_83432 * 0.24) * (1.1 - (0.3 * std::fabs(num(a2_83447))))), 0.62, 2.0, P15_83431, bark2_83434, T6_83430, ends4_83436);
}
(void)({ const Value t196765 = P15_83431; ({ const Value t196766[] = {listed({listed({Value(((-w_83433) * 1.3)), Value(0.0)}), listed({Value((-w_83433)), Value((h4_83432 * 0.06))}), listed({Value(((-w_83433) * 0.92)), Value((h4_83432 * 0.2))}), listed({Value(((-w_83433) * 0.98)), Value((h4_83432 * 0.36))}), listed({Value(((-w_83433) * 0.8)), Value((h4_83432 * 0.5))}), listed({Value(((-w_83433) * 0.5)), Value((h4_83432 * 0.6))}), listed({Value(((-w_83433) * 0.16)), Value((h4_83432 * 0.57))}), listed({Value((w_83433 * 0.2)), Value((h4_83432 * 0.61))}), listed({Value((w_83433 * 0.58)), Value((h4_83432 * 0.57))}), listed({Value((w_83433 * 0.84)), Value((h4_83432 * 0.48))}), listed({Value((w_83433 * 1.02)), Value((h4_83432 * 0.33))}), listed({Value((w_83433 * 0.94)), Value((h4_83432 * 0.16))}), listed({Value((w_83433 * 1.04)), Value((h4_83432 * 0.05))}), listed({Value((w_83433 * 1.36)), Value(0.0)})}), bark2_83434}; invoke(t196765, NM(487), SITE(124250), t196766, uint32_t(2)); }); });
(void)({ const Value t196767 = P15_83431; ({ const Value t196768[] = {listed({listed({Value((w_83433 * 0.3)), Value(0.0)}), listed({Value((w_83433 * 0.42)), Value((h4_83432 * 0.3))}), listed({Value((w_83433 * 0.34)), Value((h4_83432 * 0.59))}), listed({Value((w_83433 * 0.58)), Value((h4_83432 * 0.57))}), listed({Value((w_83433 * 0.84)), Value((h4_83432 * 0.48))}), listed({Value((w_83433 * 1.02)), Value((h4_83432 * 0.33))}), listed({Value((w_83433 * 0.94)), Value((h4_83432 * 0.16))}), listed({Value((w_83433 * 1.04)), Value((h4_83432 * 0.05))}), listed({Value((w_83433 * 1.36)), Value(0.0)})}), ({ const Value t196769 = K2_83428; ({ const Value t196770[] = {G.BLACK10_3109, Value(0.14)}; invoke(t196769, NM(479), SITE(124251), t196770, uint32_t(2)); }); }), Value(false)}; invoke(t196767, NM(487), SITE(124252), t196768, uint32_t(3)); }); });
if (less(get(P15_83431, NM(302), SITE(124253)), Value(3.0), 1)) {
(void)({ const Value t196771 = P15_83431; ({ const Value t196772[] = {({ const Value t196773 = listed({Value((-0.7)), Value((-0.35)), Value(0.05), Value(0.5)}); ({ const Value t196774[] = {Value(function(w13732, "", 1, {Value(w_83433), Value(h4_83432)}, 2))}; invoke(t196773, NM(16), SITE(124254), t196774, uint32_t(1)); }); }), ({ const Value t196775 = K2_83428; ({ const Value t196776[] = {G.BLACK10_3109, Value(0.2)}; invoke(t196775, NM(479), SITE(124255), t196776, uint32_t(2)); }); }), Value(0.8)}; invoke(t196771, NM(210), SITE(124256), t196772, uint32_t(3)); }); });
}
Value g_83437 = ({ const Value t196777[] = {K2_83428}; call(G.green2_3149, undefined, t196777, uint32_t(1)); });
if (less(g_83437, Value(0.15), 1)) {
{
for (Walk t196778(ends4_83436); t196778.next();) { const Value t196779 = listOf(t196778.now()); Value a2_83449 = element(t196779, 0.0); Value b_83450 = element(t196779, 1.0);
if (less(b_83450, Value((h4_83432 * 0.74)), 1)) {
{
(void)({ const Value t196780 = P15_83431; ({ const Value t196781[] = {listed({listed({Value((num(a2_83449) - 1.1)), b_83450}), listed({Value((num(a2_83449) - 0.7)), add(b_83450, Value(0.7))}), listed({a2_83449, add(b_83450, Value(0.9))}), listed({add(a2_83449, Value(0.8)), add(b_83450, Value(0.6))}), listed({add(a2_83449, Value(1.1)), b_83450}), listed({a2_83449, Value((num(b_83450) - 0.3))})}), ({ const Value t196782 = T6_83430; ({ const Value t196783[] = {listed({Value(117.0), Value(135.0), Value(87.0)}), Value((0.9 * num(g_83437)))}; invoke(t196782, NM(484), SITE(124257), t196783, uint32_t(2)); }); }), Value(false)}; invoke(t196780, NM(487), SITE(124258), t196781, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t196784 = K2_83428; ({ const Value t196785[] = {Value((num(get(i_83429, NM(103), SITE(124259))) - 3.4)), Value((num(get(i_83429, NM(522), SITE(124260))) - 1.0)), ({ Obj* t196786 = object(3); copyInto(t196786, ({ const Value t196787 = K2_83428; ({ const Value t196788[] = {Value(Jmod(num(get(i_83429, NM(516), SITE(124261))), 97.0))}; invoke(t196787, NM(578), SITE(124262), t196788, uint32_t(1)); }); })); t196786->put(NM(361), TX(1323)); t196786->put(NM(818), TX(2172)); Value{t196786}; })}; invoke(t196784, NM(579), SITE(124263), t196785, uint32_t(3)); }); });
(void)({ const Value t196789 = K2_83428; ({ const Value t196790[] = {Value((num(get(i_83429, NM(103), SITE(124264))) - 4.6)), Value((num(get(i_83429, NM(522), SITE(124265))) - 1.0)), ({ Obj* t196791 = object(4); copyInto(t196791, ({ const Value t196792 = K2_83428; ({ const Value t196793[] = {Value(Jmod(num(get(i_83429, NM(516), SITE(124266))), 91.0))}; invoke(t196792, NM(578), SITE(124267), t196793, uint32_t(1)); }); })); t196791->put(NM(361), TX(1323)); t196791->put(NM(818), TX(2172)); t196791->put(NM(370), Value(1.0)); Value{t196791}; })}; invoke(t196789, NM(579), SITE(124268), t196790, uint32_t(3)); }); });
return undefined;
}
// g 99376
Value f13776(Value z_83672, Value PY_83668, Value y_83669) { 
return ({ const Value t197612[] = {y_83669, z_83672}; call(PY_83668, undefined, t197612, uint32_t(2)); });
}
// mosque 99521
Value w13784(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83746 = c[0]; Value i_83747 = c[1]; Value T6_83748 = c[2]; 
if (!truthy(({ const Value t197872[] = {K2_83746, i_83747, Value((-16.0)), Value(16.0)}; call(G.wide2_3140, undefined, t197872, uint32_t(4)); }))) {
return undefined;
}
Value P15_83749 = ({ const Value t197873[] = {K2_83746, i_83747, T6_83748}; call(G.at9_3139, undefined, t197873, uint32_t(3)); }); Value w_83750 = ({ const Value t197874 = T6_83748; ({ const Value t197875[] = {listed({Value(234.0), Value(228.0), Value(208.0)})}; invoke(t197874, NM(484), SITE(125056), t197875, uint32_t(1)); }); }); Value g_83751 = ({ const Value t197876 = T6_83748; ({ const Value t197877[] = {listed({Value(88.0), Value(142.0), Value(118.0)})}; invoke(t197876, NM(484), SITE(125057), t197877, uint32_t(1)); }); }); Value lit8_83752 = ({ const Value t197878 = get(K2_83746, NM(207), SITE(125058)); ({ const Value t197879[] = {({ const Value t197880[] = {get(i_83747, NM(516), SITE(125059)), Value(772.0)}; call(G.hash_268, undefined, t197880, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t197878, NM(220), SITE(125060), t197879, uint32_t(4)); }); });
(void)({ const Value t197881 = P15_83749; ({ const Value t197882[] = {Value((-9.0)), Value(0.0), Value(14.0), Value(5.0), w_83750}; invoke(t197881, NM(488), SITE(125061), t197882, uint32_t(5)); }); });
(void)({ const Value t197883 = P15_83749; ({ const Value t197884[] = {Value((-9.3)), Value(4.9), Value(14.6), Value(0.5), g_83751}; invoke(t197883, NM(488), SITE(125062), t197884, uint32_t(5)); }); });
{ double e_83754 = 0.0;
for (; (e_83754 < 5.0); (e_83754 = (e_83754 + 1.0))) {
{
double x_83755 = ((-8.0) + (e_83754 * 2.6));
(void)({ const Value t197886 = P15_83749; ({ const Value t197887[] = {listed({listed({Value(x_83755), Value(0.0)}), listed({Value(x_83755), Value(2.4)}), listed({Value((x_83755 + 0.7)), Value(3.4)}), listed({Value((x_83755 + 1.4)), Value(2.4)}), listed({Value((x_83755 + 1.4)), Value(0.0)})}), ({ const Value t197888 = T6_83748; ({ const Value t197889[] = {listed({Value(96.0), Value(112.0), Value(108.0)})}; invoke(t197888, NM(484), SITE(125063), t197889, uint32_t(1)); }); })}; invoke(t197886, NM(487), SITE(125064), t197887, uint32_t(2)); }); });
if (less(lit8_83752, Value(0.02), 1)) {
(void)({ const Value t197890 = P15_83749; ({ const Value t197891[] = {listed({listed({Value(x_83755), Value(0.0)}), listed({Value(x_83755), Value(2.4)}), listed({Value((x_83755 + 0.7)), Value(3.4)}), listed({Value((x_83755 + 1.4)), Value(2.4)}), listed({Value((x_83755 + 1.4)), Value(0.0)})}), ({ const Value t197892 = K2_83746; ({ const Value t197893[] = {G.WARM13_3108, Value((0.7 * num(lit8_83752)))}; invoke(t197892, NM(479), SITE(125065), t197893, uint32_t(2)); }); }), Value(false)}; invoke(t197890, NM(487), SITE(125066), t197891, uint32_t(3)); }); });
}
}
} }

(void)f13785((-2.0), 5.4, 2.9, P15_83749, g_83751);
(void)({ const Value t197894 = P15_83749; ({ const Value t197895[] = {Value(6.0), Value(0.0), Value(2.2), Value(13.0), w_83750}; invoke(t197894, NM(488), SITE(125067), t197895, uint32_t(5)); }); });
(void)({ const Value t197896 = P15_83749; ({ const Value t197897[] = {Value(5.6), Value(9.6), Value(3.0), Value(0.4), g_83751}; invoke(t197896, NM(488), SITE(125068), t197897, uint32_t(5)); }); });
(void)({ const Value t197898 = P15_83749; ({ const Value t197899[] = {Value(5.6), Value(13.0), Value(3.0), Value(0.4), g_83751}; invoke(t197898, NM(488), SITE(125069), t197899, uint32_t(5)); }); });
(void)f13785(7.1, 13.4, 1.1, P15_83749, g_83751);
if (less(lit8_83752, Value(0.2), 1)) {
(void)({ const Value t197900 = P15_83749; ({ const Value t197901[] = {Value(7.1), Value(11.6), Value(0.3), ({ const Value t197902 = K2_83746; ({ const Value t197903[] = {listed({Value(170.0), Value(240.0), Value(190.0)}), lit8_83752}; invoke(t197902, NM(479), SITE(125070), t197903, uint32_t(2)); }); })}; invoke(t197900, NM(349), SITE(125071), t197901, uint32_t(4)); }); });
}
{ double j_83762 = 0.0;
for (; (j_83762 < 4.0); (j_83762 = (j_83762 + 1.0))) {
(void)({ const Value t197905 = K2_83746; ({ const Value t197906[] = {Value(({ double t197907 = (num(get(i_83747, NM(103), SITE(125072))) - 11.0); (t197907 - (j_83762 * 1.4)); })), Value((num(get(i_83747, NM(522), SITE(125073))) - 1.0)), ({ Obj* t197908 = object(5); copyInto(t197908, ({ const Value t197909 = K2_83746; ({ const Value t197910[] = {Value(Jmod(num(({ Value t197911 = get(i_83747, NM(516), SITE(125074)); add(t197911, Value(j_83762)); })), 47.0))}; invoke(t197909, NM(578), SITE(125075), t197910, uint32_t(1)); }); })); t197908->put(NM(588), TX(819)); t197908->put(NM(258), TX(819)); t197908->put(NM(297), Value(1.0)); t197908->put(NM(597), TX(801)); Value{t197908}; })}; invoke(t197905, NM(579), SITE(125076), t197906, uint32_t(3)); }); });
} }
(void)({ Value t197912 = add(get(i_83747, NM(103), SITE(125077)), Value(12.0)); Value t197913 = get(i_83747, NM(522), SITE(125078)); Value t197914 = get(i_83747, NM(516), SITE(125079)); f3001(K2_83746, TX(13092), t197912, t197913, Value(9.0), t197914, get(T6_83748, NM(484), SITE(125080)), undefined, undefined); });
return undefined;
}
// function 100222
Value w13842(const Call& c) { (void)c;   const Value heap5_84023 = c.fn->held_()[0]; const Value land2_84017 = c.fn->held_()[1]; const Value k_84019 = c.fn->held_()[2];   
return ({ const Value t198674 = ({ const Value t198670 = ({ const Value t198665 = heap5_84023; !truthy(t198665) ? t198665 : Value(!truthy(({ Value t198662; t198662 = ({ const Value t198663 = get(land2_84017, NM(1560), SITE(125544)); if (t198663.none()) goto L198661; ({ const Value t198664[] = {k_84019}; invoke(t198663, NM(84), SITE(125545), t198664, uint32_t(1)); }); }); L198661: t198662; }))); }); !truthy(t198670) ? t198670 : Value(!truthy(({ Value t198667; t198667 = ({ const Value t198668 = get(land2_84017, NM(1556), SITE(125546)); if (t198668.none()) goto L198666; ({ const Value t198669[] = {k_84019}; invoke(t198668, NM(84), SITE(125547), t198669, uint32_t(1)); }); }); L198666: t198667; }))); }); !truthy(t198674) ? t198674 : Value(!truthy(({ Value t198672; t198672 = ({ const Value t198673 = get(land2_84017, NM(1622), SITE(125548)); if (t198673.none()) goto L198671; element(t198673, k_84019); }); L198671: t198672; }))); });
}
// fishdry 103155
Value w14094(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85566 = c[0]; Value q2_85567 = c[1]; Value T6_85568 = c[2]; 
Value P15_85569 = ({ const Value t202804[] = {K2_85566, get(T6_85568, NM(7), SITE(128124)), get(T6_85568, NM(8), SITE(128125)), get(T6_85568, NM(302), SITE(128126)), get(T6_85568, NM(190), SITE(128127))}; call(G.pen5_3196, undefined, t202804, uint32_t(5)); }); Value f3_85570 = get(T6_85568, NM(204), SITE(128128));
(void)({ const double t202805 = 0.9; set(get(K2_85566, NM(186), SITE(128129)), NM(290), Value(t202805), SITE(128130)); t202805; });
{ double j_85571 = 0.0;
for (; (j_85571 < 3.0); (j_85571 = (j_85571 + 1.0))) {
{
double a2_85572 = ((-4.0) + (j_85571 * 2.8)); Value l_85573 = Value(array());
(void)({ const Value t202807 = P15_85569; ({ const Value t202808[] = {listed({listed({Value(a2_85572), Value(0.7)}), listed({Value((a2_85572 + 0.3)), Value(1.05)}), listed({Value((a2_85572 + 2.5)), Value(1.05)}), listed({Value((a2_85572 + 2.3)), Value(0.7)})}), ({ const Value t202809[] = {listed({Value(176.0), Value(146.0), Value(104.0)})}; call(f3_85570, undefined, t202809, uint32_t(1)); })}; invoke(t202807, NM(487), SITE(128131), t202808, uint32_t(2)); }); });
(void)({ const Value t202810 = P15_85569; ({ const Value t202811[] = {listed({listed({listed({Value((a2_85572 + 0.1)), Value(0.0)}), listed({Value((a2_85572 + 0.1)), Value(0.7)})}), listed({listed({Value((a2_85572 + 2.2)), Value(0.0)}), listed({Value((a2_85572 + 2.2)), Value(0.7)})})})}; invoke(t202810, NM(210), SITE(128132), t202811, uint32_t(1)); }); });
{ double e_85574 = 0.0;
for (; (e_85574 < 8.0); (e_85574 = (e_85574 + 1.0))) {
(void)({ const Value t202813 = l_85573; ({ const Value t202814[] = {listed({listed({Value(((a2_85572 + 0.3) + (e_85574 * 0.26))), Value(0.78)}), listed({Value(((a2_85572 + 0.42) + (e_85574 * 0.26))), Value(0.96)})})}; invoke(t202813, NM(2), SITE(128133), t202814, uint32_t(1)); }); });
} }
(void)({ const Value t202815 = P15_85569; ({ const Value t202816[] = {l_85573, ({ const Value t202817[] = {listed({Value(212.0), Value(208.0), Value(196.0)})}; call(f3_85570, undefined, t202817, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T6_85568, NM(302), SITE(128134))))))}; invoke(t202815, NM(210), SITE(128135), t202816, uint32_t(3)); }); });
}
} }
(void)({ const Value t202818[] = {K2_85566, add(get(q2_85567, NM(103), SITE(128136)), Value(5.0)), get(q2_85567, NM(522), SITE(128137)), get(q2_85567, NM(532), SITE(128138)), made(SHAPE(124), {TX(1079), Value((-1.0))})}; call(G.farmer_3249, undefined, t202818, uint32_t(5)); });
return undefined;
}
// lantern 103217
Value w14099(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85608 = c[0]; Value q2_85609 = c[1]; Value T6_85610 = c[2]; 
Value P15_85611 = ({ const Value t202902[] = {K2_85608, get(T6_85610, NM(7), SITE(128199)), get(T6_85610, NM(8), SITE(128200)), get(T6_85610, NM(302), SITE(128201)), get(T6_85610, NM(190), SITE(128202))}; call(G.pen5_3196, undefined, t202902, uint32_t(5)); }); Value l_85612 = Value(array()); double k_85613 = double(i32((num(({ const Value t202903 = T6_85610; ({ const Value t202904[] = {Value(1.0)}; invoke(t202903, NM(61), SITE(128203), t202904, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double e_85614 = 0.0;
for (; (e_85614 <= 12.0); (e_85614 = (e_85614 + 1.0))) {
(void)({ const Value t202906 = l_85612; ({ const Value t202907[] = {listed({Value(((-5.0) + ((e_85614 * 10.0) / 12.0))), Value((4.0 - (0.7 * std::sin(((e_85614 / 12.0) * M_PI)))))})}; invoke(t202906, NM(2), SITE(128204), t202907, uint32_t(1)); }); });
} }
(void)({ const Value t202908 = P15_85611; ({ const Value t202909[] = {listed({listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(4.1)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(4.1)})}), l_85612}), get(T6_85610, NM(190), SITE(128205)), Value(0.9)}; invoke(t202908, NM(210), SITE(128206), t202909, uint32_t(3)); }); });
{ double e_85615 = 1.0;
for (; (e_85615 < 12.0); (e_85615 = (e_85615 + 1.0))) {
{
const Value t202911 = listOf(element(l_85612, e_85615)); Value a2_85616 = element(t202911, 0.0); Value b_85617 = element(t202911, 1.0); Value q22_85618 = ({ Value t202913 = G.NEON3_3191; element(t202913, ({ Value t202912 = G.COLS4_3192; element(t202912, Jmod((e_85615 + k_85613), 7.0)); })); }); double y_85619 = ({ double t202915 = (num(b_85617) - 0.38); (t202915 + (0.02 * std::sin(({ double t202914 = (num(get(K2_85608, NM(507), SITE(128207))) * 2.0); (t202914 + e_85615); })))); });
(void)({ const Value t202916[] = {K2_85608, ({ const Value t202917 = P15_85611; ({ const Value t202918[] = {a2_85616}; invoke(t202917, NM(481), SITE(128208), t202918, uint32_t(1)); }); }), ({ const Value t202919 = P15_85611; ({ const Value t202920[] = {Value(y_85619)}; invoke(t202919, NM(485), SITE(128209), t202920, uint32_t(1)); }); }), Value((1.1 * num(get(T6_85610, NM(302), SITE(128210))))), q22_85618, Value((0.4 * num(get(get(K2_85608, NM(207), SITE(128211)), NM(65), SITE(128212)))))}; call(G.glow3_3197, undefined, t202916, uint32_t(6)); });
(void)({ const Value t202921 = get(K2_85608, NM(186), SITE(128213)); invoke(t202921, NM(119), SITE(128214), nullptr, uint32_t(0)); });
(void)({ const Value t202922 = get(K2_85608, NM(186), SITE(128215)); ({ const Value t202923[] = {({ const Value t202924 = P15_85611; ({ const Value t202925[] = {a2_85616}; invoke(t202924, NM(481), SITE(128216), t202925, uint32_t(1)); }); }), ({ const Value t202926 = P15_85611; ({ const Value t202927[] = {Value(y_85619)}; invoke(t202926, NM(485), SITE(128217), t202927, uint32_t(1)); }); }), Value((0.24 * num(get(T6_85610, NM(302), SITE(128218))))), Value((0.3 * num(get(T6_85610, NM(302), SITE(128219))))), Value(0.0), Value(0.0), Value(G.TAU41_3185)}; invoke(t202922, NM(324), SITE(128220), t202923, uint32_t(7)); }); });
(void)({ Value t202937 = get(K2_85608, NM(186), SITE(128228)); ({ const Value t202936 = ({ const Value t202928 = K2_85608; ({ const Value t202929[] = {({ const Value t202930 = K2_85608; ({ const Value t202931[] = {({ const Value t202932 = get(K2_85608, NM(207), SITE(128221)); ({ const Value t202933[] = {q22_85618}; invoke(t202932, NM(193), SITE(128222), t202933, uint32_t(1)); }); }), ({ const Value t202934 = K2_85608; ({ const Value t202935[] = {q22_85618, G.WHITE14_3186, Value(0.2)}; invoke(t202934, NM(480), SITE(128223), t202935, uint32_t(3)); }); }), get(get(K2_85608, NM(207), SITE(128224)), NM(65), SITE(128225))}; invoke(t202930, NM(480), SITE(128226), t202931, uint32_t(3)); }); }), Value(0.95)}; invoke(t202928, NM(479), SITE(128227), t202929, uint32_t(2)); }); }); set(t202937, NM(27), t202936, SITE(128229)); t202936; }); });
(void)({ const Value t202938 = get(K2_85608, NM(186), SITE(128230)); invoke(t202938, NM(204), SITE(128231), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// r4 104728
Value f14178(double e_86146, Value i_86126, Box* j_86134) { Globals& G = *now_; 
return ({ const Value t204527[] = {get(i_86126, NM(516), SITE(129154)), Value(((num(j_86134->v) * 9.0) + e_86146))}; call(G.hash_268, undefined, t204527, uint32_t(2)); });
}
// bunch 105220
Value f14218(double a2_86488, double b_86489, double e_86490, Value q2_86483, Value P15_86485, Value f3_86486, Value T6_86484) { Globals& G = *now_; 
Value l_86491 = Value(array());
{ double k_86492 = 0.0;
for (; (k_86492 < 11.0); (k_86492 = (k_86492 + 1.0))) {
{
double g_86493 = ({ double t205542 = (k_86492 / 11.0); (t205542 * G.TAU42_3271); }); double R6_86494 = ({ double t205544 = (truthy(double(i32(k_86492) & i32(1.0))) ? 0.25 : 0.2); (t205544 * (1.0 + (0.2 * num(({ const Value t205543[] = {get(q2_86483, NM(532), SITE(129784)), Value(e_86490), Value(k_86492)}; call(G.hash_268, undefined, t205543, uint32_t(3)); }))))); });
(void)({ const Value t205545 = l_86491; ({ const Value t205546[] = {listed({Value((a2_86488 + ((std::cos(g_86493) * R6_86494) * 1.1))), Value((b_86489 + (std::sin(g_86493) * R6_86494)))})}; invoke(t205545, NM(2), SITE(129785), t205546, uint32_t(1)); }); });
}
} }
(void)({ const Value t205547 = P15_86485; ({ const Value t205548[] = {l_86491, ({ const Value t205549[] = {element(listed({listed({Value(168.0), Value(72.0), Value(44.0)}), listed({Value(112.0), Value(42.0), Value(38.0)}), listed({Value(198.0), Value(108.0), Value(52.0)})}), Jmod(e_86490, 3.0))}; call(f3_86486, undefined, t205549, uint32_t(1)); }), Value(less(get(T6_86484, NM(302), SITE(129786)), Value(6.0), 1))}; invoke(t205547, NM(487), SITE(129787), t205548, uint32_t(3)); }); });
return undefined;
}
// marabout 106202
Value w14288(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86950 = c[0]; Value i_86951 = c[1]; Value T6_86952 = c[2]; 
Value P15_86953 = ({ const Value t206694[] = {K2_86950, T6_86952, Value(1.0), Value(1.0)}; call(G.P02_3312, undefined, t206694, uint32_t(4)); }); Value w_86954 = ({ const Value t206695 = T6_86952; ({ const Value t206696[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t206695, NM(484), SITE(130421), t206696, uint32_t(1)); }); });
(void)({ const Value t206697 = P15_86953; ({ const Value t206698[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(3.6), w_86954}; invoke(t206697, NM(488), SITE(130422), t206698, uint32_t(5)); }); });
for (Walk t206699(listed({Value((-3.4)), Value((-1.3)), Value(0.8), Value(2.7)})); t206699.next();) { Value a2_86955 = t206699.now();
(void)({ const Value t206700 = P15_86953; ({ const Value t206701[] = {listed({listed({a2_86955, Value(3.6)}), listed({add(a2_86955, Value(0.1)), Value(4.1)}), listed({add(a2_86955, Value(0.35)), Value(4.4)}), listed({add(a2_86955, Value(0.6)), Value(4.1)}), listed({add(a2_86955, Value(0.7)), Value(3.6)})}), w_86954}; invoke(t206700, NM(487), SITE(130423), t206701, uint32_t(2)); }); });
}
(void)({ const Value t206702 = P15_86953; ({ const Value t206703[] = {listed({listed({Value((-2.5)), Value(3.6)}), listed({Value((-2.6)), Value(5.8), Value((-0.6)), Value(6.4)}), listed({Value(0.0), Value(7.0)}), listed({Value(0.6), Value(6.4)}), listed({Value(2.6), Value(5.8), Value(2.5), Value(3.6)})}), w_86954}; invoke(t206702, NM(722), SITE(130424), t206703, uint32_t(2)); }); });
(void)({ const Value t206704 = P15_86953; ({ const Value t206705[] = {Value(0.0), Value(7.2), Value(0.2), ({ const Value t206706 = T6_86952; ({ const Value t206707[] = {listed({Value(214.0), Value(170.0), Value(80.0)})}; invoke(t206706, NM(484), SITE(130425), t206707, uint32_t(1)); }); })}; invoke(t206704, NM(349), SITE(130426), t206705, uint32_t(4)); }); });
(void)({ const Value t206708 = P15_86953; ({ const Value t206709[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.4)}), listed({Value((-0.8)), Value(2.1), Value(0.0), Value(2.3)}), listed({Value(0.8), Value(2.1), Value(0.6), Value(1.4)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t206710 = T6_86952; ({ const Value t206711[] = {listed({Value(72.0), Value(118.0), Value(100.0)})}; invoke(t206710, NM(484), SITE(130427), t206711, uint32_t(1)); }); })}; invoke(t206708, NM(722), SITE(130428), t206709, uint32_t(2)); }); });
(void)({ const Value t206712 = P15_86953; ({ const Value t206713[] = {Value((-9.0)), Value(0.0), Value(5.6), Value(0.9), w_86954}; invoke(t206712, NM(488), SITE(130429), t206713, uint32_t(5)); }); });
(void)({ const Value t206714 = P15_86953; ({ const Value t206715[] = {Value(3.4), Value(0.0), Value(6.0), Value(0.9), w_86954}; invoke(t206714, NM(488), SITE(130430), t206715, uint32_t(5)); }); });
(void)({ Value t206716 = add(get(i_86951, NM(103), SITE(130431)), Value(7.0)); Value t206717 = add(get(i_86951, NM(522), SITE(130432)), Value(1.0)); double t206718 = double(i32(num(get(i_86951, NM(516), SITE(130433)))) & i32(7.0)); f3001(K2_86950, TX(13076), t206716, t206717, Value(5.0), Value(t206718), get(T6_86952, NM(484), SITE(130434)), undefined, undefined); });
if (less(get(get(K2_86950, NM(207), SITE(130435)), NM(65), SITE(130436)), Value(0.01), 1)) {
(void)({ const Value t206719[] = {K2_86950, P15_86953, listed({listed({Value(0.0), Value(2.7)})}), G.OIL_3311, Value(1.0), Value(3.0)}; call(G.lampRow_3256, undefined, t206719, uint32_t(6)); });
}
return undefined;
}
// function 106685
Value w14340(const Call& c) { (void)c;   const Value c2_87296 = c.fn->held_()[0]; const Value T6_87291 = c.fn->held_()[1]; const Value K2_87289 = c.fn->held_()[2]; const Value q2_87290 = c.fn->held_()[3];  const Value t207819 = listOf(c[0]); Value a2_87302 = element(t207819, 0.0); Value b_87303 = element(t207819, 1.0); Value k_87304 = element(t207819, 2.0); Value j_87305 = c[1]; 
(void)({ const Value t207820 = c2_87296; invoke(t207820, NM(35), SITE(131115), nullptr, uint32_t(0)); });
(void)({ const Value t207821 = c2_87296; ({ const Value t207822[] = {Value(0.0), Value(({ double t207823 = (-num(b_87303)); (t207823 * num(get(T6_87291, NM(302), SITE(131116)))); }))}; invoke(t207821, NM(187), SITE(131117), t207822, uint32_t(2)); }); });
(void)f14339(a2_87302, b_87303, k_87304, j_87305, K2_87289, q2_87290);
(void)({ const Value t207824 = c2_87296; invoke(t207824, NM(40), SITE(131118), nullptr, uint32_t(0)); });
return undefined;
}
// pounding 106725
Value w14343(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87320 = c[0]; Value q2_87321 = c[1]; Value T6_87322 = c[2]; 
Value P15_87323 = ({ const Value t207883[] = {K2_87320, get(T6_87322, NM(7), SITE(131166)), get(T6_87322, NM(8), SITE(131167)), get(T6_87322, NM(302), SITE(131168)), get(T6_87322, NM(190), SITE(131169))}; call(G.pen5_3196, undefined, t207883, uint32_t(5)); }); Value f3_87324 = get(T6_87322, NM(204), SITE(131170)); double w_87325 = (num(get(K2_87320, NM(507), SITE(131171))) * 4.4);
(void)({ const Value t207884 = P15_87323; ({ const Value t207885[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.22)), Value(0.3)}), listed({Value((-0.34)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.22), Value(0.3)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t207886[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_87324, undefined, t207886, uint32_t(1)); })}; invoke(t207884, NM(487), SITE(131172), t207885, uint32_t(2)); }); });
for (Walk t207887(listed({Value((-1.0)), Value(1.0)})); t207887.next();) { Value d_87326 = t207887.now();
{
double u_87327 = ((std::sin((w_87325 + (less(d_87326, Value(0.0), 1) ? M_PI : 0.0))) * 0.5) + 0.5);
(void)({ const Value t207888 = K2_87320; ({ const Value t207889[] = {({ Value t207890 = get(q2_87321, NM(103), SITE(131173)); add(t207890, Value((num(d_87326) * 0.8))); }), get(q2_87321, NM(522), SITE(131174)), ({ Obj* t207891 = object(3); copyInto(t207891, ({ const Value t207892 = K2_87320; ({ const Value t207893[] = {add(get(q2_87321, NM(532), SITE(131175)), d_87326)}; invoke(t207892, NM(578), SITE(131176), t207893, uint32_t(1)); }); })); t207891->put(NM(361), TX(1079)); t207891->put(NM(370), Value((-num(d_87326)))); Value{t207891}; })}; invoke(t207888, NM(579), SITE(131177), t207889, uint32_t(3)); }); });
(void)({ const Value t207894 = P15_87323; ({ const Value t207895[] = {listed({listed({listed({Value((num(d_87326) * 0.1)), Value((0.5 + (0.5 * u_87327)))}), listed({Value((num(d_87326) * 0.26)), Value((1.9 + (0.5 * u_87327)))})})}), ({ const Value t207896[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; call(f3_87324, undefined, t207896, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T6_87322, NM(302), SITE(131178))))))}; invoke(t207894, NM(210), SITE(131179), t207895, uint32_t(3)); }); });
Value c0_87328 = ({ const Value t207897[] = {({ Value t207898 = G.STRONG_3110; element(t207898, Jmod(double(i32(num(add(add(get(q2_87321, NM(532), SITE(131180)), d_87326), Value(3.0)))) & i32(255.0)), 7.0)); })}; call(f3_87324, undefined, t207897, uint32_t(1)); });
(void)({ const Value t207899 = P15_87323; ({ const Value t207900[] = {listed({listed({Value(((num(d_87326) * 0.8) - 0.22)), Value(1.0)}), listed({Value(((num(d_87326) * 0.8) - 0.3)), Value(0.14)}), listed({Value(((num(d_87326) * 0.8) + 0.3)), Value(0.14)}), listed({Value(((num(d_87326) * 0.8) + 0.2)), Value(1.0)})}), c0_87328}; invoke(t207899, NM(487), SITE(131181), t207900, uint32_t(2)); }); });
}
}
(void)({ const Value t207901 = P15_87323; ({ const Value t207902[] = {listed({listed({Value(1.7), Value(0.0)}), listed({Value(2.3), Value(0.4)}), listed({Value(3.0), Value(0.0)})}), ({ const Value t207903[] = {listed({Value(206.0), Value(184.0), Value(130.0)})}; call(f3_87324, undefined, t207903, uint32_t(1)); })}; invoke(t207901, NM(487), SITE(131182), t207902, uint32_t(2)); }); });
{ double e_87329 = 0.0;
for (; (e_87329 < 3.0); (e_87329 = (e_87329 + 1.0))) {
(void)({ const Value t207905 = K2_87320; ({ const Value t207906[] = {TX(1485), ({ Value t207907 = add(get(q2_87321, NM(103), SITE(131183)), Value(2.0)); add(t207907, Value((e_87329 * 0.7))); }), Value((num(get(q2_87321, NM(522), SITE(131184))) - 0.2)), made(SHAPE(2108), {Value((truthy(double(i32(e_87329) & i32(1.0))) ? 1.0 : (-1.0))), Value(((Jmod(num(({ Value t207908 = get(K2_87320, NM(507), SITE(131185)); add(t207908, Value(e_87329)); })), 3.0) < 1.6) ? 1.0 : 0.0)), Value(1.0), ({ Value t207909 = listed({TX(13206), TX(13207), TX(13058)}); element(t207909, e_87329); })})}; invoke(t207905, NM(1161), SITE(131186), t207906, uint32_t(4)); }); });
} }
return undefined;
}
// species 107955
Value w14416(const Call& c) { (void)c;     Value r4_87576 = c[0]; 
return (less(r4_87576, Value(0.66), 0) ? listed({TX(2240), Value(8.0), Value(16.0)}) : (less(r4_87576, Value(0.8), 0) ? listed({TX(2177), Value(7.0), Value(12.0)}) : (less(r4_87576, Value(0.92), 0) ? listed({TX(13212), Value(2.4), Value(4.2)}) : listed({TX(24), Value(1.0), Value(2.4)}))));
}
// function 108215
Value w14434(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87618 = c.fn->held_()[0]; const Value r4_87621 = c.fn->held_()[1];   
{ double e_87622 = 0.0;
for (; (e_87622 < 4.0); (e_87622 = (e_87622 + 1.0))) {
(void)({ double t208413 = ((-1.3) + (e_87622 * 0.86)); double t208414 = (0.36 + (0.14 * num(({ const Value t208410[] = {Value((20.0 + e_87622))}; call(r4_87621, undefined, t208410, uint32_t(1)); })))); Value t208415 = ({ Value t208412 = G.FRUITS_3377; element(t208412, Jmod(double(i32(num(({ double t208411 = (e_87622 * 3.0); add(Value(t208411), get(S44_87618, NM(532), SITE(131446))); }))) & i32(63.0)), 7.0)); }); f3066(S44_87618, t208413, 0.51, 0.8, t208414, t208415, 4.0, (e_87622 * 7.0)); });
} }
{ double e_87623 = 0.0;
for (; (e_87623 < 3.0); (e_87623 = (e_87623 + 1.0))) {
{
(void)f3068(S44_87618, ((-1.3) + (e_87623 * 0.86)), 0.0, 0.66, 0.24, undefined);
(void)({ double t208419 = ((-1.3) + (e_87623 * 0.86)); Value t208420 = ({ Value t208418 = G.FRUITS_3377; element(t208418, Jmod(double(i32(num(({ double t208417 = ((e_87623 * 2.0) + 1.0); add(Value(t208417), get(S44_87618, NM(532), SITE(131447))); }))) & i32(63.0)), 7.0)); }); f3066(S44_87618, t208419, 0.22, 0.58, 0.2, t208420, 4.0, ((e_87623 * 5.0) + 2.0)); });
}
} }
return undefined;
}
// each2 108391
Value w14464(const Call& c) { (void)c;     Value K2_87705 = c[0]; Value z_87706 = c[1]; Value G23_87707 = c[2]; Value f3_87708 = c[3]; 
double m3_87709 = ({ Value t208706 = get(K2_87705, NM(116), SITE(131629)); (num(t208706) / num(add(z_87706, get(K2_87705, NM(517), SITE(131630))))); }); Value x02_87710 = ({ const Value t208707 = K2_87705; ({ const Value t208708[] = {get(K2_87705, NM(103), SITE(131631)), z_87706}; invoke(t208707, NM(523), SITE(131632), t208708, uint32_t(2)); }); }); double a2_87711 = (std::floor((({ Value t208709 = get(K2_87705, NM(103), SITE(131633)); (num(t208709) - (((num(x02_87710) - num(get(get(K2_87705, NM(488), SITE(131634)), NM(7), SITE(131635)))) + 60.0) / m3_87709)); }) / num(G23_87707))) - 1.0); double b_87712 = std::ceil((num(({ Value t208710 = get(K2_87705, NM(103), SITE(131636)); add(t208710, Value((((num(get(K2_87705, NM(526), SITE(131637))) - num(x02_87710)) + 60.0) / m3_87709))); })) / num(G23_87707)));
(void)({ const double t208711 = 0.9; set(get(K2_87705, NM(186), SITE(131638)), NM(290), Value(t208711), SITE(131639)); t208711; });
{ double i_87713 = a2_87711;
for (; (i_87713 <= b_87712); (i_87713 = (i_87713 + 1.0))) {
(void)({ const Value t208713[] = {Value(i_87713), Value((i_87713 * num(G23_87707))), Value(m3_87709)}; call(f3_87708, undefined, t208713, uint32_t(3)); });
} }
return undefined;
}
// delta 108688
Value w14511(const Call& c) { Globals& G = *now_; (void)c;     Value X_87917 = c[0]; Value z_87918 = c[1]; Value base11_87919 = c[2]; Value k_87920 = c[3]; Value sd_87921 = c[4]; Value w_87922 = c[5]; 
Value q2_87923 = ({ const Value t209153[] = {sd_87921, add(Value(1440.0), k_87920), Value((num(X_87917) / ((num(z_87918) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t209153, uint32_t(3)); }); double up6_87924 = Jmax(0.0, (num(base11_87919) - 9.5)); double W9_87925 = (G.WATER2_3410 + up6_87924);
if (((up6_87924 > 1.0) && less(z_87918, Value(60.0), 1))) {
return Value(({ double t209154 = (num(base11_87919) - 2.0); (t209154 + (0.4 * num(q2_87923))); }));
}
if (less(z_87918, Value(60.0), 0)) {
return Value(({ double t209155 = Jmax((W9_87925 + 1.9), (num(base11_87919) - 1.6)); (t209155 + (0.3 * num(q2_87923))); }));
}
if (less(z_87918, Value(80.0), 0)) {
return Value(((W9_87925 + 1.7) + (0.4 * num(q2_87923))));
}
if (less(z_87918, Value(120.0), 0)) {
return Value((W9_87925 + (less(({ const Value t209156[] = {sd_87921, Value(1450.0), Value((num(X_87917) / 500.0))}; call(G.noise_269, undefined, t209156, uint32_t(3)); }), Value(0.2), 1) ? (1.0 + (0.5 * num(q2_87923))) : (-3.0))));
}
if (less(z_87918, Value(200.0), 0)) {
return Value((W9_87925 - 4.0));
}
if (less(z_87918, Value(300.0), 0)) {
return Value((less(({ const Value t209157[] = {w_87922, X_87917}; call(G.far3_1114, undefined, t209157, uint32_t(2)); }), Value(262.0), 0) ? ((W9_87925 + 1.4) + (0.6 * num(q2_87923))) : (W9_87925 - 4.0)));
}
return Value(({ double t209159 = ((W9_87925 + 2.0) + (num(q2_87923) * 0.8)); (t209159 + ({ double t209158 = (Jmax(0.0, (num(z_87918) - 6000.0)) * 0.0014); (t209158 * num(add(Value(1.0), q2_87923))); })); }));
}
// mat5 111771
Value f14740(Value q2_89263, Value K2_89252, Value T6_89255) { 
return ({ const Value t213115 = K2_89252; ({ const Value t213116[] = {({ const Value t213117 = T6_89255; ({ const Value t213118[] = {q2_89263}; invoke(t213117, NM(887), SITE(134308), t213118, uint32_t(1)); }); })}; invoke(t213115, NM(479), SITE(134309), t213116, uint32_t(1)); }); });
}
// function 113101
Value w14819(const Call& c) { (void)c;   const Value d_89794 = c.fn->held_()[0];  Value __89795 = c[0]; Value e_89796 = c[1]; 
return listed({listed({Value((num(d_89794) * (1.3 + (num(e_89796) * 0.5)))), Value(0.4)}), listed({Value((num(d_89794) * (1.3 + (num(e_89796) * 0.5)))), Value((2.94 - (num(e_89796) * 0.06)))})});
}
// function 113547
Value w14866(const Call& c) { (void)c;   const Value x_90132 = c.fn->held_()[0];  Value __90133 = c[0]; Value e_90134 = c[1]; 
return listed({listed({(truthy(double(i32(num(e_90134)) & i32(1.0))) ? add(Value((-12.0)), x_90132) : Value((num(x_90132) - 4.0))), Value((11.0 + (num(e_90134) * 9.0)))}), listed({Value((truthy(double(i32(num(e_90134)) & i32(1.0))) ? (num(x_90132) - 4.0) : (num(x_90132) - 12.0))), Value((20.0 + (num(e_90134) * 9.0)))})});
}
// morningriders 113949
Value w14913(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90433 = c[0]; Value q2_90434 = c[1]; Value T6_90435 = c[2]; 
double dir_90436 = (less(({ const Value t216628 = T6_90435; ({ const Value t216629[] = {Value(1.0)}; invoke(t216628, NM(61), SITE(136175), t216629, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_90437 = (2.0 + double(i32((num(({ const Value t216630 = T6_90435; ({ const Value t216631[] = {Value(2.0)}; invoke(t216630, NM(61), SITE(136176), t216631, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); const Value t216633 = listOf(({ const Value t216632[] = {K2_90433, T6_90435, Value(2.6), Value(36.0)}; call(G.pace3_3549, undefined, t216632, uint32_t(4)); })); Value u_90438 = element(t216633, 0.0); Value a2_90439 = element(t216633, 1.0);
(void)({ const Value t216634[] = {K2_90433, a2_90439, Value(function(w14914, "", 0, {Value(n3_90437), K2_90433, q2_90434, Value(dir_90436), u_90438, T6_90435}, 2))}; call(G.faded2_3550, undefined, t216634, uint32_t(3)); });
return undefined;
}
// function 115020
Value w15007(const Call& c) { (void)c;     Value e_90709 = c[0]; 
return Value(less(get(e_90709, NM(65), SITE(136518)), Value(0.1), 1));
}
// r4 115970
Value f15088(double i_91015, Value sd_91009) { Globals& G = *now_; 
return ({ const Value t217690[] = {sd_91009, Value(1.0), Value(i_91015)}; call(G.hash_268, undefined, t217690, uint32_t(3)); });
}
// painter 116750
Value w15187(const Call& c) { (void)c;     Value E2_91536 = c[0]; 
if ((less(get(E2_91536, NM(1141), SITE(137399)), Value(0.35), 0) || !truthy(get(E2_91536, NM(502), SITE(137400))))) {
return undefined;
}
(void)({ const Value t218832 = E2_91536; ({ const Value t218833[] = {TX(13602), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t218832, NM(691), SITE(137401), t218833, uint32_t(5)); }); });
(void)({ const Value t218834 = E2_91536; ({ const Value t218835[] = {Value(1.0), Value((-0.95)), made(SHAPE(2156), {TX(1379), Value(1.0), Value(2.0), TX(13603), Value(0.0)})}; invoke(t218834, NM(425), SITE(137402), t218835, uint32_t(3)); }); });
if (less(({ const Value t218836 = E2_91536; ({ const Value t218837[] = {Value(4.0)}; invoke(t218836, NM(61), SITE(137403), t218837, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t218838 = E2_91536; ({ const Value t218839[] = {Value(2.0), Value((-2.0)), made(SHAPE(124), {TX(1212), Value(1.0)})}; invoke(t218838, NM(425), SITE(137404), t218839, uint32_t(3)); }); });
}
return undefined;
}
// function 117406
Value w15242(const Call& c) { Globals& G = *now_; (void)c;     Value k_91711 = c[0]; 
return element(G.BEASTS_1993, k_91711);
}
// look 117783
Value w15256(const Call& c) { (void)c;     Value id_91760 = c[0]; 
return ({ Obj* t219307 = object(8); copyInto(t219307, f3460(id_91760)); t219307->put(NM(152), Value(1.0)); t219307->put(NM(901), (truthy(Jmod(num(id_91760), 2.0)) ? TX(1779) : TX(13617))); t219307->put(NM(151), Value(0.0)); t219307->put(NM(258), (truthy(Jmod(num(id_91760), 2.0)) ? TX(13618) : TX(13619))); t219307->put(NM(297), Value(4.0)); t219307->put(NM(597), (truthy(Jmod(num(id_91760), 3.0)) ? TX(2378) : TX(13620))); t219307->put(NM(788), Value(0.0)); Value{t219307}; });
}
// mystery 120172
Value w15364(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92191 = c[0]; Value i_92192 = c[1]; Value T6_92193 = c[2]; 
const Value t220383 = K2_92191; needObject(t220383); Value c2_92194 = get(t220383, NM(186), SITE(138371)); Value L5_92195 = get(t220383, NM(207), SITE(138372)); Value time_92196 = get(t220383, NM(507), SITE(138373)); Value box11_92197 = get(t220383, NM(488), SITE(138374)); Value m3_92198 = get(T6_92193, NM(302), SITE(138375)); Value X_92199 = get(T6_92193, NM(481), SITE(138376)); Value y_92200 = get(T6_92193, NM(8), SITE(138377)); double k_92201 = Jmod(num(get(i_92192, NM(516), SITE(138378))), 5.0); double W9_92202 = (130.0 * num(m3_92198)); double q2_92203 = (0.34 + (0.66 * num(get(L5_92195, NM(65), SITE(138379))))); Value col_92204 = element(listed({listed({Value(150.0), Value(226.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(196.0), Value(170.0), Value(255.0)}), listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(170.0), Value(130.0)})}), k_92201);
if ((less(X_92199, Value((num(get(box11_92197, NM(7), SITE(138380))) - (W9_92202 * 2.4))), 0) || less(X_92199, add(get(K2_92191, NM(526), SITE(138381)), Value((W9_92202 * 2.4))), 1))) {
return undefined;
}
Value foot8_92206 = add(y_92200, Value((14.0 * num(m3_92198))));
if ((k_92201 == 0.0)) {
{
double a2_92211 = ((Jpow(Jmax(0.0, std::sin((num(time_92196) * 0.8))), 3.0) * 0.8) + 0.2);
(void)({ const Value t220384[] = {K2_92191, X_92199, foot8_92206, Value((W9_92202 * 1.6)), col_92204, Value(((0.85 * q2_92203) * a2_92211))}; call(G.glow3_3197, undefined, t220384, uint32_t(6)); });
(void)({ const Value t220385[] = {K2_92191, X_92199, foot8_92206, Value((W9_92202 * 0.6)), G.WHITE22_3807, Value(((0.5 * q2_92203) * a2_92211))}; call(G.glow3_3197, undefined, t220385, uint32_t(6)); });
}
} else {
if ((k_92201 == 1.0)) {
{
double a2_92212 = f15365(5.0, 34.0, 46.0, time_92196, i_92192);
(void)({ const Value t220386[] = {K2_92191, X_92199, foot8_92206, Value((W9_92202 * 1.4)), col_92204, Value((0.5 * q2_92203))}; call(G.glow3_3197, undefined, t220386, uint32_t(6)); });
Value g_92213 = ({ const Value t220387 = c2_92194; ({ const Value t220388[] = {Value(0.0), foot8_92206, Value(0.0), get(box11_92197, NM(8), SITE(138382))}; invoke(t220387, NM(301), SITE(138383), t220388, uint32_t(4)); }); });
(void)({ const Value t220389 = g_92213; ({ const Value t220390[] = {Value(0.0), ({ const Value t220391 = K2_92191; ({ const Value t220392[] = {col_92204, Value(((0.5 * a2_92212) * q2_92203))}; invoke(t220391, NM(479), SITE(138384), t220392, uint32_t(2)); }); })}; invoke(t220389, NM(45), SITE(138385), t220390, uint32_t(2)); }); });
(void)({ const Value t220393 = g_92213; ({ const Value t220394[] = {Value(1.0), ({ const Value t220395 = K2_92191; ({ const Value t220396[] = {col_92204, Value(0.0)}; invoke(t220395, NM(479), SITE(138386), t220396, uint32_t(2)); }); })}; invoke(t220393, NM(45), SITE(138387), t220394, uint32_t(2)); }); });
(void)({ const Value t220397 = g_92213; set(c2_92194, NM(27), t220397, SITE(138388)); t220397; });
(void)({ const Value t220398 = c2_92194; invoke(t220398, NM(119), SITE(138389), nullptr, uint32_t(0)); });
(void)({ const Value t220399 = c2_92194; ({ const Value t220400[] = {Value((num(X_92199) - (5.0 * num(m3_92198)))), foot8_92206}; invoke(t220399, NM(326), SITE(138390), t220400, uint32_t(2)); }); });
(void)({ const Value t220401 = c2_92194; ({ const Value t220402[] = {add(X_92199, Value((5.0 * num(m3_92198)))), foot8_92206}; invoke(t220401, NM(276), SITE(138391), t220402, uint32_t(2)); }); });
(void)({ const Value t220403 = c2_92194; ({ const Value t220404[] = {add(X_92199, Value((12.0 * num(m3_92198)))), get(box11_92197, NM(8), SITE(138392))}; invoke(t220403, NM(276), SITE(138393), t220404, uint32_t(2)); }); });
(void)({ const Value t220405 = c2_92194; ({ const Value t220406[] = {Value((num(X_92199) - (12.0 * num(m3_92198)))), get(box11_92197, NM(8), SITE(138394))}; invoke(t220405, NM(276), SITE(138395), t220406, uint32_t(2)); }); });
(void)({ const Value t220407 = c2_92194; invoke(t220407, NM(204), SITE(138396), nullptr, uint32_t(0)); });
}
} else {
if ((k_92201 == 2.0)) {
{
(void)({ const Value t220408[] = {K2_92191, X_92199, foot8_92206, Value((W9_92202 * 1.7)), col_92204, Value((0.7 * q2_92203))}; call(G.glow3_3197, undefined, t220408, uint32_t(6)); });
(void)({ const Value t220411 = ({ const Value t220409 = K2_92191; ({ const Value t220410[] = {G.BLACK19_3808, Value(0.8)}; invoke(t220409, NM(479), SITE(138397), t220410, uint32_t(2)); }); }); set(c2_92194, NM(27), t220411, SITE(138398)); t220411; });
{ double e_92214 = 0.0;
for (; (e_92214 < 3.0); (e_92214 = (e_92214 + 1.0))) {
{
double u_92215 = ((Jmod(({ double t220413 = (num(time_92196) * 0.012); (t220413 + (e_92214 / 3.0)); }), 1.0) * 2.0) - 1.0); Value x_92216 = add(X_92199, Value(((u_92215 * W9_92202) * 1.1))); double h4_92217 = ((30.0 + (16.0 * e_92214)) * num(m3_92198)); Value a2_92218 = ({ const Value t220414[] = {Value((1.0 - std::fabs(u_92215))), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t220414, uint32_t(3)); });
(void)({ const double t220415 = (num(a2_92218) * 0.85); set(c2_92194, NM(30), Value(t220415), SITE(138399)); t220415; });
(void)({ const Value t220416 = c2_92194; invoke(t220416, NM(119), SITE(138400), nullptr, uint32_t(0)); });
(void)({ const Value t220417 = c2_92194; ({ const Value t220418[] = {Value((num(x_92216) - (7.0 * num(m3_92198)))), foot8_92206}; invoke(t220417, NM(326), SITE(138401), t220418, uint32_t(2)); }); });
(void)({ const Value t220419 = c2_92194; ({ const Value t220420[] = {Value((num(x_92216) - (6.0 * num(m3_92198)))), Value((num(foot8_92206) - (h4_92217 * 0.8))), Value((num(x_92216) - (1.6 * num(m3_92198)))), Value((num(foot8_92206) - h4_92217))}; invoke(t220419, NM(327), SITE(138402), t220420, uint32_t(4)); }); });
(void)({ const Value t220421 = c2_92194; ({ const Value t220422[] = {x_92216, Value((num(foot8_92206) - (h4_92217 * 1.12))), add(x_92216, Value((1.6 * num(m3_92198)))), Value((num(foot8_92206) - h4_92217))}; invoke(t220421, NM(327), SITE(138403), t220422, uint32_t(4)); }); });
(void)({ const Value t220423 = c2_92194; ({ const Value t220424[] = {add(x_92216, Value((6.0 * num(m3_92198)))), Value((num(foot8_92206) - (h4_92217 * 0.8))), add(x_92216, Value((7.0 * num(m3_92198)))), foot8_92206}; invoke(t220423, NM(327), SITE(138404), t220424, uint32_t(4)); }); });
(void)({ const Value t220425 = c2_92194; invoke(t220425, NM(204), SITE(138405), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t220426 = 1.0; set(c2_92194, NM(30), Value(t220426), SITE(138406)); t220426; });
}
} else {
if ((k_92201 == 3.0)) {
{
{ double e_92219 = 0.0;
for (; (e_92219 < 5.0); (e_92219 = (e_92219 + 1.0))) {
{
double u_92220 = Jmod(std::floor((num(time_92196) * 0.9)), 8.0); double on14_92221 = (({ Value t220428 = element(listed({Value(0.0), Value(2.0), Value(4.0), Value(2.0), Value(1.0), Value(3.0), Value(3.0), Value(0.0)}), u_92220); equal(t220428, Value(e_92219)); }) ? 1.0 : 0.16); Value x_92222 = add(X_92199, Value((((e_92219 - 2.0) * 22.0) * num(m3_92198))));
(void)({ const Value t220429[] = {K2_92191, x_92222, foot8_92206, Value((W9_92202 * 0.5)), ({ Value t220430 = listed({listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(226.0), Value(150.0)}), listed({Value(255.0), Value(160.0), Value(160.0)}), listed({Value(170.0), Value(200.0), Value(255.0)}), listed({Value(220.0), Value(170.0), Value(255.0)})}); element(t220430, e_92219); }), Value(((0.85 * on14_92221) * q2_92203))}; call(G.glow3_3197, undefined, t220429, uint32_t(6)); });
}
} }
}
} else {
{
(void)({ const Value t220431[] = {K2_92191, X_92199, foot8_92206, Value(W9_92202), col_92204, Value((0.45 * q2_92203))}; call(G.glow3_3197, undefined, t220431, uint32_t(6)); });
Value d_92223 = ({ const Value t220432 = L5_92195; ({ const Value t220433[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; invoke(t220432, NM(193), SITE(138407), t220433, uint32_t(1)); }); });
{ double e_92224 = 0.0;
for (; (e_92224 < 46.0); (e_92224 = (e_92224 + 1.0))) {
{
const Value t220436 = listOf(({ double t220435 = e_92224; f380(time_92196, Value(0.035), Value(t220435), get(i_92192, NM(516), SITE(138408))); })); Value u_92225 = element(t220436, 0.0); Value r4_92226 = element(t220436, 1.0); double a2_92227 = ({ double t220439 = ({ Value t220438 = ({ const Value t220437[] = {Value(1.0)}; call(r4_92226, undefined, t220437, uint32_t(1)); }); (num(t220438) * G.TAU51_3806); }); (t220439 + (num(time_92196) * 0.16)); }); double R6_92228 = (({ double t220441 = (6.0 + (8.0 * num(({ const Value t220440[] = {Value(2.0)}; call(r4_92226, undefined, t220440, uint32_t(1)); })))); (t220441 + (46.0 * num(u_92225))); }) * num(m3_92198));
(void)({ const Value t220446 = ({ const Value t220442 = K2_92191; ({ const Value t220443[] = {({ const Value t220444 = K2_92191; ({ const Value t220445[] = {d_92223, col_92204, Value(0.3)}; invoke(t220444, NM(480), SITE(138409), t220445, uint32_t(3)); }); }), Value((0.6 * std::sin((M_PI * num(u_92225)))))}; invoke(t220442, NM(479), SITE(138410), t220443, uint32_t(2)); }); }); set(c2_92194, NM(27), t220446, SITE(138411)); t220446; });
(void)({ const Value t220447 = c2_92194; ({ const Value t220448[] = {add(X_92199, Value((std::cos(a2_92227) * R6_92228))), Value(((num(foot8_92206) - ((150.0 * num(m3_92198)) * num(u_92225))) + ((std::sin(a2_92227) * R6_92228) * 0.2))), Value(1.6), Value(1.6)}; invoke(t220447, NM(46), SITE(138412), t220448, uint32_t(4)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// glass 120587
Value w15392(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92404 = c[0]; Value i_92405 = c[1]; Value B14_92406 = c[2]; Value T6_92407 = c[3]; Value P15_92408 = c[4]; Value mat5_92409 = c[5]; Value F6_92410 = c[6]; 
const Value t221094 = K2_92404; needObject(t221094); Value c2_92411 = get(t221094, NM(186), SITE(138763)); Value L5_92412 = get(t221094, NM(207), SITE(138764)); Value H7_92413 = Value(function(w15393, "H7", 1, {}, 2)); double n3_92414 = 14.0;
for (Walk t221095(listed({Value((-11.9)), Value(11.9)})); t221095.next();) { Value a2_92418 = t221095.now();
{
double y_92419 = (f15393(Value((num(a2_92418) / 14.0))) - 0.1);
(void)({ const Value t221096 = P15_92408; ({ const Value t221097[] = {listed({listed({Value((num(a2_92418) - 0.2)), Value(0.0)}), listed({Value((num(a2_92418) - 0.16)), Value((y_92419 - 1.6))}), listed({Value((num(a2_92418) - 0.3)), Value((y_92419 - 0.5)), Value((num(a2_92418) - 1.9)), Value(y_92419)}), listed({add(a2_92418, Value(1.9)), Value(y_92419)}), listed({add(a2_92418, Value(0.3)), Value((y_92419 - 0.5)), add(a2_92418, Value(0.16)), Value((y_92419 - 1.6))}), listed({add(a2_92418, Value(0.2)), Value(0.0)})}), ({ const Value t221098[] = {listed({Value(186.0), Value(144.0), Value(96.0)})}; call(mat5_92409, undefined, t221098, uint32_t(1)); })}; invoke(t221096, NM(722), SITE(138765), t221097, uint32_t(2)); }); });
}
}
(void)({ const Value t221099 = c2_92411; invoke(t221099, NM(119), SITE(138766), nullptr, uint32_t(0)); });
{ double e_92420 = 0.0;
for (; (e_92420 <= n3_92414); (e_92420 = (e_92420 + 1.0))) {
(void)({ const Value t221101 = c2_92411; ({ const Value t221102[] = {({ const Value t221103 = B14_92406; ({ const Value t221104[] = {Value(((((e_92420 / n3_92414) * 2.0) - 1.0) * 14.0))}; invoke(t221103, NM(481), SITE(138767), t221104, uint32_t(1)); }); }), ({ const Value t221105 = B14_92406; ({ const Value t221106[] = {Value(f15393(Value((((e_92420 / n3_92414) * 2.0) - 1.0))))}; invoke(t221105, NM(485), SITE(138768), t221106, uint32_t(1)); }); })}; invoke(t221101, NM(276), SITE(138769), t221102, uint32_t(2)); }); });
} }
{ double e_92421 = n3_92414;
for (; (e_92421 >= 0.0); (e_92421 = (e_92421 - 1.0))) {
(void)({ const Value t221108 = c2_92411; ({ const Value t221109[] = {({ const Value t221110 = F6_92410; ({ const Value t221111[] = {Value(((((e_92421 / n3_92414) * 2.0) - 1.0) * 14.0))}; invoke(t221110, NM(481), SITE(138770), t221111, uint32_t(1)); }); }), ({ const Value t221112 = F6_92410; ({ const Value t221113[] = {Value(f15393(Value((((e_92421 / n3_92414) * 2.0) - 1.0))))}; invoke(t221112, NM(485), SITE(138771), t221113, uint32_t(1)); }); })}; invoke(t221108, NM(276), SITE(138772), t221109, uint32_t(2)); }); });
} }
(void)({ const Value t221114 = c2_92411; invoke(t221114, NM(277), SITE(138773), nullptr, uint32_t(0)); });
(void)({ const Value t221121 = ({ const Value t221115 = K2_92404; ({ const Value t221116[] = {({ const Value t221117 = K2_92404; ({ const Value t221118[] = {({ const Value t221119 = T6_92407; ({ const Value t221120[] = {listed({Value(176.0), Value(192.0), Value(186.0)})}; invoke(t221119, NM(887), SITE(138774), t221120, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.5 * num(get(L5_92412, NM(65), SITE(138775)))))}; invoke(t221117, NM(480), SITE(138776), t221118, uint32_t(3)); }); }), Value(0.62)}; invoke(t221115, NM(479), SITE(138777), t221116, uint32_t(2)); }); }); set(c2_92411, NM(27), t221121, SITE(138778)); t221121; });
(void)({ const Value t221122 = c2_92411; invoke(t221122, NM(204), SITE(138779), nullptr, uint32_t(0)); });
(void)({ const Value t221124 = ({ const Value t221123[] = {listed({Value(176.0), Value(134.0), Value(88.0)})}; call(mat5_92409, undefined, t221123, uint32_t(1)); }); set(c2_92411, NM(289), t221124, SITE(138780)); t221124; });
(void)({ const double t221125 = Jmax(1.0, (0.1 * num(get(P15_92408, NM(302), SITE(138781))))); set(c2_92411, NM(290), Value(t221125), SITE(138782)); t221125; });
(void)({ const Value t221126 = c2_92411; invoke(t221126, NM(119), SITE(138783), nullptr, uint32_t(0)); });
{ double e_92422 = 0.0;
for (; (e_92422 <= n3_92414); (e_92422 = (e_92422 + 1.0))) {
{
double u_92423 = (((e_92422 / n3_92414) * 2.0) - 1.0);
(void)({ const Value t221128 = c2_92411; ({ const Value t221129[] = {({ const Value t221130 = B14_92406; ({ const Value t221131[] = {Value((u_92423 * 14.0))}; invoke(t221130, NM(481), SITE(138784), t221131, uint32_t(1)); }); }), ({ const Value t221132 = B14_92406; ({ const Value t221133[] = {Value(f15393(Value(u_92423)))}; invoke(t221132, NM(485), SITE(138785), t221133, uint32_t(1)); }); })}; invoke(t221128, NM(326), SITE(138786), t221129, uint32_t(2)); }); });
(void)({ const Value t221134 = c2_92411; ({ const Value t221135[] = {({ const Value t221136 = F6_92410; ({ const Value t221137[] = {Value((u_92423 * 14.0))}; invoke(t221136, NM(481), SITE(138787), t221137, uint32_t(1)); }); }), ({ const Value t221138 = F6_92410; ({ const Value t221139[] = {Value(f15393(Value(u_92423)))}; invoke(t221138, NM(485), SITE(138788), t221139, uint32_t(1)); }); })}; invoke(t221134, NM(276), SITE(138789), t221135, uint32_t(2)); }); });
}
} }
(void)({ const Value t221140 = c2_92411; invoke(t221140, NM(291), SITE(138790), nullptr, uint32_t(0)); });
Value top3_92415 = Value(array()); Value low9_92416 = Value(array());
{ double e_92424 = 0.0;
for (; (e_92424 <= n3_92414); (e_92424 = (e_92424 + 1.0))) {
{
double u_92425 = (((e_92424 / n3_92414) * 2.0) - 1.0);
(void)({ const Value t221142 = top3_92415; ({ const Value t221143[] = {listed({Value((u_92425 * 14.4)), Value((f15393(Value(u_92425)) + 0.5))})}; invoke(t221142, NM(2), SITE(138791), t221143, uint32_t(1)); }); });
(void)({ const Value t221144 = low9_92416; ({ const Value t221145[] = {listed({Value((u_92425 * 14.4)), Value((f15393(Value(u_92425)) - 0.06))})}; invoke(t221144, NM(1190), SITE(138792), t221145, uint32_t(1)); }); });
}
} }
{ double e_92426 = 0.0;
for (; (e_92426 < n3_92414); (e_92426 = (e_92426 + 1.0))) {
{
double u_92427 = ((((e_92426 + 0.5) / n3_92414) * 2.0) - 1.0);
(void)({ const Value t221147[] = {K2_92404, P15_92408, Value(((u_92427 * 14.4) - 1.0)), Value(((u_92427 * 14.4) + 1.0)), Value((f15393(Value(u_92427)) + 0.4)), Value(0.5), ({ double t221149 = e_92426; add(Value(t221149), ({ const Value t221148 = get(i_92405, NM(516), SITE(138793)); truthy(t221148) ? t221148 : Value(1.0); })); }), mat5_92409, Value(4.0)}; call(G.leaves2_3830, undefined, t221147, uint32_t(9)); });
}
} }
(void)({ const Value t221150 = P15_92408; ({ const Value t221151[] = {({ Arr* t221152 = array(2); spread(t221152, top3_92415); spread(t221152, low9_92416); Value{t221152}; }), ({ const Value t221153[] = {listed({Value(196.0), Value(154.0), Value(104.0)})}; call(mat5_92409, undefined, t221153, uint32_t(1)); })}; invoke(t221150, NM(487), SITE(138794), t221151, uint32_t(2)); }); });
(void)({ const Value t221154[] = {K2_92404, B14_92406, H7_92413, Value(14.0), G.WARM22_3816}; call(G.lampsUnder_3834, undefined, t221154, uint32_t(5)); });
return undefined;
}
// konbini 124574
Value w15667(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93832 = c[0]; Value i_93833 = c[1]; Value T6_93834 = c[2]; 
const Value t223800 = T6_93834; needObject(t223800); Value r4_93835 = get(t223800, NM(61), SITE(140211)); Value P15_93836 = ({ const Value t223801[] = {K2_93832, T6_93834}; call(G.at10_4034, undefined, t223801, uint32_t(2)); }); Value f3_93837 = ({ const Value t223802[] = {K2_93832}; call(G.near6_3193, undefined, t223802, uint32_t(1)); }); double w_93838 = (14.0 + (3.0 * num(({ const Value t223803[] = {Value(1.0)}; call(r4_93835, undefined, t223803, uint32_t(1)); })))); Value s2_93839 = get(i_93833, NM(516), SITE(140212));
(void)({ const Value t223804 = P15_93836; ({ const Value t223805[] = {listed({listed({Value((-19.0)), Value((-0.1))}), listed({Value(19.0), Value((-0.1))}), listed({Value(20.6), Value((-1.3))}), listed({Value((-20.6)), Value((-1.3))})}), ({ const Value t223806[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; call(f3_93837, undefined, t223806, uint32_t(1)); }), Value(false)}; invoke(t223804, NM(487), SITE(140213), t223805, uint32_t(3)); }); });
(void)({ Value t223807 = get(i_93833, NM(103), SITE(140214)); f3961(K2_93832, P15_93836, ((-w_93838) / 2.0), w_93838, s2_93839, t223807, get(i_93833, NM(522), SITE(140215))); });
const Value t223810 = listOf(({ Value t223809 = G.KONBINI_4041; element(t223809, ({ const Value t223808[] = {s2_93839, Value(4.0)}; call(G.mod2_3980, undefined, t223808, uint32_t(2)); })); })); Value st6_93840 = element(t223810, 1.0);
(void)({ const Value t223811 = P15_93836; ({ const Value t223812[] = {listed({listed({listed({Value(((w_93838 / 2.0) + 4.4)), Value(0.0)}), listed({Value(((w_93838 / 2.0) + 4.4)), Value(5.4)})})}), ({ const Value t223813[] = {listed({Value(180.0), Value(182.0), Value(184.0)})}; call(f3_93837, undefined, t223813, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P15_93836, NM(302), SITE(140216))))))}; invoke(t223811, NM(210), SITE(140217), t223812, uint32_t(3)); }); });
(void)({ const Value t223814 = st6_93840; ({ const Value t223815[] = {Value(function(w15668, "", 2, {P15_93836, Value(w_93838), K2_93832}, 2))}; invoke(t223814, NM(21), SITE(140218), t223815, uint32_t(1)); }); });
(void)({ const Value t223816 = P15_93836; ({ const Value t223817[] = {Value(((w_93838 / 2.0) + 3.1)), Value(5.92), Value(2.6), Value(1.62), null}; invoke(t223816, NM(488), SITE(140219), t223817, uint32_t(5)); }); });
(void)({ const Value t223818 = P15_93836; ({ const Value t223819[] = {element(({ Value t223821 = G.KONBINI_4041; element(t223821, ({ const Value t223820[] = {s2_93839, Value(4.0)}; call(G.mod2_3980, undefined, t223820, uint32_t(2)); })); }), 0.0), Value(((w_93838 / 2.0) + 4.4)), Value(6.5), Value(0.52), ({ const Value t223822 = K2_93832; ({ const Value t223823[] = {element(st6_93840, 0.0), Value(0.98)}; invoke(t223822, NM(479), SITE(140220), t223823, uint32_t(2)); }); })}; invoke(t223818, NM(39), SITE(140221), t223819, uint32_t(5)); }); });
(void)({ const Value t223824[] = {K2_93832, P15_93836, Value(((w_93838 / 2.0) + 3.4)), Value(5.0), Value(2.0), Value(0.7), TX(13677), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(614), {Value(0.8), listed({Value(60.0), Value(60.0), Value(66.0)})})}; call(G.plate5_3932, undefined, t223824, uint32_t(9)); });
(void)({ const Value t223825[] = {K2_93832, P15_93836, Value(((w_93838 / 2.0) + 3.1)), Value(5.0), Value(2.6), Value(2.6), element(st6_93840, 0.0), Value(0.5)}; call(G.halo4_3931, undefined, t223825, uint32_t(8)); });
for (Walk t223826(listed({listed({Value((((-w_93838) / 2.0) - 3.4)), Value(0.0)}), listed({Value(1.6), Value(1.0)}), listed({Value(((w_93838 / 2.0) + 1.0)), Value(2.0)})})); t223826.next();) { const Value t223827 = listOf(t223826.now()); Value a2_93843 = element(t223827, 0.0); Value k_93844 = element(t223827, 1.0);
if (less(({ const Value t223828[] = {add(Value(10.0), k_93844)}; call(r4_93835, undefined, t223828, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t223829[] = {K2_93832, add(get(i_93833, NM(103), SITE(140222)), a2_93843), Value((num(get(i_93833, NM(522), SITE(140223))) - 3.2)), ({ Value t223831 = listed({TX(2438), TX(2439), TX(2441), TX(2529), TX(137), TX(2494)}); element(t223831, double(i32((num(({ const Value t223830[] = {add(Value(14.0), k_93844)}; call(r4_93835, undefined, t223830, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((less(({ const Value t223832[] = {add(Value(18.0), k_93844)}; call(r4_93835, undefined, t223832, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), add(s2_93839, k_93844)}; call(G.park3_4037, undefined, t223829, uint32_t(6)); });
}
}
return undefined;
}
// function 125887
Value w15734(const Call& c) { (void)c;   const double w_94373 = num(c.fn->held_()[0]);  Value __94378 = c[0]; Value e_94379 = c[1]; 
return listed({listed({Value((((-w_94373) / 2.0) + ((num(e_94379) * w_94373) / 5.0))), Value(4.1)}), listed({Value((((-w_94373) / 2.0) + ((num(e_94379) * w_94373) / 5.0))), Value(7.1)})});
}
// function 126111
Value w15754(const Call& c) { Globals& G = *now_; (void)c;   const Value x_94535 = c.fn->held_()[0]; const double w_94534 = num(c.fn->held_()[1]); const Value seed2_94530 = c.fn->held_()[2]; Box* e_94533 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value y_94529 = c.fn->held_()[4]; const double h4_94536 = num(c.fn->held_()[5]);  const Value t225947 = listOf(c[0]); Value p_94537 = element(t225947, 0.0); Value q2_94538 = element(t225947, 1.0); Value j_94539 = c[1]; 
return listed({add(x_94535, Value(({ double t225949 = (num(p_94537) * w_94534); (t225949 * (0.9 + (0.2 * num(({ const Value t225948[] = {seed2_94530, e_94533->v, j_94539}; call(G.hash_268, undefined, t225948, uint32_t(3)); }))))); }))), add(y_94529, Value((num(q2_94538) * h4_94536)))});
}
// deckAt2 126169
Value w15760(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94571 = c[0]; Value X_94572 = c[1]; Value t226011 = c[2]; if (t226011.undef()) t226011 = Value(1.0); Value side8_94573 = t226011; 
return ({ const Value t226012[] = {get(K2_94571, NM(515), SITE(141348)), X_94572, null, side8_94573}; call(G.deckOn_1470, undefined, t226012, uint32_t(4)); });
}
// mirror 126521
Value w15792(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94722 = c[0]; Value q2_94723 = c[1]; Value T6_94724 = c[2]; 
Value P15_94725 = ({ const Value t226339[] = {K2_94722, T6_94724}; call(G.at11_4073, undefined, t226339, uint32_t(2)); }); Value f3_94726 = ({ const Value t226340[] = {K2_94722}; call(G.near6_3193, undefined, t226340, uint32_t(1)); }); Value o_94727 = listed({Value(236.0), Value(128.0), Value(44.0)}); double two11_94728 = (less(({ const Value t226341 = T6_94724; ({ const Value t226342[] = {Value(1.0)}; invoke(t226341, NM(61), SITE(141517), t226342, uint32_t(1)); }); }), Value(0.4), 0) ? 2.0 : 1.0);
(void)({ const Value t226343 = P15_94725; ({ const Value t226344[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), ({ const Value t226345[] = {o_94727}; call(f3_94726, undefined, t226345, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(P15_94725, NM(302), SITE(141518))))))}; invoke(t226343, NM(210), SITE(141519), t226344, uint32_t(3)); }); });
{ double e_94729 = 0.0;
for (; (e_94729 < two11_94728); (e_94729 = (e_94729 + 1.0))) {
{
double a2_94730 = ((two11_94728 == 1.0) ? 0.0 : (truthy(e_94729) ? 0.42 : (-0.42)));
(void)({ const Value t226347 = P15_94725; ({ const Value t226348[] = {Value(a2_94730), Value(2.9), Value(0.42), ({ const Value t226349[] = {o_94727}; call(f3_94726, undefined, t226349, uint32_t(1)); })}; invoke(t226347, NM(349), SITE(141520), t226348, uint32_t(4)); }); });
(void)({ const Value t226350 = P15_94725; ({ const Value t226351[] = {Value(a2_94730), Value(2.9), Value(0.35), ({ const Value t226352 = K2_94722; ({ const Value t226353[] = {({ const Value t226354 = K2_94722; ({ const Value t226355[] = {get(get(K2_94722, NM(207), SITE(141521)), NM(506), SITE(141522)), ({ const Value t226356 = get(K2_94722, NM(207), SITE(141523)); ({ const Value t226357[] = {listed({Value(150.0), Value(170.0), Value(180.0)})}; invoke(t226356, NM(193), SITE(141524), t226357, uint32_t(1)); }); }), Value(0.4)}; invoke(t226354, NM(480), SITE(141525), t226355, uint32_t(3)); }); })}; invoke(t226352, NM(479), SITE(141526), t226353, uint32_t(1)); }); }), Value(false)}; invoke(t226350, NM(349), SITE(141527), t226351, uint32_t(5)); }); });
(void)({ const Value t226358 = P15_94725; ({ const Value t226359[] = {listed({listed({Value((a2_94730 - 0.33)), Value(2.8)}), listed({Value((a2_94730 + 0.33)), Value(2.86)}), listed({Value((a2_94730 + 0.2)), Value(2.62)}), listed({Value((a2_94730 - 0.2)), Value(2.6)})}), ({ const Value t226360 = K2_94722; ({ const Value t226361[] = {({ const Value t226362 = K2_94722; ({ const Value t226363[] = {get(get(K2_94722, NM(207), SITE(141528)), NM(104), SITE(141529)), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.3)}; invoke(t226362, NM(480), SITE(141530), t226363, uint32_t(3)); }); })}; invoke(t226360, NM(479), SITE(141531), t226361, uint32_t(1)); }); }), Value(false)}; invoke(t226358, NM(487), SITE(141532), t226359, uint32_t(3)); }); });
}
} }
(void)({ const Value t226364 = P15_94725; ({ const Value t226365[] = {Value((-0.3)), Value(2.12), Value(0.6), Value(0.18), ({ const Value t226366[] = {listed({Value(240.0), Value(200.0), Value(60.0)})}; call(f3_94726, undefined, t226366, uint32_t(1)); })}; invoke(t226364, NM(488), SITE(141533), t226365, uint32_t(5)); }); });
return undefined;
}
// manju 127013
Value w15845(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95096 = c[0]; Value q2_95097 = c[1]; Value T6_95098 = c[2]; 
Value P15_95099 = ({ const Value t227513[] = {K2_95096, T6_95098}; call(G.at11_4073, undefined, t227513, uint32_t(2)); }); Value f3_95100 = ({ const Value t227514[] = {K2_95096}; call(G.near6_3193, undefined, t227514, uint32_t(1)); });
(void)({ const Value t227515 = T6_95098; ({ const Value t227516[] = {get(T6_95098, NM(7), SITE(142201)), get(T6_95098, NM(8), SITE(142202)), Value(1.7)}; invoke(t227515, NM(239), SITE(142203), t227516, uint32_t(3)); }); });
(void)({ const Value t227517[] = {K2_95096, P15_95099, Value(2.6), TX(13784), listed({Value(120.0), Value(70.0), Value(50.0)}), listed({listed({Value(190.0), Value(130.0), Value(90.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}), get(q2_95097, NM(532), SITE(142204))}; call(G.stand4_4080, undefined, t227517, uint32_t(7)); });
{ double e_95101 = 0.0;
for (; (e_95101 < 3.0); (e_95101 = (e_95101 + 1.0))) {
(void)({ const Value t227519 = P15_95099; ({ const Value t227520[] = {Value((-0.9)), Value((0.86 + (e_95101 * 0.26))), Value(0.9), Value(0.24), ({ const Value t227521[] = {listed({Value(206.0), Value(170.0), Value(120.0)})}; call(f3_95100, undefined, t227521, uint32_t(1)); })}; invoke(t227519, NM(488), SITE(142205), t227520, uint32_t(5)); }); });
} }
(void)({ const Value t227522[] = {K2_95096, P15_95099, Value((-0.5)), Value(1.7), Value(0.7), Value(2.6), Value(1.3), get(q2_95097, NM(532), SITE(142206))}; call(G.steam_3975, undefined, t227522, uint32_t(8)); });
(void)({ const Value t227523 = K2_95096; ({ const Value t227524[] = {add(get(q2_95097, NM(103), SITE(142207)), Value(0.7)), add(get(q2_95097, NM(522), SITE(142208)), Value(0.3)), ({ Obj* t227525 = object(4); copyInto(t227525, ({ const Value t227526 = K2_95096; ({ const Value t227527[] = {get(q2_95097, NM(532), SITE(142209))}; invoke(t227526, NM(578), SITE(142210), t227527, uint32_t(1)); }); })); t227525->put(NM(588), TX(13750)); t227525->put(NM(297), Value(1.0)); t227525->put(NM(597), TX(2286)); Value{t227525}; })}; invoke(t227523, NM(579), SITE(142211), t227524, uint32_t(3)); }); });
if (less(({ const Value t227528 = T6_95098; ({ const Value t227529[] = {Value(1.0)}; invoke(t227528, NM(61), SITE(142212), t227529, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ double t227530 = (num(get(q2_95097, NM(103), SITE(142213))) - 1.9); double t227531 = (num(get(q2_95097, NM(522), SITE(142214))) - 0.2); Value t227532 = add(get(q2_95097, NM(532), SITE(142215)), Value(3.0)); f4031(K2_95096, Value(t227530), Value(t227531), t227532, made(SHAPE(2230), {Value(1.0)})); });
}
return undefined;
}
// kamakura 127382
Value w15889(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95378 = c[0]; Value q2_95379 = c[1]; Value T6_95380 = c[2]; 
Value P15_95381 = ({ const Value t228291[] = {K2_95378, T6_95380}; call(G.at11_4073, undefined, t228291, uint32_t(2)); }); Value w_95382 = ({ const Value t228292 = K2_95378; ({ const Value t228293[] = {({ const Value t228294 = K2_95378; ({ const Value t228295[] = {({ const Value t228296 = get(K2_95378, NM(207), SITE(142642)); ({ const Value t228297[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t228296, NM(193), SITE(142643), t228297, uint32_t(1)); }); }), get(get(K2_95378, NM(207), SITE(142644)), NM(104), SITE(142645)), Value(0.1)}; invoke(t228294, NM(480), SITE(142646), t228295, uint32_t(3)); }); })}; invoke(t228292, NM(479), SITE(142647), t228293, uint32_t(1)); }); }); double n3_95383 = Jmax(0.25, num(({ const Value t228298[] = {K2_95378}; call(G.eve3_3926, undefined, t228298, uint32_t(1)); })));
(void)({ const Value t228299 = T6_95380; ({ const Value t228300[] = {get(T6_95380, NM(7), SITE(142648)), get(T6_95380, NM(8), SITE(142649)), Value(1.7)}; invoke(t228299, NM(239), SITE(142650), t228300, uint32_t(3)); }); });
(void)({ const Value t228301 = P15_95381; ({ const Value t228302[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1), Value(0.0), Value(2.2)}), listed({Value(1.6), Value(2.1), Value(1.7), Value(0.0)})}), w_95382}; invoke(t228301, NM(722), SITE(142651), t228302, uint32_t(2)); }); });
(void)({ const Value t228303 = P15_95381; ({ const Value t228304[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.2), Value(0.0), Value(1.25)}), listed({Value(0.6), Value(1.2), Value(0.6), Value(0.0)})}), ({ const Value t228305 = K2_95378; ({ const Value t228306[] = {({ const Value t228307 = K2_95378; ({ const Value t228308[] = {({ const Value t228309 = get(K2_95378, NM(207), SITE(142652)); ({ const Value t228310[] = {listed({Value(120.0), Value(130.0), Value(150.0)})}; invoke(t228309, NM(193), SITE(142653), t228310, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(110.0)}), Value(n3_95383)}; invoke(t228307, NM(480), SITE(142654), t228308, uint32_t(3)); }); })}; invoke(t228305, NM(479), SITE(142655), t228306, uint32_t(1)); }); }), Value(false)}; invoke(t228303, NM(722), SITE(142656), t228304, uint32_t(3)); }); });
(void)({ const Value t228311[] = {K2_95378, ({ const Value t228312 = P15_95381; ({ const Value t228313[] = {Value(0.0)}; invoke(t228312, NM(481), SITE(142657), t228313, uint32_t(1)); }); }), ({ const Value t228314 = P15_95381; ({ const Value t228315[] = {Value(0.6)}; invoke(t228314, NM(485), SITE(142658), t228315, uint32_t(1)); }); }), Value((2.6 * num(get(P15_95381, NM(302), SITE(142659))))), G.WARM25_3907, Value(((0.6 * n3_95383) * num(({ const Value t228316[] = {K2_95378}; call(G.eve3_3926, undefined, t228316, uint32_t(1)); }))))}; call(G.glow3_3197, undefined, t228311, uint32_t(6)); });
(void)({ const Value t228317[] = {K2_95378, get(q2_95379, NM(103), SITE(142660)), get(q2_95379, NM(522), SITE(142661)), ({ Obj* t228318 = object(4); copyInto(t228318, ({ const Value t228319 = K2_95378; ({ const Value t228320[] = {get(q2_95379, NM(532), SITE(142662))}; invoke(t228319, NM(578), SITE(142663), t228320, uint32_t(1)); }); })); t228318->put(NM(152), Value(0.62)); t228318->put(NM(361), TX(13604)); t228318->put(NM(588), TX(13812)); Value{t228318}; })}; call(G.onFloor_4072, undefined, t228317, uint32_t(4)); });
return undefined;
}
// constructor 128615
Value w15976(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_95699 = c[0]; 
(void)({ const Value t228839 = w_95699; set(self, NM(4), t228839, SITE(142895)); t228839; });
(void)({ const bool t228840 = !!truthy(get(w_95699, NM(654), SITE(142896))); set(self, NM(1754), Value(t228840), SITE(142897)); t228840; });
(void)({ const Value t228841 = construct(global(NM(653), SITE(142898)), nullptr, uint32_t(0)); set(self, NM(514), t228841, SITE(142899)); t228841; });
(void)({ const Value t228842 = self; ({ const Value t228843[] = {Value(0.0)}; invoke(t228842, NM(2665), SITE(142900), t228843, uint32_t(1)); }); });
return self;
}
// hue3 129026
Value w16026(const Call& c) { (void)c;   const Value K2_95985 = c.fn->held_()[0]; const Value at19_95912 = c.fn->held_()[1];  Value q2_95988 = c[0]; 
return ({ const Value t229464 = K2_95985; ({ const Value t229465[] = {({ const Value t229466 = K2_95985; ({ const Value t229467[] = {get(at19_95912, NM(522), SITE(143355)), ({ const Value t229468 = get(K2_95985, NM(207), SITE(143356)); ({ const Value t229469[] = {q2_95988}; invoke(t229468, NM(193), SITE(143357), t229469, uint32_t(1)); }); })}; invoke(t229466, NM(372), SITE(143358), t229467, uint32_t(2)); }); }), get(get(K2_95985, NM(207), SITE(143359)), NM(104), SITE(143360)), Value((0.5 * (1.0 - num(get(get(K2_95985, NM(207), SITE(143361)), NM(502), SITE(143362))))))}; invoke(t229464, NM(480), SITE(143363), t229465, uint32_t(3)); }); });
}
// frost 131097
Value f16131(Value q2_96392, Value sc_96375) { 
return ({ const Value t230068 = sc_96375; ({ const Value t230069[] = {q2_96392}; invoke(t230068, NM(512), SITE(143799), t230069, uint32_t(1)); }); });
}
// onEnd 131346
Value w16169(const Call& c) { (void)c;     Value l_96676 = c[0]; Value s2_96677 = c[1]; Value o_96678 = c[2]; Value y_96679 = c[3]; Value w_96680 = c[4]; Value h4_96681 = c[5]; Value c2_96682 = c[6]; Value t230514 = c[7]; if (t230514.undef()) t230514 = Value(0.05); Value z_96683 = t230514; 
return ({ const Value t230515 = l_96676; ({ const Value t230516[] = {made(SHAPE(2246), {s2_96677, o_96678, y_96679, w_96680, h4_96681, c2_96682, z_96683})}; invoke(t230515, NM(2), SITE(144040), t230516, uint32_t(1)); }); });
}
// function 131771
Value w16202(const Call& c) { (void)c;   const Value z_96834 = c.fn->held_()[0];  Value i_96835 = c[0]; 
return Value((equal(get(i_96835, NM(603), SITE(144162)), TX(599)) ? less(z_96834, Value((num(get(i_96835, NM(522), SITE(144160))) - 120.0)), 1) : (std::fabs((num(get(i_96835, NM(522), SITE(144161))) - num(z_96834))) < 42.0)));
}
// man 132978
Value w16270(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97244 = c[0]; Value d_97245 = c[1]; Value t231194 = c[2]; if (t231194.undef()) t231194 = Value(0.38); Value y_97246 = t231194; Value t231195 = c[3]; if (t231195.undef()) t231195 = Value(0.0); Value sit2_97247 = t231195; Value t231196 = c[4]; if (t231196.undef()) t231196 = Value((-1.0)); Value who3_97248 = t231196; 
double n3_97249 = double(i32(({ Value t231198 = ({ const Value t231197 = self; invoke(t231197, NM(61), SITE(144469), nullptr, uint32_t(0)); }); (num(t231198) * G.FANS_4368); })) | i32(0.0));
(void)({ const Value t231199 = get(self, NM(579), SITE(144470)); ({ const Value t231200[] = {listed({X_97244, d_97245, y_97246, (less(who3_97248, Value(0.0), 0) ? Value(n3_97249) : who3_97248), ({ const Value t231201 = self; invoke(t231201, NM(61), SITE(144471), nullptr, uint32_t(0)); }), ({ const Value t231202 = self; invoke(t231202, NM(61), SITE(144472), nullptr, uint32_t(0)); }), sit2_97247})}; invoke(t231199, NM(2), SITE(144473), t231200, uint32_t(1)); }); });
return undefined;
}
// drums 133692
Value w16339(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97788 = c[0]; Value a2_97789 = c[1]; Value b_97790 = c[2]; 
{ double X_97791 = (std::ceil((num(a2_97789) / 6.0)) * 6.0);
for (; less(Value(X_97791), b_97790, 0); (void)(X_97791 = (X_97791 + 6.0))) {
{
bool w_97792 = less(({ const Value t232349[] = {Value(80.0), Value(X_97791), add(get(K2_97788, NM(103), SITE(145011)), Value(2.0))}; call(G.hash_268, undefined, t232349, uint32_t(3)); }), Value(0.5), 0);
for (Walk t232350(listed({listed({Value(0.0), Value(0.3), (w_97792 ? get(G.C2_4390, NM(559), SITE(145012)) : get(G.C2_4390, NM(2491), SITE(145013)))}), listed({Value(0.3), Value(0.6), (w_97792 ? listed({Value(150.0), Value(66.0), Value(52.0)}) : get(G.C2_4390, NM(559), SITE(145014)))}), listed({Value(0.6), Value(0.88), (w_97792 ? get(G.C2_4390, NM(559), SITE(145015)) : get(G.C2_4390, NM(2491), SITE(145016)))})})); t232350.next();) { const Value t232351 = listOf(t232350.now()); Value y02_97793 = element(t232351, 0.0); Value y12_97794 = element(t232351, 1.0); Value c2_97795 = element(t232351, 2.0);
(void)({ const Value t232352 = K2_97788; ({ const Value t232353[] = {Value(X_97791), Value((X_97791 + 0.58)), Value(0.05), Value(0.63), y02_97793, y12_97794, ({ const Value t232354[] = {c2_97795, Value(0.95)}; call(G.dim10_4389, undefined, t232354, uint32_t(2)); })}; invoke(t232352, NM(488), SITE(145017), t232353, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 133779
Value w16358(const Call& c) { (void)c;   const Value K2_97800 = c.fn->held_()[0]; const Value lime_97804 = c.fn->held_()[1]; const Value bam_97805 = c.fn->held_()[2];  Value X_97893 = c[0]; Value i_97894 = c[1]; Value h4_97895 = c[2]; 
Value E2_97896 = add(X_97893, Value(4.2));
(void)({ double t232495 = (1.05 + (0.3 * num(call(h4_97895, undefined, nullptr, uint32_t(0))))); f16345(X_97893, 0.25, t232495, (0.24 * (num(({ const Value t232494[] = {Value(1.0)}; call(h4_97895, undefined, t232494, uint32_t(1)); })) - 0.5)), K2_97800, bam_97805); });
(void)({ double t232497 = (0.16 + (0.22 * num(({ const Value t232496[] = {Value(2.0)}; call(h4_97895, undefined, t232496, uint32_t(1)); })))); f16346(X_97893, E2_97896, 0.25, 0.92, 0.92, t232497, 0.035, listed({Value(196.0), Value(186.0), Value(160.0)}), K2_97800); });
{ double e_97897 = 1.0;
for (; (e_97897 < 6.0); (e_97897 = (e_97897 + 1.0))) {
if (less(({ const Value t232499[] = {Value(3.0), Value(e_97897)}; call(h4_97895, undefined, t232499, uint32_t(2)); }), Value(0.8), 0)) {
{
double u_97898 = (e_97897 / 6.0); double y_97899 = (0.93 - (((4.0 * u_97898) * (1.0 - u_97898)) * 0.25));
(void)({ const Value t232500 = K2_97800; ({ const Value t232501[] = {listed({listed({add(X_97893, Value((4.2 * u_97898))), Value(y_97899), Value(0.24)}), listed({add(add(X_97893, Value((4.2 * u_97898))), Value(0.1)), Value(y_97899), Value(0.24)}), listed({add(add(X_97893, Value((4.2 * u_97898))), Value(0.08)), Value((y_97899 - 0.26)), Value(0.24)}), listed({add(add(X_97893, Value((4.2 * u_97898))), Value(0.03)), Value((y_97899 - 0.3)), Value(0.24)})}), ({ Value t232502 = listed({listed({Value(186.0), Value(92.0), Value(58.0)}), lime_97804, listed({Value(92.0), Value(122.0), Value(84.0)}), listed({Value(200.0), Value(158.0), Value(80.0)})}); element(t232502, Jmod(num(add(i_97894, Value(e_97897))), 4.0)); })}; invoke(t232500, NM(169), SITE(145059), t232501, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// hut8 134422
double f16407(Value a2_98166, double d_98167, double i_98168, Value o_98169, Value h4_98105, Value K2_98091, Value WALLS_98100, Value n3_98095, bool L5_98096, Value PAINTS2_98101, Value near14_98093) { if (missing(o_98169)) o_98169 = Value(object()); 
double w_98170 = (5.4 + (2.4 * num(({ const Value t233590[] = {Value(i_98168), Value(1.0)}; call(h4_98105, undefined, t233590, uint32_t(2)); })))); double y_98171 = (2.75 + (0.5 * num(({ const Value t233591[] = {Value(i_98168), Value(2.0)}; call(h4_98105, undefined, t233591, uint32_t(2)); }))));
(void)({ const Value t233592 = K2_98091; ({ const Value t233593[] = {a2_98166, Value(d_98167), Value(w_98170), Value(y_98171), element(WALLS_98100, Jmod(((((num(n3_98095) * 2.0) + i_98168) + (L5_98096 ? 0.0 : 3.0)) + 12.0), 6.0)), element(PAINTS2_98101, Jmod(num(add(add(n3_98095, Value((i_98168 * 2.0))), Value(10.0))), 5.0)), o_98169}; invoke(t233592, NM(1545), SITE(145611), t233593, uint32_t(7)); }); });
if (truthy(({ const Value t233594 = get(o_98169, NM(579), SITE(145612)); !truthy(t233594) ? t233594 : Value(less(near14_98093, Value(0.2), 1)); }))) {
(void)f16406(a2_98166, w_98170, d_98167, (y_98171 + 0.1), get(o_98169, NM(579), SITE(145613)), h4_98105, near14_98093, K2_98091);
}
return w_98170;
}
// function 136377
Value w16547(const Call& c) { (void)c;     Value f3_98851 = c[0]; 
return Value(((-num(get(f3_98851, NM(768), SITE(146546)))) - 0.5));
}
// function 136692
Value w16628(const Call& c) { (void)c;     Value e_99297 = c[0]; 
return Value(({ Value t235559 = element(e_99297, 1.0); less(t235559, element(e_99297, 0.0), 1); }));
}
// function 136840
Value w16681(const Call& c) { (void)c;   const Value o_99512 = c.fn->held_()[0]; const Value e_99520 = c.fn->held_()[1];  Value f3_99522 = c[0]; 
return add(({ const Value t235849[] = {f3_99522}; call(o_99512, undefined, t235849, uint32_t(1)); }), e_99520);
}
// function 136876
Value w16698(const Call& c) { (void)c;   const Value h4_99573 = c.fn->held_()[0];  Value s2_99582 = c[0]; 
return Value((less(s2_99582, add(get(h4_99573, NM(60), SITE(147066)), Value(8.0)), 1) && less(s2_99582, Value((num(get(h4_99573, NM(129), SITE(147067))) - 8.0)), 0)));
}
// function 137193
Value w16742(const Call& c) { (void)c;     Value a2_99835 = c[0]; Value b_99836 = c[1]; 
return Value(({ const double t236318 = ({ Value t236316 = get(b_99836, NM(552), SITE(147473)); (num(t236316) - num(get(a2_99835, NM(552), SITE(147474)))); }); truthy(t236318) ? t236318 : ({ Value t236317 = get(b_99836, NM(1008), SITE(147475)); (num(t236317) - num(get(a2_99835, NM(1008), SITE(147476)))); }); }));
}
// function 138952
Value w16854(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_100212 = c.fn->held_()[0]; const Value Q6_100211 = c.fn->held_()[1]; const Value dt_100206 = c.fn->held_()[2];  Value i_100219 = c[0]; 
return ({ const Value t236891[] = {element(get(P15_100212, NM(472), SITE(147960)), i_100219), element(get(Q6_100211, NM(472), SITE(147961)), i_100219), Value(f16853(11.0, dt_100206))}; call(G.mix9_4552, undefined, t236891, uint32_t(3)); });
}
// spark 139222
Value w16871(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100273 = c[0]; Value y_100274 = c[1]; Value vx_100275 = c[2]; Value vy_100276 = c[3]; Value life_100277 = c[4]; 
Value s2_100278 = get(self, NM(1204), SITE(148026)); double i_100279 = (num(get(self, NM(3460), SITE(148027))) * 6.0);
(void)({ const double t236975 = ({ Value t236974 = add(get(self, NM(3460), SITE(148028)), Value(1.0)); Jmod(num(t236974), G.NK_4579); }); set(self, NM(3460), Value(t236975), SITE(148029)); t236975; });
(void)({ const Value t236976 = x_100273; put(s2_100278, Value(i_100279), t236976); t236976; });
(void)({ const Value t236977 = y_100274; put(s2_100278, Value((i_100279 + 1.0)), t236977); t236977; });
(void)({ const Value t236978 = vx_100275; put(s2_100278, Value((i_100279 + 2.0)), t236978); t236978; });
(void)({ const Value t236979 = vy_100276; put(s2_100278, Value((i_100279 + 3.0)), t236979); t236979; });
(void)({ const Value t236980 = life_100277; put(s2_100278, Value((i_100279 + 4.0)), t236980); t236980; });
(void)({ const Value t236981 = life_100277; put(s2_100278, Value((i_100279 + 5.0)), t236981); t236981; });
return undefined;
}
// function 139570
Value w16880(const Call& c) { (void)c;   const Value which_100352 = c.fn->held_()[0];  Value q2_100356 = c[0]; 
return Value(equal(get(q2_100356, NM(91), SITE(148138)), which_100352));
}
// canopy3 140313
Value w16893(const Call& c) { (void)c;      
Value c2_100403 = ({ const Value t237430 = global(NM(5), SITE(148295)); ({ const Value t237431[] = {TX(19)}; invoke(t237430, NM(41), SITE(148296), t237431, uint32_t(1)); }); });
(void)({ const double t237433 = ({ const double t237432 = 256.0; set(c2_100403, NM(42), Value(t237432), SITE(148297)); t237432; }); set(c2_100403, NM(29), Value(t237433), SITE(148298)); t237433; });
Value x_100404 = ({ const Value t237434 = c2_100403; ({ const Value t237435[] = {TX(20)}; invoke(t237434, NM(43), SITE(148299), t237435, uint32_t(1)); }); }); double n3_100405 = 12.0;
{ double i_100407 = 0.0;
for (; (i_100407 < n3_100405); (i_100407 = (i_100407 + 1.0))) {
{
double a2_100408 = (((i_100407 / n3_100405) * M_PI) * 2.0); double b_100409 = ((((i_100407 + 1.0) / n3_100405) * M_PI) * 2.0);
(void)({ const Value t237437 = x_100404; invoke(t237437, NM(119), SITE(148300), nullptr, uint32_t(0)); });
(void)({ const Value t237438 = x_100404; ({ const Value t237439[] = {Value((128.0 + (std::cos(a2_100408) * 14.0))), Value((128.0 + (std::sin(a2_100408) * 14.0)))}; invoke(t237438, NM(326), SITE(148301), t237439, uint32_t(2)); }); });
(void)({ const Value t237440 = x_100404; ({ const Value t237441[] = {Value((128.0 + (std::cos(a2_100408) * 118.0))), Value((128.0 + (std::sin(a2_100408) * 118.0)))}; invoke(t237440, NM(276), SITE(148302), t237441, uint32_t(2)); }); });
double e_100410 = ((a2_100408 + b_100409) / 2.0);
(void)({ const Value t237442 = x_100404; ({ const Value t237443[] = {Value((128.0 + (std::cos(e_100410) * 110.0))), Value((128.0 + (std::sin(e_100410) * 110.0))), Value((128.0 + (std::cos(b_100409) * 118.0))), Value((128.0 + (std::sin(b_100409) * 118.0)))}; invoke(t237442, NM(327), SITE(148303), t237443, uint32_t(4)); }); });
(void)({ const Value t237444 = x_100404; ({ const Value t237445[] = {Value((128.0 + (std::cos(b_100409) * 14.0))), Value((128.0 + (std::sin(b_100409) * 14.0)))}; invoke(t237444, NM(276), SITE(148304), t237445, uint32_t(2)); }); });
(void)({ const Value t237446 = x_100404; invoke(t237446, NM(277), SITE(148305), nullptr, uint32_t(0)); });
(void)({ const Value t237447 = (truthy(double(i32(i_100407) & i32(1.0))) ? TX(13909) : TX(13910)); set(x_100404, NM(27), t237447, SITE(148306)); t237447; });
(void)({ const Value t237448 = x_100404; invoke(t237448, NM(204), SITE(148307), nullptr, uint32_t(0)); });
(void)({ const Value t237449 = TX(13911); set(x_100404, NM(289), t237449, SITE(148308)); t237449; });
(void)({ const double t237450 = 2.0; set(x_100404, NM(290), Value(t237450), SITE(148309)); t237450; });
(void)({ const Value t237451 = x_100404; invoke(t237451, NM(291), SITE(148310), nullptr, uint32_t(0)); });
}
} }
Value g_100406 = ({ const Value t237452 = x_100404; ({ const Value t237453[] = {Value(110.0), Value(96.0), Value(20.0), Value(128.0), Value(128.0), Value(120.0)}; invoke(t237452, NM(44), SITE(148311), t237453, uint32_t(6)); }); });
(void)({ const Value t237454 = g_100406; ({ const Value t237455[] = {Value(0.0), TX(308)}; invoke(t237454, NM(45), SITE(148312), t237455, uint32_t(2)); }); });
(void)({ const Value t237456 = g_100406; ({ const Value t237457[] = {Value(1.0), TX(13912)}; invoke(t237456, NM(45), SITE(148313), t237457, uint32_t(2)); }); });
(void)({ const Value t237458 = TX(494); set(x_100404, NM(468), t237458, SITE(148314)); t237458; });
(void)({ const Value t237459 = g_100406; set(x_100404, NM(27), t237459, SITE(148315)); t237459; });
(void)({ const Value t237460 = x_100404; ({ const Value t237461[] = {Value(0.0), Value(0.0), Value(256.0), Value(256.0)}; invoke(t237460, NM(46), SITE(148316), t237461, uint32_t(4)); }); });
(void)({ const Value t237462 = TX(493); set(x_100404, NM(468), t237462, SITE(148317)); t237462; });
(void)({ const Value t237463 = TX(13913); set(x_100404, NM(27), t237463, SITE(148318)); t237463; });
(void)({ const Value t237464 = x_100404; ({ const Value t237465[] = {Value(0.0), Value(0.0), Value(9.0), Value(9.0)}; invoke(t237464, NM(46), SITE(148319), t237465, uint32_t(4)); }); });
return c2_100403;
}
// once 141528
Value w16987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100799 = c[0]; Value side8_100800 = c[1]; Value j_100801 = c[2]; Value p_100802 = c[3]; Value o_100803 = c[4]; Value z_100804 = c[5]; 
if (!truthy(q2_100799)) {
return ({ const Value t238309 = self; ({ const Value t238310[] = {p_100802, side8_100800, o_100803, z_100804}; invoke(t238309, NM(1000), SITE(149010), t238310, uint32_t(4)); }); });
}
if (truthy(({ const Value t238311 = get(q2_100799, NM(319), SITE(149011)); !truthy(t238311) ? t238311 : Value(less(j_100801, get(q2_100799, NM(57), SITE(149012)), 3)); }))) {
return ({ const Value t238312 = self; ({ const Value t238313[] = {q2_100799, side8_100800, j_100801}; invoke(t238312, NM(3491), SITE(149013), t238313, uint32_t(3)); }); });
}
double n3_100805 = (less(side8_100800, Value(0.0), 0) ? 0.0 : 1.0);
if (equal(element(element(get(q2_100799, NM(472), SITE(149014)), n3_100805), j_100801), o_100803)) {
return element(element(get(q2_100799, NM(186), SITE(149015)), n3_100805), j_100801);
}
Value h4_100806 = ({ const Value t238314 = self; ({ const Value t238315[] = {p_100802, side8_100800, o_100803, z_100804}; invoke(t238314, NM(1000), SITE(149016), t238315, uint32_t(4)); }); });
(void)({ const Value t238316 = o_100803; put(element(get(q2_100799, NM(472), SITE(149017)), n3_100805), j_100801, t238316); t238316; });
return ({ const Value t238317 = h4_100806; put(element(get(q2_100799, NM(186), SITE(149018)), n3_100805), j_100801, t238317); t238317; });
}
// strip6 142318
Value f17125(Value oa_101521, Value ob_101522, double h0_101523, double h1_101524, Value col_101525, double k_101526, Value L5_101501, Value R03_101513, Value a2_101518, Value b_101519) { if (missing(k_101526)) k_101526 = 3.0; 
(void)({ const Value t239926 = L5_101501; ({ const Value t239927[] = {({ const Value t239928[] = {a2_101518, oa_101521, Value(h0_101523)}; call(R03_101513, undefined, t239928, uint32_t(3)); }), ({ const Value t239929[] = {b_101519, ob_101522, Value(h0_101523)}; call(R03_101513, undefined, t239929, uint32_t(3)); }), ({ const Value t239930[] = {b_101519, ob_101522, Value(h1_101524)}; call(R03_101513, undefined, t239930, uint32_t(3)); }), ({ const Value t239931[] = {a2_101518, oa_101521, Value(h1_101524)}; call(R03_101513, undefined, t239931, uint32_t(3)); }), col_101525, Value(k_101526)}; invoke(t239926, NM(767), SITE(150394), t239927, uint32_t(6)); }); });
return undefined;
}
// function 142847
Value w17217(const Call& c) { (void)c;   const Value i_102067 = c.fn->held_()[0];  Value K2_102111 = c[0]; 
return (truthy(get(i_102067, NM(753), SITE(151772))) ? ({ const Value t241222 = K2_102111; ({ const Value t241223[] = {get(i_102067, NM(532), SITE(151768))}; invoke(t241222, NM(1490), SITE(151769), t241223, uint32_t(1)); }); }) : ({ const Value t241224 = K2_102111; ({ const Value t241225[] = {get(i_102067, NM(532), SITE(151770)), Value(function(w17218, "", 0, {}, 2))}; invoke(t241224, NM(626), SITE(151771), t241225, uint32_t(2)); }); }));
}
// grad 143967
Value w17333(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102854 = c[0]; Value g_102855 = c[1]; Value stops2_102856 = c[2]; 
for (Walk t242757(stops2_102856); t242757.next();) { const Value t242758 = listOf(t242757.now()); Value t_102857 = element(t242758, 0.0); Value col_102858 = element(t242758, 1.0); Value t242759 = element(t242758, 2.0); if (t242759.undef()) t242759 = Value(1.0); Value a2_102859 = t242759;
(void)({ const Value t242760 = g_102855; ({ const Value t242761[] = {t_102857, ({ const Value t242762 = self; ({ const Value t242763[] = {col_102858, a2_102859}; invoke(t242762, NM(479), SITE(153378), t242763, uint32_t(2)); }); })}; invoke(t242760, NM(45), SITE(153379), t242761, uint32_t(2)); }); });
}
(void)({ const Value t242764 = g_102855; set(get(self, NM(186), SITE(153380)), NM(27), t242764, SITE(153381)); t242764; });
(void)({ const Value t242765 = get(self, NM(186), SITE(153382)); ({ const Value t242766[] = {p_102854}; invoke(t242765, NM(204), SITE(153383), t242766, uint32_t(1)); }); });
return undefined;
}
// gb 143986
Value w17337(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102872 = c[0]; Value y02_102873 = c[1]; Value y12_102874 = c[2]; Value stops2_102875 = c[3]; 
(void)({ const Value t242794 = self; ({ const Value t242795[] = {element(({ const Value t242796[] = {d_102872}; call(G.path3_4748, undefined, t242796, uint32_t(1)); }), 1.0), ({ const Value t242797 = get(self, NM(186), SITE(153411)); ({ const Value t242798[] = {Value(0.0), y02_102873, Value(0.0), y12_102874}; invoke(t242797, NM(301), SITE(153412), t242798, uint32_t(4)); }); }), stops2_102875}; invoke(t242794, NM(3564), SITE(153413), t242795, uint32_t(3)); }); });
return undefined;
}
// black 147691
Value w17616(const Call& c) { Globals& G = *now_; (void)c;     Value lock2_104220 = c[0]; Value over25_104221 = c[1]; Value v_104222 = c[2]; Value heat_104223 = c[3]; Value tar5_104224 = c[4]; 
double l_104225 = (less(v_104222, Value(1.2), 1) ? ({ double t245925 = Jpow(num(({ const Value t245923[] = {Value(((num(lock2_104220) - 0.3) / 0.6))}; call(G.clamp15_4868, undefined, t245923, uint32_t(1)); })), 1.7); (t245925 * (0.6 + (0.4 * num(({ const Value t245924[] = {Value((num(v_104222) / 22.0))}; call(G.clamp15_4868, undefined, t245924, uint32_t(1)); }))))); }) : 0.0); Value w_104226 = (less(over25_104221, Value(1.2), 1) ? ({ const Value t245926[] = {Value((0.28 + ((0.75 * num(({ const Value t245927[] = {Value((num(over25_104221) / 14.0))}; call(G.clamp15_4868, undefined, t245927, uint32_t(1)); }))) * num(heat_104223))))}; call(G.clamp15_4868, undefined, t245926, uint32_t(1)); }) : Value(0.0));
return Value((Jmax(l_104225, num(w_104226)) * num(tar5_104224)));
}
// keyOf 147985
Value w17625(const Call& c) { Globals& G = *now_; (void)c;     Value o_104254 = c[0]; Value land2_104255 = c[1]; 
return (truthy(get(o_104254, NM(1518), SITE(156069))) ? ({ const Value t245988 = o_104254; Value t245987 = get(t245988, NM(3620), SITE(156061)); if (!truthy(t245987)) { t245987 = ({ const Value t245989 = Value(function(w17626, "", 1, {o_104254}, 2)); ({ const Value t245990[] = {({ const Value t245992 = o_104254; Value t245991 = get(t245992, NM(1232), SITE(156063)); if (!truthy(t245991)) { t245991 = ({ const Value t245993[] = {get(o_104254, NM(152), SITE(156065)), ({ const Value t245994 = get(o_104254, NM(80), SITE(156066)); truthy(t245994) ? t245994 : Value(0.0); })}; call(G.other_387, undefined, t245993, uint32_t(2)); }); set(t245992, NM(1232), t245991, SITE(156064)); } t245991; })}; call(t245989, undefined, t245990, uint32_t(1)); }); }); set(t245988, NM(3620), t245987, SITE(156062)); } t245987; }) : ({ const Value t245996 = o_104254; Value t245995 = get(t245996, NM(3620), SITE(156067)); if (!truthy(t245995)) { t245995 = ({ const Value t245997[] = {o_104254, land2_104255}; call(G.specOf_4784, undefined, t245997, uint32_t(2)); }); set(t245996, NM(3620), t245995, SITE(156068)); } t245995; }));
}
// function 148261
Value w17655(const Call& c) { (void)c;   Box* s2_104461 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_104461->v = Value(({ Value t246660 = s2_104461->v; double(i32(num(t246660)) ^ i32(double(int32_t(u32(num(s2_104461->v)) << (u32(13.0) & 31))))); })));
(void)(s2_104461->v = Value(({ Value t246661 = s2_104461->v; double(i32(num(t246661)) ^ i32(double(u32(num(s2_104461->v)) >> (u32(17.0) & 31)))); })));
(void)(s2_104461->v = Value(({ Value t246662 = s2_104461->v; double(i32(num(t246662)) ^ i32(double(int32_t(u32(num(s2_104461->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(s2_104461->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 148292
Value w17660(const Call& c) { (void)c;   const double day17_104491 = num(c.fn->held_()[0]);  Value v_104500 = c[0]; 
return Value((num(v_104500) * (0.62 + (0.38 * day17_104491))));
}
// function 148399
Value w17669(const Call& c) { (void)c;     Value s2_104576 = c[0]; 
return Value((num(s2_104576) - std::floor(num(s2_104576))));
}
// function 149879
Value w17796(const Call& c) { (void)c;     Value q2_105300 = c[0]; 
return ({ const Value t249076 = ({ const Value t249074 = ({ const Value t249073 = ({ const bool t249072 = equal(get(q2_105300, NM(126), SITE(158844)), Value(0.0)); !t249072 ? Value(t249072) : get(q2_105300, NM(171), SITE(158845)); }); !truthy(t249073) ? t249073 : Value(!truthy(get(get(q2_105300, NM(171), SITE(158846)), NM(757), SITE(158847)))); }); !truthy(t249074) ? t249074 : Value(less(get(q2_105300, NM(473), SITE(158848)), Value(0.0), 1)); }); !truthy(t249076) ? t249076 : Value(({ Value t249075 = get(q2_105300, NM(473), SITE(158849)); less(t249075, Value((less(get(get(q2_105300, NM(171), SITE(158850)), NM(370), SITE(158851)), Value(0.0), 0) ? 320.0 : 90.0)), 0); })); });
}
// ease8 150509
Value w17869(const Call& c) { Globals& G = *now_; (void)c;     Value x_105717 = c[0]; Value a2_105718 = c[1]; Value b_105719 = c[2]; 
(void)(x_105717 = ({ const Value t250075[] = {Value(({ double t250076 = (num(x_105717) - num(a2_105718)); (t250076 / (num(b_105719) - num(a2_105718))); }))}; call(G.clamp17_4996, undefined, t250075, uint32_t(1)); }));
return Value(({ double t250078 = ({ Value t250077 = x_105717; (num(t250077) * num(x_105717)); }); (t250078 * (3.0 - (2.0 * num(x_105717)))); }));
}
// pane 151268
Value w17913(const Call& c) { Globals& G = *now_; (void)c;      
return G.pane9_8208;
}
// look 151641
Value w17943(const Call& c) { Globals& G = *now_; (void)c;     Value o_106266 = c[0]; Value u_106267 = c[1]; 
return ({ const Value t251102[] = {o_106266, Value(G.STAND2_5046), Value((4.0 + std::sin((num(u_106267) * 1.1)))), Value((20.0 + (8.0 * num(({ const Value t251103[] = {Value((num(u_106267) - 0.5))}; call(G.ease10_5029, undefined, t251103, uint32_t(1)); }))))), TX(1212), TX(1212)}; call(G.pose3_5062, undefined, t251102, uint32_t(6)); });
}
// script 151837
Value w17972(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_106348 = c[0]; 
(void)({ const Value t251350 = q2_106348; set(self, NM(780), t251350, SITE(160646)); t251350; });
(void)({ const double t251351 = (-1.0); set(self, NM(152), Value(t251351), SITE(160647)); t251351; });
(void)({ const Value t251352 = self; invoke(t251352, NM(113), SITE(160648), nullptr, uint32_t(0)); });
return undefined;
}
// function 153734
Value w18078(const Call& c) { (void)c;   const Value lh_107134 = c.fn->held_()[0];  Value p_107143 = c[0]; 
return Value(less(element(p_107143, 1.0), lh_107134, 3));
}
// card 154663
Value w18143(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107711 = c[0]; Value key7_107712 = c[1]; Value W9_107713 = c[2]; Value H7_107714 = c[3]; Value m3_107715 = c[4]; Value draw5_107716 = c[5]; Value p_107717 = c[6]; Value lit8_107718 = c[7]; Value over25_107719 = c[8]; 
Value gl_107720 = get(A3_107711, NM(537), SITE(164221)); Value g_107721 = get(gl_107720, NM(127), SITE(164222)); Value o_107722 = ({ const Value t255427 = ({ const Value t255430 = A3_107711; Value t255429 = get(t255430, NM(2810), SITE(164223)); if (!truthy(t255429)) { t255429 = Value(object()); set(t255430, NM(2810), t255429, SITE(164224)); } t255429; }); const Value t255428 = key7_107712; Value t255426 = element(t255427, t255428); if (!truthy(t255426)) { t255426 = made(SHAPE(2487), {({ const Value t255431 = gl_107720; ({ const Value t255432[] = {W9_107713, H7_107714}; invoke(t255431, NM(1442), SITE(164225), t255432, uint32_t(2)); }); }), ({ const Value t255437 = ({ const Value t255433 = global(NM(50), SITE(164226)); ({ const Value t255434[] = {({ const Value t255435 = global(NM(5), SITE(164227)); ({ const Value t255436[] = {TX(19)}; invoke(t255435, NM(41), SITE(164228), t255436, uint32_t(1)); }); }), made(SHAPE(726), {W9_107713, H7_107714})}; invoke(t255433, NM(55), SITE(164229), t255434, uint32_t(2)); }); }); ({ const Value t255438[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t255437, NM(43), SITE(164230), t255438, uint32_t(2)); }); }), Value(0.0)}); put(t255427, t255428, t255426); } t255426; });
if ((Jmod(({ const Value t255439 = o_107722; const double t255441 = num(get(t255439, NM(126), SITE(164231))); const double t255442 = (t255441 + 1.0); set(t255439, NM(126), Value(t255442), SITE(164232)); t255441; }), 2.0) == 0.0)) {
{
(void)({ const Value t255443 = get(o_107722, NM(186), SITE(164233)); ({ const Value t255444[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t255443, NM(118), SITE(164234), t255444, uint32_t(6)); }); });
(void)({ const Value t255445 = get(o_107722, NM(186), SITE(164235)); ({ const Value t255446[] = {Value(0.0), Value(0.0), W9_107713, H7_107714}; invoke(t255445, NM(1928), SITE(164236), t255446, uint32_t(4)); }); });
(void)({ const Value t255447[] = {get(o_107722, NM(186), SITE(164237))}; call(draw5_107716, undefined, t255447, uint32_t(1)); });
(void)({ const Value t255448 = gl_107720; ({ const Value t255449[] = {get(o_107722, NM(174), SITE(164238)), get(get(o_107722, NM(186), SITE(164239)), NM(1626), SITE(164240))}; invoke(t255448, NM(204), SITE(164241), t255449, uint32_t(2)); }); });
}
}
Value e_107723 = get(A3_107711, NM(287), SITE(164242)); double x_107724 = ({ Value t255450 = element(p_107717, 0.0); (num(t255450) - num(element(e_107723, 0.0))); }); double y_107725 = ({ Value t255451 = element(p_107717, 1.0); (num(t255451) - num(element(e_107723, 1.0))); }); double z_107726 = ({ Value t255452 = element(p_107717, 2.0); (num(t255452) - num(element(e_107723, 2.0))); }); double deep4_107727 = ({ double t255453 = (x_107724 * num(element(get(A3_107711, NM(1823), SITE(164243)), 0.0))); (t255453 + (z_107726 * num(element(get(A3_107711, NM(1823), SITE(164244)), 2.0)))); });
if ((deep4_107727 < 0.3)) {
return undefined;
}
double far8_107728 = Jmax(1.0, (3.6 / Jmax(0.3, deep4_107727))); Value X_107729 = get(A3_107711, NM(1600), SITE(164245)); double w_107730 = ((num(W9_107713) / num(m3_107715)) / 2.0); double h4_107731 = (num(H7_107714) / num(m3_107715)); Value l_107732 = ({ const Value t255455 = self; Value t255454 = get(t255455, NM(3844), SITE(164246)); if (!truthy(t255454)) { t255454 = ({ const Value t255456[] = {Value(30.0)}; construct(global(NM(205), SITE(164248)), t255456, uint32_t(1)); }); set(t255455, NM(3844), t255454, SITE(164247)); } t255454; });
double j_107733 = 0.0;
for (Walk t255457(G.CORN3_5109); t255457.next();) { const Value t255458 = listOf(t255457.now()); Value u_107734 = element(t255458, 0.0); Value v_107735 = element(t255458, 1.0);
{
double s2_107736 = (less(v_107735, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t255461 = ({ const double t255459 = j_107733; j_107733 = (t255459 + 1.0); t255459; }); ({ const double t255460 = ((x_107724 + ((num(element(X_107729, 0.0)) * num(u_107734)) * w_107730)) * far8_107728); put(l_107732, Value(t255461), Value(t255460)); t255460; }); });
(void)({ const double t255463 = ((y_107725 + (s2_107736 * h4_107731)) * far8_107728); put(l_107732, Value(({ const double t255462 = j_107733; j_107733 = (t255462 + 1.0); t255462; })), Value(t255463)); t255463; });
(void)({ double t255466 = ({ const double t255464 = j_107733; j_107733 = (t255464 + 1.0); t255464; }); ({ const double t255465 = ((z_107726 + ((num(element(X_107729, 2.0)) * num(u_107734)) * w_107730)) * far8_107728); put(l_107732, Value(t255466), Value(t255465)); t255465; }); });
(void)({ double t255469 = ({ const double t255467 = j_107733; j_107733 = (t255467 + 1.0); t255467; }); ({ const double t255468 = (0.5 + (num(u_107734) * 0.5)); put(l_107732, Value(t255469), Value(t255468)); t255468; }); });
(void)({ const double t255471 = (1.0 - s2_107736); put(l_107732, Value(({ const double t255470 = j_107733; j_107733 = (t255470 + 1.0); t255470; })), Value(t255471)); t255471; });
}
}
(void)({ const Value t255472 = g_107721; ({ const Value t255473[] = {get(g_107721, NM(1826), SITE(164249))}; invoke(t255472, NM(1827), SITE(164250), t255473, uint32_t(1)); }); });
(void)({ const Value t255474 = g_107721; ({ const Value t255475[] = {Value(false)}; invoke(t255474, NM(1828), SITE(164251), t255475, uint32_t(1)); }); });
if (truthy(over25_107719)) {
(void)({ const Value t255476 = g_107721; ({ const Value t255477[] = {get(g_107721, NM(3546), SITE(164252))}; invoke(t255476, NM(1984), SITE(164253), t255477, uint32_t(1)); }); });
}
(void)({ const Value t255478 = gl_107720; ({ const Value t255479[] = {TX(2618), made(SHAPE(727), {Value(0.0), listed({Value((truthy(lit8_107718) ? 1.0 : 0.0)), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t255480 = lit8_107718; truthy(t255480) ? t255480 : listed({Value(1.0), Value(1.0), Value(1.0)}); })})}; invoke(t255478, NM(855), SITE(164254), t255479, uint32_t(2)); }); });
(void)({ const Value t255481 = g_107721; ({ const Value t255482[] = {element(get(get(get(get(gl_107720, NM(124), SITE(164255)), NM(778), SITE(164256)), NM(125), SITE(164257)), NM(169), SITE(164258)), 0.0), Value(0.0), Value(0.0)}; invoke(t255481, NM(3845), SITE(164259), t255482, uint32_t(3)); }); });
(void)({ const Value t255483 = g_107721; ({ const Value t255484[] = {element(get(get(get(get(gl_107720, NM(124), SITE(164260)), NM(778), SITE(164261)), NM(125), SITE(164262)), NM(81), SITE(164263)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t255483, NM(1829), SITE(164264), t255484, uint32_t(4)); }); });
(void)({ const Value t255485 = gl_107720; ({ const Value t255486[] = {get(o_107722, NM(174), SITE(164265))}; invoke(t255485, NM(1137), SITE(164266), t255486, uint32_t(1)); }); });
(void)({ const Value t255487 = gl_107720; ({ const Value t255488[] = {TX(2618), l_107732, Value(30.0)}; invoke(t255487, NM(779), SITE(164267), t255488, uint32_t(3)); }); });
(void)({ const Value t255489 = g_107721; ({ const Value t255490[] = {Value(true)}; invoke(t255489, NM(1828), SITE(164268), t255490, uint32_t(1)); }); });
if (truthy(over25_107719)) {
(void)({ const Value t255491 = g_107721; ({ const Value t255492[] = {get(g_107721, NM(3546), SITE(164269))}; invoke(t255491, NM(1827), SITE(164270), t255492, uint32_t(1)); }); });
}
return undefined;
}
// o 156492
Value w18342(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_108490 = c[0]; Value v_108491 = c[1]; 
Value e_108492 = ({ const Value t258098 = get(self, NM(488), SITE(166957)); ({ const Value t258099[] = {glue({TX(14271), k_108490, TX(14272)})}; invoke(t258098, NM(2586), SITE(166958), t258099, uint32_t(1)); }); });
if (truthy(e_108492)) {
(void)({ const Value t258100 = v_108491; set(e_108492, NM(109), t258100, SITE(166959)); t258100; });
}
return undefined;
}
// coatText 156725
Value w18362(const Call& c) { (void)c;     Value v_108539 = c[0]; 
return (equal(Value(kindOf(v_108539)), TX(495)) ? (truthy(({ const Value t258172 = v_108539; ({ const Value t258173[] = {TX(1790)}; invoke(t258172, NM(201), SITE(167026), t258173, uint32_t(1)); }); })) ? ({ const Value t258170 = v_108539; ({ const Value t258171[] = {Value(1.0)}; invoke(t258170, NM(74), SITE(167025), t258171, uint32_t(1)); }); }) : v_108539) : Value(toStr(({ const Value t258174 = v_108539; truthy(t258174) ? t258174 : Value(0.0); }))));
}
// halfWide 156779
Value w18370(const Call& c) { (void)c;     Value o_108558 = c[0]; 
double a2_108559 = Jmin(0.5, std::fabs(num(({ const Value t258215 = get(o_108558, NM(858), SITE(167039)); truthy(t258215) ? t258215 : Value(0.0); }))));
return Value(({ double t258216 = ((num(get(o_108558, NM(4), SITE(167040))) / 2.0) * std::cos(a2_108559)); (t258216 + ((Jmin(num(get(o_108558, NM(85), SITE(167041))), 5.0) / 2.0) * std::sin(a2_108559))); }));
}
// watch 157223
Value w18395(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108648 = c[0]; Value c2_108649 = c[1]; 
bool busy3_108650 = (!truthy(get(get(self, NM(153), SITE(167329)), NM(1580), SITE(167330))) && less(get(get(self, NM(153), SITE(167331)), NM(2349), SITE(167332)), Value(1000.0), 0));
Value go4_108651 = ((!equal(get(self, NM(3917), SITE(167334)), null) && less(c2_108649, get(self, NM(3917), SITE(167335)), 1)) ? get(self, NM(3917), SITE(167333)) : null);
for (Walk t258519(({ const Value t258520 = get(H7_108648, NM(200), SITE(167336)); invoke(t258520, NM(74), SITE(167337), nullptr, uint32_t(0)); })); t258519.next();) { Value b_108652 = t258519.now();
{
double at19_108653 = ({ Value t258522 = get(b_108652, NM(3930), SITE(167338)); Value t258523 = get(self, NM(3075), SITE(167339)); Jmax(Jmax(num(t258522), num(t258523)), num(({ const Value t258521 = go4_108651; !t258521.none() ? t258521 : Value(0.0); }))); });
if ((({ double t258524 = (num(c2_108649) - at19_108653); (t258524 > ((equal(go4_108651, null) || busy3_108650) ? G.LOADS2_5228 : G.GONE3_5219)); }) && !truthy(({ const bool t258525 = !equal(get(b_108652, NM(507), SITE(167340)), null); t258525 ? Value(t258525) : get(b_108652, NM(143), SITE(167341)); })))) {
return ({ const Value t258526 = self; ({ const Value t258527[] = {TX(3306)}; invoke(t258526, NM(634), SITE(167342), t258527, uint32_t(1)); }); });
}
}
}
return undefined;
}
// stop 157720
Value w18427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value wall6_108807 = c[0]; Value h4_108808 = c[1]; Value hard_108809 = c[2]; Value t259046 = c[3]; if (t259046.undef()) t259046 = Value(0.0); Value push_108810 = t259046; Value t259047 = c[4]; if (t259047.undef()) t259047 = Value(8.0); Value A3_108811 = t259047; 
if (!truthy(wall6_108807)) {
return undefined;
}
double s2_108812 = (({ Value t259049 = get(self, NM(8), SITE(167770)); less(t259049, element(wall6_108807, 0.0), 0); }) ? (-1.0) : (({ Value t259048 = get(self, NM(8), SITE(167769)); less(t259048, element(wall6_108807, 1.0), 1); }) ? 1.0 : 0.0));
if (!truthy(s2_108812)) {
return undefined;
}
(void)({ const Value t259050 = ((s2_108812 < 0.0) ? element(wall6_108807, 0.0) : element(wall6_108807, 1.0)); set(self, NM(8), t259050, SITE(167771)); t259050; });
double u_108813 = (num(get(self, NM(861), SITE(167772))) * s2_108812);
if (truthy(({ const Value t259051 = hard_108809; !truthy(t259051) ? t259051 : Value(!truthy(element(hard_108809, ((s2_108812 < 0.0) ? 0.0 : 1.0)))); }))) {
{
if (!truthy(get(self, NM(2077), SITE(167773)))) {
{
(void)({ const double t259052 = Jmax(u_108813, 0.0); set(self, NM(452), Value(t259052), SITE(167774)); t259052; });
(void)({ const Value t259053 = self; ({ const Value t259054[] = {Value(u_108813), A3_108811}; invoke(t259053, NM(2062), SITE(167775), t259054, uint32_t(2)); }); });
if ((u_108813 > 1.0)) {
(void)({ const Value t259055 = self; const Value t259057 = get(t259055, NM(2057), SITE(167776)); const double t259058 = (num(t259057) - Jmin(5.0, (0.6 * (u_108813 - 1.0)))); set(t259055, NM(2057), Value(t259058), SITE(167777)); t259058; });
}
}
}
(void)({ const double t259059 = s2_108812; set(self, NM(2077), Value(t259059), SITE(167778)); t259059; });
(void)({ const double t259060 = (((-s2_108812) * 0.9) * (less(get(self, NM(2058), SITE(167779)), Value(0.03), 1) ? 0.0 : 1.0)); set(self, NM(861), Value(t259060), SITE(167780)); t259060; });
return undefined;
}
}
(void)({ const Value t259061 = self; ({ const Value t259062[] = {Value(u_108813), A3_108811}; invoke(t259061, NM(2062), SITE(167781), t259062, uint32_t(2)); }); });
{
double p_108814 = Jmax(0.0, (num(push_108810) * s2_108812));
(void)({ const double t259063 = Jmax(num(get(self, NM(2065), SITE(167782))), p_108814); set(self, NM(2065), Value(t259063), SITE(167783)); t259063; });
(void)({ const Value t259064 = self; const Value t259066 = get(t259064, NM(1546), SITE(167784)); const Value t259067 = add(t259066, Value((1.1 * p_108814))); set(t259064, NM(1546), t259067, SITE(167785)); t259067; });
}
if ((u_108813 > 0.0)) {
{
if (((u_108813 > 0.25) && !less(({ Value t259069; t259069 = ({ const Value t259070 = get(self, NM(1080), SITE(167786)); if (t259070.none()) goto L259068; get(t259070, NM(296), SITE(167787)); }); L259068: t259069; }), Value(u_108813), 1))) {
(void)({ const Value t259071 = made(SHAPE(804), {Value((-s2_108812)), Value(u_108813)}); set(self, NM(1080), t259071, SITE(167788)); t259071; });
}
(void)({ const Value t259072 = self; const Value t259074 = get(t259072, NM(1546), SITE(167789)); const Value t259075 = add(t259074, Value(((0.5 * u_108813) / num(h4_108808)))); set(t259072, NM(1546), t259075, SITE(167790)); t259075; });
(void)({ const double t259076 = ((-s2_108812) * ((u_108813 > 0.6) ? (0.22 * u_108813) : 0.0)); set(self, NM(861), Value(t259076), SITE(167791)); t259076; });
}
}
return undefined;
}
// words 158787
Value w18523(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t260214 = c[0]; if (t260214.undef()) t260214 = get(self, NM(1400), SITE(168967)); Value n3_109247 = t260214; 
const Value t260215 = get(self, NM(60), SITE(168968)); needObject(t260215); Value S44_109248 = get(t260215, NM(857), SITE(168969)); Value pick7_109249 = get(t260215, NM(1137), SITE(168970));
if (truthy(get(n3_109247, NM(3953), SITE(168971)))) {
return made(SHAPE(2555), {({ const Value t260216 = pick7_109249; invoke(t260216, NM(603), SITE(168972), nullptr, uint32_t(0)); }), ({ const Value t260217 = pick7_109249; invoke(t260217, NM(1831), SITE(168973), nullptr, uint32_t(0)); }), ({ const Value t260219 = get(self, NM(2181), SITE(168974)); !t260219.none() ? t260219 : ({ const Value t260218 = pick7_109249; invoke(t260218, NM(2181), SITE(168975), nullptr, uint32_t(0)); }); }), get(S44_109248, NM(677), SITE(168976))});
}
double level2_109250 = num(({ const Value t260220 = n3_109247; ({ const Value t260221[] = {TX(3249)}; invoke(t260220, NM(3970), SITE(168977), t260221, uint32_t(1)); }); })); double rivals_109251 = num(({ const Value t260222 = n3_109247; ({ const Value t260223[] = {TX(14306)}; invoke(t260222, NM(3970), SITE(168978), t260223, uint32_t(1)); }); }));
return made(SHAPE(2555), {(equal(({ const Value t260224 = n3_109247; ({ const Value t260225[] = {TX(14307)}; invoke(t260224, NM(3970), SITE(168979), t260225, uint32_t(1)); }); }), TX(3356)) ? TX(3356) : TX(5140)), ({ const Value t260226 = n3_109247; ({ const Value t260227[] = {TX(14308)}; invoke(t260226, NM(3970), SITE(168980), t260227, uint32_t(1)); }); }), Value((truthy(({ const Value t260228 = listed({Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t260229[] = {Value(rivals_109251)}; invoke(t260228, NM(443), SITE(168981), t260229, uint32_t(1)); }); })) ? rivals_109251 : 0.0)), Value((truthy(element(G.LEVELS3_4806, level2_109250)) ? level2_109250 : 0.0))});
}
// again 159289
Value w18566(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t260799 = self; invoke(t260799, NM(1398), SITE(169667), nullptr, uint32_t(0)); });
(void)({ const double t260800 = 0.0; set(self, NM(2379), Value(t260800), SITE(169668)); t260800; });
(void)({ const double t260801 = 0.0; set(self, NM(4002), Value(t260801), SITE(169669)); t260801; });
(void)({ const Value t260804 = ({ const Value t260802 = get(self, NM(142), SITE(169670)); ({ const Value t260803[] = {Value(function(w18567, "", 1, {}, 2))}; invoke(t260802, NM(70), SITE(169671), t260803, uint32_t(1)); }); }); set(self, NM(142), t260804, SITE(169672)); t260804; });
double one11_109398 = 0.0;
for (Walk t260805(({ Arr* t260806 = array(1); spread(t260806, get(self, NM(1482), SITE(169673))); Value{t260806}; })); t260805.next();) { Value v_109400 = t260805.now();
if ((({ Value t260807 = get(v_109400, NM(428), SITE(169674)); (num(t260807) - num(get(self, NM(174), SITE(169675)))); }) > 2.5)) {
(void)({ const Value t260808 = self; ({ const Value t260809[] = {v_109400, Value((truthy(({ const double t260810 = one11_109398; one11_109398 = (t260810 + 1.0); t260810; })) ? 0.9 : 2.5))}; invoke(t260808, NM(1131), SITE(169676), t260809, uint32_t(2)); }); });
}
}
return undefined;
}
// function 160171
Value w18749(const Call& c) { Globals& G = *now_; (void)c;     Value e_109795 = c[0]; 
return Value((({ double t262737 = ({ Value t262734 = ({ const Value t262731[] = {e_109795, TX(14455), TX(14453), TX(594), TX(14456)}; call(G.at16_5353, undefined, t262731, uint32_t(5)); }); (num(t262734) * num(({ Value t262733 = ({ Value t262732 = get(e_109795, NM(549), SITE(171230)); add(t262732, Value((0.7 * num(get(e_109795, NM(426), SITE(171231)))))); }); add(t262733, Value((truthy(get(e_109795, NM(1449), SITE(171233))) ? (0.4 * num(get(e_109795, NM(502), SITE(171232)))) : 0.0))); }))); }); (t262737 * num(({ const Value t262735 = e_109795; ({ const Value t262736[] = {Value(95.0), Value(300.0)}; invoke(t262735, NM(652), SITE(171234), t262736, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160232
Value w18805(const Call& c) { Globals& G = *now_; (void)c;     Value e_109851 = c[0]; 
return Value((({ Value t263179 = ({ Value t263175 = ({ const Value t263171 = e_109851; ({ const Value t263172[] = {TX(486)}; invoke(t263171, NM(81), SITE(171424), t263172, uint32_t(1)); }); }); add(t263175, Value((0.4 * num(({ const Value t263173 = e_109851; ({ const Value t263174[] = {Value(500.0)}; invoke(t263173, NM(450), SITE(171425), t263174, uint32_t(1)); }); }))))); }); (num(t263179) * num(({ Value t263178 = ({ const Value t263176[] = {e_109851, Value(6.5), Value(9.2)}; call(G.hours_5354, undefined, t263176, uint32_t(3)); }); add(t263178, ({ const Value t263177[] = {e_109851, Value(18.0), Value(20.6)}; call(G.hours_5354, undefined, t263177, uint32_t(3)); })); }))); }) * 0.5));
}
// signs 160938
Value w19088(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110300 = c[0]; 
if ((equal(get(get(self, NM(472), SITE(172913)), NM(104), SITE(172914)), TX(47)) && !looseEqual(get(o_110300, NM(507), SITE(172915)), null))) {
{
for (Walk t265378(({ const Value t265379 = get(self, NM(696), SITE(172916)); truthy(t265379) ? t265379 : Value(array()); })); t265378.next();) { Value i_110313 = t265378.now();
if (equal(get(i_110313, NM(603), SITE(172917)), TX(2351))) {
{
double s2_110314 = (Jmod(num(({ Value t265380 = get(o_110300, NM(507), SITE(172918)); add(t265380, Value(Jmod(num(get(i_110313, NM(516), SITE(172919))), 240.0))); })), 240.0) - 96.0); double d_110315 = ({ double t265382 = ({ Value t265381 = get(i_110313, NM(103), SITE(172920)); (num(t265381) - num(get(self, NM(1912), SITE(172921)))); }); Jhypot({t265382, num(get(i_110313, NM(522), SITE(172922))), 300.0}); }); Value key7_110316 = add(TX(2351), Value(double(i32(num(get(i_110313, NM(103), SITE(172923)))) | i32(0.0))));
if ((((s2_110314 > (d_110315 / 343.0)) && (s2_110314 < ((d_110315 / 343.0) + 3.0))) && ({ Value t265384 = get(self, NM(174), SITE(172924)); less(t265384, ({ const Value t265383 = element(get(self, NM(2205), SITE(172925)), key7_110316); !t265383.none() ? t265383 : Value((-9.0)); }), 1); }))) {
{
(void)({ Value t265386 = get(self, NM(2205), SITE(172927)); ({ const Value t265385 = add(get(self, NM(174), SITE(172926)), Value(200.0)); put(t265386, key7_110316, t265385); t265385; }); });
Value L6_110317 = ({ const Value t265387 = self; ({ const Value t265388[] = {TX(14493)}; invoke(t265387, NM(4106), SITE(172928), t265388, uint32_t(1)); }); });
if (truthy(({ const Value t265389 = lengthOf(L6_110317, SITE(172929)); !truthy(t265389) ? t265389 : Value((d_110315 < 5000.0)); }))) {
{
(void)({ const Value t265390 = get(self, NM(171), SITE(172930)); ({ const Value t265391[] = {made(SHAPE(2598), {element(L6_110317, 0.0), TX(629), get(i_110313, NM(103), SITE(172931)), get(i_110313, NM(522), SITE(172932)), Value(400.0), Value(Jmin(47.0, num(({ const Value t265392 = self; ({ const Value t265393[] = {Value(140.0), get(i_110313, NM(103), SITE(172933)), get(i_110313, NM(522), SITE(172934)), Value(300.0)}; invoke(t265392, NM(4105), SITE(172935), t265393, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t265390, NM(1112), SITE(172936), t265391, uint32_t(1)); }); });
(void)({ Value t265395; t265395 = ({ const Value t265396 = self; const Value t265397 = get(t265396, NM(2104), SITE(172937)); if (t265397.none()) goto L265394; ({ const Value t265398[] = {made(SHAPE(2599), {get(self, NM(174), SITE(172938)), TX(14493)})}; call(t265397, t265396, t265398, uint32_t(1)); }); }); L265394: t265395; });
}
}
}
}
}
}
}
}
}
Value e_110301 = get(self, NM(472), SITE(172939)); Value h4_110302 = get(o_110300, NM(633), SITE(172940));
if ((looseEqual(h4_110302, null) || !equal(get(e_110301, NM(104), SITE(172941)), TX(531)))) {
return undefined;
}
double q2_110303 = std::floor(((num(h4_110302) * 4.0) + 0.000001)); Value was_110304 = get(self, NM(626), SITE(172942));
(void)({ const double t265399 = q2_110303; set(self, NM(626), Value(t265399), SITE(172943)); t265399; });
if (truthy(({ const bool t265400 = (equal(was_110304, null) || !equal(Value(q2_110303), add(was_110304, Value(1.0)))); t265400 ? Value(t265400) : get(e_110301, NM(695), SITE(172944)); }))) {
return undefined;
}
double H7_110305 = Jmod((Jmod(num(h4_110302), 24.0) + 24.0), 24.0); double n3_110306 = Jround((H7_110305 * 4.0)); bool pupils_110307 = (((less(get(e_110301, NM(2136), SITE(172945)), Value(0.0), 1) && less(get(e_110301, NM(2136), SITE(172946)), Value(6.0), 0)) && !truthy(({ const Value t265401 = e_110301; ({ const Value t265402[] = {Value(203.0), Value(243.0), Value(1.0)}; invoke(t265401, NM(652), SITE(172947), t265402, uint32_t(3)); }); }))) && !truthy(({ const Value t265403 = e_110301; ({ const Value t265404[] = {Value(357.0), Value(7.0), Value(1.0)}; invoke(t265403, NM(652), SITE(172948), t265404, uint32_t(3)); }); }))); Value k_110308 = ((n3_110306 == 68.0) ? TX(14494) : (truthy(({ const bool t265407 = pupils_110307; !t265407 ? Value(t265407) : ({ const Value t265405 = listed({Value(34.0), Value(50.0), Value(62.0)}); ({ const Value t265406[] = {Value(n3_110306)}; invoke(t265405, NM(443), SITE(172949), t265406, uint32_t(1)); }); }); })) ? TX(14495) : null));
if ((!truthy(k_110308) || !truthy(lengthOf(({ const Value t265408 = self; ({ const Value t265409[] = {k_110308}; invoke(t265408, NM(4106), SITE(172950), t265409, uint32_t(1)); }); }), SITE(172951))))) {
return undefined;
}
Value at19_110309 = (equal(k_110308, TX(14494)) ? ({ const Value t265414 = ({ const Value t265410 = self; ({ const Value t265411[] = {Value(2600.0)}; invoke(t265410, NM(690), SITE(172952), t265411, uint32_t(1)); }); }); truthy(t265414) ? t265414 : (truthy(({ const Value t265412 = e_110301; ({ const Value t265413[] = {TX(486)}; invoke(t265412, NM(81), SITE(172955), t265413, uint32_t(1)); }); })) ? made(SHAPE(2600), {get(self, NM(1912), SITE(172953)), Value(700.0), Value(Jround((num(get(self, NM(1912), SITE(172954))) / 4000.0)))}) : null); }) : ({ const Value t265421 = ({ const Value t265415 = get(self, NM(696), SITE(172956)); ({ const Value t265416[] = {Value(function(w19089, "", 1, {self}, 2))}; invoke(t265415, NM(208), SITE(172957), t265416, uint32_t(1)); }); }); truthy(t265421) ? t265421 : (truthy(({ const Value t265420 = ({ const Value t265417 = e_110301; ({ const Value t265418[] = {TX(486), TX(600)}; invoke(t265417, NM(81), SITE(172959), t265418, uint32_t(2)); }); }); !truthy(t265420) ? t265420 : Value(less(({ const Value t265419[] = {Value(Jround((num(get(self, NM(1912), SITE(172960))) / 3000.0))), Value(71.0)}; call(G.hash_268, undefined, t265419, uint32_t(2)); }), Value(0.5), 0)); })) ? made(SHAPE(2600), {add(get(self, NM(1912), SITE(172958)), Value(200.0)), Value(640.0), Value(3.0)}) : null); }));
if (!truthy(at19_110309)) {
return undefined;
}
double L5_110310 = (equal(k_110308, TX(14494)) ? 112.0 : 106.0); Value one11_110311 = Value(function(w19090, "one11", 3, {k_110308, Value(L5_110310), self}, 2)); double z_110312 = Jmax(420.0, num(({ const Value t265422[] = {get(at19_110309, NM(522), SITE(172961))}; call(G.i__5383, undefined, t265422, uint32_t(1)); })));
(void)({ const Value t265423[] = {Value((num(get(at19_110309, NM(103), SITE(172962))) - 260.0)), Value(z_110312), Value(0.5)}; call(one11_110311, undefined, t265423, uint32_t(3)); });
if (equal(k_110308, TX(14494))) {
(void)({ const Value t265424[] = {add(get(at19_110309, NM(103), SITE(172963)), Value(520.0)), Value((z_110312 + 460.0)), Value((1.6 + (0.5 * num(({ const Value t265425[] = {({ const Value t265426 = get(at19_110309, NM(516), SITE(172964)); truthy(t265426) ? t265426 : Value(1.0); }), Value(72.0)}; call(G.hash_268, undefined, t265425, uint32_t(2)); })))))}; call(one11_110311, undefined, t265424, uint32_t(3)); });
}
(void)({ Value t265428; t265428 = ({ const Value t265429 = self; const Value t265430 = get(t265429, NM(2104), SITE(172965)); if (t265430.none()) goto L265427; ({ const Value t265431[] = {made(SHAPE(2601), {get(self, NM(174), SITE(172966)), k_110308, h4_110302})}; call(t265430, t265429, t265431, uint32_t(1)); }); }); L265427: t265428; });
return undefined;
}
// db2 161143
Value w19107(const Call& c) { (void)c;     Value x_110407 = c[0]; 
return Value(Jpow(10.0, (num(x_110407) / 20.0)));
}
// takes 161236
Value w19110(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_110412 = c[0]; 
return ({ const Value t265804 = self; ({ const Value t265805[] = {k_110412}; invoke(t265804, NM(3124), SITE(173343), t265805, uint32_t(1)); }); });
}
// function 161603
Value w19154(const Call& c) { (void)c;   const Value H7_110564 = c.fn->held_()[0];  Value k2_110580 = c[0]; 
return element(element(H7_110564, k2_110580), 1.0);
}
// function 162369
Value w19232(const Call& c) { (void)c;   const Value m3_110909 = c.fn->held_()[0];  Value k_110915 = c[0]; 
return element(m3_110909, k_110915);
}
// pane 164048
Value w19428(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F6_111715 = c[0]; Value t_111716 = c[1]; 
const Value t269992 = listOf(get(self, NM(568), SITE(176999))); Value X_111717 = element(t269992, 0.0); Value Y_111718 = element(t269992, 1.0); Value W9_111719 = element(t269992, 2.0); Value H7_111720 = element(t269992, 3.0); Value d_111721 = get(get(self, NM(103), SITE(177000)), NM(473), SITE(177001)); double x02_111722 = Jmax(0.0, std::floor(((num(X_111717) - 6.0) * num(d_111721)))); double y02_111723 = Jmax(0.0, std::floor(((num(Y_111718) - 6.0) * num(d_111721)))); double w_111724 = ({ double t269993 = (num(get(get(self, NM(1962), SITE(177002)), NM(29), SITE(177003))) - x02_111722); Jmin(t269993, std::ceil((num(add(W9_111719, Value(12.0))) * num(d_111721)))); }); double h4_111725 = ({ double t269994 = (num(get(get(self, NM(1962), SITE(177004)), NM(42), SITE(177005))) - y02_111723); Jmin(t269994, std::ceil((num(add(H7_111720, Value(12.0))) * num(d_111721)))); });
Value c2_111726 = get(self, NM(228), SITE(177006));
if ((!truthy(c2_111726) || ({ Value t269995 = get(c2_111726, NM(267), SITE(177007)); !equal(t269995, get(self, NM(1962), SITE(177008))); }))) {
{
(void)(c2_111726 = ({ const Value t269998 = ({ const Value t269996 = global(NM(5), SITE(177009)); ({ const Value t269997[] = {TX(19)}; invoke(t269996, NM(41), SITE(177010), t269997, uint32_t(1)); }); }); set(self, NM(228), t269998, SITE(177011)); t269998; }));
(void)({ Value t270000 = c2_111726; ({ const Value t269999 = get(self, NM(1962), SITE(177012)); set(t270000, NM(267), t269999, SITE(177013)); t269999; }); });
(void)({ const double t270001 = w_111724; set(c2_111726, NM(29), Value(t270001), SITE(177014)); t270001; });
(void)({ const double t270002 = h4_111725; set(c2_111726, NM(42), Value(t270002), SITE(177015)); t270002; });
(void)({ const Value t270005 = ({ const Value t270003 = c2_111726; ({ const Value t270004[] = {TX(20)}; invoke(t270003, NM(43), SITE(177016), t270004, uint32_t(1)); }); }); ({ const Value t270006[] = {get(self, NM(1962), SITE(177017)), Value(x02_111722), Value(y02_111723), Value(w_111724), Value(h4_111725), Value(0.0), Value(0.0), Value(w_111724), Value(h4_111725)}; invoke(t270005, NM(47), SITE(177018), t270006, uint32_t(9)); }); });
}
}
Value g_111727 = ({ const Value t270007 = c2_111726; ({ const Value t270008[] = {TX(20)}; invoke(t270007, NM(43), SITE(177019), t270008, uint32_t(1)); }); });
(void)({ const Value t270009 = g_111727; ({ const Value t270010[] = {d_111721, Value(0.0), Value(0.0), d_111721, Value((-x02_111722)), Value((-y02_111723))}; invoke(t270009, NM(118), SITE(177020), t270010, uint32_t(6)); }); });
(void)({ const Value t270011 = self; ({ const Value t270012[] = {g_111727, t_111716, X_111717, Y_111718, W9_111719, H7_111720}; invoke(t270011, NM(2185), SITE(177021), t270012, uint32_t(6)); }); });
(void)({ const Value t270015 = ({ const Value t270013 = F6_111715; ({ const Value t270014[] = {get(self, NM(1962), SITE(177022)), c2_111726, Value(x02_111722), Value(y02_111723)}; invoke(t270013, NM(906), SITE(177023), t270014, uint32_t(4)); }); }); set(self, NM(1528), t270015, SITE(177024)); t270015; });
return undefined;
}
// ground 164259
Value w19446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_111790 = ({ const Value t270339 = ({ const Value t270338 = get(self, NM(4186), SITE(177323)); truthy(t270338) ? t270338 : ({ Value t270337 = G.LANDS3_4405; element(t270337, ({ const Value t270336 = get(get(self, NM(3865), SITE(177324)), NM(80), SITE(177325)); !t270336.none() ? t270336 : ({ Value t270333; t270333 = ({ const Value t270335 = ({ const Value t270334 = get(get(self, NM(3865), SITE(177326)), NM(515), SITE(177327)); if (t270334.none()) goto L270332; get(t270334, NM(104), SITE(177328)); }); if (t270335.none()) goto L270332; get(t270335, NM(80), SITE(177329)); }); L270332: t270333; }); })); }); }); truthy(t270339) ? t270339 : TX(3336); });
return ({ const Value t270342 = ({ Value t270341 = G.GROUNDS_5171; element(t270341, ({ const Value t270340 = get(element(G.SITES_4404, q2_111790), NM(724), SITE(177330)); truthy(t270340) ? t270340 : TX(52); })); }); truthy(t270342) ? t270342 : get(G.GROUNDS_5171, NM(1274), SITE(177331)); });
}
// function 164723
Value w19517(const Call& c) { (void)c;     Value v_112197 = c[0]; 
return Value((num(v_112197) * 255.0));
}
// function 164775
Value w19525(const Call& c) { (void)c;     Value a2_112248 = c[0]; Value b_112249 = c[1]; 
return Value(({ Value t271333 = get(a2_112248, NM(171), SITE(178163)); (num(t271333) - num(get(b_112249, NM(171), SITE(178164)))); }));
}
// cross 166791
Value w19697(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t273504 = get(get(self, NM(3865), SITE(180340)), NM(515), SITE(180341)); ({ const Value t273505[] = {get(get(self, NM(1072), SITE(180342)), NM(103), SITE(180343))}; invoke(t273504, NM(661), SITE(180344), t273505, uint32_t(1)); }); });
}
// today 167483
Value w19740(const Call& c) { (void)c;      
Value d_113342 = construct(global(NM(745), SITE(181269)), nullptr, uint32_t(0));
return Value(Jround(((num(d_113342) - num(({ const Value t274562[] = {({ const Value t274563 = d_113342; invoke(t274563, NM(4221), SITE(181270), nullptr, uint32_t(0)); }), Value(0.0), Value(0.0)}; construct(global(NM(745), SITE(181271)), t274562, uint32_t(3)); }))) / 86400000.0)));
}
// outside 167817
Value w19778(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_113412 = ({ const Value t274982 = get(self, NM(515), SITE(181804)); !truthy(t274982) ? t274982 : get(({ const Value t274981[] = {get(self, NM(515), SITE(181805))}; call(G.liveOf_2691, undefined, t274981, uint32_t(1)); }), NM(843), SITE(181806)); });
return ({ const bool t274985 = !!truthy(T6_113412); !t274985 ? Value(t274985) : ({ const Value t274984 = ({ const Value t274983 = get(T6_113412, NM(12), SITE(181807)); truthy(t274983) ? t274983 : Value(less(get(T6_113412, NM(1136), SITE(181808)), Value(0.0), 1)); }); truthy(t274984) ? t274984 : get(T6_113412, NM(1892), SITE(181809)); }); });
}
// cut 167888
Value w19789(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(143), SITE(181892)))) {
(void)({ const Value t275056 = get(self, NM(1093), SITE(181893)); ({ const Value t275057[] = {get(self, NM(143), SITE(181894))}; invoke(t275056, NM(101), SITE(181895), t275057, uint32_t(1)); }); });
}
return undefined;
}
// beside 168311
Value w19819(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_113597 = c[0]; 
return ({ const Value t275831 = ({ const Value t275829 = ({ const Value t275828 = get(f3_113597, NM(62), SITE(182864)); !truthy(t275828) ? t275828 : Value((!truthy(get(f3_113597, NM(137), SITE(182865))) || less(global(NM(9), SITE(182866)), Value(700.0), 0))); }); !truthy(t275829) ? t275829 : get(self, NM(1850), SITE(182867)); }); !truthy(t275831) ? t275831 : Value(equal(get(({ const Value t275830 = get(self, NM(3871), SITE(182868)); invoke(t275830, NM(4213), SITE(182869), nullptr, uint32_t(0)); }), NM(967), SITE(182870)), Value(0.0))); });
}
// function 168799
Value w19881(const Call& c) { (void)c;   const Value L5_113932 = c.fn->held_()[0]; Box* k_113944 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_113945 = c[0]; Value i2_113946 = c[1]; 
if (({ Value t276990 = element(q2_113945, 2.0); less(t276990, element(element(L5_113932, k_113944->v), 2.0), 3); })) {
(void)(k_113944->v = i2_113946);
}
return undefined;
}
// more 169118
Value w19905(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_114032 = get(self, NM(129), SITE(184400));
while (less(get(self, NM(126), SITE(184401)), Value(16.0), 2)) {
{
Value v_114033 = (({ Value t277167 = get(self, NM(124), SITE(184403)); less(t277167, lengthOf(b_114032, SITE(184404)), 0); }) ? element(b_114032, get(self, NM(124), SITE(184402))) : Value(0.0));
if (equal(v_114033, Value(255.0))) {
{
if (equal(element(b_114032, add(get(self, NM(124), SITE(184405)), Value(1.0))), Value(0.0))) {
(void)({ const Value t277168 = self; const Value t277170 = get(t277168, NM(124), SITE(184406)); const Value t277171 = add(t277170, Value(2.0)); set(t277168, NM(124), t277171, SITE(184407)); t277171; });
} else {
(void)(v_114033 = Value(0.0));
}
}
} else {
({ const Value t277172 = self; const Value t277174 = get(t277172, NM(124), SITE(184408)); const double t277175 = (num(t277174) + 1.0); set(t277172, NM(124), Value(t277175), SITE(184409)); t277175; });
}
(void)({ const double t277177 = double(i32(({ double t277176 = double(int32_t(u32(num(get(self, NM(3258), SITE(184410)))) << (u32(8.0) & 31))); double(i32(t277176) | i32(num(v_114033))); })) & i32(16777215.0)); set(self, NM(3258), Value(t277177), SITE(184411)); t277177; });
(void)({ const Value t277178 = self; const Value t277180 = get(t277178, NM(126), SITE(184412)); const Value t277181 = add(t277180, Value(8.0)); set(t277178, NM(126), t277181, SITE(184413)); t277181; });
}
}
return undefined;
}
// near14 171312
Value f20093(Value b_114888, Value g_114889, bool ahead3_114890, Value m3_114881) { 
if (truthy(({ const bool t279840 = !truthy(b_114888); t279840 ? Value(t279840) : get(b_114888, NM(143), SITE(187051)); }))) {
return null;
}
(void)({ const Value t279841 = get(b_114888, NM(91), SITE(187052)); set(g_114889, NM(91), t279841, SITE(187053)); t279841; });
(void)({ const double t279843 = std::fabs(({ Value t279842 = get(b_114888, NM(103), SITE(187054)); (num(t279842) - num(get(m3_114881, NM(103), SITE(187055)))); })); set(g_114889, NM(302), Value(t279843), SITE(187056)); t279843; });
(void)({ const double t279846 = ((!equal(get(b_114888, NM(507), SITE(187062)), null) && !equal(get(m3_114881, NM(507), SITE(187063)), null)) ? std::fabs(({ Value t279844 = get(b_114888, NM(507), SITE(187057)); (num(t279844) - num(get(m3_114881, NM(507), SITE(187058)))); })) : ({ Value t279845 = get(g_114889, NM(302), SITE(187059)); (num(t279845) / Jmax(5.0, num((ahead3_114890 ? get(m3_114881, NM(296), SITE(187060)) : get(b_114888, NM(296), SITE(187061)))))); })); set(g_114889, NM(359), Value(t279846), SITE(187064)); t279846; });
return g_114889;
}
// monthOf 171380
Value w20102(const Call& c) { Globals& G = *now_; (void)c;     Value week2_114921 = c[0]; 
return Value(Jmin(11.0, std::floor(((num(({ const Value t279885[] = {week2_114921}; call(G.yearDay_5680, undefined, t279885, uint32_t(1)); })) - 1.0) / 30.44))));
}
// act 171999
Value w20129(const Call& c) { (void)c;     Value x_114951 = c[0]; Value k_114952 = c[1]; Value D11_114953 = c[2]; 
if (equal(k_114952, TX(4247))) {
{
(void)({ const double t279913 = 1.0; set(get(x_114951, NM(116), SITE(187169)), NM(1899), Value(t279913), SITE(187170)); t279913; });
(void)({ const Value t279914 = D11_114953; ({ const Value t279915[] = {get(x_114951, NM(103), SITE(187171)), Value((-2.0)), TX(3051)}; invoke(t279914, NM(1085), SITE(187172), t279915, uint32_t(3)); }); });
(void)({ const Value t279916 = D11_114953; ({ const Value t279917[] = {get(x_114951, NM(103), SITE(187173)), TX(14975), TX(14976)}; invoke(t279916, NM(1152), SITE(187174), t279917, uint32_t(3)); }); });
}
}
return undefined;
}
// function 172838
Value w20385(const Call& c) { Globals& G = *now_; (void)c;     Value x_115193 = c[0]; 
return ({ const Value t280092 = ({ const Value t280090[] = {x_115193}; call(G.told2_5695, undefined, t280090, uint32_t(1)); }); truthy(t280092) ? t280092 : ({ const Value t280091[] = {x_115193}; call(G.open8_5709, undefined, t280091, uint32_t(1)); }); });
}
// function 173816
Value w20518(const Call& c) { (void)c;     Value h4_115447 = c[0]; 
return ({ const bool t280471 = less(get(h4_115447, NM(126), SITE(187768)), Value(0.0), 1); !t280471 ? Value(t280471) : get(h4_115447, NM(91), SITE(187769)); });
}
// function 174093
Value w20563(const Call& c) { Globals& G = *now_; (void)c;     Value q2_115507 = c[0]; 
return ({ const Value t280615 = ({ const Value t280614[] = {q2_115507}; call(G.q4_5903, undefined, t280614, uint32_t(1)); }); !truthy(t280615) ? t280615 : get(q2_115507, NM(174), SITE(187870)); });
}
// text 174279
Value w20635(const Call& c) { (void)c;      
return TX(15988);
}
// title 174283
Value w20649(const Call& c) { (void)c;      
return TX(15995);
}
// function 174821
Value w20727(const Call& c) { (void)c;     Value c2_115790 = c[0]; 
return Value(!truthy(get(c2_115790, NM(2337), SITE(188509))));
}
// sit 174860
Value w20735(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115806 = c[0]; Value yes_115807 = c[1]; 
(void)({ const Value t281540[] = {s2_115806}; call(G.free2_5926, undefined, t281540, uint32_t(1)); });
Value q2_115808 = get(s2_115806, NM(244), SITE(188543));
(void)({ const Value t281541[] = {q2_115808, TX(3296)}; call(G.need2_5925, undefined, t281541, uint32_t(2)); });
(void)(yes_115807 = Value(num(yes_115807)));
if (equal(({ Value t281543; t281543 = ({ const Value t281545 = ({ Value t281544 = G.SITS4_5918; element(t281544, get(q2_115808, NM(152), SITE(188544))); }); if (t281545.none()) goto L281542; get(t281545, NM(670), SITE(188545)); }); L281542: t281543; }), Value(2.0))) {
{
(void)({ const Value t281546[] = {({ const bool t281550 = !truthy(yes_115807); t281550 ? Value(t281550) : ({ const Value t281548 = ({ Value t281547 = G.SITS4_5918; element(t281547, get(q2_115808, NM(152), SITE(188546))); }); ({ const Value t281549[] = {s2_115806}; invoke(t281548, NM(1336), SITE(188547), t281549, uint32_t(1)); }); }); }), (equal(get(q2_115808, NM(152), SITE(188548)), TX(3045)) ? TX(16117) : TX(16118))}; call(G.need2_5925, undefined, t281546, uint32_t(2)); });
(void)({ const Value t281551 = null; set(s2_115806, NM(244), t281551, SITE(188549)); t281551; });
(void)({ const Value t281552 = G.W8_6004; ({ const Value t281553[] = {s2_115806, q2_115808, yes_115807}; invoke(t281552, NM(2137), SITE(188550), t281553, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t281554[] = {({ const Value t281561 = ({ const bool t281557 = !truthy(yes_115807); t281557 ? Value(t281557) : ({ const Value t281555 = listed({TX(1074), TX(16119), TX(16120)}); ({ const Value t281556[] = {get(q2_115808, NM(152), SITE(188551))}; invoke(t281555, NM(443), SITE(188552), t281556, uint32_t(1)); }); }); }); truthy(t281561) ? t281561 : ({ const Value t281559 = ({ Value t281558 = G.SITS4_5918; element(t281558, get(q2_115808, NM(152), SITE(188553))); }); ({ const Value t281560[] = {s2_115806}; invoke(t281559, NM(1336), SITE(188554), t281560, uint32_t(1)); }); }); }), TX(16121)}; call(G.need2_5925, undefined, t281554, uint32_t(2)); });
(void)({ const Value t281562 = null; set(s2_115806, NM(244), t281562, SITE(188555)); t281562; });
Value r4_115809 = ({ const Value t281564 = get(q2_115808, NM(80), SITE(188556)); !truthy(t281564) ? t281564 : ({ Value t281563 = G.RIVALS_5802; element(t281563, get(q2_115808, NM(80), SITE(188557))); }); }); Value m3_115810 = ({ const Value t281566 = get(q2_115808, NM(80), SITE(188558)); !truthy(t281566) ? t281566 : ({ Value t281565 = get(s2_115806, NM(2181), SITE(188559)); element(t281565, get(q2_115808, NM(80), SITE(188560))); }); });
if (equal(get(q2_115808, NM(152), SITE(188561)), TX(16122))) {
{
if (truthy(yes_115807)) {
{
Value c2_115811 = ({ const Value t281569 = ({ const Value t281567 = get(s2_115806, NM(1516), SITE(188562)); ({ const Value t281568[] = {Value(function(w20736, "", 1, {}, 2))}; invoke(t281567, NM(208), SITE(188563), t281568, uint32_t(1)); }); }); truthy(t281569) ? t281569 : element(get(s2_115806, NM(1516), SITE(188564)), 0.0); });
if (truthy(c2_115811)) {
(void)({ Value t281571 = get(c2_115811, NM(1845), SITE(188567)); ({ const double t281570 = Jmax(5.0, (num(get(get(c2_115811, NM(1845), SITE(188565)), NM(12), SITE(188566))) - 10.0)); set(t281571, NM(12), Value(t281570), SITE(188568)); t281570; }); });
}
(void)({ const bool t281572 = true; set(m3_115810, NM(2300), Value(t281572), SITE(188569)); t281572; });
(void)({ const Value t281573[] = {s2_115806, glue({TX(16123), get(r4_115809, NM(126), SITE(188570)), TX(16124), ({ const Value t281574[] = {({ const Value t281575[] = {r4_115809}; call(G.he_5810, undefined, t281575, uint32_t(1)); })}; call(G.cap3_5812, undefined, t281574, uint32_t(1)); }), TX(16125)})}; call(G.note_5815, undefined, t281573, uint32_t(2)); });
}
} else {
{
({ const Value t281576 = m3_115810; const Value t281578 = get(t281576, NM(2297), SITE(188571)); const double t281579 = (num(t281578) + 1.0); set(t281576, NM(2297), Value(t281579), SITE(188572)); t281579; });
(void)({ const Value t281580[] = {s2_115806, glue({get(r4_115809, NM(126), SITE(188573)), TX(16126)})}; call(G.note_5815, undefined, t281580, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t281581 = equal(get(q2_115808, NM(152), SITE(188574)), TX(1074)); !t281581 ? Value(t281581) : yes_115807; }))) {
{
(void)({ const Value t281582[] = {s2_115806, Value(2.0)}; call(G.known3_5819, undefined, t281582, uint32_t(2)); });
Value c2_115813 = element(get(s2_115806, NM(1516), SITE(188575)), 0.0);
if (truthy(({ const Value t281583 = c2_115813; !truthy(t281583) ? t281583 : lengthOf(get(c2_115813, NM(2104), SITE(188576)), SITE(188577)); }))) {
(void)({ Value t281593 = get(s2_115806, NM(555), SITE(188585)); Value t281594 = get(c2_115813, NM(532), SITE(188586)); ({ const Value t281592 = ({ const Value t281584 = global(NM(14), SITE(188578)); ({ Arr* t281585 = array(3); t281585->push(({ const Value t281587 = ({ Value t281586 = get(s2_115806, NM(555), SITE(188579)); element(t281586, get(c2_115813, NM(532), SITE(188580))); }); !t281587.none() ? t281587 : Value(99.0); })); spread(t281585, ({ const Value t281590 = ({ const Value t281588 = get(c2_115813, NM(2104), SITE(188581)); ({ const Value t281589[] = {Value(function(w20737, "", 1, {}, 2))}; invoke(t281588, NM(70), SITE(188582), t281589, uint32_t(1)); }); }); ({ const Value t281591[] = {Value(function(w20738, "", 1, {}, 2))}; invoke(t281590, NM(16), SITE(188583), t281591, uint32_t(1)); }); })); t281585->push(Value(99.0)); const Value t281585r = invoke(t281584, NM(134), SITE(188584), t281585->a, uint32_t(t281585->n)); keep(t281585); t281585r; }); }); put(t281593, t281594, t281592); t281592; }); });
}
(void)({ const Value t281595[] = {s2_115806, ({ const Value t281596[] = {s2_115806, TX(16127), ({ Arr* t281597 = array(3); t281597->push(TX(16128)); t281597->push(TX(16129)); spread(t281597, (truthy(({ Value t281599; t281599 = lengthOf(({ const Value t281600 = c2_115813; if (t281600.none()) goto L281598; get(t281600, NM(2104), SITE(188587)); }), SITE(188588)); L281598: t281599; })) ? listed({TX(16130)}) : Value(array()))); Value{t281597}; })}; call(G.say3_5747, undefined, t281596, uint32_t(3)); })}; call(G.note_5815, undefined, t281595, uint32_t(2)); });
}
}
if (truthy(({ const bool t281601 = equal(get(q2_115808, NM(152), SITE(188589)), TX(16119)); !t281601 ? Value(t281601) : yes_115807; }))) {
{
(void)({ const Value t281602[] = {Value(!truthy(get(s2_115806, NM(2285), SITE(188590)))), TX(3618)}; call(G.need2_5925, undefined, t281602, uint32_t(2)); });
(void)({ const bool t281603 = true; set(s2_115806, NM(2285), Value(t281603), SITE(188591)); t281603; });
(void)f5774(s2_115806, Value(180.0), TX(3916));
(void)({ const Value t281604[] = {s2_115806, Value(3.0)}; call(G.known3_5819, undefined, t281604, uint32_t(2)); });
if ((Jmod(num(get(s2_115806, NM(2136), SITE(188592))), 2.0) == 0.0)) {
for (Walk t281605(({ const Value t281606 = global(NM(50), SITE(188593)); ({ const Value t281607[] = {G.CLASSES_5785}; invoke(t281606, NM(112), SITE(188594), t281607, uint32_t(1)); }); })); t281605.next();) { Value c2_115816 = t281605.now();
(void)f5793(s2_115806, c2_115816);
}
}
(void)({ const Value t281608[] = {s2_115806, TX(16131)}; call(G.note_5815, undefined, t281608, uint32_t(2)); });
}
}
if (equal(get(q2_115808, NM(152), SITE(188595)), TX(16120))) {
{
if (truthy(yes_115807)) {
{
(void)f5774(s2_115806, Value(250.0), TX(3051));
(void)({ Value t281611 = get(s2_115806, NM(2158), SITE(188596)); ({ const Value t281610 = ({ const Value t281609[] = {s2_115806}; call(G.stamp2_5852, undefined, t281609, uint32_t(1)); }); set(t281611, NM(2357), t281610, SITE(188597)); t281610; }); });
if (truthy(({ const Value t281612[] = {s2_115806, Value(0.25)}; call(G.hit_5745, undefined, t281612, uint32_t(2)); }))) {
{
(void)({ const Value t281613[] = {s2_115806, Value((-15.0))}; call(G.known3_5819, undefined, t281613, uint32_t(2)); });
(void)({ const Value t281615 = add(({ const Value t281614[] = {s2_115806}; call(G.stamp2_5852, undefined, t281614, uint32_t(1)); }), Value(8.0)); set(s2_115806, NM(2292), t281615, SITE(188598)); t281615; });
(void)({ const Value t281616[] = {s2_115806, TX(16132), TX(3031)}; call(G.note_5815, undefined, t281616, uint32_t(3)); });
}
} else {
(void)({ const Value t281617[] = {s2_115806, TX(16133)}; call(G.note_5815, undefined, t281617, uint32_t(2)); });
}
}
} else {
{
(void)({ const double t281618 = Jmax(0.0, (num(get(m3_115810, NM(2297), SITE(188599))) - 1.0)); set(m3_115810, NM(2297), Value(t281618), SITE(188600)); t281618; });
(void)({ const Value t281619[] = {s2_115806, Value(1.0)}; call(G.known3_5819, undefined, t281619, uint32_t(2)); });
(void)({ const Value t281620[] = {s2_115806, TX(16134)}; call(G.note_5815, undefined, t281620, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t281621 = equal(get(q2_115808, NM(152), SITE(188601)), TX(3344)); !t281621 ? Value(t281621) : yes_115807; }))) {
{
Value c2_115817 = ({ const Value t281622 = get(s2_115806, NM(1516), SITE(188602)); ({ const Value t281623[] = {Value(function(w20739, "", 1, {s2_115806}, 2))}; invoke(t281622, NM(208), SITE(188603), t281623, uint32_t(1)); }); }); Value v_115818 = ({ const Value t281624[] = {Value(f5778(c2_115817))}; call(G.round52_5739, undefined, t281624, uint32_t(1)); });
(void)f5774(s2_115806, v_115818, TX(3573));
(void)({ const Value t281627 = ({ const Value t281625 = get(s2_115806, NM(1516), SITE(188604)); ({ const Value t281626[] = {Value(function(w20740, "", 1, {c2_115817}, 2))}; invoke(t281625, NM(70), SITE(188605), t281626, uint32_t(1)); }); }); set(s2_115806, NM(1516), t281627, SITE(188606)); t281627; });
(void)({ const Value t281630 = ({ const Value t281628 = get(s2_115806, NM(2166), SITE(188607)); ({ const Value t281629[] = {Value(function(w20741, "", 1, {c2_115817}, 2))}; invoke(t281628, NM(70), SITE(188608), t281629, uint32_t(1)); }); }); set(s2_115806, NM(2166), t281630, SITE(188609)); t281630; });
(void)({ const Value t281631[] = {s2_115806, glue({TX(3213), ({ const Value t281632[] = {get(c2_115817, NM(532), SITE(188610))}; call(G.the_5759, undefined, t281632, uint32_t(1)); }), TX(16135), ({ const Value t281633[] = {v_115818}; call(G.money_5738, undefined, t281633, uint32_t(1)); }), TX(16136), ({ const Value t281634[] = {get(c2_115817, NM(532), SITE(188611)), TX(1781), TX(1565)}; call(G.by2_5766, undefined, t281634, uint32_t(3)); }), TX(16137)})}; call(G.note_5815, undefined, t281631, uint32_t(2)); });
}
}
if (truthy(({ const bool t281635 = equal(get(q2_115808, NM(152), SITE(188612)), TX(178)); !t281635 ? Value(t281635) : yes_115807; }))) {
{
(void)({ const Value t281636[] = {s2_115806, Value(120.0)}; call(G.cash_5928, undefined, t281636, uint32_t(2)); });
(void)f5774(s2_115806, Value((-120.0)), TX(3051));
Value c2_115822 = element(get(s2_115806, NM(1516), SITE(188613)), 0.0);
if (truthy(({ const Value t281637[] = {s2_115806, Value(0.55)}; call(G.hit_5745, undefined, t281637, uint32_t(2)); }))) {
{
Value kind3_115823 = ({ const Value t281638[] = {s2_115806, ({ const Value t281639[] = {get(c2_115822, NM(532), SITE(188614))}; call(G.kindsFor_5770, undefined, t281639, uint32_t(1)); })}; call(G.pick4_5743, undefined, t281638, uint32_t(2)); });
(void)({ const Value t281644 = ({ const Value t281642 = ({ Arr* t281640 = array(2); spread(t281640, get(c2_115822, NM(1090), SITE(188615))); t281640->push(made(SHAPE(912), {kind3_115823, Value(Jround(num(({ const Value t281641[] = {s2_115806, Value(45.0), Value(90.0)}; call(G.between5_5744, undefined, t281641, uint32_t(3)); }))))})); Value{t281640}; }); ({ const Value t281643[] = {Value((-2.0))}; invoke(t281642, NM(74), SITE(188616), t281643, uint32_t(1)); }); }); set(c2_115822, NM(1090), t281644, SITE(188617)); t281644; });
(void)({ const Value t281645[] = {s2_115806, glue({TX(16138), ({ const Value t281646 = get(element(G.TYRES2_5768, kind3_115823), NM(91), SITE(188618)); invoke(t281646, NM(2208), SITE(188619), nullptr, uint32_t(0)); }), TX(16139)}), TX(3062)}; call(G.note_5815, undefined, t281645, uint32_t(3)); });
}
} else {
(void)({ const Value t281647[] = {s2_115806, TX(16140)}; call(G.note_5815, undefined, t281647, uint32_t(2)); });
}
}
}
if (equal(get(q2_115808, NM(152), SITE(188620)), TX(1402))) {
{
if (truthy(({ const Value t281648 = yes_115807; !truthy(t281648) ? t281648 : get(s2_115806, NM(2188), SITE(188621)); }))) {
{
(void)({ const Value t281649[] = {s2_115806}; call(G.evening_5927, undefined, t281649, uint32_t(1)); });
(void)({ const Value t281651 = ({ const Value t281650[] = {add(get(s2_115806, NM(260), SITE(188622)), Value(4.0)), Value(0.0), Value(95.0)}; call(G.clamp42_5734, undefined, t281650, uint32_t(3)); }); set(s2_115806, NM(260), t281651, SITE(188623)); t281651; });
(void)({ const bool t281652 = true; set(m3_115810, NM(2300), Value(t281652), SITE(188624)); t281652; });
(void)({ const Value t281653[] = {s2_115806, TX(16141)}; call(G.note_5815, undefined, t281653, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t281654 = equal(get(q2_115808, NM(152), SITE(188625)), TX(4925)); !t281654 ? Value(t281654) : yes_115807; }))) {
{
Value c2_115824 = ({ const Value t281657 = ({ const Value t281655 = get(s2_115806, NM(1516), SITE(188626)); ({ const Value t281656[] = {Value(function(w20742, "", 1, {s2_115806}, 2))}; invoke(t281655, NM(208), SITE(188627), t281656, uint32_t(1)); }); }); truthy(t281657) ? t281657 : element(get(s2_115806, NM(1516), SITE(188628)), 0.0); });
(void)f5774(s2_115806, Value(400.0), TX(3051));
(void)({ Value t281659 = get(c2_115824, NM(1845), SITE(188631)); ({ const double t281658 = Jmax(5.0, (num(get(get(c2_115824, NM(1845), SITE(188629)), NM(12), SITE(188630))) - 25.0)); set(t281659, NM(12), Value(t281658), SITE(188632)); t281658; }); });
(void)({ const double t281660 = Jmax(8.0, (num(get(c2_115824, NM(2152), SITE(188633))) - 14.0)); set(c2_115824, NM(2152), Value(t281660), SITE(188634)); t281660; });
(void)({ const Value t281661[] = {s2_115806, TX(16142)}; call(G.note_5815, undefined, t281661, uint32_t(2)); });
}
}
if (truthy(({ const bool t281662 = equal(get(q2_115808, NM(152), SITE(188635)), TX(13598)); !t281662 ? Value(t281662) : yes_115807; }))) {
{
(void)({ const Value t281663[] = {s2_115806}; call(G.evening_5927, undefined, t281663, uint32_t(1)); });
for (Walk t281664(({ const Value t281665 = global(NM(50), SITE(188636)); ({ const Value t281666[] = {G.RIVALS_5802}; invoke(t281665, NM(112), SITE(188637), t281666, uint32_t(1)); }); })); t281664.next();) { Value id_115826 = t281664.now();
{
Value p_115827 = element(G.RIVALS_5802, id_115826);
(void)({ Value t281671 = element(get(s2_115806, NM(2181), SITE(188641)), id_115826); ({ const Value t281670 = ({ const Value t281667[] = {Value(({ Value t281669 = element(get(({ Value t281668 = G.T5_5754; element(t281668, get(p_115827, NM(532), SITE(188638))); }), NM(2022), SITE(188639)), 0.0); (num(t281669) * num(get(p_115827, NM(442), SITE(188640)))); }))}; call(G.r2_5735, undefined, t281667, uint32_t(1)); }); set(t281671, NM(446), t281670, SITE(188642)); t281670; }); });
}
}
(void)({ const Value t281672[] = {s2_115806, TX(16143)}; call(G.note_5815, undefined, t281672, uint32_t(2)); });
}
}
if (equal(get(q2_115808, NM(152), SITE(188643)), TX(16144))) {
{
if (truthy(yes_115807)) {
{
(void)({ const Value t281673[] = {s2_115806}; call(G.evening_5927, undefined, t281673, uint32_t(1)); });
(void)({ const bool t281674 = true; set(m3_115810, NM(2300), Value(t281674), SITE(188644)); t281674; });
(void)({ const double t281675 = Jmax(0.0, (num(get(m3_115810, NM(2297), SITE(188645))) - 1.0)); set(m3_115810, NM(2297), Value(t281675), SITE(188646)); t281675; });
(void)({ const Value t281676[] = {s2_115806, glue({TX(16145), get(r4_115809, NM(126), SITE(188647)), TX(3039), ({ const Value t281677[] = {({ const Value t281678[] = {r4_115809}; call(G.he_5810, undefined, t281678, uint32_t(1)); })}; call(G.cap3_5812, undefined, t281677, uint32_t(1)); }), TX(16146)})}; call(G.note_5815, undefined, t281676, uint32_t(2)); });
}
} else {
{
({ const Value t281679 = m3_115810; const Value t281681 = get(t281679, NM(2297), SITE(188648)); const double t281682 = (num(t281681) + 1.0); set(t281679, NM(2297), Value(t281682), SITE(188649)); t281682; });
(void)({ const Value t281683[] = {s2_115806, glue({get(r4_115809, NM(126), SITE(188650)), TX(16147)})}; call(G.note_5815, undefined, t281683, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t281684 = equal(get(q2_115808, NM(152), SITE(188651)), TX(768)); !t281684 ? Value(t281684) : yes_115807; }))) {
{
(void)({ const Value t281685[] = {s2_115806}; call(G.evening_5927, undefined, t281685, uint32_t(1)); });
(void)({ const Value t281686[] = {s2_115806, Value(2.5)}; call(G.known3_5819, undefined, t281686, uint32_t(2)); });
(void)({ const Value t281687[] = {s2_115806, ({ const Value t281688[] = {s2_115806, TX(768), listed({TX(16148), TX(16149)})}; call(G.say3_5747, undefined, t281688, uint32_t(3)); })}; call(G.note_5815, undefined, t281687, uint32_t(2)); });
}
}
if (truthy(({ const bool t281689 = equal(get(q2_115808, NM(152), SITE(188652)), TX(5977)); !t281689 ? Value(t281689) : yes_115807; }))) {
{
Value c2_115828 = ({ const Value t281690 = get(s2_115806, NM(1516), SITE(188653)); ({ const Value t281691[] = {Value(function(w20743, "", 1, {s2_115806}, 2))}; invoke(t281690, NM(208), SITE(188654), t281691, uint32_t(1)); }); });
if (truthy(({ const Value t281692[] = {s2_115806, Value(0.25)}; call(G.hit_5745, undefined, t281692, uint32_t(2)); }))) {
{
(void)({ const double t281693 = Jmax(6.0, (num(get(c2_115828, NM(2001), SITE(188655))) - 9.0)); set(c2_115828, NM(2001), Value(t281693), SITE(188656)); t281693; });
(void)({ const Value t281694[] = {s2_115806, TX(16150), TX(3031)}; call(G.note_5815, undefined, t281694, uint32_t(3)); });
}
} else {
{
(void)({ const double t281695 = 0.8; set(c2_115828, NM(2153), Value(t281695), SITE(188657)); t281695; });
(void)({ const Value t281696[] = {s2_115806, TX(16151)}; call(G.note_5815, undefined, t281696, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_115808, NM(152), SITE(188658)), TX(969))) {
{
if (truthy(yes_115807)) {
{
(void)({ const Value t281697[] = {s2_115806, Value(60.0)}; call(G.cash_5928, undefined, t281697, uint32_t(2)); });
(void)f5774(s2_115806, Value((-60.0)), TX(3051));
(void)({ Value t281700 = get(s2_115806, NM(2158), SITE(188659)); ({ const Value t281699 = ({ const Value t281698[] = {s2_115806}; call(G.stamp2_5852, undefined, t281698, uint32_t(1)); }); set(t281700, NM(2327), t281699, SITE(188660)); t281699; }); });
(void)({ const Value t281701[] = {s2_115806, TX(16152), TX(3062)}; call(G.note_5815, undefined, t281701, uint32_t(3)); });
}
} else {
{
(void)({ const double t281702 = 0.0; set(get(s2_115806, NM(2158), SITE(188661)), NM(2327), Value(t281702), SITE(188662)); t281702; });
(void)({ const Value t281703[] = {s2_115806, TX(16153)}; call(G.note_5815, undefined, t281703, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t281704 = equal(get(q2_115808, NM(152), SITE(188663)), TX(771)); !t281704 ? Value(t281704) : yes_115807; }))) {
{
(void)({ const Value t281705[] = {s2_115806}; call(G.evening_5927, undefined, t281705, uint32_t(1)); });
(void)f5774(s2_115806, Value(170.0), TX(3051));
Value c2_115830 = ({ const Value t281706 = get(s2_115806, NM(1516), SITE(188664)); ({ const Value t281707[] = {Value(function(w20744, "", 1, {s2_115806}, 2))}; invoke(t281706, NM(208), SITE(188665), t281707, uint32_t(1)); }); });
(void)({ Value t281709 = get(c2_115830, NM(1845), SITE(188668)); ({ const double t281708 = Jmax(5.0, (num(get(get(c2_115830, NM(1845), SITE(188666)), NM(12), SITE(188667))) - 6.0)); set(t281709, NM(12), Value(t281708), SITE(188669)); t281708; }); });
if (truthy(get(c2_115830, NM(2164), SITE(188670)))) {
(void)({ const Value t281710 = c2_115830; const Value t281712 = get(t281710, NM(2164), SITE(188671)); const Value t281713 = add(t281712, Value(600.0)); set(t281710, NM(2164), t281713, SITE(188672)); t281713; });
}
(void)({ const bool t281714 = true; set(m3_115810, NM(2300), Value(t281714), SITE(188673)); t281714; });
(void)({ const Value t281715[] = {s2_115806, TX(16154)}; call(G.note_5815, undefined, t281715, uint32_t(2)); });
}
}
if (equal(get(q2_115808, NM(152), SITE(188674)), TX(1104))) {
{
if (truthy(yes_115807)) {
{
(void)({ const Value t281716[] = {s2_115806, Value(90.0)}; call(G.cash_5928, undefined, t281716, uint32_t(2)); });
(void)f5774(s2_115806, Value((-90.0)), TX(3051));
(void)({ const double t281717 = 1.0; set(get(s2_115806, NM(2158), SITE(188675)), NM(1193), Value(t281717), SITE(188676)); t281717; });
(void)({ const Value t281718[] = {s2_115806, TX(16155)}; call(G.note_5815, undefined, t281718, uint32_t(2)); });
}
} else {
if (truthy(({ const Value t281719[] = {s2_115806, Value(0.3)}; call(G.hit_5745, undefined, t281719, uint32_t(2)); }))) {
{
double v_115832 = Jmin(260.0, Jmax(0.0, num(get(s2_115806, NM(2121), SITE(188677)))));
(void)f5774(s2_115806, Value((-v_115832)), TX(3051));
(void)({ const Value t281720[] = {s2_115806, glue({TX(16156), ({ const Value t281721[] = {Value(v_115832)}; call(G.money_5738, undefined, t281721, uint32_t(1)); }), TX(16157)}), TX(3031)}; call(G.note_5815, undefined, t281720, uint32_t(3)); });
}
} else {
(void)({ const Value t281722[] = {s2_115806, TX(16158)}; call(G.note_5815, undefined, t281722, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_115808, NM(152), SITE(188678)), TX(5077))) {
{
Value c2_115833 = ({ const Value t281723 = get(s2_115806, NM(1516), SITE(188679)); ({ const Value t281724[] = {Value(function(w20745, "", 1, {s2_115806}, 2))}; invoke(t281723, NM(208), SITE(188680), t281724, uint32_t(1)); }); });
if (truthy(({ const Value t281725 = yes_115807; !truthy(t281725) ? t281725 : c2_115833; }))) {
{
for (Walk t281726(get(c2_115833, NM(2147), SITE(188681))); t281726.next();) { Value x_115836 = t281726.now();
(void)({ const bool t281728 = ({ const bool t281727 = true; set(x_115836, NM(2131), Value(t281727), SITE(188682)); t281727; }); set(x_115836, NM(833), Value(t281728), SITE(188683)); t281728; });
}
if (truthy(({ const Value t281729[] = {s2_115806, Value(0.16)}; call(G.hit_5745, undefined, t281729, uint32_t(2)); }))) {
{
(void)({ const double t281730 = Jmax(40.0, (num(get(c2_115833, NM(6), SITE(188684))) - 12.0)); set(c2_115833, NM(6), Value(t281730), SITE(188685)); t281730; });
(void)({ const Value t281731[] = {s2_115806, glue({TX(16159), ({ const Value t281732[] = {get(c2_115833, NM(532), SITE(188686))}; call(G.the_5759, undefined, t281732, uint32_t(1)); }), TX(16160)}), TX(3031)}; call(G.note_5815, undefined, t281731, uint32_t(3)); });
}
} else {
(void)({ const Value t281733[] = {s2_115806, glue({TX(16159), ({ const Value t281734[] = {get(c2_115833, NM(532), SITE(188687))}; call(G.the_5759, undefined, t281734, uint32_t(1)); }), TX(16161), ({ const Value t281735[] = {get(c2_115833, NM(532), SITE(188688)), TX(2613), TX(1296)}; call(G.by2_5766, undefined, t281735, uint32_t(3)); }), TX(16162)})}; call(G.note_5815, undefined, t281733, uint32_t(2)); });
}
}
} else {
(void)({ const Value t281736[] = {s2_115806, glue({TX(16163), ({ const Value t281737[] = {({ Value t281739; t281739 = ({ const Value t281740 = c2_115833; if (t281740.none()) goto L281738; get(t281740, NM(532), SITE(188689)); }); L281738: t281739; }), TX(16164), TX(16165)}; call(G.by2_5766, undefined, t281737, uint32_t(3)); }), TX(16166)})}; call(G.note_5815, undefined, t281736, uint32_t(2)); });
}
}
}
if (truthy(({ const bool t281741 = equal(get(q2_115808, NM(152), SITE(188690)), TX(3370)); !t281741 ? Value(t281741) : yes_115807; }))) {
{
(void)({ const Value t281742 = get(s2_115806, NM(2166), SITE(188691)); ({ const Value t281743[] = {get(q2_115808, NM(127), SITE(188692))}; invoke(t281742, NM(2), SITE(188693), t281743, uint32_t(1)); }); });
(void)({ const Value t281744[] = {s2_115806, glue({TX(16167), get(r4_115809, NM(126), SITE(188694)), TX(16168), ({ const Value t281745[] = {get(get(q2_115808, NM(127), SITE(188695)), NM(2319), SITE(188696))}; call(G.money_5738, undefined, t281745, uint32_t(1)); }), TX(16169)})}; call(G.note_5815, undefined, t281744, uint32_t(2)); });
}
}
if (truthy(({ const bool t281746 = equal(get(q2_115808, NM(152), SITE(188697)), TX(3372)); !t281746 ? Value(t281746) : yes_115807; }))) {
(void)({ const Value t281750 = ({ const Value t281748 = ({ Arr* t281747 = array(2); spread(t281747, get(s2_115806, NM(670), SITE(188698))); t281747->push(get(q2_115808, NM(580), SITE(188699))); Value{t281747}; }); ({ const Value t281749[] = {Value((-2.0))}; invoke(t281748, NM(74), SITE(188700), t281749, uint32_t(1)); }); }); set(s2_115806, NM(670), t281750, SITE(188701)); t281750; });
}
if (truthy(({ const bool t281751 = equal(get(q2_115808, NM(152), SITE(188702)), TX(3375)); !t281751 ? Value(t281751) : yes_115807; }))) {
{
(void)({ const Value t281752 = get(s2_115806, NM(1318), SITE(188703)); ({ const Value t281753[] = {get(q2_115808, NM(117), SITE(188704))}; invoke(t281752, NM(2), SITE(188705), t281753, uint32_t(1)); }); });
(void)({ const Value t281754[] = {s2_115806, glue({TX(16170), ({ const Value t281755[] = {get(get(get(q2_115808, NM(117), SITE(188706)), NM(1146), SITE(188707)), NM(532), SITE(188708))}; call(G.a_5767, undefined, t281755, uint32_t(1)); }), TX(3039), ({ const Value t281756[] = {get(get(q2_115808, NM(117), SITE(188709)), NM(751), SITE(188710))}; call(G.money_5738, undefined, t281756, uint32_t(1)); }), TX(2884)})}; call(G.note_5815, undefined, t281754, uint32_t(2)); });
}
}
if (equal(get(q2_115808, NM(152), SITE(188711)), TX(3377))) {
(void)({ Value t281758 = get(s2_115806, NM(2158), SITE(188712)); ({ const double t281757 = 1.0; put(t281758, add(TX(777), get(s2_115806, NM(652), SITE(188713))), Value(t281757)); t281757; }); });
}
if (truthy(({ const bool t281759 = equal(get(q2_115808, NM(152), SITE(188714)), TX(3377)); !t281759 ? Value(t281759) : yes_115807; }))) {
{
(void)({ const Value t281760[] = {s2_115806, Value(1.0)}; call(G.known3_5819, undefined, t281760, uint32_t(2)); });
(void)({ const Value t281761[] = {s2_115806, TX(16171)}; call(G.note_5815, undefined, t281761, uint32_t(2)); });
}
}
if (truthy(({ const bool t281762 = equal(get(q2_115808, NM(152), SITE(188715)), TX(3371)); !t281762 ? Value(t281762) : yes_115807; }))) {
{
(void)({ const Value t281763[] = {s2_115806, Value(5.0)}; call(G.cash_5928, undefined, t281763, uint32_t(2)); });
(void)f5774(s2_115806, Value((-5.0)), TX(3051));
(void)({ const Value t281767 = ({ const Value t281764[] = {Value(({ Value t281766 = element(get(({ Value t281765 = G.T5_5754; element(t281765, get(r4_115809, NM(532), SITE(188716))); }), NM(2022), SITE(188717)), 0.0); (num(t281766) * num(get(r4_115809, NM(442), SITE(188718)))); }))}; call(G.r2_5735, undefined, t281764, uint32_t(1)); }); set(m3_115810, NM(446), t281767, SITE(188719)); t281767; });
(void)({ const Value t281768[] = {s2_115806, glue({TX(16172), get(r4_115809, NM(126), SITE(188720)), TX(16173), ({ const Value t281769[] = {get(m3_115810, NM(446), SITE(188721))}; call(G.sec5_5740, undefined, t281769, uint32_t(1)); }), TX(16174), ({ const Value t281770[] = {r4_115809}; call(G.he_5810, undefined, t281770, uint32_t(1)); }), TX(16175)})}; call(G.note_5815, undefined, t281768, uint32_t(2)); });
}
}
if (truthy(({ const bool t281771 = equal(get(q2_115808, NM(152), SITE(188722)), TX(3376)); !t281771 ? Value(t281771) : yes_115807; }))) {
{
(void)({ const Value t281773 = ({ const Value t281772[] = {add(get(s2_115806, NM(260), SITE(188723)), Value(3.0)), Value(0.0), Value(95.0)}; call(G.clamp42_5734, undefined, t281772, uint32_t(3)); }); set(s2_115806, NM(260), t281773, SITE(188724)); t281773; });
(void)({ const Value t281774[] = {s2_115806, Value(1.5)}; call(G.known3_5819, undefined, t281774, uint32_t(2)); });
(void)({ const Value t281775[] = {s2_115806, TX(16176)}; call(G.note_5815, undefined, t281775, uint32_t(2)); });
}
}
if (truthy(({ const bool t281776 = equal(get(q2_115808, NM(152), SITE(188725)), TX(3071)); !t281776 ? Value(t281776) : yes_115807; }))) {
{
(void)({ const Value t281777[] = {s2_115806, Value(400.0)}; call(G.cash_5928, undefined, t281777, uint32_t(2)); });
(void)f5774(s2_115806, Value((-400.0)), TX(3051));
(void)({ Value t281780 = get(s2_115806, NM(2158), SITE(188726)); ({ const Value t281779 = add(({ const Value t281778[] = {s2_115806}; call(G.stamp2_5852, undefined, t281778, uint32_t(1)); }), Value(4.0)); set(t281780, NM(2335), t281779, SITE(188727)); t281779; }); });
}
}
if (equal(get(q2_115808, NM(152), SITE(188728)), TX(4933))) {
{
if (truthy(yes_115807)) {
{
Value c2_115837 = ({ const Value t281785 = ({ const Value t281781 = get(s2_115806, NM(1516), SITE(188729)); ({ const Value t281782[] = {Value(function(w20747, "", 1, {s2_115806}, 2))}; invoke(t281781, NM(208), SITE(188730), t281782, uint32_t(1)); }); }); truthy(t281785) ? t281785 : ({ const Value t281783 = get(s2_115806, NM(1516), SITE(188731)); ({ const Value t281784[] = {Value(function(w20749, "", 1, {s2_115806}, 2))}; invoke(t281783, NM(208), SITE(188732), t281784, uint32_t(1)); }); }); });
if (truthy(({ const Value t281786 = c2_115837; !truthy(t281786) ? t281786 : get(s2_115806, NM(2188), SITE(188733)); }))) {
(void)({ const Value t281787 = G.A2_5929; ({ const Value t281788[] = {s2_115806, get(c2_115837, NM(80), SITE(188734))}; invoke(t281787, NM(256), SITE(188735), t281788, uint32_t(2)); }); });
}
(void)({ const double t281789 = Jmax(0.0, (num(get(m3_115810, NM(2297), SITE(188736))) - 1.0)); set(m3_115810, NM(2297), Value(t281789), SITE(188737)); t281789; });
}
}
}
}
return undefined;
}
// function 175013
Value w20745(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115806 = c.fn->held_()[0];  Value c3_115834 = c[0]; 
return ({ const Value t281806 = ({ const Value t281803[] = {s2_115806, c3_115834}; call(G.fit2_5917, undefined, t281803, uint32_t(2)); }); !truthy(t281806) ? t281806 : ({ const Value t281804 = get(c3_115834, NM(2147), SITE(188754)); ({ const Value t281805[] = {Value(function(w20746, "", 1, {}, 2))}; invoke(t281804, NM(73), SITE(188755), t281805, uint32_t(1)); }); }); });
}
// finalName 175210
Value w20776(const Call& c) { Globals& G = *now_; (void)c;     Value i_115905 = c[0]; Value f3_115906 = c[1]; 
Value w_115907 = (truthy(({ const Value t282004[] = {i_115905}; call(G.bikey_5763, undefined, t282004, uint32_t(1)); })) ? (equal(({ const Value t282003[] = {i_115905}; call(G.bodyOf_127, undefined, t282003, uint32_t(1)); }), Value(12.0)) ? TX(16213) : TX(16214)) : TX(2));
return (truthy(w_115907) ? element(made(SHAPE(2838), {add(TX(16215), w_115907), add(TX(16216), w_115907), add(TX(16217), w_115907)}), f3_115906) : element(made(SHAPE(2838), {TX(16218), TX(16219), TX(16220)}), f3_115906));
}
// function 176490
Value w20927(const Call& c) { (void)c;     Value x_116223 = c[0]; 
return get(get(x_116223, NM(780), SITE(190230)), NM(758), SITE(190231));
}
// bank 176563
Value w20982(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116317 = c[0]; 
Value bad_116318 = ({ const Value t283607[] = {s2_116317}; call(G.hopeless_5936, undefined, t283607, uint32_t(1)); });
return made(SHAPE(2907), {TX(3354), TX(3965), glue({(truthy(get(s2_116317, NM(2190), SITE(190588))) ? glue({TX(16675), ({ const Value t283608[] = {get(get(s2_116317, NM(2190), SITE(190584)), NM(12), SITE(190585))}; call(G.money_5738, undefined, t283608, uint32_t(1)); }), TX(16676), ({ const Value t283609[] = {({ const Value t283610[] = {get(s2_116317, NM(2190), SITE(190586))}; call(G.weekly_5940, undefined, t283610, uint32_t(1)); })}; call(G.money_5738, undefined, t283609, uint32_t(1)); }), TX(16677)}) : (less(get(s2_116317, NM(2121), SITE(190587)), Value(0.0), 0) ? TX(16678) : TX(16679)))}), G.SCREENS_5998, ({ Arr* t283611 = array(3); spread(t283611, ({ const Value t283612[] = {s2_116317}; call(G.base9_5999, undefined, t283612, uint32_t(1)); })); t283611->push(listed({TX(16680), ({ const Value t283613[] = {({ const Value t283614[] = {({ const Value t283615 = get(s2_116317, NM(1516), SITE(190589)); ({ const Value t283616[] = {Value(function(w20983, "", 1, {s2_116317}, 2))}; invoke(t283615, NM(16), SITE(190590), t283616, uint32_t(1)); }); })}; call(G.sum3_5737, undefined, t283614, uint32_t(1)); })}; call(G.money_5738, undefined, t283613, uint32_t(1)); })})); spread(t283611, ({ const Value t283621 = ({ const Value t283619 = ({ const Value t283617 = global(NM(50), SITE(190591)); ({ const Value t283618[] = {get(s2_116317, NM(2179), SITE(190592))}; invoke(t283617, NM(71), SITE(190593), t283618, uint32_t(1)); }); }); ({ const Value t283620[] = {Value(function(w20984, "", 1, {}, 2))}; invoke(t283619, NM(70), SITE(190594), t283620, uint32_t(1)); }); }); ({ const Value t283622[] = {Value(function(w20985, "", 1, {}, 2))}; invoke(t283621, NM(16), SITE(190595), t283622, uint32_t(1)); }); })); Value{t283611}; }), listed({made(SHAPE(850), {TX(16681), (less(get(s2_116317, NM(2121), SITE(190596)), Value(0.0), 0) ? TX(16682) : TX(2)), ({ Arr* t283623 = array(4); spread(t283623, (less(get(s2_116317, NM(2121), SITE(190601)), Value(0.0), 0) ? listed({({ const Value t283624[] = {TX(16683), listed({TX(16684)}), made(SHAPE(2908), {Value(((-num(get(s2_116317, NM(2121), SITE(190597)))) + 500.0)), glue({TX(16685), ({ const Value t283625[] = {({ Value t283630 = ({ const Value t283629 = ({ Value t283627; t283627 = ({ const Value t283628 = get(s2_116317, NM(2190), SITE(190598)); if (t283628.none()) goto L283626; get(t283628, NM(12), SITE(190599)); }); L283626: t283627; }); truthy(t283629) ? t283629 : Value(0.0); }); add(t283630, Value((((-num(get(s2_116317, NM(2121), SITE(190600)))) + 500.0) * 1.12))); })}; call(G.money_5738, undefined, t283625, uint32_t(1)); }), TX(2884)}), Value(true)})}; call(G.ch_5995, undefined, t283624, uint32_t(3)); })}) : Value(array()))); spread(t283623, (truthy(({ const Value t283637 = get(s2_116317, NM(2190), SITE(190607)); !truthy(t283637) ? t283637 : Value(less(get(s2_116317, NM(2121), SITE(190608)), Value(0.0), 1)); })) ? ({ const Value t283635 = ({ const Value t283633 = ({ Arr* t283631 = array(1); spread(t283631, ({ const Value t283632[] = {listed({Value(500.0), Value(std::ceil(num(get(get(s2_116317, NM(2190), SITE(190602)), NM(12), SITE(190603)))))})}; construct(global(NM(306), SITE(190604)), t283632, uint32_t(1)); })); Value{t283631}; }); ({ const Value t283634[] = {Value(function(w20986, "", 1, {s2_116317}, 2))}; invoke(t283633, NM(70), SITE(190605), t283634, uint32_t(1)); }); }); ({ const Value t283636[] = {Value(function(w20987, "", 1, {s2_116317}, 2))}; invoke(t283635, NM(16), SITE(190606), t283636, uint32_t(1)); }); }) : Value(array()))); spread(t283623, (truthy(({ const Value t283641 = get(s2_116317, NM(2190), SITE(190610)); truthy(t283641) ? t283641 : Value(less(get(s2_116317, NM(2121), SITE(190611)), Value(0.0), 0)); })) ? Value(array()) : ({ const Value t283639 = ({ const Value t283638[] = {s2_116317}; call(G.loanSizes_5941, undefined, t283638, uint32_t(1)); }); ({ const Value t283640[] = {Value(function(w20988, "", 1, {s2_116317}, 2))}; invoke(t283639, NM(16), SITE(190609), t283640, uint32_t(1)); }); }))); spread(t283623, (truthy(bad_116318) ? listed({({ const Value t283642[] = {TX(16686), listed({TX(3234)}), made(SHAPE(852), {TX(16687)})}; call(G.ch_5995, undefined, t283642, uint32_t(3)); })}) : Value(array()))); Value{t283623}; })}), made(SHAPE(850), {TX(16688), glue({(({ Value t283644 = get(s2_116317, NM(2288), SITE(190616)); less(t283644, ({ const Value t283643[] = {s2_116317}; call(G.stamp2_5852, undefined, t283643, uint32_t(1)); }), 1); }) ? TX(16689) : (truthy(get(s2_116317, NM(2286), SITE(190615))) ? glue({get(s2_116317, NM(2287), SITE(190612)), TX(16690), (less(get(s2_116317, NM(2287), SITE(190613)), Value(1.0), 1) ? TX(295) : TX(2)), TX(16691), Value(Jround(((Jpow(1.45, num(get(s2_116317, NM(2286), SITE(190614)))) - 1.0) * 100.0))), TX(16692)}) : TX(16693)))}), Value(array())}), made(SHAPE(875), {Value(1.0), TX(16694), ({ Value t283645 = G.LEVELNAME_5793; element(t283645, get(s2_116317, NM(677), SITE(190617))); }), TX(16695), ({ const Value t283646 = G.LEVELNAME_5793; ({ const Value t283647[] = {Value(function(w20989, "", 2, {s2_116317}, 2))}; invoke(t283646, NM(16), SITE(190618), t283647, uint32_t(1)); }); })})})});
}
// function 176565
Value w20983(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116317 = c.fn->held_()[0];  Value c2_116319 = c[0]; 
return Value(f5778(({ const Value t283648[] = {s2_116317, c2_116319}; call(G.asLeft_6001, undefined, t283648, uint32_t(2)); })));
}
// over 176829
Value w21047(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_116460 = c[0]; Value t_116461 = c[1]; 
return ({ const Value t284040 = ({ const bool t284039 = (!truthy(get(r4_116460, NM(670), SITE(191090))) && !!truthy(({ const Value t284037[] = {get(get(r4_116460, NM(1146), SITE(191091)), NM(532), SITE(191092))}; call(G.doomOf_133, undefined, t284037, uint32_t(1)); }))); !t284039 ? Value(t284039) : ({ const Value t284038[] = {get(get(self, NM(3871), SITE(191093)), NM(857), SITE(191094)), r4_116460}; call(G.settled_6016, undefined, t284038, uint32_t(2)); }); }); !truthy(t284040) ? t284040 : Value((less(get(t_116461, NM(2001), SITE(191095)), Value(0.0), 2) || less(get(t_116461, NM(2008), SITE(191096)), Value(0.0), 2))); });
}
// LOW 177037
Value w21084(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW11_6032);
}
// still 177042
Value w21089(const Call& c) { Globals& G = *now_; (void)c;      
return G.still7_8355;
}
// function 178108
Value w21185(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116816 = c.fn->held_()[0]; const double dir_116824 = num(c.fn->held_()[1]);  Value p_116826 = c[0]; 
return ({ const Value t285007[] = {p_116826, made(SHAPE(2931), {get(c2_116816, NM(174), SITE(192203)), Value(dir_116824)})}; call(G.robot_2481, undefined, t285007, uint32_t(2)); });
}
// backs2 178184
Value w21197(const Call& c) { Globals& G = *now_; (void)c;     Value a2_116849 = c[0]; Value b_116850 = c[1]; 
Value l_116851 = Value(array());
{ Value q2_116852 = a2_116849;
for (; less(add(q2_116852, Value(0.3)), b_116850, 2); (void)(q2_116852 = ({ Value t285060 = q2_116852; add(t285060, Value(G.TICK2_6058)); }))) {
(void)({ const Value t285062 = l_116851; ({ const Value t285063[] = {q2_116852}; invoke(t285062, NM(2), SITE(192257), t285063, uint32_t(1)); }); });
} }
return l_116851;
}
// burrow 178863
Value w21285(const Call& c) { (void)c;     Value p_117009 = c[0]; Value V5_117010 = c[1]; Value P15_117011 = c[2]; Value s2_117012 = c[3]; 
return ({ const Value t285443 = p_117009; ({ const Value t285444[] = {({ const Value t285445 = V5_117010; ({ const Value t285446[] = {get(P15_117011, NM(2436), SITE(192480))}; invoke(t285445, NM(481), SITE(192481), t285446, uint32_t(1)); }); }), ({ Value t285447 = get(V5_117010, NM(8), SITE(192482)); add(t285447, Value((0.47 * num(get(V5_117010, NM(152), SITE(192483)))))); }), Value(function(w21286, "", 1, {}, 2))}; invoke(t285443, NM(81), SITE(192484), t285444, uint32_t(3)); }); });
}
// mixc16 178951
Value w21299(const Call& c) { (void)c;     Value a2_117054 = c[0]; Value b_117055 = c[1]; Value u_117056 = c[2]; 
return ({ const Value t285589 = a2_117054; ({ const Value t285590[] = {Value(function(w21300, "", 2, {b_117055, u_117056}, 2))}; invoke(t285589, NM(16), SITE(192558), t285590, uint32_t(1)); }); });
}
// function 179003
Value w21302(const Call& c) { (void)c;     Value c2_117061 = c[0]; 
return ({ const Value t285593 = c2_117061; ({ const Value t285594[] = {TX(4252), Value(function(w21303, "", 1, {c2_117061}, 2))}; invoke(t285593, NM(2445), SITE(192559), t285594, uint32_t(2)); }); });
}
// function 179415
Value w21395(const Call& c) { (void)c;     Value p3_117305 = c[0]; 
return ({ const Value t286176 = p3_117305; ({ const Value t286177[] = {Value((-0.006)), Value(0.05), Value(0.012), Value(0.012), TX(1902), Value(0.0)}; invoke(t286176, NM(61), SITE(193035), t286177, uint32_t(6)); }); });
}
// function 179457
Value w21407(const Call& c) { (void)c;     Value c2_117331 = c[0]; 
return Value((less(get(c2_117331, NM(633), SITE(193110)), Value(1.0), 3) && less(get(c2_117331, NM(633), SITE(193111)), Value(4.0), 0)));
}
// function 180199
Value w21521(const Call& c) { (void)c;     Value p2_117513 = c[0]; 
(void)({ const Value t286793 = p2_117513; ({ const Value t286794[] = {TX(17032), TX(17033)}; invoke(t286793, NM(473), SITE(193512), t286794, uint32_t(2)); }); });
(void)({ const Value t286795 = p2_117513; ({ const Value t286796[] = {TX(17032), Value(0.0), TX(17034), Value(0.003)}; invoke(t286795, NM(473), SITE(193513), t286796, uint32_t(4)); }); });
return undefined;
}
// inside11 180627
Value w21538(const Call& c) { (void)c;     Value f3_117568 = c[0]; 
return Value(function(w21539, "", 1, {f3_117568}, 2));
}
// at 180978
Value w21620(const Call& c) { (void)c;   const Value w_117766 = c.fn->held_()[0];  Value t_117767 = c[0]; 
return made(SHAPE(2944), {({ const Value t287571 = w_117766; ({ const Value t287572[] = {t_117767}; invoke(t287571, NM(81), SITE(194073), t287572, uint32_t(1)); }); })});
}
// function 181008
Value w21637(const Call& c) { (void)c;   Box* s2_117785 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_117785->v = Value(Jmod((num(s2_117785->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 181370
Value w21679(const Call& c) { (void)c;     Value c2_117906 = c[0]; 
const Value t288000 = c2_117906; needObject(t288000); Value V5_117907 = get(t288000, NM(806), SITE(194327)); Value P15_117908 = get(t288000, NM(887), SITE(194328));
{ Box* n3_117909 = box(Value(0.0));
for (bool t288001 = false;; t288001 = true) { if (t288001) { n3_117909 = box(n3_117909->v); (n3_117909->v = Value((num(n3_117909->v) + 1.0)));
 } if (!less(n3_117909->v, Value(7.0), 0)) break;
{
Value a2_117910 = ({ Value t288003 = ({ Value t288002 = add(get(P15_117908, NM(12), SITE(194329)), Value(0.5)); add(t288002, Value((num(n3_117909->v) * 1.05))); }); add(t288003, Value((0.2 * std::sin((num(n3_117909->v) * 7.0))))); }); double j_117911 = (truthy(({ const Value t288004 = get(get(c2_117906, NM(103), SITE(194330)), NM(256), SITE(194331)); !truthy(t288004) ? t288004 : Value(Jmod(num(n3_117909->v), 3.0)); })) ? 0.0 : 0.0);
(void)({ const Value t288005 = get(c2_117906, NM(124), SITE(194332)); ({ const Value t288006[] = {({ const Value t288007 = c2_117906; ({ const Value t288008[] = {a2_117910}; invoke(t288007, NM(481), SITE(194333), t288008, uint32_t(1)); }); }), Value(({ Value t288011 = get(V5_117907, NM(456), SITE(194334)); (num(t288011) - ({ double t288010 = (0.62 + (0.05 * std::sin(num(({ double t288009 = (num(get(c2_117906, NM(174), SITE(194335))) * 2.0); add(Value(t288009), n3_117909->v); }))))); (t288010 * num(get(V5_117907, NM(152), SITE(194336)))); })); })), Value(function(w21680, "", 1, {Value(reinterpret_cast<uint64_t>(n3_117909), 0)}, 2))}; invoke(t288005, NM(81), SITE(194337), t288006, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 181540
Value w21715(const Call& c) { (void)c;   const Value who3_118027 = c.fn->held_()[0];  Value l_118035 = c[0]; Value n3_118036 = c[1]; 
return listed({Value((1.6 + (num(n3_118036) * 3.4))), who3_118027, l_118035});
}
// function 182702
Value w21785(const Call& c) { Globals& G = *now_; (void)c;     Value t_118223 = c[0]; 
return Value((num(t_118223) - G.HALF9_6297));
}
// gearbox 182703
Value w21791(const Call& c) { (void)c;     Value c2_118234 = c[0]; 
return f6597(c2_118234, TX(3006));
}
// function 183002
Value w21798(const Call& c) { (void)c;   const Value who3_118241 = c.fn->held_()[0]; const Value when2_118242 = c.fn->held_()[1];  Value l_118243 = c[0]; 
return Value((equal(element(l_118243, 1.0), who3_118241) && equal(element(l_118243, 2.0), when2_118242)));
}
// function 183159
Value w21842(const Call& c) { (void)c;     Value c2_118352 = c[0]; 
return get(get(c2_118352, NM(678), SITE(194883)), NM(1146), SITE(194884));
}
// function 183349
Value w21898(const Call& c) { (void)c;   const Value x_118520 = c.fn->held_()[0]; const Value t_118523 = c.fn->held_()[1];  Value p_118525 = c[0]; 
(void)({ const Value t289325 = p_118525; ({ const Value t289326[] = {Value((num(x_118520) - 0.38)), Value(1.02), Value(function(w21899, "", 1, {}, 2)), Value(0.35)}; invoke(t289325, NM(638), SITE(195260), t289326, uint32_t(4)); }); });
{ double n3_118527 = 0.0;
for (; (n3_118527 < 4.0); (n3_118527 = (n3_118527 + 1.0))) {
{
Value u_118528 = f379(t_118523, 2.4, n3_118527, Value(4.0), undefined);
(void)({ const Value t289328 = p_118525; ({ const Value t289329[] = {Value(({ double t289330 = (num(x_118520) - 0.56); (t289330 - (num(u_118528) * 0.04)); })), Value((1.06 - (num(u_118528) * 0.5))), Value(0.005), Value(0.014), TX(4038), Value(0.0)}; invoke(t289328, NM(472), SITE(195261), t289329, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 183394
Value w21916(const Call& c) { (void)c;      
return Value(1.0);
}
// choose 183575
Value w21948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_118608 = c[0]; Value as_118609 = c[1]; 
if (truthy(({ const Value t289522 = ({ const Value t289519 = ({ const Value t289516 = as_118609; !truthy(t289516) ? t289516 : element(G.AS_6325, as_118609); }); !truthy(t289519) ? t289519 : ({ const Value t289517 = regex(TX(17274), ""); ({ const Value t289518[] = {id_118608}; invoke(t289517, NM(72), SITE(195434), t289518, uint32_t(1)); }); }); }); !truthy(t289522) ? t289522 : ({ const Value t289520 = self; ({ const Value t289521[] = {add(id_118608, element(G.AS_6325, as_118609))}; invoke(t289520, NM(84), SITE(195435), t289521, uint32_t(1)); }); }); }))) {
return add(id_118608, element(G.AS_6325, as_118609));
}
if (truthy(({ const Value t289527 = ({ const Value t289523 = regex(TX(17274), ""); ({ const Value t289524[] = {id_118608}; invoke(t289523, NM(72), SITE(195436), t289524, uint32_t(1)); }); }); truthy(t289527) ? t289527 : Value(!truthy(({ const Value t289525 = self; ({ const Value t289526[] = {add(id_118608, TX(17275))}; invoke(t289525, NM(84), SITE(195437), t289526, uint32_t(1)); }); }))); }))) {
return id_118608;
}
Value l_118610 = ({ const Value t289528 = listed({id_118608, add(id_118608, TX(17275))}); ({ const Value t289529[] = {Value(function(w21949, "", 1, {id_118608, self}, 2))}; invoke(t289528, NM(70), SITE(195438), t289529, uint32_t(1)); }); });
return ({ Value t289533 = get(self, NM(1294), SITE(195441)); ({ const Value t289532 = element(l_118610, double(i32(({ Value t289531 = ({ const Value t289530 = self; invoke(t289530, NM(1391), SITE(195439), nullptr, uint32_t(0)); }); (num(t289531) * num(lengthOf(l_118610, SITE(195440)))); })) | i32(0.0))); put(t289533, id_118608, t289532); t289532; }); });
}
// h 184380
Value w22043(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t290617 = ({ const Value t290616 = ({ Value t290611; t290611 = ({ const Value t290612 = get(self, NM(103), SITE(196486)); if (t290612.none()) goto L290610; get(t290612, NM(140), SITE(196487)); }); L290610: t290611; }); truthy(t290616) ? t290616 : ({ Value t290614; t290614 = ({ const Value t290615 = get(self, NM(111), SITE(196488)); if (t290615.none()) goto L290613; element(t290615, 1.0); }); L290613: t290614; }); }); truthy(t290617) ? t290617 : Value(0.0); });
}
// back 185065
Value w22175(const Call& c) { (void)c;     Value p_119276 = c[0]; Value P15_119277 = c[1]; 
(void)({ const Value t291844 = p_119276; ({ const Value t291845[] = {add(get(P15_119277, NM(61), SITE(197706)), Value(0.1)), Value(0.02), Value(function(w22176, "", 1, {}, 2))}; invoke(t291844, NM(638), SITE(197707), t291845, uint32_t(3)); }); });
return undefined;
}
// pushed2 185173
Value w22198(const Call& c) { (void)c;     Value G23_119334 = c[0]; 
return get(G23_119334, NM(589), SITE(197781));
}
// function 185607
Value w22261(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_119481 = c[0]; 
return ({ const Value t292311 = G.Film_6413; ({ const Value t292312[] = {q2_119481, ({ const Value t292313 = self; ({ const Value t292314[] = {q2_119481}; invoke(t292313, NM(1146), SITE(198066), t292314, uint32_t(1)); }); })}; invoke(t292311, NM(3206), SITE(198067), t292312, uint32_t(2)); }); });
}
// hem 185841
double f22302(Value a2_119617, Value u_119610) { 
return ({ double t292652 = ({ double t292649 = (0.2 + (0.035 * std::sin((num(a2_119617) * 5.1)))); (t292649 + (0.02 * std::sin(((num(a2_119617) * 11.0) + 1.0)))); }); (t292652 + ({ double t292651 = (0.05 * std::sin(({ double t292650 = (num(u_119610) * 9.0); (t292650 + (num(a2_119617) * 2.0)); }))); (t292651 * Jmin(1.0, (num(u_119610) * 6.0))); })); });
}
// function 186196
Value w22350(const Call& c) { (void)c;   const double o_119869 = num(c.fn->held_()[0]);  Value h4_119871 = c[0]; 
return ({ const Value t293179 = add(TX(10), ({ const Value t293177 = Value(double(i32((num(({ const Value t293176[] = {h4_119871, Value(16.0)}; call(global(NM(414), SITE(198535)), undefined, t293176, uint32_t(2)); })) * o_119869)) | i32(0.0))); ({ const Value t293178[] = {Value(16.0)}; invoke(t293177, NM(1202), SITE(198536), t293178, uint32_t(1)); }); })); ({ const Value t293180[] = {Value((-2.0))}; invoke(t293179, NM(74), SITE(198537), t293180, uint32_t(1)); }); });
}
// truck2 186230
Value w22354(const Call& c) { Globals& G = *now_; (void)c;     Value p_119878 = c[0]; Value o_119879 = c[1]; 
const Value t293202 = o_119879; needObject(t293202); Value lift6_119880 = get(t293202, NM(893), SITE(198555)); Value roll6_119881 = get(t293202, NM(374), SITE(198556)); Value Y_119882 = TX(17530);
(void)({ const Value t293203 = p_119878; ({ const Value t293204[] = {Value(3.1), Value(3.4), Value(0.55), Value(0.1)}; invoke(t293203, NM(239), SITE(198557), t293204, uint32_t(4)); }); });
(void)({ const Value t293205 = p_119878; ({ const Value t293206[] = {Value(0.2), Value(0.56), Value(5.2), Value(0.16), TX(17531)}; invoke(t293205, NM(61), SITE(198558), t293206, uint32_t(5)); }); });
(void)({ const Value t293207 = p_119878; ({ const Value t293208[] = {listed({listed({Value(0.35), Value(0.55)}), listed({Value((-0.15)), add(lift6_119880, Value(0.04))}), listed({Value(((-num(get(G.TRUCK2_6468, NM(270), SITE(198559)))) + 0.32)), Value((num(lift6_119880) - 0.02))})}), TX(1842), Value(0.1)}; invoke(t293207, NM(496), SITE(198560), t293208, uint32_t(3)); }); });
(void)({ const Value t293209 = p_119878; ({ const Value t293210[] = {Value(((-num(get(G.TRUCK2_6468, NM(270), SITE(198561)))) - 0.36)), Value((num(lift6_119880) - 0.07)), Value(0.7), Value(0.07), TX(17532)}; invoke(t293209, NM(61), SITE(198562), t293210, uint32_t(5)); }); });
(void)({ const Value t293211 = p_119878; ({ const Value t293212[] = {listed({listed({Value(((-num(get(G.TRUCK2_6468, NM(270), SITE(198563)))) + 0.28)), lift6_119880}), listed({Value(((-num(get(G.TRUCK2_6468, NM(270), SITE(198564)))) + 0.36)), add(lift6_119880, Value(0.2))}), listed({Value(((-num(get(G.TRUCK2_6468, NM(270), SITE(198565)))) + 0.42)), add(lift6_119880, Value(0.18))}), listed({Value(((-num(get(G.TRUCK2_6468, NM(270), SITE(198566)))) + 0.36)), Value((num(lift6_119880) - 0.05))})}), TX(17532)}; invoke(t293211, NM(124), SITE(198567), t293212, uint32_t(2)); }); });
(void)({ const Value t293213 = p_119878; ({ const Value t293214[] = {listed({listed({Value(((-num(get(G.TRUCK2_6468, NM(270), SITE(198568)))) - 0.28)), lift6_119880}), listed({Value(((-num(get(G.TRUCK2_6468, NM(270), SITE(198569)))) - 0.37)), add(lift6_119880, Value(0.16))}), listed({Value(((-num(get(G.TRUCK2_6468, NM(270), SITE(198570)))) - 0.42)), add(lift6_119880, Value(0.14))}), listed({Value(((-num(get(G.TRUCK2_6468, NM(270), SITE(198571)))) - 0.36)), Value((num(lift6_119880) - 0.05))})}), TX(17532)}; invoke(t293213, NM(124), SITE(198572), t293214, uint32_t(2)); }); });
(void)({ const Value t293215 = p_119878; ({ const Value t293216[] = {TX(17533), Y_119882}; invoke(t293215, NM(473), SITE(198573), t293216, uint32_t(2)); }); });
(void)({ const Value t293217 = p_119878; ({ const Value t293218[] = {listed({listed({Value(0.06), Value(0.86)}), listed({Value(3.4), Value(0.86)})}), TX(17534), Value(0.02)}; invoke(t293217, NM(117), SITE(198574), t293218, uint32_t(3)); }); });
for (Walk t293219(listed({listed({Value(0.5), Value(0.72)}), listed({Value(2.02), Value(0.62)}), listed({Value(2.7), Value(0.62)})})); t293219.next();) { const Value t293220 = listOf(t293219.now()); Value a2_119888 = element(t293220, 0.0); Value w_119889 = element(t293220, 1.0);
{
(void)({ const Value t293221 = p_119878; ({ const Value t293222[] = {a2_119888, Value(0.92), w_119889, Value(0.38), TX(17535), TX(17536), Value(0.02), Value(0.012)}; invoke(t293221, NM(61), SITE(198575), t293222, uint32_t(8)); }); });
(void)({ const Value t293223 = p_119878; ({ const Value t293224[] = {Value((num(add(a2_119888, Value((num(w_119889) / 2.0)))) - 0.06)), Value(1.18), Value(0.12), Value(0.03), TX(17537), Value(0.0)}; invoke(t293223, NM(61), SITE(198576), t293224, uint32_t(6)); }); });
}
}
(void)({ const Value t293225 = p_119878; ({ const Value t293226[] = {TX(17538), TX(17539), Value(0.0)}; invoke(t293225, NM(473), SITE(198577), t293226, uint32_t(3)); }); });
(void)({ const Value t293227 = p_119878; ({ const Value t293228[] = {listed({listed({Value(2.75), Value(1.36)}), listed({Value(2.75), Value(1.85)})}), TX(1842), Value(0.14)}; invoke(t293227, NM(496), SITE(198578), t293228, uint32_t(3)); }); });
(void)({ const Value t293229 = p_119878; ({ const Value t293230[] = {listed({listed({Value(2.85), Value(1.42)}), listed({Value(0.15), Value(2.42)})}), TX(6375), Value(0.17)}; invoke(t293229, NM(496), SITE(198579), t293230, uint32_t(3)); }); });
(void)({ const Value t293231 = p_119878; ({ const Value t293232[] = {listed({listed({Value(1.5), Value(1.9)}), listed({Value(2.35), Value(1.4)})}), TX(5883), Value(0.09)}; invoke(t293231, NM(496), SITE(198580), t293232, uint32_t(3)); }); });
(void)({ const Value t293233 = p_119878; ({ const Value t293234[] = {Value(0.15), Value(2.42), Value(0.1), TX(1842)}; invoke(t293233, NM(171), SITE(198581), t293234, uint32_t(4)); }); });
(void)({ const Value t293235 = p_119878; ({ const Value t293236[] = {listed({listed({Value(0.1), Value(2.4)}), listed({Value(0.1), Value(1.72)})}), TX(4646), Value(0.022)}; invoke(t293235, NM(117), SITE(198582), t293236, uint32_t(3)); }); });
(void)({ const Value t293237 = p_119878; ({ const Value t293238[] = {Value(0.12), Value(1.64), Value(0.07), Value((-2.6)), Value(1.2), TX(6375), Value(0.035)}; invoke(t293237, NM(275), SITE(198583), t293238, uint32_t(7)); }); });
(void)({ const Value t293239 = p_119878; ({ const Value t293240[] = {Value(2.98), Value(1.36), Value(0.4), Value(0.28), TX(5883), Value(1.0), Value(0.04)}; invoke(t293239, NM(61), SITE(198584), t293240, uint32_t(7)); }); });
(void)({ const Value t293241 = p_119878; ({ const Value t293242[] = {TX(17540), Y_119882}; invoke(t293241, NM(473), SITE(198585), t293242, uint32_t(2)); }); });
(void)({ const Value t293243 = p_119878; ({ const Value t293244[] = {TX(17541), TX(17542)}; invoke(t293243, NM(473), SITE(198586), t293244, uint32_t(2)); }); });
(void)({ const Value t293245 = p_119878; ({ const Value t293246[] = {listed({listed({Value(3.68), Value(0.7)}), listed({Value(3.68), Value(1.46)}), listed({Value(4.98), Value(1.46)}), listed({Value(4.98), Value(0.74)})}), TX(17543), Value(0.018)}; invoke(t293245, NM(117), SITE(198587), t293246, uint32_t(3)); }); });
(void)({ const Value t293247 = p_119878; ({ const Value t293248[] = {Value(3.78), Value(1.26), Value(0.16), Value(0.04), TX(4617), Value(0.0)}; invoke(t293247, NM(61), SITE(198588), t293248, uint32_t(6)); }); });
(void)({ const Value t293249 = p_119878; ({ const Value t293250[] = {TX(17544), Value(4.4), Value(1.2), Value(0.19), TX(17545)}; invoke(t293249, NM(174), SITE(198589), t293250, uint32_t(5)); }); });
(void)({ const Value t293251 = p_119878; ({ const Value t293252[] = {TX(17546), Value(4.4), Value(1.03), Value(0.11), TX(17545), TX(11), Value(600.0)}; invoke(t293251, NM(174), SITE(198590), t293252, uint32_t(7)); }); });
(void)({ const Value t293253 = p_119878; ({ const Value t293254[] = {TX(17547), TX(17539), Value(0.0)}; invoke(t293253, NM(473), SITE(198591), t293254, uint32_t(3)); }); });
(void)({ const Value t293255 = p_119878; ({ const Value t293256[] = {Value(5.95), Value(0.5), Value(0.46), Value(0.2), TX(6375), Value(1.0), Value(0.03)}; invoke(t293255, NM(61), SITE(198592), t293256, uint32_t(7)); }); });
(void)({ const Value t293257 = p_119878; ({ const Value t293258[] = {Value(6.16), Value(0.86), Value(0.13), Value(0.2), (truthy(get(o_119879, NM(98), SITE(198593))) ? TX(17548) : TX(4783)), Value(1.0), Value(0.03)}; invoke(t293257, NM(61), SITE(198594), t293258, uint32_t(7)); }); });
(void)({ const Value t293259 = p_119878; ({ const Value t293260[] = {Value(5.72), Value(1.22), Value(0.34), Value(0.05), TX(17549), Value(0.0)}; invoke(t293259, NM(61), SITE(198595), t293260, uint32_t(6)); }); });
(void)({ const Value t293261 = p_119878; ({ const Value t293262[] = {Value(3.52), Value(2.38), Value(1.1), Value(0.05), TX(5883)}; invoke(t293261, NM(61), SITE(198596), t293262, uint32_t(5)); }); });
(void)({ const Value t293263 = p_119878; ({ const Value t293264[] = {TX(17550), TX(17551)}; invoke(t293263, NM(473), SITE(198597), t293264, uint32_t(2)); }); });
(void)({ const Value t293265 = p_119878; ({ const Value t293266[] = {Value(0.0), Value(0.76), Value(0.06), Value(0.22), (truthy(get(o_119879, NM(98), SITE(198598))) ? TX(6089) : TX(4133)), Value(0.0)}; invoke(t293265, NM(61), SITE(198599), t293266, uint32_t(6)); }); });
(void)f22355(get(G.TRUCK2_6468, NM(148), SITE(198600)), Value(1.0), p_119878, roll6_119881);
(void)f22355(get(G.TRUCK2_6468, NM(149), SITE(198601)), undefined, p_119878, roll6_119881);
return undefined;
}
// leave 186611
Value w22401(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t293708 = null; set(self, NM(1435), t293708, SITE(198936)); t293708; });
(void)({ const Value t293709 = self; invoke(t293709, NM(2349), SITE(198937), nullptr, uint32_t(0)); });
(void)({ Value t293711; t293711 = ({ const Value t293712 = self; const Value t293713 = get(t293712, NM(542), SITE(198938)); if (t293713.none()) goto L293710; call(t293713, t293712, nullptr, uint32_t(0)); }); L293710: t293711; });
(void)({ const Value t293714 = null; set(self, NM(542), t293714, SITE(198939)); t293714; });
(void)({ const Value t293715 = null; set(self, NM(220), t293715, SITE(198940)); t293715; });
(void)({ const Value t293716 = Value(object()); set(self, NM(4453), t293716, SITE(198941)); t293716; });
return undefined;
}
// settle 186697
Value w22407(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t293858 = ({ const Value t293857 = self; invoke(t293857, NM(809), SITE(199072), nullptr, uint32_t(0)); }); set(self, NM(1464), t293858, SITE(199073)); t293858; });
(void)({ const double t293859 = 1.0; set(get(self, NM(446), SITE(199074)), NM(845), Value(t293859), SITE(199075)); t293859; });
for (Walk t293860(listed({TX(3346), TX(3344), TX(3345)})); t293860.next();) { Value k_120039 = t293860.now();
(void)({ Value t293862 = get(self, NM(4011), SITE(199077)); ({ const double t293861 = (equal(k_120039, get(self, NM(220), SITE(199076))) ? 1.0 : 0.0); put(t293862, k_120039, Value(t293861)); t293861; }); });
}
(void)({ const Value t293863 = self; ({ const Value t293864[] = {Value(true)}; invoke(t293863, NM(4458), SITE(199078), t293864, uint32_t(1)); }); });
return undefined;
}
// function 187381
Value w22497(const Call& c) { (void)c;     Value q2_120522 = c[0]; 
return element(q2_120522, 1.0);
}
// function 188150
Value w22595(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value P15_120905 = c.fn->held_()[0]; const Value live3_120908 = c.fn->held_()[1]; const Value t_120906 = c.fn->held_()[2]; const Value arm3_120909 = c.fn->held_()[3];  Value p2_120910 = c[0]; 
for (Walk t295977(get(P15_120905, NM(707), SITE(200739))); t295977.next();) { const Value t295978 = listOf(t295977.now()); Value at19_120911 = element(t295978, 0.0); Value n3_120912 = element(t295978, 1.0);
(void)({ const Value t295979 = self; ({ const Value t295980[] = {p2_120910, n3_120912, (truthy(live3_120908) ? ({ const Value t295981[] = {Value(((num(t_120906) - num(at19_120911)) / 0.39))}; call(G.clamp62_6528, undefined, t295981, uint32_t(1)); }) : Value(1.0))}; invoke(t295979, NM(707), SITE(200740), t295980, uint32_t(3)); }); });
}
if ((!looseEqual(get(P15_120905, NM(2514), SITE(200741)), null) && less(t_120906, get(P15_120905, NM(2514), SITE(200742)), 3))) {
{
double u_120913 = (num(t_120906) - num(get(P15_120905, NM(2514), SITE(200743))));
(void)({ const Value t295982 = self; ({ const Value t295983[] = {p2_120910, element(G.NAIL_6536, 0.0), add(element(G.NAIL_6536, 1.0), Value(0.004)), Value((truthy(live3_120908) ? ((0.3 * std::exp(((-2.2) * u_120913))) * std::sin((u_120913 * 7.5))) : 0.0))}; invoke(t295982, NM(1064), SITE(200744), t295983, uint32_t(4)); }); });
(void)({ const Value t295984 = p2_120910; ({ const Value t295985[] = {element(G.NAIL_6536, 0.0), add(element(G.NAIL_6536, 1.0), Value(0.002)), Value(0.0045), TX(12100), G.INK20_6527, Value(0.0012)}; invoke(t295984, NM(171), SITE(200745), t295985, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t295986 = get(get(self, NM(473), SITE(200746)), NM(3462), SITE(200747)); !truthy(t295986) ? t295986 : Value((!truthy(live3_120908) || less(t_120906, get(P15_120905, NM(76), SITE(200748)), 3))); }))) {
(void)({ const Value t295987 = self; ({ const Value t295988[] = {p2_120910, element(G.CUP_6538, 0.0), Value(0.0), (truthy(({ const Value t295991 = live3_120908; !truthy(t295991) ? t295991 : Value(!looseEqual(get(P15_120905, NM(1326), SITE(200751)), null)); })) ? ({ const Value t295989 = self; ({ const Value t295990[] = {Value((num(t_120906) - num(get(P15_120905, NM(1326), SITE(200749)))))}; invoke(t295989, NM(498), SITE(200750), t295990, uint32_t(1)); }); }) : Value(0.0))}; invoke(t295987, NM(917), SITE(200752), t295988, uint32_t(4)); }); });
}
if (truthy(live3_120908)) {
{ double n3_120914 = 0.0;
for (; (n3_120914 < 4.0); (n3_120914 = (n3_120914 + 1.0))) {
{
Value u_120915 = f379(t_120906, 0.22, n3_120914, Value(4.0), undefined);
(void)({ const Value t295993 = p2_120910; ({ const Value t295994[] = {Value((0.655 + (0.008 * std::sin(({ double t295995 = (num(u_120915) * 5.0); (t295995 + n3_120914); }))))), Value((0.1 + (0.07 * num(u_120915)))), Value((0.008 + (0.016 * num(u_120915)))), listed({Value(226.0), Value(214.0), Value(196.0)}), Value(({ double t295997 = (0.16 * std::sin((num(u_120915) * M_PI))); (t295997 * (1.0 - num(({ const Value t295996[] = {t_120906, Value((num(get(P15_120905, NM(101), SITE(200753))) - 1.4)), Value((num(get(P15_120905, NM(101), SITE(200754))) - 0.1))}; call(G.st5_6506, undefined, t295996, uint32_t(3)); })))); }))}; invoke(t295993, NM(470), SITE(200755), t295994, uint32_t(5)); }); });
}
} }
}
if (truthy(arm3_120909)) {
{
if (equal(get(arm3_120909, NM(737), SITE(200756)), TX(1077))) {
(void)({ const Value t295998 = self; ({ const Value t295999[] = {p2_120910, Value((num(get(arm3_120909, NM(7), SITE(200757))) - 0.04)), Value(({ Value t296000 = get(arm3_120909, NM(8), SITE(200758)); (num(t296000) - num(element(G.CUP_6538, 1.0))); })), Value(0.0)}; invoke(t295998, NM(917), SITE(200759), t295999, uint32_t(4)); }); });
}
if (equal(get(arm3_120909, NM(737), SITE(200760)), TX(4936))) {
(void)({ const Value t296001 = self; ({ const Value t296002[] = {p2_120910, Value((num(get(arm3_120909, NM(7), SITE(200761))) - 0.004)), Value((num(get(arm3_120909, NM(8), SITE(200762))) - 0.012)), Value((0.12 * std::sin((num(t_120906) * 6.0))))}; invoke(t296001, NM(1064), SITE(200763), t296002, uint32_t(4)); }); });
}
if (equal(get(arm3_120909, NM(737), SITE(200764)), TX(4935))) {
(void)({ const Value t296003 = p2_120910; ({ const Value t296004[] = {get(arm3_120909, NM(7), SITE(200765)), get(arm3_120909, NM(8), SITE(200766)), Value(function(w22596, "", 1, {}, 2)), Value(0.95)}; invoke(t296003, NM(638), SITE(200767), t296004, uint32_t(4)); }); });
}
(void)({ const Value t296005 = self; ({ const Value t296006[] = {p2_120910, (equal(get(arm3_120909, NM(737), SITE(200770)), TX(4935)) ? ({ Obj* t296007 = object(3); copyInto(t296007, arm3_120909); t296007->put(NM(7), add(get(arm3_120909, NM(7), SITE(200768)), Value(0.022))); t296007->put(NM(8), add(get(arm3_120909, NM(8), SITE(200769)), Value(0.036))); Value{t296007}; }) : arm3_120909)}; invoke(t296005, NM(214), SITE(200771), t296006, uint32_t(2)); }); });
}
}
return undefined;
}
// function 188283
Value w22618(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_121022 = c.fn->held_()[0];  Value p2_121024 = c[0]; 
(void)({ const Value t296148 = p2_121024; ({ const Value t296149[] = {Value((-0.62)), Value((-0.06)), Value(1.24), Value(0.12), TX(17820), G.INK21_6549, Value(0.03)}; invoke(t296148, NM(61), SITE(200825), t296149, uint32_t(7)); }); });
(void)({ const Value t296150 = p2_121024; ({ const Value t296151[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(1.62), ({ const Value t296152 = p2_121024; ({ const Value t296153[] = {Value((-0.34)), Value(0.0), Value(0.34), Value(0.0), listed({Value(0.0), TX(5809)}), listed({Value(0.3), TX(17821)}), listed({Value(1.0), TX(17822)})}; invoke(t296152, NM(127), SITE(200826), t296153, uint32_t(7)); }); }), G.INK21_6549, Value(0.03)}; invoke(t296150, NM(61), SITE(200827), t296151, uint32_t(7)); }); });
(void)({ const Value t296154 = p2_121024; ({ const Value t296155[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(0.3), TX(17415)}; invoke(t296154, NM(61), SITE(200828), t296155, uint32_t(5)); }); });
(void)({ const Value t296156 = p2_121024; ({ const Value t296157[] = {Value((-0.27)), Value(1.06), Value(0.54), Value(0.42), TX(17823), G.INK21_6549, Value(0.02)}; invoke(t296156, NM(61), SITE(200829), t296157, uint32_t(7)); }); });
for (Walk t296158(listed({listed({Value(1.3), TX(17824)}), listed({Value(1.12), TX(17825)})})); t296158.next();) { const Value t296159 = listOf(t296158.now()); Value y2_121025 = element(t296159, 0.0); Value s2_121026 = element(t296159, 1.0);
{
(void)({ const Value t296160 = p2_121024; ({ const Value t296161[] = {Value((-0.22)), y2_121025, Value(0.44), Value(0.13), TX(17826), Value(0.0)}; invoke(t296160, NM(61), SITE(200830), t296161, uint32_t(6)); }); });
(void)({ const Value t296162 = p2_121024; ({ const Value t296163[] = {s2_121026, Value(0.18), add(y2_121025, Value(0.025)), Value(0.1), TX(17827), TX(9), Value(600.0)}; invoke(t296162, NM(174), SITE(200831), t296163, uint32_t(7)); }); });
}
}
for (Walk t296164(listed({listed({Value((-0.16)), TX(17828)}), listed({Value(0.02), TX(4786)}), listed({Value(0.2), TX(17415)})})); t296164.next();) { const Value t296165 = listOf(t296164.now()); Value b_121027 = element(t296165, 0.0); Value c2_121028 = element(t296165, 1.0);
{
(void)({ const Value t296166 = p2_121024; ({ const Value t296167[] = {Value((num(b_121027) - 0.05)), Value(0.66), Value(0.1), Value(0.2), c2_121028, G.INK21_6549, Value(0.02)}; invoke(t296166, NM(61), SITE(200832), t296167, uint32_t(7)); }); });
(void)({ const Value t296168 = p2_121024; ({ const Value t296169[] = {listed({listed({b_121027, Value(0.68)}), listed({add(b_121027, Value(0.03)), Value(0.44)}), listed({add(b_121027, Value(0.12)), Value(0.4)})}), TX(5539), Value(0.022)}; invoke(t296168, NM(496), SITE(200833), t296169, uint32_t(3)); }); });
}
}
(void)({ const Value t296170 = p2_121024; ({ const Value t296171[] = {Value(0.0), Value(1.84), Value(0.16), TX(17829), G.INK21_6549}; invoke(t296170, NM(171), SITE(200834), t296171, uint32_t(5)); }); });
(void)({ const Value t296172 = p2_121024; ({ const Value t296173[] = {Value(toStr(n3_121022)), Value(0.0), Value(1.76), Value(0.2), TX(17415)}; invoke(t296172, NM(174), SITE(200835), t296173, uint32_t(5)); }); });
return undefined;
}
// back 188841
Value w22700(const Call& c) { Globals& G = *now_; (void)c;     Value p_121278 = c[0]; Value w_121279 = c[1]; Value h4_121280 = c[2]; 
(void)({ const Value t296853[] = {p_121278, Value((-0.1)), add(w_121279, Value(0.2)), h4_121280, TX(17935)}; call(G.block7_6571, undefined, t296853, uint32_t(5)); });
(void)({ const Value t296854 = p_121278; ({ const Value t296855[] = {Value(1.1), Value(0.0), Value(0.95), Value(2.1), TX(17936), G.INK21_6549}; invoke(t296854, NM(61), SITE(201115), t296855, uint32_t(6)); }); });
(void)({ const Value t296856 = p_121278; ({ const Value t296857[] = {Value(1.2), Value(1.2), Value(0.75), Value(0.7), TX(4419), G.INK21_6549}; invoke(t296856, NM(61), SITE(201116), t296857, uint32_t(6)); }); });
(void)({ const Value t296858 = p_121278; ({ const Value t296859[] = {Value(1.85), Value(0.95), Value(0.1), Value(0.05), TX(1866)}; invoke(t296858, NM(61), SITE(201117), t296859, uint32_t(5)); }); });
(void)({ const Value t296860 = p_121278; ({ const Value t296861[] = {Value(2.35), Value(1.95), Value(0.16), Value(0.22), TX(17937), G.INK21_6549, Value(0.02)}; invoke(t296860, NM(61), SITE(201118), t296861, uint32_t(7)); }); });
for (Walk t296862(listed({listed({Value(7.9), Value(0.3)}), listed({Value(8.3), Value(0.3)}), listed({Value(8.1), Value(0.58)})})); t296862.next();) { const Value t296863 = listOf(t296862.now()); Value a2_121281 = element(t296863, 0.0); Value y_121282 = element(t296863, 1.0);
{
(void)({ const Value t296864 = p_121278; ({ const Value t296865[] = {a2_121281, y_121282, Value(0.38), Value(0.27), TX(17938), G.INK21_6549, Value(0.01)}; invoke(t296864, NM(61), SITE(201119), t296865, uint32_t(7)); }); });
(void)({ const Value t296866 = p_121278; ({ const Value t296867[] = {add(a2_121281, Value(0.04)), add(y_121282, Value(0.05)), Value(0.3), Value(0.05), TX(4461), Value(0.0)}; invoke(t296866, NM(61), SITE(201120), t296867, uint32_t(6)); }); });
(void)({ const Value t296868 = p_121278; ({ const Value t296869[] = {add(a2_121281, Value(0.04)), add(y_121282, Value(0.15)), Value(0.3), Value(0.05), TX(4461), Value(0.0)}; invoke(t296868, NM(61), SITE(201121), t296869, uint32_t(6)); }); });
}
}
(void)({ const Value t296870[] = {p_121278, w_121279, TX(17939)}; call(G.tarmac2_6570, undefined, t296870, uint32_t(3)); });
{ double i_121283 = 0.0;
for (; (i_121283 < 26.0); (i_121283 = (i_121283 + 1.0))) {
{
double a2_121284 = (num(({ const Value t296872[] = {Value(9.0), Value(i_121283)}; call(G.hash_268, undefined, t296872, uint32_t(2)); })) * num(w_121279));
(void)({ const Value t296873 = p_121278; ({ const Value t296874[] = {listed({listed({Value(a2_121284), Value(G.BACK7_6553)}), listed({Value((a2_121284 + (0.04 * (num(({ const Value t296875[] = {Value(8.0), Value(i_121283)}; call(G.hash_268, undefined, t296875, uint32_t(2)); })) - 0.5)))), Value(({ double t296877 = (G.BACK7_6553 + 0.08); (t296877 + (0.1 * num(({ const Value t296876[] = {Value(7.0), Value(i_121283)}; call(G.hash_268, undefined, t296876, uint32_t(2)); })))); }))})}), TX(17940), Value(0.014)}; invoke(t296873, NM(117), SITE(201122), t296874, uint32_t(3)); }); });
}
} }
return undefined;
}
// draw 189596
Value w22828(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(456), SITE(201570)))) {
(void)({ const Value t297859 = self; invoke(t297859, NM(4460), SITE(201571), nullptr, uint32_t(0)); });
}
Value E2_121616 = get(self, NM(679), SITE(201572)); Value x_121617 = get(self, NM(7), SITE(201573)); Value t_121618 = ({ const Value t297860 = self; invoke(t297860, NM(219), SITE(201574), nullptr, uint32_t(0)); }); Value p_121619 = ({ const Value t297861[] = {x_121617, get(self, NM(1424), SITE(201575))}; construct(G.Pen8_6547, t297861, uint32_t(2)); }); Value at19_121620 = Value(function(w22829, "at19", 1, {p_121619, self}, 2));
(void)({ const Value t297862 = x_121617; ({ const Value t297863[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t297862, NM(118), SITE(201576), t297863, uint32_t(6)); }); });
(void)({ const Value t297864 = x_121617; ({ const Value t297865[] = {get(self, NM(456), SITE(201577)), Value(0.0), Value(0.0)}; invoke(t297864, NM(47), SITE(201578), t297865, uint32_t(3)); }); });
(void)({ const Value t297866[] = {Value(function(w22830, "", 1, {E2_121616, t_121618}, 2))}; call(at19_121620, undefined, t297866, uint32_t(1)); });
if (truthy(lengthOf(get(get(self, NM(887), SITE(201579)), NM(1520), SITE(201580)), SITE(201581)))) {
(void)({ const Value t297867[] = {Value(function(w22831, "", 1, {self}, 2))}; call(at19_121620, undefined, t297867, uint32_t(1)); });
}
if (truthy(get(E2_121616, NM(962), SITE(201582)))) {
(void)({ const Value t297868 = self; ({ const Value t297869[] = {get(self, NM(189), SITE(201583)), ({ const Value t297870 = E2_121616; ({ const Value t297871[] = {t_121618}; invoke(t297870, NM(962), SITE(201584), t297871, uint32_t(1)); }); })}; invoke(t297868, NM(133), SITE(201585), t297869, uint32_t(2)); }); });
}
(void)({ const Value t297872 = TX(2069); set(x_121617, NM(468), t297872, SITE(201586)); t297872; });
(void)({ const Value t297873 = x_121617; ({ const Value t297874[] = {get(self, NM(189), SITE(201587)), Value(0.0), Value(0.0)}; invoke(t297873, NM(47), SITE(201588), t297874, uint32_t(3)); }); });
(void)({ const Value t297875 = TX(493); set(x_121617, NM(468), t297875, SITE(201589)); t297875; });
if (truthy(get(E2_121616, NM(159), SITE(201590)))) {
(void)({ const Value t297876[] = {Value(function(w22832, "", 1, {E2_121616, t_121618}, 2))}; call(at19_121620, undefined, t297876, uint32_t(1)); });
}
return undefined;
}
// function 191076
Value w23047(const Call& c) { (void)c;   const Value p_122248 = c.fn->held_()[0]; const Value C7_122253 = c.fn->held_()[1]; const Value q3_122250 = c.fn->held_()[2]; const Value t_122249 = c.fn->held_()[3]; const Value back6_122251 = c.fn->held_()[4];  Value who3_122256 = c[0]; Value i_122257 = c[1]; 
(void)({ const Value t299658 = p_122248; ({ const Value t299659[] = {Value((num(f23046(i_122257, back6_122251)) - 0.03)), Value(0.16), Value(function(w23048, "", 1, {i_122257, C7_122253}, 2))}; invoke(t299658, NM(638), SITE(202386), t299659, uint32_t(3)); }); });
(void)({ const Value t299660 = q3_122250; ({ const Value t299661[] = {p_122248, t_122249, who3_122256, f23046(i_122257, back6_122251), ({ Obj* t299662 = object(6); t299662->put(NM(370), Value((truthy(Jmod(num(i_122257), 2.0)) ? (-1.0) : 1.0))); t299662->put(NM(818), Value(1.0)); t299662->put(NM(361), ({ Value t299663 = listed({TX(1466), TX(1622), TX(1467)}); element(t299663, Jmod(num(i_122257), 3.0)); })); copyInto(t299662, (truthy(Jmod(num(i_122257), 3.0)) ? Value(object()) : made(SHAPE(182), {TX(1077)}))); t299662->put(NM(1833), Value(1.0)); t299662->put(NM(239), Value(0.0)); Value{t299662}; }), Value(0.16)}; invoke(t299660, NM(2205), SITE(202387), t299661, uint32_t(6)); }); });
return undefined;
}
// function 191721
Value w23177(const Call& c) { Globals& G = *now_; (void)c;     Value p_122672 = c[0]; Value w_122673 = c[1]; Value h4_122674 = c[2]; 
(void)({ const Value t300605[] = {p_122672, Value((-0.1)), add(w_122673, Value(0.2)), add(h4_122674, Value(0.2)), TX(18546), TX(948), Value(0.13), Value(0.28)}; call(G.block7_6571, undefined, t300605, uint32_t(8)); });
(void)({ const Value t300606 = p_122672; ({ const Value t300607[] = {Value(1.1), Value((num(h4_122674) * 0.1)), Value(0.5), Value((num(h4_122674) * 0.5)), TX(17415), G.INK22_6604, Value(0.03)}; invoke(t300606, NM(61), SITE(202838), t300607, uint32_t(7)); }); });
(void)({ const Value t300608 = p_122672; ({ const Value t300609[] = {Value(1.35), Value((num(h4_122674) * 0.4)), Value(0.08), TX(18146), G.INK22_6604, Value(0.004)}; invoke(t300608, NM(171), SITE(202839), t300609, uint32_t(6)); }); });
(void)({ const Value t300610 = p_122672; ({ const Value t300611[] = {listed({listed({Value(1.35), Value((num(h4_122674) * 0.4))}), listed({Value(1.39), Value(((num(h4_122674) * 0.4) + 0.04))})}), TX(5700), Value(0.008)}; invoke(t300610, NM(117), SITE(202840), t300611, uint32_t(3)); }); });
return undefined;
}
// act 192120
Value w23258(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_122903 = c[0]; Value t_122904 = c[1]; Value who3_122905 = c[2]; Value a2_122906 = c[3]; Value t301179 = c[4]; if (t301179.undef()) t301179 = Value(object()); Value o_122907 = t301179; Value t301180 = c[5]; if (t301180.undef()) t301180 = Value(0.0); Value y_122908 = t301180; 
if ((!truthy(get(o_122907, NM(1833), SITE(203156))) && !truthy(({ const Value t301181 = self; ({ const Value t301182[] = {who3_122905}; invoke(t301181, NM(84), SITE(203157), t301182, uint32_t(1)); }); })))) {
return null;
}
Value on14_122909 = ({ const Value t301183 = self; ({ const Value t301184[] = {who3_122905, t_122904}; invoke(t301183, NM(2515), SITE(203158), t301184, uint32_t(2)); }); });
Value x_122910 = a2_122906; Value go4_122911 = Value(object());
if (truthy(({ const bool t301190 = ({ Value t301185 = get(o_122907, NM(1771), SITE(203159)); !equal(t301185, ({ 0.0; undefined; })); }); !t301190 ? Value(t301190) : ({ Value t301187; t301187 = ({ const Value t301188 = get(self, NM(504), SITE(203160)); if (t301188.none()) goto L301186; ({ const Value t301189[] = {who3_122905}; invoke(t301188, NM(84), SITE(203161), t301189, uint32_t(1)); }); }); L301186: t301187; }); }))) {
} else {
if ((({ Value t301191 = get(o_122907, NM(1771), SITE(203162)); !equal(t301191, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(778), SITE(203163))))) {
{
Value f3_122916 = element(get(self, NM(177), SITE(203164)), who3_122905);
if (equal(f3_122916, ({ 0.0; undefined; }))) {
return null;
}
if (!truthy(get(self, NM(757), SITE(203165)))) {
{
Value u_122917 = ({ const Value t301192[] = {Value(((num(t_122904) - num(f3_122916)) / 2.2))}; call(G.clamp64_6605, undefined, t301192, uint32_t(1)); }); double v_122918 = (1.0 - Jpow((1.0 - num(u_122917)), 2.0));
(void)(x_122910 = ({ const Value t301193[] = {get(o_122907, NM(1771), SITE(203166)), a2_122906, Value(v_122918)}; call(G.mix38_6606, undefined, t301193, uint32_t(3)); }));
if ((less(u_122917, Value(1.0), 0) && !truthy(get(o_122907, NM(818), SITE(203167))))) {
(void)(go4_122911 = made(SHAPE(3221), {Value(({ double t301194 = (num(x_122910) * 4.8); (t301194 * Jsign((num(a2_122906) - num(get(o_122907, NM(1771), SITE(203168)))))); })), Value((truthy(get(o_122907, NM(84), SITE(203169))) ? 1.0 : 0.0)), Value(Jsign((num(a2_122906) - num(get(o_122907, NM(1771), SITE(203170))))))}));
}
}
}
}
} else {
if (({ Value t301195 = get(o_122907, NM(1771), SITE(203171)); !equal(t301195, ({ 0.0; undefined; })); })) {
return null;
}
}
}
Value does_122912 = ({ Value t301197; t301197 = ({ const Value t301198 = get(self, NM(4470), SITE(203172)); if (t301198.none()) goto L301196; element(t301198, who3_122905); }); L301196: t301197; }); Value own9_122913 = element(G.DOES_6668, does_122912); Value pose4_122914 = (truthy(does_122912) ? ({ const Value t301202 = ({ Value t301200; t301200 = ({ const Value t301201 = own9_122913; if (t301201.none()) goto L301199; get(t301201, NM(361), SITE(203173)); }); L301199: t301200; }); truthy(t301202) ? t301202 : does_122912; }) : (truthy(on14_122909) ? ({ const Value t301205 = ({ const Value t301204 = get(o_122907, NM(1182), SITE(203174)); truthy(t301204) ? t301204 : ({ Value t301203 = G.SAY7_6667; element(t301203, get(o_122907, NM(361), SITE(203175))); }); }); truthy(t301205) ? t301205 : (truthy(get(o_122907, NM(818), SITE(203176))) ? TX(1467) : TX(634)); }) : get(o_122907, NM(361), SITE(203177)))); Value q2_122915 = ({ Obj* t301206 = object(7); copyInto(t301206, ({ const Value t301207[] = {who3_122905}; call(G.LOOK9_6611, undefined, t301207, uint32_t(1)); })); copyInto(t301206, o_122907); copyInto(t301206, (truthy(get(o_122907, NM(310), SITE(203178))) ? made(SHAPE(3222), {Value(0.0), TX(18616), Value(0.0)}) : Value(0.0))); t301206->put(NM(361), pose4_122914); t301206->put(NM(174), add(t_122904, Value((num(lengthOf(who3_122905, SITE(203179))) * 1.7)))); copyInto(t301206, own9_122913); copyInto(t301206, go4_122911); Value{t301206}; });
if (truthy(({ const Value t301208 = on14_122909; !truthy(t301208) ? t301208 : Value(equal(get(o_122907, NM(361), SITE(203180)), TX(1466))); }))) {
(void)({ const double t301209 = 0.0; set(q2_122915, NM(84), Value(t301209), SITE(203181)); t301209; });
}
if (truthy(get(o_122907, NM(1507), SITE(203182)))) {
(void)({ const Value t301210 = p_122903; ({ const Value t301211[] = {x_122910, Value(0.3), Value(0.3), Value(0.04)}; invoke(t301210, NM(239), SITE(203183), t301211, uint32_t(4)); }); });
}
(void)({ const Value t301212[] = {p_122903, x_122910, who3_122905, q2_122915, ({ const Value t301213 = y_122908; truthy(t301213) ? t301213 : Value((truthy(get(o_122907, NM(1507), SITE(203184))) ? 0.001 : 0.0)); })}; call(G.man2_6559, undefined, t301212, uint32_t(5)); });
if (truthy(get(o_122907, NM(310), SITE(203185)))) {
(void)({ const Value t301214[] = {p_122903, x_122910, y_122908, Value(function(w23259, "", 2, {o_122907}, 2))}; call(G.px2_6431, undefined, t301214, uint32_t(4)); });
}
return x_122910;
}
// function 192551
Value w23335(const Call& c) { (void)c;   const Value b_123126 = c.fn->held_()[0];  const Value t301938 = listOf(c[0]); Value v_123128 = element(t301938, 0.0); Value n3_123129 = element(t301938, 1.0); 
return glue({TX(18705), v_123128, TX(5155), (equal(v_123128, b_123126) ? TX(2613) : TX(2)), TX(2981), Value(equal(v_123128, b_123126)), TX(5098), n3_123129, TX(5149)});
}
// function 193025
Value w23422(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_123455 = c.fn->held_()[0]; const Value t_123460 = c.fn->held_()[1]; const Value p_123459 = c.fn->held_()[2];  Value v_123461 = c[0]; Value k_123462 = c[1]; 
Value a2_123463 = ({ const Value t302609[] = {Value(({ double t302610 = (num(W9_123455) * 0.45); (t302610 + (num(k_123462) * 3.0)); })), Value(({ double t302611 = (num(W9_123455) * 2.0); (t302611 + (num(k_123462) * 3.0)); })), ({ const Value t302612[] = {t_123460, Value(0.0), Value(3.4)}; call(G.st5_6506, undefined, t302612, uint32_t(3)); })}; call(G.mix39_6689, undefined, t302609, uint32_t(3)); });
if (less(a2_123463, add(W9_123455, Value(3.0)), 0)) {
(void)({ const Value t302613 = p_123459; ({ const Value t302614[] = {a2_123463, Value(0.3), Value(function(w23423, "", 1, {v_123461, a2_123463}, 2)), Value(0.0), Value(0.84)}; invoke(t302613, NM(638), SITE(204270), t302614, uint32_t(5)); }); });
}
return undefined;
}
// h3 193282
Value w23474(const Call& c) { Globals& G = *now_; (void)c;     Value s2_123590 = c[0]; 
return ({ const Value t302946 = ({ const Value t302943[] = {({ const Value t302944[] = {Value(toStr(({ const Value t302945 = s2_123590; !t302945.none() ? t302945 : TX(2); })))}; call(G.inUnits_6749, undefined, t302944, uint32_t(1)); })}; call(G.perGal_6750, undefined, t302943, uint32_t(1)); }); ({ const Value t302947[] = {regex(TX(14135), "g"), Value(function(w23475, "", 1, {}, 2))}; invoke(t302946, NM(1662), SITE(204463), t302947, uint32_t(2)); }); });
}
// function 193386
Value w23492(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_123612 = c[0]; 
return ({ const Value t303056 = self; ({ const Value t303057[] = {e_123612}; invoke(t303056, NM(4484), SITE(204556), t303057, uint32_t(1)); }); });
}
// race 193676
Value w23529(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value run9_123671 = f5916(get(self, NM(103), SITE(204996)));
if (!truthy(run9_123671)) {
return undefined;
}
{
Value e_123672 = get(get(self, NM(103), SITE(204997)), NM(2255), SITE(204998)); Value c2_123673 = (equal(get(e_123672, NM(2252), SITE(205005)), TX(3615)) ? get(get(self, NM(103), SITE(204999)), NM(2103), SITE(205000)) : ({ const Value t303453 = get(e_123672, NM(1128), SITE(205001)); truthy(t303453) ? t303453 : ({ const Value t303451 = get(get(self, NM(103), SITE(205002)), NM(1516), SITE(205003)); ({ const Value t303452[] = {Value(function(w23530, "", 1, {e_123672}, 2))}; invoke(t303451, NM(208), SITE(205004), t303452, uint32_t(1)); }); }); }));
(void)({ const Value t303455 = (truthy(c2_123673) ? made(SHAPE(1201), {get(c2_123673, NM(532), SITE(205006)), ({ const Value t303454[] = {c2_123673}; call(G.coatOf2_5828, undefined, t303454, uint32_t(1)); })}) : null); set(self, NM(2506), t303455, SITE(205007)); t303455; });
}
(void)({ const Value t303456 = self; invoke(t303456, NM(2349), SITE(205008), nullptr, uint32_t(0)); });
(void)({ const Value t303457 = listed({TX(3167)}); set(self, NM(81), t303457, SITE(205009)); t303457; });
(void)({ const Value t303458 = get(self, NM(3871), SITE(205010)); ({ const Value t303459[] = {run9_123671, made(SHAPE(3257), {Value(function(w23531, "began", 0, {self}, 2)), Value(function(w23532, "done", 1, {self}, 2))})}; invoke(t303458, NM(654), SITE(205011), t303459, uint32_t(2)); }); });
return undefined;
}
// gained 193970
Value w23636(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123925 = c[0]; 
Value p_123926 = get(get(self, NM(103), SITE(205915)), NM(2222), SITE(205916)); Value m3_123927 = ({ const Value t304318 = get(p_123926, NM(2254), SITE(205917)); truthy(t304318) ? t304318 : Value(array()); });
if (!truthy(lengthOf(m3_123927, SITE(205918)))) {
return listed({TX(2), get(v_123925, NM(1998), SITE(205919))});
}
bool all6_123928 = ({ Value t304320 = lengthOf(({ const Value t304319[] = {m3_123927}; call(G.slipsOf_6521, undefined, t304319, uint32_t(1)); }), SITE(205920)); equal(t304320, lengthOf(m3_123927, SITE(205921))); }); Value own9_123929 = ({ const Value t304321[] = {({ const Value t304322 = m3_123927; ({ const Value t304323[] = {Value(function(w23637, "", 1, {}, 2))}; invoke(t304322, NM(16), SITE(205922), t304323, uint32_t(1)); }); })}; construct(global(NM(306), SITE(205923)), t304321, uint32_t(1)); });
return listed({({ const Value t304324 = self; ({ const Value t304325[] = {glue({TX(19082), get(get(self, NM(103), SITE(205924)), NM(652), SITE(205925)), TX(67), get(get(self, NM(103), SITE(205926)), NM(2136), SITE(205927)), TX(67), get(get(self, NM(103), SITE(205928)), NM(516), SITE(205929)), TX(67), get(p_123926, NM(91), SITE(205930)), TX(67), lengthOf(get(get(self, NM(103), SITE(205931)), NM(2293), SITE(205932)), SITE(205933))}), m3_123927}; invoke(t304324, NM(1090), SITE(205934), t304325, uint32_t(2)); }); }), (all6_123928 ? ({ const Value t304326 = get(v_123925, NM(1998), SITE(205935)); ({ const Value t304327[] = {Value(function(w23638, "", 1, {own9_123929}, 2))}; invoke(t304326, NM(70), SITE(205936), t304327, uint32_t(1)); }); }) : get(v_123925, NM(1998), SITE(205937)))});
}
// chips 193980
Value w23642(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_123938 = c[0]; 
return glue({TX(19088), ({ const Value t304358 = ({ const Value t304356 = l_123938; ({ const Value t304357[] = {Value(function(w23643, "", 1, {}, 2))}; invoke(t304356, NM(16), SITE(205969), t304357, uint32_t(1)); }); }); ({ const Value t304359[] = {TX(2)}; invoke(t304358, NM(17), SITE(205970), t304359, uint32_t(1)); }); }), TX(2849)});
}
// load 194084
Value w23691(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value people9_124024 = c[0]; 
Value x_124025 = ({ const Value t304704 = self; invoke(t304704, NM(123), SITE(206317), nullptr, uint32_t(0)); });
return (truthy(x_124025) ? ({ const Value t304705 = get(self, NM(296), SITE(206318)); ({ const Value t304706[] = {x_124025, ({ Arr* t304707 = array(1); spread(t304707, people9_124024); Value{t304707}; })}; invoke(t304705, NM(834), SITE(206319), t304706, uint32_t(2)); }); }) : ({ const Value t304708 = global(NM(3256), SITE(206320)); ({ const Value t304709[] = {Value(false)}; invoke(t304708, NM(3257), SITE(206321), t304709, uint32_t(1)); }); }));
}
// function 194458
Value w23742(const Call& c) { Globals& G = *now_; (void)c;     Value h4_124101 = c[0]; 
return ({ const Value t304945 = G.store4_5158; ({ const Value t304946[] = {TX(19166), h4_124101}; invoke(t304945, NM(76), SITE(206574), t304946, uint32_t(2)); }); });
}
// oldBest 194535
Value w23745(const Call& c) { Globals& G = *now_; (void)c;     Value i_124103 = c[0]; 
return ({ const Value t304955 = ({ const Value t304953 = ({ const Value t304951 = ({ const Value t304950[] = {i_124103}; call(G.listsOf_5684, undefined, t304950, uint32_t(1)); }); ({ const Value t304952[] = {Value(1.0)}; invoke(t304951, NM(74), SITE(206579), t304952, uint32_t(1)); }); }); ({ const Value t304954[] = {Value(function(w23746, "", 1, {i_124103}, 2))}; invoke(t304953, NM(16), SITE(206580), t304954, uint32_t(1)); }); }); ({ const Value t304956[] = {global(NM(332), SITE(206581))}; invoke(t304955, NM(70), SITE(206582), t304956, uint32_t(1)); }); });
}
// function 195415
Value w23824(const Call& c) { Globals& G = *now_; (void)c;     Value m3_124221 = c[0]; 
(void)(G.panels_6919 = get(m3_124221, NM(4511), SITE(207214)));
return undefined;
}
// function 195670
Value w23875(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t305893 = G.tour_7109; ({ const Value t305894[] = {TX(1970), Value(({ Value t305895 = add(get(get(G.tour_7109, NM(76), SITE(207451)), NM(104), SITE(207452)), Value(1.0)); Jmod(num(t305895), num(lengthOf(G.LANDS6_5575, SITE(207453)))); }))}; invoke(t305893, NM(691), SITE(207454), t305894, uint32_t(2)); }); });
(void)({ const Value t305896 = G.tour_7109; invoke(t305896, NM(137), SITE(207455), nullptr, uint32_t(0)); });
(void)call(G.homeland_6973, undefined, nullptr, uint32_t(0));
(void)({ const Value t305897[] = {({ Value t305900 = add(({ Value t305898 = G.LANDS6_5575; element(t305898, get(get(G.tour_7109, NM(76), SITE(207456)), NM(104), SITE(207457))); }), TX(3039)); add(t305900, ({ Value t305899 = G.LINES7_5576; element(t305899, get(get(G.tour_7109, NM(76), SITE(207458)), NM(104), SITE(207459))); })); }), TX(2), Value(4000.0)}; call(G.say4_8494, undefined, t305897, uint32_t(3)); });
if (equal(G.sheet9_7017, TX(3063))) {
(void)f6869(TX(3063), Value(true));
}
return undefined;
}
// function 195677
Value w23876(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_7000, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6976, undefined, nullptr, uint32_t(0));
return undefined;
}
// to 196128
Value w23942(const Call& c) { Globals& G = *now_; (void)c;     Value v_124344 = c[0]; Value name_124345 = c[1]; Value t306224 = c[2]; if (t306224.undef()) t306224 = TX(2); Value text2_124346 = t306224; 
return glue({TX(19311), name_124345, TX(19312), ({ const Value t306225[] = {TX(3250), v_124344, text2_124346, name_124345}; call(G.hit2_7038, undefined, t306225, uint32_t(4)); }), TX(2849)});
}
// tell 197033
Value w24153(const Call& c) { (void)c;     Value g_124604 = c[0]; 
return f6885(g_124604, undefined, undefined);
}
// function 197458
Value w24216(const Call& c) { (void)c;     Value e_124692 = c[0]; 
return ({ const Value t307850 = e_124692; ({ const Value t307851[] = {TX(19786)}; invoke(t307850, NM(2579), SITE(209131), t307851, uint32_t(1)); }); });
}
// function 197506
Value w24233(const Call& c) { (void)c;   const Value l_124711 = c.fn->held_()[0];  Value b_124712 = c[0]; 
return ({ const Value t307924 = get(b_124712, NM(18), SITE(209179)); ({ const Value t307925[] = {TX(5278), ({ const Value t307926 = l_124711; ({ const Value t307927[] = {({ const Value t307928 = get(get(b_124712, NM(105), SITE(209180)), NM(296), SITE(209181)); ({ const Value t307929[] = {Value(1.0)}; invoke(t307928, NM(74), SITE(209182), t307929, uint32_t(1)); }); })}; invoke(t307926, NM(443), SITE(209183), t307927, uint32_t(1)); }); })}; invoke(t307924, NM(19), SITE(209184), t307925, uint32_t(2)); }); });
}
// stuckIn 197892
Value w24290(const Call& c) { Globals& G = *now_; (void)c;     Value g_124762 = c[0]; 
return (truthy(({ const bool t308169 = ((!truthy(g_124762) || !truthy(get(G.S43_6792, NM(1878), SITE(209361)))) || !truthy(get(get(G.S43_6792, NM(2548), SITE(209362)), NM(4514), SITE(209363)))); t308169 ? Value(t308169) : get(get(G.S43_6792, NM(1146), SITE(209364)), NM(411), SITE(209365)); })) ? TX(2) : (truthy(({ const bool t308168 = equal(call(G.boxNow_6875, undefined, nullptr, uint32_t(0)), Value(0.0)); t308168 ? Value(t308168) : ({ const Value t308167 = ({ const bool t308166 = equal(call(G.boxNow_6875, undefined, nullptr, uint32_t(0)), Value(1.0)); !t308166 ? Value(t308166) : get(get(G.S43_6792, NM(2548), SITE(209357)), NM(1840), SITE(209358)); }); !truthy(t308167) ? t308167 : Value(!equal(get(get(G.S43_6792, NM(1146), SITE(209359)), NM(4539), SITE(209360)), TX(14665))); }); })) ? TX(2) : ((equal(call(G.boxNow_6875, undefined, nullptr, uint32_t(0)), Value(1.0)) || equal(get(get(G.S43_6792, NM(1146), SITE(209355)), NM(4539), SITE(209356)), TX(14665))) ? TX(19804) : (less(get(G.S43_6792, NM(2152), SITE(209354)), Value(0.6), 0) ? TX(19805) : TX(2)))));
}
void endOf54() {}
extern const Place PLACES54[] = {{(const void*)w17, "leafwork.js:27 function"},
{(const void*)f18, "leafwork.js:28 there2"},
{(const void*)f143, "traffic.js:587 S44"},
{(const void*)f314, "carart.js:1523 wash4"},
{(const void*)w438, "germanykit.js:26 tube"},
{(const void*)w469, "waterface.js:14 waves"},
{(const void*)f472, "waterface.js:25 ruffle"},
{(const void*)f613, "bends.js:18 straight4"},
{(const void*)w650, "road.js:130 function"},
{(const void*)w680, "road.js:163 function"},
{(const void*)f717, "road.js:43 room9"},
{(const void*)f876, "roadfine.js:29 glasses"},
{(const void*)f878, "roadfine.js:49 bust"},
{(const void*)f890, "roadcars.js:75 line10"},
{(const void*)f946, "townlight.js:27 front"},
{(const void*)w1043, "figure.js:212 jack"},
{(const void*)f1325, "restplace.js:64 dim15"},
{(const void*)f1338, "restplace.js:86 playground"},
{(const void*)g1485, "stationlocal.js:134 function"}, {(const void*)w1485, "stationlocal.js:134 function"},
{(const void*)w1560, "stationwild.js:19 function"},
{(const void*)f1692, "stationrest.js:39 resting"},
{(const void*)w1765, "stationrest.js:74 function"},
{(const void*)g1788, "stationmoonrest.js:32 function"}, {(const void*)w1788, "stationmoonrest.js:32 function"},
{(const void*)w1811, "stationmoonrest.js:41 function"},
{(const void*)g1867, "stationmoon.js:25 function"}, {(const void*)w1867, "stationmoon.js:25 function"},
{(const void*)g1893, "stationmoon.js:33 function"}, {(const void*)w1893, "stationmoon.js:33 function"},
{(const void*)w1938, "stationlife.js:238 function"},
{(const void*)f1940, "roadsky.js:53 fly"},
{(const void*)f2019, "clouds.js:288 halo"},
{(const void*)f2038, "weather.js:255 find2"},
{(const void*)w2128, "groundwork.js:26 function"},
{(const void*)f2131, "roadpaint.js:16 near14"}, {(const void*)w2131, "roadpaint.js:16 near14"},
{(const void*)w2153, "roadpaint.js:38 function"},
{(const void*)w2181, "roadpaint.js:69 function"},
{(const void*)w2261, "light.js:140 function"},
{(const void*)w2376, "roadview.js:491 function"},
{(const void*)w2423, "roadview.js:571 function"},
{(const void*)w2441, "roadview.js:595 function"},
{(const void*)f2455, "roadview.js:632 little"},
{(const void*)w2491, "roadview.js:726 function"},
{(const void*)f2531, "roadview.js:788 laneTxt"}, {(const void*)w2531, "roadview.js:788 laneTxt"},
{(const void*)f2537, "roadview.js:797 plate6"},
{(const void*)f2567, "roadview.js:871 curb2"},
{(const void*)w2599, "roadview.js:204 function"},
{(const void*)f2607, "roadview.js:206 frost"}, {(const void*)w2607, "roadview.js:206 frost"},
{(const void*)w2650, "roadview.js:319 function"},
{(const void*)w2694, "roadview.js:721 tracks"},
{(const void*)f2862, "nevadaland.js:62 r4"},
{(const void*)w2919, "nevadaland.js:168 function"},
{(const void*)w2974, "nevadacity.js:155 function"},
{(const void*)w2991, "africahouses.js:23 tinhouse"},
{(const void*)f3105, "asiaview.js:113 tower3"},
{(const void*)f3159, "asiaview.js:417 dress3"}, {(const void*)w3159, "asiaview.js:417 dress3"},
{(const void*)w3163, "asiaview.js:427 function"},
{(const void*)f3189, "asiaplaces.js:57 open11"},
{(const void*)f3219, "asiaplaces.js:127 top3"},
{(const void*)f3298, "floridaview.js:99 r4"},
{(const void*)f3375, "floridaplaces.js:128 band7"},
{(const void*)f3384, "floridacity.js:28 r4"},
{(const void*)w3495, "mooncity.js:108 function"},
{(const void*)f3516, "mooncity.js:117 tram"},
{(const void*)w3612, "mooncity.js:231 function"},
{(const void*)f3616, "mooncity.js:234 add11"},
{(const void*)f3648, "moonsky.js:63 heaven3"}, {(const void*)w3648, "moonsky.js:63 heaven3"},
{(const void*)w3764, "dreamview.js:181 function"},
{(const void*)w3783, "japankit.js:154 function"},
{(const void*)f3970, "japansights.js:42 plaza"}, {(const void*)w3970, "japansights.js:42 plaza"},
{(const void*)w4067, "coarse.js:53 function"},
{(const void*)f4107, "bridges.js:37 brookAt"},
{(const void*)w4270, "stand.js:21 function"},
{(const void*)f4365, "roofs.js:157 run9"},
{(const void*)f4378, "portal.js:34 Q6"},
{(const void*)w4468, "sites.js:318 function"},
{(const void*)f4481, "sites.js:335 ww"},
{(const void*)w4499, "mend.js:12 look"},
{(const void*)f4519, "mend.js:25 t"},
{(const void*)w4841, "meet.js:42 function"},
{(const void*)w4842, "meet.js:42 function"},
{(const void*)f4874, "meet.js:97 roam2"}, {(const void*)w4874, "meet.js:97 roam2"},
{(const void*)w5227, "solid.js:140 rim4"},
{(const void*)w5406, "order.js:13 function"},
{(const void*)f5412, "garage.js:12 portrait2"},
{(const void*)f5541, "heat.js:27 coats2"},
{(const void*)w5567, "builder.js:66 function"},
{(const void*)f5616, "builder.js:18 cost"},
{(const void*)f5693, "story.js:578 put7"},
{(const void*)w5697, "story.js:532 function"},
{(const void*)w5740, "careerroad.js:43 annul"},
{(const void*)w5835, "career.js:423 function"},
{(const void*)w5840, "career.js:426 function"},
{(const void*)w5887, "career.js:721 function"},
{(const void*)w6158, "shopollie.js:55 function"},
{(const void*)w6172, "shopollie.js:66 function"},
{(const void*)f6222, "shopollie.js:152 engine2"}, {(const void*)w6222, "shopollie.js:152 engine2"},
{(const void*)f6394, "shopshed.js:163 x"},
{(const void*)f6400, "shopshed.js:169 found"},
{(const void*)w6452, "shopshed.js:233 fx"},
{(const void*)w6481, "shopshed.js:263 function"},
{(const void*)w6482, "shopshed.js:263 function"},
{(const void*)w6611, "shopacts.js:91 function"},
{(const void*)w6621, "shopacts.js:105 function"},
{(const void*)w6624, "shopacts.js:111 at"},
{(const void*)f6667, "shopvoice.js:30 seeded2"},
{(const void*)w6766, "shopfilm.js:51 function"},
{(const void*)w6783, "storynear.js:73 function"},
{(const void*)w6828, "main.js:77 function"},
{(const void*)f6873, "main.js:524 buttons"},
{(const void*)w6879, "main.js:539 function"},
{(const void*)w6951, "clocks.js:1 tank"},
{(const void*)w7094, "draw.js:267 function"},
{(const void*)w7097, "draw.js:269 worn4"},
{(const void*)w7207, "dials2.js:105 back"},
{(const void*)w7208, "dials2.js:110 live"},
{(const void*)w7275, "dials2.js:294 back"},
{(const void*)w7295, "dials2.js:341 function"},
{(const void*)w7309, "dials2.js:374 function"},
{(const void*)w7385, "dials.js:77 disc"},
{(const void*)w7530, "dials.js:360 live"},
{(const void*)w7549, "dials.js:386 back"},
{(const void*)w7580, "dials.js:421 T"},
{(const void*)w7660, "dials.js:592 alarms"},
{(const void*)f7721, "clocks.js:155 a2"},
{(const void*)w7771, "clocks.js:268 function"},
{(const void*)w7829, "report.js:25 push"},
{(const void*)w7849, "beat.js:6 at"},
{(const void*)w7858, "ready.js:12 function"},
{(const void*)w8053, "threewheel.js:35 function"},
{(const void*)w8098, "traffic.js:39 ears"},
{(const void*)w8100, "traffic.js:59 line"},
{(const void*)w8324, "traffic.js:475 back"},
{(const void*)w8386, "traffic.js:594 nose"},
{(const void*)w8388, "traffic.js:598 nose"},
{(const void*)w8460, "eight.js:12 s"},
{(const void*)w8528, "v12.js:42 front"},
{(const void*)w8547, "carforms.js:378 function"},
{(const void*)w8562, "bones.js:7 two2"},
{(const void*)w8586, "bones.js:45 function"},
{(const void*)w8605, "dusk.js:24 function"},
{(const void*)w8836, "bikes.js:315 rear"},
{(const void*)w8985, "icons.js:564 dash"},
{(const void*)w9112, "groupc.js:9 T44"},
{(const void*)w9206, "hoods.js:102 draw"},
{(const void*)f9223, "room.js:12 D11"},
{(const void*)w9228, "room.js:25 p"},
{(const void*)w9305, "eight.js:57 door"},
{(const void*)w9353, "cars2.js:63 door"},
{(const void*)w9409, "germanykit.js:44 kids"},
{(const void*)w9537, "germanchurches.js:20 draw"},
{(const void*)w9548, "germanchurches.js:54 paintChurch"},
{(const void*)w9739, "germanystation.js:86 shop"},
{(const void*)w9902, "germanysights.js:64 bigbridge"},
{(const void*)w9944, "germanysights.js:133 logistics"},
{(const void*)w10070, "germanyregions.js:48 species"},
{(const void*)w10089, "germanylittles.js:22 pigeons"},
{(const void*)w10259, "roadside.js:113 near"},
{(const void*)w10273, "openland.js:13 cell"},
{(const void*)w10400, "roadfine.js:48 songthaew"},
{(const void*)w10424, "roadcars.js:67 function"},
{(const void*)w10583, "roadsolid.js:49 ours"},
{(const void*)w10659, "roadhand.js:76 band"},
{(const void*)w10661, "roadhand.js:78 place"},
{(const void*)w10667, "roadhand.js:109 gone"},
{(const void*)w10822, "massif.js:10 peak"},
{(const void*)w10911, "roadage.js:141 skids"},
{(const void*)w11033, "figure.js:93 binoc"},
{(const void*)w11056, "figure.js:116 shiver"},
{(const void*)w11129, "roadbeasts.js:31 function"},
{(const void*)w11187, "stationroom.js:20 constructor"},
{(const void*)w11320, "roadstop.js:174 function"},
{(const void*)w11345, "stationlocal.js:9 function"},
{(const void*)g11387, "stationrest.js:30 function"}, {(const void*)w11387, "stationrest.js:30 function"},
{(const void*)w11482, "stationplays.js:121 function"},
{(const void*)w11505, "stationway.js:47 deepIn"},
{(const void*)g11522, "stationlife.js:52 out"}, {(const void*)w11522, "stationlife.js:52 out"},
{(const void*)g11526, "stationlife.js:59 fly"}, {(const void*)w11526, "stationlife.js:59 fly"},
{(const void*)w11547, "stationlife.js:95 leave"},
{(const void*)w11567, "stationlife.js:106 leave"},
{(const void*)w11583, "stationlife.js:129 step"},
{(const void*)w11613, "stationlife.js:174 function"},
{(const void*)w11615, "stationlife.js:176 pick"},
{(const void*)w11685, "stationlife.js:252 stone"},
{(const void*)w11718, "stationlife.js:263 glass"},
{(const void*)w11803, "roadherd.js:69 herdsman"},
{(const void*)w11817, "shopwrecks.js:1 starSide"},
{(const void*)w11840, "shopthings.js:1 drum"},
{(const void*)w11886, "cloudpaint.js:19 wo"},
{(const void*)w11983, "clouds.js:178 work"},
{(const void*)w12017, "weather.js:130 eye"},
{(const void*)w12053, "wild.js:19 when"},
{(const void*)w12227, "shopthings.js:48 function"},
{(const void*)w12253, "shopthings.js:102 spanner"},
{(const void*)w12256, "shopthings.js:103 function"},
{(const void*)w12439, "light.js:14 lin1"},
{(const void*)w12471, "light.js:194 swing"},
{(const void*)f12533, "roadview.js:148 arm3"},
{(const void*)w12746, "alpsregions.js:7 larchwood"},
{(const void*)w12864, "nevadaview.js:18 glow2"},
{(const void*)w12897, "nevadaview.js:46 cottonwood"},
{(const void*)w12955, "nevadaview.js:257 rider4"},
{(const void*)f12960, "nevadaview.js:260 thick"},
{(const void*)w12972, "nevadaview.js:274 function"},
{(const void*)w12986, "nevadaview.js:285 bikers"},
{(const void*)w13033, "nevadaland.js:16 slickrock"},
{(const void*)w13036, "nevadaland.js:20 reservoir"},
{(const void*)w13115, "nevadaregions.js:47 function"},
{(const void*)w13148, "nevadasights.js:6 kit3"},
{(const void*)w13182, "nevadasights.js:40 function"},
{(const void*)w13253, "nevadasights.js:123 function"},
{(const void*)w13270, "nevadasights.js:139 haulroad"},
{(const void*)w13395, "nevadalittles.js:127 function"},
{(const void*)w13412, "nevadalittles.js:144 minerstatue"},
{(const void*)w13434, "nevadalittles.js:172 ditchkids"},
{(const void*)w13480, "nevadacity.js:64 lightvault"},
{(const void*)w13510, "nevadacity.js:144 function"},
{(const void*)f13550, "africaplants.js:18 h4"},
{(const void*)w13730, "africaview.js:20 baobab"},
{(const void*)f13776, "africaview.js:60 g"},
{(const void*)w13784, "africaview.js:67 mosque"},
{(const void*)w13842, "stalls.js:24 function"},
{(const void*)w14094, "asiaview.js:403 fishdry"},
{(const void*)w14099, "asiaview.js:410 lantern"},
{(const void*)f14178, "asiaplaces.js:195 r4"},
{(const void*)f14218, "asiaplaces.js:241 bunch"},
{(const void*)w14288, "africaplaces.js:154 marabout"},
{(const void*)w14340, "africaplaces.js:215 function"},
{(const void*)w14343, "africaplaces.js:221 pounding"},
{(const void*)w14416, "africa.js:161 species"},
{(const void*)w14434, "asiabazaar.js:15 function"},
{(const void*)w14464, "asiabazaar.js:41 each2"},
{(const void*)w14511, "asia.js:22 delta"},
{(const void*)f14740, "floridaview.js:353 mat5"},
{(const void*)w14819, "floridaplaces.js:192 function"},
{(const void*)w14866, "floridaplaces.js:233 function"},
{(const void*)w14913, "floridaplaces.js:284 morningriders"},
{(const void*)w15007, "florida.js:89 function"},
{(const void*)f15088, "moonstamp.js:54 r4"},
{(const void*)w15187, "moontown.js:93 painter"},
{(const void*)w15242, "mooncity.js:65 function"},
{(const void*)w15256, "mooncity.js:123 look"},
{(const void*)w15364, "moonsights.js:37 mystery"},
{(const void*)w15392, "moonstation.js:66 glass"},
{(const void*)w15667, "japansights.js:23 konbini"},
{(const void*)w15734, "japanplaces.js:74 function"},
{(const void*)w15754, "japanplaces.js:98 function"},
{(const void*)w15760, "japanroad.js:10 deckAt2"},
{(const void*)w15792, "japanlittles.js:53 mirror"},
{(const void*)w15845, "japanlittles.js:103 manju"},
{(const void*)w15889, "japanlittles.js:147 kamakura"},
{(const void*)w15976, "track.js:12 constructor"},
{(const void*)w16026, "stamps.js:24 hue3"},
{(const void*)f16131, "roofs.js:23 frost"},
{(const void*)w16169, "roofs.js:97 onEnd"},
{(const void*)w16202, "rails.js:20 function"},
{(const void*)w16270, "sites.js:35 man"},
{(const void*)w16339, "sites.js:134 drums"},
{(const void*)w16358, "sites.js:145 function"},
{(const void*)f16407, "sites.js:234 hut8"},
{(const void*)w16547, "moon.js:74 function"},
{(const void*)w16628, "moon.js:133 function"},
{(const void*)w16681, "moon.js:158 function"},
{(const void*)w16698, "moon.js:162 function"},
{(const void*)w16742, "moon.js:214 function"},
{(const void*)w16854, "lineup.js:35 function"},
{(const void*)w16871, "loose.js:44 spark"},
{(const void*)w16880, "cast.js:17 function"},
{(const void*)w16893, "meet.js:125 canopy3"},
{(const void*)w16987, "scene.js:129 once"},
{(const void*)f17125, "scene.js:272 strip6"},
{(const void*)w17217, "scene.js:376 function"},
{(const void*)w17333, "pen.js:29 grad"},
{(const void*)w17337, "pen.js:32 gb"},
{(const void*)w17616, "rubber.js:26 black"},
{(const void*)w17625, "others.js:19 keyOf"},
{(const void*)w17655, "fall.js:5 function"},
{(const void*)w17660, "fall.js:14 function"},
{(const void*)w17669, "fall.js:38 function"},
{(const void*)w17796, "view.js:172 function"},
{(const void*)w17869, "glass.js:7 ease8"},
{(const void*)w17913, "crash.js:1 pane"},
{(const void*)w17943, "scene.js:126 look"},
{(const void*)w17972, "scene.js:159 script"},
{(const void*)w18078, "scene.js:605 function"},
{(const void*)w18143, "crash.js:116 card"},
{(const void*)w18342, "garage.js:83 o"},
{(const void*)w18362, "together.js:8 coatText"},
{(const void*)w18370, "body.js:8 halfWide"},
{(const void*)w18395, "link.js:56 watch"},
{(const void*)w18427, "wheel.js:66 stop"},
{(const void*)w18523, "evening.js:49 words"},
{(const void*)w18566, "crowd.js:99 again"},
{(const void*)w18749, "surroundlife.js:102 function"},
{(const void*)w18805, "surroundlife.js:162 function"},
{(const void*)w19088, "surround.js:259 signs"},
{(const void*)w19107, "station.js:9 db2"},
{(const void*)w19110, "station.js:37 takes"},
{(const void*)w19154, "station.js:127 function"},
{(const void*)w19232, "radio.js:34 function"},
{(const void*)w19428, "stage.js:167 pane"},
{(const void*)w19446, "venue.js:41 ground"},
{(const void*)w19517, "venue.js:139 function"},
{(const void*)w19525, "venue.js:151 function"},
{(const void*)w19697, "reins.js:48 cross"},
{(const void*)w19740, "tour.js:19 today"},
{(const void*)w19778, "tour.js:78 outside"},
{(const void*)w19789, "tour.js:99 cut"},
{(const void*)w19819, "tour.js:200 beside"},
{(const void*)w19881, "tour.js:308 function"},
{(const void*)w19905, "jpg.js:28 more"},
{(const void*)f20093, "heat.js:89 near14"},
{(const void*)w20102, "yearday.js:4 monthOf"},
{(const void*)w20129, "story.js:55 act"},
{(const void*)w20385, "story.js:509 function"},
{(const void*)w20518, "career.js:300 function"},
{(const void*)w20563, "career.js:409 function"},
{(const void*)w20635, "career.js:499 text"},
{(const void*)w20649, "career.js:503 title"},
{(const void*)w20727, "career.js:593 function"},
{(const void*)w20735, "career.js:599 sit"},
{(const void*)w20745, "career.js:615 function"},
{(const void*)w20776, "career.js:647 finalName"},
{(const void*)w20927, "career.js:1024 function"},
{(const void*)w20982, "career.js:1056 bank"},
{(const void*)w20983, "career.js:1056 function"},
{(const void*)w21047, "careerrun.js:72 over"},
{(const void*)w21084, "shoprudy.js:1 LOW"},
{(const void*)w21089, "shoprudy.js:1 still"},
{(const void*)w21185, "shopmarta.js:41 function"},
{(const void*)w21197, "shopway.js:11 backs2"},
{(const void*)w21285, "shopollie.js:79 burrow"},
{(const void*)w21299, "shopollie.js:87 mixc16"},
{(const void*)w21302, "shopollie.js:100 function"},
{(const void*)w21395, "shopollie.js:184 function"},
{(const void*)w21407, "shopollie.js:191 function"},
{(const void*)w21521, "shophome.js:33 function"},
{(const void*)w21538, "shophome.js:85 inside11"},
{(const void*)w21620, "shophome.js:141 at"},
{(const void*)w21637, "shopshed.js:5 function"},
{(const void*)w21679, "shopshed.js:72 function"},
{(const void*)w21715, "shopshed.js:109 function"},
{(const void*)w21785, "shopacts.js:169 function"},
{(const void*)w21791, "shopacts.js:170 gearbox"},
{(const void*)w21798, "shoplines.js:37 function"},
{(const void*)w21842, "shoplife.js:28 function"},
{(const void*)w21898, "shoplife.js:46 function"},
{(const void*)w21916, "shoplife.js:55 function"},
{(const void*)w21948, "shopvoice.js:53 choose"},
{(const void*)w22043, "shop.js:56 h"},
{(const void*)w22175, "shopdeal.js:43 back"},
{(const void*)w22198, "shopdeal.js:81 pushed2"},
{(const void*)w22261, "shopfilm.js:41 function"},
{(const void*)f22302, "firstplaces.js:48 hem"},
{(const void*)w22350, "firstplaces.js:124 function"},
{(const void*)w22354, "firstplaces.js:134 truck2"},
{(const void*)w22401, "firstevening.js:55 leave"},
{(const void*)w22407, "firstevening.js:74 settle"},
{(const void*)w22497, "tin.js:16 function"},
{(const void*)w22595, "lastweek.js:82 function"},
{(const void*)w22618, "weekcard.js:37 function"},
{(const void*)w22700, "weekcard.js:122 back"},
{(const void*)w22828, "weekcard.js:213 draw"},
{(const void*)w23047, "storyart.js:147 function"},
{(const void*)w23177, "storyart.js:210 function"},
{(const void*)w23258, "storyart.js:256 act"},
{(const void*)w23335, "roadpages.js:51 function"},
{(const void*)w23422, "roadcards.js:83 function"},
{(const void*)w23474, "careerview.js:14 h3"},
{(const void*)w23492, "careerview.js:72 function"},
{(const void*)w23529, "careerview.js:128 race"},
{(const void*)w23636, "careerview.js:250 gained"},
{(const void*)w23642, "careerview.js:254 chips"},
{(const void*)w23691, "storyvoice.js:17 load"},
{(const void*)w23742, "main.js:95 function"},
{(const void*)w23745, "main.js:113 oldBest"},
{(const void*)w23824, "main.js:282 function"},
{(const void*)w23875, "main.js:314 function"},
{(const void*)w23876, "main.js:315 function"},
{(const void*)w23942, "main.js:392 to"},
{(const void*)w24153, "main.js:552 tell"},
{(const void*)w24216, "main.js:620 function"},
{(const void*)w24233, "main.js:632 function"},
{(const void*)w24290, "main.js:685 stuckIn"},
{(const void*)endOf54, nullptr}};
extern const size_t PLACED54 = sizeof PLACES54 / sizeof(Place);
