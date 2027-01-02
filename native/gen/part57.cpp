#include "game.hpp"
// quad2 10788
Value f68(Value n3_9168, Value l_9169, Value nn_9170, double how_9171, double m3_9172, Value put7_9150, Value uv_9157) { if (missing(how_9171)) how_9171 = 0.0; if (missing(m3_9172)) m3_9172 = 0.0; 
Value U2_9173 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value(1.0)})});
for (Walk t825(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t825.next();) { Value i_9174 = t825.now();
(void)({ const Value t826[] = {element(l_9169, i_9174), ({ Arr* t827 = array(2); t827->push(n3_9168); spread(t827, element(U2_9173, i_9174)); const Value t827r = call(uv_9157, undefined, t827->a, uint32_t(t827->n)); keep(t827); t827r; }), Value(how_9171), Value(m3_9172), (truthy(lengthOf(element(nn_9170, 0.0), SITE(400))) ? element(nn_9170, (less(i_9174, Value(1.0), 1) ? 1.0 : 0.0)) : nn_9170)}; call(put7_9150, undefined, t826, uint32_t(5)); });
}
return undefined;
}
// suited 15392
Value f142(Value P15_9594, Value x_9595, double y_9596, double front7_9597, double s2_9598, Value col_9599) { Globals& G = *now_; if (missing(s2_9598)) s2_9598 = 1.0; if (missing(col_9599)) col_9599 = listed({Value(214.0), Value(214.0), Value(208.0)}); 
if (truthy(get(get(P15_9594, NM(171), SITE(845)), NM(172), SITE(846)))) {
return undefined;
}
Value b_9601 = glue({TX(89), ({ const Value t1873[] = {Value((num(x_9595) - f143(25.0, s2_9598)))}; call(G.N2_442, undefined, t1873, uint32_t(1)); }), TX(1), ({ const Value t1874[] = {Value((y_9596 - f143(64.0, s2_9598)))}; call(G.N2_442, undefined, t1874, uint32_t(1)); }), TX(124), ({ const Value t1875[] = {Value((num(x_9595) - f143(30.0, s2_9598)))}; call(G.N2_442, undefined, t1875, uint32_t(1)); }), TX(1), ({ const Value t1876[] = {Value((y_9596 - f143(28.0, s2_9598)))}; call(G.N2_442, undefined, t1876, uint32_t(1)); }), TX(67), ({ const Value t1877[] = {Value((num(x_9595) - f143(22.0, s2_9598)))}; call(G.N2_442, undefined, t1877, uint32_t(1)); }), TX(1), ({ const Value t1878[] = {Value((y_9596 - f143(14.0, s2_9598)))}; call(G.N2_442, undefined, t1878, uint32_t(1)); }), TX(67), x_9595, TX(1), ({ const Value t1879[] = {Value((y_9596 - f143(13.0, s2_9598)))}; call(G.N2_442, undefined, t1879, uint32_t(1)); }), TX(124), ({ const Value t1880[] = {add(x_9595, Value(f143(22.0, s2_9598)))}; call(G.N2_442, undefined, t1880, uint32_t(1)); }), TX(1), ({ const Value t1881[] = {Value((y_9596 - f143(14.0, s2_9598)))}; call(G.N2_442, undefined, t1881, uint32_t(1)); }), TX(67), ({ const Value t1882[] = {add(x_9595, Value(f143(30.0, s2_9598)))}; call(G.N2_442, undefined, t1882, uint32_t(1)); }), TX(1), ({ const Value t1883[] = {Value((y_9596 - f143(28.0, s2_9598)))}; call(G.N2_442, undefined, t1883, uint32_t(1)); }), TX(67), ({ const Value t1884[] = {add(x_9595, Value(f143(25.0, s2_9598)))}; call(G.N2_442, undefined, t1884, uint32_t(1)); }), TX(1), ({ const Value t1885[] = {Value((y_9596 - f143(64.0, s2_9598)))}; call(G.N2_442, undefined, t1885, uint32_t(1)); }), TX(91)});
(void)({ const Value t1886 = P15_9594; ({ const Value t1887[] = {b_9601, col_9599}; invoke(t1886, NM(116), SITE(847), t1887, uint32_t(2)); }); });
(void)({ const Value t1888 = P15_9594; ({ const Value t1889[] = {b_9601, Value((y_9596 - f143(64.0, s2_9598))), Value((y_9596 - f143(13.0, s2_9598))), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t1888, NM(127), SITE(848), t1889, uint32_t(4)); }); });
(void)({ const Value t1890 = P15_9594; ({ const Value t1891[] = {b_9601, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t1890, NM(117), SITE(849), t1891, uint32_t(4)); }); });
if (!truthy(front7_9597)) {
{
Value k_9604 = ({ const Value t1892[] = {Value((num(x_9595) - f143(18.0, s2_9598))), Value((y_9596 - f143(58.0, s2_9598))), add(x_9595, Value(f143(18.0, s2_9598))), Value((y_9596 - f143(6.0, s2_9598))), Value(f143(5.0, s2_9598))}; call(G.bx3_445, undefined, t1892, uint32_t(5)); });
(void)({ const Value t1893 = P15_9594; ({ const Value t1894[] = {k_9604, listed({Value(190.0), Value(192.0), Value(188.0)})}; invoke(t1893, NM(116), SITE(850), t1894, uint32_t(2)); }); });
(void)({ const Value t1895 = P15_9594; ({ const Value t1896[] = {k_9604, Value((y_9596 - f143(58.0, s2_9598))), Value((y_9596 - f143(6.0, s2_9598))), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1895, NM(127), SITE(851), t1896, uint32_t(4)); }); });
(void)({ const Value t1897 = P15_9594; ({ const Value t1898[] = {k_9604, Value(0.6), listed({Value(60.0), Value(64.0), Value(66.0)}), Value(0.8)}; invoke(t1897, NM(117), SITE(852), t1898, uint32_t(4)); }); });
(void)({ const Value t1899 = P15_9594; ({ const Value t1900[] = {({ const Value t1901[] = {Value((num(x_9595) - f143(12.0, s2_9598))), Value((y_9596 - f143(20.0, s2_9598))), add(x_9595, Value(f143(12.0, s2_9598))), Value((y_9596 - f143(14.0, s2_9598))), Value(1.0)}; call(G.bx3_445, undefined, t1901, uint32_t(5)); }), TX(165), Value(0.8)}; invoke(t1899, NM(116), SITE(853), t1900, uint32_t(3)); }); });
}
}
Value h4_9602 = ({ const Value t1902[] = {x_9595, Value(y_9596), Value(f143(14.0, s2_9598)), Value(f143(15.0, s2_9598))}; call(G.ov3_446, undefined, t1902, uint32_t(4)); });
if (!truthy(front7_9597)) {
(void)({ const Value t1903 = get(P15_9594, NM(186), SITE(854)); invoke(t1903, NM(35), SITE(855), nullptr, uint32_t(0)); });
}
(void)({ const Value t1904 = P15_9594; ({ const Value t1905[] = {h4_9602, listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t1904, NM(116), SITE(856), t1905, uint32_t(2)); }); });
if (truthy(front7_9597)) {
{
(void)({ const Value t1906 = P15_9594; ({ const Value t1907[] = {({ const Value t1908[] = {x_9595, Value((y_9596 - f143(0.6, s2_9598))), Value(f143(11.0, s2_9598)), Value(f143(10.6, s2_9598))}; call(G.ov3_446, undefined, t1908, uint32_t(4)); }), G.VISOR_561}; invoke(t1906, NM(116), SITE(857), t1907, uint32_t(2)); }); });
(void)({ const Value t1909 = P15_9594; ({ const Value t1910[] = {({ const Value t1911[] = {x_9595, Value((y_9596 - f143(0.6, s2_9598))), Value(f143(11.0, s2_9598)), Value(f143(10.6, s2_9598))}; call(G.ov3_446, undefined, t1911, uint32_t(4)); }), Value((y_9596 - f143(11.0, s2_9598))), Value((y_9596 + f143(10.0, s2_9598))), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.45)})})}; invoke(t1909, NM(127), SITE(858), t1910, uint32_t(4)); }); });
(void)({ const Value t1912 = P15_9594; ({ const Value t1913[] = {({ const Value t1914[] = {x_9595, Value((y_9596 - f143(0.6, s2_9598))), Value(f143(11.0, s2_9598)), Value(f143(10.6, s2_9598))}; call(G.ov3_446, undefined, t1914, uint32_t(4)); }), Value(0.7), TX(119), Value(0.8)}; invoke(t1912, NM(117), SITE(859), t1913, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t1915 = get(P15_9594, NM(186), SITE(860)); invoke(t1915, NM(40), SITE(861), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1916 = P15_9594; ({ const Value t1917[] = {h4_9602, Value((y_9596 - f143(15.0, s2_9598))), Value((y_9596 + f143(15.0, s2_9598))), (truthy(front7_9597) ? listed({listed({Value(0.0), TX(70), Value(0.12)}), listed({Value(1.0), TX(70), Value(0.0)})}) : listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})}))}; invoke(t1916, NM(127), SITE(862), t1917, uint32_t(4)); }); });
(void)({ const Value t1918 = P15_9594; ({ const Value t1919[] = {h4_9602, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t1918, NM(117), SITE(863), t1919, uint32_t(4)); }); });
return undefined;
}
// function 19498
Value w179(const Call& c) { (void)c;     Value f3_9913 = c[0]; 
return Value(equal(get(f3_9913, NM(83), SITE(1154)), TX(197)));
}
// function 24090
Value w308(const Call& c) { (void)c;     Value h4_10869 = c[0]; 
return ({ const Value t4355[] = {h4_10869, Value(16.0)}; call(global(NM(414), SITE(2424)), undefined, t4355, uint32_t(2)); });
}
// function 38248
Value w444(const Call& c) { (void)c;   const Value c2_11528 = c.fn->held_()[0]; const Value r4_11677 = c.fn->held_()[1]; const Value css12_11529 = c.fn->held_()[2]; const Value q2_11678 = c.fn->held_()[3];  Value g_11687 = c[0]; Value e_11688 = c[1]; 
(void)({ const Value t6316 = c2_11528; invoke(t6316, NM(119), SITE(3787), nullptr, uint32_t(0)); });
{ double k_11689 = 0.0;
for (; ({ double t6318 = k_11689; less(Value(t6318), lengthOf(g_11687, SITE(3788)), 0); }); (void)(k_11689 = (k_11689 + 2.0))) {
(void)({ const Value t6319 = c2_11528; ({ const Value t6320[] = {element(g_11687, k_11689), element(g_11687, (k_11689 + 1.0)), r4_11677, r4_11677}; invoke(t6319, NM(120), SITE(3789), t6320, uint32_t(4)); }); });
} }
(void)({ const Value t6322 = ({ const Value t6321[] = {q2_11678, Value((num(e_11688) / 20.0))}; call(css12_11529, undefined, t6321, uint32_t(2)); }); set(c2_11528, NM(27), t6322, SITE(3790)); t6322; });
(void)({ const Value t6323 = c2_11528; invoke(t6323, NM(204), SITE(3791), nullptr, uint32_t(0)); });
return undefined;
}
// waves 39084
Value w469(const Call& c) { Globals& G = *now_; (void)c;     Value K2_11909 = c[0]; const Value t6834 = c[1]; needObject(t6834); Value H7_11910 = get(t6834, NM(552), SITE(4151)); Value z0_11911 = get(t6834, NM(553), SITE(4152)); Value z1_11912 = get(t6834, NM(554), SITE(4153)); Value t6835 = get(t6834, NM(80), SITE(4154)); if (t6835.undef()) t6835 = Value(0.0); Value id_11913 = t6835; Value t6836 = get(t6834, NM(92), SITE(4155)); if (t6836.undef()) t6836 = ({ const Value t6837[] = {K2_11909}; call(G.roughOf_1092, undefined, t6837, uint32_t(1)); }); Value rough_11914 = t6836; Value t6838 = get(t6834, NM(168), SITE(4156)); if (t6838.undef()) t6838 = listed({Value(150.0), Value(176.0), Value(186.0)}); Value tint4_11915 = t6838; Value t6839 = get(t6834, NM(60), SITE(4157)); if (t6839.undef()) t6839 = Value(1.0); Value a2_11916 = t6839; 
const Value t6840 = K2_11909; needObject(t6840); Value c2_11917 = get(t6840, NM(186), SITE(4158)); Value css12_11918 = get(t6840, NM(479), SITE(4159)); Value mixc18_11919 = get(t6840, NM(480), SITE(4160)); Value L5_11920 = get(t6840, NM(207), SITE(4161)); Value PX_11921 = get(t6840, NM(523), SITE(4162)); Value PY_11922 = get(t6840, NM(524), SITE(4163)); Value box11_11923 = get(t6840, NM(488), SITE(4164)); Value right3_11924 = get(t6840, NM(526), SITE(4165)); Value s2_11925 = get(t6840, NM(103), SITE(4166)); Value f3_11926 = get(t6840, NM(116), SITE(4167)); Value dz_11927 = get(t6840, NM(517), SITE(4168)); Value time_11928 = get(t6840, NM(507), SITE(4169)); Value here3_11929 = get(t6840, NM(504), SITE(4170)); Value y02_11930 = ({ const Value t6841[] = {H7_11910, z1_11912}; call(PY_11922, undefined, t6841, uint32_t(2)); }); Value y12_11931 = ({ const Value t6842[] = {H7_11910, z0_11911}; call(PY_11922, undefined, t6842, uint32_t(2)); }); double tall2_11932 = (num(y12_11931) - num(y02_11930));
if ((tall2_11932 < 1.5)) {
return undefined;
}
const Value t6843 = f466(K2_11909); needObject(t6843); Value S44_11933 = get(t6843, NM(103), SITE(4171)); Value M7_11934 = get(t6843, NM(302), SITE(4172)); double wind_11935 = ((-num(({ const Value t6844 = get(here3_11929, NM(505), SITE(4173)); truthy(t6844) ? t6844 : Value(0.0); }))) * 0.22); Value gone2_11936 = f468(K2_11909); Value light5_11937 = ({ const Value t6845[] = {({ const Value t6846[] = {get(L5_11920, NM(506), SITE(4174)), get(L5_11920, NM(49), SITE(4175)), Value(0.3)}; call(mixc18_11919, undefined, t6846, uint32_t(3)); }), G.WHITE4_1088, Value((0.22 + (0.22 * num(get(L5_11920, NM(502), SITE(4176))))))}; call(mixc18_11919, undefined, t6845, uint32_t(3)); }); Value dark5_11938 = ({ const Value t6847[] = {({ const Value t6848[] = {get(L5_11920, NM(13), SITE(4177)), ({ const Value t6849 = L5_11920; ({ const Value t6850[] = {tint4_11915}; invoke(t6849, NM(193), SITE(4178), t6850, uint32_t(1)); }); }), Value(0.3)}; call(mixc18_11919, undefined, t6848, uint32_t(3)); }), G.BLACK4_1089, Value(0.34)}; call(mixc18_11919, undefined, t6847, uint32_t(3)); }); double calm2_11939 = (1.0 - num(rough_11914)); Value D11_11940 = Value(array()); Value W9_11941 = Value(array()); Value G23_11942 = Value(array()); Value C7_11943 = Value(array()); double many4_11944 = (0.42 + (0.5 * num(rough_11914)));
{ double i_11946 = std::ceil(({ double t6852 = std::log((num(z0_11911) / G.AT0_1095)); (t6852 / std::log(G.ROW_1094)); })); double i1_11947 = std::floor(({ double t6853 = std::log((num(z1_11912) / G.AT0_1095)); (t6853 / std::log(G.ROW_1094)); }));
for (; (i_11946 <= i1_11947); (i_11946 = (i_11946 + 1.0))) {
{
double lev_11948 = 0.0;
while (((lev_11948 < 7.0) && !truthy(double(i32(({ double t6854 = i_11946; double(i32(t6854) >> (u32(lev_11948) & 31)); })) & i32(1.0))))) {
(lev_11948 = (lev_11948 + 1.0));
}
double z_11949 = ({ double t6856 = G.AT0_1095; (t6856 * ({ double t6855 = G.ROW_1094; Jpow(t6855, i_11946); })); }); Value y_11950 = ({ const Value t6857[] = {H7_11910, Value(z_11949)}; call(PY_11922, undefined, t6857, uint32_t(2)); }); double room9_11951 = ({ double t6859 = (num(({ const Value t6858[] = {H7_11910, Value((z_11949 / G.ROW_1094))}; call(PY_11922, undefined, t6858, uint32_t(2)); })) - num(y_11950)); (t6859 * Jpow(2.0, lev_11948)); }); Value show4_11952 = ({ const Value t6860[] = {Value(((room9_11951 - 1.3) / 1.3))}; call(G.clamp4_264, undefined, t6860, uint32_t(1)); });
if (less(show4_11952, Value(0.05), 0)) {
continue;
}
double m3_11953 = (num(f3_11926) / num(add(Value(z_11949), dz_11927))); double gap3_11954 = Jmax(9.0, (z_11949 * (0.1 + (0.16 * num(({ const Value t6861[] = {id_11913, Value(3102.0), Value(i_11946)}; call(G.hash_268, undefined, t6861, uint32_t(3)); })))))); double sh4_11955 = (num(gone2_11936) * (0.7 + (0.6 * num(({ const Value t6862[] = {id_11913, Value(3103.0), Value(i_11946)}; call(G.hash_268, undefined, t6862, uint32_t(3)); }))))); double a0_11956 = (std::floor((((num(s2_11925) - (({ Value t6864 = ({ const Value t6863[] = {s2_11925, Value(z_11949)}; call(PX_11921, undefined, t6863, uint32_t(2)); }); (num(t6864) - num(get(box11_11923, NM(7), SITE(4179)))); }) / m3_11953)) - sh4_11955) / gap3_11954)) - 1.0); double b0_11957 = (std::ceil(((num(add(s2_11925, Value(((num(right3_11924) - num(({ const Value t6865[] = {s2_11925, Value(z_11949)}; call(PX_11921, undefined, t6865, uint32_t(2)); }))) / m3_11953)))) - sh4_11955) / gap3_11954)) + 1.0);
if (((b0_11957 - a0_11956) > 90.0)) {
continue;
}
{ double j_11958 = a0_11956;
for (; (j_11958 <= b0_11957); (j_11958 = (j_11958 + 1.0))) {
{
Value r4_11959 = ({ const Value t6867[] = {add(id_11913, Value(i_11946)), Value(3104.0), Value(j_11958)}; call(G.hash_268, undefined, t6867, uint32_t(3)); });
if (less(r4_11959, Value(many4_11944), 1)) {
continue;
}
double big4_11960 = (num(show4_11952) * num(({ const Value t6868[] = {Value((((many4_11944 - num(r4_11959)) / 0.05) + 0.2))}; call(G.clamp4_264, undefined, t6868, uint32_t(1)); }))); double X_11961 = ((({ double t6870 = j_11958; (t6870 + (0.8 * num(({ const Value t6869[] = {add(id_11913, Value(i_11946)), Value(3105.0), Value(j_11958)}; call(G.hash_268, undefined, t6869, uint32_t(3)); })))); }) * gap3_11954) + sh4_11955); Value x_11962 = ({ const Value t6871[] = {Value(X_11961), Value(z_11949)}; call(PX_11921, undefined, t6871, uint32_t(2)); }); double wl_11963 = (Jmax(2.5, (((1.2 + (3.4 * num(({ const Value t6872[] = {add(id_11913, Value(i_11946)), Value(3106.0), Value(j_11958)}; call(G.hash_268, undefined, t6872, uint32_t(3)); })))) + (5.0 * calm2_11939)) * Jmin((m3_11953 * 1.4), 6.0))) * (0.3 + (0.7 * big4_11960))); double bob_11964 = ({ double t6875 = (num(rough_11914) * 0.5); (t6875 * std::sin(({ double t6874 = ({ double t6873 = (num(time_11928) * num(add(Value(1.1), r4_11959))); (t6873 + (j_11958 * 2.1)); }); (t6874 + i_11946); }))); }); double th2_11965 = (Jmax(0.7, Jmin(2.4, (m3_11953 * (0.1 + (0.22 * num(rough_11914)))))) * big4_11960); double px3_11966 = ({ Value t6878 = element(S44_11933, 1.0); (num(t6878) * std::exp((-Jpow(({ double t6877 = (num(x_11962) - num(element(S44_11933, 0.0))); (t6877 / ({ double t6876 = (10.0 + ((num(y_11950) - num(y02_11930)) * 0.7)); (t6876 + (26.0 * num(rough_11914))); })); }), 2.0)))); }); double pm_11967 = ({ Value t6881 = element(M7_11934, 1.0); (num(t6881) * std::exp((-Jpow(({ double t6880 = (num(x_11962) - num(element(M7_11934, 0.0))); (t6880 / ({ double t6879 = (9.0 + ((num(y_11950) - num(y02_11930)) * 0.6)); (t6879 + (18.0 * num(rough_11914))); })); }), 2.0)))); }); double g_11968 = Jmax(px3_11966, pm_11967);
if ((g_11968 > 0.06)) {
(void)({ const Value t6882 = G23_11942; ({ const Value t6883[] = {listed({Value((num(x_11962) - (wl_11963 / 2.0))), add(y_11950, Value(bob_11964)), Value(wl_11963), Value(th2_11965), Value(g_11968), Value((px3_11966 > pm_11967))})}; invoke(t6882, NM(2), SITE(4180), t6883, uint32_t(1)); }); });
} else {
(void)({ const Value t6884 = ((Jmod((num(r4_11959) * 97.0), 1.0) < 0.5) ? D11_11940 : W9_11941); ({ const Value t6885[] = {listed({Value((num(x_11962) - (wl_11963 / 2.0))), add(y_11950, Value(bob_11964)), Value(wl_11963), Value(th2_11965)})}; invoke(t6884, NM(2), SITE(4181), t6885, uint32_t(1)); }); });
}
if ((less(rough_11914, Value(0.62), 1) && (z_11949 < 2600.0))) {
{
double k_11969 = Jmod(({ double t6887 = (num(time_11928) * 0.35); (t6887 + (num(({ const Value t6886[] = {add(id_11913, Value(i_11946)), Value(3107.0), Value(j_11958)}; call(G.hash_268, undefined, t6886, uint32_t(3)); })) * 7.0)); }), 1.0);
if (({ Value t6891 = ({ const Value t6888[] = {add(id_11913, Value(i_11946)), Value(3108.0), Value(j_11958), Value(std::floor(({ double t6890 = (num(time_11928) * 0.35); (t6890 + (num(({ const Value t6889[] = {add(id_11913, Value(i_11946)), Value(3107.0), Value(j_11958)}; call(G.hash_268, undefined, t6889, uint32_t(3)); })) * 7.0)); })))}; call(G.hash_268, undefined, t6888, uint32_t(4)); }); less(t6891, Value(((num(rough_11914) - 0.6) * 1.1)), 0); })) {
(void)({ const Value t6892 = C7_11943; ({ const Value t6893[] = {listed({add(x_11962, Value(((wind_11935 * k_11969) * m3_11953))), Value((num(y_11950) - 0.5)), Value(Jmax(2.0, ((wl_11963 * 0.5) * std::sin((k_11969 * M_PI))))), Value(Jmax(1.0, (th2_11965 * 1.1)))})}; invoke(t6892, NM(2), SITE(4182), t6893, uint32_t(1)); }); });
}
}
}
}
} }
}
} }

(void)f470(D11_11940, dark5_11938, (num(a2_11916) * (0.1 + (0.28 * num(rough_11914)))), c2_11917, css12_11918);
(void)f470(W9_11941, light5_11937, ({ double t6894 = (num(a2_11916) * (0.14 + (0.2 * num(rough_11914)))); (t6894 * (0.35 + (0.65 * num(get(L5_11920, NM(502), SITE(4183)))))); }), c2_11917, css12_11918);
for (Walk t6895(listed({Value(true), Value(false)})); t6895.next();) { Value sun_11977 = t6895.now();
for (Walk t6896(listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(1.0)})})); t6896.next();) { const Value t6897 = listOf(t6896.now()); Value lo_11978 = element(t6897, 0.0); Value hi_11979 = element(t6897, 1.0);
(void)({ Value t6902 = ({ const Value t6898 = G23_11942; ({ const Value t6899[] = {Value(function(w471, "", 1, {sun_11977, lo_11978, hi_11979}, 2))}; invoke(t6898, NM(70), SITE(4184), t6899, uint32_t(1)); }); }); Value t6903 = (truthy(sun_11977) ? ({ const Value t6900[] = {get(L5_11920, NM(349), SITE(4185)), G.WHITE4_1088, Value(0.25)}; call(mixc18_11919, undefined, t6900, uint32_t(3)); }) : ({ const Value t6901[] = {get(L5_11920, NM(49), SITE(4186)), listed({Value(226.0), Value(234.0), Value(240.0)}), Value(0.6)}; call(mixc18_11919, undefined, t6901, uint32_t(3)); })); f470(t6902, t6903, (num(a2_11916) * (less(lo_11978, Value(0.1), 0) ? 0.35 : 0.8)), c2_11917, css12_11918); });
}
}
(void)({ Value t6905 = ({ const Value t6904[] = {get(L5_11920, NM(104), SITE(4187)), G.WHITE4_1088, Value((0.25 + (0.7 * num(get(L5_11920, NM(502), SITE(4188))))))}; call(mixc18_11919, undefined, t6904, uint32_t(3)); }); f470(C7_11943, t6905, (num(a2_11916) * 0.85), c2_11917, css12_11918); });
return undefined;
}
// safe 47569
double f618(Value w_13143, Value s2_13144) { Globals& G = *now_; 
Value f3_13145 = ({ const Value t9480 = ({ const Value t9478 = ({ const Value t9476 = w_13143; ({ const Value t9477[] = {Value((num(s2_13144) - (60.0 * G.KM_1410))), add(s2_13144, Value((60.0 * G.KM_1410))), TX(54)}; invoke(t9476, NM(100), SITE(5786), t9477, uint32_t(3)); }); }); ({ const Value t9479[] = {Value(function(w619, "", 1, {}, 2))}; invoke(t9478, NM(70), SITE(5787), t9479, uint32_t(1)); }); }); ({ const Value t9481[] = {Value(function(w620, "", 2, {s2_13144}, 2))}; invoke(t9480, NM(78), SITE(5788), t9481, uint32_t(1)); }); });
for (Walk t9482(f3_13145); t9482.next();) { Value i_13149 = t9482.now();
{ double p_13150 = (num(get(i_13149, NM(103), SITE(5789))) - 1500.0);
for (; ({ double t9484 = p_13150; (t9484 > (num(get(i_13149, NM(103), SITE(5790))) - 3500.0)); }); (void)(p_13150 = (p_13150 - 100.0))) {
if (((std::fabs(num(get(({ const Value t9485 = w_13143; ({ const Value t9486[] = {Value(p_13150), Value(12.0)}; invoke(t9485, NM(81), SITE(5791), t9486, uint32_t(2)); }); }), NM(648), SITE(5792)))) < 0.035) && !truthy(({ const Value t9489 = ({ const Value t9487 = w_13143; ({ const Value t9488[] = {Value((p_13150 - 200.0)), Value((p_13150 + 300.0))}; invoke(t9487, NM(100), SITE(5793), t9488, uint32_t(2)); }); }); ({ const Value t9490[] = {Value(function(w621, "", 1, {}, 2))}; invoke(t9489, NM(73), SITE(5794), t9490, uint32_t(1)); }); })))) {
return p_13150;
}
} }
}
return 1200.0;
}
// function 47825
Value w641(const Call& c) { (void)c;   const double a2_13397 = num(c.fn->held_()[0]); const Value b_13398 = c.fn->held_()[1];  Value t_13399 = c[0]; 
return Value((less(Value(a2_13397), element(t_13399, 1.0), 0) && less(b_13398, element(t_13399, 0.0), 1)));
}
// function 47894
Value w659(const Call& c) { (void)c;   const Value c2_13221 = c.fn->held_()[0]; Box* owners_13179 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value q2_13453 = c[0]; 
return f733(c2_13221, element(q2_13453, 0.0), owners_13179, seed2_13152, REG_13155, journeys9_13162, JOURNEYS_13156);
}
// function 47909
Value w666(const Call& c) { (void)c;   Box* x2_13457 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13469 = c[0]; 
return ({ const Value t10178 = ({ const Value t10175 = get(q2_13469, NM(137), SITE(6211)); !truthy(t10175) ? t10175 : Value(({ Value t10174 = x2_13457->v; less(t10174, Value((num(get(q2_13469, NM(7), SITE(6212))) - 90.0)), 1); })); }); !truthy(t10178) ? t10178 : Value(({ Value t10177 = x2_13457->v; less(t10177, add(({ Value t10176 = get(q2_13469, NM(7), SITE(6213)); add(t10176, get(q2_13469, NM(85), SITE(6214))); }), Value(90.0)), 0); })); });
}
// levelOf2 47619
Value f708(Value c2_13613, Box* REG_13155, Box* seed2_13152) { Globals& G = *now_; 
Value R6_13614 = element(REG_13155->v, get(c2_13613, NM(199), SITE(6354)));
return (truthy(({ const Value t10335 = ({ const Value t10334 = get(R6_13614, NM(674), SITE(6359)); truthy(t10334) ? t10334 : get(R6_13614, NM(676), SITE(6360)); }); truthy(t10335) ? t10335 : get(R6_13614, NM(90), SITE(6361)); })) ? get(R6_13614, NM(677), SITE(6355)) : Value(({ Value t10333 = get(R6_13614, NM(677), SITE(6356)); (num(t10333) * num(({ const Value t10331[] = {Value(0.8), Value(1.25), ({ const Value t10332[] = {seed2_13152->v, Value(31.0), get(c2_13613, NM(580), SITE(6357)), get(c2_13613, NM(532), SITE(6358))}; call(G.hash_268, undefined, t10332, uint32_t(4)); })}; call(G.mix3_265, undefined, t10331, uint32_t(3)); }))); })));
}
// h4 49397
Value f836(double e_14265, Value w_14248, Value side8_14262, Box* i_14256) { Globals& G = *now_; 
return ({ const Value t11210[] = {get(w_14248, NM(516), SITE(7006)), Value(((5600.0 + e_14265) + (less(side8_14262, Value(0.0), 1) ? 40.0 : 0.0))), i_14256->v}; call(G.hash_268, undefined, t11210, uint32_t(3)); });
}
// icon 50039
Value f850(Value c2_14348, Value name_14349, Value x_14350, double y_14351, Value col_14352, Value back6_14353) { Globals& G = *now_; 
(void)({ const Value t11314 = c2_14348; invoke(t11314, NM(35), SITE(7121), nullptr, uint32_t(0)); });
(void)({ const Value t11315 = c2_14348; ({ const Value t11316[] = {x_14350, Value(y_14351)}; invoke(t11315, NM(187), SITE(7122), t11316, uint32_t(2)); }); });
if (equal(name_14349, TX(658))) {
{
(void)({ const Value t11317 = col_14352; set(c2_14348, NM(27), t11317, SITE(7123)); t11317; });
(void)({ const Value t11318 = TX(11); set(c2_14348, NM(31), t11318, SITE(7124)); t11318; });
(void)({ const Value t11319 = c2_14348; ({ const Value t11320[] = {TX(659), Value(0.0), Value((-1.0))}; invoke(t11319, NM(33), SITE(7125), t11320, uint32_t(3)); }); });
(void)({ const Value t11321 = c2_14348; invoke(t11321, NM(40), SITE(7126), nullptr, uint32_t(0)); });
return undefined;
}
}
Value I2_14354 = element(G.ICON_1584, name_14349);
(void)({ const Value t11323 = ({ const Value t11322 = col_14352; set(c2_14348, NM(289), t11322, SITE(7127)); t11322; }); set(c2_14348, NM(27), t11323, SITE(7128)); t11323; });
(void)({ const double t11324 = 1.2; set(c2_14348, NM(290), Value(t11324), SITE(7129)); t11324; });
(void)({ const Value t11326 = ({ const Value t11325 = TX(225); set(c2_14348, NM(325), t11325, SITE(7130)); t11325; }); set(c2_14348, NM(303), t11326, SITE(7131)); t11326; });
if (truthy(get(I2_14354, NM(116), SITE(7132)))) {
{
(void)({ const Value t11328 = ({ const Value t11327[] = {get(I2_14354, NM(116), SITE(7133))}; call(G.say_1582, undefined, t11327, uint32_t(1)); }); ({ const Value t11329[] = {c2_14348}; call(t11328, undefined, t11329, uint32_t(1)); }); });
(void)({ const Value t11330 = c2_14348; invoke(t11330, NM(204), SITE(7134), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_14354, NM(171), SITE(7135)))) {
for (Walk t11331(get(I2_14354, NM(171), SITE(7136))); t11331.next();) { const Value t11332 = listOf(t11331.now()); Value a2_14355 = element(t11332, 0.0); Value b_14356 = element(t11332, 1.0); Value r4_14357 = element(t11332, 2.0);
{
(void)({ const Value t11333 = c2_14348; invoke(t11333, NM(119), SITE(7137), nullptr, uint32_t(0)); });
(void)({ const Value t11334 = c2_14348; ({ const Value t11335[] = {a2_14355, b_14356, r4_14357, Value(0.0), Value(7.0)}; invoke(t11334, NM(275), SITE(7138), t11335, uint32_t(5)); }); });
(void)({ const Value t11336 = c2_14348; invoke(t11336, NM(204), SITE(7139), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_14354, NM(61), SITE(7140)))) {
for (Walk t11337(get(I2_14354, NM(61), SITE(7141))); t11337.next();) { const Value t11338 = listOf(t11337.now()); Value a2_14358 = element(t11338, 0.0); Value b_14359 = element(t11338, 1.0); Value r4_14360 = element(t11338, 2.0);
{
(void)({ const Value t11339 = c2_14348; invoke(t11339, NM(119), SITE(7142), nullptr, uint32_t(0)); });
(void)({ const Value t11340 = c2_14348; ({ const Value t11341[] = {a2_14358, b_14359, r4_14360, Value(0.0), Value(7.0)}; invoke(t11340, NM(275), SITE(7143), t11341, uint32_t(5)); }); });
(void)({ const Value t11342 = c2_14348; invoke(t11342, NM(291), SITE(7144), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_14354, NM(140), SITE(7145)))) {
{
(void)({ const Value t11343 = back6_14353; set(c2_14348, NM(27), t11343, SITE(7146)); t11343; });
(void)({ const Value t11345 = ({ const Value t11344[] = {get(I2_14354, NM(140), SITE(7147))}; call(G.say_1582, undefined, t11344, uint32_t(1)); }); ({ const Value t11346[] = {c2_14348}; call(t11345, undefined, t11346, uint32_t(1)); }); });
(void)({ const Value t11347 = c2_14348; invoke(t11347, NM(204), SITE(7148), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_14354, NM(117), SITE(7149)))) {
{
(void)({ const Value t11349 = ({ const Value t11348[] = {get(I2_14354, NM(117), SITE(7150))}; call(G.say_1582, undefined, t11348, uint32_t(1)); }); ({ const Value t11350[] = {c2_14348}; call(t11349, undefined, t11350, uint32_t(1)); }); });
(void)({ const Value t11351 = c2_14348; invoke(t11351, NM(291), SITE(7151), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11352 = c2_14348; invoke(t11352, NM(40), SITE(7152), nullptr, uint32_t(0)); });
return undefined;
}
// bust 50620
Value f878(Value c2_14627, Value T6_14628, Value x_14629, Value y_14630, Value id_14631, Value look7_14632, Value o_14633) { Globals& G = *now_; if (missing(o_14633)) o_14633 = Value(object()); 
Value sk_14634 = ({ const Value t11841[] = {({ Value t11844 = G.SKIN3_1632; element(t11844, ({ const Value t11842[] = {({ const Value t11843 = element(G.LOOK3_1641, look7_14632); truthy(t11843) ? t11843 : get(G.LOOK3_1641, NM(816), SITE(7514)); }), id_14631, Value(1.0)}; call(G.of_1631, undefined, t11842, uint32_t(3)); })); })}; call(T6_14628, undefined, t11841, uint32_t(1)); }); const Value t11848 = ({ const Value t11847 = get(o_14633, NM(244), SITE(7515)); truthy(t11847) ? t11847 : ({ const Value t11845[] = {Value((truthy(get(o_14633, NM(150), SITE(7516))) ? 1.0 : 0.0)), Value((less(({ const Value t11846[] = {Value(double(i32(num(id_14631)) | i32(0.0))), Value(59.0)}; call(G.hash_268, undefined, t11846, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : 0.0))}; call(G.sits_1647, undefined, t11845, uint32_t(2)); }); }); needObject(t11848); Value J4_14635 = get(t11848, NM(817), SITE(7517)); Value L5_14636 = get(t11848, NM(207), SITE(7518)); Value m3_14637 = ({ const Value t11849 = get(o_14633, NM(302), SITE(7519)); truthy(t11849) ? t11849 : Value(40.0); }); Value ln_14638 = ({ const Value t11850[] = {Value(0.55), Value((55.0 / num(m3_14637)))}; call(G.max_1626, undefined, t11850, uint32_t(2)); }); Value ink2_14639 = TX(682); Value shirt_14640 = ({ const Value t11851[] = {({ const Value t11853 = get(o_14633, NM(588), SITE(7520)); truthy(t11853) ? t11853 : ({ const Value t11852[] = {G.SHIRT_1634, id_14631, Value(2.0)}; call(G.of_1631, undefined, t11852, uint32_t(3)); }); })}; call(T6_14628, undefined, t11851, uint32_t(1)); });
if (equal(get(o_14633, NM(818), SITE(7521)), Value(2.0))) {
{
(void)({ const Value t11855 = ({ const Value t11854[] = {TX(671)}; call(T6_14628, undefined, t11854, uint32_t(1)); }); set(c2_14627, NM(27), t11855, SITE(7522)); t11855; });
(void)({ const Value t11856 = c2_14627; ({ const Value t11857[] = {Value((num(x_14629) - 0.3)), Value((num(y_14630) - 0.75)), Value(0.1), Value(0.52)}; invoke(t11856, NM(46), SITE(7523), t11857, uint32_t(4)); }); });
}
} else {
if (!equal(get(o_14633, NM(818), SITE(7524)), Value(0.0))) {
{
(void)({ const Value t11859 = ({ const Value t11858[] = {TX(683)}; call(T6_14628, undefined, t11858, uint32_t(1)); }); set(c2_14627, NM(27), t11859, SITE(7525)); t11859; });
(void)({ const Value t11860 = c2_14627; invoke(t11860, NM(119), SITE(7526), nullptr, uint32_t(0)); });
(void)({ const Value t11861 = c2_14627; ({ const Value t11862[] = {Value((num(x_14629) - 0.36)), Value((num(y_14630) - 0.75))}; invoke(t11861, NM(326), SITE(7527), t11862, uint32_t(2)); }); });
(void)({ const Value t11863 = c2_14627; ({ const Value t11864[] = {Value((num(x_14629) - 0.34)), Value((num(y_14630) - 0.12))}; invoke(t11863, NM(276), SITE(7528), t11864, uint32_t(2)); }); });
(void)({ const Value t11865 = c2_14627; ({ const Value t11866[] = {Value((num(x_14629) - 0.34)), y_14630, Value((num(x_14629) - 0.24)), y_14630}; invoke(t11865, NM(327), SITE(7529), t11866, uint32_t(4)); }); });
(void)({ const Value t11867 = c2_14627; ({ const Value t11868[] = {Value((num(x_14629) - 0.14)), Value((num(y_14630) - 0.75))}; invoke(t11867, NM(276), SITE(7530), t11868, uint32_t(2)); }); });
(void)({ const Value t11869 = c2_14627; invoke(t11869, NM(204), SITE(7531), nullptr, uint32_t(0)); });
(void)({ const Value t11870 = c2_14627; invoke(t11870, NM(119), SITE(7532), nullptr, uint32_t(0)); });
(void)({ const Value t11871 = c2_14627; ({ const Value t11872[] = {Value((num(x_14629) - 0.235)), add(y_14630, Value(0.09)), Value(0.055), Value(0.11), Value(0.1), Value(0.0), Value(G.TAU13_1624)}; invoke(t11871, NM(324), SITE(7533), t11872, uint32_t(7)); }); });
(void)({ const Value t11873 = c2_14627; invoke(t11873, NM(204), SITE(7534), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t11874 = c2_14627; invoke(t11874, NM(35), SITE(7535), nullptr, uint32_t(0)); });
(void)({ const Value t11875 = c2_14627; ({ const Value t11876[] = {x_14629, y_14630}; invoke(t11875, NM(187), SITE(7536), t11876, uint32_t(2)); }); });
(void)({ const Value t11877 = c2_14627; ({ const Value t11878[] = {Value(0.01), Value(0.01)}; invoke(t11877, NM(188), SITE(7537), t11878, uint32_t(2)); }); });
if (truthy(get(o_14633, NM(150), SITE(7538)))) {
{
(void)({ const Value t11880 = ({ const Value t11879[] = {TX(684)}; call(T6_14628, undefined, t11879, uint32_t(1)); }); set(c2_14627, NM(289), t11880, SITE(7539)); t11880; });
(void)({ const double t11881 = 3.0; set(c2_14627, NM(290), Value(t11881), SITE(7540)); t11881; });
(void)({ const Value t11882 = c2_14627; invoke(t11882, NM(119), SITE(7541), nullptr, uint32_t(0)); });
(void)({ const Value t11883 = c2_14627; ({ const Value t11884[] = {Value(29.0), Value((-42.0))}; invoke(t11883, NM(326), SITE(7542), t11884, uint32_t(2)); }); });
(void)({ const Value t11885 = c2_14627; ({ const Value t11886[] = {Value(45.0), Value((-11.0))}; invoke(t11885, NM(276), SITE(7543), t11886, uint32_t(2)); }); });
(void)({ const Value t11887 = c2_14627; invoke(t11887, NM(291), SITE(7544), nullptr, uint32_t(0)); });
}
}
(void)({ Value t11891 = made(SHAPE(138), {shirt_14640, sk_14634, sk_14634, ({ const Value t11888[] = {({ const Value t11889[] = {G.LEGS2_1637, id_14631, Value(4.0)}; call(G.of_1631, undefined, t11889, uint32_t(3)); })}; call(T6_14628, undefined, t11888, uint32_t(1)); }), ({ const Value t11890[] = {TX(685)}; call(T6_14628, undefined, t11890, uint32_t(1)); })}); f198(c2_14627, L5_14636, t11891, made(SHAPE(139), {ink2_14639, ln_14638, (less(m3_14637, Value(45.0), 1) ? TX(686) : null), null})); });
(void)({ Value t11895 = made(SHAPE(140), {sk_14634, ({ const Value t11892[] = {({ const Value t11893[] = {look7_14632, id_14631}; call(G.hairOf_1638, undefined, t11893, uint32_t(2)); })}; call(T6_14628, undefined, t11892, uint32_t(1)); })}); f195(c2_14627, J4_14635, t11895, made(SHAPE(141), {ink2_14639, ln_14638, Value(less(({ const Value t11894[] = {Value(double(i32(num(id_14631)) | i32(0.0))), Value(55.0)}; call(G.hash_268, undefined, t11894, uint32_t(2)); }), Value(0.35), 0)), TX(687), Value(less(m3_14637, Value(30.0), 1)), Value((Jmod(num(id_14631), 3.0) == 0.0))})); });
(void)({ const Value t11896 = c2_14627; invoke(t11896, NM(40), SITE(7545), nullptr, uint32_t(0)); });
return undefined;
}
// aboard 50656
Value f879(Value c2_14641, Value o_14642, Value q2_14643, Value T6_14644, double m3_14645) { Globals& G = *now_; 
if (truthy(({ const Value t11899 = get(o_14642, NM(172), SITE(7546)); truthy(t11899) ? t11899 : Value(!truthy(({ const Value t11897 = G.OPEN4_1658; ({ const Value t11898[] = {get(o_14642, NM(152), SITE(7547))}; invoke(t11897, NM(84), SITE(7548), t11898, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value look7_14646 = get(o_14642, NM(256), SITE(7549)); double id_14647 = double(i32(num(get(o_14642, NM(80), SITE(7550)))) | i32(0.0)); Value S44_14648 = get(q2_14643, NM(818), SITE(7551));
Value own9_14649 = ({ const Value t11900[] = {({ const Value t11901[] = {get(o_14642, NM(152), SITE(7552)), get(o_14642, NM(148), SITE(7553))}; call(G.sort_1654, undefined, t11901, uint32_t(2)); })}; call(G.rows2_1653, undefined, t11900, uint32_t(1)); });
if (truthy(own9_14649)) {
for (Walk t11902(({ const Value t11904 = ({ Arr* t11903 = array(1); spread(t11903, own9_14649); Value{t11903}; }); ({ const Value t11905[] = {Value(function(w880, "", 2, {}, 2))}; invoke(t11904, NM(78), SITE(7554), t11905, uint32_t(1)); }); })); t11902.next();) { Value p_14652 = t11902.now();
{
(void)({ const Value t11907 = p_14652; Value t11906 = get(t11907, NM(207), SITE(7555)); if (!truthy(t11906)) { t11906 = ({ const Value t11908[] = {get(p_14652, NM(817), SITE(7557)), made(SHAPE(142), {Value(1.0)})}; call(G.lines_646, undefined, t11908, uint32_t(2)); }); set(t11907, NM(207), t11906, SITE(7556)); } t11906; });
(void)({ Value t11911 = add(Value((id_14647 * 7.0)), ({ const Value t11909 = own9_14649; ({ const Value t11910[] = {p_14652}; invoke(t11909, NM(229), SITE(7558), t11910, uint32_t(1)); }); })); f878(c2_14641, T6_14644, Value(0.0), Value(0.0), t11911, look7_14646, made(SHAPE(143), {Value(0.0), p_14652, Value(m3_14645)})); });
}
}
} else {
(void)({ Value t11913; t11913 = ({ const Value t11915 = ({ Value t11914 = G.RIDE_ALONG_1657; element(t11914, get(o_14642, NM(152), SITE(7559))); }); if (t11915.none()) goto L11912; ({ const Value t11916[] = {Value(function(w881, "", 2, {Value(id_14647), c2_14641, T6_14644, look7_14646, Value(m3_14645)}, 2))}; invoke(t11915, NM(21), SITE(7560), t11916, uint32_t(1)); }); }); L11912: t11913; });
}
if (truthy(({ const Value t11918 = S44_14648; !truthy(t11918) ? t11918 : ({ const Value t11917 = get(q2_14643, NM(255), SITE(7561)); truthy(t11917) ? t11917 : Value(equal(get(o_14642, NM(152), SITE(7562)), TX(688))); }); }))) {
(void)({ Value t11919 = element(S44_14648, 0.0); Value t11920 = element(S44_14648, 1.0); f878(c2_14641, T6_14644, t11919, t11920, Value(id_14647), look7_14646, made(SHAPE(144), {Value(1.0), Value(m3_14645)})); });
}
return undefined;
}
// kindOf4 50827
Value f884(Value k_14689, Value rear2_14690) { Globals& G = *now_; if (missing(rear2_14690)) rear2_14690 = TX(2); 
Value id_14691 = add(k_14689, rear2_14690);
Value q2_14692 = ({ const Value t11985 = G.kinds2_1687; ({ const Value t11986[] = {id_14691}; invoke(t11985, NM(75), SITE(7612), t11986, uint32_t(1)); }); });
if (!truthy(q2_14692)) {
{
Value p_14693 = (truthy(element(G.JOINT2_1685, k_14689)) ? ({ const Value t11987 = G.JOINT2_1685; const Value t11988 = element(t11987, k_14689); ({ const Value t11989[] = {({ const Value t11990 = rear2_14690; truthy(t11990) ? t11990 : TX(178); })}; call(t11988, t11987, t11989, uint32_t(1)); }); }) : listed({element(G.CARS_1682, k_14689)})); Value nose2_14694 = get(element(p_14693, 0.0), NM(166), SITE(7613)); Value back6_14695 = (truthy(element(p_14693, 1.0)) ? ({ Value t11991 = element(get(element(p_14693, 0.0), NM(418), SITE(7614)), 0.0); add(t11991, get(element(p_14693, 1.0), NM(158), SITE(7615))); }) : get(element(p_14693, 0.0), NM(158), SITE(7616)));
(void)({ const Value t11992 = G.kinds2_1687; ({ const Value t11993[] = {id_14691, (q2_14692 = made(SHAPE(151), {p_14693, Value((num(nose2_14694) - num(back6_14695))), Value((num(add(nose2_14694, back6_14695)) / 2.0)), ({ const Value t11994 = global(NM(14), SITE(7617)); ({ Arr* t11995 = array(1); spread(t11995, ({ const Value t11996 = p_14693; ({ const Value t11997[] = {Value(function(w885, "", 1, {}, 2))}; invoke(t11996, NM(16), SITE(7618), t11997, uint32_t(1)); }); })); const Value t11995r = invoke(t11994, NM(130), SITE(7619), t11995->a, uint32_t(t11995->n)); keep(t11995); t11995r; }); }), element(p_14693, 0.0)}))}; invoke(t11992, NM(76), SITE(7620), t11993, uint32_t(2)); }); });
}
}
return q2_14692;
}
// r4 51230
double f903(double q2_14846, double t_14844) { Globals& G = *now_; 
return Jpow(Jmax(0.0, std::cos(((t_14844 + q2_14846) * G.TAU14_1669))), 2.0);
}
// massif 56505
Value f935(Value K2_15134, double n3_15135, Value z_15136, Value row9_15137, double i0_15138, double N8_15139, Value x02_15140, double SP_15141, Value Y_15142, Value bot_15143) { Globals& G = *now_; 
const Value t13091 = K2_15134; needObject(t13091); Value c2_15144 = get(t13091, NM(186), SITE(8526)); Value css12_15145 = get(t13091, NM(479), SITE(8527)); Value mixc18_15146 = get(t13091, NM(480), SITE(8528)); Value L5_15147 = get(t13091, NM(207), SITE(8529)); Value world_15148 = get(t13091, NM(515), SITE(8530)); Value M7_15149 = get(get(world_15148, NM(104), SITE(8531)), NM(870), SITE(8532)); Value R6_15150 = get(row9_15137, NM(329), SITE(8533)); double g_15151 = ({ double t13093 = ({ Value t13092 = get(R6_15150, NM(127), SITE(8534)); (num(t13092) * num(get(K2_15134, NM(116), SITE(8535)))); }); (t13093 / num(add(z_15136, get(K2_15134, NM(517), SITE(8536))))); }); Value sd_15152 = get(world_15148, NM(516), SITE(8537)); Value air_15155 = ({ const Value t13094[] = {Value(({ double t13102 = (num(({ const Value t13095 = K2_15134; ({ const Value t13096[] = {Value(({ double t13099 = (num(z_15136) * num(({ const Value t13097 = get(M7_15149, NM(478), SITE(8538)); truthy(t13097) ? t13097 : Value(0.5); }))); (t13099 * (1.0 - (0.55 * num(({ const Value t13098[] = {get(get(K2_15134, NM(504), SITE(8539)), NM(42), SITE(8540)), Value(1100.0), Value(2100.0)}; call(G.ease_267, undefined, t13098, uint32_t(3)); }))))); }))}; invoke(t13095, NM(519), SITE(8541), t13096, uint32_t(1)); }); })) * 0.9); (t13102 + ({ double t13101 = (0.08 + (0.1 * num(get(L5_15147, NM(502), SITE(8542))))); (t13101 * num(({ const Value t13100[] = {z_15136, Value(1000.0), Value(20000.0)}; call(G.ease_267, undefined, t13100, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t13094, uint32_t(1)); });
Value snow2_15158 = get(K2_15134, NM(486), SITE(8543)); double cap5_15159 = Jmin(num(snow2_15158), num(({ const Value t13103 = get(get(world_15148, NM(104), SITE(8544)), NM(874), SITE(8545)); truthy(t13103) ? t13103 : Value(9000000000.0); }))); Value rockc_15160 = (truthy(get(M7_15149, NM(566), SITE(8548))) ? ({ const Value t13104 = M7_15149; ({ const Value t13105[] = {({ const Value t13106[] = {sd_15152, Value(1300.0), Value(std::floor((num(get(K2_15134, NM(103), SITE(8546))) / 30000.0)))}; call(G.hash_268, undefined, t13106, uint32_t(3)); })}; invoke(t13104, NM(566), SITE(8547), t13105, uint32_t(1)); }); }) : listed({Value(128.0), Value(126.0), Value(124.0)})); Value white2_15161 = ({ const Value t13107[] = {({ const Value t13108[] = {get(L5_15147, NM(104), SITE(8549)), listed({Value(222.0), Value(230.0), Value(238.0)}), Value(({ double t13109 = (0.22 + (0.16 * num(get(L5_15147, NM(548), SITE(8550))))); (t13109 + (0.62 * num(get(L5_15147, NM(502), SITE(8551))))); }))}; call(mixc18_15146, undefined, t13108, uint32_t(3)); }), get(L5_15147, NM(57), SITE(8552)), Value((num(air_15155) * 0.8))}; call(mixc18_15146, undefined, t13107, uint32_t(3)); }); double low9_15162 = (num(get(get(get(K2_15134, NM(544), SITE(8553)), NM(501), SITE(8554)), NM(547), SITE(8555))) / 0.01745); double glow4_15163 = ({ Value t13119 = get(L5_15147, NM(875), SITE(8556)); (num(t13119) * num(({ const Value t13110[] = {Value(0.64), Value(1.0), ({ const Value t13111[] = {Value(std::fabs(({ double t13118 = std::sin((({ Value t13114 = get(get(get(K2_15134, NM(544), SITE(8557)), NM(501), SITE(8558)), NM(550), SITE(8559)); (num(t13114) - num(({ const Value t13112 = world_15148; ({ const Value t13113[] = {get(K2_15134, NM(103), SITE(8560))}; invoke(t13112, NM(669), SITE(8561), t13113, uint32_t(1)); }); }))); }) + (M_PI / 2.0))); std::atan2(t13118, std::cos((({ Value t13117 = get(get(get(K2_15134, NM(544), SITE(8562)), NM(501), SITE(8563)), NM(550), SITE(8564)); (num(t13117) - num(({ const Value t13115 = world_15148; ({ const Value t13116[] = {get(K2_15134, NM(103), SITE(8565))}; invoke(t13115, NM(669), SITE(8566), t13116, uint32_t(1)); }); }))); }) + (M_PI / 2.0)))); }))), Value(0.15), Value(1.25)}; call(G.ease_267, undefined, t13111, uint32_t(3)); })}; call(G.mix3_265, undefined, t13110, uint32_t(3)); }))); }); double rimG_15164 = (num(get(L5_15147, NM(875), SITE(8567))) - glow4_15163); Value fire4_15165 = get(L5_15147, NM(876), SITE(8568)); Value line10_15166 = ({ const Value t13120[] = {Value((num(get(M7_15149, NM(500), SITE(8569))) - 900.0)), add(get(R6_15150, NM(227), SITE(8570)), Value(250.0)), ({ const Value t13121[] = {Value((-low9_15162)), Value((-4.5)), Value(4.4)}; call(G.ease_267, undefined, t13121, uint32_t(3)); })}; call(G.mix3_265, undefined, t13120, uint32_t(3)); });
(void)f939(c2_15144, Y_15142, N8_15139, bot_15143, x02_15140, SP_15141);
(void)({ const Value t13123 = ({ const Value t13122[] = {f938(rockc_15160, mixc18_15146, L5_15147, air_15155)}; call(css12_15145, undefined, t13122, uint32_t(1)); }); set(c2_15144, NM(27), t13123, SITE(8571)); t13123; });
(void)({ const Value t13124 = c2_15144; invoke(t13124, NM(204), SITE(8572), nullptr, uint32_t(0)); });

if (less(snow2_15158, Value(900.0), 1)) {
{
if (!equal(get(M7_15149, NM(877), SITE(8573)), Value(false))) {
(void)({ Value t13125 = add(get(M7_15149, NM(500), SITE(8574)), Value(420.0)); f941(t13125, 190.0, 1320.0, f938(listed({Value(112.0), Value(118.0), Value(92.0)}), mixc18_15146, L5_15147, air_15155), MISSING, bot_15143, K2_15134, c2_15144, N8_15139, i0_15138, sd_15152, n3_15135, Y_15142, SP_15141, css12_15145, g_15151, x02_15140); });
}
(void)({ Value t13127 = add(get(M7_15149, NM(500), SITE(8575)), Value(190.0)); f941(t13127, 170.0, 1350.0, f938(({ const Value t13126 = get(M7_15149, NM(878), SITE(8576)); truthy(t13126) ? t13126 : listed({Value(92.0), Value(112.0), Value(66.0)}); }), mixc18_15146, L5_15147, air_15155), MISSING, bot_15143, K2_15134, c2_15144, N8_15139, i0_15138, sd_15152, n3_15135, Y_15142, SP_15141, css12_15145, g_15151, x02_15140); });
}
}
if (less(get(R6_15150, NM(227), SITE(8577)), Value((cap5_15159 - 200.0)), 1)) {
{
(void)({ const Value t13128 = c2_15144; invoke(t13128, NM(119), SITE(8578), nullptr, uint32_t(0)); });
(void)({ const Value t13129 = c2_15144; ({ const Value t13130[] = {f937(0.0, x02_15140, SP_15141), element(Y_15142, 0.0)}; invoke(t13129, NM(326), SITE(8579), t13130, uint32_t(2)); }); });
{ double i_15203 = 1.0;
for (; (i_15203 < N8_15139); (i_15203 = (i_15203 + 1.0))) {
(void)({ const Value t13132 = c2_15144; ({ const Value t13133[] = {f937(i_15203, x02_15140, SP_15141), element(Y_15142, i_15203)}; invoke(t13132, NM(276), SITE(8580), t13133, uint32_t(2)); }); });
} }
bool deep4_15202 = less(snow2_15158, Value(1700.0), 0);
{ double i_15204 = (N8_15139 - 1.0);
for (; (i_15204 >= 0.0); (i_15204 = (i_15204 - 1.0))) {
{
double j_15205 = (i0_15138 + i_15204); double l_15206 = f936(Value(({ double t13137 = (cap5_15159 + (170.0 * num(({ const Value t13135[] = {sd_15152, Value((1380.0 + n3_15135)), Value((j_15205 / 5.1))}; call(G.noise_269, undefined, t13135, uint32_t(3)); })))); (t13137 + ((num(({ const Value t13136[] = {sd_15152, Value((1400.0 + n3_15135)), Value(j_15205)}; call(G.hash_268, undefined, t13136, uint32_t(3)); })) - 0.55) * (deep4_15202 ? 160.0 : 420.0))); })), K2_15134, g_15151);
(void)({ const Value t13138 = c2_15144; ({ const Value t13139[] = {f937(i_15204, x02_15140, SP_15141), Value(({ Value t13140 = element(Y_15142, i_15204); Jmax(num(t13140), (deep4_15202 ? l_15206 : Jmin(l_15206, num(add(element(Y_15142, i_15204), Value(30.0)))))); }))}; invoke(t13138, NM(276), SITE(8581), t13139, uint32_t(2)); }); });
}
} }
(void)({ const Value t13141 = c2_15144; invoke(t13141, NM(277), SITE(8582), nullptr, uint32_t(0)); });
(void)({ const Value t13148 = ({ const Value t13142[] = {({ const Value t13143[] = {({ const Value t13144[] = {white2_15161, ({ const Value t13145[] = {({ const Value t13146 = L5_15147; ({ const Value t13147[] = {listed({Value(170.0), Value(184.0), Value(204.0)})}; invoke(t13146, NM(239), SITE(8583), t13147, uint32_t(1)); }); }), get(L5_15147, NM(57), SITE(8584)), air_15155}; call(mixc18_15146, undefined, t13145, uint32_t(3)); }), Value((0.5 * num(get(L5_15147, NM(879), SITE(8585)))))}; call(mixc18_15146, undefined, t13144, uint32_t(3)); }), get(L5_15147, NM(506), SITE(8586)), Value((0.2 * num(get(L5_15147, NM(879), SITE(8587)))))}; call(mixc18_15146, undefined, t13143, uint32_t(3)); }), Value(0.96)}; call(css12_15145, undefined, t13142, uint32_t(2)); }); set(c2_15144, NM(27), t13148, SITE(8588)); t13148; });
(void)({ const Value t13149 = c2_15144; invoke(t13149, NM(204), SITE(8589), nullptr, uint32_t(0)); });
if ((glow4_15163 > 0.002)) {
{
(void)({ const Value t13150 = f940(((0.8 * glow4_15163) * (1.0 - (0.45 * num(air_15155)))), undefined, fire4_15165, line10_15166, c2_15144, css12_15145, K2_15134, g_15151); set(c2_15144, NM(27), t13150, SITE(8590)); t13150; });
(void)({ const Value t13151 = c2_15144; invoke(t13151, NM(204), SITE(8591), nullptr, uint32_t(0)); });
}
}
if ((rimG_15164 > 0.01)) {
{
Value q2_15207 = ({ const Value t13152 = c2_15144; ({ const Value t13153[] = {get(get(K2_15134, NM(488), SITE(8592)), NM(7), SITE(8593)), Value(0.0), get(K2_15134, NM(526), SITE(8594)), Value(0.0)}; invoke(t13152, NM(301), SITE(8595), t13153, uint32_t(4)); }); }); Value col_15208 = ({ const Value t13154[] = {({ const Value t13155 = L5_15147; ({ const Value t13156[] = {listed({Value(150.0), Value(164.0), Value(188.0)})}; invoke(t13155, NM(239), SITE(8596), t13156, uint32_t(1)); }); }), get(L5_15147, NM(57), SITE(8597)), Value((0.25 + (0.5 * num(air_15155))))}; call(mixc18_15146, undefined, t13154, uint32_t(3)); });
{ double i_15209 = 0.0;
for (; (i_15209 <= 8.0); (i_15209 = (i_15209 + 1.0))) {
{
double d2_15210 = (({ double t13161 = ({ Value t13159 = ({ const Value t13158[] = {get(get(K2_15134, NM(488), SITE(8598)), NM(7), SITE(8599)), get(K2_15134, NM(526), SITE(8600)), Value((i_15209 / 8.0))}; call(G.mix3_265, undefined, t13158, uint32_t(3)); }); (num(t13159) - num(get(K2_15134, NM(880), SITE(8601)))); }); (t13161 / ({ Value t13160 = get(K2_15134, NM(526), SITE(8602)); (num(t13160) - num(get(get(K2_15134, NM(488), SITE(8603)), NM(7), SITE(8604)))); })); }) / 0.26);
(void)({ const Value t13162 = q2_15207; ({ const Value t13163[] = {Value((i_15209 / 8.0)), ({ const Value t13164[] = {col_15208, Value((Jmin(0.62, (1.9 * rimG_15164)) * std::exp(((-d2_15210) * d2_15210))))}; call(css12_15145, undefined, t13164, uint32_t(2)); })}; invoke(t13162, NM(45), SITE(8605), t13163, uint32_t(2)); }); });
}
} }
(void)({ const Value t13165 = q2_15207; set(c2_15144, NM(27), t13165, SITE(8606)); t13165; });
(void)({ const Value t13166 = c2_15144; invoke(t13166, NM(204), SITE(8607), nullptr, uint32_t(0)); });
}
}
}
}
if ((glow4_15163 > 0.002)) {
{
(void)f939(c2_15144, Y_15142, N8_15139, bot_15143, x02_15140, SP_15141);
(void)({ const Value t13167 = f940(((glow4_15163 * 0.27) * (1.0 - (0.5 * num(air_15155)))), undefined, fire4_15165, line10_15166, c2_15144, css12_15145, K2_15134, g_15151); set(c2_15144, NM(27), t13167, SITE(8608)); t13167; });
(void)({ const Value t13168 = c2_15144; invoke(t13168, NM(204), SITE(8609), nullptr, uint32_t(0)); });
}
}
double d_15169 = ({ Value t13171 = get(get(get(K2_15134, NM(544), SITE(8610)), NM(501), SITE(8611)), NM(550), SITE(8612)); (num(t13171) - (num(({ const Value t13169 = world_15148; ({ const Value t13170[] = {get(K2_15134, NM(103), SITE(8613))}; invoke(t13169, NM(669), SITE(8614), t13170, uint32_t(1)); }); })) - (M_PI / 2.0))); });
double hard_15170 = ({ double t13173 = ({ double t13172 = (0.22 + ((0.78 * num(get(L5_15147, NM(501), SITE(8615)))) * Jmin(1.0, (0.35 + std::fabs(std::sin(d_15169)))))); (t13172 * (0.25 + (0.75 * num(get(L5_15147, NM(502), SITE(8616)))))); }); Jmax(t13173, (0.95 * num(get(L5_15147, NM(875), SITE(8617))))); }); Value dark5_15171 = ({ const Value t13174[] = {({ const Value t13175[] = {get(L5_15147, NM(104), SITE(8618)), get(L5_15147, NM(13), SITE(8619)), Value(0.35)}; call(mixc18_15146, undefined, t13175, uint32_t(3)); }), get(L5_15147, NM(57), SITE(8620)), air_15155}; call(mixc18_15146, undefined, t13174, uint32_t(3)); }); Value S110_15172 = Value(array()); Value G23_15173 = get(R6_15150, NM(359), SITE(8621)); double a2_15174 = (std::floor(((i0_15138 * num(get(row9_15137, NM(482), SITE(8622)))) / num(G23_15173))) - 1.0); double b_15175 = (std::ceil((((i0_15138 + N8_15139) * num(get(row9_15137, NM(482), SITE(8623)))) / num(G23_15173))) + 1.0);
{ double e_15211 = a2_15174;
for (; (e_15211 <= b_15175); (e_15211 = (e_15211 + 1.0))) {
{
Value p_15212 = ({ const Value t13177 = row9_15137; ({ const Value t13178[] = {Value(e_15211)}; invoke(t13177, NM(298), SITE(8624), t13178, uint32_t(1)); }); }); double j_15213 = (Jround(({ Value t13179 = get(p_15212, NM(481), SITE(8625)); (num(t13179) / num(get(row9_15137, NM(482), SITE(8626)))); })) - i0_15138);
if (((j_15213 < (-14.0)) || (j_15213 > (N8_15139 + 14.0)))) {
continue;
}
double py2_15214 = ({ Value t13183 = get(K2_15134, NM(872), SITE(8627)); (num(t13183) - (({ Value t13182 = ({ const Value t13180 = row9_15137; ({ const Value t13181[] = {Value((i0_15138 + j_15213))}; invoke(t13180, NM(81), SITE(8628), t13181, uint32_t(1)); }); }); (num(t13182) - num(get(K2_15134, NM(873), SITE(8629)))); }) * g_15151)); });
(void)({ const Value t13184 = S110_15172; ({ const Value t13185[] = {made(SHAPE(162), {Value(e_15211), Value(j_15213), p_15212, f937(j_15213, x02_15140, SP_15141), Value(py2_15214), Value(Jmax(9.0, ({ double t13187 = ((({ Value t13186 = get(p_15212, NM(140), SITE(8630)); (num(t13186) - num(get(R6_15150, NM(191), SITE(8631)))); }) * g_15151) * 0.8); Jmin(t13187, (num(bot_15143) - py2_15214)); })))})}; invoke(t13184, NM(2), SITE(8632), t13185, uint32_t(1)); }); });
}
} }
(void)({ const Value t13188[] = {Value((-num(({ const Value t13189[] = {K2_15134}; call(G.sunSide_1027, undefined, t13189, uint32_t(1)); })))), Value(function(w942, "", 2, {row9_15137, Value(SP_15141), c2_15144, S110_15172, K2_15134, Value(i0_15138), Value(g_15151), sd_15152, Value(n3_15135), css12_15145, dark5_15171, Value(hard_15170), z_15136, x02_15140, Value(N8_15139), Y_15142}, 2))}; call(G.halves_1028, undefined, t13188, uint32_t(2)); });
if ((less(snow2_15158, Value(2400.0), 0) && less(z_15136, Value(20000.0), 0))) {
{
(void)({ const Value t13190 = c2_15144; invoke(t13190, NM(119), SITE(8633), nullptr, uint32_t(0)); });
for (Walk t13191(S110_15172); t13191.next();) { const Value t13192 = t13191.now(); needObject(t13192); Value e_15246 = get(t13192, NM(472), SITE(8634)); Value p_15247 = get(t13192, NM(124), SITE(8635)); Value px3_15248 = get(t13192, NM(185), SITE(8636)); Value py2_15249 = get(t13192, NM(881), SITE(8637)); Value len3_15250 = get(t13192, NM(85), SITE(8638));
{
double side8_15251 = (less(get(p_15247, NM(568), SITE(8639)), Value(0.5), 0) ? (-1.0) : 1.0); double w_15252 = (({ Value t13193 = ((side8_15251 < 0.0) ? get(p_15247, NM(117), SITE(8640)) : get(p_15247, NM(61), SITE(8641))); (num(t13193) / num(get(row9_15137, NM(482), SITE(8642)))); }) * SP_15141);
{ double q2_15253 = 0.0;
for (; (q2_15253 < 7.0); (q2_15253 = (q2_15253 + 1.0))) {
{
Value r4_15254 = ({ const Value t13195[] = {sd_15152, Value((1460.0 + q2_15253)), e_15246, Value(n3_15135)}; call(G.hash_268, undefined, t13195, uint32_t(4)); }); double o_15255 = ({ double t13196 = ((((num(r4_15254) - 0.42) * w_15252) * 0.5) * side8_15251); (t13196 + (((q2_15253 - 3.0) * w_15252) * 0.1)); }); double k_15256 = Jround(((num(add(px3_15248, Value(o_15255))) - num(x02_15140)) / SP_15141));
if (((k_15256 < 1.0) || (k_15256 > (N8_15139 - 2.0)))) {
continue;
}
Value h22_15257 = ({ const Value t13197[] = {sd_15152, Value((1470.0 + q2_15253)), e_15246, Value(n3_15135)}; call(G.hash_268, undefined, t13197, uint32_t(4)); }); double Y0_15258 = ({ double t13198 = Jmax(num(element(Y_15142, k_15256)), num(py2_15249)); (t13198 + (num(len3_15250) * (0.05 + (0.3 * num(h22_15257))))); }); double l_15259 = (num(len3_15250) * (0.16 + (0.26 * num(r4_15254)))); double a3_15260 = (Jsign((o_15255 + 0.01)) * (0.25 + (0.5 * num(h22_15257)))); double b2_15261 = (0.8 + (1.5 * num(({ const Value t13199[] = {sd_15152, Value((1475.0 + q2_15253)), e_15246, Value(n3_15135)}; call(G.hash_268, undefined, t13199, uint32_t(4)); })))); Value x_15262 = add(px3_15248, Value(o_15255));
(void)({ const Value t13200 = c2_15144; ({ const Value t13201[] = {x_15262, Value(Y0_15258)}; invoke(t13200, NM(326), SITE(8643), t13201, uint32_t(2)); }); });
(void)({ const Value t13202 = c2_15144; ({ const Value t13203[] = {add(add(x_15262, Value(((a3_15260 * l_15259) * 0.45))), Value(b2_15261)), Value((Y0_15258 + (l_15259 * 0.4)))}; invoke(t13202, NM(276), SITE(8644), t13203, uint32_t(2)); }); });
(void)({ const Value t13204 = c2_15144; ({ const Value t13205[] = {add(add(x_15262, Value(((a3_15260 * l_15259) * 0.5))), Value((b2_15261 * 0.3))), Value((Y0_15258 + (l_15259 * 0.62)))}; invoke(t13204, NM(276), SITE(8645), t13205, uint32_t(2)); }); });
(void)({ const Value t13206 = c2_15144; ({ const Value t13207[] = {add(add(x_15262, Value(((a3_15260 * l_15259) * 0.95))), Value((b2_15261 * 0.6))), Value((Y0_15258 + l_15259))}; invoke(t13206, NM(276), SITE(8646), t13207, uint32_t(2)); }); });
(void)({ const Value t13208 = c2_15144; ({ const Value t13209[] = {Value((num(add(x_15262, Value(((a3_15260 * l_15259) * 0.42)))) - (b2_15261 * 0.5))), Value((Y0_15258 + (l_15259 * 0.72)))}; invoke(t13208, NM(276), SITE(8647), t13209, uint32_t(2)); }); });
(void)({ const Value t13210 = c2_15144; ({ const Value t13211[] = {Value((num(add(x_15262, Value(((a3_15260 * l_15259) * 0.2)))) - (b2_15261 * 0.4))), Value((Y0_15258 + (l_15259 * 0.35)))}; invoke(t13210, NM(276), SITE(8648), t13211, uint32_t(2)); }); });
(void)({ const Value t13212 = c2_15144; invoke(t13212, NM(277), SITE(8649), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t13214 = ({ const Value t13213[] = {f938(rockc_15160, mixc18_15146, L5_15147, air_15155), Value(0.8)}; call(css12_15145, undefined, t13213, uint32_t(2)); }); set(c2_15144, NM(27), t13214, SITE(8650)); t13214; });
(void)({ const Value t13215 = c2_15144; invoke(t13215, NM(204), SITE(8651), nullptr, uint32_t(0)); });
}
}
if (less(z_15136, Value(12000.0), 0)) {
{
Value w_15263 = ({ const Value t13216 = get(M7_15149, NM(53), SITE(8652)); truthy(t13216) ? t13216 : listed({Value(44.0), Value(66.0), Value(50.0)}); });
(void)({ Value t13218 = get(M7_15149, NM(500), SITE(8653)); f941(t13218, 150.0, 1500.0, f938((less(snow2_15158, Value(1500.0), 0) ? ({ const Value t13217[] = {w_15263, listed({Value(176.0), Value(188.0), Value(196.0)}), Value(0.2)}; call(mixc18_15146, undefined, t13217, uint32_t(3)); }) : w_15263), mixc18_15146, L5_15147, air_15155), 0.42, bot_15143, K2_15134, c2_15144, N8_15139, i0_15138, sd_15152, n3_15135, Y_15142, SP_15141, css12_15145, g_15151, x02_15140); });
}
}
(void)({ const Value t13219 = c2_15144; invoke(t13219, NM(119), SITE(8654), nullptr, uint32_t(0)); });
(void)({ const Value t13220 = c2_15144; ({ const Value t13221[] = {f937(0.0, x02_15140, SP_15141), element(Y_15142, 0.0)}; invoke(t13220, NM(326), SITE(8655), t13221, uint32_t(2)); }); });
{ double i_15264 = 1.0;
for (; (i_15264 < N8_15139); (i_15264 = (i_15264 + 1.0))) {
(void)({ const Value t13223 = c2_15144; ({ const Value t13224[] = {f937(i_15264, x02_15140, SP_15141), element(Y_15142, i_15264)}; invoke(t13223, NM(276), SITE(8656), t13224, uint32_t(2)); }); });
} }
(void)({ const Value t13227 = ({ const Value t13225[] = {({ const Value t13226[] = {get(K2_15134, NM(49), SITE(8657)), get(L5_15147, NM(57), SITE(8658)), Value(Jmin(0.9, num(add(air_15155, Value(0.08)))))}; call(mixc18_15146, undefined, t13226, uint32_t(3)); }), Value((0.5 + (0.2 * num(get(L5_15147, NM(65), SITE(8659))))))}; call(css12_15145, undefined, t13225, uint32_t(2)); }); set(c2_15144, NM(289), t13227, SITE(8660)); t13227; });
(void)({ const double t13228 = 0.8; set(c2_15144, NM(290), Value(t13228), SITE(8661)); t13228; });
(void)({ const Value t13229 = c2_15144; invoke(t13229, NM(291), SITE(8662), nullptr, uint32_t(0)); });
if (((rimG_15164 > 0.01) && less(get(R6_15150, NM(227), SITE(8663)), Value((cap5_15159 - 200.0)), 1))) {
{
Value q2_15265 = ({ const Value t13230 = c2_15144; ({ const Value t13231[] = {get(get(K2_15134, NM(488), SITE(8664)), NM(7), SITE(8665)), Value(0.0), get(K2_15134, NM(526), SITE(8666)), Value(0.0)}; invoke(t13230, NM(301), SITE(8667), t13231, uint32_t(4)); }); });
{ double i_15266 = 0.0;
for (; (i_15266 <= 6.0); (i_15266 = (i_15266 + 1.0))) {
{
double d2_15267 = (({ double t13236 = ({ Value t13234 = ({ const Value t13233[] = {get(get(K2_15134, NM(488), SITE(8668)), NM(7), SITE(8669)), get(K2_15134, NM(526), SITE(8670)), Value((i_15266 / 6.0))}; call(G.mix3_265, undefined, t13233, uint32_t(3)); }); (num(t13234) - num(get(K2_15134, NM(880), SITE(8671)))); }); (t13236 / ({ Value t13235 = get(K2_15134, NM(526), SITE(8672)); (num(t13235) - num(get(get(K2_15134, NM(488), SITE(8673)), NM(7), SITE(8674)))); })); }) / 0.38);
(void)({ const Value t13237 = q2_15265; ({ const Value t13238[] = {Value((i_15266 / 6.0)), ({ const Value t13239[] = {({ const Value t13240[] = {fire4_15165, get(L5_15147, NM(349), SITE(8675)), Value(0.6)}; call(mixc18_15146, undefined, t13240, uint32_t(3)); }), Value((((2.0 * rimG_15164) * (1.0 - (0.4 * num(air_15155)))) * (0.12 + (0.88 * std::exp(((-d2_15267) * d2_15267))))))}; call(css12_15145, undefined, t13239, uint32_t(2)); })}; invoke(t13237, NM(45), SITE(8676), t13238, uint32_t(2)); }); });
}
} }
(void)({ const Value t13241 = q2_15265; set(c2_15144, NM(289), t13241, SITE(8677)); t13241; });
(void)({ const double t13242 = 1.2; set(c2_15144, NM(290), Value(t13242), SITE(8678)); t13242; });
(void)({ const Value t13243 = c2_15144; invoke(t13243, NM(291), SITE(8679), nullptr, uint32_t(0)); });
}
}
{
double y02_15268 = Jmin(num(bot_15143), ({ double t13244 = f936(Value((num(get(M7_15149, NM(500), SITE(8680))) - 300.0)), K2_15134, g_15151); Jmax(t13244, (num(get(K2_15134, NM(872), SITE(8681))) - 14.0)); })); double y12_15269 = Jmax((y02_15268 + 10.0), num(add(get(K2_15134, NM(872), SITE(8682)), Value(6.0)))); Value q2_15270 = ({ const Value t13245 = c2_15144; ({ const Value t13246[] = {Value(0.0), Value(y02_15268), Value(0.0), Value(y12_15269)}; invoke(t13245, NM(301), SITE(8683), t13246, uint32_t(4)); }); }); double a3_15271 = ({ Value t13249 = ({ const Value t13247[] = {Value(({ double t13248 = (0.1 + (0.5 * num(air_15155))); (t13248 + (0.4 * num(get(get(K2_15134, NM(504), SITE(8684)), NM(612), SITE(8685))))); }))}; call(G.clamp4_264, undefined, t13247, uint32_t(1)); }); (num(t13249) * (less(z_15136, Value(3000.0), 1) ? 1.0 : 0.6)); });
(void)({ const Value t13250 = q2_15270; ({ const Value t13251[] = {Value(0.0), ({ const Value t13252[] = {get(L5_15147, NM(57), SITE(8686)), Value(0.0)}; call(css12_15145, undefined, t13252, uint32_t(2)); })}; invoke(t13250, NM(45), SITE(8687), t13251, uint32_t(2)); }); });
(void)({ const Value t13253 = q2_15270; ({ const Value t13254[] = {Value(1.0), ({ const Value t13255[] = {get(L5_15147, NM(57), SITE(8688)), Value(a3_15271)}; call(css12_15145, undefined, t13255, uint32_t(2)); })}; invoke(t13253, NM(45), SITE(8689), t13254, uint32_t(2)); }); });
(void)f939(c2_15144, Y_15142, N8_15139, bot_15143, x02_15140, SP_15141);
(void)({ const Value t13256 = q2_15270; set(c2_15144, NM(27), t13256, SITE(8690)); t13256; });
(void)({ const Value t13257 = c2_15144; invoke(t13257, NM(204), SITE(8691), nullptr, uint32_t(0)); });
}
double day17_15176 = std::floor(num(({ Value t13258 = get(world_15148, NM(576), SITE(8692)); add(t13258, Value((num(get(get(K2_15134, NM(268), SITE(8693)), NM(174), SITE(8694))) / 24.0))); }))); bool calm2_15177 = (({ Value t13260 = ({ const Value t13259[] = {sd_15152, Value(1520.0), Value(day17_15176)}; call(G.hash_268, undefined, t13259, uint32_t(3)); }); less(t13260, Value((less(snow2_15158, Value(1500.0), 0) ? 0.5 : 0.28)), 0); }) && less(get(get(K2_15134, NM(504), SITE(8695)), NM(551), SITE(8696)), Value(0.55), 0));
if (((calm2_15177 && less(get(get(K2_15134, NM(504), SITE(8697)), NM(42), SITE(8698)), Value(1500.0), 1)) && less(z_15136, Value(20000.0), 0))) {
{
double l_15272 = f936(Value(1180.0), K2_15134, g_15151); Value f3_15273 = ({ const Value t13261[] = {get(get(K2_15134, NM(504), SITE(8699)), NM(42), SITE(8700)), Value(1500.0), Value(1720.0)}; call(G.ease_267, undefined, t13261, uint32_t(3)); });
if (less(Value(l_15272), bot_15143, 0)) {
{
(void)({ const Value t13262 = c2_15144; invoke(t13262, NM(119), SITE(8701), nullptr, uint32_t(0)); });
(void)({ const Value t13263 = c2_15144; ({ const Value t13264[] = {f937(0.0, x02_15140, SP_15141), bot_15143}; invoke(t13263, NM(326), SITE(8702), t13264, uint32_t(2)); }); });
{ double i_15274 = 0.0;
for (; (i_15274 < N8_15139); (i_15274 = (i_15274 + 1.0))) {
{
double j_15275 = (i0_15138 + i_15274);
(void)({ const Value t13266 = c2_15144; ({ const Value t13267[] = {f937(i_15274, x02_15140, SP_15141), Value(({ double t13270 = (l_15272 - (1.6 * num(({ const Value t13268[] = {sd_15152, Value((1530.0 + n3_15135)), Value((j_15275 / 3.7))}; call(G.noise_269, undefined, t13268, uint32_t(3)); })))); (t13270 - (2.4 * num(({ const Value t13269[] = {sd_15152, Value((1534.0 + n3_15135)), Value((j_15275 / 13.0))}; call(G.noise_269, undefined, t13269, uint32_t(3)); })))); }))}; invoke(t13266, NM(276), SITE(8703), t13267, uint32_t(2)); }); });
}
} }
(void)({ const Value t13271 = c2_15144; ({ const Value t13272[] = {f937((N8_15139 - 1.0), x02_15140, SP_15141), bot_15143}; invoke(t13271, NM(276), SITE(8704), t13272, uint32_t(2)); }); });
(void)({ const Value t13273 = c2_15144; invoke(t13273, NM(277), SITE(8705), nullptr, uint32_t(0)); });
(void)({ const Value t13277 = ({ const Value t13274[] = {({ const Value t13275[] = {get(L5_15147, NM(57), SITE(8706)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value(({ double t13276 = (0.18 + (0.5 * num(get(L5_15147, NM(502), SITE(8707))))); (t13276 + (0.1 * num(get(L5_15147, NM(548), SITE(8708))))); }))}; call(mixc18_15146, undefined, t13275, uint32_t(3)); }), Value((0.8 * num(f3_15273)))}; call(css12_15145, undefined, t13274, uint32_t(2)); }); set(c2_15144, NM(27), t13277, SITE(8709)); t13277; });
(void)({ const Value t13278 = c2_15144; invoke(t13278, NM(204), SITE(8710), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(get(L5_15147, NM(577), SITE(8711)), Value(1.0), 0) && less(z_15136, Value(12000.0), 0))) {
{
{ double e_15276 = a2_15174;
for (; (e_15276 <= b_15175); (e_15276 = (e_15276 + 1.0))) {
if (less(({ const Value t13280[] = {sd_15152, Value((1540.0 + n3_15135)), Value(e_15276)}; call(G.hash_268, undefined, t13280, uint32_t(3)); }), Value(0.5), 0)) {
{
double j_15277 = (std::floor(({ double t13284 = ({ double t13282 = (num(({ const Value t13281[] = {sd_15152, Value((1541.0 + n3_15135)), Value(e_15276)}; call(G.hash_268, undefined, t13281, uint32_t(3)); })) * num(G23_15173)); (t13282 / num(get(row9_15137, NM(482), SITE(8712)))); }); (t13284 + ({ double t13283 = (e_15276 * num(G23_15173)); (t13283 / num(get(row9_15137, NM(482), SITE(8713)))); })); })) - i0_15138);
if (((j_15277 < 1.0) || (j_15277 > (N8_15139 - 2.0)))) {
continue;
}
Value q2_15278 = ({ Value t13286 = add(element(Y_15142, j_15277), Value(4.0)); add(t13286, Value((9.0 * num(({ const Value t13285[] = {sd_15152, Value((1542.0 + n3_15135)), Value(e_15276)}; call(G.hash_268, undefined, t13285, uint32_t(3)); }))))); });
if (less(q2_15278, add(get(K2_15134, NM(872), SITE(8714)), Value(20.0)), 1)) {
continue;
}
(void)({ const Value t13291 = ({ const Value t13287[] = {get(K2_15134, NM(882), SITE(8715)), Value((0.8 * num(({ const Value t13288 = L5_15147; ({ const Value t13289[] = {({ const Value t13290[] = {sd_15152, Value((1545.0 + n3_15135)), Value(e_15276)}; call(G.hash_268, undefined, t13290, uint32_t(3)); }), Value(0.0), Value((-5.0)), Value(1.0)}; invoke(t13288, NM(220), SITE(8716), t13289, uint32_t(4)); }); }))))}; call(css12_15145, undefined, t13287, uint32_t(2)); }); set(c2_15144, NM(27), t13291, SITE(8717)); t13291; });
(void)({ const Value t13292 = c2_15144; ({ const Value t13293[] = {f937(j_15277, x02_15140, SP_15141), q2_15278, Value(1.3), Value(1.3)}; invoke(t13292, NM(46), SITE(8718), t13293, uint32_t(4)); }); });
if ((less(snow2_15158, Value(1500.0), 0) && less(({ const Value t13294[] = {sd_15152, Value(1543.0), Value(e_15276), Value(n3_15135)}; call(G.hash_268, undefined, t13294, uint32_t(4)); }), Value(0.5), 0))) {
{
double u_15279 = Jmod(num(({ double t13296 = (num(get(K2_15134, NM(507), SITE(8719))) * 0.012); add(Value(t13296), ({ const Value t13295[] = {sd_15152, Value(1544.0), Value(e_15276)}; call(G.hash_268, undefined, t13295, uint32_t(3)); })); })), 1.0); double v_15280 = ((u_15279 < 0.5) ? (u_15279 * 2.0) : (2.0 - (u_15279 * 2.0)));
(void)({ const Value t13298 = ({ const Value t13297[] = {listed({Value(226.0), Value(236.0), Value(250.0)}), Value((0.9 * num(get(L5_15147, NM(549), SITE(8720)))))}; call(css12_15145, undefined, t13297, uint32_t(2)); }); set(c2_15144, NM(27), t13298, SITE(8721)); t13298; });
(void)({ const Value t13299 = c2_15144; ({ const Value t13300[] = {add(add(f937(j_15277, x02_15140, SP_15141), Value(12.0)), Value((16.0 * v_15280))), Value((num(add(q2_15278, Value(8.0))) - (9.0 * v_15280))), Value(1.8), Value(1.3)}; invoke(t13299, NM(46), SITE(8722), t13300, uint32_t(4)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// function 58171
Value w993(const Call& c) { (void)c;   const Value c2_15582 = c.fn->held_()[0];  Value q2_15609 = c[0]; Value i_15610 = c[1]; 
return ({ const Value t14233 = c2_15582; const Value t14234 = element(t14233, (truthy(i_15610) ? TX(257) : TX(258))); ({ const Value t14235[] = {element(q2_15609, 0.0), element(q2_15609, 1.0)}; call(t14234, t14233, t14235, uint32_t(2)); }); });
}
// function 61370
Value w1174(const Call& c) { (void)c;     Value l_16511 = c[0]; 
return element(l_16511, 1.0);
}
// function 61650
Value w1185(const Call& c) { (void)c;     Value q2_16614 = c[0]; Value i_16615 = c[1]; 
return (equal(i_16615, Value(2.0)) ? f1179(q2_16614, false) : q2_16614);
}
// play 64206
Value f1347(Value a2_17506, Value home2_17507, Value S44_17498) { 
return ({ const Value t20596 = Value(function(w1348, "", 0, {S44_17498, a2_17506, home2_17507}, 0)); call(t20596, undefined, nullptr, uint32_t(0)); });
}
// function 64822
static Sleeper g1450(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17716 = c[0]; 
Value cloth4_17717 = (equal(get(get(S44_17716, NM(1093), SITE(13871)), NM(200), SITE(13872)), TX(1280)) ? TX(1482) : TX(1483)); Value l_17718 = ({ const Value t21874[] = {S44_17716, Value(function(w1451, "", 1, {cloth4_17717}, 2)), ({ const Value t21875 = S44_17716; ({ const Value t21876[] = {Value(2.0), Value(3.0)}; invoke(t21875, NM(1137), SITE(13873), t21876, uint32_t(2)); }); }), TX(13), Value(1.0)}; call(G.group2_2157, undefined, t21874, uint32_t(5)); });
(void)({ const Value t21877 = l_17718; ({ const Value t21878[] = {Value(function(w1452, "", 1, {}, 2))}; invoke(t21877, NM(21), SITE(13874), t21878, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21879 = S44_17716; ({ Arr* t21880 = array(1); spread(t21880, ({ const Value t21881 = l_17718; ({ const Value t21882[] = {Value(function(w1453, "", 2, {S44_17716}, 2))}; invoke(t21881, NM(16), SITE(13875), t21882, uint32_t(1)); }); })); const Value t21880r = invoke(t21879, NM(292), SITE(13876), t21880->a, uint32_t(t21880->n)); keep(t21880); t21880r; }); })});
Value b_17719 = ({ const Value t21883 = S44_17716; ({ const Value t21884[] = {({ const Value t21885 = S44_17716; ({ const Value t21886[] = {TX(1346), TX(1122), TX(1367)}; invoke(t21885, NM(1137), SITE(13877), t21886, uint32_t(3)); }); }), TX(9)}; invoke(t21883, NM(1138), SITE(13878), t21884, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21887 = b_17719; ({ const Value t21888[] = {add(get(S44_17716, NM(7), SITE(13879)), Value(1.1)), get(S44_17716, NM(522), SITE(13880))}; invoke(t21887, NM(1136), SITE(13881), t21888, uint32_t(2)); }); })});
(void)({ const double t21889 = (-1.0); set(b_17719, NM(370), Value(t21889), SITE(13882)); t21889; });
(void)(co_await Each{({ const Value t21890 = S44_17716; ({ const Value t21891[] = {({ const Value t21892 = b_17719; ({ const Value t21893[] = {TX(1484), Value(2.6)}; invoke(t21892, NM(1140), SITE(13883), t21893, uint32_t(2)); }); }), ({ const Value t21894 = element(l_17718, 0.0); ({ const Value t21895[] = {TX(1379), Value(2.6), made(SHAPE(273), {Value(1.0)})}; invoke(t21894, NM(1140), SITE(13884), t21895, uint32_t(3)); }); })}; invoke(t21890, NM(292), SITE(13885), t21891, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21896 = b_17719; ({ const Value t21897[] = {TX(117), Value(2.0), made(SHAPE(182), {TX(784)})}; invoke(t21896, NM(1140), SITE(13886), t21897, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21898 = S44_17716; ({ Arr* t21899 = array(2); t21899->push(({ const Value t21900 = b_17719; ({ const Value t21901[] = {TX(1484), Value(3.0)}; invoke(t21900, NM(1140), SITE(13887), t21901, uint32_t(2)); }); })); spread(t21899, ({ const Value t21902 = l_17718; ({ const Value t21903[] = {Value(function(w1454, "", 1, {}, 2))}; invoke(t21902, NM(16), SITE(13888), t21903, uint32_t(1)); }); })); const Value t21899r = invoke(t21898, NM(292), SITE(13889), t21899->a, uint32_t(t21899->n)); keep(t21899); t21899r; }); })});
(void)({ const Value t21904 = S44_17716; ({ const Value t21905[] = {({ const Value t21906 = b_17719; ({ const Value t21907[] = {Value(1.0)}; invoke(t21906, NM(143), SITE(13890), t21907, uint32_t(1)); }); })}; invoke(t21904, NM(453), SITE(13891), t21905, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21908 = S44_17716; ({ Arr* t21909 = array(1); spread(t21909, ({ const Value t21910 = l_17718; ({ const Value t21911[] = {Value(function(w1455, "", 1, {}, 2))}; invoke(t21910, NM(16), SITE(13892), t21911, uint32_t(1)); }); })); const Value t21909r = invoke(t21908, NM(292), SITE(13893), t21909->a, uint32_t(t21909->n)); keep(t21909); t21909r; }); })});
co_return undefined;
}
Value w1450(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1450(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64917
static Sleeper g1473(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17758 = c[0]; 
Value s2_17759 = ({ const Value t22103 = S44_17758; ({ const Value t22104[] = {Value((-1.0)), Value(1.0)}; invoke(t22103, NM(1137), SITE(14028), t22104, uint32_t(2)); }); }); Value h4_17760 = ({ const Value t22105 = S44_17758; ({ const Value t22106[] = {TX(1486), null, made(SHAPE(288), {(less(s2_17759, Value(0.0), 1) ? Value((num(element(get(S44_17758, NM(545), SITE(14029)), 0.0)) - 1.0)) : add(element(get(S44_17758, NM(545), SITE(14030)), 1.0), Value(1.0))), get(S44_17758, NM(522), SITE(14031))})}; invoke(t22105, NM(1139), SITE(14032), t22106, uint32_t(3)); }); }); Value l_17761 = listed({h4_17760});
(void)({ const Value t22107 = s2_17759; set(h4_17760, NM(370), t22107, SITE(14033)); t22107; });
{ double i_17762 = 0.0;
for (; (i_17762 < 5.0); (i_17762 = (i_17762 + 1.0))) {
(void)({ const Value t22109 = l_17761; ({ const Value t22110[] = {({ const Value t22111 = S44_17758; ({ const Value t22112[] = {TX(1486), null, made(SHAPE(297), {Value(({ Value t22113 = get(h4_17760, NM(7), SITE(14034)); (num(t22113) - (num(s2_17759) * (0.5 + (i_17762 * 0.28)))); })), Value((num(get(S44_17758, NM(522), SITE(14035))) - 0.03)), Value(0.24), TX(991)})}; invoke(t22111, NM(1139), SITE(14036), t22112, uint32_t(3)); }); })}; invoke(t22109, NM(2), SITE(14037), t22110, uint32_t(1)); }); });
} }
if (truthy(({ const Value t22114 = S44_17758; ({ const Value t22115[] = {Value(0.5)}; invoke(t22114, NM(124), SITE(14038), t22115, uint32_t(1)); }); }))) {
(void)({ const Value t22116 = S44_17758; ({ const Value t22117[] = {TX(1496), Value((-22.0)), h4_17760}; invoke(t22116, NM(1122), SITE(14039), t22117, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t22118 = S44_17758; ({ Arr* t22119 = array(1); spread(t22119, ({ const Value t22120 = l_17761; ({ const Value t22121[] = {Value(function(w1474, "", 2, {S44_17758, s2_17759}, 2))}; invoke(t22120, NM(16), SITE(14040), t22121, uint32_t(1)); }); })); const Value t22119r = invoke(t22118, NM(292), SITE(14041), t22119->a, uint32_t(t22119->n)); keep(t22119); t22119r; }); })});
{ double i_17765 = 0.0;
for (; (i_17765 < 4.0); (i_17765 = (i_17765 + 1.0))) {
{
(void)({ const Value t22123 = l_17761; ({ const Value t22124[] = {Value(function(w1475, "", 1, {S44_17758}, 2))}; invoke(t22123, NM(21), SITE(14042), t22124, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22125 = S44_17758; ({ const Value t22126[] = {({ const Value t22127 = S44_17758; ({ const Value t22128[] = {Value(1.5), Value(3.0)}; invoke(t22127, NM(126), SITE(14043), t22128, uint32_t(2)); }); })}; invoke(t22125, NM(859), SITE(14044), t22126, uint32_t(1)); }); })});
}
} }
(void)({ const Value t22129 = l_17761; ({ const Value t22130[] = {Value(function(w1476, "", 1, {}, 2))}; invoke(t22129, NM(21), SITE(14045), t22130, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22131 = S44_17758; ({ Arr* t22132 = array(1); spread(t22132, ({ const Value t22133 = l_17761; ({ const Value t22134[] = {Value(function(w1477, "", 1, {s2_17759, S44_17758}, 2))}; invoke(t22133, NM(16), SITE(14046), t22134, uint32_t(1)); }); })); const Value t22132r = invoke(t22131, NM(292), SITE(14047), t22132->a, uint32_t(t22132->n)); keep(t22132); t22132r; }); })});
co_return undefined;
}
Value w1473(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1473(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65585
static Sleeper g1576(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17986 = c[0]; 
Value r4_17987 = ({ const Value t23636 = S44_17986; ({ const Value t23637[] = {TX(1372), TX(13)}; invoke(t23636, NM(1138), SITE(15023), t23637, uint32_t(2)); }); }); Value c2_17988 = ({ const Value t23638 = S44_17986; ({ const Value t23639[] = {TX(1169), TX(13)}; invoke(t23638, NM(1138), SITE(15024), t23639, uint32_t(2)); }); }); Value s2_17989 = ({ const Value t23640 = S44_17986; ({ const Value t23641[] = {TX(1346), TX(13)}; invoke(t23640, NM(1138), SITE(15025), t23641, uint32_t(2)); }); });
(void)({ const Value t23642 = TX(1079); set(c2_17988, NM(84), t23642, SITE(15026)); t23642; });
(void)({ const Value t23643 = c2_17988; const Value t23645 = get(t23643, NM(7), SITE(15027)); const Value t23646 = add(t23645, Value(1.0)); set(t23643, NM(7), t23646, SITE(15028)); t23646; });
(void)(co_await Each{({ const Value t23647 = S44_17986; ({ const Value t23648[] = {({ const Value t23649 = r4_17987; ({ const Value t23650[] = {Value((num(get(S44_17986, NM(7), SITE(15029))) - 1.2)), get(S44_17986, NM(522), SITE(15030))}; invoke(t23649, NM(1136), SITE(15031), t23650, uint32_t(2)); }); }), ({ const Value t23651 = c2_17988; ({ const Value t23652[] = {add(get(S44_17986, NM(7), SITE(15032)), Value(1.2)), get(S44_17986, NM(522), SITE(15033))}; invoke(t23651, NM(1136), SITE(15034), t23652, uint32_t(2)); }); }), ({ const Value t23653 = s2_17989; ({ const Value t23654[] = {add(get(S44_17986, NM(7), SITE(15035)), Value(2.1)), get(S44_17986, NM(522), SITE(15036))}; invoke(t23653, NM(1136), SITE(15037), t23654, uint32_t(2)); }); })}; invoke(t23647, NM(292), SITE(15038), t23648, uint32_t(3)); }); })});
(void)({ const double t23655 = 1.0; set(r4_17987, NM(370), Value(t23655), SITE(15039)); t23655; });
(void)({ const double t23657 = ({ const double t23656 = (-1.0); set(s2_17989, NM(370), Value(t23656), SITE(15040)); t23656; }); set(c2_17988, NM(370), Value(t23657), SITE(15041)); t23657; });
{ double i_17990 = 0.0;
for (; (i_17990 < 3.0); (i_17990 = (i_17990 + 1.0))) {
{
(void)({ const Value t23659 = S44_17986; ({ const Value t23660[] = {({ const Value t23661 = c2_17988; ({ const Value t23662[] = {TX(1075), Value(9.0), made(SHAPE(182), {TX(1079)})}; invoke(t23661, NM(1140), SITE(15042), t23662, uint32_t(3)); }); })}; invoke(t23659, NM(453), SITE(15043), t23660, uint32_t(1)); }); });
(void)({ const Value t23663 = S44_17986; ({ const Value t23664[] = {({ const Value t23665 = s2_17989; ({ const Value t23666[] = {TX(1379), Value(9.0)}; invoke(t23665, NM(1140), SITE(15044), t23666, uint32_t(2)); }); })}; invoke(t23663, NM(453), SITE(15045), t23664, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23667 = r4_17987; ({ const Value t23668[] = {TX(1188), Value(6.0), made(SHAPE(182), {TX(1452)})}; invoke(t23667, NM(1140), SITE(15046), t23668, uint32_t(3)); }); })});
if ((i_17990 < 2.0)) {
{
Value p_17991 = ({ const Value t23669 = S44_17986; ({ const Value t23670[] = {TX(1135), ({ const Value t23671 = S44_17986; ({ const Value t23672[] = {TX(13), TX(9)}; invoke(t23671, NM(1137), SITE(15047), t23672, uint32_t(2)); }); })}; invoke(t23669, NM(1138), SITE(15048), t23670, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23673 = p_17991; ({ const Value t23674[] = {add(get(S44_17986, NM(7), SITE(15049)), Value(0.1)), get(S44_17986, NM(522), SITE(15050)), made(SHAPE(271), {Value(1.8)})}; invoke(t23673, NM(1136), SITE(15051), t23674, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23675 = p_17991; ({ const Value t23676[] = {TX(1417), Value(2.0), made(SHAPE(273), {Value(1.0)})}; invoke(t23675, NM(1140), SITE(15052), t23676, uint32_t(3)); }); })});
(void)({ const Value t23677 = S44_17986; ({ const Value t23678[] = {TX(1510), Value((-16.0)), r4_17987}; invoke(t23677, NM(1122), SITE(15053), t23678, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23679 = S44_17986; ({ const Value t23680[] = {({ const Value t23681 = r4_17987; ({ const Value t23682[] = {TX(1383), Value(2.4)}; invoke(t23681, NM(1140), SITE(15054), t23682, uint32_t(2)); }); }), ({ const Value t23683 = c2_17988; ({ const Value t23684[] = {TX(1386), Value(2.0)}; invoke(t23683, NM(1140), SITE(15055), t23684, uint32_t(2)); }); })}; invoke(t23679, NM(292), SITE(15056), t23680, uint32_t(2)); }); })});
(void)({ const Value t23685 = S44_17986; ({ const Value t23686[] = {({ const Value t23687 = p_17991; invoke(t23687, NM(143), SITE(15057), nullptr, uint32_t(0)); })}; invoke(t23685, NM(453), SITE(15058), t23686, uint32_t(1)); }); });
}
}
}
} }
(void)(co_await Each{({ const Value t23688 = S44_17986; ({ const Value t23689[] = {({ const Value t23690 = r4_17987; ({ const Value t23691[] = {TX(1265), Value(2.0)}; invoke(t23690, NM(1140), SITE(15059), t23691, uint32_t(2)); }); }), ({ const Value t23692 = c2_17988; ({ const Value t23693[] = {TX(1265), Value(2.0)}; invoke(t23692, NM(1140), SITE(15060), t23693, uint32_t(2)); }); }), ({ const Value t23694 = s2_17989; ({ const Value t23695[] = {TX(1432), Value(2.0)}; invoke(t23694, NM(1140), SITE(15061), t23695, uint32_t(2)); }); })}; invoke(t23688, NM(292), SITE(15062), t23689, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23696 = S44_17986; ({ const Value t23697[] = {({ const Value t23698 = r4_17987; ({ const Value t23699[] = {Value((-1.0))}; invoke(t23698, NM(143), SITE(15063), t23699, uint32_t(1)); }); }), ({ const Value t23700 = c2_17988; ({ const Value t23701[] = {Value(1.0)}; invoke(t23700, NM(143), SITE(15064), t23701, uint32_t(1)); }); }), ({ const Value t23702 = s2_17989; ({ const Value t23703[] = {Value(1.0)}; invoke(t23702, NM(143), SITE(15065), t23703, uint32_t(1)); }); })}; invoke(t23696, NM(292), SITE(15066), t23697, uint32_t(3)); }); })});
co_return undefined;
}
Value w1576(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1576(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65959
static Sleeper g1622(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18087 = c[0]; 
Value a2_18088 = ({ const Value t24389 = S44_18087; ({ const Value t24390[] = {TX(1135), TX(13)}; invoke(t24389, NM(1138), SITE(15561), t24390, uint32_t(2)); }); }); Value b_18089 = ({ const Value t24391 = S44_18087; ({ const Value t24392[] = {TX(1135), TX(9)}; invoke(t24391, NM(1138), SITE(15562), t24392, uint32_t(2)); }); }); Value d_18090 = ({ const Value t24393 = S44_18087; ({ const Value t24394[] = {({ const Value t24395 = S44_18087; ({ const Value t24396[] = {TX(1591), TX(1414), TX(970)}; invoke(t24395, NM(1137), SITE(15563), t24396, uint32_t(3)); }); }), a2_18088}; invoke(t24393, NM(1139), SITE(15564), t24394, uint32_t(2)); }); }); Value e_18091 = ({ const Value t24397 = S44_18087; ({ const Value t24398[] = {({ const Value t24399[] = {S44_18087}; call(G.breed_2178, undefined, t24399, uint32_t(1)); }), b_18089}; invoke(t24397, NM(1139), SITE(15565), t24398, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24400 = S44_18087; ({ const Value t24401[] = {({ const Value t24402 = a2_18088; ({ const Value t24403[] = {Value((num(get(S44_18087, NM(7), SITE(15566))) - 1.8)), get(S44_18087, NM(522), SITE(15567))}; invoke(t24402, NM(1136), SITE(15568), t24403, uint32_t(2)); }); }), ({ const Value t24404 = b_18089; ({ const Value t24405[] = {add(get(S44_18087, NM(7), SITE(15569)), Value(1.8)), get(S44_18087, NM(522), SITE(15570))}; invoke(t24404, NM(1136), SITE(15571), t24405, uint32_t(2)); }); })}; invoke(t24400, NM(292), SITE(15572), t24401, uint32_t(2)); }); })});
(void)({ const bool t24407 = ({ const bool t24406 = true; set(e_18091, NM(1141), Value(t24406), SITE(15573)); t24406; }); set(d_18090, NM(1141), Value(t24407), SITE(15574)); t24407; });
(void)({ const Value t24408 = S44_18087; ({ const Value t24409[] = {TX(1602), Value((-10.0)), d_18090}; invoke(t24408, NM(1122), SITE(15575), t24409, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24410 = S44_18087; ({ const Value t24411[] = {Value(1.6)}; invoke(t24410, NM(859), SITE(15576), t24411, uint32_t(1)); }); })});
(void)({ const Value t24412[] = {S44_18087, e_18091, Value((-10.0))}; call(G.bark_2179, undefined, t24412, uint32_t(3)); });
(void)({ const bool t24413 = false; set(d_18090, NM(1143), Value(t24413), SITE(15577)); t24413; });
(void)({ const bool t24414 = true; set(d_18090, NM(710), Value(t24414), SITE(15578)); t24414; });
(void)(co_await Each{({ const Value t24415 = d_18090; ({ const Value t24416[] = {Value((num(get(e_18091, NM(7), SITE(15579))) - 0.4)), Value((num(get(S44_18087, NM(522), SITE(15580))) - 0.1)), made(SHAPE(271), {Value(5.0)})}; invoke(t24415, NM(1136), SITE(15581), t24416, uint32_t(3)); }); })});
(void)({ const Value t24417 = S44_18087; ({ const Value t24418[] = {TX(1547), Value((-6.0)), d_18090}; invoke(t24417, NM(1122), SITE(15582), t24418, uint32_t(3)); }); });
Value f3_18092 = ({ const Value t24419 = S44_18087; ({ const Value t24420[] = {TX(1590), get(e_18091, NM(7), SITE(15583)), Value((num(get(S44_18087, NM(522), SITE(15584))) - 0.15))}; invoke(t24419, NM(411), SITE(15585), t24420, uint32_t(3)); }); }); Value x02_18093 = get(e_18091, NM(7), SITE(15586));
(void)({ const bool t24421 = false; set(e_18091, NM(1143), Value(t24421), SITE(15587)); t24421; });
(void)({ const bool t24422 = true; set(e_18091, NM(710), Value(t24422), SITE(15588)); t24422; });
(void)({ const Value t24423 = S44_18087; ({ const Value t24424[] = {({ const Value t24425 = a2_18088; ({ const Value t24426[] = {Value((num(x02_18093) - 1.0)), get(S44_18087, NM(522), SITE(15589)), made(SHAPE(282), {Value(true)})}; invoke(t24425, NM(1136), SITE(15590), t24426, uint32_t(3)); }); })}; invoke(t24423, NM(453), SITE(15591), t24424, uint32_t(1)); }); });
Value t_18094 = Value(0.0);
while (less(t_18094, Value(3.2), 0)) {
{
(void)(t_18094 = ({ Value t24427 = t_18094; add(t24427, (co_await Rest{undefined})); }));
(void)({ const double t24429 = ({ double t24428 = (num(x02_18093) - 0.25); (t24428 + (0.25 * std::sin((num(t_18094) * 13.0)))); }); set(d_18090, NM(7), Value(t24429), SITE(15592)); t24429; });
(void)({ const Value t24431 = ({ Value t24430 = add(x02_18093, Value(0.25)); add(t24430, Value((0.22 * std::sin(((num(t_18094) * 11.0) + 1.0))))); }); set(e_18091, NM(7), t24431, SITE(15593)); t24431; });
(void)({ const double t24432 = Jmax(0.0, (0.15 * std::sin((num(t_18094) * 19.0)))); set(d_18090, NM(145), Value(t24432), SITE(15594)); t24432; });
(void)({ const double t24433 = ((std::sin((num(t_18094) * 5.0)) > (-0.6)) ? 1.0 : (-1.0)); set(d_18090, NM(370), Value(t24433), SITE(15595)); t24433; });
(void)({ const double t24434 = (-num(get(d_18090, NM(370), SITE(15596)))); set(e_18091, NM(370), Value(t24434), SITE(15597)); t24434; });
if (less(t_18094, Value(1.0), 1)) {
{
(void)({ const Value t24436 = ({ const Value t24435 = TX(1387); set(b_18089, NM(361), t24435, SITE(15598)); t24435; }); set(a2_18088, NM(361), t24436, SITE(15599)); t24436; });
}
}
}
}
(void)({ const double t24437 = 0.0; set(d_18090, NM(145), Value(t24437), SITE(15600)); t24437; });
(void)({ const bool t24438 = true; set(f3_18092, NM(1144), Value(t24438), SITE(15601)); t24438; });
(void)({ const Value t24439 = S44_18087; ({ const Value t24440[] = {TX(1603), Value((-14.0)), e_18091}; invoke(t24439, NM(1122), SITE(15602), t24440, uint32_t(3)); }); });
(void)({ const Value t24441 = S44_18087; ({ const Value t24442[] = {({ const Value t24443 = d_18090; ({ const Value t24444[] = {Value((num(x02_18093) - 2.0)), Value((num(get(S44_18087, NM(522), SITE(15603))) - 0.1)), made(SHAPE(271), {Value(2.0)})}; invoke(t24443, NM(1136), SITE(15604), t24444, uint32_t(3)); }); })}; invoke(t24441, NM(453), SITE(15605), t24442, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24445 = e_18091; ({ const Value t24446[] = {add(x02_18093, Value(1.6)), Value((num(get(S44_18087, NM(522), SITE(15606))) - 0.1)), made(SHAPE(271), {Value(3.0)})}; invoke(t24445, NM(1136), SITE(15607), t24446, uint32_t(3)); }); })});
(void)({ const Value t24447 = S44_18087; ({ const Value t24448[] = {TX(1510), Value((-12.0)), b_18089}; invoke(t24447, NM(1122), SITE(15608), t24448, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24449 = S44_18087; ({ const Value t24450[] = {({ const Value t24451 = a2_18088; ({ const Value t24452[] = {TX(1387), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t24451, NM(1140), SITE(15609), t24452, uint32_t(3)); }); }), ({ const Value t24453 = b_18089; ({ const Value t24454[] = {TX(1239), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t24453, NM(1140), SITE(15610), t24454, uint32_t(3)); }); })}; invoke(t24449, NM(292), SITE(15611), t24450, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24455 = S44_18087; ({ const Value t24456[] = {({ const Value t24457 = a2_18088; ({ const Value t24458[] = {TX(1241), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t24457, NM(1140), SITE(15612), t24458, uint32_t(3)); }); }), ({ const Value t24459 = b_18089; ({ const Value t24460[] = {TX(1383), Value(4.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t24459, NM(1140), SITE(15613), t24460, uint32_t(3)); }); })}; invoke(t24455, NM(292), SITE(15614), t24456, uint32_t(2)); }); })});
(void)({ const bool t24464 = ({ const bool t24463 = ({ const bool t24462 = ({ const bool t24461 = false; set(e_18091, NM(1141), Value(t24461), SITE(15615)); t24461; }); set(d_18090, NM(1141), Value(t24462), SITE(15616)); t24462; }); set(e_18091, NM(710), Value(t24463), SITE(15617)); t24463; }); set(d_18090, NM(710), Value(t24464), SITE(15618)); t24464; });
(void)({ const bool t24466 = ({ const bool t24465 = true; set(e_18091, NM(1143), Value(t24465), SITE(15619)); t24465; }); set(d_18090, NM(1143), Value(t24466), SITE(15620)); t24466; });
(void)(co_await Each{({ const Value t24467 = S44_18087; ({ const Value t24468[] = {({ const Value t24469 = a2_18088; ({ const Value t24470[] = {Value((-1.0)), made(SHAPE(271), {Value(1.8)})}; invoke(t24469, NM(143), SITE(15621), t24470, uint32_t(2)); }); }), ({ const Value t24471 = b_18089; ({ const Value t24472[] = {Value(1.0)}; invoke(t24471, NM(143), SITE(15622), t24472, uint32_t(1)); }); })}; invoke(t24467, NM(292), SITE(15623), t24468, uint32_t(2)); }); })});
co_return undefined;
}
Value w1622(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1622(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66215
static Sleeper g1638(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_18142 = c.fn->held_()[0]; const Value f3_18136 = c.fn->held_()[1]; const Value S44_18133 = c.fn->held_()[2];  
(void)({ const Value t25015 = TX(1606); set(b_18142, NM(1161), t25015, SITE(15995)); t25015; });
(void)(co_await Each{({ const Value t25016 = b_18142; ({ const Value t25017[] = {({ Value t25020 = get(f3_18136, NM(7), SITE(15996)); add(t25020, ({ const Value t25018 = S44_18133; ({ const Value t25019[] = {Value((-1.8)), Value(1.4)}; invoke(t25018, NM(126), SITE(15997), t25019, uint32_t(2)); }); })); }), get(b_18142, NM(522), SITE(15998)), made(SHAPE(271), {Value(1.8)})}; invoke(t25016, NM(1136), SITE(15999), t25017, uint32_t(3)); }); })});
(void)({ const Value t25021 = TX(1607); set(b_18142, NM(1161), t25021, SITE(16000)); t25021; });
(void)({ const double t25022 = 1.0; set(b_18142, NM(1006), Value(t25022), SITE(16001)); t25022; });
(void)(co_await Each{({ const Value t25023 = S44_18133; ({ const Value t25024[] = {({ const Value t25025 = S44_18133; ({ const Value t25026[] = {Value(2.0), Value(5.0)}; invoke(t25025, NM(126), SITE(16002), t25026, uint32_t(2)); }); })}; invoke(t25023, NM(859), SITE(16003), t25024, uint32_t(1)); }); })});
(void)({ const double t25027 = 0.0; set(b_18142, NM(1006), Value(t25027), SITE(16004)); t25027; });
co_return undefined;
}
Value w1638(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1638(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66540
Value w1684(const Call& c) { (void)c;     Value a2_18226 = c[0]; 
return ({ const Value t25659 = a2_18226; ({ const Value t25660[] = {TX(117), Value(3.0)}; invoke(t25659, NM(1140), SITE(16455), t25660, uint32_t(2)); }); });
}
// each 66693
static Sleeper g1694(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18258 = c[0]; Value l_18259 = c[1]; Value T6_18260 = c[2]; 
if (truthy(get(S44_18258, NM(1181), SITE(16542)))) {
co_return undefined;
}
(void)({ const bool t25847 = true; set(S44_18258, NM(1181), Value(t25847), SITE(16543)); t25847; });
Value k_18261 = (equal(get(get(S44_18258, NM(219), SITE(16548)), NM(104), SITE(16549)), TX(47)) ? TX(1019) : (equal(get(get(S44_18258, NM(219), SITE(16546)), NM(104), SITE(16547)), TX(487)) ? TX(1331) : (equal(get(get(S44_18258, NM(219), SITE(16544)), NM(104), SITE(16545)), TX(527)) ? TX(1486) : TX(1455)))); Value b_18262 = ({ const Value t25848 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t25849[] = {Value(function(w1695, "", 1, {S44_18258, k_18261, T6_18260}, 2))}; invoke(t25848, NM(16), SITE(16550), t25849, uint32_t(1)); }); });
(void)({ const Value t25850 = b_18262; ({ const Value t25851[] = {Value(function(w1696, "", 2, {S44_18258, k_18261, T6_18260}, 2))}; invoke(t25850, NM(21), SITE(16551), t25851, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25852 = element(l_18259, 0.0); ({ const Value t25853[] = {TX(1394), Value(1.6), made(SHAPE(182), {TX(1127)})}; invoke(t25852, NM(1140), SITE(16552), t25853, uint32_t(3)); }); })});
co_return undefined;
}
Value w1694(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1694(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66985
Value w1735(const Call& c) { (void)c;   const Value S44_18368 = c.fn->held_()[0];  Value i_18372 = c[0]; 
Value a2_18373 = ({ const Value t26530 = S44_18368; ({ const Value t26531[] = {({ const Value t26532 = S44_18368; ({ const Value t26533[] = {TX(1123), TX(1346), TX(1169)}; invoke(t26532, NM(1137), SITE(16975), t26533, uint32_t(3)); }); }), TX(13)}; invoke(t26530, NM(1138), SITE(16976), t26531, uint32_t(2)); }); });
(void)({ const Value t26534 = a2_18373; const Value t26536 = get(t26534, NM(7), SITE(16977)); const double t26537 = (num(t26536) - (num(i_18372) * 1.8)); set(t26534, NM(7), Value(t26537), SITE(16978)); t26537; });
(void)({ const double t26538 = 4.0; set(a2_18373, NM(297), Value(t26538), SITE(16979)); t26538; });
(void)({ const Value t26539 = (truthy(i_18372) ? TX(1680) : TX(1303)); set(a2_18373, NM(597), t26539, SITE(16980)); t26539; });
return a2_18373;
}
// bound 69102
static Sleeper g1835(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18717 = c[0]; Value a2_18718 = c[1]; Value x_18719 = c[2]; Value t28728 = c[3]; if (t28728.undef()) t28728 = Value(0.34); Value high4_18720 = t28728; 
double d_18721 = (less(x_18719, get(a2_18718, NM(7), SITE(18417)), 1) ? 1.0 : (-1.0));
(void)({ const double t28729 = d_18721; set(a2_18718, NM(370), Value(t28729), SITE(18418)); t28729; });
while ((((num(x_18719) - num(get(a2_18718, NM(7), SITE(18419)))) * d_18721) > 0.05)) {
{
{ double n3_18726 = 0.0;
for (; truthy(({ const bool t28734 = (n3_18726 < 600.0); !t28734 ? Value(t28734) : ({ const Value t28731 = get(S44_18717, NM(1093), SITE(18420)); ({ const Value t28732[] = {({ Value t28733 = get(a2_18718, NM(7), SITE(18421)); add(t28733, Value((d_18721 * Jmin(1.8, (std::fabs((num(x_18719) - num(get(a2_18718, NM(7), SITE(18422))))) + 0.3))))); }), get(a2_18718, NM(522), SITE(18423)), get(a2_18718, NM(7), SITE(18424)), get(a2_18718, NM(522), SITE(18425))}; invoke(t28731, NM(1156), SITE(18426), t28732, uint32_t(4)); }); }); })); (n3_18726 = (n3_18726 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_18722 = 0.0;
Value x02_18723 = get(a2_18718, NM(7), SITE(18427)); double w_18724 = Jmin(1.5, std::fabs((num(x_18719) - num(x02_18723)))); double T6_18725 = (2.0 * std::sqrt(((2.0 * num(high4_18720)) / 1.62)));
(void)({ const Value t28735 = TX(1408); set(a2_18718, NM(361), t28735, SITE(18428)); t28735; });
while ((t_18722 < 1.0)) {
{
(void)(t_18722 = Jmin(1.0, ({ double t28736 = t_18722; (t28736 + (num((co_await Rest{undefined})) / T6_18725)); })));
(void)({ const Value t28737 = add(x02_18723, Value(((d_18721 * w_18724) * t_18722))); set(a2_18718, NM(7), t28737, SITE(18429)); t28737; });
(void)({ const double t28740 = ({ double t28739 = ({ double t28738 = (4.0 * num(high4_18720)); (t28738 * t_18722); }); (t28739 * (1.0 - t_18722)); }); set(a2_18718, NM(145), Value(t28740), SITE(18430)); t28740; });
}
}
(void)({ const double t28741 = 0.0; set(a2_18718, NM(145), Value(t28741), SITE(18431)); t28741; });
(void)({ const Value t28742 = TX(509); set(a2_18718, NM(361), t28742, SITE(18432)); t28742; });
(void)(co_await Each{({ const Value t28743 = S44_18717; ({ const Value t28744[] = {Value(0.16)}; invoke(t28743, NM(859), SITE(18433), t28744, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1835(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1835(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69183
static Sleeper g1849(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18767 = c[0]; 
Value l_18768 = ({ const Value t28950[] = {S44_18767, listed({TX(1403), TX(1172)}), Value(3.0)}; call(G.group5_2188, undefined, t28950, uint32_t(3)); }); Value m3_18769 = ({ const Value t28951 = S44_18767; ({ const Value t28952[] = {TX(1346), TX(13)}; invoke(t28951, NM(1138), SITE(18552), t28952, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t28953 = S44_18767; ({ Arr* t28954 = array(2); t28954->push(({ const Value t28955 = m3_18769; ({ const Value t28956[] = {Value((num(get(S44_18767, NM(7), SITE(18553))) - 3.2)), get(S44_18767, NM(522), SITE(18554)), G.slow3_2187}; invoke(t28955, NM(1136), SITE(18555), t28956, uint32_t(3)); }); })); spread(t28954, ({ const Value t28957 = l_18768; ({ const Value t28958[] = {Value(function(w1850, "", 2, {S44_18767}, 2))}; invoke(t28957, NM(16), SITE(18556), t28958, uint32_t(1)); }); })); const Value t28954r = invoke(t28953, NM(292), SITE(18557), t28954->a, uint32_t(t28954->n)); keep(t28954); t28954r; }); })});
(void)({ const double t28959 = 1.0; set(m3_18769, NM(370), Value(t28959), SITE(18558)); t28959; });
Value far8_18770 = ({ const Value t28960 = l_18768; ({ const Value t28961[] = {Value(function(w1851, "", 2, {S44_18767}, 2))}; invoke(t28960, NM(16), SITE(18559), t28961, uint32_t(1)); }); });
for (Walk t28962(far8_18770); t28962.next();) { const Value t28963 = listOf(t28962.now()); Value a2_18776 = element(t28963, 0.0); Value x_18777 = element(t28963, 1.0);
{
(void)(co_await Each{({ const Value t28964[] = {S44_18767, a2_18776, x_18777, Value(0.5)}; call(G.bound_7569, undefined, t28964, uint32_t(4)); })});
(void)({ const double t28965 = (-1.0); set(a2_18776, NM(370), Value(t28965), SITE(18560)); t28965; });
(void)(co_await Each{({ const Value t28966 = a2_18776; ({ const Value t28967[] = {TX(1240), Value(1.4)}; invoke(t28966, NM(1140), SITE(18561), t28967, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t28968 = m3_18769; ({ const Value t28969[] = {TX(1432), Value(2.0)}; invoke(t28968, NM(1140), SITE(18562), t28969, uint32_t(2)); }); })});
const Value t28972 = listOf(element(({ const Value t28970 = far8_18770; ({ const Value t28971[] = {Value(function(w1852, "", 2, {}, 2))}; invoke(t28970, NM(78), SITE(18563), t28971, uint32_t(1)); }); }), 0.0)); Value w_18771 = element(t28972, 0.0);
(void)(co_await Each{({ const Value t28973 = S44_18767; ({ const Value t28974[] = {({ const Value t28975 = w_18771; ({ const Value t28976[] = {TX(286), Value(2.4)}; invoke(t28975, NM(1140), SITE(18564), t28976, uint32_t(2)); }); }), ({ const Value t28977 = m3_18769; ({ const Value t28978[] = {TX(1265), Value(2.0)}; invoke(t28977, NM(1140), SITE(18565), t28978, uint32_t(2)); }); })}; invoke(t28973, NM(292), SITE(18566), t28974, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28979 = S44_18767; ({ Arr* t28980 = array(2); t28980->push(({ const Value t28981 = m3_18769; ({ const Value t28982[] = {Value(1.0), G.slow3_2187}; invoke(t28981, NM(143), SITE(18567), t28982, uint32_t(2)); }); })); spread(t28980, ({ const Value t28983 = l_18768; ({ const Value t28984[] = {Value(function(w1853, "", 1, {}, 2))}; invoke(t28983, NM(16), SITE(18568), t28984, uint32_t(1)); }); })); const Value t28980r = invoke(t28979, NM(292), SITE(18569), t28980->a, uint32_t(t28980->n)); keep(t28980); t28980r; }); })});
co_return undefined;
}
Value w1849(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1849(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69388
Value w1879(const Call& c) { (void)c;     Value a2_18842 = c[0]; 
(void)({ const Value t29471 = ({ 0.0; undefined; }); set(a2_18842, NM(84), t29471, SITE(18907)); t29471; });
(void)({ const Value t29472 = a2_18842; const Value t29474 = get(t29472, NM(7), SITE(18908)); const double t29475 = (num(t29474) - 1.0); set(t29472, NM(7), Value(t29475), SITE(18909)); t29475; });
return undefined;
}
// function 72228
Value w1953(const Call& c) { (void)c;   const double W9_19224 = num(c.fn->held_()[0]); const Value c2_19138 = c.fn->held_()[1]; const Value q2_19144 = c.fn->held_()[2];   
(void)({ const double t30470 = W9_19224; set(c2_19138, NM(290), Value(t30470), SITE(19725)); t30470; });
(void)({ const Value t30471 = c2_19138; ({ const Value t30472[] = {get(q2_19144, NM(129), SITE(19726))}; invoke(t30471, NM(291), SITE(19727), t30472, uint32_t(1)); }); });
return undefined;
}
// high4 74889
double f2014(Value e_20171, Value plane2_20149, Value r4_20136, Value f3_20020, double T1_20157) { 
return (truthy(plane2_20149) ? (({ Value t32440 = get(get(e_20171, NM(124), SITE(20961)), NM(1247), SITE(20962)); (num(t32440) - num(element(get(r4_20136, NM(174), SITE(20963)), 0.0))); }) * num(f3_20020)) : T1_20157);
}
// function 79498
Value w2111(const Call& c) { (void)c;   const Value c2_20699 = c.fn->held_()[0];  const Value t33806 = listOf(c[0]); Value x_20912 = element(t33806, 0.0); Value y_20913 = element(t33806, 1.0); Value t_20914 = element(t33806, 2.0); Value i_20915 = c[1]; 
return ({ const Value t33807 = c2_20699; const Value t33808 = element(t33807, (truthy(i_20915) ? TX(257) : TX(258))); ({ const Value t33809[] = {x_20912, Value((num(y_20913) - num(t_20914)))}; call(t33808, t33807, t33809, uint32_t(2)); }); });
}
// lit8 80530
bool f2233(Value k_21585, Value now5_21582) { 
return (equal(k_21585, now5_21582) || (equal(now5_21582, TX(60)) && !equal(k_21585, TX(57))));
}
// function 81030
Value w2256(const Call& c) { (void)c;   const Value M22_21756 = c.fn->held_()[0]; const double grey2_21733 = num(c.fn->held_()[1]); const Value land3_21757 = c.fn->held_()[2]; const Value dusty2_21735 = c.fn->held_()[3]; const Value share__21742 = c.fn->held_()[4];  Value o_21894 = c[0]; 
return f2253(o_21894, M22_21756, grey2_21733, land3_21757, dusty2_21735, share__21742);
}
// halo2 81421
Value f2269(Value K2_22095, Value x_22096, double y_22097, double r4_22098, Value col_22099, double a2_22100) { 
(void)(a2_22100 = ({ double t35811 = a2_22100; (t35811 * num(get(K2_22095, NM(1214), SITE(22818)))); }));
if (((a2_22100 < 0.012) || (r4_22098 < 2.0))) {
return undefined;
}
const Value t35812 = K2_22095; needObject(t35812); Value c2_22101 = get(t35812, NM(186), SITE(22819)); Value css12_22102 = get(t35812, NM(479), SITE(22820)); Value g_22103 = ({ const Value t35813 = c2_22101; ({ const Value t35814[] = {x_22096, Value(y_22097), Value(0.0), x_22096, Value(y_22097), Value(r4_22098)}; invoke(t35813, NM(44), SITE(22821), t35814, uint32_t(6)); }); });
(void)({ const Value t35815 = g_22103; ({ const Value t35816[] = {Value(0.0), ({ const Value t35817[] = {col_22099, Value(a2_22100)}; call(css12_22102, undefined, t35817, uint32_t(2)); })}; invoke(t35815, NM(45), SITE(22822), t35816, uint32_t(2)); }); });
(void)({ const Value t35818 = g_22103; ({ const Value t35819[] = {Value(0.16), ({ const Value t35820[] = {col_22099, Value((a2_22100 * 0.52))}; call(css12_22102, undefined, t35820, uint32_t(2)); })}; invoke(t35818, NM(45), SITE(22823), t35819, uint32_t(2)); }); });
(void)({ const Value t35821 = g_22103; ({ const Value t35822[] = {Value(0.45), ({ const Value t35823[] = {col_22099, Value((a2_22100 * 0.16))}; call(css12_22102, undefined, t35823, uint32_t(2)); })}; invoke(t35821, NM(45), SITE(22824), t35822, uint32_t(2)); }); });
(void)({ const Value t35824 = g_22103; ({ const Value t35825[] = {Value(1.0), ({ const Value t35826[] = {col_22099, Value(0.0)}; call(css12_22102, undefined, t35826, uint32_t(2)); })}; invoke(t35824, NM(45), SITE(22825), t35825, uint32_t(2)); }); });
(void)({ const Value t35827 = g_22103; set(c2_22101, NM(27), t35827, SITE(22826)); t35827; });
(void)({ const Value t35828 = c2_22101; ({ const Value t35829[] = {Value((num(x_22096) - r4_22098)), Value((y_22097 - r4_22098)), Value((r4_22098 * 2.0)), Value((r4_22098 * 2.0))}; invoke(t35828, NM(46), SITE(22827), t35829, uint32_t(4)); }); });
return undefined;
}
// face8 83784
Value f2356(double a3_23122, double b_23123, double m3_23118, Box* B14_22348, Box* Y_22347, Value RIM3_22351, Box* RG_22193, Box* ra_22232, Box* rb_22233, Value world_22181, double n3_23112, double i0_23115, Box* c2_22179, Value x02_23117, Box* SP_22282, Value r4_23119, Value z_23113, Box* airy2_22278, Box* time_22194, Box* L5_22237, Value st6_22182, Box* here3_22207) { Globals& G = *now_; 
if (((b_23123 - a3_23122) < 2.0)) {
return undefined;
}
Value cap6_23124 = ({ const Value t38725[] = {Value((3.4 * m3_23118)), Value(1.0), Value(9.0)}; call(G.clamp4_264, undefined, t38725, uint32_t(3)); });
(void)({ const Value t38726 = c2_22179->v; invoke(t38726, NM(119), SITE(24676), nullptr, uint32_t(0)); });
{ double i_23128 = a3_23122;
for (; (i_23128 <= b_23123); (i_23128 = (i_23128 + 1.0))) {
(void)({ const Value t38728 = c2_22179->v; ({ const Value t38729[] = {add(x02_23117, Value(({ double t38730 = i_23128; (t38730 * num(SP_22282->v)); }))), f2357(i_23128, B14_22348, Y_22347, RIM3_22351, cap6_23124, RG_22193, ra_22232, rb_22233, world_22181, n3_23112, i0_23115)}; invoke(t38728, NM(276), SITE(24677), t38729, uint32_t(2)); }); });
} }
{ double i_23129 = b_23123;
for (; (i_23129 >= a3_23122); (i_23129 = (i_23129 - 1.0))) {
(void)({ const Value t38732 = c2_22179->v; ({ const Value t38733[] = {add(x02_23117, Value(({ double t38734 = i_23129; (t38734 * num(SP_22282->v)); }))), element(B14_22348->v, i_23129)}; invoke(t38732, NM(276), SITE(24678), t38733, uint32_t(2)); }); });
} }
(void)({ const Value t38735 = c2_22179->v; invoke(t38735, NM(277), SITE(24679), nullptr, uint32_t(0)); });
(void)({ Value t38738 = c2_22179->v; ({ const Value t38737 = ({ const Value t38736[] = {r4_23119}; call(G.css2_2578, undefined, t38736, uint32_t(1)); }); set(t38738, NM(27), t38737, SITE(24680)); t38737; }); });
(void)({ const Value t38739[] = {Value(function(w2358, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22179), 0)}, 2))}; call(G.row_1074, undefined, t38739, uint32_t(1)); });
(void)({ const Value t38740 = c2_22179->v; invoke(t38740, NM(119), SITE(24681), nullptr, uint32_t(0)); });
{ double e_23130 = 1.0;
for (; (e_23130 < 6.0); (e_23130 = (e_23130 + 1.0))) {
{
bool pen7_23131 = false;
{ double i_23132 = a3_23122;
for (; (i_23132 <= b_23123); (i_23132 = (i_23132 + 1.0))) {
{
double hh_23133 = ({ Value t38743 = element(B14_22348->v, i_23132); (num(t38743) - num(f2357(i_23132, B14_22348, Y_22347, RIM3_22351, cap6_23124, RG_22193, ra_22232, rb_22233, world_22181, n3_23112, i0_23115))); }); double d_23134 = ({ double t38746 = ({ double t38744 = ((e_23130 / 6.0) * 34.0); (t38744 * (less(z_23113, Value(900.0), 0) ? 1.0 : ((900.0 / num(z_23113)) + 0.25))); }); (t38746 + (3.0 * num(({ const Value t38745[] = {get(world_22181, NM(516), SITE(24682)), Value((744.0 + e_23130)), Value(((i0_23115 + i_23132) / 6.0))}; call(G.noise_269, undefined, t38745, uint32_t(3)); })))); });
if (((d_23134 > (hh_23133 - 1.5)) || less(({ const Value t38747[] = {get(world_22181, NM(516), SITE(24683)), Value((750.0 + e_23130)), Value((((i0_23115 + i_23132) / 7.0) + (n3_23112 * 9.0)))}; call(G.noise_269, undefined, t38747, uint32_t(3)); }), Value((-0.3)), 0))) {
{
(void)(pen7_23131 = false);
continue;
}
}
if (pen7_23131) { (void)({ const Value t38748 = c2_22179->v; ({ const Value t38749[] = {add(x02_23117, Value(({ double t38750 = i_23132; (t38750 * num(SP_22282->v)); }))), add(f2357(i_23132, B14_22348, Y_22347, RIM3_22351, cap6_23124, RG_22193, ra_22232, rb_22233, world_22181, n3_23112, i0_23115), Value(d_23134))}; invoke(t38748, NM(276), SITE(24684), t38749, uint32_t(2)); }); });
 } else { (void)({ const Value t38751 = c2_22179->v; ({ const Value t38752[] = {add(x02_23117, Value(({ double t38753 = i_23132; (t38753 * num(SP_22282->v)); }))), add(f2357(i_23132, B14_22348, Y_22347, RIM3_22351, cap6_23124, RG_22193, ra_22232, rb_22233, world_22181, n3_23112, i0_23115), Value(d_23134))}; invoke(t38751, NM(326), SITE(24685), t38752, uint32_t(2)); }); });
 }
(void)(pen7_23131 = true);
}
} }
}
} }
{ double i_23135 = (a3_23122 + 1.0);
for (; (i_23135 < b_23123); (i_23135 = (i_23135 + 1.0))) {
if (less(({ const Value t38755[] = {get(world_22181, NM(516), SITE(24686)), Value(757.0), Value((i0_23115 + i_23135)), Value(n3_23112)}; call(G.hash_268, undefined, t38755, uint32_t(4)); }), Value(0.15), 0)) {
{
double hh_23136 = ({ Value t38756 = element(B14_22348->v, i_23135); (num(t38756) - num(f2357(i_23135, B14_22348, Y_22347, RIM3_22351, cap6_23124, RG_22193, ra_22232, rb_22233, world_22181, n3_23112, i0_23115))); });
(void)({ const Value t38757 = c2_22179->v; ({ const Value t38758[] = {add(x02_23117, Value(({ double t38759 = i_23135; (t38759 * num(SP_22282->v)); }))), add(f2357(i_23135, B14_22348, Y_22347, RIM3_22351, cap6_23124, RG_22193, ra_22232, rb_22233, world_22181, n3_23112, i0_23115), Value((hh_23136 * 0.1)))}; invoke(t38757, NM(326), SITE(24687), t38758, uint32_t(2)); }); });
(void)({ const Value t38760 = c2_22179->v; ({ const Value t38761[] = {add(add(x02_23117, Value(({ double t38762 = i_23135; (t38762 * num(SP_22282->v)); }))), Value(2.0)), ({ Value t38764 = f2357(i_23135, B14_22348, Y_22347, RIM3_22351, cap6_23124, RG_22193, ra_22232, rb_22233, world_22181, n3_23112, i0_23115); add(t38764, Value((hh_23136 * (0.3 + (0.5 * num(({ const Value t38763[] = {get(world_22181, NM(516), SITE(24688)), Value(758.0), Value((i0_23115 + i_23135))}; call(G.hash_268, undefined, t38763, uint32_t(3)); }))))))); })}; invoke(t38760, NM(276), SITE(24689), t38761, uint32_t(2)); }); });
}
}
} }
(void)({ Value t38768 = c2_22179->v; ({ const Value t38767 = ({ const Value t38765[] = {({ const Value t38766[] = {r4_23119, G.BLACK8_2658, Value(0.55)}; call(G.mixc3_2579, undefined, t38766, uint32_t(3)); }), Value((0.5 * (1.0 - f2609(z_23113, st6_22182, here3_22207))))}; call(G.css2_2578, undefined, t38765, uint32_t(2)); }); set(t38768, NM(289), t38767, SITE(24690)); t38767; }); });
(void)({ const double t38769 = 0.8; set(c2_22179->v, NM(290), Value(t38769), SITE(24691)); t38769; });
(void)({ const Value t38770 = c2_22179->v; invoke(t38770, NM(291), SITE(24692), nullptr, uint32_t(0)); });
(void)({ const Value t38771 = c2_22179->v; invoke(t38771, NM(119), SITE(24693), nullptr, uint32_t(0)); });

{ double i_23138 = a3_23122;
for (; (i_23138 <= b_23123); (i_23138 = (i_23138 + 1.0))) {
(void)({ const Value t38773 = c2_22179->v; ({ const Value t38774[] = {add(x02_23117, Value(({ double t38775 = i_23138; (t38775 * num(SP_22282->v)); }))), Value(({ Value t38776 = element(B14_22348->v, i_23138); (num(t38776) - (f2359(i_23138, world_22181, n3_23112, i0_23115, time_22194, z_23113) * 1.5)); }))}; invoke(t38773, NM(276), SITE(24694), t38774, uint32_t(2)); }); });
} }
{ double i_23139 = b_23123;
for (; (i_23139 >= a3_23122); (i_23139 = (i_23139 - 1.0))) {
(void)({ const Value t38778 = c2_22179->v; ({ const Value t38779[] = {add(x02_23117, Value(({ double t38780 = i_23139; (t38780 * num(SP_22282->v)); }))), ({ Value t38781 = element(B14_22348->v, i_23139); add(t38781, Value((f2359(i_23139, world_22181, n3_23112, i0_23115, time_22194, z_23113) * 0.5))); })}; invoke(t38778, NM(276), SITE(24695), t38779, uint32_t(2)); }); });
} }
(void)({ const Value t38782 = c2_22179->v; invoke(t38782, NM(277), SITE(24696), nullptr, uint32_t(0)); });
(void)({ Value t38786 = c2_22179->v; ({ const Value t38785 = ({ const Value t38783[] = {({ const Value t38784[] = {get(L5_22237->v, NM(49), SITE(24697)), G.WHITE10_2655, Value((0.8 * num(get(L5_22237->v, NM(502), SITE(24698)))))}; call(G.mixc3_2579, undefined, t38784, uint32_t(3)); }), Value((0.22 + (0.48 * num(get(L5_22237->v, NM(502), SITE(24699))))))}; call(G.css2_2578, undefined, t38783, uint32_t(2)); }); set(t38786, NM(27), t38785, SITE(24700)); t38785; }); });
(void)({ const Value t38787 = c2_22179->v; invoke(t38787, NM(204), SITE(24701), nullptr, uint32_t(0)); });
return undefined;
}
// step5 84397
double f2414(double i_23538, Value l_23520) { 
return Jmin(5.0, std::ceil(((num(element(l_23520, (i_23538 + 3.0))) - 28.0) / 4.4)));
}
// function 84466
Value w2421(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39846 = c2_22179->v; invoke(t39846, NM(204), SITE(25323), nullptr, uint32_t(0)); });
}
// top3 84506
Value f2430(double i_23629, Value world_22181, double gap3_23618, Box* PX_22215, double z_23613, Box* RG_22193, Value st6_22182, Box* land3_22197, Box* PY_22216, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, bool pole3_23614, Box* yh_22212, Box* H0_22209) { Globals& G = *now_; 
double X_23630 = ((i_23629 + (0.15 * num(({ const Value t39964[] = {get(world_22181, NM(516), SITE(25392)), Value(640.0), Value(i_23629)}; call(G.hash_268, undefined, t39964, uint32_t(3)); })))) * gap3_23618); Value x_23631 = f2590(Value(X_23630), Value(z_23613), carX_22210, s2_22202, f3_22200, dz_22192); Value G23_23632 = ({ const Value t39967 = element(RG_22193->v, get(({ const Value t39965 = world_22181; ({ const Value t39966[] = {Value(X_23630), get(st6_22182, NM(174), SITE(25393))}; invoke(t39965, NM(81), SITE(25394), t39966, uint32_t(2)); }); }), NM(623), SITE(25395))); truthy(t39967) ? t39967 : Value(object()); }); Value H7_23633 = ({ const Value t39968 = land3_22197->v; ({ const Value t39969[] = {Value(X_23630), Value(z_23613)}; invoke(t39968, NM(81), SITE(25396), t39969, uint32_t(2)); }); }); Value dry7_23634 = ({ const Value t39977 = ({ const Value t39972 = f2429(X_23630, world_22181, pole3_23614, st6_22182); !truthy(t39972) ? t39972 : Value(!truthy(({ const Value t39970 = get(land3_22197->v, NM(561), SITE(25397)); ({ const Value t39971[] = {Value(X_23630), Value(z_23613)}; invoke(t39970, NM(729), SITE(25398), t39971, uint32_t(2)); }); }))); }); !truthy(t39977) ? t39977 : Value(less(H7_23633, (truthy(get(G23_23632, NM(699), SITE(25404))) ? Value((Jmax(0.0, num(({ const Value t39976 = ({ Value t39974; t39974 = ({ const Value t39975 = get(G23_23632, NM(676), SITE(25399)); if (t39975.none()) goto L39973; get(t39975, NM(677), SITE(25400)); }); L39973: t39974; }); truthy(t39976) ? t39976 : Value(0.0); }))) + 0.5)) : (truthy(get(G23_23632, NM(676), SITE(25403))) ? add(get(get(G23_23632, NM(676), SITE(25401)), NM(677), SITE(25402)), Value(0.4)) : Value((-1000000000.0)))), 1)); });
return listed({x_23631, Value((f2591(H7_23633, Value(z_23613), yh_22212, H0_22209, f3_22200, dz_22192) + 1.0)), Value(X_23630), dry7_23634});
}
// w2 84949
double f2444(double k2_23800, double m3_23659) { 
return ((3.4 - (2.5 * k2_23800)) * m3_23659);
}
// dust2 85351
Value f2474(Value X_24021, Value H7_24022, Value z_24023, Value dir_24024, Value n3_24025, Value long5_24026, Value tall2_24027, Value a0_24028, Value fast_24029, Box* f3_22200, Box* dz_22192, Box* time_22194, Box* c2_22179, Box* PX_22215, Box* PY_22216, Box* tone3_22280, Box* L5_22237, Box* here3_22207, Box* carX_22210, Box* s2_22202, Box* yh_22212, Box* H0_22209, Box* ground9_22273, Box* airy2_22278, Value st6_22182) { Globals& G = *now_; if (missing(fast_24029)) fast_24029 = Value(5.0); 
double m3_24030 = (num(f3_22200->v) / num(add(z_24023, dz_22192->v)));
{ double j_24031 = 0.0;
for (; less(Value(j_24031), n3_24025, 0); (j_24031 = (j_24031 + 1.0))) {
{
double go4_24032 = ({ double t41247 = ((num(time_22194->v) * num(fast_24029)) / num(long5_24026)); (t41247 + (j_24031 / num(n3_24025))); }); Value a2_24033 = ({ Value t41250 = ({ const Value t41248[] = {Value(go4_24032)}; call(G.frac__2708, undefined, t41248, uint32_t(1)); }); add(t41250, Value((((num(({ const Value t41249[] = {Value(j_24031), Value(78.0), Value(std::floor(go4_24032))}; call(G.hash_268, undefined, t41249, uint32_t(3)); })) - 0.5) * 0.8) / num(n3_24025)))); });
if ((less(a2_24033, Value(0.0), 0) || less(a2_24033, Value(1.0), 1))) {
continue;
}
double X12_24034 = (num(X_24021) - ((num(dir_24024) * num(a2_24033)) * num(long5_24026)));
double r4_24035 = (({ double t41252 = Jmin(0.9, (0.12 + (num(tall2_24027) * 0.5))); (t41252 + ({ double t41251 = (num(tall2_24027) * 0.7); (t41251 * Jpow(num(a2_24033), 0.7)); })); }) * m3_24030);
for (Walk t41253(listed({Value(0.0), Value(1.0), Value(2.0)})); t41253.next();) { Value e_24036 = t41253.now();
(void)({ Value t41264 = c2_22179->v; double t41265 = ({ Value t41254 = f2590(Value(X12_24034), z_24023, carX_22210, s2_22202, f3_22200, dz_22192); (num(t41254) - (((((num(dir_24024) * num(e_24036)) * num(long5_24026)) / num(n3_24025)) / 3.0) * m3_24030)); }); double t41266 = ({ double t41258 = f2591(({ const Value t41255[] = {Value(X12_24034)}; call(H7_24022, undefined, t41255, uint32_t(1)); }), z_24023, yh_22212, H0_22209, f3_22200, dz_22192); (t41258 - Jmax((r4_24035 * 0.72), ((0.35 + ({ double t41257 = (num(a2_24033) * num(tall2_24027)); (t41257 * (0.55 + (0.5 * num(({ const Value t41256[] = {Value(j_24031), e_24036, Value(77.0)}; call(G.hash_268, undefined, t41256, uint32_t(3)); }))))); })) * m3_24030))); }); double t41267 = (r4_24035 * (1.0 - (0.14 * num(e_24036)))); Value t41268 = ({ const Value t41259[] = {f2611(z_24023, undefined, ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207), ({ const Value t41260[] = {get(L5_22237->v, NM(506), SITE(26149)), G.WARM11_2654, Value(0.15)}; call(G.mixc3_2579, undefined, t41260, uint32_t(3)); }), Value(0.55)}; call(G.mixc3_2579, undefined, t41259, uint32_t(3)); }); double t41269 = ({ double t41263 = ({ double t41262 = ({ double t41261 = (num(a0_24028) * 0.85); (t41261 * (1.0 - num(a2_24033))); }); (t41262 * Jmin(1.0, (num(a2_24033) * 14.0))); }); (t41263 * (1.0 - num(get(here3_22207->v, NM(729), SITE(26150))))); }); f417(t41264, Value(t41265), Value(t41266), t41267, t41268, Value(t41269), add(Value(j_24031), e_24036)); });
}
}
} }
return undefined;
}
Value w2474(const Call& c) { (void)c; Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value st6_22182 = c.fn->held_()[15]; return Value(f2474(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], f3_22200, dz_22192, time_22194, c2_22179, PX_22215, PY_22216, tone3_22280, L5_22237, here3_22207, carX_22210, s2_22202, yh_22212, H0_22209, ground9_22273, airy2_22278, st6_22182)); }
// function 82278
Value w2592(const Call& c) { Globals& G = *now_; (void)c;     Value d_24814 = c[0]; 
return Value((num(d_24814) - ({ double t43261 = G.TAU35_2641; (t43261 * Jround((num(d_24814) / G.TAU35_2641))); })));
}
// fan2 82278
Value f2594(Value x_24816, Value y_24817, Value ux_24818, Value uy_24819, Value most2_24820, Box* facing_22224, Box* sunX_22221, Box* yh_22212) { Globals& G = *now_; 
return ((less(facing_22224->v, Value(0.0), 1) && less(uy_24819, Value(0.0), 1)) ? ({ const Value t43264[] = {ux_24818, ({ const Value t43265[] = {Value(({ double t43266 = (num(uy_24819) * (num(x_24816) - num(sunX_22221->v))); (t43266 / Jmax(6.0, (num(y_24817) - num(yh_22212->v)))); })), Value((-num(most2_24820))), most2_24820}; call(G.clamp4_264, undefined, t43265, uint32_t(3)); }), facing_22224->v}; call(G.mix3_265, undefined, t43264, uint32_t(3)); }) : ux_24818);
}
// isSea 82288
bool f2605(Value q2_24834, Box* RG_22193) { 
return !!truthy(get(element(RG_22193->v, q2_24834), NM(699), SITE(27343)));
}
// function 91573
Value w2827(const Call& c) { (void)c;   const Value l_25998 = c.fn->held_()[0]; Box* i_26001 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_26004 = c[0]; 
return Value((((!equal(q2_26004, element(l_25998, (num(i_26001->v) - 1.0))) && !equal(q2_26004, element(l_25998, (num(i_26001->v) - 2.0)))) && !equal(q2_26004, element(l_25998, add(i_26001->v, Value(1.0))))) && !equal(q2_26004, element(l_25998, add(i_26001->v, Value(2.0))))));
}
// X 92206
Value f2877(Value a2_26409, Value x_26390, Value m3_26392) { 
return add(x_26390, Value((num(a2_26409) * num(m3_26392))));
}
// function 101652
Value w3125(const Call& c) { (void)c;     Value q2_28188 = c[0]; 
return element(q2_28188, 1.0);
}
// function 104275
Value w3223(const Call& c) { Globals& G = *now_; (void)c;   const double h4_29079 = num(c.fn->held_()[0]); const double D11_29081 = num(c.fn->held_()[1]);  Value __29085 = c[0]; Value e_29086 = c[1]; 
return listed({Value((((-h4_29079) + 5.0) + ((num(e_29086) * (G.STOPS_3299 - 10.0)) / 7.0))), Value((D11_29081 + 5.0))});
}
// function 105596
Value w3242(const Call& c) { (void)c;     Value q2_29245 = c[0]; 
return ({ const Value t52223 = get(q2_29245, NM(1710), SITE(32779)); truthy(t52223) ? t52223 : Value(0.0); });
}
// function 105892
Value w3272(const Call& c) { (void)c;     Value v_29500 = c[0]; 
return Value((num(v_29500) * 0.94));
}
// function 111645
Value w3325(const Call& c) { (void)c;   const Value world_30000 = c.fn->held_()[0];  Value q2_30021 = c[0]; 
return ({ const Value t53751 = world_30000; ({ const Value t53752[] = {q2_30021}; invoke(t53751, NM(42), SITE(33686), t53752, uint32_t(1)); }); });
}
// blackwater 112088
Value f3341(Value K2_30149, Value n3_30150, Value z_30151, Value i0_30152, Value N8_30153, Value dx_30154) { Globals& G = *now_; 
const Value t54081 = K2_30149; needObject(t54081); Value c2_30155 = get(t54081, NM(186), SITE(33822)); Value css12_30156 = get(t54081, NM(479), SITE(33823)); Value mixc18_30157 = get(t54081, NM(480), SITE(33824)); Value L5_30158 = get(t54081, NM(207), SITE(33825)); Value world_30159 = get(t54081, NM(515), SITE(33826)); Value PX_30160 = get(t54081, NM(523), SITE(33827)); Value PY_30161 = get(t54081, NM(524), SITE(33828)); Value land3_30162 = get(t54081, NM(104), SITE(33829)); Value f3_30163 = get(t54081, NM(116), SITE(33830)); Value dz_30164 = get(t54081, NM(517), SITE(33831)); Value G23_30165 = element(G.WET2_3539, z_30151); double m3_30166 = (num(f3_30163) / num(add(z_30151, dz_30164))); double a2_30167 = (std::floor(((num(i0_30152) * num(dx_30154)) / num(G23_30165))) - 1.0); double b_30168 = (std::ceil(((num(add(i0_30152, N8_30153)) * num(dx_30154)) / num(G23_30165))) + 1.0); Value water5_30169 = ({ const Value t54082[] = {({ const Value t54083[] = {({ const Value t54084 = L5_30158; ({ const Value t54085[] = {listed({Value(44.0), Value(46.0), Value(36.0)})}; invoke(t54084, NM(193), SITE(33832), t54085, uint32_t(1)); }); }), (truthy(get(L5_30158, NM(544), SITE(33836))) ? ({ const Value t54086[] = {get(L5_30158, NM(506), SITE(33833)), get(L5_30158, NM(13), SITE(33834)), Value(0.3)}; call(mixc18_30157, undefined, t54086, uint32_t(3)); }) : get(L5_30158, NM(506), SITE(33835))), Value(0.3)}; call(mixc18_30157, undefined, t54083, uint32_t(3)); }), get(L5_30158, NM(104), SITE(33837)), Value(0.2)}; call(mixc18_30157, undefined, t54082, uint32_t(3)); }); Value weed_30170 = ({ const Value t54087 = K2_30149; ({ const Value t54088[] = {z_30151, ({ const Value t54089 = L5_30158; ({ const Value t54090[] = {listed({Value(124.0), Value(140.0), Value(88.0)})}; invoke(t54089, NM(193), SITE(33838), t54090, uint32_t(1)); }); })}; invoke(t54087, NM(372), SITE(33839), t54088, uint32_t(2)); }); }); double deep4_30171 = ({ Value t54093 = ({ const Value t54091[] = {Value(0.0), Value((num(z_30151) * 0.7))}; call(PY_30161, undefined, t54091, uint32_t(2)); }); (num(t54093) - num(({ const Value t54092[] = {Value(0.0), z_30151}; call(PY_30161, undefined, t54092, uint32_t(2)); }))); }); Value l_30172 = Value(array());
if (equal(z_30151, Value(68.0))) {
{
(void)f3339(K2_30149, water5_30169, weed_30170);
return undefined;
}
}
{ Box* i_30173 = box(Value(a2_30167));
for (bool t54094 = false;; t54094 = true) { if (t54094) { i_30173 = box(i_30173->v); (i_30173->v = Value((num(i_30173->v) + 1.0)));
 } if (!less(i_30173->v, Value(b_30168), 2)) break;
{

if (less(f3342(0.0, world_30159, n3_30150, i_30173), Value(0.84), 1)) {
continue;
}
double X_30175 = (num(({ Value t54095 = i_30173->v; add(t54095, f3342(1.0, world_30159, n3_30150, i_30173)); })) * num(G23_30165));
if (less(({ const Value t54096[] = {K2_30149, Value(X_30175), TX(2250)}; call(G.share6_3538, undefined, t54096, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double w_30176 = ((num(G23_30165) * (0.4 + (0.4 * num(f3342(2.0, world_30159, n3_30150, i_30173))))) * m3_30166);
if ((({ Value t54097 = f3343((-1.0), land3_30162, n3_30150, f3_30163, X_30175, w_30176, m3_30166, dx_30154); Value t54098 = f3343(0.0, land3_30162, n3_30150, f3_30163, X_30175, w_30176, m3_30166, dx_30154); Jmin(Jmin(num(t54097), num(t54098)), num(f3343(1.0, land3_30162, n3_30150, f3_30163, X_30175, w_30176, m3_30166, dx_30154))); }) < 1.0)) {
continue;
}
Value y_30178 = ({ const Value t54099[] = {f3343(0.0, land3_30162, n3_30150, f3_30163, X_30175, w_30176, m3_30166, dx_30154), z_30151}; call(PY_30161, undefined, t54099, uint32_t(2)); });
(void)({ const Value t54100 = l_30172; ({ const Value t54101[] = {listed({({ const Value t54102[] = {Value(X_30175), z_30151}; call(PX_30160, undefined, t54102, uint32_t(2)); }), add(y_30178, Value((deep4_30171 * (0.1 + (0.4 * num(f3342(3.0, world_30159, n3_30150, i_30173))))))), Value(w_30176), Value(Jmax(1.0, Jmin((deep4_30171 * 0.3), (w_30176 * 0.13)))), i_30173->v})}; invoke(t54100, NM(2), SITE(33840), t54101, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_30172, SITE(33841)))) {
return undefined;
}
(void)({ const Value t54103 = c2_30155; invoke(t54103, NM(119), SITE(33842), nullptr, uint32_t(0)); });
for (Walk t54104(l_30172); t54104.next();) { const Value t54105 = listOf(t54104.now()); Value x_30181 = element(t54105, 0.0); Value y_30182 = element(t54105, 1.0); Value w_30183 = element(t54105, 2.0); Value h4_30184 = element(t54105, 3.0);
{
(void)({ const Value t54106 = c2_30155; ({ const Value t54107[] = {add(x_30181, Value((num(w_30183) * 1.05))), y_30182}; invoke(t54106, NM(326), SITE(33843), t54107, uint32_t(2)); }); });
(void)({ const Value t54108 = c2_30155; ({ const Value t54109[] = {x_30181, Value((num(y_30182) - (num(h4_30184) * 0.1))), Value((num(w_30183) * 1.05)), Value((num(h4_30184) * 1.25)), Value(0.0), Value(0.0), Value(G.TAU45_3499)}; invoke(t54108, NM(324), SITE(33844), t54109, uint32_t(7)); }); });
}
}
(void)({ const Value t54111 = ({ const Value t54110[] = {weed_30170}; call(css12_30156, undefined, t54110, uint32_t(1)); }); set(c2_30155, NM(27), t54111, SITE(33845)); t54111; });
(void)({ const Value t54112 = c2_30155; invoke(t54112, NM(204), SITE(33846), nullptr, uint32_t(0)); });
(void)({ const Value t54113 = c2_30155; invoke(t54113, NM(119), SITE(33847), nullptr, uint32_t(0)); });
for (Walk t54114(l_30172); t54114.next();) { const Value t54115 = listOf(t54114.now()); Value x_30185 = element(t54115, 0.0); Value y_30186 = element(t54115, 1.0); Value w_30187 = element(t54115, 2.0); Value h4_30188 = element(t54115, 3.0); Value i_30189 = element(t54115, 4.0);
{
(void)({ const Value t54116 = c2_30155; ({ const Value t54117[] = {add(x_30185, w_30187), y_30186}; invoke(t54116, NM(326), SITE(33848), t54117, uint32_t(2)); }); });
(void)({ const Value t54118 = c2_30155; ({ const Value t54119[] = {x_30185, y_30186, w_30187, h4_30188, Value(0.0), Value(0.0), Value(G.TAU45_3499)}; invoke(t54118, NM(324), SITE(33849), t54119, uint32_t(7)); }); });
(void)({ const Value t54120 = c2_30155; ({ const Value t54121[] = {({ Value t54123 = add(x_30185, Value((num(w_30187) * (0.4 - num(({ const Value t54122[] = {i_30189, Value(3.0)}; call(G.hash_268, undefined, t54122, uint32_t(2)); })))))); add(t54123, Value((num(w_30187) * 0.6))); }), add(y_30186, Value((num(h4_30188) * 0.4)))}; invoke(t54120, NM(326), SITE(33850), t54121, uint32_t(2)); }); });
(void)({ const Value t54124 = c2_30155; ({ const Value t54125[] = {add(x_30185, Value((num(w_30187) * (0.4 - num(({ const Value t54126[] = {i_30189, Value(3.0)}; call(G.hash_268, undefined, t54126, uint32_t(2)); })))))), add(y_30186, Value((num(h4_30188) * 0.4))), Value((num(w_30187) * 0.6)), Value((num(h4_30188) * 0.8)), Value(0.0), Value(0.0), Value(G.TAU45_3499)}; invoke(t54124, NM(324), SITE(33851), t54125, uint32_t(7)); }); });
}
}
(void)({ const Value t54128 = ({ const Value t54127[] = {water5_30169}; call(css12_30156, undefined, t54127, uint32_t(1)); }); set(c2_30155, NM(27), t54128, SITE(33852)); t54128; });
(void)({ const Value t54129 = c2_30155; invoke(t54129, NM(204), SITE(33853), nullptr, uint32_t(0)); });
if (less(get(L5_30158, NM(502), SITE(33854)), Value(0.05), 1)) {
{
(void)({ const Value t54130 = c2_30155; invoke(t54130, NM(119), SITE(33855), nullptr, uint32_t(0)); });
for (Walk t54131(l_30172); t54131.next();) { const Value t54132 = listOf(t54131.now()); Value x_30190 = element(t54132, 0.0); Value y_30191 = element(t54132, 1.0); Value w_30192 = element(t54132, 2.0); Value h4_30193 = element(t54132, 3.0); Value i_30194 = element(t54132, 4.0);
{ double e_30195 = 0.0;
for (; (e_30195 < 3.0); (e_30195 = (e_30195 + 1.0))) {
{
Value u_30196 = add(x_30190, Value(({ double t54135 = (num(w_30192) * 1.5); (t54135 * (num(({ const Value t54134[] = {i_30194, Value(e_30195), Value(5.0)}; call(G.hash_268, undefined, t54134, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t54136 = c2_30155; ({ const Value t54137[] = {u_30196, Value((num(y_30191) - (num(h4_30193) * 0.5))), Value((num(w_30192) * (0.12 + (0.2 * num(({ const Value t54138[] = {i_30194, Value(e_30195), Value(6.0)}; call(G.hash_268, undefined, t54138, uint32_t(3)); })))))), Value(0.8)}; invoke(t54136, NM(120), SITE(33856), t54137, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t54141 = ({ const Value t54139[] = {({ const Value t54140[] = {get(L5_30158, NM(506), SITE(33857)), G.WHITE18_3500, Value(0.3)}; call(mixc18_30157, undefined, t54140, uint32_t(3)); }), Value((0.26 * num(get(L5_30158, NM(502), SITE(33858)))))}; call(css12_30156, undefined, t54139, uint32_t(2)); }); set(c2_30155, NM(27), t54141, SITE(33859)); t54141; });
(void)({ const Value t54142 = c2_30155; invoke(t54142, NM(204), SITE(33860), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 117744
Value w3506(const Call& c) { (void)c;   const Value K2_31308 = c.fn->held_()[0]; const Value Q6_31309 = c.fn->held_()[1]; Box* e_31419 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value busy3_31315 = c.fn->held_()[3];   
return ({ double t57100 = (40.0 + (num(e_31419->v) * 0.7)); double t57101 = (3.0 + (num(e_31419->v) * 0.35)); double t57102 = (0.7 * num(busy3_31315)); Value t57103 = add(Value(10.0), e_31419->v); f3469(K2_31308, Q6_31309, t57100, t57101, 34.0, t57102, num(t57103), made(SHAPE(562), {Value(true), Value(0.4), Value(0.0), Value(function(w3507, "look", 1, {}, 2))})); });
}
// t 118013
Value f3543(Value q2_31625, Value K2_31607) { 
return ({ const Value t57700 = K2_31607; ({ const Value t57701[] = {({ const Value t57702 = K2_31607; ({ const Value t57703[] = {({ const Value t57704 = get(K2_31607, NM(207), SITE(35952)); ({ const Value t57705[] = {q2_31625}; invoke(t57704, NM(193), SITE(35953), t57705, uint32_t(1)); }); }), get(get(K2_31607, NM(207), SITE(35954)), NM(104), SITE(35955)), Value(0.1)}; invoke(t57702, NM(480), SITE(35956), t57703, uint32_t(3)); }); })}; invoke(t57700, NM(479), SITE(35957), t57701, uint32_t(1)); }); });
}
// shell3 118593
Value f3592(Value K2_31991, Value Q6_31992, Value pass2_31993) { Globals& G = *now_; 
const Value t58634 = Q6_31992; needObject(t58634); Value d_31994 = get(t58634, NM(473), SITE(36540)); const Value t58635 = K2_31991; needObject(t58635); Value c2_31995 = get(t58635, NM(186), SITE(36541)); Value css12_31996 = get(t58635, NM(479), SITE(36542)); Value mixc18_31997 = get(t58635, NM(480), SITE(36543)); Value L5_31998 = get(t58635, NM(207), SITE(36544)); Value f3_31999 = get(t58635, NM(116), SITE(36545)); Value dz_32000 = get(t58635, NM(517), SITE(36546)); Value G23_32001 = ({ const Value t58636 = Q6_31992; ({ const Value t58637[] = {get(d_31994, NM(331), SITE(36547))}; invoke(t58636, NM(611), SITE(36548), t58637, uint32_t(1)); }); }); double Zc_32002 = (-num(dz_32000)); Value day17_32003 = get(L5_31998, NM(502), SITE(36549)); Value lines7_32004 = listed({construct(global(NM(653), SITE(36550)), nullptr, uint32_t(0)), construct(global(NM(653), SITE(36551)), nullptr, uint32_t(0))}); Value P15_32005 = ({ const Value t58638[] = {({ const Value t58640 = ({ Obj* t58639 = object(1); copyInto(t58639, Value(object())); Value{t58639}; }); !truthy(t58640) ? t58640 : get(K2_31991, NM(515), SITE(36552)); }), add(TX(295), Value(Jround(num(get(d_31994, NM(103), SITE(36553)))))), Value(function(w3593, "", 0, {d_31994}, 2))}; call(G.remember_3711, undefined, t58638, uint32_t(3)); });
double out10_32006 = Jmax(0.0, ({ double t58643 = ({ double t58642 = ({ Value t58641 = get(K2_31991, NM(103), SITE(36554)); (num(t58641) - num(get(d_31994, NM(331), SITE(36555)))); }); Jhypot(t58642, (Zc_32002 - num(get(d_31994, NM(1753), SITE(36556))))); }); (t58643 - num(get(d_31994, NM(329), SITE(36557)))); })); double near14_32010 = (6.0 - num(dz_32000));
if ((equal(pass2_31993, TX(272)) && less(get(L5_31998, NM(65), SITE(36558)), Value(0.02), 1))) {
{
Value x_32029 = ({ const Value t58644 = K2_31991; ({ const Value t58645[] = {get(d_31994, NM(331), SITE(36559)), get(d_31994, NM(1753), SITE(36560))}; invoke(t58644, NM(523), SITE(36561), t58645, uint32_t(2)); }); }); Value y_32030 = ({ const Value t58646 = K2_31991; ({ const Value t58647[] = {G23_32001, get(d_31994, NM(1753), SITE(36562))}; invoke(t58646, NM(524), SITE(36563), t58647, uint32_t(2)); }); }); double R6_32031 = ({ double t58649 = (num(get(d_31994, NM(329), SITE(36564))) * num(f3_31999)); (t58649 / num(({ Value t58648 = add(get(d_31994, NM(1753), SITE(36565)), dz_32000); add(t58648, Value((num(get(d_31994, NM(329), SITE(36566))) * 0.4))); }))); });
(void)({ const Value t58650[] = {K2_31991, x_32029, y_32030, Value((R6_32031 * 1.25)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(({ double t58652 = (0.3 * num(get(L5_31998, NM(65), SITE(36567)))); (t58652 * num(({ const Value t58651[] = {Value(out10_32006), Value(0.0), Value(260.0)}; call(G.ease_267, undefined, t58651, uint32_t(3)); }))); }))}; call(G.glow3_3199, undefined, t58650, uint32_t(6)); });
}
}

{ double i_32033 = 0.0;
for (; ({ double t58654 = i_32033; (t58654 < G.NU_3745); }); (i_32033 = (i_32033 + 1.0))) {
{ double j_32034 = 0.0;
for (; ({ double t58656 = j_32034; (t58656 < G.NV2_3746); }); (j_32034 = (j_32034 + 1.0))) {
{
Value a2_32035 = ({ Value t58657 = element(P15_32005, i_32033); element(t58657, j_32034); }); Value b_32036 = ({ Value t58658 = element(P15_32005, (i_32033 + 1.0)); element(t58658, j_32034); }); Value e_32037 = ({ Value t58659 = element(P15_32005, (i_32033 + 1.0)); element(t58659, (j_32034 + 1.0)); }); Value g_32038 = ({ Value t58660 = element(P15_32005, i_32033); element(t58660, (j_32034 + 1.0)); }); Value mid6_32039 = listed({Value((num(({ Value t58661 = element(a2_32035, 0.0); add(t58661, element(e_32037, 0.0)); })) / 2.0)), Value((num(({ Value t58662 = element(a2_32035, 1.0); add(t58662, element(e_32037, 1.0)); })) / 2.0)), Value((num(({ Value t58663 = element(a2_32035, 2.0); add(t58663, element(e_32037, 2.0)); })) / 2.0)), Value((num(({ Value t58664 = element(a2_32035, 3.0); add(t58664, element(e_32037, 3.0)); })) / 2.0)), Value((num(({ Value t58665 = element(a2_32035, 4.0); add(t58665, element(e_32037, 4.0)); })) / 2.0)), Value((num(({ Value t58666 = element(a2_32035, 5.0); add(t58666, element(e_32037, 5.0)); })) / 2.0))});
if ((f3599(mid6_32039, pass2_31993, K2_31991, Zc_32002, G23_32001) && ({ double t58670 = ({ Value t58667 = element(a2_32035, 1.0); Value t58668 = element(b_32036, 1.0); Value t58669 = element(e_32037, 1.0); Jmin(Jmin(Jmin(num(t58667), num(t58668)), num(t58669)), num(element(g_32038, 1.0))); }); (t58670 > (12.0 - num(dz_32000))); }))) {
{
Value r4_32040 = ({ const Value t58671[] = {get(d_31994, NM(516), SITE(36568)), Value(i_32033), Value(j_32034)}; call(G.hash_268, undefined, t58671, uint32_t(3)); }); Value far8_32041 = ({ const Value t58672[] = {Value(({ Value t58673 = element(a2_32035, 1.0); Jmin(num(t58673), num(element(b_32036, 1.0))); })), Value(12.0), Value(60.0)}; call(G.ease_267, undefined, t58672, uint32_t(3)); }); double al_32042 = (equal(pass2_31993, TX(272)) ? ({ double t58677 = ({ double t58676 = ({ double t58675 = (0.05 + (0.07 * num(r4_32040))); (t58675 * Jpow((1.0 - ({ double t58674 = j_32034; (t58674 / G.NV2_3746); })), 1.2)); }); (t58676 * (0.35 + (0.65 * num(day17_32003)))); }); (t58677 + ((0.03 * num(get(L5_31998, NM(65), SITE(36569)))) * num(r4_32040))); }) : ({ double t58679 = ({ double t58678 = (0.045 + (0.1 * Jpow(num(r4_32040), 2.0))); (t58678 * (0.5 + (0.5 * num(day17_32003)))); }); (t58679 + ((0.05 * num(get(L5_31998, NM(65), SITE(36570)))) * num(r4_32040))); }));
double x02_32043 = ({ Value t58680 = f3595(a2_32035, K2_31991); Value t58681 = f3595(b_32036, K2_31991); Value t58682 = f3595(e_32037, K2_31991); Jmin(Jmin(Jmin(num(t58680), num(t58681)), num(t58682)), num(f3595(g_32038, K2_31991))); }); double x12_32044 = ({ Value t58683 = f3595(a2_32035, K2_31991); Value t58684 = f3595(b_32036, K2_31991); Value t58685 = f3595(e_32037, K2_31991); Jmax(Jmax(Jmax(num(t58683), num(t58684)), num(t58685)), num(f3595(g_32038, K2_31991))); });
if ((less(Value(x12_32044), get(get(K2_31991, NM(488), SITE(36571)), NM(7), SITE(36572)), 1) && less(Value(x02_32043), get(K2_31991, NM(526), SITE(36573)), 0))) {
{
(void)({ const Value t58686 = c2_31995; invoke(t58686, NM(119), SITE(36574), nullptr, uint32_t(0)); });
(void)({ const Value t58687 = c2_31995; ({ const Value t58688[] = {f3595(a2_32035, K2_31991), f3596(a2_32035, K2_31991, G23_32001)}; invoke(t58687, NM(326), SITE(36575), t58688, uint32_t(2)); }); });
(void)({ const Value t58689 = c2_31995; ({ const Value t58690[] = {f3595(b_32036, K2_31991), f3596(b_32036, K2_31991, G23_32001)}; invoke(t58689, NM(276), SITE(36576), t58690, uint32_t(2)); }); });
(void)({ const Value t58691 = c2_31995; ({ const Value t58692[] = {f3595(e_32037, K2_31991), f3596(e_32037, K2_31991, G23_32001)}; invoke(t58691, NM(276), SITE(36577), t58692, uint32_t(2)); }); });
(void)({ const Value t58693 = c2_31995; ({ const Value t58694[] = {f3595(g_32038, K2_31991), f3596(g_32038, K2_31991, G23_32001)}; invoke(t58693, NM(276), SITE(36578), t58694, uint32_t(2)); }); });
(void)({ const Value t58695 = c2_31995; invoke(t58695, NM(277), SITE(36579), nullptr, uint32_t(0)); });
double sun_32045 = ((equal(pass2_31993, TX(132)) && less(get(L5_31998, NM(513), SITE(36584)), Value(0.1), 1)) ? ({ Value t58702 = ({ const Value t58696[] = {Value(((({ double t58701 = ({ double t58700 = ({ double t58698 = ({ Value t58697 = get(L5_31998, NM(271), SITE(36580)); (num(t58697) * num(element(mid6_32039, 3.0))); }); (t58698 * num(get(d_31994, NM(329), SITE(36581)))); }); (t58700 + ({ double t58699 = (0.3 * num(element(mid6_32039, 5.0))); (t58699 * num(get(d_31994, NM(227), SITE(36582)))); })); }); (t58701 + (0.35 * std::sin((i_32033 * 2.3)))); }) - 0.72) * 3.0))}; call(G.clamp4_264, undefined, t58696, uint32_t(1)); }); (num(t58702) * num(get(L5_31998, NM(513), SITE(36583)))); }) : 0.0);
(void)({ const Value t58706 = ({ const Value t58703[] = {((sun_32045 > 0.02) ? ({ const Value t58704[] = {listed({Value(150.0), Value(190.0), Value(230.0)}), G.WHITE20_3702, Value(sun_32045)}; call(mixc18_31997, undefined, t58704, uint32_t(3)); }) : (equal(pass2_31993, TX(272)) ? listed({Value(128.0), Value(166.0), Value(214.0)}) : ({ const Value t58705[] = {listed({Value(160.0), Value(192.0), Value(224.0)}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.6 * num(get(L5_31998, NM(65), SITE(36585)))))}; call(mixc18_31997, undefined, t58705, uint32_t(3)); }))), Value(((al_32042 + (0.4 * sun_32045)) * num(far8_32041)))}; call(css12_31996, undefined, t58703, uint32_t(2)); }); set(c2_31995, NM(27), t58706, SITE(36586)); t58706; });
(void)({ const Value t58707 = c2_31995; invoke(t58707, NM(204), SITE(36587), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t58708(listed({listed({a2_32035, g_32038, Value(1.0)}), listed({a2_32035, b_32036, Value(0.0)})})); t58708.next();) { const Value t58709 = listOf(t58708.now()); Value p_32046 = element(t58709, 0.0); Value q2_32047 = element(t58709, 1.0); Value up__32048 = element(t58709, 2.0);
{
Value m3_32049 = ({ const Value t58710 = p_32046; ({ const Value t58711[] = {Value(function(w3600, "", 2, {q2_32047}, 2))}; invoke(t58710, NM(16), SITE(36588), t58711, uint32_t(1)); }); });
if (!f3599(m3_32049, pass2_31993, K2_31991, Zc_32002, G23_32001)) {
continue;
}
Value l_32050 = f3597(p_32046, q2_32047, near14_32010);
if (!truthy(l_32050)) {
continue;
}
Value z_32051 = add(Value(Jmax(near14_32010, (num(({ Value t58712 = element(element(l_32050, 0.0), 1.0); add(t58712, element(element(l_32050, 1.0), 1.0)); })) / 2.0))), dz_32000); Value x02_32052 = f3595(element(l_32050, 0.0), K2_31991); Value x12_32053 = f3595(element(l_32050, 1.0), K2_31991);
if (((Jmax(num(x02_32052), num(x12_32053)) < (num(get(get(K2_31991, NM(488), SITE(36589)), NM(7), SITE(36590))) - 20.0)) || less(Value(Jmin(num(x02_32052), num(x12_32053))), add(get(K2_31991, NM(526), SITE(36591)), Value(20.0)), 1))) {
continue;
}
Value w_32054 = ({ const Value t58713[] = {Value((((truthy(({ const Value t58714 = up__32048; !truthy(t58714) ? t58714 : Value(!truthy(Jmod(i_32033, 4.0))); })) ? 2.4 : ((j_32034 == 0.0) ? 3.0 : 1.1)) * num(f3_31999)) / num(z_32051))), Value(0.7), Value(9.0)}; call(G.clamp4_264, undefined, t58713, uint32_t(3)); }); double k_32055 = Jround((num(w_32054) * 2.0)); Value S44_32056 = element(lines7_32004, (truthy(({ const Value t58715 = up__32048; !truthy(t58715) ? t58715 : Value(!truthy(Jmod(i_32033, 4.0))); })) ? 1.0 : 0.0));
Value t_32057 = ({ const Value t58716 = S44_32056; ({ const Value t58717[] = {Value(k_32055)}; invoke(t58716, NM(75), SITE(36592), t58717, uint32_t(1)); }); });
if (!truthy(t_32057)) {
(void)({ const Value t58718 = S44_32056; ({ const Value t58719[] = {Value(k_32055), (t_32057 = Value(array()))}; invoke(t58718, NM(76), SITE(36593), t58719, uint32_t(2)); }); });
}
(void)({ const Value t58720 = t_32057; ({ const Value t58721[] = {x02_32052, f3596(element(l_32050, 0.0), K2_31991, G23_32001), x12_32053, f3596(element(l_32050, 1.0), K2_31991, G23_32001)}; invoke(t58720, NM(2), SITE(36594), t58721, uint32_t(4)); }); });
}
}
}
} }
} }
for (Walk t58722(({ const Value t58724 = lines7_32004; invoke(t58724, NM(71), SITE(36595), nullptr, uint32_t(0)); })); t58722.next();) { const Value t58723 = listOf(t58722.now()); Value n3_32060 = element(t58723, 0.0); Value S44_32061 = element(t58723, 1.0);
for (Walk t58725(S44_32061); t58725.next();) { const Value t58726 = listOf(t58725.now()); Value k_32062 = element(t58726, 0.0); Value l_32063 = element(t58726, 1.0);
{
(void)({ const Value t58727 = c2_31995; invoke(t58727, NM(119), SITE(36596), nullptr, uint32_t(0)); });
{ double i_32065 = 0.0;
for (; ({ double t58729 = i_32065; less(Value(t58729), lengthOf(l_32063, SITE(36597)), 0); }); (void)(i_32065 = (i_32065 + 4.0))) {
{
(void)({ const Value t58730 = c2_31995; ({ const Value t58731[] = {element(l_32063, i_32065), element(l_32063, (i_32065 + 1.0))}; invoke(t58730, NM(326), SITE(36598), t58731, uint32_t(2)); }); });
(void)({ const Value t58732 = c2_31995; ({ const Value t58733[] = {element(l_32063, (i_32065 + 2.0)), element(l_32063, (i_32065 + 3.0))}; invoke(t58732, NM(276), SITE(36599), t58733, uint32_t(2)); }); });
}
} }
Value col_32064 = ({ const Value t58734[] = {({ const Value t58735 = L5_31998; ({ const Value t58736[] = {listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t58735, NM(193), SITE(36600), t58736, uint32_t(1)); }); }), get(L5_31998, NM(104), SITE(36601)), Value((equal(pass2_31993, TX(272)) ? 0.3 : 0.12))}; call(mixc18_31997, undefined, t58734, uint32_t(3)); });
(void)({ const Value t58737 = TX(225); set(c2_31995, NM(325), t58737, SITE(36602)); t58737; });
(void)({ const Value t58740 = ({ const Value t58738[] = {col_32064, Value(({ double t58739 = (equal(pass2_31993, TX(272)) ? 0.5 : 0.85); (t58739 * (truthy(n3_32060) ? 1.0 : 0.8)); }))}; call(css12_31996, undefined, t58738, uint32_t(2)); }); set(c2_31995, NM(289), t58740, SITE(36603)); t58740; });
(void)({ const double t58741 = (num(k_32062) / 2.0); set(c2_31995, NM(290), Value(t58741), SITE(36604)); t58741; });
(void)({ const Value t58742 = c2_31995; invoke(t58742, NM(291), SITE(36605), nullptr, uint32_t(0)); });
if (truthy(({ const Value t58744 = ({ const Value t58743 = n3_32060; !truthy(t58743) ? t58743 : Value(less(get(L5_31998, NM(65), SITE(36606)), Value(0.05), 1)); }); !truthy(t58744) ? t58744 : Value(!equal(pass2_31993, TX(1129))); }))) {
{
(void)({ const Value t58746 = ({ const Value t58745[] = {listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.3 * num(get(L5_31998, NM(65), SITE(36607)))))}; call(css12_31996, undefined, t58745, uint32_t(2)); }); set(c2_31995, NM(289), t58746, SITE(36608)); t58746; });
(void)({ const double t58747 = Jmax(0.7, (num(k_32062) / 6.0)); set(c2_31995, NM(290), Value(t58747), SITE(36609)); t58747; });
(void)({ const Value t58748 = c2_31995; invoke(t58748, NM(291), SITE(36610), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t58749 = TX(241); set(c2_31995, NM(325), t58749, SITE(36611)); t58749; });
}
}
}
return undefined;
}
// streetPieces 118736
Value f3615(Value K2_32126) { Globals& G = *now_; 
Value out10_32127 = Value(array()); const Value t58890 = K2_32126; needObject(t58890); Value X0_32128 = get(t58890, NM(613), SITE(36735)); Value X1_32129 = get(t58890, NM(614), SITE(36736)); Value world_32130 = get(t58890, NM(515), SITE(36737));
Value t_32132 = ({ const Value t58891[] = {world_32130, get(K2_32126, NM(103), SITE(36738))}; call(G.underAt_3630, undefined, t58891, uint32_t(2)); });
if (truthy(t_32132)) {
{
for (Walk t58892(get(t_32132, NM(102), SITE(36739))); t58892.next();) { Value h4_32135 = t58892.now();
if ((less(get(h4_32135, NM(129), SITE(36740)), X0_32128, 1) && less(get(h4_32135, NM(60), SITE(36741)), X1_32129, 0))) {
(void)f3616(({ const Value t58893[] = {world_32130, h4_32135}; call(G.hallPlace_3712, undefined, t58893, uint32_t(2)); }), X0_32128, X1_32129, world_32130, out10_32127, K2_32126);
}
}
}
}
for (Walk t58894(({ const Value t58895[] = {world_32130, X0_32128, X1_32129}; call(G.domesNear_3641, undefined, t58895, uint32_t(3)); })); t58894.next();) { Value d_32136 = t58894.now();
(void)f3616(({ const Value t58896[] = {world_32130, d_32136}; call(G.domePlace_3713, undefined, t58896, uint32_t(2)); }), X0_32128, X1_32129, world_32130, out10_32127, K2_32126);
}
return out10_32127;
}
// heaven3 119046
Value f3648(Value E2_32319) { Globals& G = *now_; 
const Value t59216 = E2_32319; needObject(t59216); Value w_32320 = get(t59216, NM(515), SITE(36937)); Value s2_32321 = get(t59216, NM(103), SITE(36938)); Value c2_32322 = get(t59216, NM(186), SITE(36939)); Value L5_32323 = get(t59216, NM(207), SITE(36940)); Value box11_32324 = get(t59216, NM(488), SITE(36941)); Value right3_32325 = get(t59216, NM(526), SITE(36942)); Value yh_32326 = get(t59216, NM(872), SITE(36943)); Value turn8_32327 = get(t59216, NM(610), SITE(36944)); Value f3_32328 = get(t59216, NM(116), SITE(36945)); Value time_32329 = get(t59216, NM(507), SITE(36946)); double view10_32330 = (num(({ const Value t59217 = w_32320; ({ const Value t59218[] = {s2_32321}; invoke(t59217, NM(669), SITE(36947), t59218, uint32_t(1)); }); })) - (M_PI / 2.0)); double big4_32331 = (num(f3_32328) / 444.0); double near14_32332 = M_PI;
if (less(get(L5_32323, NM(549), SITE(36948)), Value(0.02), 1)) {
{
Value el2_32338 = f3646(get(w_32320, NM(516), SITE(36949))); double px3_32339 = (truthy(get(get(E2_32319, NM(268), SITE(36952)), NM(15), SITE(36953))) ? Jmin((M_PI * 0.99), (((num(right3_32325) - num(get(box11_32324, NM(7), SITE(36950)))) / 2.0) / num(f3_32328))) : std::atan((((num(right3_32325) - num(get(box11_32324, NM(7), SITE(36951)))) / 2.0) / num(f3_32328)))); double top3_32340 = std::atan(((num(yh_32326) - num(get(box11_32324, NM(8), SITE(36954)))) / num(f3_32328)));
if (truthy(el2_32338)) {
{
double X0_32341 = ({ double t59219 = Jmod((Jmod(((view10_32330 - px3_32339) / G.TAU50_3750), 1.0) + 1.0), 1.0); (t59219 * G.NW_3764); }); double W9_32342 = ({ double t59220 = ((2.0 * px3_32339) / G.TAU50_3750); (t59220 * G.NW_3764); }); double y02_32343 = Jmax(0.0, ((0.5 - (top3_32340 / 2.2)) * G.NH_3765)); double y12_32344 = (0.5 * G.NH_3765); double one11_32345 = Jmin(W9_32342, (G.NW_3764 - X0_32341)); double cut3_32346 = ((one11_32345 / W9_32342) * (num(right3_32325) - num(get(box11_32324, NM(7), SITE(36955)))));
(void)({ const double t59221 = (0.8 * num(get(L5_32323, NM(549), SITE(36956)))); set(c2_32322, NM(30), Value(t59221), SITE(36957)); t59221; });
(void)({ const Value t59222 = TX(751); set(c2_32322, NM(468), t59222, SITE(36958)); t59222; });
(void)({ const bool t59223 = true; set(c2_32322, NM(1263), Value(t59223), SITE(36959)); t59223; });
(void)({ const Value t59224 = c2_32322; ({ const Value t59225[] = {el2_32338, Value(X0_32341), Value(y02_32343), Value(one11_32345), Value((y12_32344 - y02_32343)), get(box11_32324, NM(7), SITE(36960)), get(box11_32324, NM(8), SITE(36961)), Value(cut3_32346), Value((num(yh_32326) - num(get(box11_32324, NM(8), SITE(36962)))))}; invoke(t59224, NM(47), SITE(36963), t59225, uint32_t(9)); }); });
if ((one11_32345 < (W9_32342 - 0.01))) {
(void)({ const Value t59226 = c2_32322; ({ const Value t59227[] = {el2_32338, Value(0.0), Value(y02_32343), Value((W9_32342 - one11_32345)), Value((y12_32344 - y02_32343)), add(get(box11_32324, NM(7), SITE(36964)), Value(cut3_32346)), get(box11_32324, NM(8), SITE(36965)), Value(((num(right3_32325) - num(get(box11_32324, NM(7), SITE(36966)))) - cut3_32346)), Value((num(yh_32326) - num(get(box11_32324, NM(8), SITE(36967)))))}; invoke(t59226, NM(47), SITE(36968), t59227, uint32_t(9)); }); });
}
(void)({ const double t59228 = 1.0; set(c2_32322, NM(30), Value(t59228), SITE(36969)); t59228; });
(void)({ const Value t59229 = TX(493); set(c2_32322, NM(468), t59229, SITE(36970)); t59229; });
}
}
}
}
{
double sway2_32347 = ({ double t59232 = ({ double t59230 = ((num(get(get(E2_32319, NM(268), SITE(36971)), NM(174), SITE(36972))) / 24.0) / 27.3); (t59230 * G.TAU50_3750); }); (t59232 + (6.0 * num(({ const Value t59231[] = {get(w_32320, NM(516), SITE(36973)), Value(1.0)}; call(G.hash_268, undefined, t59231, uint32_t(2)); })))); }); double az_32348 = (f3649((near14_32332 + (0.06 * std::sin(sway2_32347))), MISSING, view10_32330) - 0.1); double el2_32349 = (0.245 + (0.035 * std::cos(sway2_32347))); Value p_32350 = ({ const Value t59233[] = {Value(az_32348), Value(el2_32349)}; call(turn8_32327, undefined, t59233, uint32_t(2)); }); double r4_32351 = (19.0 * big4_32331);
if (truthy(p_32350)) {
{
Value sun_32352 = get(get(E2_32319, NM(544), SITE(36974)), NM(501), SITE(36975)); Value li_32353 = f3641(made(SHAPE(586), {made(SHAPE(587), {({ Obj* t59234 = object(2); copyInto(t59234, sun_32352); t59234->put(NM(550), Value((view10_32330 + (1.35 * std::atan((1.5 * ({ double t59237 = (num(get(sun_32352, NM(550), SITE(36976))) - view10_32330); (t59237 - ({ double t59236 = G.TAU50_3750; (t59236 * Jround(({ double t59235 = (num(get(sun_32352, NM(550), SITE(36977))) - view10_32330); (t59235 / G.TAU50_3750); }))); })); }))))))); Value{t59234}; })})}), az_32348, el2_32349, undefined);
(void)({ const double t59238 = Jmax(0.2, num(element(li_32353, 1.0))); put(li_32353, Value(1.0), Value(t59238)); t59238; });
(void)({ Value t59241 = glue({TX(2351), Value(Jround((r4_32351 * 4.0))), TX(254), ({ const Value t59239 = element(li_32353, 0.0); ({ const Value t59240[] = {Value(2.0)}; invoke(t59239, NM(437), SITE(36978), t59240, uint32_t(1)); }); }), TX(254), element(li_32353, 1.0)}); Value t59242 = element(p_32350, 0.0); Value t59243 = element(p_32350, 1.0); f3640(E2_32319, t59241, t59242, t59243, (56.0 * big4_32331), (56.0 * big4_32331), 1.0, Value(function(w3650, "", 1, {Value(r4_32351), li_32353}, 2))); });
}
}
}
Value C7_32334 = f3638(w_32320, s2_32321);
if (truthy(C7_32334)) {
{
double az_32356 = f3649((near14_32332 + ({ double t59244 = (less(f3651(2.0, C7_32334), Value(0.5), 0) ? (-1.0) : 1.0); (t59244 * (0.5 + (0.4 * num(f3651(3.0, C7_32334))))); })), MISSING, view10_32330); double el2_32357 = (0.26 + (0.1 * num(f3651(4.0, C7_32334)))); Value p_32358 = ({ const Value t59245[] = {Value(az_32356), Value(el2_32357)}; call(turn8_32327, undefined, t59245, uint32_t(2)); }); Value q2_32359 = ({ const Value t59246[] = {get(get(get(E2_32319, NM(544), SITE(36979)), NM(501), SITE(36980)), NM(550), SITE(36981)), get(get(get(E2_32319, NM(544), SITE(36982)), NM(501), SITE(36983)), NM(547), SITE(36984))}; call(turn8_32327, undefined, t59246, uint32_t(2)); }); const Value t59247 = listOf(f3641(E2_32319, az_32356, el2_32357, undefined)); Value a2_32360 = element(t59247, 0.0);
if (truthy(p_32358)) {
{
Value away3_32362 = (truthy(q2_32359) ? Value(({ double t59250 = ({ Value t59248 = element(p_32358, 1.0); (num(t59248) - num(element(q2_32359, 1.0))); }); std::atan2(t59250, ({ Value t59249 = element(p_32358, 0.0); (num(t59249) - num(element(q2_32359, 0.0))); })); })) : add(a2_32360, Value(M_PI)));
{
double x_32364 = std::cos(num(away3_32362)); double y_32365 = std::sin(num(away3_32362)); double low9_32366 = 0.42;
if ((y_32365 > low9_32366)) {
(void)(away3_32362 = Value((((x_32364 < 0.0) || ((x_32364 == 0.0) && less(f3651(7.0, C7_32334), Value(0.5), 0))) ? (M_PI - std::asin(low9_32366)) : std::asin(low9_32366))));
}
}
(void)({ const Value t59251 = c2_32322; invoke(t59251, NM(35), SITE(36985), nullptr, uint32_t(0)); });
(void)({ const Value t59252 = c2_32322; ({ const Value t59253[] = {element(p_32358, 0.0), element(p_32358, 1.0)}; invoke(t59252, NM(187), SITE(36986), t59253, uint32_t(2)); }); });
(void)({ const Value t59254 = c2_32322; ({ const Value t59255[] = {away3_32362}; invoke(t59254, NM(279), SITE(36987), t59255, uint32_t(1)); }); });
double W9_32363 = ((110.0 + (70.0 * num(f3651(5.0, C7_32334)))) * big4_32331);
(void)({ const Value t59257 = ({ const Value t59256[] = {Value(0.7), Value(1.0), get(L5_32323, NM(549), SITE(36988))}; call(G.mix3_265, undefined, t59256, uint32_t(3)); }); set(c2_32322, NM(30), t59257, SITE(36989)); t59257; });
if (less(f3651(6.0, C7_32334), Value(0.5), 0)) {
(void)({ const Value t59258 = c2_32322; ({ const Value t59259[] = {Value(1.0), Value((-1.0))}; invoke(t59258, NM(188), SITE(36990), t59259, uint32_t(2)); }); });
}
(void)f3644(c2_32322, W9_32363);
(void)({ const Value t59260 = c2_32322; invoke(t59260, NM(40), SITE(36991), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3652(E2_32319, view10_32330, turn8_32327, big4_32331);
return undefined;
}
Value w3648(const Call& c) { (void)c;  return Value(f3648(c[0])); }
// squeeze2 119047
double f3649(double az_32335, double k_32336, double view10_32330) { Globals& G = *now_; if (missing(k_32336)) k_32336 = 0.3; 
double d_32337 = (az_32335 - view10_32330);
(void)(d_32337 = ({ double t59263 = d_32337; (t59263 - ({ double t59262 = G.TAU50_3750; (t59262 * Jround(({ double t59261 = d_32337; (t59261 / G.TAU50_3750); }))); })); }));
return (view10_32330 + (d_32337 * k_32336));
}
// r4 120998
Value f3726(double q2_33034, Value sd_32949, Value n3_32922, Box* e_33026, Box* i_33025) { Globals& G = *now_; 
return ({ const Value t60782[] = {sd_32949, add(({ double t60783 = (3030.0 + (num(n3_32922) * 4.0)); add(Value(t60783), e_33026->v); }), Value((q2_33034 * 50.0))), i_33025->v}; call(G.hash_268, undefined, t60782, uint32_t(3)); });
}
// function 122854
Value w3799(const Call& c) { (void)c;   const Value z_33501 = c.fn->held_()[0];  Value q2_33555 = c[0]; 
return listed({get(q2_33555, NM(103), SITE(38563)), Value((60.0 + (num(z_33501) * 0.14)))});
}
// function 123028
Value w3812(const Call& c) { (void)c;   const double mid6_33677 = num(c.fn->held_()[0]); const Value B14_33668 = c.fn->held_()[1]; const double G23_33649 = num(c.fn->held_()[2]);  Value q2_33680 = c[0]; 
return Value(({ double t62059 = std::fabs((mid6_33677 - num(get(q2_33680, NM(103), SITE(38650))))); (t62059 < (((num(({ const Value t62058 = ({ Value t62056; t62056 = element(({ const Value t62057 = element(B14_33668, get(q2_33680, NM(603), SITE(38651))); if (t62057.none()) goto L62055; get(t62057, NM(111), SITE(38652)); }), 0.0); L62055: t62056; }); truthy(t62058) ? t62058 : Value(14.0); })) / 2.0) + (G23_33649 / 2.0)) + 0.5)); }));
}
// function 123737
Value w3875(const Call& c) { (void)c;     Value v_34148 = c[0]; 
return Value((num(v_34148) * 0.74));
}
// function 126098
Value w4016(const Call& c) { (void)c;   const Value x_35170 = c.fn->held_()[0]; const double e_35185 = num(c.fn->held_()[1]); const double h4_35179 = num(c.fn->held_()[2]); const double R6_35180 = num(c.fn->held_()[3]);  Value __35186 = c[0]; Value q2_35187 = c[1]; 
return listed({listed({Value(({ double t66214 = (num(x_35170) - e_35185); (t66214 + ((num(add(q2_35187, Value(1.0))) * e_35185) * 0.2)); })), Value((h4_35179 + (R6_35180 * 0.1)))}), listed({Value((({ double t66215 = (num(x_35170) - e_35185); (t66215 + ((num(add(q2_35187, Value(1.0))) * e_35185) * 0.2)); }) + 0.1)), Value((h4_35179 + (R6_35180 * 0.9)))})});
}
// lampfall 126269
Value f4022(Value K2_35257) { Globals& G = *now_; 
if ((!truthy(get(({ Value t66342 = get(K2_35257, NM(619), SITE(40727)); element(t66342, get(K2_35257, NM(620), SITE(40728))); }), NM(1253), SITE(40729))) && !truthy(get(({ Value t66343 = get(K2_35257, NM(619), SITE(40730)); element(t66343, get(K2_35257, NM(622), SITE(40731))); }), NM(1253), SITE(40732))))) {
return undefined;
}
Value n3_35258 = ({ const Value t66344[] = {K2_35257}; call(G.eve3_3928, undefined, t66344, uint32_t(1)); });
if (less(n3_35258, Value(0.04), 0)) {
return undefined;
}
const Value t66345 = K2_35257; needObject(t66345); Value c2_35259 = get(t66345, NM(186), SITE(40733)); Value f3_35260 = get(t66345, NM(116), SITE(40734)); Value dz_35261 = get(t66345, NM(517), SITE(40735)); Value PX_35262 = get(t66345, NM(523), SITE(40736)); Value PY_35263 = get(t66345, NM(524), SITE(40737)); Value world_35264 = get(t66345, NM(515), SITE(40738)); Value sm_35265 = ({ const Value t66346[] = {get(K2_35257, NM(618), SITE(40739)), Value(0.0), Value(3.0)}; call(G.clamp4_264, undefined, t66346, uint32_t(3)); });
(void)({ const Value t66347 = c2_35259; invoke(t66347, NM(35), SITE(40740), nullptr, uint32_t(0)); });
(void)({ const Value t66348 = TX(751); set(c2_35259, NM(468), t66348, SITE(40741)); t66348; });
for (Walk t66349(({ double t66350 = (num(get(K2_35257, NM(613), SITE(40742))) - 30.0); f796(world_35264, Value(t66350), add(get(K2_35257, NM(614), SITE(40743)), Value(30.0)), undefined); })); t66349.next();) { Value e_35266 = t66349.now();
{
Value q2_35267 = ({ const Value t66351 = world_35264; ({ const Value t66352[] = {get(e_35266, NM(103), SITE(40744))}; invoke(t66351, NM(661), SITE(40745), t66352, uint32_t(1)); }); }); Value edge8_35268 = (less(get(e_35266, NM(271), SITE(40746)), Value(0.0), 0) ? ({ const Value t66353[] = {q2_35267}; call(G.farOf_299, undefined, t66353, uint32_t(1)); }) : ({ const Value t66354[] = {q2_35267}; call(G.nearOf_298, undefined, t66354, uint32_t(1)); })); Value z_35269 = add(edge8_35268, Value(({ Value t66356 = get(e_35266, NM(271), SITE(40747)); (num(t66356) * (({ Value t66355 = get(G.MAST_1462, NM(270), SITE(40748)); (num(t66355) - num(get(G.MAST_1462, NM(442), SITE(40749)))); }) + 1.4)); }))); double m3_35270 = (num(f3_35260) / num(add(z_35269, dz_35261))); Value H7_35271 = ({ const Value t66357 = world_35264; ({ const Value t66358[] = {get(e_35266, NM(103), SITE(40750))}; invoke(t66357, NM(42), SITE(40751), t66358, uint32_t(1)); }); }); Value x_35272 = ({ const Value t66359[] = {get(e_35266, NM(103), SITE(40752)), z_35269}; call(PX_35262, undefined, t66359, uint32_t(2)); }); Value y_35273 = ({ const Value t66360[] = {H7_35271, z_35269}; call(PY_35263, undefined, t66360, uint32_t(2)); }); double R6_35274 = (10.0 * m3_35270); Value col_35275 = (truthy(get(e_35266, NM(559), SITE(40753))) ? G.PALE2_1466 : G.SODIUM_1465);
(void)({ const Value t66361 = c2_35259; invoke(t66361, NM(35), SITE(40754), nullptr, uint32_t(0)); });
(void)({ const Value t66362 = c2_35259; invoke(t66362, NM(119), SITE(40755), nullptr, uint32_t(0)); });
double a2_35277 = (std::floor(((num(get(e_35266, NM(103), SITE(40756))) - 20.0) / 10.0)) * 10.0);
{ double X_35283 = a2_35277;
for (; (X_35283 <= (a2_35277 + 50.0)); (void)(X_35283 = (X_35283 + 10.0))) {
(void)({ const Value t66364 = c2_35259; ({ const Value t66365[] = {({ const Value t66366[] = {Value(X_35283), ({ const Value t66367[] = {q2_35267}; call(G.farOf_299, undefined, t66367, uint32_t(1)); })}; call(PX_35262, undefined, t66366, uint32_t(2)); }), ({ const Value t66368[] = {({ const Value t66369 = world_35264; ({ const Value t66370[] = {Value(X_35283)}; invoke(t66369, NM(42), SITE(40757), t66370, uint32_t(1)); }); }), ({ const Value t66371[] = {q2_35267}; call(G.farOf_299, undefined, t66371, uint32_t(1)); })}; call(PY_35263, undefined, t66368, uint32_t(2)); })}; invoke(t66364, NM(276), SITE(40758), t66365, uint32_t(2)); }); });
} }
{ double X_35284 = (a2_35277 + 50.0);
for (; (X_35284 >= a2_35277); (void)(X_35284 = (X_35284 - 10.0))) {
(void)({ const Value t66373 = c2_35259; ({ const Value t66374[] = {({ const Value t66375[] = {Value(X_35284), ({ const Value t66376[] = {q2_35267}; call(G.nearOf_298, undefined, t66376, uint32_t(1)); })}; call(PX_35262, undefined, t66375, uint32_t(2)); }), ({ const Value t66377[] = {({ const Value t66378 = world_35264; ({ const Value t66379[] = {Value(X_35284)}; invoke(t66378, NM(42), SITE(40759), t66379, uint32_t(1)); }); }), ({ const Value t66380[] = {q2_35267}; call(G.nearOf_298, undefined, t66380, uint32_t(1)); })}; call(PY_35263, undefined, t66377, uint32_t(2)); })}; invoke(t66373, NM(276), SITE(40760), t66374, uint32_t(2)); }); });
} }
(void)({ const Value t66381 = c2_35259; invoke(t66381, NM(277), SITE(40761), nullptr, uint32_t(0)); });
(void)({ const Value t66382 = c2_35259; invoke(t66382, NM(121), SITE(40762), nullptr, uint32_t(0)); });
(void)({ double t66383 = (1.0 + (0.25 * num(sm_35265))); f4023(x_35272, y_35273, t66383, 0.42, (less(get(e_35266, NM(271), SITE(40763)), Value(0.0), 0) ? 0.34 : 0.2), c2_35259, K2_35257, R6_35274, col_35275, n3_35258); });
(void)({ const Value t66384 = c2_35259; invoke(t66384, NM(40), SITE(40764), nullptr, uint32_t(0)); });
if (less(get(e_35266, NM(271), SITE(40765)), Value(0.0), 0)) {
{
Value zw_35285 = add(edge8_35268, get(G.WALL_1463, NM(442), SITE(40766))); double mw_35286 = (num(f3_35260) / num(add(zw_35285, dz_35261))); Value up6_35287 = (truthy(({ const Value t66385[] = {world_35264, get(e_35266, NM(103), SITE(40769))}; call(G.noiseAt_1472, undefined, t66385, uint32_t(2)); })) ? get(G.WALL_1463, NM(1423), SITE(40767)) : get(G.WALL_1463, NM(227), SITE(40768)));
(void)({ const Value t66386 = c2_35259; invoke(t66386, NM(35), SITE(40770), nullptr, uint32_t(0)); });
(void)({ const Value t66387 = c2_35259; invoke(t66387, NM(119), SITE(40771), nullptr, uint32_t(0)); });
(void)({ const Value t66388 = c2_35259; ({ const Value t66389[] = {Value((num(({ const Value t66390[] = {get(e_35266, NM(103), SITE(40772)), zw_35285}; call(PX_35262, undefined, t66390, uint32_t(2)); })) - (12.0 * mw_35286))), ({ const Value t66391[] = {add(H7_35271, up6_35287), zw_35285}; call(PY_35263, undefined, t66391, uint32_t(2)); }), Value((24.0 * mw_35286)), Value((num(up6_35287) * mw_35286))}; invoke(t66388, NM(120), SITE(40773), t66389, uint32_t(4)); }); });
(void)({ const Value t66392 = c2_35259; invoke(t66392, NM(121), SITE(40774), nullptr, uint32_t(0)); });
(void)({ Value t66395 = ({ const Value t66393[] = {get(e_35266, NM(103), SITE(40775)), zw_35285}; call(PX_35262, undefined, t66393, uint32_t(2)); }); Value t66396 = ({ const Value t66394[] = {add(add(H7_35271, up6_35287), Value(1.0)), zw_35285}; call(PY_35263, undefined, t66394, uint32_t(2)); }); f4023(t66395, t66396, (0.9 + (0.2 * num(sm_35265))), 0.5, 0.5, c2_35259, K2_35257, R6_35274, col_35275, n3_35258); });
(void)({ const Value t66397 = c2_35259; invoke(t66397, NM(40), SITE(40776), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t66398 = c2_35259; invoke(t66398, NM(40), SITE(40777), nullptr, uint32_t(0)); });
return undefined;
}
// fieldAt 129545
Value f4075(Value sc_35688, Value X_35689, Value z_35690, Value side8_35691) { Globals& G = *now_; 
Value S44_35692 = f4074(sc_35688, X_35689, z_35690, ({ const Value t67094[] = {z_35690}; call(G.rowOf2_4189, undefined, t67094, uint32_t(1)); }), side8_35691);
if (truthy(S44_35692)) {
return S44_35692;
}
Value n3_35693 = ({ const Value t67095[] = {z_35690}; call(G.rowOf2_4189, undefined, t67095, uint32_t(1)); }); Value w_35694 = get(sc_35688, NM(4), SITE(41146)); Value RG_35695 = get(get(sc_35688, NM(104), SITE(41147)), NM(619), SITE(41148)); Value T6_35696 = ({ const Value t67096 = f4051(sc_35688, X_35689, z_35690, n3_35693, side8_35691); truthy(t67096) ? t67096 : f4070(sc_35688, X_35689, z_35690, side8_35691); });
if (truthy(T6_35696)) {
return T6_35696;
}
Value r4_35697 = f4048(sc_35688, X_35689, n3_35693, side8_35691);
if (truthy(r4_35697)) {
return made(SHAPE(657), {element(r4_35697, 0.0), element(r4_35697, 1.0), Value(1.0), element(r4_35697, 2.0), element(r4_35697, 3.0), ({ Value t67097 = add(Value(((Jround((num(element(r4_35697, 2.0)) * 4.0)) * 64.0) + 26.0)), n3_35693); add(t67097, Value((less(side8_35691, Value(0.0), 1) ? 13.0 : 0.0))); })});
}
if (less(element(G.Z4_4184, n3_35693), Value(1000.0), 3)) {
return null;
}
double W9_35698 = ((num(element(G.Z4_4184, n3_35693)) * 0.42) + 26.0); double off3_35699 = (W9_35698 * num(({ const Value t67098[] = {get(w_35694, NM(516), SITE(41149)), Value(949.0), n3_35693}; call(G.hash_268, undefined, t67098, uint32_t(3)); }))); double i_35700 = std::floor(((num(X_35689) - off3_35699) / W9_35698)); double k_35701 = (i_35700 + (less(side8_35691, Value(0.0), 1) ? G.OTHER2_4185 : 0.0)); double X0_35702 = ((i_35700 * W9_35698) + off3_35699); const Value t67101 = listOf(({ const Value t67099 = w_35694; ({ const Value t67100[] = {Value(X0_35702)}; invoke(t67099, NM(658), SITE(41150), t67100, uint32_t(1)); }); })); Value ka_35703 = element(t67101, 0.0); Value kb_35704 = element(t67101, 1.0); Value t_35705 = element(t67101, 2.0); Value R6_35706 = element(RG_35695, (less(({ const Value t67102[] = {get(w_35694, NM(516), SITE(41151)), Value(951.0), Value(k_35701), n3_35693}; call(G.hash_268, undefined, t67102, uint32_t(4)); }), t_35705, 0) ? kb_35704 : ka_35703)); Value l_35707 = get(R6_35706, NM(1081), SITE(41152));
if ((!truthy(({ Value t67104; t67104 = ({ const Value t67105 = l_35707; if (t67105.none()) goto L67103; lengthOf(t67105, SITE(41153)); }); L67103: t67104; })) || ({ Value t67107 = ({ const Value t67106[] = {get(w_35694, NM(516), SITE(41154)), add(Value(950.0), n3_35693), Value(k_35701)}; call(G.hash_268, undefined, t67106, uint32_t(3)); }); less(t67107, get(R6_35706, NM(1539), SITE(41155)), 1); }))) {
return null;
}
if (({ double t67109 = (num(X_35689) - X0_35702); (t67109 > (W9_35698 * (less(({ const Value t67108[] = {get(w_35694, NM(516), SITE(41156)), Value(955.0), Value(k_35701), n3_35693}; call(G.hash_268, undefined, t67108, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); })) {
return null;
}
Value q2_35708 = ({ const Value t67110 = sc_35688; ({ const Value t67111[] = {element(l_35707, double(i32(({ Value t67113 = ({ const Value t67112[] = {get(w_35694, NM(516), SITE(41157)), Value(952.0), Value(k_35701), n3_35693}; call(G.hash_268, undefined, t67112, uint32_t(4)); }); (num(t67113) * num(lengthOf(l_35707, SITE(41158)))); })) | i32(0.0)))}; invoke(t67110, NM(219), SITE(41159), t67111, uint32_t(1)); }); });
return (truthy(({ const Value t67121 = global(NM(122), SITE(41167)); ({ const Value t67122[] = {q2_35708}; invoke(t67121, NM(773), SITE(41168), t67122, uint32_t(1)); }); })) ? made(SHAPE(658), {({ const Value t67114[] = {get(get(w_35694, NM(104), SITE(41160)), NM(80), SITE(41161)), ({ const Value t67115 = sc_35688; ({ const Value t67116[] = {q2_35708}; invoke(t67115, NM(575), SITE(41162), t67116, uint32_t(1)); }); }), ({ const Value t67117 = get(sc_35688, NM(560), SITE(41163)); !t67117.none() ? t67117 : Value(200.0); }), ({ const Value t67118[] = {get(w_35694, NM(516), SITE(41164)), Value(956.0), Value(k_35701), n3_35693}; call(G.hash_268, undefined, t67118, uint32_t(4)); }), ({ const Value t67119[] = {get(w_35694, NM(516), SITE(41165)), Value(957.0), Value(k_35701), n3_35693}; call(G.hash_268, undefined, t67119, uint32_t(4)); })}; call(G.mown_1608, undefined, t67114, uint32_t(5)); }), Value(X0_35702), Value((X0_35702 + (W9_35698 * (less(({ const Value t67120[] = {get(w_35694, NM(516), SITE(41166)), Value(955.0), Value(k_35701), n3_35693}; call(G.hash_268, undefined, t67120, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55)))), add(Value(((k_35701 + 50000.0) * 64.0)), n3_35693)}) : null);
}
// function 130190
Value w4174(const Call& c) { (void)c;   Box* I2_36318 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* near14_36320 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sc_36278 = c.fn->held_()[2];  Value e_36346 = c[0]; 
return f4168(e_36346, (({ Value t68251 = get(get(e_36346, NM(1204), SITE(42022)), NM(116), SITE(42023)); equal(t68251, I2_36318->v); }) ? get(e_36346, NM(1204), SITE(42021)) : near14_36320->v), sc_36278);
}
// face5 130273
Value f4208(Value sc_36425, Value L5_36426, Value a2_36427, Value b_36428, Value c2_36429, Value d_36430, Value cut3_36431, Value o_36432, Value rough_36433, Value afar2_36434) { Globals& G = *now_; if (missing(rough_36433)) rough_36433 = listed({Value(1.0), Value(1.0)}); if (missing(afar2_36434)) afar2_36434 = Value(false); 
Value Q6_36435 = f4207(sc_36425, cut3_36431); Value sd_36436 = get(get(sc_36425, NM(4), SITE(42172)), NM(516), SITE(42173)); double len3_36437 = ({ Value t68352 = get(b_36428, NM(103), SITE(42174)); (num(t68352) - num(get(a2_36427, NM(103), SITE(42175)))); }); Value id_36438 = get(get(get(sc_36425, NM(4), SITE(42176)), NM(104), SITE(42177)), NM(80), SITE(42178)); Value base11_36439 = ({ const Value t68353 = sc_36425; ({ const Value t68354[] = {({ const Value t68356 = ({ const Value t68355[] = {id_36438, get(cut3_36431, NM(83), SITE(42179))}; call(G.soilOf2_2542, undefined, t68355, uint32_t(2)); }); truthy(t68356) ? t68356 : get(get(a2_36427, NM(1204), SITE(42180)), NM(566), SITE(42181)); })}; invoke(t68353, NM(219), SITE(42182), t68354, uint32_t(1)); }); }); double n3_36440 = Jmax(1.0, Jround((len3_36437 / (truthy(afar2_36434) ? 3.4 : 1.15)))); double high4_36441 = ({ double t68359 = ({ Value t68357 = get(d_36430, NM(140), SITE(42183)); (num(t68357) - num(get(a2_36427, NM(140), SITE(42184)))); }); Jmax(t68359, ({ Value t68358 = get(c2_36429, NM(140), SITE(42185)); (num(t68358) - num(get(b_36428, NM(140), SITE(42186)))); })); }); double mAll_36443 = f4209(high4_36441, afar2_36434); double mid6_36444 = (num(({ Value t68360 = get(cut3_36431, NM(60), SITE(42187)); add(t68360, get(cut3_36431, NM(129), SITE(42188))); })) / 2.0); Value G23_36445 = Value(array());
Value body3_36447 = ({ const Value t68361 = sc_36425; ({ const Value t68362[] = {base11_36439, Value(0.32)}; invoke(t68361, NM(512), SITE(42189), t68362, uint32_t(2)); }); }); Value pale2_36448 = ({ const Value t68363 = sc_36425; ({ const Value t68364[] = {({ const Value t68365[] = {base11_36439, listed({Value(222.0), Value(212.0), Value(190.0)}), Value(0.16)}; call(G.mixc7_4214, undefined, t68365, uint32_t(3)); }), Value(0.5)}; invoke(t68363, NM(512), SITE(42190), t68364, uint32_t(2)); }); }); Value dark5_36449 = ({ const Value t68366[] = {({ const Value t68367 = sc_36425; ({ const Value t68368[] = {base11_36439, Value(0.2)}; invoke(t68367, NM(512), SITE(42191), t68368, uint32_t(2)); }); }), Value(0.62)}; call(G.dim6_4215, undefined, t68366, uint32_t(2)); });


{ double i_36476 = (-1.0);
for (; (i_36476 <= (n3_36440 + 1.0)); (i_36476 = (i_36476 + 1.0))) {
{
bool whole3_36477 = ((i_36476 <= 0.0) || (i_36476 >= n3_36440)); Value X_36478 = ({ Value t68373 = get(a2_36427, NM(103), SITE(42192)); add(t68373, Value(((len3_36437 * ({ double t68372 = i_36476; (t68372 + (whole3_36477 ? 0.0 : (0.62 * (num(({ const Value t68370[] = {sd_36436, Value(995.0), Value(({ double t68371 = Jround((num(get(a2_36427, NM(103), SITE(42193))) * 2.0)); (t68371 + i_36476); }))}; call(G.hash_268, undefined, t68370, uint32_t(3)); })) - 0.5)))); })) / n3_36440))); }); double u_36479 = ((num(X_36478) - num(get(a2_36427, NM(103), SITE(42194)))) / len3_36437); Value F6_36480 = ({ const Value t68374[] = {get(a2_36427, NM(124), SITE(42195)), get(b_36428, NM(124), SITE(42196)), Value(u_36479)}; call(G.lerp32_4245, undefined, t68374, uint32_t(3)); }); Value K2_36481 = ({ const Value t68375[] = {get(d_36430, NM(124), SITE(42197)), get(c2_36429, NM(124), SITE(42198)), Value(u_36479)}; call(G.lerp32_4245, undefined, t68375, uint32_t(3)); }); double H7_36482 = ({ Value t68376 = element(K2_36481, 1.0); (num(t68376) - num(element(F6_36480, 1.0))); }); double ox_36483 = (({ Value t68377 = element(K2_36481, 0.0); (num(t68377) - num(element(F6_36480, 0.0))); }) / 2.5); double oz_36484 = (({ Value t68378 = element(K2_36481, 2.0); (num(t68378) - num(element(F6_36480, 2.0))); }) / 2.5); Value big4_36485 = ({ const Value t68379[] = {Value((H7_36482 / 3.5))}; call(G.clamp4_264, undefined, t68379, uint32_t(1)); }); double lip_36486 = (equal(get(Q6_36435, NM(152), SITE(42199)), Value(23.0)) ? 0.0 : ({ double t68381 = (num(big4_36485) * Jmin(1.7, (H7_36482 * 0.24))); (t68381 * num(({ Value t68380 = f4212(985.0, (num(X_36478) / 8.5), sd_36436); add(t68380, Value((0.7 * num(f4212(986.0, (num(X_36478) / 2.6), sd_36436))))); }))); })); double rib_36487 = Jpow((1.0 - std::fabs(num(f4212(987.0, (num(X_36478) / num(get(Q6_36435, NM(96), SITE(42200)))), sd_36436)))), 2.0); double rib2_36488 = std::fabs(num(f4212(988.0, (num(X_36478) / (num(get(Q6_36435, NM(96), SITE(42201))) * 0.32)), sd_36436))); double rub3_36489 = ({ double t68386 = ({ double t68384 = (num(get(Q6_36435, NM(191), SITE(42202))) * num(big4_36485)); (t68384 * num(({ const Value t68382[] = {Value(({ double t68383 = (0.2 + (1.2 * num(f4212(989.0, (num(X_36478) / 6.2), sd_36436)))); (t68383 + (0.6 * num(f4212(992.0, (num(X_36478) / 2.1), sd_36436)))); })), Value(0.0), Value(1.3)}; call(G.clamp4_264, undefined, t68382, uint32_t(3)); }))); }); (t68386 * (0.6 + (0.55 * num(({ const Value t68385[] = {sd_36436, Value(997.0), Value(Jround((num(X_36478) * 4.0)))}; call(G.hash_268, undefined, t68385, uint32_t(3)); }))))); }); Value l_36490 = Value(array()); double T03_36491 = Jmax(1.0, (H7_36482 / num(get(Q6_36435, NM(835), SITE(42203))))); Value end2_36492 = ((i_36476 <= 0.0) ? element(rough_36433, 0.0) : ((i_36476 >= n3_36440) ? element(rough_36433, 1.0) : Value(1.0))); double m3_36493 = (!truthy(end2_36492) ? 1.0 : (whole3_36477 ? f4209(H7_36482, afar2_36434) : mAll_36443));
(void)({ const Value t68387 = G23_36445; ({ const Value t68388[] = {l_36490}; invoke(t68387, NM(2), SITE(42204), t68388, uint32_t(1)); }); });
if (!truthy(end2_36492)) {
{
for (Walk t68389(listed({Value(0.0), Value(1.0)})); t68389.next();) { Value e_36494 = t68389.now();
(void)({ const Value t68390 = l_36490; ({ const Value t68391[] = {made(SHAPE(665), {(truthy(e_36494) ? K2_36481 : F6_36480), X_36478, Value((num(e_36494) * H7_36482)), Value(f4211(X_36478, (num(e_36494) * H7_36482), mid6_36444, Q6_36435, cut3_36431, sd_36436)), Value(0.5), Value(0.0), Value(H7_36482), null, Value(0.0), null, e_36494})}; invoke(t68390, NM(2), SITE(42205), t68391, uint32_t(1)); }); });
}
continue;
}
}
{ double e_36495 = 0.0;
for (; (e_36495 <= m3_36493); (e_36495 = (e_36495 + 1.0))) {
{
double v_36496 = (e_36495 / m3_36493); double y_36497 = ((e_36495 == m3_36493) ? H7_36482 : Jmax(0.0, (((H7_36482 * 0.985) + lip_36486) * (v_36496 + (((whole3_36477 || !truthy(e_36495)) || (e_36495 >= (m3_36493 - 1.0))) ? 0.0 : ((0.62 / m3_36493) * (num(({ const Value t68393[] = {sd_36436, Value(993.0), Value(Jround((num(X_36478) * 4.0))), Value(e_36495)}; call(G.hash_268, undefined, t68393, uint32_t(4)); })) - 0.5))))))); double bed3_36498 = f4211(X_36478, y_36497, mid6_36444, Q6_36435, cut3_36431, sd_36436); double k_36499 = std::floor(bed3_36498); Value t_36500 = ({ const Value t68394[] = {get(cut3_36431, NM(532), SITE(42206)), Value(k_36499), Value(2.0)}; call(G.hash_268, undefined, t68394, uint32_t(3)); }); Value block8_36501 = ({ const Value t68395[] = {Value(((num(get(cut3_36431, NM(532), SITE(42207))) * 31.0) + k_36499)), Value(std::floor(({ Value t68397 = add(X_36478, Value((3.0 * num(({ const Value t68396[] = {get(cut3_36431, NM(532), SITE(42208)), Value(k_36499), Value(9.0)}; call(G.hash_268, undefined, t68396, uint32_t(3)); }))))); (num(t68397) / ((num(get(Q6_36435, NM(835), SITE(42209))) * 1.3) + 1.1)); }))), Value(4.0)}; call(G.hash_268, undefined, t68395, uint32_t(3)); }); Value stair_36502 = (equal(get(Q6_36435, NM(152), SITE(42210)), Value(21.0)) ? ({ const Value t68398[] = {Value(v_36496), ({ const Value t68399[] = {Value((((k_36499 + 0.5) + (0.5 * num(t_36500))) / T03_36491))}; call(G.clamp4_264, undefined, t68399, uint32_t(1)); }), Value(0.75)}; call(G.mix3_265, undefined, t68398, uint32_t(3)); }) : Value(v_36496));
Value back6_36503 = Value(({ double t68404 = (0.12 + (num(get(Q6_36435, NM(245), SITE(42211))) * num(stair_36502))); (t68404 + (num(big4_36485) * ({ double t68403 = ({ double t68400 = ((num(get(Q6_36435, NM(339), SITE(42212))) * (1.0 - rib_36487)) * (0.45 + (0.4 * v_36496))); (t68400 + ((0.35 * num(get(Q6_36435, NM(339), SITE(42213)))) * rib2_36488)); }); (t68403 + ({ Value t68402 = get(Q6_36435, NM(143), SITE(42214)); (num(t68402) * (({ double t68401 = (0.55 * num(block8_36501)); (t68401 + (0.45 * num(t_36500))); }) - 0.3)); })); }))); }));
if ((e_36495 == 0.0)) {
(void)(back6_36503 = Value(((-0.12) - (0.75 * rub3_36489))));
} else {
if ((y_36497 < rub3_36489)) {
(void)(back6_36503 = Value(({ Value t68406 = back6_36503; Jmin(num(t68406), (((-0.05) - (0.75 * (rub3_36489 - y_36497))) + (0.32 * (num(({ const Value t68405[] = {sd_36436, Value(998.0), Value(Jround((num(X_36478) * 4.0))), Value(e_36495)}; call(G.hash_268, undefined, t68405, uint32_t(4)); })) - 0.5)))); })));
}
}
(void)(back6_36503 = ((e_36495 == m3_36493) ? Value(2.5) : ({ const Value t68407[] = {back6_36503, Value((-0.8)), Value(2.3)}; call(G.clamp4_264, undefined, t68407, uint32_t(3)); })));
if ((e_36495 == (m3_36493 - 1.0))) {
(void)(back6_36503 = ({ const Value t68408[] = {back6_36503, Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t68408, uint32_t(3)); }));
}
(void)({ const Value t68409 = l_36490; ({ const Value t68410[] = {made(SHAPE(665), {listed({({ Value t68411 = element(F6_36480, 0.0); add(t68411, Value((ox_36483 * num(back6_36503)))); }), Value(({ Value t68412 = add(element(F6_36480, 1.0), Value(y_36497)); (num(t68412) - ((e_36495 == 0.0) ? 0.08 : 0.0)); })), ({ Value t68413 = element(F6_36480, 2.0); add(t68413, Value((oz_36484 * num(back6_36503)))); })}), X_36478, Value(y_36497), Value(bed3_36498), t_36500, Value(((y_36497 < (rub3_36489 * 1.05)) ? 1.0 : 0.0)), Value(H7_36482), null, Value(0.0), null, Value(v_36496)})}; invoke(t68409, NM(2), SITE(42215), t68410, uint32_t(1)); }); });
}
} }
}
} }
double ax2_36452 = ({ Value t68414 = element(get(b_36428, NM(124), SITE(42216)), 0.0); (num(t68414) - num(element(get(a2_36427, NM(124), SITE(42217)), 0.0))); }); double az_36453 = ({ Value t68415 = element(get(b_36428, NM(124), SITE(42218)), 2.0); (num(t68415) - num(element(get(a2_36427, NM(124), SITE(42219)), 2.0))); }); double al_36454 = ({ const double t68416 = Jhypot(ax2_36452, az_36453); truthy(t68416) ? t68416 : 1.0; }); double dx_36455 = (ax2_36452 / al_36454); double dz_36456 = (az_36453 / al_36454); double ux_36457 = ({ Value t68417 = element(get(d_36430, NM(124), SITE(42220)), 0.0); (num(t68417) - num(element(get(a2_36427, NM(124), SITE(42221)), 0.0))); }); double uz_36458 = ({ Value t68418 = element(get(d_36430, NM(124), SITE(42222)), 2.0); (num(t68418) - num(element(get(a2_36427, NM(124), SITE(42223)), 2.0))); }); double ul_36459 = ({ const double t68419 = Jhypot(ux_36457, uz_36458); truthy(t68419) ? t68419 : 1.0; }); double bx4_36460 = (ux_36457 / ul_36459); double bz_36461 = (uz_36458 / ul_36459);

{ double i_36506 = 1.0;
for (; ({ double t68421 = i_36506; (t68421 < (num(lengthOf(G23_36445, SITE(42224))) - 1.0)); }); (i_36506 = (i_36506 + 1.0))) {
{ double e_36507 = 0.0; double m3_36508 = (num(lengthOf(element(G23_36445, i_36506), SITE(42225))) - 1.0);
for (; (e_36507 <= m3_36508); (e_36507 = (e_36507 + 1.0))) {
{
Value q2_36509 = ({ Value t68423 = element(G23_36445, i_36506); element(t68423, e_36507); }); Value l_36510 = ({ Value t68424 = element(G23_36445, (i_36506 - 1.0)); f4213(t68424, (e_36507 / m3_36508)); }); Value r4_36511 = ({ Value t68425 = element(G23_36445, (i_36506 + 1.0)); f4213(t68425, (e_36507 / m3_36508)); }); Value up6_36512 = get(({ Value t68426 = element(G23_36445, i_36506); element(t68426, Jmin(m3_36508, (e_36507 + 1.0))); }), NM(124), SITE(42226)); Value lo_36513 = get(({ Value t68427 = element(G23_36445, i_36506); element(t68427, Jmax(0.0, (e_36507 - 1.0))); }), NM(124), SITE(42227)); double lean6_36516 = ({ double t68430 = ({ double t68428 = f4214(up6_36512, bx4_36460, bz_36461); (t68428 - f4214(lo_36513, bx4_36460, bz_36461)); }); (t68430 / Jmax(0.15, ({ Value t68429 = element(up6_36512, 1.0); (num(t68429) - num(element(lo_36513, 1.0))); }))); }); double deep4_36517 = ({ double t68434 = (({ double t68433 = ({ double t68432 = ({ double t68431 = f4214(l_36510, bx4_36460, bz_36461); (t68431 + f4214(r4_36511, bx4_36460, bz_36461)); }); (t68432 + f4214(up6_36512, bx4_36460, bz_36461)); }); (t68433 + f4214(lo_36513, bx4_36460, bz_36461)); }) / 4.0); (t68434 - f4214(get(q2_36509, NM(124), SITE(42228)), bx4_36460, bz_36461)); });
double k_36518 = ({ double t68441 = ({ double t68437 = (1.0 + (0.34 * num(({ const Value t68435[] = {Value(deep4_36517), Value((-0.6)), Value(0.5)}; call(G.clamp4_264, undefined, t68435, uint32_t(3)); })))); (t68437 * (1.0 + (({ Value t68436 = get(Q6_36435, NM(372), SITE(42229)); (num(t68436) * (num(get(q2_36509, NM(174), SITE(42230))) - 0.5)); }) * 2.0))); }); (t68441 * num(({ const Value t68438[] = {Value(0.86), Value(1.04), ({ const Value t68439[] = {get(q2_36509, NM(8), SITE(42231)), Value(0.0), ({ const Value t68440[] = {Value((num(get(q2_36509, NM(552), SITE(42232))) * 0.6)), Value(0.1), Value(3.5)}; call(G.clamp4_264, undefined, t68440, uint32_t(3)); })}; call(G.ease_267, undefined, t68439, uint32_t(3)); })}; call(G.mix3_265, undefined, t68438, uint32_t(3)); }))); });
if (truthy(get(q2_36509, NM(191), SITE(42233)))) {
{
Value h5_36521 = ({ const Value t68442[] = {sd_36436, Value(999.0), Value(Jround((num(get(q2_36509, NM(481), SITE(42234))) * 4.0))), Value(e_36507)}; call(G.hash_268, undefined, t68442, uint32_t(4)); });
(void)({ const Value t68445 = ({ const Value t68443[] = {({ const Value t68444[] = {body3_36447, pale2_36448, Value((0.7 * num(h5_36521)))}; call(G.mixc7_4214, undefined, t68444, uint32_t(3)); }), Value((k_36518 * (0.8 + (0.22 * num(h5_36521)))))}; call(G.dim6_4215, undefined, t68443, uint32_t(2)); }); set(q2_36509, NM(186), t68445, SITE(42235)); t68445; });
(void)({ const Value t68449 = ((less(h5_36521, Value(0.45), 0) && less(get(Q6_36435, NM(97), SITE(42238)), Value(0.2), 1)) ? ({ const Value t68446[] = {f4210(({ const Value t68447[] = {Value((({ Value t68448 = get(q2_36509, NM(481), SITE(42236)); (num(t68448) - num(get(a2_36427, NM(103), SITE(42237)))); }) / len3_36437))}; call(G.clamp4_264, undefined, t68447, uint32_t(1)); }), sc_36425, d_36430, c2_36429), Value(k_36518)}; call(G.dim6_4215, undefined, t68446, uint32_t(2)); }) : dark5_36449); set(q2_36509, NM(1805), t68449, SITE(42239)); t68449; });
(void)({ const double t68450 = (less(h5_36521, Value(0.45), 0) ? 0.36 : 0.2); set(q2_36509, NM(103), Value(t68450), SITE(42240)); t68450; });
}
} else {
{
(void)({ const Value t68453 = ({ const Value t68451[] = {({ const Value t68452[] = {body3_36447, pale2_36448, Value((0.5 * num(get(q2_36509, NM(174), SITE(42241)))))}; call(G.mixc7_4214, undefined, t68452, uint32_t(3)); }), Value(k_36518)}; call(G.dim6_4215, undefined, t68451, uint32_t(2)); }); set(q2_36509, NM(186), t68453, SITE(42242)); t68453; });
Value flat12_36522 = ({ const Value t68454[] = {Value(((lean6_36516 - 0.45) * 1.1))}; call(G.clamp4_264, undefined, t68454, uint32_t(1)); }); Value g_36523 = ((e_36507 >= (m3_36508 - 1.0)) ? Value(((e_36507 == m3_36508) ? 1.0 : 0.55)) : ({ const Value t68455[] = {Value(({ double t68458 = ({ Value t68456 = get(Q6_36435, NM(97), SITE(42243)); (num(t68456) * num(add(flat12_36522, Value((0.35 * num(get(q2_36509, NM(296), SITE(42244)))))))); }); (t68458 * (0.4 + (1.6 * num(({ const Value t68457[] = {sd_36436, Value(994.0), Value((num(get(q2_36509, NM(481), SITE(42245))) / 5.0)), Value((num(get(q2_36509, NM(8), SITE(42246))) / 3.0))}; call(G.noise2_270, undefined, t68457, uint32_t(4)); }))))); }))}; call(G.clamp4_264, undefined, t68455, uint32_t(1)); }));
(void)({ const Value t68459 = g_36523; set(q2_36509, NM(103), t68459, SITE(42247)); t68459; });
(void)({ const Value t68464 = (less(g_36523, Value(0.0), 1) ? ({ const Value t68460[] = {f4210(({ const Value t68461[] = {Value((({ Value t68462 = get(q2_36509, NM(481), SITE(42248)); (num(t68462) - num(get(a2_36427, NM(103), SITE(42249)))); }) / len3_36437))}; call(G.clamp4_264, undefined, t68461, uint32_t(1)); }), sc_36425, d_36430, c2_36429), ({ const Value t68463[] = {Value(k_36518), Value(0.8), Value(1.08)}; call(G.clamp4_264, undefined, t68463, uint32_t(3)); })}; call(G.dim6_4215, undefined, t68460, uint32_t(2)); }) : dark5_36449); set(q2_36509, NM(1805), t68464, SITE(42250)); t68464; });
}
}
}
} }
} }

Value S44_36464 = get(Q6_36435, NM(152), SITE(42251));
{ double i_36539 = 1.0;
for (; ({ double t68466 = i_36539; (t68466 < (num(lengthOf(G23_36445, SITE(42252))) - 2.0)); }); (i_36539 = (i_36539 + 1.0))) {
{
Value A3_36540 = element(G23_36445, i_36539); Value B14_36541 = element(G23_36445, (i_36539 + 1.0)); double ma_36542 = (num(lengthOf(A3_36540, SITE(42253))) - 2.0); double mb_36543 = (num(lengthOf(B14_36541, SITE(42254))) - 2.0);
if ((ma_36542 == mb_36543)) {
{
{ double e_36544 = 0.0;
for (; (e_36544 < ma_36542); (e_36544 = (e_36544 + 1.0))) {
{
Value p_36545 = element(A3_36540, e_36544); Value q2_36546 = element(B14_36541, e_36544); Value r4_36547 = element(B14_36541, (e_36544 + 1.0)); Value t_36548 = element(A3_36540, (e_36544 + 1.0));
if (less(({ const Value t68468[] = {sd_36436, Value(996.0), Value(Jround((num(get(p_36545, NM(481), SITE(42255))) * 4.0))), Value(e_36544)}; call(G.hash_268, undefined, t68468, uint32_t(4)); }), Value(0.5), 0)) {
{
(void)f4217(t_36548, p_36545, q2_36546, L5_36426, S44_36464, o_36432, bx4_36460, bz_36461, Q6_36435, dx_36455, dz_36456);
(void)f4217(t_36548, q2_36546, r4_36547, L5_36426, S44_36464, o_36432, bx4_36460, bz_36461, Q6_36435, dx_36455, dz_36456);
}
} else {
{
(void)f4217(p_36545, q2_36546, r4_36547, L5_36426, S44_36464, o_36432, bx4_36460, bz_36461, Q6_36435, dx_36455, dz_36456);
(void)f4217(p_36545, r4_36547, t_36548, L5_36426, S44_36464, o_36432, bx4_36460, bz_36461, Q6_36435, dx_36455, dz_36456);
}
}
}
} }
}
} else {
{ double x_36549 = 0.0; double y_36550 = 0.0;
for (; ((x_36549 < ma_36542) || (y_36550 < mb_36543)); ) {
if (((y_36550 >= mb_36543) || ((x_36549 < ma_36542) && ({ double t68470 = ((x_36549 + 1.0) / ma_36542); (t68470 <= ((y_36550 + 1.0) / mb_36543)); })))) {
{
(void)({ Value t68471 = element(A3_36540, (x_36549 + 1.0)); Value t68472 = element(A3_36540, x_36549); f4217(t68471, t68472, element(B14_36541, y_36550), L5_36426, S44_36464, o_36432, bx4_36460, bz_36461, Q6_36435, dx_36455, dz_36456); });
(x_36549 = (x_36549 + 1.0));
}
} else {
{
(void)({ Value t68473 = element(B14_36541, (y_36550 + 1.0)); Value t68474 = element(A3_36540, x_36549); f4217(t68473, t68474, element(B14_36541, y_36550), L5_36426, S44_36464, o_36432, bx4_36460, bz_36461, Q6_36435, dx_36455, dz_36456); });
(y_36550 = (y_36550 + 1.0));
}
}
} }
}
}
} }
Value D11_36466 = ({ Value t68475 = element(G23_36445, 1.0); element(t68475, (num(lengthOf(element(G23_36445, 1.0), SITE(42256))) - 1.0)); }); Value C7_36467 = ({ Value t68476 = element(G23_36445, (num(lengthOf(G23_36445, SITE(42257))) - 2.0)); element(t68476, (num(lengthOf(element(G23_36445, (num(lengthOf(G23_36445, SITE(42258))) - 2.0)), SITE(42259))) - 1.0)); }); Value top3_36468 = ({ const Value t68479 = ({ const Value t68477 = G23_36445; ({ const Value t68478[] = {Value(1.0), Value((-1.0))}; invoke(t68477, NM(74), SITE(42260), t68478, uint32_t(2)); }); }); ({ const Value t68480[] = {Value(function(w4218, "", 1, {}, 2))}; invoke(t68479, NM(16), SITE(42261), t68480, uint32_t(1)); }); }); double h4_36469 = double(i32(num(lengthOf(top3_36468, SITE(42262)))) >> (u32(1.0) & 31));
{ double i_36552 = 0.0;
for (; ({ double t68482 = (i_36552 + 1.0); less(Value(t68482), lengthOf(top3_36468, SITE(42263)), 0); }); (i_36552 = (i_36552 + 1.0))) {
(void)({ Value t68483 = ((i_36552 < h4_36469) ? D11_36466 : C7_36467); Value t68484 = element(top3_36468, i_36552); f4217(t68483, t68484, element(top3_36468, (i_36552 + 1.0)), L5_36426, S44_36464, o_36432, bx4_36460, bz_36461, Q6_36435, dx_36455, dz_36456); });
} }
(void)f4217(D11_36466, element(top3_36468, h4_36469), C7_36467, L5_36426, S44_36464, o_36432, bx4_36460, bz_36461, Q6_36435, dx_36455, dz_36456);
return undefined;
}
// tone3 130397
Value f4225(double up6_36617, double dn_36618, double e_36619, double k_36597, Value lit8_36591, Value leaf4_36583, Value r4_36584, Value sc_36572, Value base11_36595, double top3_36593) { 
double s2_36620 = (({ double t68637 = ({ double t68636 = (k_36597 * num(lit8_36591)); (t68636 * (truthy(leaf4_36583) ? (0.84 + (0.32 * num(({ const Value t68635[] = {Value((41.0 + e_36619))}; call(r4_36584, undefined, t68635, uint32_t(1)); })))) : 1.0)); }); (t68637 * (truthy(leaf4_36583) ? (0.74 + (0.32 * up6_36617)) : (0.7 + (0.36 * up6_36617)))); }) * (1.0 - (0.1 * dn_36618)));
return ({ const Value t68638 = sc_36572; ({ const Value t68639[] = {listed({Value((num(element(base11_36595, 0.0)) * s2_36620)), Value((num(element(base11_36595, 1.0)) * s2_36620)), Value((num(element(base11_36595, 2.0)) * s2_36620))}), Value((top3_36593 * up6_36617))}; invoke(t68638, NM(512), SITE(42343), t68639, uint32_t(2)); }); });
}
// function 130500
Value w4233(const Call& c) { (void)c;   const Value r4_36700 = c.fn->held_()[0]; Box* m3_36759 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_36681 = c.fn->held_()[2]; Box* i_36699 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_36695 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side8_36697 = c.fn->held_()[5];  Value e_36761 = c[0]; 
return f4232(add(e_36761, Value((40.0 * num(m3_36759->v)))), sd_36681, i_36699, j_36695, side8_36697);
}
// r4 130824
Value f4295(Value e_37252, Value sc_37225, Box* X_37241) { Globals& G = *now_; 
return ({ const Value t69676[] = {get(get(sc_37225, NM(4), SITE(43010)), NM(516), SITE(43011)), add(Value(1860.0), e_37252), Value(Jround((num(X_37241->v) * 4.0)))}; call(G.hash_268, undefined, t69676, uint32_t(3)); });
}
// function 130868
Value w4305(const Call& c) { (void)c;   const Value X_37316 = c.fn->held_()[0]; const Value r4_37317 = c.fn->held_()[1];  Value q2_37318 = c[0]; 
return Value((less(X_37316, Value(((num(get(q2_37318, NM(103), SITE(43098))) - num(r4_37317)) - 20.0)), 1) && less(X_37316, add(add(get(q2_37318, NM(101), SITE(43099)), r4_37317), Value(20.0)), 0)));
}
// terraces2 130896
Value f4319(Value sc_37343, Value L5_37344, Value out10_37345, double S03_37346, Value len3_37347, Value free4_37348) { Globals& G = *now_; 
Value w_37349 = get(sc_37343, NM(4), SITE(43117)); Value id_37350 = get(get(w_37349, NM(104), SITE(43118)), NM(80), SITE(43119));
if ((!equal(id_37350, TX(527)) && !equal(id_37350, TX(531)))) {
return undefined;
}

if (((!f4320(Value(S03_37346), w_37349) && !f4320(add(Value(S03_37346), len3_37347), w_37349)) && !f4320(Value((S03_37346 + (num(len3_37347) / 2.0))), w_37349))) {
return undefined;
}
Value sd_37352 = get(w_37349, NM(516), SITE(43120)); Value keep4_37353 = f4243(sc_37343, Value(S03_37346), add(Value(S03_37346), len3_37347));

for (Walk t69800(listed({Value((-1.0)), Value(1.0)})); t69800.next();) { Value side8_37369 = t69800.now();
{

{ double j_37382 = 0.0;
for (; ({ double t69802 = j_37382; less(Value(t69802), lengthOf(G.LINES_4278, SITE(43121)), 0); }); (j_37382 = (j_37382 + 1.0))) {
{
double n0_37383 = (std::ceil(((S03_37346 / G.G12_4279) - 0.001)) - 2.0); double n12_37384 = (std::floor(({ Value t69803 = add(add(Value(S03_37346), len3_37347), Value(0.01)); (num(t69803) / G.G12_4279); })) + 2.0); Value row9_37385 = Value(array());
{ double n3_37387 = n0_37383;
for (; (n3_37387 <= n12_37384); (n3_37387 = (n3_37387 + 1.0))) {
{
double X_37388 = ({ double t69805 = n3_37387; (t69805 * G.G12_4279); });
(void)({ const Value t69806 = row9_37385; ({ const Value t69807[] = {null}; invoke(t69806, NM(2), SITE(43122), t69807, uint32_t(1)); }); });
if ((!f4320(Value(X_37388), w_37349) || !truthy(({ const Value t69808[] = {Value(X_37388), Value(6.0)}; call(free4_37348, undefined, t69808, uint32_t(2)); })))) {
continue;
}
double gap3_37389 = ({ Value t69812 = ({ const Value t69810 = ({ Value t69809 = G.LINES_4278; element(t69809, (j_37382 + 1.0)); }); truthy(t69810) ? t69810 : Value(83.0); }); (num(t69812) - num(({ Value t69811 = G.LINES_4278; element(t69811, j_37382); }))); }); Value D11_37390 = ({ Value t69816 = ({ Value t69813 = G.LINES_4278; element(t69813, j_37382); }); add(t69816, Value(((gap3_37389 * 0.3) * num(({ const Value t69814[] = {sd_37352, Value(({ double t69815 = (1880.0 + j_37382); (t69815 + (less(side8_37369, Value(0.0), 1) ? 40.0 : 0.0)); })), Value((X_37388 / 46.0))}; call(G.noise_269, undefined, t69814, uint32_t(3)); }))))); }); Value E2_37391 = ({ Value t69821 = ({ const Value t69818 = ({ Value t69817 = G.LINES_4278; element(t69817, (j_37382 + 1.0)); }); truthy(t69818) ? t69818 : Value(83.0); }); add(t69821, Value(((gap3_37389 * 0.3) * num(({ const Value t69819[] = {sd_37352, Value(({ double t69820 = (1881.0 + j_37382); (t69820 + (less(side8_37369, Value(0.0), 1) ? 40.0 : 0.0)); })), Value((X_37388 / 46.0))}; call(G.noise_269, undefined, t69819, uint32_t(3)); }))))); }); Value a2_37392 = f4323(X_37388, D11_37390, side8_37369, sc_37343, out10_37345, w_37349, keep4_37353); Value b_37393 = f4323(X_37388, E2_37391, side8_37369, sc_37343, out10_37345, w_37349, keep4_37353); Value on14_37394 = ({ const Value t69824 = ({ const Value t69823 = ({ const Value t69822 = get(a2_37392, NM(575), SITE(43123)); !truthy(t69822) ? t69822 : get(b_37393, NM(575), SITE(43124)); }); !truthy(t69823) ? t69823 : get(a2_37392, NM(514), SITE(43125)); }); !truthy(t69824) ? t69824 : get(get(a2_37392, NM(514), SITE(43126)), NM(433), SITE(43127)); });
Value now5_37395 = null;
if (truthy(on14_37394)) {
{
double rise_37396 = ({ Value t69825 = get(b_37393, NM(140), SITE(43128)); (num(t69825) - num(get(a2_37392, NM(140), SITE(43129)))); }); Value grass4_37397 = get(({ const Value t69826 = sc_37343; ({ const Value t69827[] = {Value(X_37388), Value(48.0), get(a2_37392, NM(140), SITE(43130)), side8_37369}; invoke(t69826, NM(1792), SITE(43131), t69827, uint32_t(4)); }); }), NM(186), SITE(43132)); double lot4_37398 = std::floor(({ double t69829 = ((X_37388 / 37.0) + (j_37382 * 0.37)); (t69829 + (0.3 * num(({ const Value t69828[] = {sd_37352, Value(1889.0), Value(j_37382)}; call(G.hash_268, undefined, t69828, uint32_t(3)); })))); })); double k_37399 = (0.5 + (0.5 * num(({ const Value t69830[] = {sd_37352, Value(1888.0), Value(lot4_37398), Value(({ double t69831 = (j_37382 * 2.0); (t69831 + (less(side8_37369, Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(G.hash_268, undefined, t69830, uint32_t(4)); })))); double up6_37400 = ((rise_37396 > 0.22) ? ({ double t69834 = ((Jmin(rise_37396, 2.0) * k_37399) * (1.0 - (0.12 * num(({ const Value t69832[] = {sd_37352, Value((1890.0 + j_37382)), Value(n3_37387), side8_37369}; call(G.hash_268, undefined, t69832, uint32_t(4)); }))))); (t69834 * num(({ const Value t69833[] = {Value(rise_37396), Value(0.2), Value(0.7)}; call(G.ease_267, undefined, t69833, uint32_t(3)); }))); }) : 0.0);
if (truthy(up6_37400)) {
(void)(now5_37395 = made(SHAPE(669), {Value(X_37388), D11_37390, E2_37391, a2_37392, b_37393, Value(up6_37400), get(get(a2_37392, NM(514), SITE(43133)), NM(186), SITE(43134)), grass4_37397, ({ const Value t69835[] = {Value((0.5 + (0.55 * num(({ const Value t69836[] = {sd_37352, Value((1887.0 + j_37382)), Value((X_37388 / 64.0))}; call(G.noise_269, undefined, t69836, uint32_t(3)); }))))), Value(0.2), Value(0.8)}; call(G.clamp4_264, undefined, t69835, uint32_t(3)); })}));
}
}
}
(void)({ double t69838 = (n3_37387 - n0_37383); ({ const Value t69837 = now5_37395; put(row9_37385, Value(t69838), t69837); t69837; }); });
}
} }
Value last5_37386 = null;
{ double i_37401 = 2.0;
for (; ({ double t69840 = i_37401; (t69840 < (num(lengthOf(row9_37385, SITE(43135))) - 2.0)); }); (i_37401 = (i_37401 + 1.0))) {
{
Value now5_37402 = element(row9_37385, i_37401);
if (truthy(now5_37402)) {
{
(void)({ const double t69841 = ((!truthy(element(row9_37385, (i_37401 - 1.0))) || !truthy(element(row9_37385, (i_37401 + 1.0)))) ? 0.0 : ((!truthy(element(row9_37385, (i_37401 - 2.0))) || !truthy(element(row9_37385, (i_37401 + 2.0)))) ? 0.6 : 1.0)); set(now5_37402, NM(638), Value(t69841), SITE(43136)); t69841; });
(void)({ const Value t69842 = now5_37402; const Value t69844 = get(t69842, NM(145), SITE(43137)); const double t69845 = (num(t69844) * num(get(now5_37402, NM(638), SITE(43138)))); set(t69842, NM(145), Value(t69845), SITE(43139)); t69845; });
}
}
if (truthy(({ const Value t69846 = now5_37402; !truthy(t69846) ? t69846 : last5_37386; }))) {
{
Value A3_37403 = last5_37386; Value B14_37404 = now5_37402; Value ta_37405 = ({ Value t69847 = get(get(A3_37403, NM(60), SITE(43140)), NM(140), SITE(43141)); add(t69847, get(A3_37403, NM(145), SITE(43142))); }); Value tb_37406 = ({ Value t69848 = get(get(B14_37404, NM(60), SITE(43143)), NM(140), SITE(43144)); add(t69848, get(B14_37404, NM(145), SITE(43145))); }); double la_37407 = (0.22 * num(get(A3_37403, NM(638), SITE(43146)))); double lb_37408 = (0.22 * num(get(B14_37404, NM(638), SITE(43147)))); Value ya_37409 = ({ const Value t69849[] = {get(get(A3_37403, NM(60), SITE(43148)), NM(140), SITE(43149)), ta_37405, Value(0.58)}; call(G.mix3_265, undefined, t69849, uint32_t(3)); }); Value yb_37410 = ({ const Value t69850[] = {get(get(B14_37404, NM(60), SITE(43150)), NM(140), SITE(43151)), tb_37406, Value(0.58)}; call(G.mix3_265, undefined, t69850, uint32_t(3)); }); Value soil_37411 = ({ const Value t69851[] = {({ const Value t69852 = sc_37343; ({ const Value t69853[] = {G.EARTH2_4280, Value(0.5)}; invoke(t69852, NM(512), SITE(43152), t69853, uint32_t(2)); }); }), get(A3_37403, NM(1189), SITE(43153)), get(A3_37403, NM(110), SITE(43154))}; call(G.mid4_4282, undefined, t69851, uint32_t(3)); }); Value turf_37412 = ({ const Value t69854[] = {get(A3_37403, NM(1189), SITE(43155)), Value(0.82)}; call(G.mul2_4281, undefined, t69854, uint32_t(2)); });
(void)({ Value t69864 = ({ const Value t69855 = get(A3_37403, NM(60), SITE(43156)); ({ const Value t69856[] = {Value((num(get(get(A3_37403, NM(60), SITE(43157)), NM(140), SITE(43158))) - 0.25))}; invoke(t69855, NM(124), SITE(43159), t69856, uint32_t(1)); }); }); Value t69865 = ({ const Value t69857 = get(B14_37404, NM(60), SITE(43160)); ({ const Value t69858[] = {Value((num(get(get(B14_37404, NM(60), SITE(43161)), NM(140), SITE(43162))) - 0.25))}; invoke(t69857, NM(124), SITE(43163), t69858, uint32_t(1)); }); }); Value t69866 = ({ const Value t69859 = get(B14_37404, NM(60), SITE(43164)); ({ const Value t69860[] = {yb_37410}; invoke(t69859, NM(124), SITE(43165), t69860, uint32_t(1)); }); }); Value t69867 = ({ const Value t69861 = get(A3_37403, NM(60), SITE(43166)); ({ const Value t69862[] = {ya_37409}; invoke(t69861, NM(124), SITE(43167), t69862, uint32_t(1)); }); }); Value t69868 = ({ const Value t69863[] = {soil_37411, Value(0.8)}; call(G.mul2_4281, undefined, t69863, uint32_t(2)); }); Value t69869 = f4322(get(A3_37403, NM(481), SITE(43168)), Value(0.0)); Value t69870 = f4322(get(B14_37404, NM(481), SITE(43169)), Value(0.0)); Value t69871 = f4322(get(B14_37404, NM(481), SITE(43170)), Value(1.0)); f4325(t69864, t69865, t69866, t69867, t69868, t69869, t69870, t69871, f4322(get(A3_37403, NM(481), SITE(43171)), Value(1.0)), undefined, side8_37369, L5_37344); });
(void)({ Value t69880 = ({ const Value t69872 = get(A3_37403, NM(60), SITE(43172)); ({ const Value t69873[] = {ya_37409}; invoke(t69872, NM(124), SITE(43173), t69873, uint32_t(1)); }); }); Value t69881 = ({ const Value t69874 = get(B14_37404, NM(60), SITE(43174)); ({ const Value t69875[] = {yb_37410}; invoke(t69874, NM(124), SITE(43175), t69875, uint32_t(1)); }); }); Value t69882 = ({ const Value t69876 = get(B14_37404, NM(60), SITE(43176)); ({ const Value t69877[] = {add(tb_37406, Value(lb_37408))}; invoke(t69876, NM(124), SITE(43177), t69877, uint32_t(1)); }); }); Value t69883 = ({ const Value t69878 = get(A3_37403, NM(60), SITE(43178)); ({ const Value t69879[] = {add(ta_37405, Value(la_37407))}; invoke(t69878, NM(124), SITE(43179), t69879, uint32_t(1)); }); }); Value t69884 = f4322(get(A3_37403, NM(481), SITE(43180)), Value(1.0)); Value t69885 = f4322(get(B14_37404, NM(481), SITE(43181)), Value(1.0)); Value t69886 = f4322(get(B14_37404, NM(481), SITE(43182)), Value(2.0)); f4325(t69880, t69881, t69882, t69883, soil_37411, t69884, t69885, t69886, f4322(get(A3_37403, NM(481), SITE(43183)), Value(2.0)), turf_37412, side8_37369, L5_37344); });
(void)({ Value t69899 = ({ const Value t69887 = get(A3_37403, NM(60), SITE(43184)); ({ const Value t69888[] = {add(ta_37405, Value(la_37407))}; invoke(t69887, NM(124), SITE(43185), t69888, uint32_t(1)); }); }); Value t69900 = ({ const Value t69889 = get(B14_37404, NM(60), SITE(43186)); ({ const Value t69890[] = {add(tb_37406, Value(lb_37408))}; invoke(t69889, NM(124), SITE(43187), t69890, uint32_t(1)); }); }); Value t69901 = ({ const Value t69891 = get(B14_37404, NM(129), SITE(43188)); ({ const Value t69892[] = {Value(Jmax(num(tb_37406), num(add(get(get(B14_37404, NM(129), SITE(43189)), NM(140), SITE(43190)), Value(0.02)))))}; invoke(t69891, NM(124), SITE(43191), t69892, uint32_t(1)); }); }); Value t69902 = ({ const Value t69893 = get(A3_37403, NM(129), SITE(43192)); ({ const Value t69894[] = {Value(Jmax(num(ta_37405), num(add(get(get(A3_37403, NM(129), SITE(43193)), NM(140), SITE(43194)), Value(0.02)))))}; invoke(t69893, NM(124), SITE(43195), t69894, uint32_t(1)); }); }); Value t69903 = get(A3_37403, NM(186), SITE(43196)); Value t69904 = ({ Value t69895 = get(A3_37403, NM(481), SITE(43197)); f4322(t69895, get(A3_37403, NM(1084), SITE(43198))); }); Value t69905 = ({ Value t69896 = get(B14_37404, NM(481), SITE(43199)); f4322(t69896, get(B14_37404, NM(1084), SITE(43200))); }); Value t69906 = ({ Value t69897 = get(B14_37404, NM(481), SITE(43201)); f4322(t69897, get(B14_37404, NM(679), SITE(43202))); }); f4325(t69899, t69900, t69901, t69902, t69903, t69904, t69905, t69906, ({ Value t69898 = get(A3_37403, NM(481), SITE(43203)); f4322(t69898, get(A3_37403, NM(679), SITE(43204))); }), undefined, side8_37369, L5_37344); });
}
}
(void)(last5_37386 = now5_37402);
}
} }
}
} }
Value last4_37371 = null;
{ double n3_37413 = std::ceil(((S03_37346 / G.G12_4279) - 0.001));
for (; ({ double t69909 = ({ double t69908 = n3_37413; (t69908 * G.G12_4279); }); less(Value(t69909), add(add(Value(S03_37346), len3_37347), Value(0.01)), 2); }); (n3_37413 = (n3_37413 + 1.0))) {
{
double X_37414 = ({ double t69910 = n3_37413; (t69910 * G.G12_4279); });
Value now5_37415 = null;
if (truthy(({ const bool t69912 = f4320(Value(X_37414), w_37349); !t69912 ? Value(t69912) : ({ const Value t69911[] = {Value(X_37414), Value(6.0)}; call(free4_37348, undefined, t69911, uint32_t(2)); }); }))) {
{
Value a2_37416 = f4323(X_37414, Value(4.0), side8_37369, sc_37343, out10_37345, w_37349, keep4_37353); Value m3_37417 = f4323(X_37414, Value(4.8), side8_37369, sc_37343, out10_37345, w_37349, keep4_37353); Value b_37418 = f4323(X_37414, Value(5.7), side8_37369, sc_37343, out10_37345, w_37349, keep4_37353);
if (truthy(({ const Value t69921 = ({ const Value t69917 = ({ const Value t69915 = ({ const Value t69914 = ({ const Value t69913 = get(a2_37416, NM(575), SITE(43205)); !truthy(t69913) ? t69913 : get(b_37418, NM(575), SITE(43206)); }); !truthy(t69914) ? t69914 : get(b_37418, NM(514), SITE(43207)); }); !truthy(t69915) ? t69915 : Value(!truthy(get(get(b_37418, NM(514), SITE(43208)), NM(871), SITE(43209)))); }); !truthy(t69917) ? t69917 : Value((std::fabs(({ Value t69916 = get(a2_37416, NM(140), SITE(43210)); (num(t69916) - num(get(b_37418, NM(140), SITE(43211)))); })) < 1.2)); }); !truthy(t69921) ? t69921 : Value((std::fabs(({ Value t69920 = get(a2_37416, NM(140), SITE(43212)); (num(t69920) - num(({ const Value t69918 = w_37349; ({ const Value t69919[] = {Value(X_37414)}; invoke(t69918, NM(42), SITE(43213), t69919, uint32_t(1)); }); }))); })) < 1.3)); }))) {
(void)(now5_37415 = made(SHAPE(670), {Value(X_37414), a2_37416, m3_37417, b_37418, ({ const Value t69922[] = {get(({ const Value t69923 = sc_37343; ({ const Value t69924[] = {Value(X_37414), Value(48.0), get(a2_37416, NM(140), SITE(43214)), side8_37369}; invoke(t69923, NM(1792), SITE(43215), t69924, uint32_t(4)); }); }), NM(186), SITE(43216)), Value(0.7)}; call(G.mul2_4281, undefined, t69922, uint32_t(2)); }), Value((0.22 + (0.1 * num(({ const Value t69925[] = {sd_37352, Value(1899.0), Value(n3_37413), side8_37369}; call(G.hash_268, undefined, t69925, uint32_t(4)); })))))}));
}
}
}
if (truthy(({ const Value t69926 = now5_37415; !truthy(t69926) ? t69926 : last4_37371; }))) {
{
Value A3_37419 = last4_37371; Value B14_37420 = now5_37415; Value c2_37421 = get(A3_37419, NM(186), SITE(43217));
(void)({ Value t69939 = ({ const Value t69927 = get(A3_37419, NM(60), SITE(43218)); ({ const Value t69928[] = {Value((num(get(get(A3_37419, NM(60), SITE(43219)), NM(140), SITE(43220))) - 0.1))}; invoke(t69927, NM(124), SITE(43221), t69928, uint32_t(1)); }); }); Value t69940 = ({ const Value t69929 = get(B14_37420, NM(60), SITE(43222)); ({ const Value t69930[] = {Value((num(get(get(B14_37420, NM(60), SITE(43223)), NM(140), SITE(43224))) - 0.1))}; invoke(t69929, NM(124), SITE(43225), t69930, uint32_t(1)); }); }); Value t69941 = ({ const Value t69931 = get(B14_37420, NM(302), SITE(43226)); ({ const Value t69932[] = {({ Value t69933 = get(get(B14_37420, NM(302), SITE(43227)), NM(140), SITE(43228)); add(t69933, get(B14_37420, NM(174), SITE(43229))); })}; invoke(t69931, NM(124), SITE(43230), t69932, uint32_t(1)); }); }); Value t69942 = ({ const Value t69934 = get(A3_37419, NM(302), SITE(43231)); ({ const Value t69935[] = {({ Value t69936 = get(get(A3_37419, NM(302), SITE(43232)), NM(140), SITE(43233)); add(t69936, get(A3_37419, NM(174), SITE(43234))); })}; invoke(t69934, NM(124), SITE(43235), t69935, uint32_t(1)); }); }); Value t69943 = ({ const Value t69937[] = {c2_37421, Value(0.96)}; call(G.mul2_4281, undefined, t69937, uint32_t(2)); }); Value t69944 = f4322(get(A3_37419, NM(481), SITE(43236)), Value(0.0)); Value t69945 = f4322(get(B14_37420, NM(481), SITE(43237)), Value(0.0)); Value t69946 = f4322(get(B14_37420, NM(481), SITE(43238)), Value(1.0)); Value t69947 = f4322(get(A3_37419, NM(481), SITE(43239)), Value(1.0)); f4325(t69939, t69940, t69941, t69942, t69943, t69944, t69945, t69946, t69947, ({ const Value t69938[] = {c2_37421, Value(1.06)}; call(G.mul2_4281, undefined, t69938, uint32_t(2)); }), side8_37369, L5_37344); });
(void)({ Value t69960 = ({ const Value t69948 = get(A3_37419, NM(302), SITE(43240)); ({ const Value t69949[] = {({ Value t69950 = get(get(A3_37419, NM(302), SITE(43241)), NM(140), SITE(43242)); add(t69950, get(A3_37419, NM(174), SITE(43243))); })}; invoke(t69948, NM(124), SITE(43244), t69949, uint32_t(1)); }); }); Value t69961 = ({ const Value t69951 = get(B14_37420, NM(302), SITE(43245)); ({ const Value t69952[] = {({ Value t69953 = get(get(B14_37420, NM(302), SITE(43246)), NM(140), SITE(43247)); add(t69953, get(B14_37420, NM(174), SITE(43248))); })}; invoke(t69951, NM(124), SITE(43249), t69952, uint32_t(1)); }); }); Value t69962 = ({ const Value t69954 = get(B14_37420, NM(129), SITE(43250)); ({ const Value t69955[] = {Value((num(get(get(B14_37420, NM(129), SITE(43251)), NM(140), SITE(43252))) - 0.1))}; invoke(t69954, NM(124), SITE(43253), t69955, uint32_t(1)); }); }); Value t69963 = ({ const Value t69956 = get(A3_37419, NM(129), SITE(43254)); ({ const Value t69957[] = {Value((num(get(get(A3_37419, NM(129), SITE(43255)), NM(140), SITE(43256))) - 0.1))}; invoke(t69956, NM(124), SITE(43257), t69957, uint32_t(1)); }); }); Value t69964 = ({ const Value t69958[] = {c2_37421, Value(1.04)}; call(G.mul2_4281, undefined, t69958, uint32_t(2)); }); Value t69965 = f4322(get(A3_37419, NM(481), SITE(43258)), Value(1.0)); Value t69966 = f4322(get(B14_37420, NM(481), SITE(43259)), Value(1.0)); Value t69967 = f4322(get(B14_37420, NM(481), SITE(43260)), Value(2.0)); Value t69968 = f4322(get(A3_37419, NM(481), SITE(43261)), Value(2.0)); f4325(t69960, t69961, t69962, t69963, t69964, t69965, t69966, t69967, t69968, ({ const Value t69959[] = {c2_37421, Value(0.8)}; call(G.mul2_4281, undefined, t69959, uint32_t(2)); }), side8_37369, L5_37344); });
}
}
(void)(last4_37371 = now5_37415);
}
} }
}
}
return undefined;
}
// r4 130975
Value f4327(double e_37463, Value sd_37430, Box* n3_37433, Value side8_37432, Box* i_37440) { Globals& G = *now_; 
return ({ const Value t70072[] = {sd_37430, Value(({ double t70073 = ((1900.0 + (num(n3_37433->v) * 20.0)) + e_37463); (t70073 + (less(side8_37432, Value(0.0), 1) ? 10.0 : 0.0)); })), i_37440->v}; call(G.hash_268, undefined, t70072, uint32_t(3)); });
}
// face7 131346
Value f4346(Value d0_37579, Value d1_37580, Value c2_37581, double z_37582, Value S44_37542, double mid6_37550, Value p_37575, Value q2_37576, Value L5_37540, Value a2_37543, Value m3_37545, Value k_37577) { Globals& G = *now_; if (missing(z_37582)) z_37582 = 0.0; 
Value u_37584 = f4347(p_37575, S44_37542, z_37582, mid6_37550); Value w_37585 = f4347(q2_37576, S44_37542, z_37582, mid6_37550);
(void)({ const Value t70210 = L5_37540; ({ const Value t70211[] = {({ const Value t70212[] = {add(m3_37545, element(w_37585, 0.0)), element(w_37585, 1.0), add(({ const Value t70213 = S44_37542; ({ const Value t70214[] = {element(q2_37576, 1.0)}; invoke(t70213, NM(140), SITE(43424), t70214, uint32_t(1)); }); }), d0_37579)}; call(a2_37543, undefined, t70212, uint32_t(3)); }), ({ const Value t70215[] = {add(m3_37545, element(u_37584, 0.0)), element(u_37584, 1.0), add(({ const Value t70216 = S44_37542; ({ const Value t70217[] = {element(p_37575, 1.0)}; invoke(t70216, NM(140), SITE(43425), t70217, uint32_t(1)); }); }), d0_37579)}; call(a2_37543, undefined, t70215, uint32_t(3)); }), ({ const Value t70218[] = {add(m3_37545, element(u_37584, 0.0)), element(u_37584, 1.0), add(({ const Value t70219 = S44_37542; ({ const Value t70220[] = {element(p_37575, 1.0)}; invoke(t70219, NM(140), SITE(43426), t70220, uint32_t(1)); }); }), d1_37580)}; call(a2_37543, undefined, t70218, uint32_t(3)); }), ({ const Value t70221[] = {add(m3_37545, element(w_37585, 0.0)), element(w_37585, 1.0), add(({ const Value t70222 = S44_37542; ({ const Value t70223[] = {element(q2_37576, 1.0)}; invoke(t70222, NM(140), SITE(43427), t70223, uint32_t(1)); }); }), d1_37580)}; call(a2_37543, undefined, t70221, uint32_t(3)); }), ({ const Value t70224[] = {c2_37581, k_37577}; call(G.dim7_4295, undefined, t70224, uint32_t(2)); }), Value(3.0)}; invoke(t70210, NM(767), SITE(43428), t70211, uint32_t(6)); }); });
return undefined;
}
// function 135271
Value w4522(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_38984 = c.fn->held_()[0];   
return ({ const Value t72375[] = {element(get(m3_38984, NM(116), SITE(44386)), 0.0)}; call(G.seamOn_4425, undefined, t72375, uint32_t(1)); });
}
// verge5 135555
Value f4550(double s2_39268, Value i_39239, Value sc_39237, Value out10_39241) { Globals& G = *now_; 
double d_39269 = (s2_39268 - num(get(i_39239, NM(103), SITE(44626)))); Value a3_39270 = add(f4547(Value(s2_39268), sc_39237, out10_39241), Value(0.55)); double b_39271 = (({ Value t72798 = ({ const Value t72797[] = {Value(d_39269)}; call(G.slip_1428, undefined, t72797, uint32_t(1)); }); (num(t72798) * num(get(G.YARD_1743, NM(811), SITE(44627)))); }) - 1.75);
return listed({a3_39270, Value(Jmax(num(a3_39270), b_39271))});
}
// function 135826
Value w4569(const Call& c) { (void)c;     Value q2_39517 = c[0]; 
return Value(equal(Value(kindOf(element(q2_39517, 0.0))), TX(495)));
}
// function 137965
Value w4633(const Call& c) { (void)c;     Value a2_39812 = c[0]; Value b_39813 = c[1]; 
return Value((num(a2_39812) - num(b_39813)));
}
// function 138015
Value w4648(const Call& c) { (void)c;     Value v_39901 = c[0]; 
return Value((Jround((num(v_39901) * 20.0)) / 20.0));
}
// clusters 138513
Value f4727(Value f3_40338) { 
Value g_40339 = ({ const Value t74789 = get(f3_40338, NM(117), SITE(46357)); ({ const Value t74790[] = {Value(function(w4728, "", 1, {}, 2))}; invoke(t74789, NM(70), SITE(46358), t74790, uint32_t(1)); }); });
(void)({ const Value t74791 = g_40339; ({ const Value t74792[] = {Value(function(w4729, "", 2, {}, 2))}; invoke(t74791, NM(21), SITE(46359), t74792, uint32_t(1)); }); });
{ double r4_40344 = 0.0;
for (; (r4_40344 < 4.0); (r4_40344 = (r4_40344 + 1.0))) {
for (Walk t74794(g_40339); t74794.next();) { Value s2_40345 = t74794.now();
for (Walk t74795(g_40339); t74795.next();) { Value q2_40346 = t74795.now();
if (((({ Value t74796 = get(s2_40345, NM(1318), SITE(46360)); !equal(t74796, get(q2_40346, NM(1318), SITE(46361))); }) && (({ double t74799 = ({ Value t74797 = get(s2_40345, NM(322), SITE(46362)); Jmin(num(t74797), num(get(q2_40346, NM(322), SITE(46363)))); }); (t74799 - ({ Value t74798 = get(s2_40345, NM(321), SITE(46364)); Jmax(num(t74798), num(get(q2_40346, NM(321), SITE(46365)))); })); }) > (-0.6))) && (({ double t74804 = ({ Value t74802 = ({ Value t74800 = get(s2_40345, NM(129), SITE(46366)); add(t74800, get(s2_40345, NM(1084), SITE(46367))); }); Jmin(num(t74802), num(({ Value t74801 = get(q2_40346, NM(129), SITE(46368)); add(t74801, get(q2_40346, NM(1084), SITE(46369))); }))); }); (t74804 - ({ Value t74803 = get(s2_40345, NM(129), SITE(46370)); Jmax(num(t74803), num(get(q2_40346, NM(129), SITE(46371)))); })); }) > (-0.9)))) {
{
double n3_40347 = ({ Value t74805 = get(s2_40345, NM(1318), SITE(46372)); Jmin(num(t74805), num(get(q2_40346, NM(1318), SITE(46373)))); });
(void)({ const double t74807 = ({ const double t74806 = n3_40347; set(q2_40346, NM(1318), Value(t74806), SITE(46374)); t74806; }); set(s2_40345, NM(1318), Value(t74807), SITE(46375)); t74807; });
}
}
}
}
} }

for (Walk t74808(get(f3_40338, NM(117), SITE(46376))); t74808.next();) { Value s2_40350 = t74808.now();
(void)({ const Value t74809 = f4730(s2_40350); set(s2_40350, NM(1318), t74809, SITE(46377)); t74809; });
}
return undefined;
}
// body 138579
Value w4739(const Call& c) { (void)c;   const Value lots_40385 = c.fn->held_()[0]; const Value out10_40353 = c.fn->held_()[1]; const Value ex_40382 = c.fn->held_()[2]; const Value eb_40383 = c.fn->held_()[3]; const Value H7_40361 = c.fn->held_()[4]; const Value swim2_40356 = c.fn->held_()[5]; const Value sc_40351 = c.fn->held_()[6]; const Value X_40376 = c.fn->held_()[7]; const Value Z7_40377 = c.fn->held_()[8]; const Value i_40352 = c.fn->held_()[9]; const Value sg_40359 = c.fn->held_()[10]; const double cs2_40368 = num(c.fn->held_()[11]); const double sn_40369 = num(c.fn->held_()[12]);  Value s2_40422 = c[0]; 
Value e_40423 = ({ const Value t74922 = ({ const Value t74920 = lots_40385; ({ const Value t74921[] = {get(s2_40422, NM(1318), SITE(46468))}; invoke(t74920, NM(75), SITE(46469), t74921, uint32_t(1)); }); }); truthy(t74922) ? t74922 : listed({Value(0.0), Value(0.0), f4736(Value(0.0), Value(0.0), swim2_40356, sc_40351, out10_40353, X_40376, ex_40382, eb_40383, Z7_40377, i_40352, sg_40359, cs2_40368, sn_40369)}); }); double y02_40424 = ({ Value t74923 = element(e_40423, 2.0); (num(t74923) - num(get(out10_40353, NM(8), SITE(46470)))); });
return made(SHAPE(708), {Value(function(w4740, "at", 3, {Value(y02_40424), X_40376, ex_40382, eb_40383, Z7_40377}, 2)), ex_40382, eb_40383, get(H7_40361, NM(566), SITE(46471)), Value((truthy(({ const bool t74928 = !equal(swim2_40356, ({ 0.0; undefined; })); t74928 ? Value(t74928) : get(H7_40361, NM(732), SITE(46476)); })) ? 0.0 : (truthy(({ const Value t74927 = ({ const Value t74926 = get(s2_40422, NM(176), SITE(46473)); truthy(t74926) ? t74926 : Value(equal(get(s2_40422, NM(1870), SITE(46474)), TX(2612))); }); truthy(t74927) ? t74927 : Value(equal(get(s2_40422, NM(1870), SITE(46475)), TX(2301))); })) ? 0.0 : ({ double t74925 = (({ Value t74924 = element(e_40423, 2.0); (num(t74924) - num(element(e_40423, 0.0))); }) + 0.35); (t74925 + Jmax(0.0, num(get(s2_40422, NM(368), SITE(46472))))); }))))});
}
// carla 139437
Value w4799(const Call& c) { Globals& G = *now_; (void)c;     Value K2_40812 = c[0]; const Value t75581 = c[1]; needObject(t75581); Value X_40813 = get(t75581, NM(481), SITE(47022)); Value d_40814 = get(t75581, NM(473), SITE(47023)); 
(void)({ const Value t75582 = K2_40812; ({ const Value t75583[] = {X_40813, d_40814}; invoke(t75582, NM(81), SITE(47024), t75583, uint32_t(2)); }); });

(void)({ Value t75584 = listed({listed({Value((-0.03)), Value(0.86)}), listed({Value(0.12), Value(0.86)}), listed({Value(0.05), Value(0.05)}), listed({Value((-0.09)), Value(0.05)})}); f4800(t75584, get(G.C3_4597, NM(258), SITE(47025)), MISSING, K2_40812, X_40813, d_40814); });
(void)({ Value t75586 = listed({listed({Value(0.02), Value(0.88)}), listed({Value(0.15), Value(0.84)}), listed({Value(0.24), Value(0.46)}), listed({Value(0.13), Value(0.46)})}); f4800(t75586, ({ const Value t75585[] = {get(G.C3_4597, NM(258), SITE(47026)), Value(0.9)}; call(G.dim13_4596, undefined, t75585, uint32_t(2)); }), MISSING, K2_40812, X_40813, d_40814); });
(void)({ Value t75588 = listed({listed({Value(0.13), Value(0.47)}), listed({Value(0.24), Value(0.47)}), listed({Value(0.2), Value(0.05)}), listed({Value(0.1), Value(0.05)})}); f4800(t75588, ({ const Value t75587[] = {get(G.C3_4597, NM(258), SITE(47027)), Value(0.9)}; call(G.dim13_4596, undefined, t75587, uint32_t(2)); }), MISSING, K2_40812, X_40813, d_40814); });
(void)({ Value t75589 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.05), Value(0.09)}), listed({Value((-0.1)), Value(0.09)})}); f4800(t75589, get(G.C3_4597, NM(1898), SITE(47028)), MISSING, K2_40812, X_40813, d_40814); });
(void)({ Value t75590 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.22), Value(0.0)}), listed({Value(0.21), Value(0.09)}), listed({Value(0.09), Value(0.09)})}); f4800(t75590, get(G.C3_4597, NM(1898), SITE(47029)), MISSING, K2_40812, X_40813, d_40814); });
(void)({ Value t75591 = listed({listed({Value((-0.16)), Value(0.74)}), listed({Value(0.19), Value(0.74)}), listed({Value(0.17), Value(1.12)}), listed({Value(0.18), Value(1.4)}), listed({Value(0.05), Value(1.49)}), listed({Value((-0.08)), Value(1.46)}), listed({Value((-0.15)), Value(1.2)})}); f4800(t75591, get(G.C3_4597, NM(1232), SITE(47030)), 0.01, K2_40812, X_40813, d_40814); });
(void)({ Value t75592 = listed({listed({Value((-0.16)), Value(0.76)}), listed({Value((-0.1)), Value(0.76)}), listed({Value((-0.05)), Value(1.44)}), listed({Value((-0.09)), Value(1.45)}), listed({Value((-0.15)), Value(1.2)})}); f4800(t75592, get(G.C3_4597, NM(588), SITE(47031)), 0.015, K2_40812, X_40813, d_40814); });
(void)({ Value t75594 = listed({listed({Value(0.02), Value(1.4)}), listed({Value(0.17), Value(1.38)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.08), Value(1.14)})}); f4800(t75594, ({ const Value t75593[] = {get(G.C3_4597, NM(1232), SITE(47032)), Value(0.84)}; call(G.dim13_4596, undefined, t75593, uint32_t(2)); }), 0.02, K2_40812, X_40813, d_40814); });
(void)({ Value t75596 = listed({listed({Value(0.08), Value(1.16)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.02), Value(0.86)}), listed({Value((-0.05)), Value(0.95)})}); f4800(t75596, ({ const Value t75595[] = {get(G.C3_4597, NM(1232), SITE(47033)), Value(0.9)}; call(G.dim13_4596, undefined, t75595, uint32_t(2)); }), 0.025, K2_40812, X_40813, d_40814); });
(void)({ const Value t75597 = K2_40812; ({ const Value t75598[] = {add(X_40813, Value(0.11)), Value(1.27), Value(0.045), Value((num(d_40814) - 0.035)), get(G.C3_4597, NM(909), SITE(47034))}; invoke(t75597, NM(349), SITE(47035), t75598, uint32_t(5)); }); });
(void)({ Value t75600 = listed({listed({Value((-0.05)), Value(1.44)}), listed({Value(0.07), Value(1.44)}), listed({Value(0.06), Value(1.55)}), listed({Value((-0.04)), Value(1.55)})}); f4800(t75600, ({ const Value t75599[] = {get(G.C3_4597, NM(284), SITE(47036)), Value(0.85)}; call(G.dim13_4596, undefined, t75599, uint32_t(2)); }), 0.01, K2_40812, X_40813, d_40814); });
(void)({ const Value t75601 = K2_40812; ({ const Value t75602[] = {add(X_40813, Value(0.06)), Value(1.65), Value(0.125), Value((num(d_40814) - 0.012)), get(G.C3_4597, NM(283), SITE(47037))}; invoke(t75601, NM(349), SITE(47038), t75602, uint32_t(5)); }); });
(void)({ const Value t75603 = K2_40812; ({ const Value t75604[] = {Value((num(X_40813) - 0.01)), Value(1.63), Value(0.105), Value((num(d_40814) - 0.02)), get(G.C3_4597, NM(284), SITE(47039))}; invoke(t75603, NM(349), SITE(47040), t75604, uint32_t(5)); }); });
(void)({ Value t75605 = listed({listed({Value((-0.12)), Value(1.68)}), listed({Value((-0.09)), Value(1.72)}), listed({Value(0.1), Value(1.76)}), listed({Value(0.12), Value(1.64)}), listed({Value(0.0), Value(1.67)})}); f4800(t75605, get(G.C3_4597, NM(283), SITE(47041)), 0.03, K2_40812, X_40813, d_40814); });
(void)({ Value t75607 = listed({listed({Value(0.15), Value(1.7)}), listed({Value(0.19), Value(1.62)}), listed({Value(0.29), Value(1.42)}), listed({Value(0.22), Value(1.44)}), listed({Value(0.13), Value(1.6)})}); f4800(t75607, ({ const Value t75606[] = {get(G.C3_4597, NM(283), SITE(47042)), Value(0.9)}; call(G.dim13_4596, undefined, t75606, uint32_t(2)); }), 0.008, K2_40812, X_40813, d_40814); });
return undefined;
}
// function 139442
Value w4801(const Call& c) { (void)c;   const Value X_40813 = c.fn->held_()[0]; const Value d_40814 = c.fn->held_()[1]; const double e_40818 = num(c.fn->held_()[2]);  const Value t75615 = listOf(c[0]); Value a2_40821 = element(t75615, 0.0); Value y_40822 = element(t75615, 1.0); 
return listed({add(X_40813, a2_40821), y_40822, Value((num(d_40814) - e_40818))});
}
// function 139555
Value w4813(const Call& c) { (void)c;   const Value c2_40862 = c.fn->held_()[0]; const Value V5_40863 = c.fn->held_()[1]; const Value q2_40876 = c.fn->held_()[2];  Value v_40893 = c[0]; Value i_40894 = c[1]; 
return ({ const Value t75769 = c2_40862; const Value t75770 = element(t75769, (truthy(i_40894) ? TX(257) : TX(258))); ({ const Value t75771[] = {({ Value t75772 = element(v_40893, 0.0); f4812(t75772, element(v_40893, 2.0), V5_40863, q2_40876); }), Value(({ Value t75773 = element(v_40893, 1.0); f4811(t75773, element(v_40893, 2.0), V5_40863); }))}; call(t75770, t75769, t75771, uint32_t(2)); }); });
}
// O2 140824
double f4958(Value p_41859) { 
return ((-num(get(p_41859, NM(768), SITE(48186)))) - 3.2);
}
// q2 140959
Value f4992(Value p_42058, Value z_42059, Value at19_41988, Value sc_41985) { 
return ({ const Value t77713[] = {p_42058, Value((30.0 - num(z_42059))), f4990(p_42058, sc_41985)}; call(at19_41988, undefined, t77713, uint32_t(3)); });
}
// draw 144384
Value w5060(const Call& c) { (void)c;   const double tail4_42457 = num(c.fn->held_()[0]); const Value all6_42458 = c.fn->held_()[1];  Value c2_42460 = c[0]; Value k_42461 = c[1]; 
(void)({ const Value t78183 = c2_42460; invoke(t78183, NM(35), SITE(48618), nullptr, uint32_t(0)); });
(void)({ const Value t78184 = c2_42460; ({ const Value t78185[] = {Value((((-tail4_42457) * 100.0) * num(k_42461))), Value(0.0)}; invoke(t78184, NM(187), SITE(48619), t78185, uint32_t(2)); }); });
(void)({ const Value t78186 = all6_42458; ({ const Value t78187[] = {c2_42460, k_42461}; invoke(t78186, NM(451), SITE(48620), t78187, uint32_t(2)); }); });
(void)({ const Value t78188 = c2_42460; invoke(t78188, NM(40), SITE(48621), nullptr, uint32_t(0)); });
return undefined;
}
// function 144463
Value w5083(const Call& c) { (void)c;     Value p_42540 = c[0]; 
return listed({Value((-num(element(p_42540, 0.0)))), element(p_42540, 1.0)});
}
// function 145612
Value w5277(const Call& c) { (void)c;   const double top3_43655 = num(c.fn->held_()[0]);  Value v_43656 = c[0]; 
return Value(Jround(num(add(v_43656, Value((Jmax(0.0, top3_43655) * 9.0))))));
}
// function 163086
Value w5473(const Call& c) { (void)c;   const Value x_45202 = c.fn->held_()[0];  Value l2_45218 = c[0]; 
return get(({ const Value t83214 = x_45202; ({ const Value t83215[] = {l2_45218}; invoke(t83214, NM(28), SITE(51837), t83215, uint32_t(1)); }); }), NM(29), SITE(51838));
}
// door5 172104
Value f5576(Value s2_45828, Value c2_45829, Box* cap5_45690, Box* stamp3_45672, Box* die2_45678) { Globals& G = *now_; 
if (truthy(({ const Value t84364 = get(c2_45829, NM(2182), SITE(52960)); truthy(t84364) ? t84364 : Value((less(get(c2_45829, NM(532), SITE(52961)), Value((-10.0)), 1) && !truthy(({ const Value t84362 = ({ Arr* t84357 = array(2); spread(t84357, ({ const Value t84358 = global(NM(50), SITE(52962)); ({ const Value t84359[] = {G.KITS_130}; invoke(t84358, NM(1419), SITE(52963), t84359, uint32_t(1)); }); })); spread(t84357, ({ const Value t84360 = global(NM(50), SITE(52964)); ({ const Value t84361[] = {G.DOOMED_131}; invoke(t84360, NM(1419), SITE(52965), t84361, uint32_t(1)); }); })); Value{t84357}; }); ({ const Value t84363[] = {Value(function(w5577, "", 1, {c2_45829}, 2))}; invoke(t84362, NM(73), SITE(52966), t84363, uint32_t(1)); }); })))); }))) {
return Value(array());
}
Value k_45830 = ({ const Value t84365[] = {get(c2_45829, NM(532), SITE(52967))}; call(G.kitOf_132, undefined, t84365, uint32_t(1)); }); Value off3_45831 = (!truthy(f5602(s2_45828, c2_45829, stamp3_45672)) ? TX(3086) : TX(2));
if (truthy(k_45830)) {
return listed({made(SHAPE(847), {TX(2), listed({made(SHAPE(848), {TX(3087), listed({TX(1567), Value(toStr(get(c2_45829, NM(80), SITE(52968))))}), glue({({ const Value t84366[] = {get(element(G.KITS_130, k_45830), NM(1313), SITE(52969))}; call(cap5_45690->v, undefined, t84366, uint32_t(1)); }), TX(3088)}), off3_45831})})})});
}
Value l_45832 = ({ const Value t84369 = ({ const Value t84367 = global(NM(50), SITE(52970)); ({ const Value t84368[] = {G.KITS_130}; invoke(t84367, NM(112), SITE(52971), t84368, uint32_t(1)); }); }); ({ const Value t84370[] = {Value(function(w5578, "", 1, {c2_45829, s2_45828}, 2))}; invoke(t84369, NM(70), SITE(52972), t84370, uint32_t(1)); }); }); Value d_45833 = f5613(s2_45828, c2_45829, die2_45678); Value more8_45834 = ({ const Value t84373 = ({ const Value t84371 = global(NM(50), SITE(52973)); ({ const Value t84372[] = {G.KITS_130}; invoke(t84371, NM(112), SITE(52974), t84372, uint32_t(1)); }); }); ({ const Value t84374[] = {Value(function(w5579, "", 1, {c2_45829, s2_45828}, 2))}; invoke(t84373, NM(73), SITE(52975), t84374, uint32_t(1)); }); });
if (((!truthy(lengthOf(l_45832, SITE(52976))) && !truthy(d_45833)) && !truthy(more8_45834))) {
return Value(array());
}
return listed({made(SHAPE(847), {TX(2), listed({made(SHAPE(848), {TX(3087), listed({TX(1567), Value(toStr(get(c2_45829, NM(80), SITE(52977))))}), ({ const Value t84380 = ({ const Value t84378 = ({ Arr* t84375 = array(2); spread(t84375, ({ const Value t84376 = l_45832; ({ const Value t84377[] = {Value(function(w5580, "", 1, {}, 2))}; invoke(t84376, NM(16), SITE(52978), t84377, uint32_t(1)); }); })); spread(t84375, (truthy(d_45833) ? listed({get(element(G.DOOMED_131, d_45833), NM(91), SITE(52979))}) : Value(array()))); Value{t84375}; }); ({ const Value t84379[] = {TX(3039)}; invoke(t84378, NM(17), SITE(52980), t84379, uint32_t(1)); }); }); truthy(t84380) ? t84380 : TX(3089); }), off3_45831})})})});
}
Value w5576(const Call& c) { (void)c; Box* cap5_45690 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_45672 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* die2_45678 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f5576(c[0], c[1], cap5_45690, stamp3_45672, die2_45678)); }
// function 171825
Value w5629(const Call& c) { (void)c;   const Value mine7_45970 = c.fn->held_()[0]; Box* FAULTS2_45662 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_45972 = c[0]; 
return Value(!truthy(f5628(x_45972, FAULTS2_45662)));
}
// run9 173125
Value w5699(const Call& c) { (void)c;     Value v_46182 = c[0]; Value a2_46183 = restArgs(c, 1); 
return (equal(Value(kindOf(v_46182)), TX(505)) ? ({ Arr* t85264 = array(1); spread(t85264, a2_46183); const Value t85264r = call(v_46182, undefined, t85264->a, uint32_t(t85264->n)); keep(t85264); t85264r; }) : v_46182);
}
// function 173410
Value w5737(const Call& c) { (void)c;   const Value land3_46304 = c.fn->held_()[0];  Value c2_46312 = c[0]; 
return Value(equal(get(c2_46312, NM(104), SITE(54040)), land3_46304));
}
// decide 174008
Value w5783(const Call& c) { (void)c;     Value me_46492 = c[0]; Value you_46493 = c[1]; Value t86058 = c[2]; if (t86058.undef()) t86058 = Value(object()); const Value t86059 = t86058; needObject(t86059); Value t86060 = get(t86059, NM(2305), SITE(54599)); if (t86060.undef()) t86060 = Value(false); Value bracket_46494 = t86060; Value t86061 = get(t86059, NM(1143), SITE(54600)); if (t86061.undef()) t86061 = Value(0.0); Value lead_46495 = t86061; Value t86062 = get(t86059, NM(211), SITE(54601)); if (t86062.undef()) t86062 = Value(false); Value soft9_46496 = t86062; 
double w_46497 = (truthy(bracket_46494) ? ({ Value t86063 = get(me_46492, NM(2306), SITE(54602)); Jmax(num(t86063), num(get(you_46493, NM(2306), SITE(54603)))); }) : 0.0); double wa_46498 = (truthy(bracket_46494) ? (w_46497 - num(get(me_46492, NM(2306), SITE(54604)))) : Jmax(0.0, (-num(lead_46495)))); double wb_46499 = (truthy(bracket_46494) ? (w_46497 - num(get(you_46493, NM(2306), SITE(54605)))) : Jmax(0.0, num(lead_46495)));
if ((less(get(me_46492, NM(1600), SITE(54606)), Value(0.0), 0) || less(get(you_46493, NM(1600), SITE(54607)), Value(0.0), 0))) {
{
if ((less(get(me_46492, NM(1600), SITE(54608)), Value(0.0), 0) && less(get(you_46493, NM(1600), SITE(54609)), Value(0.0), 0))) {
return (({ Value t86066 = get(me_46492, NM(1600), SITE(54614)); less(t86066, get(you_46493, NM(1600), SITE(54615)), 1); }) ? f5785(true, TX(3367), ({ Value t86064 = get(me_46492, NM(1600), SITE(54610)); (num(t86064) - num(get(you_46493, NM(1600), SITE(54611)))); })) : f5785(false, TX(3367), ({ Value t86065 = get(me_46492, NM(1600), SITE(54612)); (num(t86065) - num(get(you_46493, NM(1600), SITE(54613)))); })));
}
return ({ bool t86068 = less(get(you_46493, NM(1600), SITE(54616)), Value(0.0), 0); f5785(t86068, TX(59), ({ Value t86067 = get(me_46492, NM(1600), SITE(54617)); Jmin(num(t86067), num(get(you_46493, NM(1600), SITE(54618)))); })); });
}
}
if (truthy(({ const Value t86069 = f5784(me_46492); truthy(t86069) ? t86069 : f5784(you_46493); }))) {
return f5785(!truthy(f5784(me_46492)), TX(3234), MISSING);
}
double gap3_46502 = ({ Value t86072 = ({ Value t86070 = add(Value(wb_46499), get(you_46493, NM(1600), SITE(54619))); add(t86070, get(you_46493, NM(2105), SITE(54620))); }); (num(t86072) - num(({ Value t86071 = add(Value(wa_46498), get(me_46492, NM(1600), SITE(54621))); add(t86071, get(me_46492, NM(2105), SITE(54622))); }))); });
if (truthy(({ const Value t86073 = bracket_46494; !truthy(t86073) ? t86073 : Value(!truthy(soft9_46496)); }))) {
{
double ba_46507 = ({ Value t86074 = get(me_46492, NM(2306), SITE(54623)); (num(t86074) - num(get(me_46492, NM(2105), SITE(54624)))); }); double bb_46508 = ({ Value t86075 = get(you_46493, NM(2306), SITE(54625)); (num(t86075) - num(get(you_46493, NM(2105), SITE(54626)))); });
if (((ba_46507 > 0.000001) && (bb_46508 > 0.000001))) {
return f5785((ba_46507 < bb_46508), TX(3368), (ba_46507 - bb_46508));
}
if ((ba_46507 > 0.000001)) {
return f5785(false, TX(3369), ba_46507);
}
if ((bb_46508 > 0.000001)) {
return f5785(true, TX(3369), bb_46508);
}
}
}
return f5785((gap3_46502 > 0.0), TX(969), gap3_46502);
}
// age 174108
Value f5795(Value s2_46545, Value car3_46546, Value k_46547) { Globals& G = *now_; 
if (truthy(({ const Value t86176 = get(car3_46546, NM(2182), SITE(54674)); truthy(t86176) ? t86176 : Value(!truthy(({ Value t86175 = G.CARS6_5767; element(t86175, get(car3_46546, NM(532), SITE(54675))); }))); }))) {
return undefined;
}
for (Walk t86177(get(car3_46546, NM(2147), SITE(54676))); t86177.next();) { Value x_46548 = t86177.now();
if (!looseEqual(get(x_46548, NM(127), SITE(54677)), null)) {
(void)({ const double t86180 = Jmin(1.0, num(({ const Value t86178[] = {({ Value t86179 = get(x_46548, NM(127), SITE(54678)); add(t86179, Value((0.035 * num(k_46547)))); })}; call(G.r3_5754, undefined, t86178, uint32_t(1)); }))); set(x_46548, NM(127), Value(t86180), SITE(54679)); t86180; });
}
}
if (truthy(({ const bool t86182 = less(lengthOf(get(car3_46546, NM(2147), SITE(54680)), SITE(54681)), Value(3.0), 0); !t86182 ? Value(t86182) : ({ const Value t86181[] = {s2_46545, Value((0.035 * num(k_46547)))}; call(G.hit_5763, undefined, t86181, uint32_t(2)); }); }))) {
{
Value f3_46549 = ({ const Value t86183[] = {s2_46545, ({ const Value t86185 = ({ const Value t86184[] = {get(car3_46546, NM(532), SITE(54682))}; call(G.canHave_5794, undefined, t86184, uint32_t(1)); }); ({ const Value t86186[] = {Value(function(w5796, "", 1, {car3_46546}, 2))}; invoke(t86185, NM(70), SITE(54683), t86186, uint32_t(1)); }); })}; call(G.pick4_5761, undefined, t86183, uint32_t(2)); });
if (truthy(f3_46549)) {
(void)({ const Value t86187 = get(car3_46546, NM(2147), SITE(54684)); ({ const Value t86188[] = {made(SHAPE(920), {f3_46549, Value(false), Value(0.1)})}; invoke(t86187, NM(2), SITE(54685), t86188, uint32_t(1)); }); });
}
}
}
return undefined;
}
Value w5795(const Call& c) { (void)c;  return Value(f5795(c[0], c[1], c[2])); }
// function 175696
Value w5892(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_46846 = c.fn->held_()[0]; const Value s2_46841 = c.fn->held_()[1];  Value id_46870 = c[0]; 
return ({ const Value t87414 = ({ const Value t87410 = get(q2_46846, NM(1516), SITE(55795)); ({ const Value t87411[] = {get(element(G.RIVALS_5820, id_46870), NM(532), SITE(55796))}; invoke(t87410, NM(443), SITE(55797), t87411, uint32_t(1)); }); }); !truthy(t87414) ? t87414 : Value(({ Value t87413 = get(element(get(s2_46841, NM(2181), SITE(55798)), id_46870), NM(143), SITE(55799)); less(t87413, ({ const Value t87412[] = {s2_46841}; call(G.stamp2_5870, undefined, t87412, uint32_t(1)); }), 2); })); });
}
// nextRun 175822
Value f5916(Value s2_46942) { Globals& G = *now_; 
Value e_46943 = get(s2_46942, NM(2255), SITE(56041));
if ((!truthy(e_46943) || !equal(get(e_46943, NM(1913), SITE(56042)), TX(969)))) {
return null;
}
Value car3_46944 = ({ const Value t87626[] = {s2_46942}; call(G.carOf2_5967, undefined, t87626, uint32_t(1)); }); Value race2_46945 = ({ const bool t87627 = equal(get(e_46943, NM(1230), SITE(56043)), TX(3356)); !t87627 ? Value(t87627) : get(e_46943, NM(2347), SITE(56044)); }); Value t_46946 = (truthy(race2_46945) ? get(e_46943, NM(2211), SITE(56045)) : null); double w_46947 = (truthy(({ const Value t87629 = race2_46945; !truthy(t87629) ? t87629 : get(e_46943, NM(2305), SITE(56048)); })) ? ({ Value t87628 = get(e_46943, NM(2306), SITE(56046)); Jmax(num(t87628), num(get(t_46946, NM(2306), SITE(56047)))); }) : 0.0);
return ({ Obj* t87630 = object(23); t87630->put(NM(83), get(e_46943, NM(83), SITE(56049))); t87630->put(NM(502), ({ const Value t87631[] = {s2_46942}; call(G.dayOf3_6001, undefined, t87631, uint32_t(1)); })); t87630->put(NM(1145), made(SHAPE(960), {({ const Value t87632 = get(e_46943, NM(1580), SITE(56050)); truthy(t87632) ? t87632 : TX(2); }), ({ const Value t87633 = get(e_46943, NM(1903), SITE(56051)); truthy(t87633) ? t87633 : (truthy(get(e_46943, NM(1580), SITE(56055))) ? null : (equal(get(e_46943, NM(83), SITE(56054)), TX(3552)) ? TX(3654) : (equal(get(e_46943, NM(83), SITE(56053)), TX(3581)) ? (equal(get(e_46943, NM(221), SITE(56052)), TX(3606)) ? TX(2217) : TX(3654)) : TX(3336)))); })})); copyInto(t87630, (truthy(({ const Value t87634[] = {s2_46942, e_46943, get(e_46943, NM(1458), SITE(56056))}; call(G.flat10_5861, undefined, t87634, uint32_t(3)); })) ? made(SHAPE(718), {Value(400.0)}) : Value(object()))); t87630->put(NM(425), (((!truthy(get(e_46943, NM(1580), SITE(56059))) && !truthy(get(e_46943, NM(1903), SITE(56060)))) && !truthy(({ const Value t87638 = listed({TX(3552), TX(3581)}); ({ const Value t87639[] = {get(e_46943, NM(83), SITE(56061))}; invoke(t87638, NM(443), SITE(56062), t87639, uint32_t(1)); }); }))) ? ({ const Value t87635 = G.TALE_6025; ({ const Value t87636[] = {s2_46942, made(SHAPE(961), {({ const Value t87637[] = {s2_46942}; call(G.dayOf3_6001, undefined, t87637, uint32_t(1)); }), (truthy(race2_46945) ? get(e_46943, NM(2347), SITE(56057)) : TX(2))})}; invoke(t87635, NM(2219), SITE(56058), t87636, uint32_t(2)); }); }) : TX(2))); t87630->put(NM(544), ({ Obj* t87640 = object(5); copyInto(t87640, ({ const Value t87641[] = {e_46943}; call(G.skyAt_5962, undefined, t87641, uint32_t(1)); })); t87640->put(NM(502), ({ const Value t87642[] = {get(s2_46942, NM(2136), SITE(56063)), ({ const Value t87645 = ({ Value t87644 = made(SHAPE(962), {Value(4.0), Value(5.0), Value(6.0)}); element(t87644, ({ const Value t87643[] = {s2_46942}; call(G.dayOf3_6001, undefined, t87643, uint32_t(1)); })); }); truthy(t87645) ? t87645 : Value(0.0); })}; call(G.yearDay_5698, undefined, t87642, uint32_t(2)); })); t87640->put(NM(516), ({ const Value t87646[] = {s2_46942}; call(G.landSeed_5963, undefined, t87646, uint32_t(1)); })); t87640->put(NM(1134), Value(std::floor((num(({ const Value t87647[] = {({ const Value t87648 = get(s2_46942, NM(516), SITE(56064)); truthy(t87648) ? t87648 : Value(1.0); }), ({ const Value t87649[] = {s2_46942}; call(G.stamp2_5870, undefined, t87649, uint32_t(1)); }), lengthOf(get(e_46943, NM(221), SITE(56065)), SITE(56066)), Value(5.0)}; call(G.hash_268, undefined, t87647, uint32_t(4)); })) * 1000000.0)))); t87640->put(NM(81), Value(1.0)); Value{t87640}; })); t87630->put(NM(2369), Value(!!truthy(get(e_46943, NM(729), SITE(56067))))); t87630->put(NM(2276), Value(({ Value t87653 = ({ const Value t87650[] = {get(car3_46944, NM(532), SITE(56068)), get(e_46943, NM(1458), SITE(56069)), ({ const Value t87651[] = {e_46943}; call(G.groundOf_5857, undefined, t87651, uint32_t(1)); })}; call(G.over22_5856, undefined, t87650, uint32_t(3)); }); (num(t87653) * num(({ const Value t87652[] = {s2_46942, e_46943, get(car3_46944, NM(532), SITE(56070)), get(e_46943, NM(1458), SITE(56071))}; call(G.flatK_5862, undefined, t87652, uint32_t(4)); }))); }))); t87630->put(NM(1230), get(e_46943, NM(1230), SITE(56072))); t87630->put(NM(1458), get(e_46943, NM(1458), SITE(56073))); t87630->put(NM(500), (truthy(get(e_46943, NM(1895), SITE(56074))) ? TX(3655) : TX(1108))); t87630->put(NM(1146), f5907(s2_46942, car3_46944)); t87630->put(NM(2306), (truthy(({ const Value t87654 = get(e_46943, NM(2305), SITE(56076)); !truthy(t87654) ? t87654 : race2_46945; })) ? get(e_46943, NM(2306), SITE(56075)) : null)); t87630->put(NM(677), get(s2_46942, NM(677), SITE(56077))); t87630->put(NM(177), Value(!truthy(lengthOf(get(e_46943, NM(2104), SITE(56078)), SITE(56079))))); t87630->put(NM(2370), Value((truthy(get(e_46943, NM(1445), SITE(56081))) ? (truthy(get(e_46943, NM(2355), SITE(56080))) ? 30.0 : 12.0) : 45.0))); t87630->put(NM(2371), Value(!truthy(get(e_46943, NM(2349), SITE(56082))))); t87630->put(NM(467), f5911(s2_46942)); t87630->put(NM(2305), get(e_46943, NM(2305), SITE(56083))); t87630->put(NM(211), Value(!!truthy(get(e_46943, NM(211), SITE(56084))))); t87630->put(NM(1143), get(e_46943, NM(1143), SITE(56085))); t87630->put(NM(859), (truthy(race2_46945) ? made(SHAPE(963), {({ const Value t87655[] = {Value((truthy(get(e_46943, NM(2305), SITE(56088))) ? (w_46947 - num(get(e_46943, NM(2306), SITE(56086)))) : Jmax(0.0, (-num(get(e_46943, NM(1143), SITE(56087)))))))}; call(G.r2_5753, undefined, t87655, uint32_t(1)); }), ({ const Value t87656[] = {Value((truthy(get(e_46943, NM(2305), SITE(56091))) ? (w_46947 - num(get(t_46946, NM(2306), SITE(56089)))) : Jmax(0.0, num(get(e_46943, NM(1143), SITE(56090))))))}; call(G.r2_5753, undefined, t87656, uint32_t(1)); })}) : made(SHAPE(963), {Value(0.0), Value(0.0)}))); t87630->put(NM(2211), (truthy(race2_46945) ? made(SHAPE(964), {get(e_46943, NM(2347), SITE(56092)), (truthy(get(e_46943, NM(2035), SITE(56095))) ? ({ const Value t87657[] = {get(e_46943, NM(2035), SITE(56093))}; call(G.carName_5773, undefined, t87657, uint32_t(1)); }) : ({ const Value t87658[] = {s2_46942, get(e_46943, NM(2347), SITE(56094))}; call(G.nameOf2_5876, undefined, t87658, uint32_t(2)); })), get(t_46946, NM(532), SITE(56096)), get(t_46946, NM(1600), SITE(56097)), get(t_46946, NM(2105), SITE(56098)), get(t_46946, NM(2306), SITE(56099)), (truthy(get(t_46946, NM(2105), SITE(56108))) ? ({ const Value t87659[] = {Value(({ double t87667 = ({ double t87665 = ({ Value t87662 = get(t_46946, NM(2105), SITE(56100)); (num(t87662) / num(({ Value t87661 = get(({ Value t87660 = G.T5_5772; element(t87660, get(t_46946, NM(532), SITE(56101))); }), NM(2022), SITE(56102)); element(t87661, get(e_46943, NM(1458), SITE(56103))); }))); }); (t87665 / num(({ const Value t87663[] = {get(t_46946, NM(532), SITE(56104)), get(e_46943, NM(1458), SITE(56105)), ({ const Value t87664[] = {e_46943}; call(G.groundOf_5857, undefined, t87664, uint32_t(1)); })}; call(G.over22_5856, undefined, t87663, uint32_t(3)); }))); }); (t87667 / num(({ const Value t87666[] = {s2_46942, e_46943, get(t_46946, NM(532), SITE(56106)), get(e_46943, NM(1458), SITE(56107))}; call(G.flatK_5862, undefined, t87666, uint32_t(4)); }))); }))}; call(G.r3_5754, undefined, t87659, uint32_t(1)); }) : Value(1.0))}) : null)); Value{t87630}; });
}
// function 176553
Value w5986(const Call& c) { (void)c;     Value r4_47205 = c[0]; 
return Value(!truthy(get(r4_47205, NM(442), SITE(57410))));
}
// hint 176583
Value w6003(const Call& c) { Globals& G = *now_; (void)c;     Value s2_47227 = c[0]; Value screen5_47228 = c[1]; Value arg_47229 = c[2]; 
if ((!equal(screen5_47228, TX(3933)) && (less(get(get(s2_47227, NM(2104), SITE(57445)), NM(1177), SITE(57446)), Value(2.0), 1) || less(get(s2_47227, NM(652), SITE(57447)), Value(1.0), 1)))) {
return TX(2);
}
Value e_47230 = get(s2_47227, NM(2255), SITE(57448));
if (truthy(e_47230)) {
return (equal(get(e_47230, NM(1913), SITE(57459)), TX(969)) ? (truthy(get(e_47230, NM(1895), SITE(57449))) ? TX(3979) : TX(3980)) : ((!equal(get(e_47230, NM(1913), SITE(57457)), TX(3638)) || !truthy(get(e_47230, NM(2305), SITE(57458)))) ? TX(2) : ((less(get(e_47230, NM(2340), SITE(57454)), Value(0.0), 1) && !truthy(lengthOf(({ const Value t88994[] = {({ const Value t88996 = ({ const Value t88995[] = {s2_47227}; call(G.carOf2_5967, undefined, t88995, uint32_t(1)); }); truthy(t88996) ? t88996 : made(SHAPE(985), {Value(array())}); }), get(e_47230, NM(1458), SITE(57455)), ({ const Value t88997[] = {e_47230}; call(G.groundOf_5857, undefined, t88997, uint32_t(1)); })}; call(G.lastRuns_5863, undefined, t88994, uint32_t(3)); }), SITE(57456)))) ? (truthy(get(e_47230, NM(211), SITE(57451))) ? TX(3981) : glue({TX(3982), ({ const Value t88992[] = {get(e_47230, NM(532), SITE(57450))}; call(G.marked_5783, undefined, t88992, uint32_t(1)); }), TX(2884)})) : (truthy(get(e_47230, NM(211), SITE(57453))) ? TX(2) : glue({TX(3983), ({ const Value t88993[] = {get(e_47230, NM(532), SITE(57452))}; call(G.marked_5783, undefined, t88993, uint32_t(1)); }), TX(3984)})))));
}
if (equal(screen5_47228, TX(3167))) {
return (truthy(({ const Value t89002 = get(s2_47227, NM(2285), SITE(57470)); truthy(t89002) ? t89002 : get(s2_47227, NM(2222), SITE(57471)); })) ? TX(2) : ((!truthy(lengthOf(get(s2_47227, NM(1516), SITE(57467)), SITE(57468))) && !truthy(get(s2_47227, NM(2103), SITE(57469)))) ? TX(3985) : (truthy(({ const Value t89001 = ({ const Value t89000 = get(get(s2_47227, NM(2104), SITE(57460)), NM(1177), SITE(57461)); truthy(t89000) ? t89000 : Value((!truthy(get(s2_47227, NM(2103), SITE(57462))) && !truthy(({ const Value t88998 = get(s2_47227, NM(1516), SITE(57463)); ({ const Value t88999[] = {Value(function(w6004, "", 1, {s2_47227}, 2))}; invoke(t88998, NM(73), SITE(57464), t88999, uint32_t(1)); }); })))); }); truthy(t89001) ? t89001 : Value(!truthy(get(element(get(f5970(s2_47227), NM(2400), SITE(57465)), 1.0), NM(2086), SITE(57466)))); })) ? TX(2) : f6000(s2_47227))));
}
if (equal(screen5_47228, TX(3946))) {
return (truthy(lengthOf(get(s2_47227, NM(1516), SITE(57472)), SITE(57473))) ? TX(2) : TX(3986));
}
if (equal(screen5_47228, TX(3933))) {
{
Value q2_47232 = f5871(s2_47227, arg_47229); Value c2_47233 = ({ const Value t89005 = get(s2_47227, NM(2103), SITE(57474)); truthy(t89005) ? t89005 : element(({ const Value t89003 = get(s2_47227, NM(1516), SITE(57475)); ({ const Value t89004[] = {Value(function(w6005, "", 1, {q2_47232}, 2))}; invoke(t89003, NM(70), SITE(57476), t89004, uint32_t(1)); }); }), 0.0); }); double late3_47234 = (truthy(({ const Value t89012 = c2_47233; !truthy(t89012) ? t89012 : get(q2_47232, NM(2342), SITE(57481)); })) ? ({ Value t89011 = ({ const Value t89006[] = {c2_47233}; call(G.expected_5864, undefined, t89006, uint32_t(1)); }); (num(t89011) - num(({ const Value t89007 = global(NM(14), SITE(57477)); ({ Arr* t89008 = array(1); spread(t89008, ({ const Value t89009 = get(q2_47232, NM(1516), SITE(57478)); ({ const Value t89010[] = {Value(function(w6006, "", 1, {}, 2))}; invoke(t89009, NM(16), SITE(57479), t89010, uint32_t(1)); }); })); const Value t89008r = invoke(t89007, NM(134), SITE(57480), t89008->a, uint32_t(t89008->n)); keep(t89008); t89008r; }); }))); }) : 0.0);
if ((late3_47234 > 0.4)) {
return glue({TX(3987), ((late3_47234 > 1.5) ? add(Value(Jround(late3_47234)), TX(3988)) : TX(3989)), TX(3990)});
}
return (truthy(({ const Value t89018 = ({ const Value t89017 = ({ const bool t89016 = !truthy(({ Value t89014; t89014 = ({ const Value t89015 = q2_47232; if (t89015.none()) goto L89013; get(t89015, NM(2305), SITE(57482)); }); L89013: t89014; })); t89016 ? Value(t89016) : get(q2_47232, NM(211), SITE(57483)); }); truthy(t89017) ? t89017 : Value(less(get(get(s2_47227, NM(2104), SITE(57484)), NM(1177), SITE(57485)), Value(2.0), 1)); }); truthy(t89018) ? t89018 : Value(less(get(s2_47227, NM(652), SITE(57486)), Value(1.0), 1)); })) ? TX(2) : TX(3991));
}
}
return TX(2);
}
// function 178253
Value w6103(const Call& c) { (void)c;   const Value V5_47613 = c.fn->held_()[0]; const Value k_47617 = c.fn->held_()[1];  Value p2_47625 = c[0]; 
double D11_47626 = (({ Value t89910 = get(V5_47613, NM(140), SITE(58071)); (num(t89910) - num(get(V5_47613, NM(8), SITE(58072)))); }) / num(k_47617));
(void)({ const Value t89911 = p2_47625; ({ const Value t89912[] = {Value((-0.11)), Value((-D11_47626)), Value(0.22), Value(D11_47626), ({ const Value t89913 = p2_47625; ({ const Value t89914[] = {Value((-0.11)), Value(0.0), Value(0.11), Value(0.0), listed({Value(0.0), TX(1836)}), listed({Value(0.4), TX(4203)}), listed({Value(1.0), TX(1836)})}; invoke(t89913, NM(127), SITE(58073), t89914, uint32_t(7)); }); })}; invoke(t89911, NM(61), SITE(58074), t89912, uint32_t(5)); }); });
(void)({ const Value t89915 = p2_47625; ({ const Value t89916[] = {Value((-0.34)), Value((-0.05)), Value(0.68), Value(0.05), TX(1843)}; invoke(t89915, NM(61), SITE(58075), t89916, uint32_t(5)); }); });
return undefined;
}
// function 178576
Value w6121(const Call& c) { Globals& G = *now_; (void)c;   const Value y_47693 = c.fn->held_()[0]; const double v_47692 = num(c.fn->held_()[1]);  Value p2_47699 = c[0]; 
(void)({ const Value t90060 = p2_47699; ({ const Value t90061[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t90060, NM(239), SITE(58173), t90061, uint32_t(3)); }); });
(void)({ const Value t90062[] = {p2_47699, Value(Jmax(0.14, (num(y_47693) - 0.035))), Value((0.4 + (0.4 * v_47692)))}; call(G.jack_2443, undefined, t90062, uint32_t(3)); });
(void)({ const Value t90063[] = {p2_47699, Value(Jmax(0.14, (num(y_47693) - 0.035)))}; call(G.wood3_6095, undefined, t90063, uint32_t(2)); });
return undefined;
}
// function 178581
Value w6122(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_47682 = c.fn->held_()[0]; const double v_47692 = num(c.fn->held_()[1]);  Value p2_47700 = c[0]; 
return ({ const Value t90064[] = {p2_47700, made(SHAPE(1007), {get(G23_47682, NM(661), SITE(58174)), Value((v_47692 > 0.5))})}; call(G.gearbox_2450, undefined, t90064, uint32_t(2)); });
}
// function 179065
Value w6178(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_47898 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p2_47897 = c.fn->held_()[1];  Value r4_47899 = c[0]; Value n3_47900 = c[1]; 
bool last4_47901 = equal(n3_47900, Value(6.0));
(void)(a2_47898->v = add(a2_47898->v, r4_47899));
if (!last4_47901) {
{
{ double q3_47902 = 0.0;
for (; ({ double t90523 = q3_47902; (t90523 < (12.0 + (num(n3_47900) * 3.0))); }); (q3_47902 = (q3_47902 + 1.0))) {
(void)({ const Value t90524 = p2_47897; ({ const Value t90525[] = {a2_47898->v, Value(0.27), Value(function(w6179, "", 1, {r4_47899}, 2)), Value(({ double t90527 = ({ double t90526 = q3_47902; (t90526 * num(G.TAU73_6099)); }); (t90527 / (12.0 + (num(n3_47900) * 3.0))); }))}; invoke(t90524, NM(638), SITE(58411), t90525, uint32_t(4)); }); });
} }
(void)({ const Value t90528 = p2_47897; ({ const Value t90529[] = {a2_47898->v, Value(0.27), r4_47899, TX(1903), G.INK11_6103, Value(0.008)}; invoke(t90528, NM(171), SITE(58412), t90529, uint32_t(6)); }); });
(void)({ const Value t90530 = p2_47897; ({ const Value t90531[] = {a2_47898->v, Value(0.27), Value((num(r4_47899) * 0.62)), TX(1832), Value(0.0)}; invoke(t90530, NM(171), SITE(58413), t90531, uint32_t(5)); }); });
}
}
(void)({ const Value t90532 = p2_47897; ({ const Value t90533[] = {a2_47898->v, Value(0.27), Value(0.012), TX(4310)}; invoke(t90532, NM(171), SITE(58414), t90533, uint32_t(4)); }); });
(void)({ const Value t90534 = p2_47897; ({ const Value t90535[] = {element(listed({TX(4342), TX(4343), TX(4344), TX(4345), TX(4346), TX(4347), TX(4348)}), n3_47900), a2_47898->v, Value(0.055), Value(0.042), TX(4349)}; invoke(t90534, NM(174), SITE(58415), t90535, uint32_t(5)); }); });
if (last4_47901) {
{
(void)({ const Value t90536 = p2_47897; ({ const Value t90537[] = {a2_47898->v, Value(0.27), r4_47899, Value(0.0), TX(4350), Value(0.006)}; invoke(t90536, NM(171), SITE(58416), t90537, uint32_t(6)); }); });
(void)({ const Value t90538 = p2_47897; ({ const Value t90539[] = {TX(4351), a2_47898->v, Value(0.3), Value(0.036), TX(4352)}; invoke(t90538, NM(174), SITE(58417), t90539, uint32_t(5)); }); });
(void)({ const Value t90540 = p2_47897; ({ const Value t90541[] = {TX(4353), a2_47898->v, Value(0.24), Value(0.036), TX(4352)}; invoke(t90540, NM(174), SITE(58418), t90541, uint32_t(5)); }); });
}
}
(void)(a2_47898->v = ({ Value t90542 = a2_47898->v; add(t90542, add(r4_47899, Value(0.012))); }));
return undefined;
}
// idle2 179450
Value f6202(Value t_47959, Value P15_47960, Value s2_47961) { 
Value l_47962 = listed({listed({TX(1125), made(SHAPE(185), {TX(1078), TX(4383)})}), listed({TX(1385), made(SHAPE(182), {TX(1143)})}), listed({TX(1213)}), listed({TX(509), made(SHAPE(182), {TX(1231)})}), listed({TX(637)}), listed({TX(1511)}), listed({TX(1446)})}); double q2_47963 = (num(t_47959) / 7.4); double i_47964 = std::floor(q2_47963); const Value t90701 = listOf(element(l_47962, ({ Value t90700 = add(Value((i_47964 * 3.0)), ({ const Value t90699 = get(s2_47961, NM(126), SITE(58482)); truthy(t90699) ? t90699 : Value(0.0); })); Jmod(num(t90700), num(lengthOf(l_47962, SITE(58483)))); }))); Value pose4_47965 = element(t90701, 0.0); Value o_47966 = element(t90701, 1.0);
return ({ Obj* t90702 = object(6); t90702->put(NM(425), TX(3160)); t90702->put(NM(7), get(P15_47960, NM(690), SITE(58484))); t90702->put(NM(361), pose4_47965); t90702->put(NM(174), Value(((q2_47963 - i_47964) * 7.4))); t90702->put(NM(370), Value(1.0)); copyInto(t90702, o_47966); Value{t90702}; });
}
Value w6202(const Call& c) { (void)c;  return Value(f6202(c[0], c[1], c[2])); }
// function 179899
Value w6245(const Call& c) { (void)c;   const Value dim15_48099 = c.fn->held_()[0]; const Value D11_48097 = c.fn->held_()[1];  Value p2_48151 = c[0]; 
(void)({ const Value t91134 = p2_48151; ({ const Value t91135[] = {Value((-0.09)), Value((-0.12)), Value(1.43), Value(0.1), ({ const Value t91136[] = {get(D11_48097, NM(328), SITE(58756))}; call(dim15_48099, undefined, t91136, uint32_t(1)); })}; invoke(t91134, NM(61), SITE(58757), t91135, uint32_t(5)); }); });
(void)({ const Value t91137 = p2_48151; ({ const Value t91138[] = {Value((-0.05)), Value((-0.05)), Value(1.35), Value(1.1), ({ const Value t91139[] = {get(D11_48097, NM(328), SITE(58758))}; call(dim15_48099, undefined, t91139, uint32_t(1)); })}; invoke(t91137, NM(61), SITE(58759), t91138, uint32_t(5)); }); });
return undefined;
}
// function 179912
Value w6247(const Call& c) { (void)c;   const Value dim15_48099 = c.fn->held_()[0];  Value p2_48155 = c[0]; 
(void)({ const Value t91162 = p2_48155; ({ const Value t91163[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.46), ({ const Value t91164[] = {TX(4423)}; call(dim15_48099, undefined, t91164, uint32_t(1)); }), Value(1.0), Value(0.015)}; invoke(t91162, NM(61), SITE(58769), t91163, uint32_t(7)); }); });
(void)({ const Value t91165 = p2_48155; ({ const Value t91166[] = {Value(0.07), Value(0.22), Value(0.22), Value(0.14), ({ const Value t91167[] = {listed({Value(84.0), Value(96.0), Value(104.0)})}; call(dim15_48099, undefined, t91167, uint32_t(1)); })}; invoke(t91165, NM(61), SITE(58770), t91166, uint32_t(5)); }); });
(void)({ const Value t91168 = p2_48155; ({ const Value t91169[] = {TX(518), Value(0.18), Value(0.1), Value(0.06), ({ const Value t91170[] = {TX(4424)}; call(dim15_48099, undefined, t91170, uint32_t(1)); })}; invoke(t91168, NM(174), SITE(58771), t91169, uint32_t(5)); }); });
return undefined;
}
// function 182127
Value w6445(const Call& c) { (void)c;   const Value h4_48713 = c.fn->held_()[0];  Value p_48716 = c[0]; 
if (equal(get(h4_48713, NM(361), SITE(59642)), TX(1379))) {
(void)({ const Value t92799 = p_48716; ({ const Value t92800[] = {Value((num(get(h4_48713, NM(7), SITE(59643))) - 0.34)), Value(1.0), Value(function(w6446, "", 1, {}, 2))}; invoke(t92799, NM(638), SITE(59644), t92800, uint32_t(3)); }); });
}
return undefined;
}
// view 182137
Value w6448(const Call& c) { (void)c;   const double mid6_48728 = num(c.fn->held_()[0]); const Value G23_48722 = c.fn->held_()[1];  Value t_48729 = c[0]; 
return ((less(t_48729, Value(4.2), 0) || less(t_48729, Value(8.4), 1)) ? listed({Value(mid6_48728), Value(1.2), Value(1.0)}) : listed({Value((num(get(G23_48722, NM(394), SITE(59652))) - 0.1)), Value(0.8), Value(2.6)}));
}
// view 182244
Value w6490(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48839 = c.fn->held_()[0]; const Value G23_48840 = c.fn->held_()[1];  Value t_48848 = c[0]; 
return (less(t_48848, Value(9.6), 0) ? listed({({ const Value t93025[] = {Value((num(get(P15_48839, NM(186), SITE(59811))) - 0.4)), Value((num(get(P15_48839, NM(186), SITE(59812))) - 0.1)), ({ const Value t93026[] = {t_48848, Value(1.0), Value(3.0)}; call(G.S37_6242, undefined, t93026, uint32_t(3)); })}; call(G.mix24_6237, undefined, t93025, uint32_t(3)); }), Value(1.15), Value(1.35)}) : listed({add(get(G23_48840, NM(394), SITE(59813)), Value(0.2)), Value(0.9), Value(3.4)}));
}
// at 182269
Value w6501(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48868 = c.fn->held_()[0]; const Value X_48870 = c.fn->held_()[1];  Value t_48878 = c[0]; 
bool second4_48879 = less(t_48878, Value(6.8), 1); double s2_48880 = (num(t_48878) - 6.8); Value L5_48881 = Value(array()); Value wheels2_48882 = Value(array());
for (Walk t93069(listed({listed({Value(0.0), Value((-1.2))}), listed({Value(1.0), Value(1.0)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(5.4)}), listed({Value(4.0), Value(7.2)}), listed({Value(5.0), Value(9.0)})})); t93069.next();) { const Value t93070 = listOf(t93069.now()); Value n3_48886 = element(t93070, 0.0); Value a2_48887 = element(t93070, 1.0);
{
const Value t93071 = listOf(f6499(n3_48886, a2_48887, t_48878, X_48870, P15_48868)); Value x_48888 = element(t93071, 0.0); Value u_48889 = element(t93071, 1.0);
if ((less(u_48889, Value(0.0), 2) || less(u_48889, Value(1.0), 3))) {
continue;
}
Value who3_48890 = ({ Value t93072 = listed({TX(3637), TX(4735), TX(4730), TX(4645)}); element(t93072, Jmod(num(n3_48886), 4.0)); });
(void)({ const Value t93073 = L5_48881; ({ const Value t93074[] = {made(SHAPE(1088), {who3_48890, add(TX(76), n3_48886), add(x_48888, Value(0.55)), Value((-1.0)), TX(4736), Value((num(add(x_48888, Value(0.55))) / 0.42)), Value(1.0), made(SHAPE(1048), {listed({Value(0.42), Value((-0.38))}), listed({Value(0.4), Value((-0.42))}), Value(0.4), Value(0.84)}), t_48878})}; invoke(t93073, NM(2), SITE(59849), t93074, uint32_t(1)); }); });
(void)({ const Value t93075 = wheels2_48882; ({ const Value t93076[] = {listed({x_48888, n3_48886})}; invoke(t93075, NM(2), SITE(59850), t93076, uint32_t(1)); }); });
}
}
Value lx2_48883 = (second4_48879 ? ({ Value t93080 = ({ const Value t93077[] = {add(get(P15_48868, NM(526), SITE(59851)), Value(2.6)), add(X_48870, Value(3.6)), ({ const Value t93078[] = {Value(s2_48880), Value(0.0), Value(2.2)}; call(G.S37_6242, undefined, t93078, uint32_t(3)); })}; call(G.mix24_6237, undefined, t93077, uint32_t(3)); }); add(t93080, Value((num(({ const Value t93079[] = {Value(s2_48880), Value(4.2), Value(6.4)}; call(G.S37_6242, undefined, t93079, uint32_t(3)); })) * 2.2))); }) : Value(99.0)); Value up6_48884 = (second4_48879 ? ({ const Value t93081[] = {Value(s2_48880), Value(2.2), Value(4.0)}; call(G.S37_6242, undefined, t93081, uint32_t(3)); }) : Value(0.0)); Value sit2_48885 = made(SHAPE(1089), {TX(4730), TX(4729), Value((num(get(P15_48868, NM(186), SITE(59852))) - 2.62)), Value(1.0), ((Jmod(num(t_48878), 7.0) < 4.0) ? TX(1324) : TX(1467)), Value(Jmod(num(t_48878), 7.0)), TX(1078), TX(4471), Value(0.1), TX(4737)});
if ((Jmod(num(t_48878), 7.0) < 4.0)) {
{
(void)({ const Value t93082 = made(SHAPE(1090), {listed({Value(0.1), Value(0.14)})}); set(sit2_48885, NM(892), t93082, SITE(59853)); t93082; });
(void)({ const Value t93083 = TX(636); set(sit2_48885, NM(84), t93083, SITE(59854)); t93083; });
}
}
return made(SHAPE(1091), {Value(1.0), ({ Arr* t93084 = array(3); t93084->push(sit2_48885); spread(t93084, L5_48881); spread(t93084, (second4_48879 ? listed({made(SHAPE(1083), {TX(3052), add(lx2_48883, Value(1.25)), Value((-1.0)), TX(2387), t_48878, Value(0.72), Value(1.0), TX(4731)})}) : listed({made(SHAPE(1079), {TX(3052), add(X_48870, Value(2.55)), Value((-1.0)), TX(635), t_48878})}))); Value{t93084}; }), listed({Value(function(w6502, "", 1, {X_48870, Value(second4_48879), Value(s2_48880), t_48878}, 2))}), made(SHAPE(8), {up6_48884}), listed({Value(function(w6504, "", 1, {P15_48868}, 2))}), listed({Value(function(w6505, "", 1, {Value(second4_48879), lx2_48883, t_48878, up6_48884, Value(s2_48880), P15_48868, wheels2_48882}, 2))})});
}
// function 185406
Value w6688(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_49658 = c.fn->held_()[0]; const Value d_49653 = c.fn->held_()[1];  Value p_49676 = c[0]; 
return ({ const Value t94528[] = {p_49676, f3_49658, get(d_49653, NM(302), SITE(60772))}; call(G.tread_6391, undefined, t94528, uint32_t(3)); });
}
// at 185587
Value w6734(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49837 = c.fn->held_()[0]; const double t1_49839 = num(c.fn->held_()[1]); const double off3_49841 = num(c.fn->held_()[2]); const double up6_49840 = num(c.fn->held_()[3]); const bool first4_49836 = truthy(c.fn->held_()[4]); const Value hx7_49844 = c.fn->held_()[5]; const double h4_49838 = num(c.fn->held_()[6]); const Value shots_49843 = c.fn->held_()[7]; const Value d_49833 = c.fn->held_()[8]; const Value P15_49834 = c.fn->held_()[9];  Value t_49847 = c[0]; 
Value y_49848 = made(SHAPE(1079), {TX(3155), a2_49837, Value(1.0), TX(509), t_49847}); Value o_49849 = ({ Value t94820 = listed({listed({Value(0.0), add(a2_49837, Value(0.86)), TX(509)}), listed({Value((t1_49839 + 1.1)), add(a2_49837, Value(0.86)), TX(1432)}), listed({Value((off3_49841 + 0.5)), add(a2_49837, Value(0.86)), TX(509)})}); f6115(t_49847, TX(4730), t94820, made(SHAPE(273), {Value((-1.0))})); }); Value f3_49850 = made(SHAPE(1178), {TX(4735), add(a2_49837, Value(1.36)), Value((-1.0)), TX(1075), TX(1079), t_49847}); Value u_49851 = ({ const Value t94821[] = {t_49847, Value(t1_49839), Value((t1_49839 + 0.9))}; call(G.S42_6412, undefined, t94821, uint32_t(3)); }); double w_49852 = ({ Value t94824 = ({ const Value t94822[] = {t_49847, Value(up6_49840), Value((up6_49840 + 0.6))}; call(G.S42_6412, undefined, t94822, uint32_t(3)); }); (num(t94824) * (1.0 - num(({ const Value t94823[] = {t_49847, Value((off3_49841 + 0.9)), Value((off3_49841 + 1.5))}; call(G.S42_6412, undefined, t94823, uint32_t(3)); })))); }); Value Y_49853 = ({ const Value t94825[] = {Value(0.98), Value((first4_49836 ? 1.62 : 1.66)), Value(w_49852)}; call(G.mix30_6409, undefined, t94825, uint32_t(3)); }); Value X_49854 = ({ const Value t94826[] = {Value((num(add(a2_49837, Value(0.86))) - 0.42)), Value((num(hx7_49844) - (0.1 * w_49852))), u_49851}; call(G.mix30_6409, undefined, t94826, uint32_t(3)); });
if (less(t_49847, Value((t1_49839 + 1.0)), 0)) {
(void)({ Value t94827 = add(X_49854, Value(0.06)); f6116(o_49849, t94827, Value(1.02), made(SHAPE(1013), {Value(1.0)})); });
}
if (less(t_49847, Value((t1_49839 - 0.3)), 1)) {
(void)({ double t94828 = (num(X_49854) - 0.05); Value t94829 = add(Y_49853, Value(0.06)); f6116(y_49848, Value(t94828), t94829, made(SHAPE(1013), {Value(1.0)})); });
}
if (less(t_49847, Value((off3_49841 + 0.5)), 1)) {
(void)({ const Value t94831 = ({ Obj* t94830 = object(2); copyInto(t94830, get(y_49848, NM(892), SITE(61014))); t94830->put(NM(865), Value(0.35)); Value{t94830}; }); set(y_49848, NM(892), t94831, SITE(61015)); t94831; });
}
if (less(t_49847, Value((off3_49841 + 1.4)), 1)) {
(void)({ const Value t94832 = TX(509); set(y_49848, NM(361), t94832, SITE(61016)); t94832; });
}
double v_49855 = (num(t_49847) - off3_49841); Value lx2_49856 = add(X_49854, Value((0.5 * num(({ const Value t94833[] = {Value(v_49855), Value(0.0), Value(0.9)}; call(G.clamp58_6408, undefined, t94833, uint32_t(3)); }))))); double g_49857 = Jmax(0.0, v_49855); Value y02_49858 = add(Y_49853, Value((0.86 * h4_49838))); Value lit8_49859 = ({ const Value t94834 = shots_49843; ({ const Value t94835[] = {Value(function(w6735, "", 1, {t_49847}, 2))}; invoke(t94834, NM(73), SITE(61017), t94835, uint32_t(1)); }); }); double fall3_49860 = (num(y02_49858) - ((4.9 * g_49857) * g_49857)); double land3_49861 = std::sqrt((num(y02_49858) / 4.9)); double ly2_49862 = ((g_49857 < land3_49861) ? fall3_49860 : Jmax(0.02, (0.16 * std::sin((num(({ const Value t94836[] = {Value(((g_49857 - land3_49861) / 0.34))}; call(G.clamp58_6408, undefined, t94836, uint32_t(1)); })) * M_PI))))); bool open11_49863 = less(t_49847, Value(off3_49841), 1);
return made(SHAPE(1179), {made(SHAPE(988), {Value(false)}), made(SHAPE(1180), {lit8_49859}), ({ Arr* t94837 = array(4); spread(t94837, (first4_49836 ? Value(array()) : listed({made(SHAPE(1169), {TX(3161), Value((num(a2_49837) - 0.5)), Value(1.0), (less(t_49847, Value((off3_49841 + 0.6)), 0) ? TX(1432) : TX(1400)), t_49847, Value(1.0)}), made(SHAPE(1169), {TX(3159), add(a2_49837, Value(0.42)), Value(1.0), (less(t_49847, Value((off3_49841 + 0.4)), 0) ? TX(1240) : TX(1446)), t_49847, Value(1.0)})}))); t94837->push(f3_49850); t94837->push(o_49849); t94837->push(y_49848); Value{t94837}; }), made(SHAPE(1177), {get(d_49833, NM(2105), SITE(61018)), Value((first4_49836 ? 0.0 : (less(t_49847, Value(5.0), 0) ? 1.0 : 0.4)))}), listed({Value(function(w6736, "", 1, {X_49854, Y_49853, Value(h4_49838), Value(open11_49863), Value(first4_49836), Value(g_49857), Value(land3_49861), Value(ly2_49862), t_49847, P15_49834}, 2))}), Value(function(w6740, "fx", 2, {t_49847, shots_49843}, 2))});
}
// endTrial 194735
Value f6835(Value stop2_50229) { Globals& G = *now_; 
if (!truthy(G.trial_6840)) {
return undefined;
}
(void)({ const Value t95776[] = {G.trial_6840}; call(global(NM(2556), SITE(61864)), undefined, t95776, uint32_t(1)); });
(void)(G.trial_6840 = Value(0.0));
(void)({ const Value t95777 = G.host4_6791; ({ const Value t95778[] = {TX(1601), made(SHAPE(107), {Value(false)})}; invoke(t95777, NM(2539), SITE(61865), t95778, uint32_t(2)); }); });
(void)({ const Value t95779 = G.host4_6791; ({ const Value t95780[] = {TX(5054), made(SHAPE(1217), {Value(0.0), Value(0.0), Value(0.0)})}; invoke(t95779, NM(2539), SITE(61866), t95780, uint32_t(2)); }); });
if (truthy(stop2_50229)) {
(void)({ const Value t95781 = G.host4_6791; ({ const Value t95782[] = {TX(2824), made(SHAPE(107), {Value(false)})}; invoke(t95781, NM(2539), SITE(61867), t95782, uint32_t(2)); }); });
}
return undefined;
}
// frame4 198604
Value f6915(Value now5_50553) { Globals& G = *now_; 
(void)({ const Value t97638[] = {G.frame4_8557}; call(global(NM(2648), SITE(63901)), undefined, t97638, uint32_t(1)); });
if ((((num(now5_50553) - num(G.drawnAt_7244)) < 11.5) && less(now5_50553, G.drawnAt_7244, 3))) {
return undefined;
}
(void)(G.drawnAt_7244 = now5_50553);
if (truthy(({ const Value t97640 = G.sheet9_7036; !truthy(t97640) ? t97640 : Value(({ Value t97639 = G.laid2_7037; !equal(t97639, call(G.flatWay_7051, undefined, nullptr, uint32_t(0))); })); }))) {
(void)f6869(G.sheet9_7036, Value(true));
}
(void)({ const Value t97641 = G.report_247; ({ const Value t97642[] = {now5_50553}; invoke(t97641, NM(1148), SITE(63902), t97642, uint32_t(1)); }); });
{ Finally fin_97643([&] {
(void)({ const Value t97644 = G.report_247; invoke(t97644, NM(1159), SITE(63903), nullptr, uint32_t(0)); });
});
{
(void)f6916(now5_50553);
(void)f6898(now5_50553);
}
}
return undefined;
}
Value w6915(const Call& c) { (void)c;  return Value(f6915(c[0])); }
// no 9
Value f6932() { 
return undefined;
}
Value w6932(const Call& c) { (void)c;  return Value(f6932()); }
// LEAST 22
Value w6943(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LEAST2_197);
}
// function 327
Value w6979(const Call& c) { (void)c;   const Value F6_50657 = c.fn->held_()[0];  Value id_50661 = c[0]; 
return ({ const Value t98261 = get(F6_50657, NM(888), SITE(64534)); ({ const Value t98262[] = {id_50661}; invoke(t98261, NM(2576), SITE(64535), t98262, uint32_t(1)); }); });
}
// constructor 337
Value w6981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_50663 = c[0]; Value onSize_50664 = c[1]; Value t98267 = c[2]; if (t98267.undef()) t98267 = G.LIVE_52; Value live3_50665 = t98267; 
(void)({ const Value t98268 = el2_50663; set(self, NM(547), t98268, SITE(64539)); t98268; });
(void)({ const Value t98269 = live3_50665; set(self, NM(780), t98269, SITE(64540)); t98269; });
(void)({ const Value t98272 = ({ const Value t98270 = el2_50663; ({ const Value t98271[] = {TX(20), live3_50665}; invoke(t98270, NM(43), SITE(64541), t98271, uint32_t(2)); }); }); set(self, NM(7), t98272, SITE(64542)); t98272; });
(void)({ const double t98275 = ({ const double t98274 = ({ const double t98273 = 0.0; set(self, NM(394), Value(t98273), SITE(64543)); t98273; }); set(self, NM(140), Value(t98274), SITE(64544)); t98274; }); set(self, NM(4), Value(t98275), SITE(64545)); t98275; });
(void)({ const Value t98276 = onSize_50664; set(self, NM(2699), t98276, SITE(64546)); t98276; });
(void)({ const Value t98278 = ({ const Value t98277[] = {Value(function(w6982, "", 0, {self}, 2))}; construct(global(NM(2700), SITE(64547)), t98277, uint32_t(1)); }); set(self, NM(287), t98278, SITE(64548)); t98278; });
(void)({ const Value t98279 = get(self, NM(287), SITE(64549)); ({ const Value t98280[] = {el2_50663}; invoke(t98279, NM(2701), SITE(64550), t98280, uint32_t(1)); }); });
(void)({ const Value t98281 = self; invoke(t98281, NM(1961), SITE(64551), nullptr, uint32_t(0)); });
return self;
}
// function 2546
Value w7248(const Call& c) { (void)c;   const Value clk2_51402 = c.fn->held_()[0]; const Value clamp67_51404 = c.fn->held_()[1]; const Value p_52011 = c.fn->held_()[2]; const Value N8_52016 = c.fn->held_()[3]; const Value l_52017 = c.fn->held_()[4]; const Value q2_52019 = c.fn->held_()[5]; const Value m3_52018 = c.fn->held_()[6];  const Value t101435 = listOf(c[0]); Value f3_52026 = element(t101435, 0.0); Value s2_52027 = element(t101435, 1.0); 
Value w_52028 = ({ const Value t101436[] = {add(s2_52027, Value((76.0 * num(({ const Value t101437[] = {f3_52026, Value((-0.02)), Value(1.02)}; call(clamp67_51404, undefined, t101437, uint32_t(3)); })))))}; call(clk2_51402, undefined, t101436, uint32_t(1)); });
(void)({ const Value t101438 = p_52011; ({ const Value t101439[] = {N8_52016, Value(2.4), add(l_52017, Value(((std::cos(num(w_52028)) * num(q2_52019)) * 0.7))), add(m3_52018, Value(((std::sin(num(w_52028)) * num(q2_52019)) * 0.7))), add(l_52017, Value((std::cos(num(w_52028)) * (num(q2_52019) - 3.0)))), add(m3_52018, Value((std::sin(num(w_52028)) * (num(q2_52019) - 3.0))))}; invoke(t101438, NM(49), SITE(66953), t101439, uint32_t(6)); }); });
return undefined;
}
// tape2 2885
Value f7276(Value s2_52234, Value x_52235, Value y_52236, double w_52237, Value p_52227) { if (missing(w_52237)) w_52237 = 40.0; 
if (((6.0 * num(get(p_52227, NM(152), SITE(67264)))) <= 5.0)) {
{
Value k_52238 = element(made(SHAPE(1331), {TX(5976), TX(5977), TX(622)}), s2_52234);
if (truthy(k_52238)) {
(void)({ const Value t101985 = p_52227; ({ const Value t101986[] = {k_52238, (equal(s2_52234, TX(5975)) ? x_52235 : add(x_52235, Value(10.0))), (equal(s2_52234, TX(5975)) ? add(y_52236, Value(4.0)) : Value((num(y_52236) - 15.4))), Value((8.6 / num(get(p_52227, NM(152), SITE(67265))))), TX(5978)}; invoke(t101985, NM(626), SITE(67266), t101986, uint32_t(5)); }); });
}
return undefined;
}
}
(void)({ const Value t101987 = p_52227; ({ const Value t101988[] = {Value((num(x_52235) - (w_52237 / 2.0))), Value((num(y_52236) - 4.6)), Value(w_52237), Value(9.2), Value(1.0), TX(5685), TX(5724), Value(0.5)}; invoke(t101987, NM(488), SITE(67267), t101988, uint32_t(8)); }); });
(void)({ const Value t101989 = p_52227; ({ const Value t101990[] = {s2_52234, x_52235, y_52236, Value(6.0), TX(5978), made(SHAPE(1332), {TX(5979), Value(700.0), Value((w_52237 - 5.0)), Value(5.0)})}; invoke(t101989, NM(440), SITE(67268), t101990, uint32_t(6)); }); });
return undefined;
}
// function 6436
Value w7567(const Call& c) { (void)c;   const Value p_53898 = c.fn->held_()[0]; const Value f3_53902 = c.fn->held_()[1]; const Value v_53901 = c.fn->held_()[2];  Value i_53905 = c[0]; Value q2_53906 = c[1]; 
return ({ const Value t106285 = p_53898; ({ const Value t106286[] = {Value(104.0), Value((80.0 - (num(i_53905) * 4.8))), Value(24.0), Value(3.2), (truthy(({ const bool t106287 = less(q2_53906, f3_53902, 0); t106287 ? Value(t106287) : get(v_53901, NM(72), SITE(69964)); })) ? TX(6571) : TX(6568))}; invoke(t106285, NM(120), SITE(69965), t106286, uint32_t(5)); }); });
}
// function 6715
Value w7602(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_54037 = c.fn->held_()[0]; const Value S44_54038 = c.fn->held_()[1];  Value i_54042 = c[0]; Value f3_54043 = c[1]; 
return ({ const Value t106694 = self; ({ const Value t106695[] = {p_54037, f3_54043, (({ double t106696 = (num(f3_54043) * num(get(S44_54038, NM(130), SITE(70238)))); less(Value(t106696), get(S44_54038, NM(24), SITE(70239)), 3); }) ? TX(6645) : TX(6646))}; invoke(t106694, NM(1734), SITE(70240), t106695, uint32_t(3)); }); });
}
// on 7852
Value w7718(const Call& c) { Globals& G = *now_; (void)c;     Value p_54632 = c[0]; Value v_54633 = c[1]; Value t_54634 = c[2]; Value c2_54635 = c[3]; Value D11_54636 = c[4]; 

(void)f7719(v_54633, p_54632);
if (truthy(get(D11_54636, NM(459), SITE(71517)))) {
return undefined;
}
double q2_54639 = ({ Value t108009 = get(v_54633, NM(0), SITE(71518)); (num(t108009) / num(get(v_54633, NM(130), SITE(71519)))); }); double R6_54640 = 9.2;
(void)({ const Value t108010 = p_54632; ({ const Value t108011[] = {Value(0.0), Value(0.0), Value(9.5), Value(0.5), TX(6753)}; invoke(t108010, NM(48), SITE(71520), t108011, uint32_t(5)); }); });
(void)({ const Value t108012[] = {p_54632, Value(0.0), Value(0.0), Value((R6_54640 - 0.9)), Value(R6_54640), f7721(({ Value t108013 = get(v_54633, NM(24), SITE(71521)); (num(t108013) / num(get(v_54633, NM(130), SITE(71522)))); })), f7721(1.0), TX(5880)}; call(G.wedge_217, undefined, t108012, uint32_t(8)); });
{ double i_54650 = 0.0;
for (; ({ double t108015 = i_54650; (t108015 <= (num(get(v_54633, NM(130), SITE(71523))) / 500.0)); }); (i_54650 = (i_54650 + 1.0))) {
{
Value g2_54651 = f7721(({ double t108016 = (i_54650 * 500.0); (t108016 / num(get(v_54633, NM(130), SITE(71524)))); })); double C8_54652 = std::cos(num(g2_54651)); double s3_54653 = std::sin(num(g2_54651)); bool b_54654 = (Jmod(i_54650, 2.0) == 0.0);
(void)({ const Value t108017 = p_54632; ({ const Value t108018[] = {(({ double t108019 = (i_54650 * 500.0); less(Value(t108019), get(v_54633, NM(24), SITE(71525)), 3); }) ? TX(6734) : TX(6229)), Value((b_54654 ? 0.32 : 0.18)), Value((C8_54652 * R6_54640)), Value((s3_54653 * R6_54640)), Value((C8_54652 * (R6_54640 - (b_54654 ? 1.3 : 0.9)))), Value((s3_54653 * (R6_54640 - (b_54654 ? 1.3 : 0.9))))}; invoke(t108017, NM(49), SITE(71526), t108018, uint32_t(6)); }); });
if (b_54654) {
(void)({ const Value t108020 = p_54632; ({ const Value t108021[] = {Value((i_54650 / 2.0)), Value((C8_54652 * 6.8)), Value((s3_54653 * 6.8)), Value(1.35), (({ double t108022 = (i_54650 * 500.0); less(Value(t108022), get(v_54633, NM(24), SITE(71527)), 3); }) ? TX(6734) : TX(6229)), G.LEAN_203}; invoke(t108020, NM(2681), SITE(71528), t108021, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t108023 = p_54632; ({ const Value t108024[] = {get(v_54633, NM(38), SITE(71529)), Value(0.0), Value((-1.3)), Value(3.0), (({ Value t108025 = get(v_54633, NM(0), SITE(71530)); less(t108025, get(v_54633, NM(24), SITE(71531)), 1); }) ? TX(6226) : TX(309)), G.LEAN_203}; invoke(t108023, NM(2681), SITE(71532), t108024, uint32_t(6)); }); });
(void)({ const Value t108026 = p_54632; ({ const Value t108027[] = {get(v_54633, NM(1119), SITE(71533)), Value(0.0), Value(3.2), Value(2.2), TX(309), G.LEAN_203}; invoke(t108026, NM(2681), SITE(71534), t108027, uint32_t(6)); }); });
(void)({ const Value t108028 = p_54632; ({ const Value t108029[] = {get(G.U_21, NM(126), SITE(71535)), Value(0.0), Value(5.7), Value(1.0), TX(1871)}; invoke(t108028, NM(2791), SITE(71536), t108029, uint32_t(5)); }); });
Value g_54641 = f7721(q2_54639); double C7_54642 = std::cos(num(g_54641)); double s2_54643 = std::sin(num(g_54641));
(void)({ const Value t108030 = p_54632; ({ const Value t108031[] = {TX(5655), Value(0.5), Value((C7_54642 * 4.6)), Value((s2_54643 * 4.6)), Value((C7_54642 * 8.9)), Value((s2_54643 * 8.9))}; invoke(t108030, NM(49), SITE(71537), t108031, uint32_t(6)); }); });
return undefined;
}
// back 11894
Value w8128(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56453 = c[0]; 
(void)({ const Value t112038 = P15_56453; ({ const Value t112039[] = {TX(6973), Value(0.5), TX(123), Value(0.7)}; invoke(t112038, NM(117), SITE(74335), t112039, uint32_t(4)); }); });
(void)({ const Value t112040[] = {P15_56453, TX(6974)}; call(G.line_468, undefined, t112040, uint32_t(2)); });
(void)({ const Value t112041 = P15_56453; ({ const Value t112042[] = {({ const Value t112043[] = {Value(72.0), Value(30.0), Value(86.4), Value(32.0), Value(2.5)}; call(G.pan_447, undefined, t112043, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t112041, NM(116), SITE(74336), t112042, uint32_t(3)); }); });
(void)({ const Value t112044 = P15_56453; ({ const Value t112045[] = {({ const Value t112046[] = {Value((-27.0)), Value(87.0), Value(27.0), Value(89.0), Value(0.8)}; call(G.bx3_445, undefined, t112046, uint32_t(5)); }), TX(116), Value(0.85)}; invoke(t112044, NM(116), SITE(74337), t112045, uint32_t(3)); }); });
(void)({ const Value t112047[] = {P15_56453, listed({listed({Value(42.0), Value(74.0)}), listed({Value(91.6), Value(74.0)}), listed({Value(89.4), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(6975), Value(false), Value(3.0), TX(6947)}; call(G.lam_7283, undefined, t112047, uint32_t(6)); });
(void)({ const Value t112048 = P15_56453; ({ const Value t112049[] = {TX(287), ({ const Value t112050[] = {Value((-10.0)), Value(104.6), Value(10.0), Value(106.6), Value(0.8)}; call(G.bx3_445, undefined, t112050, uint32_t(5)); })}; invoke(t112048, NM(133), SITE(74338), t112049, uint32_t(2)); }); });
(void)({ const Value t112051 = P15_56453; ({ const Value t112052[] = {({ const Value t112053[] = {Value(23.0), Value(60.0), Value(33.0), Value(64.0), Value(3.0)}; call(G.pan_447, undefined, t112053, uint32_t(5)); }), TX(119)}; invoke(t112051, NM(116), SITE(74339), t112052, uint32_t(2)); }); });
for (Walk t112054(listed({Value(56.0), Value(47.0)})); t112054.next();) { Value x_56454 = t112054.now();
(void)({ const Value t112055 = P15_56453; ({ const Value t112056[] = {({ const Value t112057[] = {x_56454, Value(27.6), Value(4.0), Value(3.6)}; call(G.ov3_446, undefined, t112057, uint32_t(4)); }), TX(152)}; invoke(t112055, NM(129), SITE(74340), t112056, uint32_t(2)); }); });
}
for (Walk t112058(listed({Value(56.0), Value(47.0)})); t112058.next();) { Value x_56455 = t112058.now();
(void)({ const Value t112059 = P15_56453; ({ const Value t112060[] = {({ const Value t112061[] = {x_56455, Value(27.6), Value(3.1), Value(2.7)}; call(G.ov3_446, undefined, t112061, uint32_t(4)); }), TX(70)}; invoke(t112059, NM(129), SITE(74341), t112060, uint32_t(2)); }); });
}
(void)({ const Value t112062 = P15_56453; ({ const Value t112063[] = {({ const Value t112064[] = {Value(66.0), Value(40.0), Value(80.0), Value(42.6), Value(1.0)}; call(G.bx3_445, undefined, t112064, uint32_t(5)); }), TX(6947)}; invoke(t112062, NM(129), SITE(74342), t112063, uint32_t(2)); }); });
return undefined;
}
// TR 13510
Value w8247(const Call& c) { Globals& G = *now_; (void)c;     Value t113834 = c[0]; if (t113834.undef()) t113834 = Value(127.5); Value x_56727 = t113834; Value t113835 = c[1]; if (t113835.undef()) t113835 = Value(400.0); Value h4_56728 = t113835; Value t113836 = c[2]; if (t113836.undef()) t113836 = Value(118.0); Value y_56729 = t113836; Value t113837 = c[3]; if (t113837.undef()) t113837 = Value(3.0); Value r4_56730 = t113837; 
return ({ const Value t113838[] = {listed({Value((num(x_56727) - 2.0)), y_56729}), listed({x_56727, add(y_56729, Value(2.0)), Value(2.0)}), listed({x_56727, Value((num(h4_56728) - 2.0)), r4_56730}), listed({Value((num(x_56727) - 4.0)), h4_56728, r4_56730}), listed({Value(0.0), h4_56728})}; call(G.sec_448, undefined, t113838, uint32_t(5)); });
}
// lid 13562
Value w8253(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56746 = c[0]; 
(void)({ const Value t113873 = P15_56746; ({ const Value t113874[] = {({ const Value t113875[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx3_445, undefined, t113875, uint32_t(4)); }), listed({Value(176.0), Value(182.0), Value(184.0)})}; invoke(t113873, NM(116), SITE(74854), t113874, uint32_t(2)); }); });
return undefined;
}
// back 13596
Value w8257(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56752 = c[0]; 
Value e_56753 = ({ const Value t113902[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov3_446, undefined, t113902, uint32_t(4)); });
(void)({ const Value t113903 = P15_56752; ({ const Value t113904[] = {e_56753, Value(0.9), TX(123), Value(0.6)}; invoke(t113903, NM(117), SITE(74862), t113904, uint32_t(4)); }); });
(void)({ const Value t113905 = P15_56752; ({ const Value t113906[] = {e_56753, Value(146.0), Value(334.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(0.75), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t113905, NM(127), SITE(74863), t113906, uint32_t(4)); }); });
(void)({ const Value t113907 = P15_56752; ({ const Value t113908[] = {({ const Value t113909[] = {Value((-116.0)), Value(224.0), Value(116.0), Value(240.0)}; call(G.bx3_445, undefined, t113909, uint32_t(4)); }), Value((-116.0)), Value(116.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.4), TX(92), Value(0.14)}), listed({Value(1.0), TX(92), Value(0.0)})})}; invoke(t113907, NM(131), SITE(74864), t113908, uint32_t(4)); }); });
(void)({ const Value t113910[] = {P15_56752, Value(44.0), Value(70.0), Value(112.0), Value(356.0), Value(9.0)}; call(G.rungs_489, undefined, t113910, uint32_t(6)); });
(void)({ const Value t113911 = P15_56752; ({ const Value t113912[] = {({ const Value t113913[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx3_445, undefined, t113913, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t113911, NM(116), SITE(74865), t113912, uint32_t(2)); }); });
(void)({ const Value t113914 = P15_56752; ({ const Value t113915[] = {({ const Value t113916[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx3_445, undefined, t113916, uint32_t(5)); }), Value(1.6), TX(70), Value(0.9)}; invoke(t113914, NM(117), SITE(74866), t113915, uint32_t(4)); }); });
(void)({ const Value t113917 = P15_56752; ({ const Value t113918[] = {TX(7078), Value(1.6), TX(70), Value(0.9)}; invoke(t113917, NM(117), SITE(74867), t113918, uint32_t(4)); }); });
(void)({ const Value t113919 = P15_56752; ({ const Value t113920[] = {({ const Value t113921[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_444, undefined, t113921, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t113919, NM(116), SITE(74868), t113920, uint32_t(2)); }); });
(void)({ const Value t113922 = P15_56752; ({ const Value t113923[] = {({ const Value t113924[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_444, undefined, t113924, uint32_t(4)); }), Value(0.8), TX(92), Value(0.7)}; invoke(t113922, NM(117), SITE(74869), t113923, uint32_t(4)); }); });
(void)({ const Value t113925 = P15_56752; ({ const Value t113926[] = {({ const Value t113927[] = {Value(100.0), Value(128.0), Value(8.0)}; call(G.ov3_446, undefined, t113927, uint32_t(3)); }), TX(129)}; invoke(t113925, NM(129), SITE(74870), t113926, uint32_t(2)); }); });
(void)({ const Value t113928 = P15_56752; ({ const Value t113929[] = {({ const Value t113930[] = {Value(100.0), Value(128.0), Value(6.0)}; call(G.ov3_446, undefined, t113930, uint32_t(3)); }), TX(70)}; invoke(t113928, NM(129), SITE(74871), t113929, uint32_t(2)); }); });
(void)({ const Value t113931 = P15_56752; ({ const Value t113932[] = {({ const Value t113933[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx3_445, undefined, t113933, uint32_t(5)); }), TX(128)}; invoke(t113931, NM(116), SITE(74872), t113932, uint32_t(2)); }); });
(void)({ const Value t113934 = P15_56752; ({ const Value t113935[] = {({ const Value t113936[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx3_445, undefined, t113936, uint32_t(5)); }), Value(124.0), Value(158.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t113934, NM(127), SITE(74873), t113935, uint32_t(4)); }); });
(void)({ const Value t113937 = P15_56752; ({ const Value t113938[] = {TX(7079), Value(0.7), TX(70), Value(0.7)}; invoke(t113937, NM(117), SITE(74874), t113938, uint32_t(4)); }); });
(void)({ const Value t113939 = P15_56752; ({ const Value t113940[] = {({ const Value t113941[] = {Value((-28.0)), Value(141.0), Value(6.0)}; call(G.ov3_446, undefined, t113941, uint32_t(3)); }), TX(129)}; invoke(t113939, NM(116), SITE(74875), t113940, uint32_t(2)); }); });
(void)({ const Value t113942 = P15_56752; ({ const Value t113943[] = {({ const Value t113944[] = {Value(8.0), Value(141.0), Value(6.0)}; call(G.ov3_446, undefined, t113944, uint32_t(3)); }), TX(129)}; invoke(t113942, NM(116), SITE(74876), t113943, uint32_t(2)); }); });
(void)f118(P15_56752, 118.0, undefined);
return undefined;
}
// over 14558
Value w8331(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56935 = c[0]; Value back6_56936 = c[1]; 
if (!truthy(back6_56936)) {
return undefined;
}
for (Walk t114829(listed({Value(34.0)})); t114829.next();) { Value x_56937 = t114829.now();
{
(void)({ const Value t114830 = P15_56935; ({ const Value t114831[] = {glue({TX(89), x_56937, TX(7133), x_56937, TX(7134)}), Value(3.0), TX(152), Value(1.0)}; invoke(t114830, NM(128), SITE(75155), t114831, uint32_t(4)); }); });
(void)({ const Value t114832 = P15_56935; ({ const Value t114833[] = {glue({TX(89), add(x_56937, Value(1.0)), TX(7133), add(x_56937, Value(1.0)), TX(7134)}), Value(0.8), TX(70), Value(0.4)}; invoke(t114832, NM(128), SITE(75156), t114833, uint32_t(4)); }); });
}
}
(void)({ const Value t114834 = P15_56935; ({ const Value t114835[] = {({ const Value t114836[] = {Value((-86.0)), Value(78.0), Value(86.0), Value(83.0), Value(1.0)}; call(G.bx3_445, undefined, t114836, uint32_t(5)); }), TX(152)}; invoke(t114834, NM(116), SITE(75157), t114835, uint32_t(2)); }); });
(void)({ const Value t114837 = P15_56935; ({ const Value t114838[] = {({ const Value t114839[] = {Value((-84.0)), Value(88.0), Value(84.0), Value(92.0), Value(1.0)}; call(G.bx3_445, undefined, t114839, uint32_t(5)); }), TX(129)}; invoke(t114837, NM(116), SITE(75158), t114838, uint32_t(2)); }); });
for (Walk t114840(listed({listed({Value(7.0), Value(90.0), listed({Value(150.0), Value(50.0), Value(42.0)})}), listed({Value((-5.0)), Value(85.0), listed({Value(52.0), Value(92.0), Value(136.0)})})})); t114840.next();) { const Value t114841 = listOf(t114840.now()); Value dx_56938 = element(t114841, 0.0); Value y_56939 = element(t114841, 1.0); Value c2_56940 = element(t114841, 2.0);
{
for (Walk t114842(listed({add(Value((-52.0)), dx_56938), add(Value(52.0), dx_56938)})); t114842.next();) { Value x_56942 = t114842.now();
{
(void)({ const Value t114843 = P15_56935; ({ const Value t114844[] = {({ const Value t114845[] = {x_56942, add(y_56939, Value(33.0)), Value(32.0)}; call(G.ov3_446, undefined, t114845, uint32_t(3)); }), Value(2.4), TX(154), Value(1.0)}; invoke(t114843, NM(117), SITE(75159), t114844, uint32_t(4)); }); });
(void)({ const Value t114846 = P15_56935; ({ const Value t114847[] = {({ const Value t114848[] = {x_56942, add(y_56939, Value(33.0)), Value(29.6)}; call(G.ov3_446, undefined, t114848, uint32_t(3)); }), Value(0.8), TX(152), Value(0.7)}; invoke(t114846, NM(117), SITE(75160), t114847, uint32_t(4)); }); });
(void)({ const Value t114849 = P15_56935; ({ const Value t114850[] = {({ const Value t114851[] = {x_56942, add(y_56939, Value(33.0)), Value(2.6)}; call(G.ov3_446, undefined, t114851, uint32_t(3)); }), TX(128)}; invoke(t114849, NM(116), SITE(75161), t114850, uint32_t(2)); }); });
{ double i_56943 = 0.0;
for (; (i_56943 < 9.0); (i_56943 = (i_56943 + 1.0))) {
(void)({ const Value t114853 = P15_56935; ({ const Value t114854[] = {glue({TX(89), x_56942, TX(1), add(y_56939, Value(33.0)), TX(69), ({ const Value t114855[] = {add(x_56942, Value((29.0 * std::cos((i_56943 * 0.698)))))}; call(G.N2_442, undefined, t114855, uint32_t(1)); }), TX(1), ({ const Value t114856[] = {({ Value t114857 = add(y_56939, Value(33.0)); add(t114857, Value((29.0 * std::sin((i_56943 * 0.698))))); })}; call(G.N2_442, undefined, t114856, uint32_t(1)); })}), Value(0.25), TX(152), Value(0.5)}; invoke(t114853, NM(117), SITE(75162), t114854, uint32_t(4)); }); });
} }
}
}
Value L5_56941 = Value(function(w8332, "L5", 0, {P15_56935, dx_56938, y_56939, c2_56940}, 2));
(void)({ const Value t114858[] = {listed({Value((-52.0)), Value(33.0)}), listed({Value((-10.0)), Value(30.0)}), listed({Value((-20.0)), Value(74.0)}), listed({Value((-52.0)), Value(33.0)})}; call(L5_56941, undefined, t114858, uint32_t(4)); });
(void)({ const Value t114859[] = {listed({Value((-10.0)), Value(30.0)}), listed({Value(34.0), Value(78.0)}), listed({Value((-18.0)), Value(72.0)})}; call(L5_56941, undefined, t114859, uint32_t(3)); });
(void)({ const Value t114860[] = {listed({Value(52.0), Value(33.0)}), listed({Value(38.0), Value(70.0)}), listed({Value(33.0), Value(86.0)})}; call(L5_56941, undefined, t114860, uint32_t(3)); });
(void)({ const Value t114861 = P15_56935; ({ const Value t114862[] = {glue({TX(89), add(Value(33.0), dx_56938), TX(1), add(y_56939, Value(86.0)), TX(69), add(Value(42.0), dx_56938), TX(1), add(y_56939, Value(90.0))}), Value(2.4), TX(119), Value(1.0)}; invoke(t114861, NM(117), SITE(75163), t114862, uint32_t(4)); }); });
(void)({ const Value t114863 = P15_56935; ({ const Value t114864[] = {({ const Value t114865[] = {add(Value((-31.0)), dx_56938), add(y_56939, Value(78.0)), add(Value((-12.0)), dx_56938), add(y_56939, Value(82.0)), Value(1.6)}; call(G.bx3_445, undefined, t114865, uint32_t(5)); }), TX(119)}; invoke(t114863, NM(116), SITE(75164), t114864, uint32_t(2)); }); });
(void)({ const Value t114866 = P15_56935; ({ const Value t114867[] = {glue({TX(89), add(Value((-20.0)), dx_56938), TX(1), add(y_56939, Value(74.0)), TX(69), add(Value((-21.0)), dx_56938), TX(1), add(y_56939, Value(79.0))}), Value(2.2), TX(152), Value(1.0)}; invoke(t114866, NM(117), SITE(75165), t114867, uint32_t(4)); }); });
(void)({ const Value t114868 = P15_56935; ({ const Value t114869[] = {({ const Value t114870[] = {add(Value((-10.0)), dx_56938), add(y_56939, Value(30.0)), Value(8.0)}; call(G.ov3_446, undefined, t114870, uint32_t(3)); }), Value(2.0), TX(128), Value(1.0)}; invoke(t114868, NM(117), SITE(75166), t114869, uint32_t(4)); }); });
}
}
(void)f136(P15_56935);
return undefined;
}
// function 19772
Value w8582(const Call& c) { (void)c;     Value v_57984 = c[0]; 
return listed({element(v_57984, 0.0), element(v_57984, 1.0), element(v_57984, 2.0), add(element(v_57984, 3.0), Value(0.3)), element(v_57984, 4.0)});
}
// function 24004
Value w8676(const Call& c) { (void)c;   const Value h4_58247 = c.fn->held_()[0];  Value n3_58248 = c[0]; 
return ({ const Value t122079[] = {({ const Value t122080 = h4_58247; ({ const Value t122081[] = {n3_58248, add(n3_58248, Value(2.0))}; invoke(t122080, NM(74), SITE(77883), t122081, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77882)), undefined, t122079, uint32_t(2)); });
}
// vent2 25478
Value w8729(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58421 = c[0]; Value x_58422 = c[1]; Value y_58423 = c[2]; Value w_58424 = c[3]; Value h4_58425 = c[4]; Value t122375 = c[5]; if (t122375.undef()) t122375 = Value(3.0); Value n3_58426 = t122375; Value t122376 = c[6]; if (t122376.undef()) t122376 = Value(1.0); Value m3_58427 = t122376; 
(void)({ const Value t122377 = P15_58421; ({ const Value t122378[] = {({ const Value t122379[] = {x_58422, y_58423, w_58424, h4_58425, Value(0.8)}; call(G.box4_742, undefined, t122379, uint32_t(5)); }), TX(70)}; invoke(t122377, NM(116), SITE(77986), t122378, uint32_t(2)); }); });
(void)({ const Value t122380 = P15_58421; ({ const Value t122381[] = {({ const Value t122382[] = {x_58422, y_58423, w_58424, h4_58425, Value(0.8)}; call(G.box4_742, undefined, t122382, uint32_t(5)); }), Value(0.5), listed({Value(72.0), Value(76.0), Value(79.0)}), Value(0.85)}; invoke(t122380, NM(117), SITE(77987), t122381, uint32_t(4)); }); });
{ double i_58428 = 1.0;
for (; less(Value(i_58428), n3_58426, 2); (i_58428 = (i_58428 + 1.0))) {
(void)({ const Value t122384 = P15_58421; ({ const Value t122385[] = {glue({TX(89), add(x_58422, Value(0.6)), TX(1), ({ const Value t122386[] = {add(y_58423, Value(({ double t122387 = (num(h4_58425) * i_58428); (t122387 / num(add(n3_58426, Value(1.0)))); })))}; call(G.R_733, undefined, t122386, uint32_t(1)); }), TX(2726), Value((num(w_58424) - 1.2))}), Value(0.75), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t122384, NM(117), SITE(77988), t122385, uint32_t(4)); }); });
} }
{ double i_58429 = 1.0;
for (; less(Value(i_58429), m3_58427, 2); (i_58429 = (i_58429 + 1.0))) {
(void)({ const Value t122389 = P15_58421; ({ const Value t122390[] = {glue({TX(89), ({ const Value t122391[] = {add(x_58422, Value(({ double t122392 = (num(w_58424) * i_58429); (t122392 / num(add(m3_58427, Value(1.0)))); })))}; call(G.R_733, undefined, t122391, uint32_t(1)); }), TX(1), add(y_58423, Value(0.6)), TX(2727), Value((num(h4_58425) - 1.2))}), Value(0.5), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t122389, NM(117), SITE(77989), t122390, uint32_t(4)); }); });
} }
return undefined;
}
// front 26236
Value w8754(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58577 = c[0]; 
(void)({ const Value t123970 = P15_58577; ({ const Value t123971[] = {({ const Value t123972[] = {Value((-62.0)), Value(14.0), Value(124.0), Value(14.0)}; call(G.box4_742, undefined, t123972, uint32_t(4)); }), TX(70)}; invoke(t123970, NM(116), SITE(78521), t123971, uint32_t(2)); }); });
(void)({ const Value t123973 = P15_58577; ({ const Value t123974[] = {Value(72.4), Value(29.3), Value(20.5)}; invoke(t123973, NM(150), SITE(78522), t123974, uint32_t(3)); }); });
(void)({ const Value t123975[] = {P15_58577, ({ const Value t123976[] = {G.E57f_764}; call(G.half_737, undefined, t123976, uint32_t(1)); }), Value(169.5), Value(15.0), Value(140.5), Value(90.0)}; call(G.paint_744, undefined, t123975, uint32_t(6)); });
(void)({ const Value t123977[] = {P15_58577, ({ const Value t123978[] = {TX(8476)}; call(G.half_737, undefined, t123978, uint32_t(1)); }), ({ const Value t123979[] = {TX(8477)}; call(G.half_737, undefined, t123979, uint32_t(1)); }), Value(90.0), Value(130.0)}; call(G.pane2_746, undefined, t123977, uint32_t(5)); });
(void)({ const Value t123980 = P15_58577; ({ const Value t123981[] = {({ const Value t123982[] = {TX(8478)}; call(G.run2_740, undefined, t123982, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t123980, NM(117), SITE(78523), t123981, uint32_t(4)); }); });
(void)({ const Value t123983 = P15_58577; ({ const Value t123984[] = {({ const Value t123985[] = {TX(8479)}; call(G.run2_740, undefined, t123985, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t123983, NM(117), SITE(78524), t123984, uint32_t(4)); }); });
Value b_58578 = ({ const Value t123986[] = {TX(8480)}; call(G.half_737, undefined, t123986, uint32_t(1)); });
(void)({ const Value t123987 = P15_58577; ({ const Value t123988[] = {b_58578, Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.34)}), listed({Value(0.6), TX(113), Value(0.18)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t123987, NM(127), SITE(78525), t123988, uint32_t(4)); }); });
(void)({ const Value t123989 = P15_58577; ({ const Value t123990[] = {({ const Value t123991[] = {TX(8481)}; call(G.run2_740, undefined, t123991, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t123989, NM(128), SITE(78526), t123990, uint32_t(4)); }); });
(void)({ const Value t123992 = P15_58577; ({ const Value t123993[] = {({ const Value t123994[] = {TX(8482)}; call(G.run2_740, undefined, t123994, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t123992, NM(128), SITE(78527), t123993, uint32_t(4)); }); });
(void)({ const Value t123995 = P15_58577; ({ const Value t123996[] = {({ const Value t123997[] = {TX(8483)}; call(G.shut_739, undefined, t123997, uint32_t(1)); }), Value(68.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t123995, NM(135), SITE(78528), t123996, uint32_t(4)); }); });
(void)({ const Value t123998 = P15_58577; ({ const Value t123999[] = {({ const Value t124000[] = {TX(8484)}; call(G.half_737, undefined, t124000, uint32_t(1)); }), TX(70)}; invoke(t123998, NM(116), SITE(78529), t123999, uint32_t(2)); }); });
for (Walk t124001(listed({Value(57.6), Value(61.6)})); t124001.next();) { Value y_58580 = t124001.now();
(void)({ const Value t124002 = P15_58577; ({ const Value t124003[] = {({ const Value t124004[] = {glue({TX(8485), y_58580, TX(8486), y_58580, TX(8486), add(y_58580, Value(2.6)), TX(8487), add(y_58580, Value(2.6)), TX(253)})}; call(G.half_737, undefined, t124004, uint32_t(1)); }), y_58580, add(y_58580, Value(2.6)), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(113)})})}; invoke(t124002, NM(127), SITE(78530), t124003, uint32_t(4)); }); });
}
(void)({ const Value t124005 = P15_58577; ({ const Value t124006[] = {({ const Value t124007[] = {TX(8488)}; call(G.half_737, undefined, t124007, uint32_t(1)); }), Value(51.0), Value(57.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t124005, NM(127), SITE(78531), t124006, uint32_t(4)); }); });
Value L5_58579 = TX(8489);
(void)({ const Value t124008 = P15_58577; ({ const Value t124009[] = {({ const Value t124010[] = {TX(8490)}; call(G.shut_739, undefined, t124010, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t124008, NM(129), SITE(78532), t124009, uint32_t(3)); }); });
(void)({ const Value t124011 = P15_58577; ({ const Value t124012[] = {TX(117), ({ const Value t124013[] = {L5_58579}; call(G.shut_739, undefined, t124013, uint32_t(1)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t124011, NM(133), SITE(78533), t124012, uint32_t(3)); }); });
(void)({ const Value t124014 = P15_58577; ({ const Value t124015[] = {({ const Value t124016[] = {L5_58579}; call(G.shut_739, undefined, t124016, uint32_t(1)); }), Value(53.0), Value(69.6), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t124014, NM(135), SITE(78534), t124015, uint32_t(4)); }); });
(void)({ const Value t124017 = P15_58577; ({ const Value t124018[] = {({ const Value t124019[] = {Value(44.0), Value(61.4), Value(6.0)}; call(G.ov4_741, undefined, t124019, uint32_t(3)); }), Value(0.4), TX(119), Value(0.45)}; invoke(t124017, NM(128), SITE(78535), t124018, uint32_t(4)); }); });
(void)({ const Value t124020 = P15_58577; ({ const Value t124021[] = {({ const Value t124022[] = {Value(44.0), Value(61.4), Value(2.0)}; call(G.ov4_741, undefined, t124022, uint32_t(3)); }), TX(92), Value(0.4)}; invoke(t124020, NM(129), SITE(78536), t124021, uint32_t(3)); }); });
(void)({ const Value t124023 = P15_58577; ({ const Value t124024[] = {({ const Value t124025[] = {Value(60.6), Value(61.4), Value(6.2)}; call(G.ov4_741, undefined, t124025, uint32_t(3)); }), Value(0.4), TX(119), Value(0.35)}; invoke(t124023, NM(128), SITE(78537), t124024, uint32_t(4)); }); });
for (Walk t124026(listed({Value(52.4), Value(55.0), Value(57.6), Value(60.2), Value(62.8), Value(65.4)})); t124026.next();) { Value x_58581 = t124026.now();
(void)({ const Value t124027 = P15_58577; ({ const Value t124028[] = {glue({TX(89), x_58581, TX(8491)}), Value(0.25), TX(119), Value(0.4)}; invoke(t124027, NM(128), SITE(78538), t124028, uint32_t(4)); }); });
}
(void)({ const Value t124029 = P15_58577; ({ const Value t124030[] = {({ const Value t124031[] = {TX(8492)}; call(G.shut_739, undefined, t124031, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t124029, NM(129), SITE(78539), t124030, uint32_t(2)); }); });
(void)({ const Value t124032 = P15_58577; ({ const Value t124033[] = {({ const Value t124034[] = {TX(8493)}; call(G.half_737, undefined, t124034, uint32_t(1)); }), Value(42.0), Value(52.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(94.0), Value(99.0), Value(103.0)})})})}; invoke(t124032, NM(127), SITE(78540), t124033, uint32_t(4)); }); });
(void)({ const Value t124035 = P15_58577; ({ const Value t124036[] = {({ const Value t124037[] = {TX(8494)}; call(G.arch_738, undefined, t124037, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t124035, NM(117), SITE(78541), t124036, uint32_t(4)); }); });
(void)({ const Value t124038 = P15_58577; ({ const Value t124039[] = {({ const Value t124040[] = {TX(8495)}; call(G.arch_738, undefined, t124040, uint32_t(1)); }), Value(0.45), TX(70), Value(0.7)}; invoke(t124038, NM(117), SITE(78542), t124039, uint32_t(4)); }); });
(void)({ const Value t124041 = P15_58577; ({ const Value t124042[] = {({ const Value t124043[] = {TX(8496)}; call(G.shut_739, undefined, t124043, uint32_t(1)); }), TX(70)}; invoke(t124041, NM(129), SITE(78543), t124042, uint32_t(2)); }); });
(void)({ const Value t124044 = P15_58577; ({ const Value t124045[] = {TX(143), ({ const Value t124046[] = {TX(8497)}; call(G.shut_739, undefined, t124046, uint32_t(1)); }), listed({Value(176.0), Value(104.0), Value(42.0)})}; invoke(t124044, NM(133), SITE(78544), t124045, uint32_t(3)); }); });
(void)({ const Value t124047 = P15_58577; ({ const Value t124048[] = {({ const Value t124049[] = {Value(42.6), Value(39.4), Value(2.2)}; call(G.ov4_741, undefined, t124049, uint32_t(3)); }), Value(0.4), TX(129), Value(0.5)}; invoke(t124047, NM(128), SITE(78545), t124048, uint32_t(4)); }); });
(void)({ const Value t124050 = P15_58577; ({ const Value t124051[] = {({ const Value t124052[] = {TX(8498)}; call(G.half_737, undefined, t124052, uint32_t(1)); }), Value(24.0), Value(33.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t124050, NM(127), SITE(78546), t124051, uint32_t(4)); }); });
(void)({ const Value t124053 = P15_58577; ({ const Value t124054[] = {({ const Value t124055[] = {TX(8499)}; call(G.shut_739, undefined, t124055, uint32_t(1)); }), TX(281)}; invoke(t124053, NM(129), SITE(78547), t124054, uint32_t(2)); }); });
for (Walk t124056(listed({Value(27.0), Value(30.0)})); t124056.next();) { Value y_58582 = t124056.now();
(void)({ const Value t124057 = P15_58577; ({ const Value t124058[] = {glue({TX(6924), y_58582, TX(8500)}), Value(0.7), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t124057, NM(117), SITE(78548), t124058, uint32_t(4)); }); });
}
(void)({ const Value t124059 = P15_58577; ({ const Value t124060[] = {({ const Value t124061[] = {TX(8501)}; call(G.half_737, undefined, t124061, uint32_t(1)); }), Value(15.0), Value(25.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t124059, NM(127), SITE(78549), t124060, uint32_t(4)); }); });
(void)({ const Value t124062 = P15_58577; ({ const Value t124063[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t124062, NM(136), SITE(78550), t124063, uint32_t(4)); }); });
(void)({ const Value t124064 = P15_58577; ({ const Value t124065[] = {({ const Value t124066[] = {TX(8502)}; call(G.run2_740, undefined, t124066, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124064, NM(128), SITE(78551), t124065, uint32_t(4)); }); });
return undefined;
}
// bonnet 27252
Value w8794(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58743 = c[0]; 
Value g_58744 = ({ const Value t126020[] = {TX(8863)}; call(G.half_737, undefined, t126020, uint32_t(1)); });
(void)({ const Value t126021 = P15_58743; ({ const Value t126022[] = {g_58744}; invoke(t126021, NM(116), SITE(79198), t126022, uint32_t(1)); }); });
(void)({ const Value t126023 = P15_58743; ({ const Value t126024[] = {g_58744, Value((-30.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1974), Value(0.6)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t126023, NM(127), SITE(79199), t126024, uint32_t(4)); }); });
(void)({ const Value t126025 = P15_58743; ({ const Value t126026[] = {g_58744, Value(0.45), TX(123), Value(0.7)}; invoke(t126025, NM(117), SITE(79200), t126026, uint32_t(4)); }); });
(void)({ const Value t126027 = P15_58743; ({ const Value t126028[] = {TX(8864), Value(0.35), TX(123), Value(0.4)}; invoke(t126027, NM(128), SITE(79201), t126028, uint32_t(4)); }); });
return undefined;
}
// corner 27351
Value w8804(const Call& c) { (void)c;     Value t_58766 = c[0]; 
return (truthy(({ const Value t126178 = t_58766; ({ const Value t126179[] = {TX(253)}; invoke(t126178, NM(202), SITE(79256), t126179, uint32_t(1)); }); })) ? t_58766 : add(t_58766, TX(253)));
}
// three 27527
Value w8820(const Call& c) { (void)c;     Value t_58862 = c[0]; 
return ({ const Value t126378 = ({ const Value t126376 = t_58862; ({ const Value t126377[] = {TX(1)}; invoke(t126376, NM(20), SITE(79356), t126377, uint32_t(1)); }); }); ({ const Value t126379[] = {global(NM(305), SITE(79357))}; invoke(t126378, NM(16), SITE(79358), t126379, uint32_t(1)); }); });
}
// draw 28039
Value w8842(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58927 = c[0]; 
(void)({ const Value t126688 = P15_58927; ({ const Value t126689[] = {TX(8954), Value(1.5), TX(70), Value(1.0)}; invoke(t126688, NM(128), SITE(79466), t126689, uint32_t(4)); }); });
(void)({ const Value t126690 = P15_58927; ({ const Value t126691[] = {({ const Value t126692[] = {Value(53.0), Value(21.0), Value(7.6)}; call(G.ov4_741, undefined, t126692, uint32_t(3)); }), TX(70)}; invoke(t126690, NM(129), SITE(79467), t126691, uint32_t(2)); }); });
(void)({ const Value t126693 = P15_58927; ({ const Value t126694[] = {({ const Value t126695[] = {Value(53.0), Value(21.0), Value(6.5)}; call(G.ov4_741, undefined, t126695, uint32_t(3)); }), Value(14.0), Value(28.0), Value(1.0)}; invoke(t126693, NM(148), SITE(79468), t126694, uint32_t(4)); }); });
(void)({ const Value t126696[] = {P15_58927, ({ const Value t126697[] = {TX(8955)}; call(G.run2_740, undefined, t126697, uint32_t(1)); }), Value(2.7), listed({Value(176.0), Value(181.0), Value(184.0)}), Value(0.5)}; call(G.tube4_756, undefined, t126696, uint32_t(5)); });
(void)({ const Value t126698[] = {P15_58927, ({ const Value t126699[] = {TX(8956)}; call(G.run2_740, undefined, t126699, uint32_t(1)); }), Value(1.2), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.3)}; call(G.tube4_756, undefined, t126698, uint32_t(5)); });
(void)({ const Value t126700 = P15_58927; ({ const Value t126701[] = {({ const Value t126702[] = {Value((-7.4)), Value((-4.6)), Value(14.8), Value(7.2), Value(1.2)}; call(G.box4_742, undefined, t126702, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t126700, NM(116), SITE(79469), t126701, uint32_t(2)); }); });
(void)({ const Value t126703 = P15_58927; ({ const Value t126704[] = {({ const Value t126705[] = {Value((-7.4)), Value((-4.6)), Value(14.8), Value(7.2), Value(1.2)}; call(G.box4_742, undefined, t126705, uint32_t(5)); }), Value((-4.6)), Value(2.6), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t126703, NM(127), SITE(79470), t126704, uint32_t(4)); }); });
for (Walk t126706(listed({listed({Value(4.8), Value(0.7)}), listed({Value(4.8), Value((-2.7))})})); t126706.next();) { const Value t126707 = listOf(t126706.now()); Value x_58928 = element(t126707, 0.0); Value y_58929 = element(t126707, 1.0);
{
(void)({ const Value t126708 = P15_58927; ({ const Value t126709[] = {({ const Value t126710[] = {x_58928, y_58929, Value(1.05)}; call(G.ov4_741, undefined, t126710, uint32_t(3)); }), TX(128)}; invoke(t126708, NM(129), SITE(79471), t126709, uint32_t(2)); }); });
(void)({ const Value t126711 = P15_58927; ({ const Value t126712[] = {({ const Value t126713[] = {x_58928, y_58929, Value(0.5)}; call(G.ov4_741, undefined, t126713, uint32_t(3)); }), TX(70)}; invoke(t126711, NM(129), SITE(79472), t126712, uint32_t(2)); }); });
}
}
(void)({ const Value t126714 = P15_58927; ({ const Value t126715[] = {({ const Value t126716[] = {Value(23.4), Value(6.4), Value(7.6), Value(6.2), Value(1.0)}; call(G.box4_742, undefined, t126716, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(33.0)})}; invoke(t126714, NM(129), SITE(79473), t126715, uint32_t(2)); }); });
(void)({ const Value t126717 = P15_58927; ({ const Value t126718[] = {TX(8957), Value(0.35), TX(70), Value(0.7)}; invoke(t126717, NM(128), SITE(79474), t126718, uint32_t(4)); }); });
(void)({ const Value t126719 = P15_58927; ({ const Value t126720[] = {({ const Value t126721[] = {Value(31.0), Value((-1.4)), Value(7.2), Value(9.2), Value(1.6)}; call(G.box4_742, undefined, t126721, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t126719, NM(129), SITE(79475), t126720, uint32_t(2)); }); });
(void)({ const Value t126722 = P15_58927; ({ const Value t126723[] = {({ const Value t126724[] = {Value(32.2), Value(4.8), Value(3.4), Value(1.9), Value(0.5)}; call(G.box4_742, undefined, t126724, uint32_t(5)); }), TX(59), Value(0.85)}; invoke(t126722, NM(129), SITE(79476), t126723, uint32_t(3)); }); });
(void)({ const Value t126725 = P15_58927; ({ const Value t126726[] = {({ const Value t126727[] = {Value(32.6), Value(0.4), Value(2.8), Value(1.5), Value(0.5)}; call(G.box4_742, undefined, t126727, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t126725, NM(129), SITE(79477), t126726, uint32_t(2)); }); });
(void)({ const Value t126728[] = {P15_58927, TX(8958), Value(5.2), TX(70), Value(0.12)}; call(G.tube4_756, undefined, t126728, uint32_t(5)); });
(void)({ const Value t126729 = P15_58927; ({ const Value t126730[] = {TX(8959), Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(1.0)}; invoke(t126729, NM(128), SITE(79478), t126730, uint32_t(4)); }); });
return undefined;
}
// bonnet 30895
Value w8978(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59663 = c[0]; 
for (Walk t131452(listed({Value((-1.0)), Value(1.0)})); t131452.next();) { Value s2_59665 = t131452.now();
{
Value d_59667 = glue({TX(89), Value(f8979(9.0, s2_59665)), TX(9909), Value(f8979(12.0, s2_59665)), TX(9910), Value(f8979(18.0, s2_59665)), TX(9911), Value(f8979(24.0, s2_59665)), TX(9912), Value(f8979(31.0, s2_59665)), TX(9913), Value(f8979(36.0, s2_59665)), TX(9914), Value(f8979(38.0, s2_59665)), TX(9915), Value(f8979(10.0, s2_59665)), TX(9916)});
(void)({ const Value t131453 = P15_59663; ({ const Value t131454[] = {d_59667, Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1974)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t131453, NM(127), SITE(81324), t131454, uint32_t(4)); }); });
(void)({ const Value t131455 = P15_59663; ({ const Value t131456[] = {d_59667, Value(0.35), TX(123), Value(0.6)}; invoke(t131455, NM(117), SITE(81325), t131456, uint32_t(4)); }); });
(void)({ const Value t131457 = P15_59663; ({ const Value t131458[] = {glue({TX(89), Value(f8979(14.0, s2_59665)), TX(9917), Value(f8979(20.0, s2_59665)), TX(9918)}), Value(1.0), TX(128), Value(1.0)}; invoke(t131457, NM(117), SITE(81326), t131458, uint32_t(4)); }); });
(void)({ const Value t131459 = P15_59663; ({ const Value t131460[] = {({ const Value t131461[] = {Value(f8979(20.4, s2_59665)), Value((-16.6)), Value(3.3)}; call(G.el_838, undefined, t131461, uint32_t(3)); }), TX(152)}; invoke(t131459, NM(116), SITE(81327), t131460, uint32_t(2)); }); });
(void)({ const Value t131462 = P15_59663; ({ const Value t131463[] = {({ const Value t131464[] = {Value(f8979(20.4, s2_59665)), Value((-16.6)), Value(3.3)}; call(G.el_838, undefined, t131464, uint32_t(3)); }), Value((-20.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(0.6), TX(152), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t131462, NM(127), SITE(81328), t131463, uint32_t(4)); }); });
(void)({ const Value t131465 = P15_59663; ({ const Value t131466[] = {({ const Value t131467[] = {Value(f8979(20.4, s2_59665)), Value((-16.6)), Value(3.3)}; call(G.el_838, undefined, t131467, uint32_t(3)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t131465, NM(117), SITE(81329), t131466, uint32_t(4)); }); });
}
}
Value b_59664 = TX(9919);
(void)({ const Value t131468 = P15_59663; ({ const Value t131469[] = {b_59664, Value((-27.0)), Value((-15.0)), listed({listed({Value(0.0), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t131468, NM(127), SITE(81330), t131469, uint32_t(4)); }); });
(void)({ const Value t131470 = P15_59663; ({ const Value t131471[] = {b_59664, Value(0.4), TX(123), Value(0.6)}; invoke(t131470, NM(117), SITE(81331), t131471, uint32_t(4)); }); });
for (Walk t131472(listed({listed({Value(10.0), Value(25.0)}), listed({Value(14.0), Value(27.4)}), listed({Value(52.0), Value(38.6)}), listed({Value(56.0), Value(41.0)})})); t131472.next();) { const Value t131473 = listOf(t131472.now()); Value x02_59669 = element(t131473, 0.0); Value x12_59670 = element(t131473, 1.0);
(void)({ const Value t131474 = P15_59663; ({ const Value t131475[] = {glue({TX(89), x02_59669, TX(9920), Value((num(add(x02_59669, x12_59670)) / 2.0)), TX(9921), x12_59670, TX(9922)}), Value(0.4), ((equal(x02_59669, Value(10.0)) || equal(x02_59669, Value(56.0))) ? TX(281) : TX(113)), Value(0.7)}; invoke(t131474, NM(117), SITE(81332), t131475, uint32_t(4)); }); });
}
(void)({ const Value t131476 = P15_59663; ({ const Value t131477[] = {TX(9923), Value(0.4), TX(113), Value(0.6)}; invoke(t131476, NM(117), SITE(81333), t131477, uint32_t(4)); }); });
return undefined;
}
// T6 31640
Value f9015(double d_59891) { 
return glue({TX(89), Value((14.4 - d_59891)), TX(1), Value((77.0 + d_59891)), TX(124), Value((13.8 - d_59891)), TX(1), Value(74.6), TX(67), Value((13.8 - d_59891)), TX(1), Value(72.6), TX(67), Value((14.4 - d_59891)), TX(1), Value((71.6 - d_59891)), TX(10144), Value((71.4 - d_59891)), TX(10145), Value((71.2 - d_59891)), TX(10146), Value((69.6 - d_59891)), TX(10139), Value((69.4 - d_59891)), TX(69), Value((79.6 + d_59891)), TX(1), Value((69.6 - d_59891)), TX(124), Value((80.8 + d_59891)), TX(10147), Value((81.4 + d_59891)), TX(9259), Value((81.2 + d_59891)), TX(1), Value((77.4 + d_59891)), TX(9279), Value((78.0 + d_59891)), TX(10148), Value((78.0 + d_59891)), TX(477), Value((77.2 + d_59891)), TX(10149), Value((77.1 + d_59891)), TX(91)});
}
// rear 31817
Value w9023(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59934 = c[0]; 
Value D11_59935 = ({ const Value t132928[] = {G.B37_873}; call(G.sym_803, undefined, t132928, uint32_t(1)); });
(void)({ const Value t132929 = P15_59934; ({ const Value t132930[] = {Value(68.0), Value(30.75), Value(19.4)}; invoke(t132929, NM(150), SITE(81902), t132930, uint32_t(3)); }); });
(void)({ const Value t132931[] = {P15_59934, Value(118.0), Value(14.0), Value(30.0)}; call(G.under2_809, undefined, t132931, uint32_t(4)); });
Value X_59936 = TX(10201);
(void)({ const Value t132932 = P15_59934; ({ const Value t132933[] = {X_59936, Value(22.0), Value(27.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), TX(129)})})}; invoke(t132932, NM(127), SITE(81903), t132933, uint32_t(4)); }); });
(void)({ const Value t132934 = P15_59934; ({ const Value t132935[] = {Value((-48.0)), Value(24.4), Value(2.6), Value(2.6), Value(false)}; invoke(t132934, NM(153), SITE(81904), t132935, uint32_t(5)); }); });
(void)({ const Value t132936 = P15_59934; ({ const Value t132937[] = {D11_59935}; invoke(t132936, NM(116), SITE(81905), t132937, uint32_t(1)); }); });
(void)({ const Value t132938[] = {P15_59934, D11_59935, Value(83.2), Value(30.0), Value(133.0)}; call(G.round6_807, undefined, t132938, uint32_t(5)); });
if (!truthy(get(get(P15_59934, NM(171), SITE(81906)), NM(1194), SITE(81907)))) {
(void)({ const Value t132939 = P15_59934; ({ const Value t132940[] = {TX(10202), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(0.9)}; invoke(t132939, NM(129), SITE(81908), t132940, uint32_t(3)); }); });
}
if (!truthy(get(get(P15_59934, NM(171), SITE(81909)), NM(1194), SITE(81910)))) {
{
Value V5_59942 = TX(10203);
(void)({ const Value t132941 = P15_59934; ({ const Value t132942[] = {V5_59942, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t132941, NM(129), SITE(81911), t132942, uint32_t(2)); }); });
for (Walk t132943(listed({Value(87.0), Value(89.6), Value(92.2)})); t132943.next();) { Value y_59943 = t132943.now();
(void)({ const Value t132944 = P15_59934; ({ const Value t132945[] = {glue({TX(10204), y_59943, TX(69), Value((69.4 - ((num(y_59943) - 87.0) * 0.56))), TX(1), y_59943}), Value(0.5), TX(70), Value(0.9)}; invoke(t132944, NM(128), SITE(81912), t132945, uint32_t(4)); }); });
}
(void)({ const Value t132946 = P15_59934; ({ const Value t132947[] = {V5_59942, Value(0.35), TX(123), Value(0.7)}; invoke(t132946, NM(128), SITE(81913), t132947, uint32_t(4)); }); });
}
}
(void)({ const Value t132948 = P15_59934; ({ const Value t132949[] = {TX(10205), Value(89.0), Value(127.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.6), TX(281), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t132948, NM(135), SITE(81914), t132949, uint32_t(4)); }); });
(void)({ const Value t132950 = P15_59934; ({ const Value t132951[] = {TX(10206), Value(0.5), TX(123), Value(0.8)}; invoke(t132950, NM(128), SITE(81915), t132951, uint32_t(4)); }); });
(void)({ const Value t132952 = P15_59934; ({ const Value t132953[] = {TX(10207), Value(0.5), TX(123), Value(0.7)}; invoke(t132952, NM(117), SITE(81916), t132953, uint32_t(4)); }); });
Value W9_59937 = TX(10208);
(void)({ const Value t132954[] = {P15_59934, W9_59937, TX(10209), Value(100.0), Value(125.0)}; call(G.pane3_810, undefined, t132954, uint32_t(5)); });
(void)({ const Value t132955 = P15_59934; ({ const Value t132956[] = {W9_59937, Value(0.5), TX(119), Value(0.8)}; invoke(t132955, NM(117), SITE(81917), t132956, uint32_t(4)); }); });
{ double y_59944 = 103.0;
for (; (y_59944 < 124.0); (void)(y_59944 = (y_59944 + 3.0))) {
(void)({ const Value t132958 = P15_59934; ({ const Value t132959[] = {glue({TX(10210), Value(y_59944), TX(125), Value((y_59944 + 1.4)), TX(10211), Value(y_59944)}), Value(0.16), listed({Value(120.0), Value(90.0), Value(60.0)}), Value(0.3)}; invoke(t132958, NM(117), SITE(81918), t132959, uint32_t(4)); }); });
} }
Value L5_59938 = TX(10212);
(void)({ const Value t132960 = P15_59934; ({ const Value t132961[] = {L5_59938, Value(83.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t132960, NM(127), SITE(81919), t132961, uint32_t(4)); }); });
(void)({ const Value t132962 = P15_59934; ({ const Value t132963[] = {TX(10213), Value(0.35), TX(113), Value(0.7)}; invoke(t132962, NM(117), SITE(81920), t132963, uint32_t(4)); }); });
(void)({ const Value t132964 = P15_59934; ({ const Value t132965[] = {TX(10214), Value(0.55), TX(123), Value(0.85)}; invoke(t132964, NM(117), SITE(81921), t132965, uint32_t(4)); }); });
(void)({ const Value t132966 = P15_59934; ({ const Value t132967[] = {({ const Value t132968[] = {Value(0.0), Value(95.0), Value(2.6), Value(1.7)}; call(G.ell_805, undefined, t132968, uint32_t(4)); }), TX(152)}; invoke(t132966, NM(116), SITE(81922), t132967, uint32_t(2)); }); });
(void)({ const Value t132969 = P15_59934; ({ const Value t132970[] = {({ const Value t132971[] = {Value(0.0), Value(95.0), Value(1.9), Value(1.2)}; call(G.ell_805, undefined, t132971, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t132969, NM(116), SITE(81923), t132970, uint32_t(2)); }); });
(void)({ const Value t132972 = P15_59934; ({ const Value t132973[] = {({ const Value t132974[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_805, undefined, t132974, uint32_t(3)); }), TX(70)}; invoke(t132972, NM(116), SITE(81924), t132973, uint32_t(2)); }); });
(void)({ const Value t132975 = P15_59934; ({ const Value t132976[] = {({ const Value t132977[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_805, undefined, t132977, uint32_t(3)); }), Value(0.3), TX(152), Value(0.8)}; invoke(t132975, NM(117), SITE(81925), t132976, uint32_t(4)); }); });
(void)({ const Value t132978 = P15_59934; ({ const Value t132979[] = {({ const Value t132980[] = {Value(42.0), Value(87.0), Value(19.0), Value(3.4), Value(0.3)}; call(G.box5_806, undefined, t132980, uint32_t(5)); }), TX(152), Value(0.9)}; invoke(t132978, NM(116), SITE(81926), t132979, uint32_t(3)); }); });
(void)({ const Value t132981 = P15_59934; ({ const Value t132982[] = {({ const Value t132983[] = {Value(38.6), Value(87.0), Value(11.4), Value(2.7), Value(0.2)}; call(G.box5_806, undefined, t132983, uint32_t(5)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t132981, NM(116), SITE(81927), t132982, uint32_t(2)); }); });
(void)({ const Value t132984 = P15_59934; ({ const Value t132985[] = {TX(10215), Value(79.0), Value(84.0), listed({listed({Value(0.0), TX(1974), Value(0.1)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t132984, NM(127), SITE(81928), t132985, uint32_t(4)); }); });
Value R6_59939 = TX(10216);
(void)({ const Value t132986 = P15_59934; ({ const Value t132987[] = {R6_59939, Value(59.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(0.7), TX(281), Value(0.26)}), listed({Value(1.0), TX(1974), Value(0.75)})})}; invoke(t132986, NM(127), SITE(81929), t132987, uint32_t(4)); }); });
(void)({ const Value t132988 = P15_59934; ({ const Value t132989[] = {TX(10217), Value(60.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(1974), Value(0.7)})})}; invoke(t132988, NM(135), SITE(81930), t132989, uint32_t(4)); }); });
(void)({ const Value t132990 = P15_59934; ({ const Value t132991[] = {R6_59939, Value(0.35), TX(123), Value(0.5)}; invoke(t132990, NM(117), SITE(81931), t132991, uint32_t(4)); }); });
(void)({ const Value t132992 = P15_59934; ({ const Value t132993[] = {({ const Value t132994[] = {Value(0.0), Value(81.3), Value(24.0), Value(1.6), Value(0.4)}; call(G.box5_806, undefined, t132994, uint32_t(5)); }), TX(70)}; invoke(t132992, NM(116), SITE(81932), t132993, uint32_t(2)); }); });
Value T6_59940 = TX(10218);
(void)({ const Value t132995 = P15_59934; ({ const Value t132996[] = {T6_59940, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t132995, NM(129), SITE(81933), t132996, uint32_t(2)); }); });
(void)({ const Value t132997 = P15_59934; ({ const Value t132998[] = {T6_59940, Value(0.4), TX(123), Value(0.8)}; invoke(t132997, NM(128), SITE(81934), t132998, uint32_t(4)); }); });
(void)({ const Value t132999 = P15_59934; ({ const Value t133000[] = {TX(60), TX(10219), listed({Value(132.0), Value(18.0), Value(22.0)})}; invoke(t132999, NM(133), SITE(81935), t133000, uint32_t(3)); }); });
(void)({ const Value t133001 = P15_59934; ({ const Value t133002[] = {TX(10220), listed({Value(150.0), Value(26.0), Value(28.0)}), Value(0.8)}; invoke(t133001, NM(129), SITE(81936), t133002, uint32_t(3)); }); });
for (Walk t133003(listed({Value(44.8), Value(57.6)})); t133003.next();) { Value x_59945 = t133003.now();
(void)({ const Value t133004 = P15_59934; ({ const Value t133005[] = {glue({TX(89), x_59945, TX(10221), x_59945, TX(10222)}), Value(0.4), listed({Value(44.0), Value(10.0), Value(12.0)}), Value(0.8)}; invoke(t133004, NM(128), SITE(81937), t133005, uint32_t(4)); }); });
}
{ double y_59946 = 70.0;
for (; (y_59946 < 78.0); (void)(y_59946 = (y_59946 + 1.3))) {
(void)({ const Value t133007 = P15_59934; ({ const Value t133008[] = {glue({TX(10223), Value(y_59946), TX(69), Value((70.0 - (Jmax(0.0, (y_59946 - 70.0)) * 0.95))), TX(1), Value(y_59946)}), Value(0.2), TX(70), Value(0.35)}; invoke(t133007, NM(128), SITE(81938), t133008, uint32_t(4)); }); });
} }
(void)({ const Value t133009 = P15_59934; ({ const Value t133010[] = {TX(143), TX(10224), listed({Value(204.0), Value(92.0), Value(26.0)})}; invoke(t133009, NM(133), SITE(81939), t133010, uint32_t(3)); }); });
(void)({ const Value t133011 = P15_59934; ({ const Value t133012[] = {TX(144), TX(10225), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t133011, NM(133), SITE(81940), t133012, uint32_t(3)); }); });
(void)({ const Value t133013 = P15_59934; ({ const Value t133014[] = {TX(10226), Value(60.0), Value(68.0), listed({listed({Value(0.0), TX(70), Value(0.24)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t133013, NM(135), SITE(81941), t133014, uint32_t(4)); }); });
(void)({ const Value t133015 = P15_59934; ({ const Value t133016[] = {TX(10227), Value(0.7), TX(70), Value(0.9)}; invoke(t133015, NM(128), SITE(81942), t133016, uint32_t(4)); }); });
(void)({ const Value t133017 = P15_59934; ({ const Value t133018[] = {Value(0.0), Value(69.6), Value(52.0), Value(11.0)}; invoke(t133017, NM(136), SITE(81943), t133018, uint32_t(4)); }); });
(void)({ const Value t133019 = P15_59934; ({ const Value t133020[] = {TX(10228), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t133019, NM(127), SITE(81944), t133020, uint32_t(4)); }); });
Value U2_59941 = ({ const Value t133021[] = {TX(10229)}; call(G.sym_803, undefined, t133021, uint32_t(1)); });
(void)({ const Value t133022 = P15_59934; ({ const Value t133023[] = {U2_59941, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t133022, NM(116), SITE(81945), t133023, uint32_t(2)); }); });
(void)({ const Value t133024 = P15_59934; ({ const Value t133025[] = {U2_59941, Value(24.0), Value(50.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.3), TX(70), Value(0.2)}), listed({Value(0.42), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.5)}), listed({Value(0.56), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.3)}), listed({Value(0.92), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.7)})})}; invoke(t133024, NM(127), SITE(81946), t133025, uint32_t(4)); }); });
(void)({ const Value t133026 = P15_59934; ({ const Value t133027[] = {TX(10230), Value(0.5), TX(70), Value(0.9)}; invoke(t133026, NM(117), SITE(81947), t133027, uint32_t(4)); }); });
(void)({ const Value t133028 = P15_59934; ({ const Value t133029[] = {TX(10231), Value(0.4), TX(152), Value(0.55)}; invoke(t133028, NM(117), SITE(81948), t133029, uint32_t(4)); }); });
(void)({ const Value t133030 = P15_59934; ({ const Value t133031[] = {TX(10232), Value(0.9), TX(70), Value(0.95)}; invoke(t133030, NM(117), SITE(81949), t133031, uint32_t(4)); }); });
(void)({ const Value t133032 = P15_59934; ({ const Value t133033[] = {TX(10233), Value(0.4), TX(129), Value(0.8)}; invoke(t133032, NM(117), SITE(81950), t133033, uint32_t(4)); }); });
(void)({ const Value t133034 = P15_59934; ({ const Value t133035[] = {TX(10234), TX(70), Value(0.45)}; invoke(t133034, NM(129), SITE(81951), t133035, uint32_t(3)); }); });
(void)({ const Value t133036 = P15_59934; ({ const Value t133037[] = {TX(10235), Value(0.35), TX(129), Value(0.55)}; invoke(t133036, NM(128), SITE(81952), t133037, uint32_t(4)); }); });
(void)({ const Value t133038 = P15_59934; ({ const Value t133039[] = {U2_59941, Value(0.35), TX(123), Value(0.8)}; invoke(t133038, NM(117), SITE(81953), t133039, uint32_t(4)); }); });
(void)({ const Value t133040 = P15_59934; ({ const Value t133041[] = {({ const Value t133042[] = {Value(16.4), Value(51.4), Value(4.0), Value(1.8), Value(0.4)}; call(G.box5_806, undefined, t133042, uint32_t(5)); }), TX(70)}; invoke(t133040, NM(129), SITE(81954), t133041, uint32_t(2)); }); });
return undefined;
}
// draw 33503
Value w9073(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60369 = c[0]; 
Value c2_60370 = listed({Value(48.0), Value(51.0), Value(54.0)}); Value e_60371 = listed({Value(30.0), Value(32.0), Value(34.0)});
(void)({ const Value t135950[] = {P15_60369, Value(4.0), Value(25.0)}; call(G.stalks_751, undefined, t135950, uint32_t(3)); });
for (Walk t135951(listed({Value((-1.0)), Value(1.0)})); t135951.next();) { Value k_60373 = t135951.now();
{
(void)({ const Value t135952[] = {P15_60369, listed({listed({Value((num(k_60373) * 4.0)), Value(0.4)}), listed({Value((num(k_60373) * 18.0)), Value(1.6)})}), Value(5.0), Value(3.6), c2_60370}; call(G.spoke2_749, undefined, t135952, uint32_t(5)); });
(void)({ const Value t135953[] = {P15_60369, listed({listed({Value((num(k_60373) * 3.0)), Value((-3.0))}), listed({Value((num(k_60373) * 11.4)), Value((-14.6))})}), Value(5.0), Value(3.6), c2_60370}; call(G.spoke2_749, undefined, t135953, uint32_t(5)); });
(void)({ const Value t135954 = P15_60369; ({ const Value t135955[] = {glue({TX(89), Value((num(k_60373) * 7.0)), TX(10797), Value((num(k_60373) * 17.0)), TX(10798)}), Value(0.8), e_60371, Value(0.9)}; invoke(t135954, NM(117), SITE(83061), t135955, uint32_t(4)); }); });
(void)({ const Value t135956 = P15_60369; ({ const Value t135957[] = {glue({TX(89), Value((num(k_60373) * 5.6)), TX(10799), Value((num(k_60373) * 10.4)), TX(10800)}), Value(0.8), e_60371, Value(0.9)}; invoke(t135956, NM(117), SITE(83062), t135957, uint32_t(4)); }); });
}
}
(void)({ const Value t135958[] = {P15_60369, Value(19.4), Value(2.5), c2_60370}; call(G.rim_748, undefined, t135958, uint32_t(4)); });
Value h4_60372 = ({ const Value t135959[] = {Value(0.0), Value((-0.6)), Value(6.8)}; call(G.ov4_741, undefined, t135959, uint32_t(3)); });
(void)({ const Value t135960 = P15_60369; ({ const Value t135961[] = {h4_60372, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t135960, NM(127), SITE(83063), t135961, uint32_t(4)); }); });
(void)({ const Value t135962 = P15_60369; ({ const Value t135963[] = {h4_60372, Value(0.4), TX(70), Value(0.8)}; invoke(t135962, NM(117), SITE(83064), t135963, uint32_t(4)); }); });
(void)({ const Value t135964 = P15_60369; ({ const Value t135965[] = {({ const Value t135966[] = {Value(0.0), Value((-0.6)), Value(4.4)}; call(G.ov4_741, undefined, t135966, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5)}; invoke(t135964, NM(117), SITE(83065), t135965, uint32_t(4)); }); });
return undefined;
}
// plain 35134
Value w9153(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60854 = c[0]; Value L5_60855 = c[1]; Value X_60856 = c[2]; Value t139106 = c[3]; if (t139106.undef()) t139106 = Value(object()); Value o_60857 = t139106; 
const Value t139108 = listOf(({ const Value t139107[] = {P15_60854, L5_60855, X_60856, o_60857}; call(G.gap_926, undefined, t139107, uint32_t(4)); })); Value x_60858 = element(t139108, 0.0); Value y_60859 = element(t139108, 1.0); double a2_60860 = (num(x_60858) * num(({ const Value t139109 = get(o_60857, NM(2745), SITE(84167)); !t139109.none() ? t139109 : Value(0.66); }))); double b_60861 = (num(x_60858) * num(({ const Value t139110 = get(o_60857, NM(1872), SITE(84168)); !t139110.none() ? t139110 : Value(0.46); }))); Value q2_60862 = ({ const Value t139111 = get(o_60857, NM(368), SITE(84169)); !t139111.none() ? t139111 : Value(0.0); });
if (truthy(({ const Value t139112 = get(o_60857, NM(13), SITE(84170)); truthy(t139112) ? t139112 : get(get(P15_60854, NM(171), SITE(84171)), NM(628), SITE(84172)); }))) {
(void)({ const Value t139113[] = {P15_60854, ({ const Value t139114[] = {Value(a2_60860), q2_60862, Value(b_60861), Value((num(y_60859) - 2.0)), ({ const Value t139115 = get(o_60857, NM(2898), SITE(84173)); truthy(t139115) ? t139115 : Value(0.0); })}; call(G.between_937, undefined, t139114, uint32_t(5)); }), q2_60862, y_60859, ({ const Value t139116 = get(o_60857, NM(13), SITE(84174)); truthy(t139116) ? t139116 : Value(0.05); })}; call(G.raise_929, undefined, t139113, uint32_t(5)); });
}
(void)({ const Value t139117[] = {P15_60854, ({ const Value t139118[] = {Value(a2_60860), q2_60862, Value(b_60861), Value((num(y_60859) - 2.0)), ({ const Value t139119 = get(o_60857, NM(2898), SITE(84175)); truthy(t139119) ? t139119 : Value(0.0); })}; call(G.two3_935, undefined, t139118, uint32_t(5)); }), ({ const Value t139120 = get(o_60857, NM(116), SITE(84176)); !t139120.none() ? t139120 : Value(0.3); })}; call(G.fold_928, undefined, t139117, uint32_t(3)); });
if (truthy(get(o_60857, NM(2899), SITE(84177)))) {
(void)({ const Value t139121[] = {P15_60854, Value((num(x_60858) * 0.42)), get(o_60857, NM(2899), SITE(84178))}; call(G.jets_934, undefined, t139121, uint32_t(3)); });
}
return listed({x_60858, y_60859});
}
// U 35741
Value w9251(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61340 = c[0]; Value k_61341 = c[1]; 
Value q2_61342 = get(self, NM(779), SITE(84390)); const Value t140130 = listOf(get(q2_61342, NM(191), SITE(84391))); Value uf_61343 = element(t140130, 0.0); Value vf_61344 = element(t140130, 1.0); const Value t140131 = listOf(get(q2_61342, NM(13), SITE(84392))); Value ut_61345 = element(t140131, 0.0); Value vt_61346 = element(t140131, 1.0); const Value t140133 = listOf(({ const Value t140132 = get(q2_61342, NM(62), SITE(84393)); truthy(t140132) ? t140132 : listed({Value(9.0), Value(12.0)}); })); Value wf_61347 = element(t140133, 0.0); Value wt_61348 = element(t140133, 1.0);
return listed({Value(({ Value t140139 = ({ Value t140137 = ({ const Value t140134[] = {uf_61343, ut_61345, t_61340}; call(G.mix5_947, undefined, t140134, uint32_t(3)); }); add(t140137, Value(({ Value t140136 = ({ const Value t140135[] = {wf_61347, wt_61348, t_61340}; call(G.mix5_947, undefined, t140135, uint32_t(3)); }); (num(t140136) * (0.3 + (0.7 * num(k_61341)))); }))); }); (num(t140139) - (num(({ const Value t140138 = get(q2_61342, NM(1966), SITE(84394)); truthy(t140138) ? t140138 : Value(0.0); })) * std::sin((M_PI * Jmin(1.0, num(t_61340)))))); })), add(vf_61344, Value(((num(vt_61346) - num(vf_61344)) * num(t_61340))))});
}
// door 36058
Value w9281(const Call& c) { (void)c;     Value D11_61488 = c[0]; 
(void)({ const Value t140598 = D11_61488; ({ const Value t140599[] = {TX(11374), Value(0.5), TX(70), Value(0.7)}; invoke(t140598, NM(117), SITE(84651), t140599, uint32_t(4)); }); });
(void)({ const Value t140600 = D11_61488; ({ const Value t140601[] = {TX(11375), listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t140600, NM(116), SITE(84652), t140601, uint32_t(2)); }); });
(void)({ const Value t140602 = D11_61488; ({ const Value t140603[] = {TX(11375), listed({listed({Value(0.0), TX(92), Value(0.08)}), listed({Value(0.5), TX(92), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.35)})})}; invoke(t140602, NM(127), SITE(84653), t140603, uint32_t(2)); }); });
(void)({ const Value t140604 = D11_61488; ({ const Value t140605[] = {TX(11375), Value(0.4), TX(70), Value(0.7)}; invoke(t140604, NM(48), SITE(84654), t140605, uint32_t(4)); }); });
(void)({ const Value t140606 = D11_61488; ({ const Value t140607[] = {({ const Value t140608 = D11_61488; ({ const Value t140609[] = {Value(13.0), Value(9.6), Value(26.0), Value(14.4), Value(1.0)}; invoke(t140608, NM(488), SITE(84655), t140609, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t140606, NM(116), SITE(84656), t140607, uint32_t(2)); }); });
(void)({ const Value t140610 = D11_61488; ({ const Value t140611[] = {({ const Value t140612 = D11_61488; ({ const Value t140613[] = {Value(14.6), Value(10.8), Value(24.0), Value(13.0), Value(0.7)}; invoke(t140612, NM(488), SITE(84657), t140613, uint32_t(5)); }); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(1.0), Value(1.5)}; invoke(t140610, NM(116), SITE(84658), t140611, uint32_t(4)); }); });
(void)({ const Value t140614 = D11_61488; ({ const Value t140615[] = {TX(11376), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(4.0)}; invoke(t140614, NM(116), SITE(84659), t140615, uint32_t(4)); }); });
(void)({ const Value t140616 = D11_61488; ({ const Value t140617[] = {TX(11377), Value(0.5), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(4.0)}; invoke(t140616, NM(117), SITE(84660), t140617, uint32_t(5)); }); });
(void)({ const Value t140618 = D11_61488; ({ const Value t140619[] = {({ const Value t140620 = D11_61488; ({ const Value t140621[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t140620, NM(15), SITE(84661), t140621, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t140618, NM(116), SITE(84662), t140619, uint32_t(2)); }); });
(void)({ const Value t140622 = D11_61488; ({ const Value t140623[] = {({ const Value t140624 = D11_61488; ({ const Value t140625[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t140624, NM(15), SITE(84663), t140625, uint32_t(3)); }); }), Value(0.4), TX(129), Value(0.35)}; invoke(t140622, NM(48), SITE(84664), t140623, uint32_t(4)); }); });
(void)({ const Value t140626 = D11_61488; ({ const Value t140627[] = {TX(11378), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t140626, NM(116), SITE(84665), t140627, uint32_t(2)); }); });
(void)({ const Value t140628 = D11_61488; ({ const Value t140629[] = {TX(11378), Value(0.35), TX(70), Value(0.7)}; invoke(t140628, NM(48), SITE(84666), t140629, uint32_t(4)); }); });
return undefined;
}
// door 36362
Value w9299(const Call& c) { (void)c;     Value D11_61546 = c[0]; 
Value I2_61547 = TX(11426);
(void)({ const Value t140970 = D11_61546; ({ const Value t140971[] = {I2_61547, listed({Value(104.0), Value(109.0), Value(113.0)})}; invoke(t140970, NM(116), SITE(84822), t140971, uint32_t(2)); }); });
(void)({ const Value t140972 = D11_61546; ({ const Value t140973[] = {I2_61547, listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t140972, NM(127), SITE(84823), t140973, uint32_t(2)); }); });
(void)({ const Value t140974 = D11_61546; ({ const Value t140975[] = {I2_61547, Value(0.45), TX(70), Value(0.8)}; invoke(t140974, NM(48), SITE(84824), t140975, uint32_t(4)); }); });
(void)({ const Value t140976 = D11_61546; ({ const Value t140977[] = {TX(11427), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t140976, NM(116), SITE(84825), t140977, uint32_t(2)); }); });
for (Walk t140978(listed({listed({Value(6.0), Value(13.0)}), listed({Value(9.4), Value(15.2)})})); t140978.next();) { const Value t140979 = listOf(t140978.now()); Value b_61548 = element(t140979, 0.0); Value h4_61549 = element(t140979, 1.0);
{
(void)({ const Value t140980 = D11_61546; ({ const Value t140981[] = {({ const Value t140982 = D11_61546; ({ const Value t140983[] = {b_61548, h4_61549, add(b_61548, Value(2.6)), add(h4_61549, Value(3.0)), Value(0.5)}; invoke(t140982, NM(488), SITE(84826), t140983, uint32_t(5)); }); }), TX(70)}; invoke(t140980, NM(116), SITE(84827), t140981, uint32_t(2)); }); });
(void)({ const Value t140984 = D11_61546; ({ const Value t140985[] = {({ const Value t140986 = D11_61546; ({ const Value t140987[] = {b_61548, h4_61549, add(b_61548, Value(2.6)), add(h4_61549, Value(3.0)), Value(0.5)}; invoke(t140986, NM(488), SITE(84828), t140987, uint32_t(5)); }); }), Value(0.25), TX(129), Value(0.6)}; invoke(t140984, NM(48), SITE(84829), t140985, uint32_t(4)); }); });
}
}
(void)({ const Value t140988 = D11_61546; ({ const Value t140989[] = {({ const Value t140990 = D11_61546; ({ const Value t140991[] = {Value(6.0), Value(22.0), Value(17.0), Value(28.0), Value(2.8)}; invoke(t140990, NM(488), SITE(84830), t140991, uint32_t(5)); }); }), TX(152)}; invoke(t140988, NM(116), SITE(84831), t140989, uint32_t(2)); }); });
(void)({ const Value t140992 = D11_61546; ({ const Value t140993[] = {({ const Value t140994 = D11_61546; ({ const Value t140995[] = {Value(7.0), Value(23.0), Value(16.0), Value(27.0), Value(2.0)}; invoke(t140994, NM(488), SITE(84832), t140995, uint32_t(5)); }); }), TX(70)}; invoke(t140992, NM(116), SITE(84833), t140993, uint32_t(2)); }); });
(void)({ const Value t140996 = D11_61546; ({ const Value t140997[] = {({ const Value t140998 = D11_61546; ({ const Value t140999[] = {Value(9.6), Value(23.4), Value(14.8), Value(25.6), Value(0.8)}; invoke(t140998, NM(488), SITE(84834), t140999, uint32_t(5)); }); }), TX(116), Value(0.85), Value(1.0)}; invoke(t140996, NM(116), SITE(84835), t140997, uint32_t(4)); }); });
(void)({ const Value t141000 = D11_61546; ({ const Value t141001[] = {TX(11428), Value(0.7), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7), Value(3.0)}; invoke(t141000, NM(117), SITE(84836), t141001, uint32_t(5)); }); });
(void)({ const Value t141002 = D11_61546; ({ const Value t141003[] = {TX(11429), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t141002, NM(116), SITE(84837), t141003, uint32_t(4)); }); });
return undefined;
}
// constructor 37686
Value w9388(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t142396 = construct(global(NM(653), SITE(85582)), nullptr, uint32_t(0)); set(self, NM(302), t142396, SITE(85583)); t142396; });
(void)({ const double t142397 = 0.0; set(self, NM(2649), Value(t142397), SITE(85584)); t142397; });
(void)({ const double t142398 = 0.0; set(self, NM(126), Value(t142398), SITE(85585)); t142398; });
return self;
}
// still3 37748
Value w9395(const Call& c) { Globals& G = *now_; (void)c;     Value v_61886 = c[0]; 
Value was_61887 = G.quiet2_1010;
(void)(G.quiet2_1010 = v_61886);
return was_61887;
}
// on14 40320
Value f9565(double y_62797, double u_62798, Value hue3_62799, Box* g_62793, Value css12_62784, Value mixc18_62785, Value b_62795, double k_62794, Value v_62786) { 
return ({ const Value t144502 = g_62793->v; ({ const Value t144503[] = {Value(y_62797), ({ const Value t144504[] = {({ const Value t144505[] = {b_62795, ({ const Value t144506 = hue3_62799; ({ const Value t144507[] = {Value(function(w9566, "", 1, {Value(k_62794)}, 2))}; invoke(t144506, NM(16), SITE(87001), t144507, uint32_t(1)); }); }), Value((u_62798 * num(v_62786)))}; call(mixc18_62785, undefined, t144505, uint32_t(3)); })}; call(css12_62784, undefined, t144504, uint32_t(1)); })}; invoke(t144502, NM(45), SITE(87002), t144503, uint32_t(2)); }); });
}
// function 41137
Value w9653(const Call& c) { (void)c;   const Value i_63177 = c.fn->held_()[0];  const Value t145383 = listOf(c[0]); Value s2_63179 = element(t145383, 1.0); 
return ({ const Value t145384 = s2_63179; ({ const Value t145385[] = {get(i_63177, NM(623), SITE(87588))}; invoke(t145384, NM(84), SITE(87589), t145385, uint32_t(1)); }); });
}
// function 41178
Value w9682(const Call& c) { Globals& G = *now_; (void)c;     Value x_63215 = c[0]; 
return ({ Value t145474 = get(G.PLANE_1244, NM(176), SITE(87641)); add(t145474, ({ const Value t145472 = G.PLANE_1244; ({ const Value t145473[] = {x_63215}; invoke(t145472, NM(1214), SITE(87642), t145473, uint32_t(1)); }); })); });
}
// function 41528
Value w9737(const Call& c) { (void)c;     Value __63488 = c[0]; Value e_63489 = c[1]; 
return listed({listed({Value(((-0.25) + (num(e_63489) * 1.75))), Value(4.8)}), listed({Value(((-0.25) + (num(e_63489) * 1.75))), Value(6.9)})});
}
// logistics 44680
Value w9944(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64974 = c[0]; Value i_64975 = c[1]; Value T6_64976 = c[2]; 
Value P15_64977 = f419(K2_64974, T6_64976, made(SHAPE(1523), {Value(1.0)})); double W9_64978 = 96.0; Value q2_64979 = ({ Value t150720 = listed({listed({Value(186.0), Value(190.0), Value(190.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(200.0), Value(190.0)})}); element(t150720, double(i32((num(({ const Value t150718 = T6_64976; ({ const Value t150719[] = {Value(1.0)}; invoke(t150718, NM(61), SITE(91134), t150719, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t150721 = P15_64977; ({ const Value t150722[] = {Value((-W9_64978)), Value((-0.4)), Value((W9_64978 * 2.0)), Value(12.6), q2_64979}; invoke(t150721, NM(488), SITE(91135), t150722, uint32_t(5)); }); });
(void)({ const Value t150723 = P15_64977; ({ const Value t150724[] = {Value((-W9_64978)), Value(10.4), Value((W9_64978 * 2.0)), Value(1.8), ({ Value t150727 = listed({listed({Value(44.0), Value(88.0), Value(130.0)}), listed({Value(160.0), Value(58.0), Value(46.0)}), listed({Value(64.0), Value(110.0), Value(82.0)})}); element(t150727, double(i32((num(({ const Value t150725 = T6_64976; ({ const Value t150726[] = {Value(2.0)}; invoke(t150725, NM(61), SITE(91136), t150726, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t150723, NM(488), SITE(91137), t150724, uint32_t(6)); }); });
(void)({ const Value t150728 = P15_64977; ({ const Value t150729[] = {({ const Value t150730 = global(NM(122), SITE(91138)); ({ const Value t150731[] = {made(SHAPE(6), {Value(23.0)}), Value(function(w9945, "", 2, {Value(W9_64978)}, 2))}; invoke(t150730, NM(123), SITE(91139), t150731, uint32_t(2)); }); }), ({ const Value t150732 = K2_64974; ({ const Value t150733[] = {G.BLACK3_1032, Value(0.12)}; invoke(t150732, NM(479), SITE(91140), t150733, uint32_t(2)); }); }), Value(0.6)}; invoke(t150728, NM(210), SITE(91141), t150729, uint32_t(3)); }); });
(void)({ const Value t150734 = P15_64977; ({ const Value t150735[] = {Value((W9_64978 - 24.0)), Value(0.0), Value(24.0), Value(15.0), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t150734, NM(488), SITE(91142), t150735, uint32_t(5)); }); });
(void)({ const Value t150736 = P15_64977; ({ const Value t150737[] = {Value((W9_64978 - 22.0)), Value(2.0), Value(6.0), Value(4.0), Value(3.6), Value(3.2), Value(2.6), Value(1.8), get(i_64975, NM(516), SITE(91143))}; invoke(t150736, NM(495), SITE(91144), t150737, uint32_t(9)); }); });
{ double e_64983 = 0.0;
for (; (e_64983 < 17.0); (e_64983 = (e_64983 + 1.0))) {
{
double a2_64984 = (((-W9_64978) + 5.0) + (e_64983 * 9.6)); Value open11_64985 = ({ const Value t150739 = T6_64976; ({ const Value t150740[] = {Value(3.0), Value(e_64983)}; invoke(t150739, NM(61), SITE(91145), t150740, uint32_t(2)); }); });
(void)({ const Value t150741 = P15_64977; ({ const Value t150742[] = {Value(a2_64984), Value(0.9), Value(3.4), Value(3.4), (less(open11_64985, Value(0.5), 0) ? listed({Value(70.0), Value(76.0), Value(80.0)}) : listed({Value(214.0), Value(214.0), Value(206.0)}))}; invoke(t150741, NM(488), SITE(91146), t150742, uint32_t(5)); }); });
if (less(({ const Value t150743 = T6_64976; ({ const Value t150744[] = {Value(4.0), Value(e_64983)}; invoke(t150743, NM(61), SITE(91147), t150744, uint32_t(2)); }); }), Value(0.55), 0)) {
{
(void)({ const Value t150745 = P15_64977; ({ const Value t150746[] = {Value((a2_64984 - 0.2)), Value(1.0), Value(3.6), Value(3.2), ({ Value t150749 = listed({listed({Value(208.0), Value(206.0), Value(198.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t150749, double(i32((num(({ const Value t150747 = T6_64976; ({ const Value t150748[] = {Value(5.0), Value(e_64983)}; invoke(t150747, NM(61), SITE(91148), t150748, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t150745, NM(488), SITE(91149), t150746, uint32_t(5)); }); });
(void)({ const Value t150750 = P15_64977; ({ const Value t150751[] = {listed({listed({listed({Value((a2_64984 + 0.4)), Value(0.1)}), listed({Value((a2_64984 + 0.4)), Value(1.0)})}), listed({listed({Value((a2_64984 + 3.0)), Value(0.1)}), listed({Value((a2_64984 + 3.0)), Value(1.0)})})}), get(P15_64977, NM(190), SITE(91150)), Value(1.0)}; invoke(t150750, NM(210), SITE(91151), t150751, uint32_t(3)); }); });
}
}
(void)({ const Value t150752 = P15_64977; ({ const Value t150753[] = {Value((a2_64984 + 1.7)), Value(5.2), Value(1.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.9)}; invoke(t150752, NM(133), SITE(91152), t150753, uint32_t(5)); }); });
}
} }
Value x_64980 = ({ const Value t150754[] = {K2_64974, Value(70.0), Value(3.0), Value((num(({ const Value t150755 = T6_64976; ({ const Value t150756[] = {Value(6.0)}; invoke(t150755, NM(61), SITE(91153), t150756, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t150754, uint32_t(4)); });
(void)({ const Value t150757 = P15_64977; ({ const Value t150758[] = {Value((num(get(x_64980, NM(7), SITE(91154))) - 6.0)), Value(1.0), Value(12.0), Value(2.9), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t150757, NM(488), SITE(91155), t150758, uint32_t(5)); }); });
(void)({ const Value t150759 = P15_64977; ({ const Value t150760[] = {(less(get(x_64980, NM(370), SITE(91158)), Value(0.0), 1) ? add(get(x_64980, NM(7), SITE(91156)), Value(6.3)) : Value((num(get(x_64980, NM(7), SITE(91157))) - 8.5))), Value(0.6), Value(2.2), Value(2.7), listed({Value(58.0), Value(92.0), Value(128.0)})}; invoke(t150759, NM(488), SITE(91159), t150760, uint32_t(5)); }); });
return undefined;
}
// function 44801
Value w9955(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65046 = c[0]; Value i_65047 = c[1]; Value T6_65048 = c[2]; 
Value P15_65049 = f419(K2_65046, T6_65048, made(SHAPE(1556), {Value(1.0), Value((less(({ const Value t150964 = T6_65048; ({ const Value t150965[] = {Value(1.0)}; invoke(t150964, NM(61), SITE(91293), t150965, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall6_65050 = ({ Value t150968 = G.PALE_1322; element(t150968, double(i32((num(({ const Value t150966 = T6_65048; ({ const Value t150967[] = {Value(2.0)}; invoke(t150966, NM(61), SITE(91294), t150967, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value roof6_65051 = (less(({ const Value t150969 = T6_65048; ({ const Value t150970[] = {Value(3.0)}; invoke(t150969, NM(61), SITE(91295), t150970, uint32_t(1)); }); }), Value(0.5), 0) ? G.TILE_1035 : G.SLATE_1034); double w_65052 = (9.0 + (2.0 * num(({ const Value t150971 = T6_65048; ({ const Value t150972[] = {Value(4.0)}; invoke(t150971, NM(61), SITE(91296), t150972, uint32_t(1)); }); })))); bool cap5_65053 = less(({ const Value t150973 = T6_65048; ({ const Value t150974[] = {Value(5.0)}; invoke(t150973, NM(61), SITE(91297), t150974, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t150975 = P15_65049; ({ const Value t150976[] = {Value((-4.4)), Value(0.0), Value((12.0 + (3.0 * num(({ const Value t150977 = T6_65048; ({ const Value t150978[] = {Value(6.0)}; invoke(t150977, NM(61), SITE(91298), t150978, uint32_t(1)); }); }))))), TX(225), Value(Jmod(num(get(i_65047, NM(516), SITE(91299))), 5.0))}; invoke(t150975, NM(500), SITE(91300), t150976, uint32_t(5)); }); });
(void)({ const Value t150979 = P15_65049; ({ const Value t150980[] = {Value(0.0), Value((-0.3)), Value(w_65052), Value(4.4), Value(4.0), wall6_65050, roof6_65051, Value(0.0)}; invoke(t150979, NM(282), SITE(91301), t150980, uint32_t(8)); }); });
(void)({ const Value t150981 = P15_65049; ({ const Value t150982[] = {listed({listed({Value((w_65052 - 0.2)), Value((-0.3))}), listed({Value((w_65052 - 0.2)), Value(3.8)}), listed({Value((w_65052 + 2.4)), Value(3.4)}), listed({Value((w_65052 + 3.0)), Value((-0.3))})}), wall6_65050}; invoke(t150981, NM(487), SITE(91302), t150982, uint32_t(2)); }); });
(void)({ const Value t150983 = P15_65049; ({ const Value t150984[] = {listed({listed({Value((w_65052 - 0.4)), Value(3.7)}), listed({Value((w_65052 - 0.2)), Value(6.6)}), listed({Value((w_65052 + 1.4)), Value(5.4)}), listed({Value((w_65052 + 3.3)), Value(3.2)})}), ({ const Value t150985 = P15_65049; ({ const Value t150986[] = {roof6_65051}; invoke(t150985, NM(491), SITE(91303), t150986, uint32_t(1)); }); })}; invoke(t150983, NM(487), SITE(91304), t150984, uint32_t(2)); }); });
(void)({ const Value t150987 = P15_65049; ({ const Value t150988[] = {Value(0.9), Value(7.4), Value(1.8), Value(2.6), wall6_65050}; invoke(t150987, NM(488), SITE(91305), t150988, uint32_t(5)); }); });
(void)({ const Value t150989 = P15_65049; ({ const Value t150990[] = {Value(1.4), Value(8.1), Value(0.8), Value(1.2), listed({Value(62.0), Value(60.0), Value(58.0)}), Value(false)}; invoke(t150989, NM(488), SITE(91306), t150990, uint32_t(6)); }); });
if (cap5_65053) {
(void)({ const Value t150991 = P15_65049; ({ const Value t150992[] = {listed({listed({Value(0.6), Value(9.9)}), listed({Value(1.1), Value(11.0)}), listed({Value(0.8), Value(12.0)}), listed({Value(1.8), Value(14.2)}), listed({Value(2.8), Value(12.0)}), listed({Value(2.5), Value(11.0)}), listed({Value(3.0), Value(9.9)})}), ({ const Value t150993 = P15_65049; ({ const Value t150994[] = {G.COPPER2_1319}; invoke(t150993, NM(491), SITE(91307), t150994, uint32_t(1)); }); })}; invoke(t150991, NM(487), SITE(91308), t150992, uint32_t(2)); }); });
} else {
(void)({ const Value t150995 = P15_65049; ({ const Value t150996[] = {listed({listed({Value(0.5), Value(9.9)}), listed({Value(1.8), Value(14.0)}), listed({Value(3.1), Value(9.9)})}), ({ const Value t150997 = P15_65049; ({ const Value t150998[] = {G.SLATE_1034}; invoke(t150997, NM(491), SITE(91309), t150998, uint32_t(1)); }); })}; invoke(t150995, NM(487), SITE(91310), t150996, uint32_t(2)); }); });
}
(void)({ const Value t150999 = P15_65049; ({ const Value t151000[] = {listed({listed({listed({Value(1.8), Value(14.0)}), listed({Value(1.8), Value(15.4)})}), listed({listed({Value(1.35), Value(14.9)}), listed({Value(2.25), Value(14.9)})})}), get(P15_65049, NM(190), SITE(91311)), Value(1.0)}; invoke(t150999, NM(210), SITE(91312), t151000, uint32_t(3)); }); });
(void)({ const Value t151001 = P15_65049; ({ const Value t151002[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.8)}), listed({Value(1.8), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(2.4), Value(0.0)})}), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t151001, NM(487), SITE(91313), t151002, uint32_t(2)); }); });
(void)({ const Value t151003 = P15_65049; ({ const Value t151004[] = {Value(4.0), Value(1.5), Value(3.0), Value(1.0), Value((w_65052 * 0.2)), Value(0.0), Value(0.8), Value(1.8), get(i_65047, NM(516), SITE(91314)), made(SHAPE(511), {Value(1.0), Value(0.5)})}; invoke(t151003, NM(495), SITE(91315), t151004, uint32_t(10)); }); });
(void)({ const Value t151005 = P15_65049; ({ const Value t151006[] = {Value((w_65052 + 6.4)), Value(0.0), Value((9.0 + (3.0 * num(({ const Value t151007 = T6_65048; ({ const Value t151008[] = {Value(7.0)}; invoke(t151007, NM(61), SITE(91316), t151008, uint32_t(1)); }); }))))), TX(225), Value((2.0 + Jmod(num(get(i_65047, NM(516), SITE(91317))), 3.0)))}; invoke(t151005, NM(500), SITE(91318), t151006, uint32_t(5)); }); });
(void)({ const Value t151009 = P15_65049; ({ const Value t151010[] = {Value((-2.8)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t151009, NM(488), SITE(91319), t151010, uint32_t(6)); }); });
(void)({ const Value t151011 = P15_65049; ({ const Value t151012[] = {Value((-1.4)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t151011, NM(488), SITE(91320), t151012, uint32_t(6)); }); });
(void)({ const Value t151013 = P15_65049; ({ const Value t151014[] = {Value((-3.0)), Value(0.42), Value(1.9), Value(0.14), listed({Value(140.0), Value(108.0), Value(78.0)}), Value(false)}; invoke(t151013, NM(488), SITE(91321), t151014, uint32_t(6)); }); });
(void)({ const Value t151015 = P15_65049; ({ const Value t151016[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(w_65052), Value(4.0)}), listed({Value(w_65052), Value(0.0)})}), Value(0.35), Value(0.3)}; invoke(t151015, NM(493), SITE(91322), t151016, uint32_t(3)); }); });
return undefined;
}
// function 44821
Value w9957(const Call& c) { (void)c;     Value v_65069 = c[0]; 
return Value((num(v_65069) * 0.9));
}
// sure 45307
Value w10013(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_65416 = c.fn->held_()[0]; const Value zz_65433 = c.fn->held_()[1]; const Value G23_65434 = c.fn->held_()[2];  Value g_65436 = c[0]; 
return ({ const Value t151926[] = {K2_65416, zz_65433, g_65436, G23_65434}; call(G.kindAt_1142, undefined, t151926, uint32_t(4)); });
}
// town 45834
Value w10060(const Call& c) { (void)c;     Value more8_65603 = c[0]; 
return ({ Obj* t152209 = object(27); t152209->put(NM(677), Value(0.0)); t152209->put(NM(96), Value(3000.0)); t152209->put(NM(714), Value(6.0)); t152209->put(NM(655), listed({Value(380.0), Value(500.0)})); t152209->put(NM(715), Value(2.0)); t152209->put(NM(130), Value(3.5)); t152209->put(NM(672), Value(55.0)); t152209->put(NM(673), Value(26.0)); t152209->put(NM(61), listed({Value(460.0), Value(1700.0)})); t152209->put(NM(682), Value(0.55)); t152209->put(NM(685), Value(6.0)); t152209->put(NM(505), Value(2.6)); t152209->put(NM(670), listed({TX(486)})); t152209->put(NM(462), Value(true)); t152209->put(NM(175), Value(5.0)); t152209->put(NM(575), Value(0.0)); t152209->put(NM(692), Value(array())); t152209->put(NM(611), listed({Value(88.0), Value(96.0), Value(72.0)})); t152209->put(NM(1081), listed({listed({Value(96.0), Value(108.0), Value(64.0)}), listed({Value(122.0), Value(112.0), Value(74.0)})})); t152209->put(NM(1539), Value(0.3)); t152209->put(NM(566), listed({Value(118.0), Value(110.0), Value(94.0)})); t152209->put(NM(104), listed({Value(0.014), Value(90.0)})); t152209->put(NM(475), Value(0.28)); t152209->put(NM(454), Value(0.5)); t152209->put(NM(1480), Value(0.0)); t152209->put(NM(1114), Value(function(w10061, "species", 1, {}, 2))); copyInto(t152209, more8_65603); Value{t152209}; });
}
// g 48835
Value w10223(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value H7_66323 = c.fn->held_()[0]; const Value X_66315 = c.fn->held_()[1]; const Value side8_66316 = c.fn->held_()[2];  Value z_66332 = c[0]; 
return Value((num(H7_66323) - num(({ const Value t153901 = self; ({ const Value t153902[] = {X_66315, z_66332, side8_66316}; invoke(t153901, NM(611), SITE(93140), t153902, uint32_t(3)); }); }))));
}
// floor 49728
Value w10325(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t154887 = c[0]; needObject(t154887); Value zb_66835 = get(t154887, NM(1595), SITE(93770)); Value floor9_66836 = get(t154887, NM(175), SITE(93771)); Value tar5_66837 = get(t154887, NM(1512), SITE(93772)); Value ground9_66838 = get(t154887, NM(611), SITE(93773)); Value slabs2_66839 = get(t154887, NM(94), SITE(93774)); Value sharp_66840 = get(t154887, NM(1596), SITE(93775)); 
Value K2_66841 = get(self, NM(1204), SITE(93776)); const Value t154888 = K2_66841; needObject(t154888); Value c2_66842 = get(t154888, NM(186), SITE(93777)); Value L5_66843 = get(t154888, NM(207), SITE(93778)); Value css12_66844 = get(t154888, NM(479), SITE(93779)); Value mixc18_66845 = get(t154888, NM(480), SITE(93780)); Value frost_66846 = get(t154888, NM(512), SITE(93781)); Value PX_66847 = get(t154888, NM(523), SITE(93782)); Value PY_66848 = get(t154888, NM(524), SITE(93783)); Value edge8_66849 = Value(function(w10326, "edge8", 1, {self}, 2)); Value high4_66850 = Value(function(w10327, "high4", 1, {self}, 2)); Value dX_66851 = get(get(self, NM(81), SITE(93784)), NM(1422), SITE(93785)); Value O2_66852 = get(get(self, NM(81), SITE(93786)), NM(613), SITE(93787)); Value X0_66853 = get(self, NM(60), SITE(93788)); Value Xe_66854 = get(self, NM(129), SITE(93789)); Value look7_66855 = get(self, NM(256), SITE(93790)); Value KB_66856 = Value(function(w10328, "KB", 1, {self}, 2)); Value stone3_66857 = ({ const Value t154889[] = {({ const Value t154890 = L5_66843; ({ const Value t154891[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t154890, NM(193), SITE(93791), t154891, uint32_t(1)); }); }), Value(0.5)}; call(frost_66846, undefined, t154889, uint32_t(2)); }); Value pave2_66858 = ({ const Value t154892[] = {({ const Value t154893 = L5_66843; ({ const Value t154894[] = {({ const Value t154895 = floor9_66836; ({ const Value t154896[] = {Value(function(w10329, "", 1, {}, 2))}; invoke(t154895, NM(16), SITE(93792), t154896, uint32_t(1)); }); })}; invoke(t154893, NM(193), SITE(93793), t154894, uint32_t(1)); }); }), Value(0.6)}; call(frost_66846, undefined, t154892, uint32_t(2)); });

Value band7_66860 = Value(function(w10332, "band7", 4, {X0_66853, Xe_66854, c2_66842, zb_66835, edge8_66849, PX_66847, PY_66848, high4_66850, dX_66851, O2_66852}, 2));
(void)({ const Value t154897 = c2_66842; invoke(t154897, NM(119), SITE(93794), nullptr, uint32_t(0)); });
for (Walk t154898(get(self, NM(329), SITE(93795))); t154898.next();) { const Value t154899 = listOf(t154898.now()); Value a2_66892 = element(t154899, 0.0); Value b_66893 = element(t154899, 1.0);
(void)f10332(a2_66892, b_66893, Value(G.KERB2_1565), Value(99.0), undefined, undefined, X0_66853, Xe_66854, c2_66842, zb_66835, edge8_66849, PX_66847, PY_66848, high4_66850, dX_66851, O2_66852);
}
(void)f10333(pave2_66858, css12_66844, c2_66842);
if (truthy(lengthOf(get(self, NM(365), SITE(93796)), SITE(93797)))) {
{
(void)({ const Value t154900 = c2_66842; invoke(t154900, NM(119), SITE(93798), nullptr, uint32_t(0)); });
for (Walk t154901(get(self, NM(365), SITE(93799))); t154901.next();) { const Value t154902 = listOf(t154901.now()); Value a2_66894 = element(t154902, 0.0); Value b_66895 = element(t154902, 1.0);
(void)f10332(a2_66894, b_66895, Value((G.KERB2_1565 - 0.05)), KB_66856, Value((-0.12)), Value((-0.12)), X0_66853, Xe_66854, c2_66842, zb_66835, edge8_66849, PX_66847, PY_66848, high4_66850, dX_66851, O2_66852);
}
(void)f10333(({ const Value t154903[] = {tar5_66837, get(L5_66843, NM(104), SITE(93800)), Value(0.14)}; call(mixc18_66845, undefined, t154903, uint32_t(3)); }), css12_66844, c2_66842);
(void)({ const Value t154904 = c2_66842; invoke(t154904, NM(119), SITE(93801), nullptr, uint32_t(0)); });
for (Walk t154905(get(self, NM(365), SITE(93802))); t154905.next();) { const Value t154906 = listOf(t154905.now()); Value a2_66896 = element(t154906, 0.0); Value b_66897 = element(t154906, 1.0);
{ double n3_66898 = 0.0;
for (; (n3_66898 <= 4.0); (n3_66898 = (n3_66898 + 1.0))) {
{
Value X_66899 = ({ const Value t154908[] = {add(a2_66896, Value(1.6)), Value((num(b_66897) - 1.6)), Value((n3_66898 / 4.0))}; call(G.mix3_265, undefined, t154908, uint32_t(3)); }); Value z_66900 = ({ const Value t154909[] = {X_66899}; call(edge8_66849, undefined, t154909, uint32_t(1)); });
(void)({ const Value t154910 = c2_66842; ({ const Value t154911[] = {({ const Value t154912[] = {X_66899, Value(((num(z_66900) - G.KERB2_1565) - 0.1))}; call(PX_66847, undefined, t154912, uint32_t(2)); }), ({ const Value t154913[] = {Value((num(({ const Value t154914[] = {X_66899}; call(high4_66850, undefined, t154914, uint32_t(1)); })) - 0.12)), Value(((num(z_66900) - G.KERB2_1565) - 0.1))}; call(PY_66848, undefined, t154913, uint32_t(2)); })}; invoke(t154910, NM(326), SITE(93803), t154911, uint32_t(2)); }); });
(void)({ const Value t154915 = c2_66842; ({ const Value t154916[] = {({ const Value t154917[] = {X_66899, Value(((num(z_66900) - G.KERB2_1565) - 2.0))}; call(PX_66847, undefined, t154917, uint32_t(2)); }), ({ const Value t154918[] = {Value((num(({ const Value t154919[] = {X_66899}; call(high4_66850, undefined, t154919, uint32_t(1)); })) - 0.12)), Value(((num(z_66900) - G.KERB2_1565) - 2.0))}; call(PY_66848, undefined, t154918, uint32_t(2)); })}; invoke(t154915, NM(276), SITE(93804), t154916, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t154923 = ({ const Value t154920[] = {({ const Value t154921 = L5_66843; ({ const Value t154922[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t154921, NM(193), SITE(93805), t154922, uint32_t(1)); }); }), Value(0.55)}; call(css12_66844, undefined, t154920, uint32_t(2)); }); set(c2_66842, NM(289), t154923, SITE(93806)); t154923; });
(void)({ const double t154924 = 1.6; set(c2_66842, NM(290), Value(t154924), SITE(93807)); t154924; });
(void)({ const Value t154925 = c2_66842; invoke(t154925, NM(291), SITE(93808), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t154926 = c2_66842; invoke(t154926, NM(119), SITE(93809), nullptr, uint32_t(0)); });
for (Walk t154927(get(self, NM(329), SITE(93810))); t154927.next();) { const Value t154928 = listOf(t154927.now()); Value a2_66901 = element(t154928, 0.0); Value b_66902 = element(t154928, 1.0);
(void)f10332(a2_66901, b_66902, Value(function(w10334, "", 1, {KB_66856}, 2)), KB_66856, Value((-0.12)), Value(0.0), X0_66853, Xe_66854, c2_66842, zb_66835, edge8_66849, PX_66847, PY_66848, high4_66850, dX_66851, O2_66852);
}
(void)f10333(({ const Value t154929[] = {stone3_66857, get(L5_66843, NM(104), SITE(93811)), Value(0.45)}; call(mixc18_66845, undefined, t154929, uint32_t(3)); }), css12_66844, c2_66842);
(void)({ const Value t154930 = c2_66842; invoke(t154930, NM(119), SITE(93812), nullptr, uint32_t(0)); });
for (Walk t154931(get(self, NM(329), SITE(93813))); t154931.next();) { const Value t154932 = listOf(t154931.now()); Value a2_66904 = element(t154932, 0.0); Value b_66905 = element(t154932, 1.0);
(void)f10332(a2_66904, b_66905, KB_66856, Value(function(w10335, "", 1, {KB_66856}, 2)), undefined, undefined, X0_66853, Xe_66854, c2_66842, zb_66835, edge8_66849, PX_66847, PY_66848, high4_66850, dX_66851, O2_66852);
}
(void)f10333(stone3_66857, css12_66844, c2_66842);
Value ink2_66862 = ({ const Value t154933[] = {({ const Value t154934[] = {get(K2_66841, NM(49), SITE(93814)), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.4)}; call(mixc18_66845, undefined, t154934, uint32_t(3)); }), Value(0.32)}; call(css12_66844, undefined, t154933, uint32_t(2)); });
if (truthy(slabs2_66839)) {
{
(void)({ const Value t154935 = c2_66842; invoke(t154935, NM(119), SITE(93815), nullptr, uint32_t(0)); });
for (Walk t154936(get(self, NM(329), SITE(93816))); t154936.next();) { const Value t154937 = listOf(t154936.now()); Value a__66912 = element(t154937, 0.0); Value b__66913 = element(t154937, 1.0);
{
double a2_66914 = Jmax(num(a__66912), num(X0_66853)); double b_66915 = Jmin(num(b__66913), num(Xe_66854));
if ((b_66915 <= a2_66914)) {
continue;
}
for (Walk t154938(listed({Value(3.5), Value(4.2)})); t154938.next();) { Value d_66916 = t154938.now();
(void)f10330(Value(a2_66914), Value(b_66915), d_66916, Value(0.0), false, zb_66835, edge8_66849, c2_66842, PX_66847, PY_66848, high4_66850, dX_66851, X0_66853, O2_66852);
}
if (less(sharp_66840, Value(0.05), 1)) {
{ double X_66917 = (std::ceil((a2_66914 / 1.4)) * 1.4);
for (; (X_66917 < b_66915); (void)(X_66917 = (X_66917 + 1.4))) {
(void)({ double t154942 = X_66917; Value t154943 = ({ Value t154941 = ({ const Value t154940[] = {Value(X_66917)}; call(KB_66856, undefined, t154940, uint32_t(1)); }); add(t154941, Value(G.EDGE3_1566)); }); f10336(Value(t154942), t154943, G.WALK_1567, edge8_66849, high4_66850, c2_66842, PX_66847, PY_66848, zb_66835); });
} }
}
}
}
(void)({ const Value t154944 = ink2_66862; set(c2_66842, NM(289), t154944, SITE(93817)); t154944; });
(void)({ const double t154945 = 0.8; set(c2_66842, NM(290), Value(t154945), SITE(93818)); t154945; });
(void)({ const Value t154946 = c2_66842; invoke(t154946, NM(291), SITE(93819), nullptr, uint32_t(0)); });
}
}
Value turf_66864 = ({ const Value t154947[] = {({ const Value t154948[] = {ground9_66838, ({ const Value t154949 = L5_66843; ({ const Value t154950[] = {listed({Value(96.0), Value(122.0), Value(62.0)})}; invoke(t154949, NM(193), SITE(93820), t154950, uint32_t(1)); }); }), Value(0.4)}; call(mixc18_66845, undefined, t154948, uint32_t(3)); }), Value(0.9)}; call(frost_66846, undefined, t154947, uint32_t(2)); }); Value earth2_66865 = ({ const Value t154951[] = {({ const Value t154952 = L5_66843; ({ const Value t154953[] = {get(look7_66855, NM(1399), SITE(93821))}; invoke(t154952, NM(193), SITE(93822), t154953, uint32_t(1)); }); }), Value(0.7)}; call(frost_66846, undefined, t154951, uint32_t(2)); });
(void)({ const Value t154954 = c2_66842; invoke(t154954, NM(119), SITE(93823), nullptr, uint32_t(0)); });
for (Walk t154955(get(self, NM(892), SITE(93824))); t154955.next();) { Value p_66922 = t154955.now();
(void)({ double t154956 = (G.WALK_1567 - 0.16); double t154957 = (G.STRIP_1568 + 0.1); f10337(p_66922, t154956, t154957, Value(function(w10338, "", 4, {band7_66860, X0_66853, Xe_66854, c2_66842, zb_66835, edge8_66849, PX_66847, PY_66848, high4_66850, dX_66851, O2_66852}, 2))); });
}
(void)f10333(({ const Value t154958[] = {stone3_66857, pave2_66858, Value(0.3)}; call(mixc18_66845, undefined, t154958, uint32_t(3)); }), css12_66844, c2_66842);
(void)({ const Value t154959 = c2_66842; invoke(t154959, NM(119), SITE(93825), nullptr, uint32_t(0)); });
for (Walk t154960(get(self, NM(892), SITE(93826))); t154960.next();) { Value p_66927 = t154960.now();
{
if (!equal(get(p_66927, NM(83), SITE(93827)), TX(11806))) {
continue;
}
(void)({ double t154961 = G.WALK_1567; f10337(p_66927, t154961, G.STRIP_1568, band7_66860); });
(void)f10337(p_66927, (G.STRIP_1568 + 0.1), 99.0, band7_66860);
}
}
(void)f10333(turf_66864, css12_66844, c2_66842);
(void)({ const Value t154962 = c2_66842; invoke(t154962, NM(119), SITE(93828), nullptr, uint32_t(0)); });
for (Walk t154963(get(self, NM(892), SITE(93829))); t154963.next();) { Value p_66928 = t154963.now();
{
if (equal(get(p_66928, NM(83), SITE(93830)), TX(11806))) {
continue;
}
(void)({ double t154964 = G.WALK_1567; f10337(p_66928, t154964, G.STRIP_1568, band7_66860); });
if (equal(get(p_66928, NM(83), SITE(93831)), TX(11807))) {
(void)f10337(p_66928, (G.STRIP_1568 + 0.4), 99.0, band7_66860);
}
}
}
(void)f10333(earth2_66865, css12_66844, c2_66842);
Value courts_66867 = ({ const Value t154965 = get(self, NM(892), SITE(93832)); ({ const Value t154966[] = {Value(function(w10339, "", 1, {}, 2))}; invoke(t154965, NM(70), SITE(93833), t154966, uint32_t(1)); }); });
if (truthy(({ const Value t154968 = lengthOf(courts_66867, SITE(93834)); !truthy(t154968) ? t154968 : ({ const Value t154967 = get(look7_66855, NM(2955), SITE(93835)); truthy(t154967) ? t154967 : slabs2_66839; }); }))) {
{
Value tint4_66930 = ({ const Value t154969 = get(look7_66855, NM(2955), SITE(93836)); truthy(t154969) ? t154969 : floor9_66836; });
if (truthy(get(look7_66855, NM(2955), SITE(93837)))) {
{
(void)({ const Value t154970 = c2_66842; invoke(t154970, NM(119), SITE(93838), nullptr, uint32_t(0)); });
for (Walk t154971(courts_66867); t154971.next();) { Value p_66931 = t154971.now();
(void)({ Value t154972 = get(p_66931, NM(60), SITE(93839)); Value t154973 = get(p_66931, NM(129), SITE(93840)); f10332(t154972, t154973, Value((G.STRIP_1568 + 0.1)), Value(99.0), undefined, undefined, X0_66853, Xe_66854, c2_66842, zb_66835, edge8_66849, PX_66847, PY_66848, high4_66850, dX_66851, O2_66852); });
}
(void)f10333(({ const Value t154974[] = {({ const Value t154975 = L5_66843; ({ const Value t154976[] = {tint4_66930}; invoke(t154975, NM(193), SITE(93841), t154976, uint32_t(1)); }); }), Value(0.6)}; call(frost_66846, undefined, t154974, uint32_t(2)); }), css12_66844, c2_66842);
}
}
(void)({ const Value t154977 = c2_66842; invoke(t154977, NM(119), SITE(93842), nullptr, uint32_t(0)); });
for (Walk t154978(courts_66867); t154978.next();) { Value p_66932 = t154978.now();
{
{ double d_66933 = (G.STRIP_1568 + 1.6); double n3_66934 = 0.0;
for (; (d_66933 < 18.0); (void)(d_66933 = (d_66933 + 1.5)), (n3_66934 = (n3_66934 + 1.0))) {
{
(void)({ double t154980 = Jmax(num(X0_66853), num(get(p_66932, NM(60), SITE(93843)))); double t154981 = Jmin(num(Xe_66854), num(get(p_66932, NM(129), SITE(93844)))); f10330(Value(t154980), Value(t154981), Value(d_66933), Value(0.0), false, zb_66835, edge8_66849, c2_66842, PX_66847, PY_66848, high4_66850, dX_66851, X0_66853, O2_66852); });
if (less(sharp_66840, Value(0.05), 1)) {
{
{ Value X_66935 = ({ Value t154983 = get(p_66932, NM(60), SITE(93845)); add(t154983, Value((truthy(double(i32(n3_66934) & i32(1.0))) ? 0.8 : 1.6))); });
for (; ({ Value t154984 = X_66935; less(t154984, get(p_66932, NM(129), SITE(93846)), 0); }); (void)(X_66935 = add(X_66935, Value(1.6)))) {
if ((less(X_66935, X0_66853, 1) && less(X_66935, Xe_66854, 0))) {
(void)({ Value t154985 = X_66935; double t154986 = (d_66933 - 1.5); f10336(t154985, Value(t154986), d_66933, edge8_66849, high4_66850, c2_66842, PX_66847, PY_66848, zb_66835); });
}
} }
}
}
}
} }
}
}
(void)({ const Value t154991 = ({ const Value t154987[] = {({ const Value t154988[] = {get(K2_66841, NM(49), SITE(93847)), ({ const Value t154989 = L5_66843; ({ const Value t154990[] = {tint4_66930}; invoke(t154989, NM(193), SITE(93848), t154990, uint32_t(1)); }); }), Value(0.5)}; call(mixc18_66845, undefined, t154988, uint32_t(3)); }), Value((0.2 + (0.16 * num(sharp_66840))))}; call(css12_66844, undefined, t154987, uint32_t(2)); }); set(c2_66842, NM(289), t154991, SITE(93849)); t154991; });
(void)({ const double t154992 = 0.8; set(c2_66842, NM(290), Value(t154992), SITE(93850)); t154992; });
(void)({ const Value t154993 = c2_66842; invoke(t154993, NM(291), SITE(93851), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 50005
Value w10361(const Call& c) { (void)c;   const Value c2_67064 = c.fn->held_()[0];  const Value t155233 = listOf(c[0]); Value x_67066 = element(t155233, 0.0); Value y_67067 = element(t155233, 1.0); Value i_67068 = c[1]; 
return (truthy(i_67068) ? ({ const Value t155234 = c2_67064; ({ const Value t155235[] = {x_67066, y_67067}; invoke(t155234, NM(276), SITE(94063), t155235, uint32_t(2)); }); }) : ({ const Value t155236 = c2_67064; ({ const Value t155237[] = {x_67066, y_67067}; invoke(t155236, NM(326), SITE(94064), t155237, uint32_t(2)); }); }));
}
// do 51619
Value w10467(const Call& c) { (void)c;   const double n3_67390 = num(c.fn->held_()[0]); const Value T6_67386 = c.fn->held_()[1];  Value q2_67394 = c[0]; 
(void)({ const double t155917 = n3_67390; set(q2_67394, NM(2981), Value(t155917), SITE(94525)); t155917; });
(void)({ const double t155918 = 0.0; set(q2_67394, NM(2982), Value(t155918), SITE(94526)); t155918; });
if (truthy(({ const Value t155922 = ({ const Value t155919 = get(T6_67386, NM(346), SITE(94527)); !truthy(t155919) ? t155919 : Value(equal(get(q2_67394, NM(753), SITE(94528)), Value(0.0))); }); !truthy(t155922) ? t155922 : Value(!truthy(get(({ const Value t155920 = get(T6_67386, NM(762), SITE(94529)); ({ const Value t155921[] = {get(q2_67394, NM(103), SITE(94530))}; invoke(t155920, NM(81), SITE(94531), t155921, uint32_t(1)); }); }), NM(695), SITE(94532)))); }))) {
(void)({ const double t155923 = n3_67390; set(q2_67394, NM(2467), Value(t155923), SITE(94533)); t155923; });
}
return undefined;
}
// feel 53298
Value w10631(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_68115 = c[0]; Value white2_68116 = c[1]; Value made5_68117 = c[2]; 
(void)({ const double t157797 = Jmax(0.45, ({ double t157796 = ({ double t157795 = (1.0 - (0.32 * Jmin(1.0, ({ Value t157793 = ({ const Value t157791 = get(here3_68115, NM(542), SITE(96507)); truthy(t157791) ? t157791 : Value(0.0); }); Jmax(num(t157793), (num(({ const Value t157792 = get(here3_68115, NM(729), SITE(96508)); truthy(t157792) ? t157792 : Value(0.0); })) * 0.8)); })))); (t157795 - (0.5 * num(({ const Value t157794 = white2_68116; truthy(t157794) ? t157794 : Value(0.0); })))); }); (t157796 * (equal(made5_68117, TX(42)) ? 0.75 : 1.0)); })); set(self, NM(183), Value(t157797), SITE(96509)); t157797; });
return undefined;
}
// function 53519
Value w10664(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value q2_68295 = c.fn->held_()[0]; const Value e_68292 = c.fn->held_()[1]; const Value m3_68299 = c.fn->held_()[2]; const Value W9_68287 = c.fn->held_()[3]; const Value h4_68296 = c.fn->held_()[4]; const Value L5_68297 = c.fn->held_()[5]; const Value o_68284 = c.fn->held_()[6];   
return ({ const Value t158142 = ({ const Value t158138 = ({ const Value t158132 = self; ({ const Value t158133[] = {q2_68295, get(e_68292, NM(1246), SITE(96778)), ({ const Value t158134[] = {Value(1.85)}; call(m3_68299, undefined, t158134, uint32_t(1)); }), W9_68287, f10663(Value(1.85), L5_68297, o_68284, m3_68299, e_68292, W9_68287)}; invoke(t158132, NM(208), SITE(96779), t158133, uint32_t(5)); }); }); truthy(t158138) ? t158138 : ({ const Value t158135 = self; ({ const Value t158136[] = {q2_68295, get(e_68292, NM(1246), SITE(96780)), ({ const Value t158137[] = {Value(1.6)}; call(m3_68299, undefined, t158137, uint32_t(1)); }), W9_68287, f10663(h4_68296, L5_68297, o_68284, m3_68299, e_68292, W9_68287)}; invoke(t158135, NM(86), SITE(96781), t158136, uint32_t(5)); }); }); }); truthy(t158142) ? t158142 : ({ const Value t158139 = self; ({ const Value t158140[] = {q2_68295, get(e_68292, NM(1246), SITE(96782)), ({ const Value t158141[] = {h4_68296}; call(m3_68299, undefined, t158141, uint32_t(1)); }), W9_68287, f10663(h4_68296, L5_68297, o_68284, m3_68299, e_68292, W9_68287)}; invoke(t158139, NM(86), SITE(96783), t158140, uint32_t(5)); }); }); });
}
// cap 53569
Value w10670(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_68318 = c[0]; 
Value T6_68319 = get(self, NM(807), SITE(96820)); Value q2_68320 = ({ const Value t158184 = get(T6_68319, NM(707), SITE(96821)); truthy(t158184) ? t158184 : ({ const Value t158182 = get(T6_68319, NM(4), SITE(96822)); ({ const Value t158183[] = {get(T6_68319, NM(103), SITE(96823))}; invoke(t158182, NM(661), SITE(96824), t158183, uint32_t(1)); }); }); }); Value h4_68321 = ({ const Value t158185[] = {T6_68319}; call(G.halfOf_1802, undefined, t158185, uint32_t(1)); });
return (truthy(({ const Value t158190 = get(self, NM(3045), SITE(96828)); truthy(t158190) ? t158190 : Value(!truthy(get(T6_68319, NM(518), SITE(96829)))); })) ? w_68318 : Value(Jmin(num(w_68318), ({ double t158189 = ((num(({ Value t158188 = add(Value(1.9), get(q2_68320, NM(57), SITE(96825))); add(t158188, ({ const Value t158186 = get(T6_68319, NM(518), SITE(96826)); ({ const Value t158187[] = {q2_68320, Value((-1.0)), Value((2.0 * num(h4_68321)))}; invoke(t158186, NM(450), SITE(96827), t158187, uint32_t(3)); }); })); })) - 0.08) - num(h4_68321)); (t158189 / G.LANE_288); }))));
}
// function 57024
Value w10904(const Call& c) { Globals& G = *now_; (void)c;   const Value w_69689 = c.fn->held_()[0];  Value X_69716 = c[0]; 
return Value(({ Value t162649 = ({ const Value t162646[] = {({ const Value t162647 = w_69689; ({ const Value t162648[] = {X_69716}; invoke(t162647, NM(661), SITE(101795), t162648, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t162646, uint32_t(1)); }); (num(t162649) - G.OURS_289); }));
}
// function 57247
Value w10949(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_69973 = c.fn->held_()[0]; const Value someLane_69978 = c.fn->held_()[1]; const Value on14_69976 = c.fn->held_()[2]; const Value line10_69977 = c.fn->held_()[3];  Value h4_69979 = c[0]; 
Value X_69980 = add(S03_69973, Value(({ Value t163103 = ({ const Value t163102[] = {Value(0.0)}; call(h4_69979, undefined, t163102, uint32_t(1)); }); (num(t163103) * G.CELL8_1903); }))); double l_69981 = (9.0 + (22.0 * num(({ const Value t163104[] = {Value(1.0)}; call(h4_69979, undefined, t163104, uint32_t(1)); })))); Value c2_69982 = ({ const Value t163105[] = {X_69980, ({ const Value t163106[] = {Value(2.0)}; call(h4_69979, undefined, t163106, uint32_t(1)); })}; call(someLane_69978, undefined, t163105, uint32_t(2)); }); double k_69983 = ((num(({ const Value t163107[] = {Value(3.0)}; call(h4_69979, undefined, t163107, uint32_t(1)); })) - 0.5) * 1.5); double b_69984 = (less(({ const Value t163108[] = {Value(4.0)}; call(h4_69979, undefined, t163108, uint32_t(1)); }), Value(0.4), 0) ? 0.5 : 1.0);
if (!truthy(({ const Value t163109[] = {X_69980, add(X_69980, Value(l_69981))}; call(on14_69976, undefined, t163109, uint32_t(2)); }))) {
return undefined;
}
for (Walk t163110(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t163110.next();) { Value u_69985 = t163110.now();
{
Value p_69986 = Value(array()); double e_69987 = (less(u_69985, Value(0.0), 1) ? (l_69981 * b_69984) : l_69981);
{ double i_69988 = 0.0;
for (; (i_69988 <= 5.0); (i_69988 = (i_69988 + 1.0))) {
{
Value s2_69989 = add(X_69980, Value(((e_69987 * i_69988) / 5.0))); Value q2_69990 = ({ const Value t163112 = get(self, NM(4), SITE(101951)); ({ const Value t163113[] = {s2_69989}; invoke(t163112, NM(661), SITE(101952), t163113, uint32_t(1)); }); });
(void)({ const Value t163114 = p_69986; ({ const Value t163115[] = {listed({s2_69989, ({ const Value t163116[] = {({ Value t163117 = add(c2_69982, u_69985); add(t163117, Value((k_69983 * Jpow((((i_69988 / 5.0) * e_69987) / l_69981), 2.0)))); }), Value((({ Value t163119 = ({ const Value t163118[] = {q2_69990}; call(G.nearOf_298, undefined, t163118, uint32_t(1)); }); (num(t163119) - G.OURS_289); }) + 0.2)), Value((({ Value t163121 = ({ const Value t163120[] = {q2_69990}; call(G.farOf_299, undefined, t163120, uint32_t(1)); }); (num(t163121) - G.OURS_289); }) - 0.2))}; call(G.clamp4_264, undefined, t163116, uint32_t(3)); })})}; invoke(t163114, NM(2), SITE(101953), t163115, uint32_t(1)); }); });
}
} }
(void)({ const Value t163122[] = {p_69986, Value(0.19), Value(0.7), made(SHAPE(1701), {Value(1.0)})}; call(line10_69977, undefined, t163122, uint32_t(4)); });
}
}
return undefined;
}
// laugh 57552
Value w11047(const Call& c) { Globals& G = *now_; (void)c;     Value t_70259 = c[0]; 
return made(SHAPE(1706), {Value((0.1 + (0.1 * num(({ const Value t163608[] = {({ const Value t163609[] = {Value((num(t_70259) * 6.0))}; call(G.sin4_1932, undefined, t163609, uint32_t(1)); })}; call(G.abs3_1934, undefined, t163608, uint32_t(1)); }))))), listed({Value(0.14), Value((-0.34))}), listed({Value(0.2), Value((-0.4))}), Value(((-0.2) + (0.1 * num(({ const Value t163610[] = {Value((num(t_70259) * 12.0))}; call(G.sin4_1932, undefined, t163610, uint32_t(1)); })))))});
}
// visit 61780
static Sleeper g11207(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_70675 = c[0]; Value t164325 = c[1]; if (t164325.undef()) t164325 = Value(12.0); Value secs2_70676 = t164325; Value t164326 = c[2]; if (t164326.undef()) t164326 = Value(object()); Value o_70677 = t164326; 
Value S44_70678 = get(a2_70675, NM(863), SITE(102448)); Value p_70679 = get(self, NM(124), SITE(102449)); Value t0_70680 = get(S44_70678, NM(174), SITE(102450)); Value had_70681 = get(a2_70675, NM(84), SITE(102451));
(void)(co_await Each{({ const Value t164327 = a2_70675; ({ const Value t164328[] = {get(p_70679, NM(1084), SITE(102452)), get(G.IN_2080, NM(149), SITE(102453)), made(SHAPE(328), {Value(true), get(o_70677, NM(563), SITE(102454))})}; invoke(t164327, NM(1136), SITE(102455), t164328, uint32_t(3)); }); })});
if (truthy(get(o_70677, NM(1188), SITE(102456)))) {
{
(void)(co_await Each{({ const Value t164329 = a2_70675; ({ const Value t164330[] = {get(p_70679, NM(781), SITE(102457)), add(get(G.IN_2080, NM(158), SITE(102458)), Value(0.1)), made(SHAPE(328), {Value(true), get(o_70677, NM(563), SITE(102459))})}; invoke(t164329, NM(1136), SITE(102460), t164330, uint32_t(3)); }); })});
(void)({ const bool t164331 = true; set(a2_70675, NM(1167), Value(t164331), SITE(102461)); t164331; });
(void)(co_await Each{({ const Value t164332 = S44_70678; ({ const Value t164333[] = {secs2_70676}; invoke(t164332, NM(859), SITE(102462), t164333, uint32_t(1)); }); })});
(void)({ const bool t164334 = false; set(a2_70675, NM(1167), Value(t164334), SITE(102463)); t164334; });
if (truthy(({ const Value t164335 = S44_70678; ({ const Value t164336[] = {Value(0.4)}; invoke(t164335, NM(124), SITE(102464), t164336, uint32_t(1)); }); }))) {
co_return undefined;
}
(void)(secs2_70676 = Value(10.0));
}
}
Value took_70682 = Value(false);
while ((({ double t164337 = (num(get(S44_70678, NM(174), SITE(102465))) - num(t0_70680)); (t164337 < (num(secs2_70676) - 7.0)); }) && !truthy(get(self, NM(3138), SITE(102466))))) {
{
Value q2_70683 = ({ const Value t164338 = self; ({ const Value t164339[] = {S44_70678}; invoke(t164338, NM(1059), SITE(102467), t164339, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t164340 = a2_70675; ({ const Value t164341[] = {({ Value t164344 = get(q2_70683, NM(7), SITE(102468)); add(t164344, ({ const Value t164342 = S44_70678; ({ const Value t164343[] = {Value((-0.2)), Value(0.2)}; invoke(t164342, NM(126), SITE(102469), t164343, uint32_t(2)); }); })); }), get(q2_70683, NM(522), SITE(102470)), made(SHAPE(1754), {Value(true)})}; invoke(t164340, NM(1136), SITE(102471), t164341, uint32_t(3)); }); })});
if (truthy(({ const Value t164345 = S44_70678; ({ const Value t164346[] = {Value(0.5)}; invoke(t164345, NM(124), SITE(102472), t164346, uint32_t(1)); }); }))) {
(void)({ const double t164347 = (-num(get(a2_70675, NM(370), SITE(102473)))); set(a2_70675, NM(370), Value(t164347), SITE(102474)); t164347; });
}
if (equal(get(q2_70683, NM(152), SITE(102475)), TX(1093))) {
{
(void)(co_await Each{({ const Value t164348 = a2_70675; ({ const Value t164349[] = {TX(808), ({ const Value t164350 = S44_70678; ({ const Value t164351[] = {Value(3.0), Value(6.0)}; invoke(t164350, NM(126), SITE(102476), t164351, uint32_t(2)); }); })}; invoke(t164348, NM(1140), SITE(102477), t164349, uint32_t(2)); }); })});
(void)(took_70682 = TX(1078));
}
} else {
if (equal(get(q2_70683, NM(152), SITE(102478)), TX(1094))) {
(void)(co_await Each{({ const Value t164352 = a2_70675; ({ const Value t164353[] = {TX(1385), ({ const Value t164354 = S44_70678; ({ const Value t164355[] = {Value(3.0), Value(9.0)}; invoke(t164354, NM(126), SITE(102479), t164355, uint32_t(2)); }); }), made(SHAPE(182), {TX(1143)})}; invoke(t164352, NM(1140), SITE(102480), t164353, uint32_t(3)); }); })});
} else {
{
(void)(co_await Each{({ const Value t164356 = a2_70675; ({ const Value t164357[] = {({ const Value t164358 = S44_70678; ({ const Value t164359[] = {TX(1213), TX(1446), TX(117), TX(1238), TX(637)}; invoke(t164358, NM(1137), SITE(102481), t164359, uint32_t(5)); }); }), ({ const Value t164360 = S44_70678; ({ const Value t164361[] = {Value(1.2), Value(3.6)}; invoke(t164360, NM(126), SITE(102482), t164361, uint32_t(2)); }); })}; invoke(t164356, NM(1140), SITE(102483), t164357, uint32_t(2)); }); })});
if (truthy(({ const Value t164362 = S44_70678; ({ const Value t164363[] = {Value(0.7)}; invoke(t164362, NM(124), SITE(102484), t164363, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t164364 = a2_70675; ({ const Value t164365[] = {TX(929), ({ const Value t164366 = S44_70678; ({ const Value t164367[] = {Value(0.7), Value(1.3)}; invoke(t164366, NM(126), SITE(102485), t164367, uint32_t(2)); }); })}; invoke(t164364, NM(1140), SITE(102486), t164365, uint32_t(2)); }); })});
(void)(took_70682 = (equal(get(q2_70683, NM(152), SITE(102489)), TX(77)) ? ({ const Value t164368 = S44_70678; ({ const Value t164369[] = {TX(1144), TX(1263)}; invoke(t164368, NM(1137), SITE(102487), t164369, uint32_t(2)); }); }) : ({ const Value t164370 = S44_70678; ({ const Value t164371[] = {TX(178), TX(1127), TX(1144), TX(784)}; invoke(t164370, NM(1137), SITE(102488), t164371, uint32_t(4)); }); })));
if (equal(took_70682, TX(784))) {
{
(void)({ const double t164372 = 1.0; set(a2_70675, NM(788), Value(t164372), SITE(102490)); t164372; });
}
}
}
}
}
}
}
if (truthy(({ const Value t164373 = took_70682; !truthy(t164373) ? t164373 : Value(!equal(took_70682, TX(784))); }))) {
(void)({ const Value t164374 = took_70682; set(a2_70675, NM(84), t164374, SITE(102491)); t164374; });
}
}
}
if ((!equal(get(o_70677, NM(1085), SITE(102492)), Value(false)) && !truthy(get(self, NM(3138), SITE(102493))))) {
(void)(co_await Each{({ const Value t164375 = self; ({ const Value t164376[] = {a2_70675}; invoke(t164375, NM(1085), SITE(102494), t164376, uint32_t(1)); }); })});
}
(void)({ const double t164377 = 0.0; set(a2_70675, NM(788), Value(t164377), SITE(102495)); t164377; });
(void)({ const Value t164378 = had_70681; set(a2_70675, NM(84), t164378, SITE(102496)); t164378; });
co_return undefined;
}
Value w11207(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11207(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// N0 61877
bool f11213(Value S44_70700) { 
return less(get(get(S44_70700, NM(219), SITE(102598)), NM(65), SITE(102599)), Value(0.6), 1);
}
// pot 62285
Value w11229(const Call& c) { (void)c;     Value B14_70767 = c[0]; Value T6_70768 = c[1]; Value x_70769 = c[2]; Value w_70770 = c[3]; Value c2_70771 = c[4]; Value f3_70772 = c[5]; 
(void)({ const Value t164723 = B14_70767; ({ const Value t164724[] = {x_70769, Value(0.0), w_70770, Value(((0.5 * num(w_70770)) + 0.14)), ({ const Value t164725 = T6_70768; ({ const Value t164726[] = {c2_70771}; invoke(t164725, NM(892), SITE(102760), t164726, uint32_t(1)); }); })}; invoke(t164723, NM(120), SITE(102761), t164724, uint32_t(5)); }); });
{ double e_70773 = 0.0;
for (; (e_70773 < 6.0); (e_70773 = (e_70773 + 1.0))) {
(void)({ const Value t164728 = B14_70767; ({ const Value t164729[] = {add(x_70769, Value((num(w_70770) * (0.1 + (e_70773 * 0.16))))), Value(({ double t164730 = ((0.6 * num(w_70770)) + 0.22); (t164730 + (0.1 * double(i32(e_70773) & i32(1.0)))); })), Value(((0.2 * num(w_70770)) + 0.02)), ({ const Value t164731 = T6_70768; ({ const Value t164732[] = {(truthy(Jmod(e_70773, 3.0)) ? listed({Value(92.0), Value(118.0), Value(70.0)}) : f3_70772)}; invoke(t164731, NM(892), SITE(102762), t164732, uint32_t(1)); }); })}; invoke(t164728, NM(349), SITE(102763), t164729, uint32_t(4)); }); });
} }
return undefined;
}
// kiosk 62425
Value w11241(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70854 = c[0]; Value i_70855 = c[1]; Value B14_70856 = c[2]; Value T6_70857 = c[3]; 
Value P15_70858 = get(T6_70857, NM(892), SITE(102882)); const Value t164985 = K2_70854; needObject(t164985); Value L5_70859 = get(t164985, NM(207), SITE(102883)); Value tile2_70860 = (truthy(double(i32(num(get(i_70855, NM(516), SITE(102884)))) & i32(1.0))) ? listed({Value(127.0), Value(167.0), Value(154.0)}) : listed({Value(216.0), Value(196.0), Value(150.0)})); Value ochre_70861 = ({ Value t164986 = listed({listed({Value(214.0), Value(168.0), Value(104.0)}), listed({Value(206.0), Value(140.0), Value(104.0)}), listed({Value(226.0), Value(196.0), Value(140.0)})}); element(t164986, Jmod(num(get(i_70855, NM(516), SITE(102885))), 3.0)); }); Value green5_70862 = listed({Value(74.0), Value(104.0), Value(84.0)});
(void)({ const Value t164987 = B14_70856; ({ const Value t164988[] = {Value(5.9), Value(0.0), Value(8.2), Value(7.2), ({ const Value t164989[] = {ochre_70861}; call(P15_70858, undefined, t164989, uint32_t(1)); })}; invoke(t164987, NM(120), SITE(102886), t164988, uint32_t(5)); }); });
(void)({ const Value t164990 = B14_70856; ({ const Value t164991[] = {listed({listed({Value(5.3), Value(7.0)}), listed({Value(6.6), Value(8.6)}), listed({Value(13.4), Value(8.6)}), listed({Value(14.7), Value(7.0)})}), ({ const Value t164992[] = {K2_70854, T6_70857, listed({Value(172.0), Value(98.0), Value(68.0)})}; call(G.top2_2093, undefined, t164992, uint32_t(3)); })}; invoke(t164990, NM(509), SITE(102887), t164991, uint32_t(2)); }); });
(void)({ const Value t164993 = B14_70856; ({ const Value t164994[] = {Value(7.2), Value(8.0), Value(0.7), Value(1.3), ({ const Value t164995[] = {listed({Value(190.0), Value(130.0), Value(96.0)})}; call(P15_70858, undefined, t164995, uint32_t(1)); })}; invoke(t164993, NM(120), SITE(102888), t164994, uint32_t(5)); }); });
{ double f3_70863 = 0.0;
for (; (f3_70863 < 2.0); (f3_70863 = (f3_70863 + 1.0))) {
{ double e_70864 = 0.0;
for (; (e_70864 < 3.0); (e_70864 = (e_70864 + 1.0))) {
{
double x_70865 = (6.9 + (e_70864 * 2.45)); double y_70866 = (1.0 + (f3_70863 * 3.0));
(void)({ const Value t164998 = B14_70856; ({ const Value t164999[] = {Value(x_70865), Value(y_70866), Value(1.0), Value(1.7), ({ const Value t165000[] = {K2_70854, T6_70857, ({ const Value t165001[] = {get(i_70855, NM(516), SITE(102889)), Value(e_70864), Value((f3_70863 + 3.0))}; call(G.hash_268, undefined, t165001, uint32_t(3)); })}; call(G.lit4_2089, undefined, t165000, uint32_t(3)); })}; invoke(t164998, NM(120), SITE(102890), t164999, uint32_t(5)); }); });
for (Walk t165002(listed({Value((-0.46)), Value(1.0)})); t165002.next();) { Value u_70867 = t165002.now();
(void)({ const Value t165003 = B14_70856; ({ const Value t165004[] = {add(Value(x_70865), u_70867), Value(y_70866), Value(0.46), Value(1.7), ({ const Value t165005[] = {green5_70862}; call(P15_70858, undefined, t165005, uint32_t(1)); })}; invoke(t165003, NM(120), SITE(102891), t165004, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t165006 = B14_70856; ({ const Value t165007[] = {Value(6.6), Value(3.66), Value(2.6), Value(0.14), ({ const Value t165008[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(P15_70858, undefined, t165008, uint32_t(1)); })}; invoke(t165006, NM(120), SITE(102892), t165007, uint32_t(5)); }); });
if (less(get(B14_70856, NM(302), SITE(102893)), Value(5.0), 1)) {
(void)({ const Value t165009 = B14_70856; ({ const Value t165010[] = {({ const Value t165011[] = {Value(3.8), Value(4.6), Value(6.7), Value(9.2), Value(0.3)}; call(G.cols_2092, undefined, t165011, uint32_t(5)); }), Value(0.8), Value(0.9), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t165009, NM(210), SITE(102894), t165010, uint32_t(4)); }); });
}
(void)({ const Value t165012 = B14_70856; ({ const Value t165013[] = {Value((-4.8)), Value(0.0), Value(10.7), Value(3.5), ({ const Value t165014[] = {tile2_70860}; call(P15_70858, undefined, t165014, uint32_t(1)); })}; invoke(t165012, NM(120), SITE(102895), t165013, uint32_t(5)); }); });
if (less(get(B14_70856, NM(302), SITE(102896)), Value(6.0), 1)) {
(void)({ const Value t165015 = B14_70856; ({ const Value t165016[] = {({ const Value t165017[] = {Value(0.0), Value(3.5), Value((-4.5)), Value(5.8), Value(0.28)}; call(G.cols_2092, undefined, t165017, uint32_t(5)); }), Value(0.6), Value(0.3)}; invoke(t165015, NM(210), SITE(102897), t165016, uint32_t(3)); }); });
}
(void)({ const Value t165018 = B14_70856; ({ const Value t165019[] = {Value((-5.5)), Value(3.45), Value(11.6), Value(0.34), ({ const Value t165020[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(P15_70858, undefined, t165020, uint32_t(1)); })}; invoke(t165018, NM(120), SITE(102898), t165019, uint32_t(5)); }); });
(void)({ const Value t165021 = T6_70857; ({ const Value t165022[] = {B14_70856}; invoke(t165021, NM(647), SITE(102899), t165022, uint32_t(1)); }); });
for (Walk t165023(listed({listed({Value((-4.1)), Value(0.8), Value(4.3), Value(1.8)}), listed({Value(2.3), Value(0.8), Value(3.0), Value(1.8)})})); t165023.next();) { const Value t165024 = listOf(t165023.now()); Value x_70868 = element(t165024, 0.0); Value y_70869 = element(t165024, 1.0); Value w_70870 = element(t165024, 2.0); Value h4_70871 = element(t165024, 3.0);
for (Walk t165025(listed({listed({x_70868, y_70869, Value(1.0), Value(1.0)}), listed({add(x_70868, w_70870), y_70869, Value((-1.0)), Value(1.0)}), listed({x_70868, add(y_70869, h4_70871), Value(1.0), Value((-1.0))}), listed({add(x_70868, w_70870), add(y_70869, h4_70871), Value((-1.0)), Value((-1.0))})})); t165025.next();) { const Value t165026 = listOf(t165025.now()); Value u_70872 = element(t165026, 0.0); Value v_70873 = element(t165026, 1.0); Value a2_70874 = element(t165026, 2.0); Value b_70875 = element(t165026, 3.0);
(void)({ const Value t165027 = B14_70856; ({ const Value t165028[] = {listed({listed({u_70872, v_70873}), listed({add(u_70872, Value((num(a2_70874) * 0.3))), v_70873}), listed({add(u_70872, Value((num(a2_70874) * 0.09))), add(v_70873, Value((num(b_70875) * 0.09)))}), listed({u_70872, add(v_70873, Value((num(b_70875) * 0.3)))})}), ({ const Value t165029[] = {tile2_70860}; call(P15_70858, undefined, t165029, uint32_t(1)); }), Value(false)}; invoke(t165027, NM(509), SITE(102900), t165028, uint32_t(3)); }); });
}
}
(void)({ const Value t165030 = B14_70856; ({ const Value t165031[] = {Value((-4.6)), Value(2.72), Value(5.0), Value(0.62), ({ const Value t165032[] = {listed({Value(46.0), Value(76.0), Value(70.0)})}; call(P15_70858, undefined, t165032, uint32_t(1)); })}; invoke(t165030, NM(120), SITE(102901), t165031, uint32_t(5)); }); });
(void)({ const Value t165033[] = {K2_70854, B14_70856, T6_70857, TX(11902), Value((-2.1)), Value(2.86), Value(0.46), listed({Value(244.0), Value(236.0), Value(212.0)})}; call(G.say2_2090, undefined, t165033, uint32_t(8)); });
(void)({ const Value t165034 = B14_70856; ({ const Value t165035[] = {Value(5.2), Value(1.3), Value(0.55), Value(0.9), ({ const Value t165036 = K2_70854; ({ const Value t165037[] = {({ const Value t165038 = K2_70854; ({ const Value t165039[] = {({ const Value t165040[] = {listed({Value(40.0), Value(70.0), Value(130.0)})}; call(P15_70858, undefined, t165040, uint32_t(1)); }), listed({Value(90.0), Value(130.0), Value(220.0)}), Value((0.6 * num(get(L5_70859, NM(65), SITE(102902)))))}; invoke(t165038, NM(480), SITE(102903), t165039, uint32_t(3)); }); })}; invoke(t165036, NM(479), SITE(102904), t165037, uint32_t(1)); }); })}; invoke(t165034, NM(120), SITE(102905), t165035, uint32_t(5)); }); });
(void)({ const Value t165041 = B14_70856; ({ const Value t165042[] = {TX(394), Value(5.48), Value(1.45), Value(0.6), ({ const Value t165043 = K2_70854; ({ const Value t165044[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t165043, NM(479), SITE(102906), t165044, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t165041, NM(39), SITE(102907), t165042, uint32_t(7)); }); });
if (!truthy(get(T6_70857, NM(656), SITE(102908)))) {
{
for (Walk t165045(listed({listed({Value((-6.6)), Value(1.0)}), listed({Value((-7.8)), Value((-1.0))})})); t165045.next();) { const Value t165046 = listOf(t165045.now()); Value x_70876 = element(t165046, 0.0); Value d_70877 = element(t165046, 1.0);
{
(void)({ const Value t165047 = B14_70856; ({ const Value t165048[] = {listed({listed({listed({x_70876, Value(0.0)}), listed({add(x_70876, Value(0.04)), Value(0.46)})}), listed({listed({add(x_70876, Value(0.46)), Value(0.0)}), listed({add(x_70876, Value(0.44)), Value(0.46)})})}), Value(1.2), Value(1.0), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t165047, NM(210), SITE(102909), t165048, uint32_t(4)); }); });
(void)({ const Value t165049 = B14_70856; ({ const Value t165050[] = {x_70876, Value(0.44), Value(0.5), Value(0.08), ({ const Value t165051[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(P15_70858, undefined, t165051, uint32_t(1)); })}; invoke(t165049, NM(120), SITE(102910), t165050, uint32_t(5)); }); });
(void)({ const Value t165052 = B14_70856; ({ const Value t165053[] = {(less(d_70877, Value(0.0), 1) ? x_70876 : add(x_70876, Value(0.42))), Value(0.5), Value(0.08), Value(0.5), ({ const Value t165054[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(P15_70858, undefined, t165054, uint32_t(1)); })}; invoke(t165052, NM(120), SITE(102911), t165053, uint32_t(5)); }); });
}
}
(void)({ const Value t165055 = B14_70856; ({ const Value t165056[] = {Value((-7.05)), Value(0.0), Value(0.3), Value(0.62), ({ const Value t165057[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; call(P15_70858, undefined, t165057, uint32_t(1)); })}; invoke(t165055, NM(120), SITE(102912), t165056, uint32_t(5)); }); });
(void)({ const Value t165058 = B14_70856; ({ const Value t165059[] = {Value((-9.6)), Value(0.26), Value(0.26), ({ const Value t165060[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_70858, undefined, t165060, uint32_t(1)); })}; invoke(t165058, NM(349), SITE(102913), t165059, uint32_t(4)); }); });
(void)({ const Value t165061 = B14_70856; ({ const Value t165062[] = {Value((-10.9)), Value(0.26), Value(0.26), ({ const Value t165063[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_70858, undefined, t165063, uint32_t(1)); })}; invoke(t165061, NM(349), SITE(102914), t165062, uint32_t(4)); }); });
(void)({ const Value t165064 = B14_70856; ({ const Value t165065[] = {listed({listed({Value((-11.2)), Value(0.4)}), listed({Value((-11.0)), Value(0.9)}), listed({Value((-10.5)), Value(0.86)}), listed({Value((-10.2)), Value(0.42)}), listed({Value((-9.8)), Value(0.42)}), listed({Value((-9.7)), Value(1.1)}), listed({Value((-9.5)), Value(1.1)}), listed({Value((-9.4)), Value(0.4)})}), ({ const Value t165066[] = {listed({Value(126.0), Value(168.0), Value(160.0)})}; call(P15_70858, undefined, t165066, uint32_t(1)); })}; invoke(t165064, NM(509), SITE(102915), t165065, uint32_t(2)); }); });
(void)({ const Value t165067 = B14_70856; ({ const Value t165068[] = {Value((-11.1)), Value(0.88), Value(0.75), Value(0.13), ({ const Value t165069[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; call(P15_70858, undefined, t165069, uint32_t(1)); })}; invoke(t165067, NM(120), SITE(102916), t165068, uint32_t(5)); }); });
}
}
(void)({ const Value t165070[] = {B14_70856, T6_70857, Value((-5.8)), Value(0.9), listed({Value(60.0), Value(92.0), Value(120.0)}), listed({Value(214.0), Value(104.0), Value(130.0)})}; call(G.pot_2095, undefined, t165070, uint32_t(6)); });
return undefined;
}
// berth 63268
Value w11299(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lane3_71144 = c[0]; Value len3_71145 = c[1]; Value t165973 = c[2]; if (t165973.undef()) t165973 = Value(less(({ const Value t165974 = self; invoke(t165974, NM(61), SITE(103457), nullptr, uint32_t(0)); }), Value(0.3), 0)); Value ahead3_71146 = t165973; Value t165975 = c[3]; if (t165975.undef()) t165975 = null; Value but_71147 = t165975; 
Value i_71148 = get(self, NM(532), SITE(103458)); Value row9_71149 = get(self, NM(1502), SITE(103459)); bool rest5_71150 = equal(get(i_71148, NM(83), SITE(103460)), TX(55)); Value us_71151 = (less(get(self, NM(1107), SITE(103462)), Value(0.0), 3) ? get(self, NM(1107), SITE(103461)) : Value(2.0)); Value l_71152 = ({ const Value t165978 = ({ const Value t165976 = get(self, NM(117), SITE(103463)); ({ const Value t165977[] = {Value(function(w11300, "", 1, {but_71147, lane3_71144}, 2))}; invoke(t165976, NM(70), SITE(103464), t165977, uint32_t(1)); }); }); ({ const Value t165979[] = {Value(function(w11301, "", 1, {lane3_71144, row9_71149, self}, 2))}; invoke(t165978, NM(16), SITE(103465), t165979, uint32_t(1)); }); });
if (truthy(({ const Value t165981 = ({ const Value t165980 = get(self, NM(1077), SITE(103466)); !truthy(t165980) ? t165980 : Value(equal(lane3_71144, row9_71149)); }); !truthy(t165981) ? t165981 : Value(less(get(get(self, NM(1077), SITE(103467)), NM(442), SITE(103468)), Value(4.0), 1)); }))) {
(void)({ const Value t165982 = l_71152; ({ const Value t165983[] = {listed({get(get(self, NM(1077), SITE(103469)), NM(103), SITE(103470)), get(get(self, NM(1077), SITE(103471)), NM(85), SITE(103472))})}; invoke(t165982, NM(2), SITE(103473), t165983, uint32_t(1)); }); });
}
if (rest5_71150) {
{
for (Walk t165984(get(self, NM(117), SITE(103474))); t165984.next();) { Value g_71160 = t165984.now();
if (truthy(get(g_71160, NM(1594), SITE(103475)))) {
(void)({ const Value t165985 = l_71152; ({ const Value t165986[] = {listed({get(g_71160, NM(103), SITE(103476)), Value((num(get(g_71160, NM(85), SITE(103477))) - 4.0))})}; invoke(t165985, NM(2), SITE(103478), t165986, uint32_t(1)); }); });
}
}
}
}
Value docks_71154 = (rest5_71150 ? listed({Value(4.0), Value(3.0), Value(0.0)}) : ({ const Value t165991 = ({ const Value t165990 = ({ Arr* t165987 = array(1); spread(t165987, ({ const Value t165989 = ({ const Value t165988[] = {get(G.STOP_1423, NM(1099), SITE(103480))}; call(global(NM(122), SITE(103479)), undefined, t165988, uint32_t(1)); }); invoke(t165989, NM(112), SITE(103481), nullptr, uint32_t(0)); })); Value{t165987}; }); invoke(t165990, NM(59), SITE(103482), nullptr, uint32_t(0)); }); ({ const Value t165992[] = {Value(function(w11305, "", 1, {lane3_71144, us_71151, ahead3_71146}, 2))}; invoke(t165991, NM(70), SITE(103483), t165992, uint32_t(1)); }); })); Value beside8_71156 = Value(function(w11307, "beside8", 1, {len3_71145, l_71152, self}, 2));
for (Walk t165993(docks_71154); t165993.next();) { Value q2_71170 = t165993.now();
{
Box* x_71171 = box(f11306(q2_71170, i_71148));
for (Walk t165994(l_71152); t165994.next();) { const Value t165995 = listOf(t165994.now()); Value s2_71172 = element(t165995, 0.0); Value n3_71173 = element(t165995, 1.0); Value t165996 = element(t165995, 2.0); if (t165996.undef()) t165996 = Value(0.0); Value in__71174 = t165996;
if (less(s2_71172, x_71171->v, 1)) {
(void)(x_71171->v = Value(({ Value t166000 = x_71171->v; Jmin(num(t166000), ({ double t165999 = (num(s2_71172) - (num(add(n3_71173, len3_71145)) / 2.0)); (t165999 - ({ double t165998 = G.KEEP2_1745; Jmax(Jmax(t165998, num(add(({ const Value t165997[] = {len3_71145}; call(G.need_1770, undefined, t165997, uint32_t(1)); }), Value(0.15)))), num(in__71174)); })); })); })));
}
}
if (truthy(({ const Value t166012 = ({ const Value t166007 = ({ const Value t166004 = ({ const bool t166002 = (({ Value t166001 = f11306(q2_71170, i_71148); (num(t166001) - num(x_71171->v)); }) < 1.6); !t166002 ? Value(t166002) : f11303(x_71171->v, l_71152, len3_71145, lane3_71144, rest5_71150); }); !truthy(t166004) ? t166004 : Value(((!equal(lane3_71144, TX(1565)) || rest5_71150) || !truthy(({ const Value t166003[] = {x_71171->v}; call(beside8_71156, undefined, t166003, uint32_t(1)); })))); }); !truthy(t166007) ? t166007 : ({ const bool t166006 = (!equal(lane3_71144, TX(11838)) || rest5_71150); t166006 ? Value(t166006) : ({ const Value t166005[] = {x_71171->v, len3_71145, get(i_71148, NM(103), SITE(103484)), get(self, NM(1001), SITE(103485))}; call(G.opens_1771, undefined, t166005, uint32_t(4)); }); }); }); !truthy(t166012) ? t166012 : ({ const Value t166011 = ({ const Value t166008 = ahead3_71146; truthy(t166008) ? t166008 : Value(rest5_71150); }); truthy(t166011) ? t166011 : Value(!truthy(({ const Value t166009 = l_71152; ({ const Value t166010[] = {Value(function(w11310, "", 1, {Value(reinterpret_cast<uint64_t>(x_71171), 0)}, 2))}; invoke(t166009, NM(73), SITE(103486), t166010, uint32_t(1)); }); }))); }); }))) {
return made(SHAPE(1761), {q2_71170, x_71171->v});
}
}
}
return null;
}
// flight 67302
Value w11402(const Call& c) { (void)c;     Value u0_71501 = c[0]; Value up1_71502 = c[1]; Value high4_71503 = c[2]; 
return Value(({ double t167375 = std::sqrt(((2.0 * num(high4_71503)) / 1.62)); (t167375 + std::sqrt(((2.0 * (num(add(high4_71503, u0_71501)) - num(up1_71502))) / 1.62))); }));
}
// function 68565
static Sleeper g11442(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71629 = c[0]; 
Value l_71630 = listed({({ const Value t168337 = S44_71629; ({ const Value t168338[] = {TX(1135), TX(13)}; invoke(t168337, NM(1138), SITE(105408), t168338, uint32_t(2)); }); }), ({ const Value t168339 = S44_71629; ({ const Value t168340[] = {TX(1135), TX(13)}; invoke(t168339, NM(1138), SITE(105409), t168340, uint32_t(2)); }); })});
(void)({ const Value t168341 = element(l_71630, 1.0); const Value t168343 = get(t168341, NM(7), SITE(105410)); const double t168344 = (num(t168343) - 1.2); set(t168341, NM(7), Value(t168344), SITE(105411)); t168344; });
(void)(co_await Each{({ const Value t168345 = S44_71629; ({ Arr* t168346 = array(1); spread(t168346, ({ const Value t168347 = l_71630; ({ const Value t168348[] = {Value(function(w11443, "", 2, {S44_71629}, 2))}; invoke(t168347, NM(16), SITE(105412), t168348, uint32_t(1)); }); })); const Value t168346r = invoke(t168345, NM(292), SITE(105413), t168346->a, uint32_t(t168346->n)); keep(t168346); t168346r; }); })});
for (Walk t168349(listed({TX(1182), TX(1511), ({ const Value t168350 = S44_71629; ({ const Value t168351[] = {TX(1498), TX(1493)}; invoke(t168350, NM(1137), SITE(105414), t168351, uint32_t(2)); }); }), TX(1182)})); t168349.next();) { Value p_71633 = t168349.now();
(void)(co_await Each{({ const Value t168352 = S44_71629; ({ Arr* t168353 = array(1); spread(t168353, ({ const Value t168354 = l_71630; ({ const Value t168355[] = {Value(function(w11444, "", 1, {p_71633}, 2))}; invoke(t168354, NM(16), SITE(105415), t168355, uint32_t(1)); }); })); const Value t168353r = invoke(t168352, NM(292), SITE(105416), t168353->a, uint32_t(t168353->n)); keep(t168353); t168353r; }); })});
}
(void)(co_await Each{({ const Value t168356 = S44_71629; ({ Arr* t168357 = array(1); spread(t168357, ({ const Value t168358 = l_71630; ({ const Value t168359[] = {Value(function(w11445, "", 1, {}, 2))}; invoke(t168358, NM(16), SITE(105417), t168359, uint32_t(1)); }); })); const Value t168357r = invoke(t168356, NM(292), SITE(105418), t168357->a, uint32_t(t168357->n)); keep(t168357); t168357r; }); })});
co_return undefined;
}
Value w11442(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11442(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68569
Value w11444(const Call& c) { (void)c;   const Value p_71633 = c.fn->held_()[0];  Value a2_71634 = c[0]; 
return ({ const Value t168363 = a2_71634; ({ const Value t168364[] = {p_71633, Value(3.3), made(SHAPE(273), {Value(1.0)})}; invoke(t168363, NM(1140), SITE(105422), t168364, uint32_t(3)); }); });
}
// stop 68653
Value w11452(const Call& c) { (void)c;      
return Value(false);
}
// function 68802
Value w11473(const Call& c) { (void)c;   const Value S44_71690 = c.fn->held_()[0]; const bool walks2_71693 = truthy(c.fn->held_()[1]); const Value to2_71700 = c.fn->held_()[2];  Value b_71710 = c[0]; Value i_71711 = c[1]; 
return ({ const Value t168860 = Value(function(w11474, "", 0, {S44_71690, i_71711, b_71710, Value(walks2_71693), to2_71700}, 0)); call(t168860, undefined, nullptr, uint32_t(0)); });
}
// own5 69636
Value w11506(const Call& c) { (void)c;     Value a2_71804 = c[0]; Value b_71805 = c[1]; 
return Value(({ Value t169469 = get(a2_71804, NM(863), SITE(106192)); equal(t169469, get(b_71805, NM(863), SITE(106193))); }));
}
// before_ 70694
Value w11640(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_72250 = c[0]; Value z_72251 = c[1]; 
Value M7_72252 = get(self, NM(2682), SITE(107545)); double e_72253 = ({ double t170894 = (num(x_72250) - num(get(M7_72252, NM(7), SITE(107546)))); (t170894 * (less(get(self, NM(374), SITE(107547)), Value(0.0), 0) ? (-1.0) : 1.0)); });
return Value((((e_72253 > (((-num(get(M7_72252, NM(85), SITE(107548)))) / 2.0) - 0.4)) && (e_72253 < ({ double t170896 = ((num(get(M7_72252, NM(85), SITE(107549))) / 2.0) + 1.2); (t170896 + (num(({ const Value t170895[] = {get(self, NM(374), SITE(107550))}; call(G.abs8_2214, undefined, t170895, uint32_t(1)); })) * 2.5)); }))) && less(({ const Value t170897[] = {Value((num(z_72251) - num(({ const Value t170898 = self; ({ const Value t170899[] = {x_72250}; invoke(t170898, NM(753), SITE(107551), t170899, uint32_t(1)); }); }))))}; call(G.abs8_2214, undefined, t170897, uint32_t(1)); }), Value(1.4), 0)));
}
// pieces 70811
Value w11666(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_72345 = c[0]; 
Value out10_72346 = Value(array()); Value P15_72347 = get(self, NM(1145), SITE(107721));
if (!truthy(P15_72347)) {
return out10_72346;
}
Value at19_72348 = Value(function(w11667, "at19", 1, {P15_72347, K2_72345, out10_72346, self}, 2));
for (Walk t171126(get(self, NM(12), SITE(107722))); t171126.next();) { Value a2_72354 = t171126.now();
(void)({ const Value t171127[] = {a2_72354}; call(at19_72348, undefined, t171127, uint32_t(1)); });
}
for (Walk t171128(({ const Value t171129 = self; invoke(t171129, NM(292), SITE(107723), nullptr, uint32_t(0)); })); t171128.next();) { Value a2_72355 = t171128.now();
(void)({ const Value t171130[] = {a2_72355}; call(at19_72348, undefined, t171130, uint32_t(1)); });
}
for (Walk t171131(({ const Value t171132 = self; invoke(t171132, NM(292), SITE(107724), nullptr, uint32_t(0)); })); t171131.next();) { Value a2_72356 = t171131.now();
if (truthy(({ const Value t171137 = ({ const Value t171136 = ({ const Value t171135 = ({ const Value t171134 = ({ const Value t171133 = get(a2_72356, NM(1143), SITE(107725)); !truthy(t171133) ? t171133 : get(a2_72356, NM(1172), SITE(107726)); }); !truthy(t171134) ? t171134 : Value(!truthy(get(a2_72356, NM(1167), SITE(107727)))); }); !truthy(t171135) ? t171135 : Value(!truthy(get(a2_72356, NM(1144), SITE(107728)))); }); !truthy(t171136) ? t171136 : Value(!truthy(get(a2_72356, NM(710), SITE(107729)))); }); !truthy(t171137) ? t171137 : Value(!truthy(get(a2_72356, NM(638), SITE(107730)))); }))) {
(void)({ const Value t171138 = out10_72346; ({ const Value t171139[] = {listed({add(get(a2_72356, NM(522), SITE(107731)), Value(0.01)), Value(function(w11669, "", 0, {K2_72345, P15_72347, a2_72356}, 2))})}; invoke(t171138, NM(2), SITE(107732), t171139, uint32_t(1)); }); });
}
}
return out10_72346;
}
// net 71773
Value w11770(const Call& c) { Globals& G = *now_; (void)c;     Value x02_73028 = c[0]; Value x12_73029 = c[1]; Value y02_73030 = c[2]; Value y12_73031 = c[3]; Value g_73032 = c[4]; Value sd_73033 = c[5]; 
Value t_73034 = TX(2);
{ double j_73035 = 0.0; Value y_73036 = y02_73030;
for (; less(y_73036, y12_73031, 0); (void)(y_73036 = ({ Value t172551 = y_73036; add(t172551, Value((num(g_73032) * 0.86))); })), (j_73035 = (j_73035 + 1.0))) {
{ double i_73037 = 0.0; Value x_73038 = add(x02_73028, Value(((double(i32(j_73035) & i32(1.0)) * num(g_73032)) / 2.0)));
for (; less(x_73038, x12_73029, 0); (void)(x_73038 = add(x_73038, g_73032)), (i_73037 = (i_73037 + 1.0))) {
{
Value p_73039 = TX(2);
{ double e_73040 = 0.0;
for (; (e_73040 < 6.0); (e_73040 = (e_73040 + 1.0))) {
{
double a2_73041 = ((({ double t172555 = e_73040; (t172555 * G.TAU22_2246); }) / 6.0) + 0.5); double r4_73042 = (num(g_73032) * (0.41 + (0.12 * num(({ const Value t172556[] = {sd_73033, Value(i_73037), Value(j_73035), Value(e_73040)}; call(G.hash_268, undefined, t172556, uint32_t(4)); })))));
(void)(p_73039 = ({ Value t172566 = p_73039; add(t172566, ({ Value t172565 = add(({ Value t172562 = (truthy(e_73040) ? TX(473) : TX(89)); add(t172562, ({ const Value t172560 = ({ Value t172559 = add(x_73038, Value((std::cos(a2_73041) * r4_73042))); add(t172559, Value(({ double t172558 = (num(g_73032) * 0.12); (t172558 * (num(({ const Value t172557[] = {sd_73033, Value(i_73037), Value(j_73035)}; call(G.hash_268, undefined, t172557, uint32_t(3)); })) - 0.5)); }))); }); ({ const Value t172561[] = {Value(3.0)}; invoke(t172560, NM(437), SITE(108642), t172561, uint32_t(1)); }); })); }), TX(67)); add(t172565, ({ const Value t172563 = add(y_73036, Value((std::sin(a2_73041) * r4_73042))); ({ const Value t172564[] = {Value(3.0)}; invoke(t172563, NM(437), SITE(108643), t172564, uint32_t(1)); }); })); })); }));
}
} }
(void)(t_73034 = ({ Value t172567 = t_73034; add(t172567, add(p_73039, TX(4008))); }));
}
} }
} }
return t_73034;
}
// reach 72535
Value w11786(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double v_73106 = Jmax(20.0, std::fabs(num(get(self, NM(296), SITE(108738)))));
return Value(((260.0 + (v_73106 * 8.0)) + ((v_73106 * v_73106) / 6.0)));
}
// function 77425
Value w12177(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value K2_75227 = c.fn->held_()[0]; const Value x_75261 = c.fn->held_()[1]; const Value o_75258 = c.fn->held_()[2]; const double m3_75260 = num(c.fn->held_()[3]); const Value PY_75235 = c.fn->held_()[4]; const Value world_75236 = c.fn->held_()[5]; const Value z_75259 = c.fn->held_()[6];   
return ({ const Value t177892 = self; ({ const Value t177893[] = {K2_75227, add(x_75261, Value(((({ Value t177894 = get(o_75258, NM(370), SITE(112705)); (num(t177894) * num(get(o_75258, NM(85), SITE(112706)))); }) * 0.46) * m3_75260))), Value((num(x_75261) - ((({ Value t177895 = get(o_75258, NM(370), SITE(112707)); (num(t177895) * num(get(o_75258, NM(85), SITE(112708)))); }) * 0.46) * m3_75260))), ({ const Value t177896[] = {({ const Value t177897 = world_75236; ({ const Value t177898[] = {get(o_75258, NM(103), SITE(112709))}; invoke(t177897, NM(42), SITE(112710), t177898, uint32_t(1)); }); }), z_75259}; call(PY_75235, undefined, t177896, uint32_t(2)); }), Value(m3_75260)}; invoke(t177892, NM(397), SITE(112711), t177893, uint32_t(5)); }); });
}
// function 78897
Value w12330(const Call& c) { (void)c;   const Value o_76165 = c.fn->held_()[0];  Value p3_76167 = c[0]; 
return f2063(p3_76167, o_76165);
}
// function 79243
Value w12384(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_76345 = c.fn->held_()[0];  Value x_76346 = c[0]; Value i_76347 = c[1]; 
return ({ const Value t180099[] = {add(Value((num(s2_76345) * 7.0)), i_76347), add(x_76346, Value((0.03 * (num(({ const Value t180100[] = {s2_76345, i_76347}; call(G.hash_268, undefined, t180100, uint32_t(2)); })) - 0.5)))), Value(0.8)}; call(G.climber_2536, undefined, t180099, uint32_t(3)); });
}
// function 79927
Value w12417(const Call& c) { (void)c;     Value v_76585 = c[0]; Value i_76586 = c[1]; 
return Value(Jmin(255.0, (num(v_76585) * num(element(listed({Value(1.28), Value(1.42), Value(1.4)}), i_76586)))));
}
// tarCol 80010
Value w12431(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76683 = c[0]; Value q2_76684 = c[1]; 
return ({ const Value t180749[] = {K2_76683, q2_76684, Value((0.1 + (0.06 * (1.0 - num(get(get(K2_76683, NM(207), SITE(114616)), NM(549), SITE(114617)))))))}; call(G.mixc__2564, undefined, t180749, uint32_t(3)); });
}
// old 81285
Value w12485(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_76886 = c[0]; 
Value a2_76887 = get(e_76886, NM(2715), SITE(114792)); Value b_76888 = get(self, NM(2715), SITE(114793));
{ double i_76889 = 0.0;
for (; ({ double t181133 = i_76889; less(Value(t181133), lengthOf(b_76888, SITE(114794)), 0); }); (i_76889 = (i_76889 + 1.0))) {
if (((({ Value t181134 = element(a2_76887, i_76889); (num(t181134) - num(element(b_76888, i_76889))); }) > 1.2) || (({ Value t181135 = element(b_76888, i_76889); (num(t181135) - num(element(a2_76887, i_76889))); }) > 1.2))) {
return Value(true);
}
} }
return Value((std::fabs((({ Value t181136 = get(e_76886, NM(302), SITE(114795)); (num(t181136) / num(get(e_76886, NM(3265), SITE(114796)))); }) - 1.0)) > 0.012));
}
// has 88041
Value w12647(const Call& c) { (void)c;     Value R6_78030 = c[0]; 
return get(R6_78030, NM(1636), SITE(116480));
}
// function 88293
Value w12676(const Call& c) { (void)c;   const Value c2_78136 = c.fn->held_()[0]; const Value x_78158 = c.fn->held_()[1]; const double d_78137 = num(c.fn->held_()[2]); const double m3_78160 = num(c.fn->held_()[3]); const Value y_78159 = c.fn->held_()[4];  const Value t184302 = listOf(c[0]); Value a2_78164 = element(t184302, 0.0); Value b_78165 = element(t184302, 1.0); Value e_78166 = c[1]; 
return ({ const Value t184303 = c2_78136; const Value t184304 = element(t184303, (truthy(e_78166) ? TX(257) : TX(258))); ({ const Value t184305[] = {add(x_78158, Value(((d_78137 * num(a2_78164)) * m3_78160))), Value((num(y_78159) - (num(b_78165) * m3_78160)))}; call(t184304, t184303, t184305, uint32_t(2)); }); });
}
// chestnuts 89166
Value w12784(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78591 = c[0]; Value q2_78592 = c[1]; Value T6_78593 = c[2]; 
Value P15_78594 = f419(K2_78591, T6_78593, undefined); double glow4_78595 = (0.4 + (0.4 * num(get(get(K2_78591, NM(207), SITE(117214)), NM(65), SITE(117215)))));
(void)({ const Value t185030 = P15_78594; ({ const Value t185031[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(1.05), listed({Value(66.0), Value(62.0), Value(62.0)})}; invoke(t185030, NM(496), SITE(117216), t185031, uint32_t(5)); }); });
(void)({ const Value t185032 = P15_78594; ({ const Value t185033[] = {Value(0.0), Value(1.08), Value(0.78), Value(0.1), listed({Value(60.0), Value(44.0), Value(36.0)})}; invoke(t185032, NM(490), SITE(117217), t185033, uint32_t(5)); }); });
(void)({ const Value t185034 = P15_78594; ({ const Value t185035[] = {Value((-0.4)), Value(0.3), Value(0.8), Value(0.3), ({ const Value t185036 = K2_78591; ({ const Value t185037[] = {listed({Value(255.0), Value(150.0), Value(70.0)}), Value(glow4_78595)}; invoke(t185036, NM(479), SITE(117218), t185037, uint32_t(2)); }); })}; invoke(t185034, NM(488), SITE(117219), t185035, uint32_t(5)); }); });
(void)({ const Value t185038 = P15_78594; ({ const Value t185039[] = {Value(0.0), Value(1.2), Value(0.16), Value(0.8), Value(5.0), Value(0.4), Value(7.0)}; invoke(t185038, NM(499), SITE(117220), t185039, uint32_t(7)); }); });
(void)({ const Value t185040[] = {P15_78594, TX(12460), Value(1.5), Value(1.7), Value(0.5), listed({Value(120.0), Value(74.0), Value(48.0)}), Value(0.0)}; call(G.board3_2822, undefined, t185040, uint32_t(7)); });
if (less(get(get(K2_78591, NM(504), SITE(117221)), NM(542), SITE(117222)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t185041[] = {K2_78591, q2_78592, Value((-1.6)), made(SHAPE(1907), {Value(1.0), Value(3.0), TX(12461), TX(1080)})}; call(G.one6_2816, undefined, t185041, uint32_t(4)); });
{ double e_78596 = 0.0;
for (; (e_78596 < 3.0); (e_78596 = (e_78596 + 1.0))) {
(void)({ const Value t185043[] = {K2_78591, q2_78592, Value((3.4 + e_78596)), made(SHAPE(1906), {Value((-1.0)), Value(3.0), TX(11747), ((e_78596 == 1.0) ? TX(1078) : ({ 0.0; undefined; }))}), Value((e_78596 + 1.0))}; call(G.one6_2816, undefined, t185043, uint32_t(5)); });
} }
return undefined;
}
// function 89719
Value w12832(const Call& c) { Globals& G = *now_; (void)c;     Value e_78830 = c[0]; 
return ({ const Value t185570 = ({ const Value t185569[] = {e_78830}; call(G.open4_2827, undefined, t185569, uint32_t(1)); }); !truthy(t185570) ? t185570 : Value(less(get(get(e_78830, NM(504), SITE(117533)), NM(42), SITE(117534)), Value(2150.0), 0)); });
}
// room 89846
Value w12844(const Call& c) { (void)c;      
return made(SHAPE(1922), {Value((-9.2)), Value(3.4), Value(2.55), listed({listed({Value((-8.9)), Value(0.6), Value(5.5), Value(1.75), Value(3.0)}), listed({Value((-1.4)), Value(0.6), Value(4.6), Value(1.75), Value(2.0)})}), listed({Value((-2.95)), Value(1.25), Value(2.15), TX(28)}), listed({Value(196.0), Value(158.0), Value(112.0)}), listed({Value(134.0), Value(100.0), Value(70.0)}), listed({Value(120.0), Value(82.0), Value(52.0)}), listed({Value(92.0), Value(64.0), Value(44.0)})});
}
// function 90911
Value w12930(const Call& c) { (void)c;     Value a2_79326 = c[0]; 
return listed({listed({a2_79326, Value(0.0)}), listed({a2_79326, Value(2.6)})});
}
// straight2 91206
Value w12956(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79491 = c[0]; Value q2_79492 = c[1]; Value T6_79493 = c[2]; 
return ({ const Value t187497[] = {K2_79491, get(T6_79493, NM(7), SITE(118666)), get(T6_79493, NM(8), SITE(118667)), get(T6_79493, NM(302), SITE(118668)), get(T6_79493, NM(190), SITE(118669))}; call(G.pen4_2849, undefined, t187497, uint32_t(5)); });
}
// roadrunner 91300
Value w12977(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79583 = c[0]; Value q2_79584 = c[1]; Value T6_79585 = c[2]; 
double span7_79586 = 60.0; double u_79587 = Jmod(num(({ double t187714 = (num(get(K2_79583, NM(507), SITE(118827))) * 0.08); add(Value(t187714), ({ const Value t187712 = T6_79585; ({ const Value t187713[] = {Value(1.0)}; invoke(t187712, NM(61), SITE(118828), t187713, uint32_t(1)); }); })); })), 2.0); double a2_79588 = ((u_79587 < 1.0) ? u_79587 : (2.0 - u_79587)); double s2_79589 = ({ double t187717 = (num(({ const Value t187715[] = {Value(a2_79588), Value(0.1), Value(0.38)}; call(G.ease_267, undefined, t187715, uint32_t(3)); })) * 0.5); (t187717 + (num(({ const Value t187716[] = {Value(a2_79588), Value(0.6), Value(0.9)}; call(G.ease_267, undefined, t187716, uint32_t(3)); })) * 0.5)); }); bool run9_79590 = (((a2_79588 > 0.1) && (a2_79588 < 0.38)) || ((a2_79588 > 0.6) && (a2_79588 < 0.9))); double dir_79591 = ((u_79587 < 1.0) ? 1.0 : (-1.0)); Value X_79592 = add(get(q2_79584, NM(103), SITE(118829)), Value(((s2_79589 - 0.5) * span7_79586)));
(void)({ const Value t187718 = K2_79583; ({ const Value t187719[] = {TX(1228), X_79592, get(q2_79584, NM(522), SITE(118830)), made(SHAPE(482), {Value(dir_79591), (run9_79590 ? Value((((s2_79589 * span7_79586) / 0.22) * M_PI)) : ({ 0.0; undefined; })), TX(12571), Value(0.0)})}; invoke(t187718, NM(1161), SITE(118831), t187719, uint32_t(4)); }); });
if ((run9_79590 && less(get(get(K2_79583, NM(504), SITE(118832)), NM(729), SITE(118833)), Value(0.2), 0))) {
(void)({ const Value t187720 = K2_79583; ({ const Value t187721[] = {Value((num(X_79592) - (dir_79591 * 0.4))), get(get(K2_79583, NM(515), SITE(118834)), NM(42), SITE(118835)), get(q2_79584, NM(522), SITE(118836)), Value(dir_79591), Value(5.0), Value(6.0), Value(0.5), Value(0.3), Value(8.6)}; invoke(t187720, NM(915), SITE(118837), t187721, uint32_t(9)); }); });
}
return undefined;
}
// patrol 91435
Value w12997(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79694 = c[0]; Value q2_79695 = c[1]; Value T6_79696 = c[2]; 
Value fast_79697 = ({ const Value t188046 = ({ const Value t188044 = get(get(K2_79694, NM(504), SITE(119053)), NM(708), SITE(119054)); !truthy(t188044) ? t188044 : Value(({ double t188043 = (num(get(K2_79694, NM(296), SITE(119055))) * 3.6); (t188043 > (num(get(get(K2_79694, NM(504), SITE(119056)), NM(708), SITE(119057))) * 1.12)); })); }); !truthy(t188046) ? t188046 : Value((std::fabs(({ Value t188045 = get(K2_79694, NM(103), SITE(119058)); (num(t188045) - num(get(q2_79695, NM(103), SITE(119059)))); })) < 130.0)); });
(void)({ const Value t188047 = K2_79694; ({ const Value t188048[] = {made(SHAPE(1935), {(truthy(get(G.CARS_1682, NM(2888), SITE(119060))) ? TX(12593) : TX(764)), get(q2_79695, NM(103), SITE(119061)), Value(1.0), Value(0.0), Value(4.7), TX(726), TX(724), TX(750), Value(true), Value(0.0), fast_79697, Value(1.0)}), get(q2_79695, NM(522), SITE(119062)), get(get(K2_79694, NM(515), SITE(119063)), NM(42), SITE(119064))}; invoke(t188047, NM(1604), SITE(119065), t188048, uint32_t(3)); }); });
const Value t188049 = K2_79694; needObject(t188049); Value c2_79698 = get(t188049, NM(186), SITE(119066)); Value P15_79699 = ({ const Value t188050[] = {K2_79694, q2_79695, T6_79696}; call(G.straight2_2888, undefined, t188050, uint32_t(3)); });
if (!truthy(get(G.CARS_1682, NM(2888), SITE(119067)))) {
(void)({ const Value t188051 = P15_79699; ({ const Value t188052[] = {Value((-0.75)), Value(0.5), Value(0.95), Value(0.5), ({ const Value t188053 = T6_79696; ({ const Value t188054[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t188053, NM(204), SITE(119068), t188054, uint32_t(1)); }); }), Value(false)}; invoke(t188051, NM(488), SITE(119069), t188052, uint32_t(6)); }); });
}
if (truthy(fast_79697)) {
(void)({ const Value t188055[] = {K2_79694, ({ const Value t188056 = P15_79699; ({ const Value t188057[] = {Value((-0.4))}; invoke(t188056, NM(481), SITE(119070), t188057, uint32_t(1)); }); }), ({ const Value t188058 = P15_79699; ({ const Value t188059[] = {Value(1.5)}; invoke(t188058, NM(485), SITE(119071), t188059, uint32_t(1)); }); }), Value((5.0 * num(get(T6_79696, NM(302), SITE(119072))))), ((Jmod((num(get(K2_79694, NM(507), SITE(119073))) * 5.0), 1.0) < 0.5) ? listed({Value(255.0), Value(74.0), Value(61.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)})), Value(0.34)}; call(G.glow2_2850, undefined, t188055, uint32_t(6)); });
}
(void)({ c2_79698; undefined; });
(void)({ const Value t188060 = K2_79694; ({ const Value t188061[] = {Value((num(get(q2_79695, NM(103), SITE(119074))) - 3.4)), get(q2_79695, NM(522), SITE(119075)), made(SHAPE(1936), {TX(12594), TX(12595), TX(12596), Value(2.0), TX(758), TX(636), Value((-1.0))})}; invoke(t188060, NM(579), SITE(119076), t188061, uint32_t(3)); }); });
return undefined;
}
// duel 91533
Value w13007(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79776 = c[0]; Value q2_79777 = c[1]; Value T6_79778 = c[2]; 
double t_79779 = Jmod(num(get(K2_79776, NM(507), SITE(119212))), 24.0); bool down5_79780 = ((t_79779 > 15.0) && (t_79779 < 21.0)); bool shot3_79781 = ((t_79779 > 14.7) && (t_79779 < 15.0));
for (Walk t188273(listed({Value((-1.0)), Value(1.0)})); t188273.next();) { Value d_79782 = t188273.now();
{
Value X_79783 = ({ Value t188274 = get(q2_79777, NM(103), SITE(119213)); add(t188274, Value((num(d_79782) * 6.5))); }); bool fall3_79784 = (less(d_79782, Value(0.0), 1) && down5_79780);
if (!fall3_79784) {
(void)({ const Value t188275 = K2_79776; ({ const Value t188276[] = {X_79783, get(q2_79777, NM(522), SITE(119214)), made(SHAPE(1936), {(less(d_79782, Value(0.0), 0) ? TX(12598) : TX(12599)), TX(12471), TX(12596), Value(2.0), (less(d_79782, Value(0.0), 0) ? TX(12600) : TX(12601)), (((t_79779 > 14.4) && (t_79779 < 21.0)) ? TX(490) : TX(509)), Value((-num(d_79782)))})}; invoke(t188275, NM(579), SITE(119215), t188276, uint32_t(3)); }); });
} else {
{
Value P15_79785 = ({ const Value t188277[] = {K2_79776, ({ const Value t188278 = K2_79776; ({ const Value t188279[] = {X_79783, get(q2_79777, NM(522), SITE(119216))}; invoke(t188278, NM(523), SITE(119217), t188279, uint32_t(2)); }); }), get(T6_79778, NM(8), SITE(119218)), get(T6_79778, NM(302), SITE(119219)), get(T6_79778, NM(190), SITE(119220))}; call(G.pen4_2849, undefined, t188277, uint32_t(5)); });
(void)({ const Value t188280 = P15_79785; ({ const Value t188281[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.9)), Value(0.16)}), listed({Value((-0.1)), Value(0.3)}), listed({Value(0.6), Value(0.26)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t188282 = T6_79778; ({ const Value t188283[] = {listed({Value(34.0), Value(36.0), Value(42.0)})}; invoke(t188282, NM(204), SITE(119221), t188283, uint32_t(1)); }); })}; invoke(t188280, NM(487), SITE(119222), t188281, uint32_t(2)); }); });
(void)({ const Value t188284 = P15_79785; ({ const Value t188285[] = {Value(0.84), Value(0.14), Value(0.13), ({ const Value t188286 = T6_79778; ({ const Value t188287[] = {listed({Value(184.0), Value(146.0), Value(116.0)})}; invoke(t188286, NM(204), SITE(119223), t188287, uint32_t(1)); }); }), Value(true)}; invoke(t188284, NM(349), SITE(119224), t188285, uint32_t(5)); }); });
(void)({ const Value t188288 = P15_79785; ({ const Value t188289[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.24), Value(0.12)}), listed({Value(1.4), Value(0.2)}), listed({Value(1.6), Value(0.12)}), listed({Value(1.7), Value(0.0)})}), ({ const Value t188290 = T6_79778; ({ const Value t188291[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; invoke(t188290, NM(204), SITE(119225), t188291, uint32_t(1)); }); })}; invoke(t188288, NM(487), SITE(119226), t188289, uint32_t(2)); }); });
}
}
if (shot3_79781) {
{
Value P15_79786 = ({ const Value t188292[] = {K2_79776, ({ const Value t188293 = K2_79776; ({ const Value t188294[] = {X_79783, get(q2_79777, NM(522), SITE(119227))}; invoke(t188293, NM(523), SITE(119228), t188294, uint32_t(2)); }); }), get(T6_79778, NM(8), SITE(119229)), get(T6_79778, NM(302), SITE(119230)), get(T6_79778, NM(190), SITE(119231)), Value((-num(d_79782)))}; call(G.pen4_2849, undefined, t188292, uint32_t(6)); });
(void)({ const Value t188295[] = {K2_79776, ({ const Value t188296 = P15_79786; ({ const Value t188297[] = {Value(0.8)}; invoke(t188296, NM(481), SITE(119232), t188297, uint32_t(1)); }); }), ({ const Value t188298 = P15_79786; ({ const Value t188299[] = {Value(1.15)}; invoke(t188298, NM(485), SITE(119233), t188299, uint32_t(1)); }); }), Value((1.2 * num(get(T6_79778, NM(302), SITE(119234))))), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.9)}; call(G.glow2_2850, undefined, t188295, uint32_t(6)); });
}
}
}
}
{ double j_79787 = 0.0;
for (; (j_79787 < 6.0); (j_79787 = (j_79787 + 1.0))) {
(void)({ const Value t188301 = K2_79776; ({ const Value t188302[] = {Value(({ double t188303 = (num(get(q2_79777, NM(103), SITE(119235))) - 5.0); (t188303 + (j_79787 * 1.9)); })), add(get(q2_79777, NM(522), SITE(119236)), Value(2.4)), ({ Obj* t188304 = object(6); copyInto(t188304, ({ const Value t188305 = K2_79776; ({ const Value t188306[] = {({ Value t188307 = get(q2_79777, NM(532), SITE(119237)); add(t188307, Value(j_79787)); })}; invoke(t188305, NM(578), SITE(119238), t188306, uint32_t(1)); }); })); t188304->put(NM(297), Value(double(i32(j_79787) & i32(1.0)))); t188304->put(NM(597), TX(12602)); t188304->put(NM(361), (truthy(({ const bool t188308 = down5_79780; !t188308 ? Value(t188308) : Value(Jmod(j_79787, 2.0)); })) ? TX(1417) : TX(509))); t188304->put(NM(84), ((j_79787 == 2.0) ? TX(1079) : ({ 0.0; undefined; }))); t188304->put(NM(370), Value(((j_79787 < 3.0) ? 1.0 : (-1.0)))); Value{t188304}; })}; invoke(t188301, NM(579), SITE(119239), t188302, uint32_t(3)); }); });
} }
return undefined;
}
// function 91811
Value w13027(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_79852 = c.fn->held_()[0]; const Value b_79853 = c.fn->held_()[1];  Value doy_79854 = c[0]; 
double on14_79855 = ({ Value t188515 = ({ const Value t188513[] = {doy_79854, Value(254.0), Value(272.0)}; call(G.ease_267, undefined, t188513, uint32_t(3)); }); (num(t188515) * (1.0 - num(({ const Value t188514[] = {doy_79854, Value(292.0), Value(308.0)}; call(G.ease_267, undefined, t188514, uint32_t(3)); })))); }); Value off3_79856 = ({ Value t188518 = ({ const Value t188516[] = {doy_79854, Value(292.0), Value(308.0)}; call(G.ease_267, undefined, t188516, uint32_t(3)); }); add(t188518, Value((1.0 - num(({ const Value t188517[] = {doy_79854, Value(120.0), Value(150.0)}; call(G.ease_267, undefined, t188517, uint32_t(3)); }))))); }); Value dry6_79857 = ({ const Value t188519 = a2_79852; ({ const Value t188520[] = {Value(function(w13028, "", 2, {}, 2))}; invoke(t188519, NM(16), SITE(119371), t188520, uint32_t(1)); }); });
return ({ const Value t188521 = a2_79852; ({ const Value t188522[] = {Value(function(w13029, "", 2, {dry6_79857, off3_79856, b_79853, Value(on14_79855)}, 2))}; invoke(t188521, NM(16), SITE(119372), t188522, uint32_t(1)); }); });
}
// function 92392
Value w13076(const Call& c) { (void)c;   const Value t_80073 = c.fn->held_()[0]; const double room9_80075 = num(c.fn->held_()[1]); const Value busy3_80076 = c.fn->held_()[2];  const Value t188804 = listOf(c[0]); Value h4_80081 = element(t188804, 0.0); const Value t188805 = listOf(element(t188804, 1.0)); Value what_80082 = element(t188805, 0.0); Value z_80083 = element(t188805, 1.0); Value i_80084 = c[1]; 
Value s2_80085 = ({ Value t188807 = add(get(t_80073, NM(103), SITE(119472)), Value(350.0)); add(t188807, Value((room9_80075 * num(({ Value t188806 = add(i_80084, Value(0.3)); add(t188806, Value((0.4 * num(h4_80081)))); }))))); });
for (Walk t188808(busy3_80076); t188808.next();) { Value q2_80086 = t188808.now();
if ((std::fabs(({ Value t188809 = get(q2_80086, NM(103), SITE(119473)); (num(t188809) - num(s2_80085)); })) < 190.0)) {
(void)(s2_80085 = ({ Value t188811 = get(q2_80086, NM(103), SITE(119474)); add(t188811, Value((({ Value t188810 = s2_80085; less(t188810, get(q2_80086, NM(103), SITE(119475)), 0); }) ? (-190.0) : 190.0))); }));
}
}
return made(SHAPE(1941), {what_80082, z_80083, s2_80085, Value(double(i32((num(h4_80081) * 10000.0)) | i32(0.0))), TX(587)});
}
// function 93049
Value w13120(const Call& c) { Globals& G = *now_; (void)c;     Value e_80177 = c[0]; 
return ({ const Value t188948 = ({ const Value t188947[] = {e_80177}; call(G.dry_2963, undefined, t188947, uint32_t(1)); }); !truthy(t188948) ? t188948 : Value(less(get(get(e_80177, NM(504), SITE(119613)), NM(608), SITE(119614)), Value(17.0), 1)); });
}
// species 93160
Value w13123(const Call& c) { (void)c;     Value r4_80180 = c[0]; 
return (less(r4_80180, Value(0.62), 0) ? listed({TX(12810), Value(9.0), Value(18.0)}) : (less(r4_80180, Value(0.82), 0) ? listed({TX(1982), Value(12.0), Value(20.0)}) : listed({TX(26), Value(0.5), Value(1.2)})));
}
// function 93260
Value w13133(const Call& c) { (void)c;   const Value k_80224 = c.fn->held_()[0];  Value R6_80226 = c[0]; 
return Value((truthy(element(R6_80226, k_80224)) ? 1.0 : 0.0));
}
// kit3 93746
Value w13151(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80281 = c[0]; Value T6_80282 = c[1]; Value o_80283 = c[2]; 
return ({ const Value t189057 = global(NM(50), SITE(119643)); ({ const Value t189058[] = {f419(({ const Value t189059[] = {K2_80281}; call(G.wintry_3001, undefined, t189059, uint32_t(1)); }), T6_80282, o_80283), made(SHAPE(508), {K2_80281})}; invoke(t189057, NM(55), SITE(119644), t189058, uint32_t(2)); }); });
}
// houseboats 94446
Value w13226(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80759 = c[0]; Value i_80760 = c[1]; Value T6_80761 = c[2]; 
Value o_80762 = ({ const Value t190332[] = {K2_80759, i_80760, T6_80761, Value(0.8), Value(400.0)}; call(G.afloat2_2724, undefined, t190332, uint32_t(5)); });
if (!truthy(o_80762)) {
return undefined;
}
Value P15_80763 = ({ const Value t190333[] = {K2_80759, get(o_80762, NM(807), SITE(120398)), made(SHAPE(1891), {get(o_80762, NM(370), SITE(120399)), Value(Jmax(1.0, (2.1 / num(get(o_80762, NM(302), SITE(120400))))))})}; call(G.kit3_3002, undefined, t190333, uint32_t(3)); }); Value q2_80764 = ({ Value t190334 = listed({listed({Value(206.0), Value(94.0), Value(70.0)}), listed({Value(70.0), Value(128.0), Value(156.0)}), listed({Value(226.0), Value(186.0), Value(92.0)})}); element(t190334, Jmod(num(get(i_80760, NM(516), SITE(120401))), 3.0)); });
(void)({ const Value t190335 = P15_80763; ({ const Value t190336[] = {listed({listed({Value((-11.0)), Value(0.0)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(10.6), Value(1.0)}), listed({Value(12.0), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t190335, NM(487), SITE(120402), t190336, uint32_t(2)); }); });
(void)({ const Value t190337 = P15_80763; ({ const Value t190338[] = {Value((-9.4)), Value(1.0), Value(16.6), Value(2.6), listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t190337, NM(488), SITE(120403), t190338, uint32_t(5)); }); });
(void)({ const Value t190339 = P15_80763; ({ const Value t190340[] = {Value((-8.4)), Value(1.5), Value(6.0), Value(1.0), Value(2.6), Value(0.0), Value(1.8), Value(1.4), get(i_80760, NM(516), SITE(120404)), made(SHAPE(519), {Value(0.9)})}; invoke(t190339, NM(495), SITE(120405), t190340, uint32_t(10)); }); });
(void)({ const Value t190341 = P15_80763; ({ const Value t190342[] = {Value((-10.4)), Value(3.6), Value(19.0), Value(0.35), q2_80764}; invoke(t190341, NM(488), SITE(120406), t190342, uint32_t(5)); }); });
(void)({ const Value t190343 = P15_80763; ({ const Value t190344[] = {listed({listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-10.0)), Value(5.0)})}), listed({listed({Value((-4.0)), Value(3.9)}), listed({Value((-4.0)), Value(5.0)})}), listed({listed({Value(2.0), Value(3.9)}), listed({Value(2.0), Value(5.0)})}), listed({listed({Value(8.0), Value(3.9)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})})}), get(P15_80763, NM(190), SITE(120407)), Value(0.9)}; invoke(t190343, NM(210), SITE(120408), t190344, uint32_t(3)); }); });
(void)({ const Value t190345 = P15_80763; ({ const Value t190346[] = {listed({listed({Value((-3.0)), Value(5.7)}), listed({Value((-2.4)), Value(6.2)}), listed({Value(4.0), Value(6.2)}), listed({Value(4.6), Value(5.7)})}), q2_80764}; invoke(t190345, NM(487), SITE(120409), t190346, uint32_t(2)); }); });
(void)({ const Value t190347 = P15_80763; ({ const Value t190348[] = {listed({listed({listed({Value((-10.0)), Value(4.6)}), listed({Value((-12.4)), Value(3.0)}), listed({Value((-13.6)), Value(0.5)})})}), listed({Value(240.0), Value(200.0), Value(80.0)}), Value(Jmax(1.6, (0.5 * num(get(P15_80763, NM(302), SITE(120410))))))}; invoke(t190347, NM(210), SITE(120411), t190348, uint32_t(3)); }); });
if (truthy(({ const Value t190349[] = {K2_80759}; call(G.day6_3003, undefined, t190349, uint32_t(1)); }))) {
{ double e_80765 = 0.0;
for (; (e_80765 < 3.0); (e_80765 = (e_80765 + 1.0))) {
(void)({ const Value t190351 = P15_80763; ({ const Value t190352[] = {listed({listed({listed({Value(((-7.0) + (e_80765 * 4.0))), Value(3.95)}), listed({Value(((-7.0) + (e_80765 * 4.0))), Value(5.4)})})}), ({ Value t190353 = listed({listed({Value(200.0), Value(80.0), Value(60.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(230.0), Value(200.0), Value(90.0)})}); element(t190353, e_80765); }), Value(Jmax(1.6, (0.4 * num(get(P15_80763, NM(302), SITE(120412))))))}; invoke(t190351, NM(210), SITE(120413), t190352, uint32_t(3)); }); });
} }
}
(void)({ const Value t190354 = P15_80763; ({ const Value t190355[] = {listed({listed({listed({Value(10.0), Value(1.0)}), listed({Value(10.0), Value(2.2)})}), listed({listed({Value(8.0), Value(2.2)}), listed({Value(11.6), Value(2.2)})})}), get(P15_80763, NM(190), SITE(120414)), Value(0.9)}; invoke(t190354, NM(210), SITE(120415), t190355, uint32_t(3)); }); });
(void)({ const Value t190356[] = {K2_80759, P15_80763, Value((-11.0)), Value(14.0)}; call(G.wake3_2725, undefined, t190356, uint32_t(4)); });
(void)({ const Value t190357[] = {K2_80759, P15_80763, Value((-11.0)), Value(11.0), Value(1.2)}; call(G.mirror3_1042, undefined, t190357, uint32_t(5)); });
(void)({ const double t190358 = 1.0; set(get(K2_80759, NM(186), SITE(120416)), NM(30), Value(t190358), SITE(120417)); t190358; });
return undefined;
}
// limo 95649
Value w13357(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81537 = c[0]; Value q2_81538 = c[1]; Value T6_81539 = c[2]; 
Value P15_81540 = f419(K2_81537, T6_81539, made(SHAPE(273), {Value((less(({ const Value t192362 = T6_81539; ({ const Value t192363[] = {Value(1.0)}; invoke(t192362, NM(61), SITE(121677), t192363, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t192364 = T6_81539; ({ const Value t192365[] = {get(T6_81539, NM(7), SITE(121678)), get(T6_81539, NM(8), SITE(121679)), Value(4.6)}; invoke(t192364, NM(239), SITE(121680), t192365, uint32_t(3)); }); });
(void)({ const Value t192366[] = {P15_81540, Value(0.0), Value(9.2), (less(({ const Value t192367 = T6_81539; ({ const Value t192368[] = {Value(2.0)}; invoke(t192367, NM(61), SITE(121681), t192368, uint32_t(1)); }); }), Value(0.7), 0) ? listed({Value(236.0), Value(236.0), Value(232.0)}) : listed({Value(40.0), Value(40.0), Value(46.0)})), Value(1.45), made(SHAPE(915), {Value(0.28)})}; call(G.car2_3041, undefined, t192366, uint32_t(6)); });
(void)({ const Value t192369 = P15_81540; ({ const Value t192370[] = {({ const Value t192371 = listed({Value((-1.6)), Value(0.0), Value(1.4)}); ({ const Value t192372[] = {Value(function(w13358, "", 1, {}, 2))}; invoke(t192371, NM(16), SITE(121682), t192372, uint32_t(1)); }); }), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t192369, NM(210), SITE(121683), t192370, uint32_t(3)); }); });
(void)({ const Value t192373[] = {K2_81537, q2_81538, Value((5.8 * num(get(P15_81540, NM(370), SITE(121684))))), made(SHAPE(1975), {Value((-num(get(P15_81540, NM(370), SITE(121685))))), TX(12898), TX(12898), Value(1.0), TX(12898)})}; call(G.one7_3028, undefined, t192373, uint32_t(4)); });
if ((less(get(get(K2_81537, NM(504), SITE(121686)), NM(542), SITE(121687)), Value(0.4), 0) && less(({ const Value t192374 = T6_81539; ({ const Value t192375[] = {Value(4.0)}; invoke(t192374, NM(61), SITE(121688), t192375, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t192376[] = {K2_81537, q2_81538, Value(((-5.8) * num(get(P15_81540, NM(370), SITE(121689))))), made(SHAPE(1574), {get(P15_81540, NM(370), SITE(121690)), TX(1417)}), Value(1.0)}; call(G.one7_3028, undefined, t192376, uint32_t(5)); });
(void)({ const Value t192377[] = {K2_81537, q2_81538, Value(((-6.8) * num(get(P15_81540, NM(370), SITE(121691))))), made(SHAPE(277), {get(P15_81540, NM(370), SITE(121692)), TX(1078)}), Value(2.0)}; call(G.one7_3028, undefined, t192377, uint32_t(5)); });
}
}
return undefined;
}
// mapreaders 95686
Value w13361(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81557 = c[0]; Value q2_81558 = c[1]; Value T6_81559 = c[2]; 
Value P15_81560 = f419(K2_81557, T6_81559, undefined);
(void)({ const Value t192407[] = {K2_81557, q2_81558, Value((-0.4)), made(SHAPE(1914), {Value(1.0), TX(636), TX(510)})}; call(G.one7_3028, undefined, t192407, uint32_t(4)); });
(void)({ const Value t192408[] = {K2_81557, q2_81558, Value(0.7), made(SHAPE(1574), {Value((-1.0)), TX(1080)}), Value(1.0)}; call(G.one7_3028, undefined, t192408, uint32_t(5)); });
(void)({ const Value t192409 = P15_81560; ({ const Value t192410[] = {Value((-0.1)), Value(1.0), Value(0.8), Value(0.5), listed({Value(230.0), Value(226.0), Value(210.0)})}; invoke(t192409, NM(488), SITE(121707), t192410, uint32_t(5)); }); });
(void)({ const Value t192411 = P15_81560; ({ const Value t192412[] = {Value((-1.6)), Value(0.0), Value(0.4), Value(0.7), listed({Value(190.0), Value(60.0), Value(70.0)})}; invoke(t192411, NM(488), SITE(121708), t192412, uint32_t(5)); }); });
(void)({ const Value t192413 = P15_81560; ({ const Value t192414[] = {Value(1.4), Value(0.0), Value(0.4), Value(0.7), listed({Value(60.0), Value(90.0), Value(130.0)})}; invoke(t192413, NM(488), SITE(121709), t192414, uint32_t(5)); }); });
return undefined;
}
// prospector 96201
Value w13419(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81859 = c[0]; Value q2_81860 = c[1]; Value T6_81861 = c[2]; 
Value P15_81862 = f419(K2_81859, T6_81861, undefined);
(void)({ const Value t193204[] = {P15_81862, Value(5.0), Value(3.2), Value(1.9), listed({Value(214.0), Value(200.0), Value(164.0)})}; call(G.tent_3037, undefined, t193204, uint32_t(5)); });
(void)({ const Value t193205[] = {K2_81859, P15_81862, Value((-4.6)), Value(1.4), get(q2_81860, NM(532), SITE(122182))}; call(G.creek_3031, undefined, t193205, uint32_t(5)); });
(void)({ const Value t193206[] = {K2_81859, q2_81860, Value((-0.3)), made(SHAPE(2005), {TX(1239), Value((-1.0)), Value(2.0), TX(12502), TX(12953)})}; call(G.doer_3030, undefined, t193206, uint32_t(4)); });
(void)({ const Value t193207 = P15_81862; ({ const Value t193208[] = {listed({listed({Value((-1.14)), Value(0.36)}), listed({Value((-0.62)), Value(0.36)}), listed({Value((-0.72)), Value(0.24)}), listed({Value((-1.04)), Value(0.24)})}), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t193207, NM(487), SITE(122183), t193208, uint32_t(2)); }); });
(void)({ const Value t193209 = K2_81859; ({ const Value t193210[] = {TX(1222), add(get(q2_81860, NM(103), SITE(122184)), Value(2.4)), get(q2_81860, NM(522), SITE(122185)), made(SHAPE(2006), {Value(1.0), TX(12954), Value(0.3), get(K2_81859, NM(507), SITE(122186))})}; invoke(t193209, NM(1161), SITE(122187), t193210, uint32_t(4)); }); });
(void)({ const Value t193211 = P15_81862; ({ const Value t193212[] = {Value(1.9), Value(1.0), Value(0.8), Value(0.4), listed({Value(176.0), Value(140.0), Value(96.0)})}; invoke(t193211, NM(488), SITE(122188), t193212, uint32_t(5)); }); });
(void)({ const Value t193213 = P15_81862; ({ const Value t193214[] = {listed({listed({listed({Value(1.8), Value(0.9)}), listed({Value(1.9), Value(1.7)})})}), get(P15_81862, NM(190), SITE(122189)), Value(1.0)}; invoke(t193213, NM(210), SITE(122190), t193214, uint32_t(3)); }); });
return undefined;
}
// function 96274
Value w13428(const Call& c) { (void)c;   const Value K2_81908 = c.fn->held_()[0]; const Value q2_81909 = c.fn->held_()[1];  Value X1_81917 = c[0]; 
return ({ const Value t193330 = get(K2_81908, NM(104), SITE(122258)); ({ const Value t193331[] = {X1_81917, get(q2_81909, NM(522), SITE(122259))}; invoke(t193330, NM(81), SITE(122260), t193331, uint32_t(2)); }); });
}
// down 96527
Value w13463(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82102 = c[0]; Value P15_82103 = c[1]; Value t_82104 = c[2]; Value a2_82105 = c[3]; Value top3_82106 = c[4]; Value h4_82107 = c[5]; Value col_82108 = c[6]; Value t193756 = c[7]; if (t193756.undef()) t193756 = Value(1.0); Value on14_82109 = t193756; 
{ double e_82110 = 0.0;
for (; ({ double t193758 = e_82110; less(Value(t193758), lengthOf(t_82104, SITE(122545)), 0); }); (e_82110 = (e_82110 + 1.0))) {
(void)({ const Value t193759[] = {K2_82102, P15_82103, element(t_82104, e_82110), a2_82105, Value((num(top3_82106) - (((e_82110 + 1.0) * num(h4_82107)) * 1.02))), h4_82107, col_82108, on14_82109}; call(G.neonText_2852, undefined, t193759, uint32_t(8)); });
} }
return undefined;
}
// function 97264
Value w13513(const Call& c) { (void)c;   const Value first4_82479 = c.fn->held_()[0];  Value K2_82480 = c[0]; Value n3_82481 = c[1]; Value z_82482 = c[2]; Value i0_82483 = c[3]; Value N8_82484 = c[4]; Value x02_82485 = c[5]; Value dx_82486 = c[6]; Value SP_82487 = c[7]; Value Y_82488 = c[8]; 
bool wet7_82489 = (equal(get(({ Value t194900 = get(K2_82480, NM(619), SITE(123233)); element(t194900, get(K2_82480, NM(620), SITE(123234))); }), NM(1641), SITE(123235)), TX(2103)) || equal(get(({ Value t194901 = get(K2_82480, NM(619), SITE(123236)); element(t194901, get(K2_82480, NM(622), SITE(123237))); }), NM(1641), SITE(123238)), TX(2103)));
if (wet7_82489) {
(void)f2928(K2_82480, n3_82481, z_82482, i0_82483, N8_82484, x02_82485, dx_82486, SP_82487, Y_82488);
}
(void)({ const Value t194902[] = {K2_82480, n3_82481, z_82482, i0_82483, N8_82484, x02_82485, dx_82486, SP_82487, Y_82488}; call(first4_82479, undefined, t194902, uint32_t(9)); });
if (!wet7_82489) {
(void)f2928(K2_82480, n3_82481, z_82482, i0_82483, N8_82484, x02_82485, dx_82486, SP_82487, Y_82488);
}
(void)f2943(K2_82480, z_82482, i0_82483, N8_82484, x02_82485, dx_82486);
if (equal(z_82482, Value(900.0))) {
(void)f2964(K2_82480);
}
(void)f2966(K2_82480, z_82482);
if (equal(z_82482, Value(95.0))) {
(void)f2975(K2_82480);
}
return undefined;
}
// function 97801
Value w13537(const Call& c) { (void)c;   const Value f3_82538 = c.fn->held_()[0];  Value __82539 = c[0]; Value i_82540 = c[1]; 
return ({ const Value t194946[] = {add(i_82540, Value(1.0))}; call(f3_82538, undefined, t194946, uint32_t(1)); });
}
// h4 97902
Value f13555(double n3_82669, Value s2_82665) { Globals& G = *now_; 
return ({ const Value t195111[] = {s2_82665, Value(n3_82669)}; call(G.hash_268, undefined, t195111, uint32_t(2)); });
}
// add3 98216
Value w13608(const Call& c) { Globals& G = *now_; (void)c;     Value name_82850 = c[0]; Value q2_82851 = c[1]; 
for (Walk t195320(listed({TX(74), TX(11818), TX(199), TX(2564), TX(2399), TX(11819), TX(11820)})); t195320.next();) { Value k_82852 = t195320.now();
if (equal(Value(kindOf(element(q2_82851, k_82852))), TX(495))) {
(void)({ const Value t195322 = ({ const Value t195321[] = {element(q2_82851, k_82852)}; call(G.P25_3118, undefined, t195321, uint32_t(1)); }); put(q2_82851, k_82852, t195322); t195322; });
}
}
(void)({ const Value t195324 = G.CARS_1682; const Value t195325 = name_82850; Value t195323 = element(t195324, t195325); if (!truthy(t195323)) { t195323 = q2_82851; put(t195324, t195325, t195323); } t195323; });
return undefined;
}
// seals 99688
Value w13801(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83892 = c[0]; Value i_83893 = c[1]; Value T03_83894 = c[2]; 
if (!truthy(({ const Value t198257[] = {K2_83892, i_83893, Value((-40.0)), Value(40.0)}; call(G.wide2_3142, undefined, t198257, uint32_t(4)); }))) {
return undefined;
}
Value T6_83895 = ({ const Value t198258[] = {K2_83892, i_83893, T03_83894, Value((-4.0))}; call(G.shoreline_3153, undefined, t198258, uint32_t(4)); }); Value y_83896 = ({ const Value t198259 = K2_83892; ({ const Value t198260[] = {Value(1.3), get(T6_83895, NM(522), SITE(125283))}; invoke(t198259, NM(524), SITE(125284), t198260, uint32_t(2)); }); }); Value P15_83897 = ({ const Value t198261[] = {K2_83892, get(T6_83895, NM(481), SITE(125285)), y_83896, get(T6_83895, NM(302), SITE(125286)), get(T6_83895, NM(49), SITE(125287))}; call(G.pen4_2849, undefined, t198261, uint32_t(5)); });
(void)({ const Value t198262 = P15_83897; ({ const Value t198263[] = {listed({listed({Value((-38.0)), Value((-1.4))}), listed({Value((-33.0)), Value(0.4)}), listed({Value((-12.0)), Value(1.1)}), listed({Value(10.0), Value(0.9)}), listed({Value(30.0), Value(1.3)}), listed({Value(37.0), Value((-1.4))})}), ({ const Value t198264 = T6_83895; ({ const Value t198265[] = {listed({Value(140.0), Value(116.0), Value(100.0)})}; invoke(t198264, NM(484), SITE(125288), t198265, uint32_t(1)); }); })}; invoke(t198262, NM(487), SITE(125289), t198263, uint32_t(2)); }); });
{ double j_83898 = 0.0;
for (; (j_83898 < 34.0); (j_83898 = (j_83898 + 1.0))) {
{
double x_83899 = ((-31.0) + (63.0 * num(({ const Value t198267 = T6_83895; ({ const Value t198268[] = {Value((j_83898 + 100.0))}; invoke(t198267, NM(61), SITE(125290), t198268, uint32_t(1)); }); })))); double b_83900 = (0.9 - (1.4 * num(({ const Value t198269 = T6_83895; ({ const Value t198270[] = {Value((j_83898 + 140.0))}; invoke(t198269, NM(61), SITE(125291), t198270, uint32_t(1)); }); })))); double d_83901 = (less(({ const Value t198271 = T6_83895; ({ const Value t198272[] = {Value((j_83898 + 180.0))}; invoke(t198271, NM(61), SITE(125292), t198272, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double up6_83902 = (less(({ const Value t198274 = T6_83895; ({ const Value t198275[] = {Value((j_83898 + 220.0))}; invoke(t198274, NM(61), SITE(125294), t198275, uint32_t(1)); }); }), Value(0.45), 0) ? (0.7 + (0.12 * std::sin(({ double t198273 = (num(get(K2_83892, NM(507), SITE(125293))) * 1.4); (t198273 + j_83898); })))) : 0.16); double k_83903 = (less(({ const Value t198276 = T6_83895; ({ const Value t198277[] = {Value((j_83898 + 260.0))}; invoke(t198276, NM(61), SITE(125295), t198277, uint32_t(1)); }); }), Value(0.25), 0) ? 1.35 : 0.9);
(void)({ const Value t198278 = P15_83897; ({ const Value t198279[] = {listed({f13802((-1.0), 0.0, x_83899, d_83901, k_83903, b_83900), f13802((-0.8), 0.3, x_83899, d_83901, k_83903, b_83900), f13802((-0.1), 0.5, x_83899, d_83901, k_83903, b_83900), f13802(0.3, (0.42 + (up6_83902 * 0.6)), x_83899, d_83901, k_83903, b_83900), f13802(0.42, (0.55 + up6_83902), x_83899, d_83901, k_83903, b_83900), f13802(0.62, (0.56 + up6_83902), x_83899, d_83901, k_83903, b_83900), f13802(0.8, (0.42 + up6_83902), x_83899, d_83901, k_83903, b_83900), f13802(0.62, (0.3 + (up6_83902 * 0.4)), x_83899, d_83901, k_83903, b_83900), f13802(0.7, 0.0, x_83899, d_83901, k_83903, b_83900)}), ({ const Value t198280 = T6_83895; ({ const Value t198281[] = {({ Value t198282 = listed({listed({Value(74.0), Value(60.0), Value(54.0)}), listed({Value(98.0), Value(78.0), Value(66.0)}), listed({Value(56.0), Value(46.0), Value(44.0)})}); element(t198282, Jmod(j_83898, 3.0)); })}; invoke(t198280, NM(484), SITE(125296), t198281, uint32_t(1)); }); }), Value(less(get(T6_83895, NM(302), SITE(125297)), Value(2.4), 1))}; invoke(t198278, NM(487), SITE(125298), t198279, uint32_t(3)); }); });
}
} }
return undefined;
}
// lit8 100132
Value f13816(Value q2_83963, Value K2_83948, Value T6_83951, Value L5_83959) { 
return ({ const Value t198531 = K2_83948; ({ const Value t198532[] = {({ const Value t198533 = K2_83948; ({ const Value t198534[] = {({ const Value t198535 = T6_83951; ({ const Value t198536[] = {q2_83963}; invoke(t198535, NM(892), SITE(125449), t198536, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L5_83959, NM(65), SITE(125450)))))}; invoke(t198533, NM(480), SITE(125451), t198534, uint32_t(3)); }); })}; invoke(t198531, NM(479), SITE(125452), t198532, uint32_t(1)); }); });
}
// function 100518
Value w13875(const Call& c) { (void)c;   const Value K2_84154 = c.fn->held_()[0]; const Value S44_84151 = c.fn->held_()[1]; const Value P15_84152 = c.fn->held_()[2]; const Value mat5_84153 = c.fn->held_()[3];   
(void)({ const Value t198982 = K2_84154; ({ const Value t198983[] = {made(SHAPE(1892), {Value((num(get(S44_84151, NM(481), SITE(125729))) - 0.2)), get(S44_84151, NM(522), SITE(125730)), Value(double(i32(num(get(S44_84151, NM(532), SITE(125731)))) & i32(4095.0))), get(S44_84151, NM(61), SITE(125732))}), TX(1146), made(SHAPE(1539), {Value(4.0), Value(4.4)})}; invoke(t198982, NM(1579), SITE(125733), t198983, uint32_t(3)); }); });
(void)f3066(S44_84151, (-1.5), 0.0, 1.1, 0.3, listed({Value(112.0), Value(148.0), Value(72.0)}), 5.0, MISSING);
(void)({ const Value t198984 = P15_84152; ({ const Value t198985[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.24)}), listed({Value(2.7), Value(0.24)}), listed({Value(2.6), Value(0.0)})}), ({ const Value t198986[] = {listed({Value(120.0), Value(132.0), Value(138.0)})}; call(mat5_84153, undefined, t198986, uint32_t(1)); })}; invoke(t198984, NM(487), SITE(125734), t198985, uint32_t(2)); }); });
(void)({ const Value t198987 = P15_84152; ({ const Value t198988[] = {Value(1.5), Value(0.2), Value(1.1), Value(0.04), ({ const Value t198989 = K2_84154; ({ const Value t198990[] = {({ const Value t198991 = K2_84154; ({ const Value t198992[] = {get(get(K2_84154, NM(207), SITE(125735)), NM(506), SITE(125736)), get(get(K2_84154, NM(207), SITE(125737)), NM(13), SITE(125738)), Value(0.4)}; invoke(t198991, NM(480), SITE(125739), t198992, uint32_t(3)); }); })}; invoke(t198989, NM(479), SITE(125740), t198990, uint32_t(1)); }); }), Value(false)}; invoke(t198987, NM(488), SITE(125741), t198988, uint32_t(6)); }); });
(void)({ const Value t198993 = K2_84154; ({ const Value t198994[] = {add(get(S44_84151, NM(481), SITE(125742)), Value(3.0)), Value((num(get(S44_84151, NM(522), SITE(125743))) - 0.4)), ({ Obj* t198995 = object(5); copyInto(t198995, ({ const Value t198996 = K2_84154; ({ const Value t198997[] = {Value(double(i32(num(get(S44_84151, NM(532), SITE(125744)))) & i32(1023.0)))}; invoke(t198996, NM(578), SITE(125745), t198997, uint32_t(1)); }); })); t198995->put(NM(84), TX(1393)); t198995->put(NM(370), Value((-1.0))); t198995->put(NM(297), Value(2.0)); t198995->put(NM(597), TX(2174)); Value{t198995}; })}; invoke(t198993, NM(579), SITE(125746), t198994, uint32_t(3)); }); });
return undefined;
}
// kiosk 100528
Value w13876(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84155 = c[0]; 
const Value t198998 = S44_84155; needObject(t198998); Value P15_84156 = get(t198998, NM(892), SITE(125747)); Value mat5_84157 = get(t198998, NM(484), SITE(125748)); Value K2_84158 = get(t198998, NM(1204), SITE(125749)); Value q2_84159 = ({ Value t198999 = listed({listed({Value(58.0), Value(118.0), Value(160.0)}), listed({Value(206.0), Value(98.0), Value(52.0)}), listed({Value(82.0), Value(138.0), Value(92.0)}), listed({Value(226.0), Value(178.0), Value(66.0)})}); element(t198999, double(i32(num(get(S44_84155, NM(532), SITE(125750)))) & i32(3.0))); }); double w_84160 = 2.3;
(void)({ const Value t199000 = P15_84156; ({ const Value t199001[] = {Value(((-w_84160) / 2.0)), Value(0.08), Value(w_84160), Value(2.3), ({ const Value t199002[] = {q2_84159}; call(mat5_84157, undefined, t199002, uint32_t(1)); })}; invoke(t199000, NM(488), SITE(125751), t199001, uint32_t(5)); }); });
(void)({ const Value t199003 = P15_84156; ({ const Value t199004[] = {Value((((-w_84160) / 2.0) + 0.25)), Value(1.0), Value((w_84160 - 0.5)), Value(0.85), ({ const Value t199005 = K2_84158; ({ const Value t199006[] = {({ const Value t199007 = K2_84158; ({ const Value t199008[] = {({ const Value t199009 = get(K2_84158, NM(207), SITE(125752)); ({ const Value t199010[] = {listed({Value(56.0), Value(52.0), Value(54.0)})}; invoke(t199009, NM(193), SITE(125753), t199010, uint32_t(1)); }); }), G.WARM14_3158, Value(({ double t199011 = (0.75 * num(get(S44_84155, NM(66), SITE(125754)))); (t199011 * (0.3 + (0.7 * num(get(S44_84155, NM(143), SITE(125755)))))); }))}; invoke(t199007, NM(480), SITE(125756), t199008, uint32_t(3)); }); })}; invoke(t199005, NM(479), SITE(125757), t199006, uint32_t(1)); }); })}; invoke(t199003, NM(488), SITE(125758), t199004, uint32_t(5)); }); });
(void)({ const Value t199012 = P15_84156; ({ const Value t199013[] = {listed({listed({Value((((-w_84160) / 2.0) - 0.1)), Value(1.85)}), listed({Value((((-w_84160) / 2.0) - 0.15)), Value(2.08)}), listed({Value(((w_84160 / 2.0) + 0.15)), Value(2.08)}), listed({Value(((w_84160 / 2.0) + 0.1)), Value(1.85)})}), ({ const Value t199014[] = {({ const Value t199015 = q2_84159; ({ const Value t199016[] = {Value(function(w13877, "", 1, {}, 2))}; invoke(t199015, NM(16), SITE(125759), t199016, uint32_t(1)); }); })}; call(mat5_84157, undefined, t199014, uint32_t(1)); })}; invoke(t199012, NM(487), SITE(125760), t199013, uint32_t(2)); }); });
(void)({ const Value t199017 = P15_84156; ({ const Value t199018[] = {Value((((-w_84160) / 2.0) - 0.1)), Value(2.36), Value((w_84160 + 0.2)), Value(0.5), ({ const Value t199019[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_84157, undefined, t199019, uint32_t(1)); })}; invoke(t199017, NM(488), SITE(125761), t199018, uint32_t(5)); }); });
(void)({ const Value t199020 = P15_84156; ({ const Value t199021[] = {(less(({ const Value t199022 = S44_84155; ({ const Value t199023[] = {Value(5.0)}; invoke(t199022, NM(61), SITE(125762), t199023, uint32_t(1)); }); }), Value(0.6), 0) ? TX(13110) : TX(13111)), Value(0.0), Value(2.48), Value(0.3), ({ const Value t199024 = K2_84158; ({ const Value t199025[] = {listed({Value(50.0), Value(42.0), Value(44.0)}), Value(0.9)}; invoke(t199024, NM(479), SITE(125763), t199025, uint32_t(2)); }); })}; invoke(t199020, NM(39), SITE(125764), t199021, uint32_t(5)); }); });
if (truthy(get(S44_84155, NM(34), SITE(125765)))) {
(void)({ const Value t199026 = P15_84156; ({ const Value t199027[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.0), Value(1.0)})})}), ({ const Value t199028[] = {S44_84155, Value(0.2)}; call(G.K__3168, undefined, t199028, uint32_t(2)); }), Value(0.7)}; invoke(t199026, NM(210), SITE(125766), t199027, uint32_t(3)); }); });
}
(void)({ const Value t199029 = S44_84155; ({ const Value t199030[] = {Value(function(w13878, "", 0, {K2_84158, S44_84155}, 2))}; invoke(t199029, NM(233), SITE(125767), t199030, uint32_t(1)); }); });
(void)({ const Value t199031[] = {S44_84155, Value(2.1), q2_84159, made(SHAPE(1315), {Value(1.1)})}; call(G.sunshade_7732, undefined, t199031, uint32_t(4)); });
(void)({ const Value t199032 = S44_84155; ({ const Value t199033[] = {Value(0.0), Value(1.8)}; invoke(t199032, NM(1672), SITE(125768), t199033, uint32_t(2)); }); });
return undefined;
}
// function 100577
Value w13884(const Call& c) { (void)c;   const Value P15_84176 = c.fn->held_()[0]; const Value S44_84175 = c.fn->held_()[1]; const Value K2_84178 = c.fn->held_()[2];   
(void)({ const Value t199109 = P15_84176; ({ const Value t199110[] = {Value(0.3), Value(0.38), Value(1.8), Value(0.07), get(S44_84175, NM(53), SITE(125817))}; invoke(t199109, NM(488), SITE(125818), t199110, uint32_t(5)); }); });
{ double e_84179 = 0.0;
for (; (e_84179 < 3.0); (e_84179 = (e_84179 + 1.0))) {
(void)({ const Value t199112 = K2_84178; ({ const Value t199113[] = {({ Value t199114 = add(get(S44_84175, NM(481), SITE(125819)), Value(0.5)); add(t199114, Value((e_84179 * 0.62))); }), Value((num(get(S44_84175, NM(522), SITE(125820))) - 0.1)), ({ Obj* t199115 = object(5); copyInto(t199115, ({ const Value t199116 = K2_84178; ({ const Value t199117[] = {Value(double(i32(num(({ Value t199118 = get(S44_84175, NM(532), SITE(125821)); add(t199118, Value(e_84179)); }))) & i32(1023.0)))}; invoke(t199116, NM(578), SITE(125822), t199117, uint32_t(1)); }); })); t199115->put(NM(361), TX(1324)); t199115->put(NM(818), TX(1388)); t199115->put(NM(370), Value((truthy(double(i32(e_84179) & i32(1.0))) ? 1.0 : (-1.0)))); t199115->put(NM(84), (truthy(e_84179) ? TX(1078) : ({ 0.0; undefined; }))); Value{t199115}; })}; invoke(t199112, NM(579), SITE(125823), t199113, uint32_t(3)); }); });
} }
(void)({ const Value t199119 = S44_84175; ({ const Value t199120[] = {Value((-1.3)), made(SHAPE(2072), {Value((-0.2)), TX(1080), Value(1.0)}), Value(5.0)}; invoke(t199119, NM(579), SITE(125824), t199120, uint32_t(3)); }); });
return undefined;
}
// lines 100914
Value w13927(const Call& c) { (void)c;   const Value c2_84306 = c.fn->held_()[0]; const Value X_84307 = c.fn->held_()[1]; const Value Y_84308 = c.fn->held_()[2]; const Value ink2_84304 = c.fn->held_()[3]; const Value x_84301 = c.fn->held_()[4]; const Value m3_84303 = c.fn->held_()[5]; const Value dir_84305 = c.fn->held_()[6]; const Value y_84302 = c.fn->held_()[7];  Value l_84315 = c[0]; Value col_84316 = c[1]; Value w_84317 = c[2]; 
(void)({ const Value t199517 = c2_84306; invoke(t199517, NM(119), SITE(126055), nullptr, uint32_t(0)); });
for (Walk t199518(l_84315); t199518.next();) { Value q2_84319 = t199518.now();
{ double i_84320 = 0.0;
for (; ({ double t199520 = i_84320; less(Value(t199520), lengthOf(q2_84319, SITE(126056)), 0); }); (i_84320 = (i_84320 + 1.0))) {
(void)({ const Value t199521 = c2_84306; const Value t199522 = element(t199521, (truthy(i_84320) ? TX(257) : TX(258))); ({ const Value t199523[] = {f13924(element(element(q2_84319, i_84320), 0.0), x_84301, m3_84303, dir_84305), Value(f13925(element(element(q2_84319, i_84320), 1.0), y_84302, m3_84303))}; call(t199522, t199521, t199523, uint32_t(2)); }); });
} }
}
(void)({ const Value t199525 = ({ const Value t199524 = col_84316; truthy(t199524) ? t199524 : ink2_84304; }); set(c2_84306, NM(289), t199525, SITE(126057)); t199525; });
Value o_84318 = get(c2_84306, NM(290), SITE(126058));
(void)({ const Value t199527 = ({ const Value t199526 = w_84317; truthy(t199526) ? t199526 : o_84318; }); set(c2_84306, NM(290), t199527, SITE(126059)); t199527; });
(void)({ const Value t199528 = c2_84306; invoke(t199528, NM(291), SITE(126060), nullptr, uint32_t(0)); });
(void)({ const Value t199529 = o_84318; set(c2_84306, NM(290), t199529, SITE(126061)); t199529; });
return undefined;
}
// plant4 101952
Value w14004(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84684 = c[0]; Value P15_84685 = c[1]; Value a2_84686 = c[2]; Value h4_84687 = c[3]; Value s2_84688 = c[4]; Value q2_84689 = c[5]; 
const Value t200140 = K2_84684; needObject(t200140); Value c2_84690 = get(t200140, NM(186), SITE(126323)); Value G23_84691 = ({ const Value t200141[] = {s2_84688}; call(G.palm4_3213, undefined, t200141, uint32_t(1)); });
(void)({ const Value t200148 = ({ const Value t200142 = K2_84684; ({ const Value t200143[] = {({ const Value t200144 = K2_84684; ({ const Value t200145[] = {({ const Value t200146 = get(K2_84684, NM(207), SITE(126324)); ({ const Value t200147[] = {listed({Value(124.0), Value(106.0), Value(84.0)})}; invoke(t200146, NM(193), SITE(126325), t200147, uint32_t(1)); }); }), get(get(K2_84684, NM(207), SITE(126326)), NM(104), SITE(126327)), Value((0.35 * num(get(get(K2_84684, NM(207), SITE(126328)), NM(65), SITE(126329)))))}; invoke(t200144, NM(480), SITE(126330), t200145, uint32_t(3)); }); })}; invoke(t200142, NM(479), SITE(126331), t200143, uint32_t(1)); }); }); set(c2_84690, NM(27), t200148, SITE(126332)); t200148; });
(void)f14005(listed({get(G23_84691, NM(52), SITE(126333))}), c2_84690, P15_84685, a2_84686, h4_84687);
(void)({ const Value t200149 = q2_84689; set(c2_84690, NM(27), t200149, SITE(126334)); t200149; });
(void)f14005(({ const Value t200150 = get(G23_84691, NM(51), SITE(126335)); ({ const Value t200151[] = {Value(function(w14006, "", 1, {G23_84691}, 2))}; invoke(t200150, NM(70), SITE(126336), t200151, uint32_t(1)); }); }), c2_84690, P15_84685, a2_84686, h4_84687);
return undefined;
}
// graves 102186
Value w14024(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84868 = c[0]; Value i_84869 = c[1]; Value T6_84870 = c[2]; 
const Value t200586 = T6_84870; needObject(t200586); Value r4_84871 = get(t200586, NM(61), SITE(126605)); Value P15_84872 = ({ const Value t200587[] = {K2_84868, get(T6_84870, NM(481), SITE(126606)), add(get(T6_84870, NM(8), SITE(126607)), Value(1.0)), get(T6_84870, NM(302), SITE(126608)), get(T6_84870, NM(49), SITE(126609))}; call(G.pen5_3198, undefined, t200587, uint32_t(5)); });
(void)({ const double t200588 = 0.9; set(get(K2_84868, NM(186), SITE(126610)), NM(290), Value(t200588), SITE(126611)); t200588; });
{ double j_84873 = 0.0;
for (; (j_84873 < 9.0); (j_84873 = (j_84873 + 1.0))) {
{
Value a2_84874 = ({ double t200591 = ((j_84873 - 4.5) * 3.0); add(Value(t200591), ({ const Value t200590[] = {Value(j_84873)}; call(r4_84871, undefined, t200590, uint32_t(1)); })); }); double h4_84875 = (1.0 + (0.9 * num(({ const Value t200592[] = {Value((10.0 + j_84873))}; call(r4_84871, undefined, t200592, uint32_t(1)); })))); Value q2_84876 = ({ const Value t200593 = T6_84870; ({ const Value t200594[] = {({ Value t200596 = G.WASH_3246; element(t200596, double(i32((num(({ const Value t200595[] = {Value((20.0 + j_84873))}; call(r4_84871, undefined, t200595, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; invoke(t200593, NM(484), SITE(126612), t200594, uint32_t(1)); }); });
(void)({ const Value t200597 = P15_84872; ({ const Value t200598[] = {a2_84874, Value(0.0), Value(1.8), Value(0.5), ({ const Value t200599 = T6_84870; ({ const Value t200600[] = {listed({Value(196.0), Value(192.0), Value(178.0)})}; invoke(t200599, NM(484), SITE(126613), t200600, uint32_t(1)); }); })}; invoke(t200597, NM(488), SITE(126614), t200598, uint32_t(5)); }); });
(void)({ const Value t200601 = P15_84872; ({ const Value t200602[] = {add(a2_84874, Value(0.3)), Value(0.5), Value(1.1), Value(h4_84875), q2_84876}; invoke(t200601, NM(488), SITE(126615), t200602, uint32_t(5)); }); });
(void)({ const Value t200603 = P15_84872; ({ const Value t200604[] = {listed({listed({a2_84874, Value((0.5 + h4_84875))}), listed({add(a2_84874, Value(0.3)), Value((0.6 + h4_84875)), add(a2_84874, Value(0.8)), Value((1.1 + h4_84875))}), listed({add(a2_84874, Value(1.4)), Value((0.6 + h4_84875)), add(a2_84874, Value(1.8)), Value((0.5 + h4_84875))})}), ({ const Value t200605 = T6_84870; ({ const Value t200606[] = {listed({Value(164.0), Value(88.0), Value(62.0)})}; invoke(t200605, NM(484), SITE(126616), t200606, uint32_t(1)); }); })}; invoke(t200603, NM(722), SITE(126617), t200604, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 102790
Value w14067(const Call& c) { (void)c;     Value a2_85307 = c[0]; 
return listed({listed({a2_85307, Value(0.0)}), listed({a2_85307, Value(2.3)})});
}
// planters 102947
Value w14079(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85426 = c[0]; Value q2_85427 = c[1]; Value T6_85428 = c[2]; 
Value k_85429 = element(f3094(({ const Value t202382[] = {K2_85426}; call(G.dayOf_3196, undefined, t202382, uint32_t(1)); }), undefined), 0.0); bool gold2_85430 = (equal(k_85429, TX(2182)) || equal(k_85429, TX(2183))); double n3_85431 = (4.0 + double(i32((num(({ const Value t202383 = T6_85428; ({ const Value t202384[] = {Value(1.0)}; invoke(t202383, NM(61), SITE(127783), t202384, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_85432 = 0.0;
for (; (j_85432 < n3_85431); (j_85432 = (j_85432 + 1.0))) {
{
Value X_85433 = ({ Value t202389 = ({ Value t202386 = get(q2_85427, NM(103), SITE(127784)); add(t202386, Value(((j_85432 - (n3_85431 / 2.0)) * 2.4))); }); add(t202389, Value((0.5 * num(({ const Value t202387 = T6_85428; ({ const Value t202388[] = {Value((3.0 + j_85432))}; invoke(t202387, NM(61), SITE(127785), t202388, uint32_t(1)); }); }))))); }); bool up6_85434 = (std::sin(({ double t202390 = (num(get(K2_85426, NM(507), SITE(127786))) * 0.21); (t202390 + (j_85432 * 1.9)); })) > 0.82);
(void)({ const Value t202391[] = {K2_85426, X_85433, ({ Value t202392 = get(q2_85427, NM(522), SITE(127787)); add(t202392, Value(double(i32(j_85432) & i32(1.0)))); }), Value(({ double t202393 = (num(get(q2_85427, NM(532), SITE(127788))) * 3.0); (t202393 + j_85432); })), made(SHAPE(1956), {(up6_85434 ? TX(509) : TX(1080)), Value((truthy(Jmod(j_85432, 3.0)) ? 1.0 : (-1.0))), Value(0.97)})}; call(G.farmer_3251, undefined, t202391, uint32_t(5)); });
const Value t202395 = listOf(({ const Value t202394[] = {K2_85426, add(X_85433, Value(0.9)), get(q2_85427, NM(522), SITE(127789))}; call(G.foot4_3249, undefined, t202394, uint32_t(3)); })); Value x_85435 = element(t202395, 0.0); Value y_85436 = element(t202395, 1.0); Value m3_85437 = element(t202395, 2.0); Value P15_85438 = ({ const Value t202396[] = {K2_85426, x_85435, y_85436, m3_85437, get(T6_85428, NM(190), SITE(127790))}; call(G.pen5_3198, undefined, t202396, uint32_t(5)); });
if ((less(m3_85437, Value(3.0), 1) && (Jmod(j_85432, 2.0) == 0.0))) {
(void)({ const Value t202397 = P15_85438; ({ const Value t202398[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value((-0.04)), Value(0.3)}), listed({Value((-0.24)), Value(0.56)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.24), Value(0.56)}), listed({Value(0.06), Value(0.3)}), listed({Value(0.16), Value(0.0)})}), ({ const Value t202399 = T6_85428; ({ const Value t202400[] = {(gold2_85430 ? listed({Value(208.0), Value(172.0), Value(84.0)}) : listed({Value(133.0), Value(158.0), Value(93.0)}))}; invoke(t202399, NM(204), SITE(127791), t202400, uint32_t(1)); }); })}; invoke(t202397, NM(487), SITE(127792), t202398, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// eve 106877
Value w14368(const Call& c) { (void)c;     Value e_87476 = c[0]; 
return Value((less(get(e_87476, NM(65), SITE(131397)), Value(0.35), 1) && less(get(get(e_87476, NM(504), SITE(131398)), NM(542), SITE(131399)), Value(0.2), 0)));
}
// species 107201
Value w14394(const Call& c) { (void)c;     Value r4_87590 = c[0]; 
return (less(r4_87590, Value(0.2), 0) ? listed({TX(13092), Value(7.0), Value(14.0)}) : (less(r4_87590, Value(0.36), 0) ? listed({TX(1984), Value(7.0), Value(13.0)}) : (less(r4_87590, Value(0.58), 0) ? listed({TX(13209), Value(7.0), Value(13.0)}) : (less(r4_87590, Value(0.72), 0) ? listed({TX(1983), Value(8.0), Value(15.0)}) : (less(r4_87590, Value(0.9), 0) ? listed({TX(2570), Value(1.8), Value(3.6)}) : listed({TX(2571), Value(2.0), Value(4.0)}))))));
}
// species 108028
Value w14420(const Call& c) { (void)c;     Value r4_87618 = c[0]; 
return (less(r4_87618, Value(0.8), 0) ? listed({TX(2241), Value(8.0), Value(14.0)}) : listed({TX(2178), Value(6.0), Value(9.0)}));
}
// function 109515
Value w14548(const Call& c) { (void)c;   const Value K2_88000 = c.fn->held_()[0];  Value q2_88003 = c[0]; 
return Value(((equal(get(q2_88003, NM(83), SITE(131896)), TX(486)) && ({ double t209257 = (num(get(q2_88003, NM(103), SITE(131897))) - 700.0); less(Value(t209257), get(K2_88000, NM(103), SITE(131898)), 0); })) && ({ Value t209258 = add(get(q2_88003, NM(101), SITE(131899)), Value(700.0)); less(t209258, get(K2_88000, NM(103), SITE(131900)), 1); })));
}
// royal 109703
Value w14574(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209485[] = {Value(4.0), ({ const Value t209486[] = {G.royal_3453}; call(G.mid3_3228, undefined, t209486, uint32_t(1)); })}; call(G.set7_3205, undefined, t209485, uint32_t(2)); });
}
// launch 110318
Value w14611(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88354 = c[0]; Value i_88355 = c[1]; Value T6_88356 = c[2]; 
const Value t210048 = K2_88354; needObject(t210048); Value c2_88357 = get(t210048, NM(186), SITE(132378)); Value css12_88358 = get(t210048, NM(479), SITE(132379)); Value L5_88359 = get(t210048, NM(207), SITE(132380)); Value time_88360 = get(t210048, NM(507), SITE(132381)); Value z_88361 = get(i_88355, NM(522), SITE(132382)); double m3_88362 = (({ Value t210049 = get(K2_88354, NM(116), SITE(132383)); (num(t210049) / num(add(z_88361, get(K2_88354, NM(517), SITE(132384))))); }) * 1.9); Value P15_88363 = ({ const Value t210050[] = {K2_88354, get(T6_88356, NM(481), SITE(132385)), ({ const Value t210051 = K2_88354; ({ const Value t210052[] = {Value(3.0), z_88361}; invoke(t210051, NM(524), SITE(132386), t210052, uint32_t(2)); }); }), Value(m3_88362), get(T6_88356, NM(49), SITE(132387))}; call(G.pen5_3198, undefined, t210050, uint32_t(5)); }); double cyc2_88364 = Jmod(num(add(time_88360, Value(Jmod(num(get(i_88355, NM(516), SITE(132388))), 240.0)))), 240.0); double t_88365 = (cyc2_88364 - 96.0); Value grey2_88366 = ({ const Value t210053 = T6_88356; ({ const Value t210054[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t210053, NM(484), SITE(132389), t210054, uint32_t(1)); }); });
if ((({ Value t210055 = get(T6_88356, NM(481), SITE(132390)); less(t210055, Value((num(get(get(K2_88354, NM(488), SITE(132391)), NM(7), SITE(132392))) - 300.0)), 0); }) || ({ Value t210056 = get(T6_88356, NM(481), SITE(132393)); less(t210056, add(get(K2_88354, NM(526), SITE(132394)), Value(300.0)), 1); }))) {
return undefined;
}
(void)({ const double t210057 = 0.8; set(c2_88357, NM(290), Value(t210057), SITE(132395)); t210057; });
(void)({ const Value t210058 = P15_88363; ({ const Value t210059[] = {listed({listed({Value((-150.0)), Value((-1.0))}), listed({Value((-120.0)), Value(1.4)}), listed({Value(160.0), Value(1.4)}), listed({Value(190.0), Value((-1.0))})}), ({ const Value t210060 = T6_88356; ({ const Value t210061[] = {listed({Value(98.0), Value(114.0), Value(78.0)})}; invoke(t210060, NM(484), SITE(132396), t210061, uint32_t(1)); }); })}; invoke(t210058, NM(487), SITE(132397), t210059, uint32_t(2)); }); });
(void)({ const Value t210062 = P15_88363; ({ const Value t210063[] = {Value((-60.0)), Value(0.0), Value(150.0), Value(1.6), grey2_88366}; invoke(t210062, NM(488), SITE(132398), t210063, uint32_t(5)); }); });
(void)({ const Value t210064 = P15_88363; ({ const Value t210065[] = {Value(30.0), Value(0.0), Value(34.0), Value(36.0), ({ const Value t210066 = T6_88356; ({ const Value t210067[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t210066, NM(484), SITE(132399), t210067, uint32_t(1)); }); })}; invoke(t210064, NM(488), SITE(132400), t210065, uint32_t(5)); }); });
(void)({ const Value t210068 = P15_88363; ({ const Value t210069[] = {({ Arr* t210070 = array(4); t210070->push(listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(40.0)})})); t210070->push(listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(40.0)})})); spread(t210070, ({ const Value t210071 = listed({Value(6.0), Value(12.0), Value(18.0), Value(24.0), Value(30.0), Value(36.0)}); ({ const Value t210072[] = {Value(function(w14612, "", 1, {}, 2))}; invoke(t210071, NM(16), SITE(132401), t210072, uint32_t(1)); }); })); t210070->push(listed({listed({Value((-13.0)), Value(34.0)}), listed({Value((-6.0)), Value(34.0)})})); Value{t210070}; }), ({ const Value t210073[] = {get(K2_88354, NM(49), SITE(132402)), Value(0.7)}; call(css12_88358, undefined, t210073, uint32_t(2)); })}; invoke(t210068, NM(210), SITE(132403), t210069, uint32_t(2)); }); });

if ((t_88365 < 0.0)) {
{
(void)f14613(1.0, ({ const Value t210074[] = {Value(cyc2_88364), Value(0.0), Value(6.0)}; call(G.ease_267, undefined, t210074, uint32_t(3)); }), MISSING, c2_88357, P15_88363, T6_88356);
if ((t_88365 > (-40.0))) {
{ double e_88378 = 0.0;
for (; (e_88378 < 4.0); (e_88378 = (e_88378 + 1.0))) {
{
Value u_88379 = f379(time_88360, 0.16, e_88378, Value(4.0), undefined);
(void)({ const Value t210076 = P15_88363; ({ const Value t210077[] = {Value(((-3.0) - (num(u_88379) * 14.0))), Value((7.0 + (num(u_88379) * 4.0))), Value((1.5 + (4.0 * num(u_88379)))), ({ const Value t210078[] = {({ const Value t210079 = K2_88354; ({ const Value t210080[] = {get(L5_88359, NM(506), SITE(132404)), G.WHITE17_3434, Value((0.4 * num(get(L5_88359, NM(502), SITE(132405)))))}; invoke(t210079, NM(480), SITE(132406), t210080, uint32_t(3)); }); }), Value(({ double t210082 = (0.3 * (1.0 - num(u_88379))); (t210082 * num(({ const Value t210081[] = {Value(t_88365), Value((-40.0)), Value((-20.0))}; call(G.ease_267, undefined, t210081, uint32_t(3)); }))); }))}; call(css12_88358, undefined, t210078, uint32_t(2)); }), Value(false)}; invoke(t210076, NM(349), SITE(132407), t210077, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t210083[] = {K2_88354, P15_88363, listed({listed({Value((-15.0)), Value(41.0)}), listed({Value((-6.0)), Value(2.0)}), listed({Value(6.0), Value(2.0)}), listed({Value(47.0), Value(37.0)})}), G.WHITE17_3434}; call(G.lampRow_3258, undefined, t210083, uint32_t(4)); });
return undefined;
}
}
double h4_88368 = ((2.2 * t_88365) * t_88365); double X_88369 = (((-t_88365) * t_88365) * 0.16); double live3_88370 = (1.0 - num(({ const Value t210084[] = {Value(t_88365), Value(16.0), Value(26.0)}; call(G.ease_267, undefined, t210084, uint32_t(3)); }))); double glow__88371 = Jmax(num(get(L5_88359, NM(65), SITE(132408))), 0.25); Value smoke6_88372 = ({ const Value t210085 = K2_88354; ({ const Value t210086[] = {get(L5_88359, NM(506), SITE(132409)), G.WHITE17_3434, Value((0.5 * num(get(L5_88359, NM(502), SITE(132410)))))}; invoke(t210085, NM(480), SITE(132411), t210086, uint32_t(3)); }); }); Value hot3_88373 = listed({Value(255.0), Value(196.0), Value(130.0)});
{ double y_88380 = 2.0; double e_88381 = 0.0;
for (; ((y_88380 < Jmin(h4_88368, 540.0)) && (e_88381 < 70.0)); (e_88381 = (e_88381 + 1.0))) {
{
double q2_88382 = std::sqrt((y_88380 / 2.2)); double age2_88383 = (t_88365 - q2_88382); double wide4_88384 = ({ double t210089 = ((2.6 + (1.9 * std::sqrt(Jmax(0.0, age2_88383)))) * (1.0 + (y_88380 / 330.0))); (t210089 * (0.84 + (0.32 * num(({ const Value t210088[] = {get(i_88355, NM(516), SITE(132412)), Value(5.0), Value(e_88381)}; call(G.hash_268, undefined, t210088, uint32_t(3)); }))))); }); double wind_88385 = (0.55 + ({ double t210092 = (1.1 * std::sin(({ double t210090 = (y_88380 / 95.0); (t210090 + Jmod(num(get(i_88355, NM(516), SITE(132413))), 7.0)); }))); (t210092 * num(({ const Value t210091[] = {Value(y_88380), Value(20.0), Value(160.0)}; call(G.ease_267, undefined, t210091, uint32_t(3)); }))); })); double a2_88386 = ({ double t210098 = ({ double t210096 = (0.62 * (1.0 - num(({ const Value t210093[] = {Value(age2_88383), Value((24.0 + (40.0 * num(({ const Value t210094[] = {get(i_88355, NM(516), SITE(132414)), Value(7.0), Value(double(i32(e_88381) >> (u32(1.0) & 31)))}; call(G.hash_268, undefined, t210094, uint32_t(3)); }))))), Value(128.0)}; call(G.ease_267, undefined, t210093, uint32_t(3)); })))); (t210096 * (1.0 - num(({ const Value t210095[] = {Value(y_88380), Value(250.0), Value(540.0)}; call(G.ease_267, undefined, t210095, uint32_t(3)); })))); }); (t210098 * (1.0 - (0.45 * num(({ const Value t210097[] = {Value(wide4_88384), Value(8.0), Value(40.0)}; call(G.ease_267, undefined, t210097, uint32_t(3)); }))))); });
if ((a2_88386 > 0.01)) {
(void)({ Value t210107 = ({ const Value t210099 = P15_88363; ({ const Value t210100[] = {Value((((((-q2_88382) * q2_88382) * 0.16) + ((age2_88383 * wind_88385) * 0.8)) + ((wide4_88384 * 0.35) * (num(({ const Value t210101[] = {get(i_88355, NM(516), SITE(132415)), Value(6.0), Value(e_88381)}; call(G.hash_268, undefined, t210101, uint32_t(3)); })) - 0.5))))}; invoke(t210099, NM(481), SITE(132416), t210100, uint32_t(1)); }); }); Value t210108 = ({ const Value t210102 = P15_88363; ({ const Value t210103[] = {Value(y_88380)}; invoke(t210102, NM(485), SITE(132417), t210103, uint32_t(1)); }); }); double t210109 = (wide4_88384 * num(get(P15_88363, NM(302), SITE(132418)))); Value t210110 = ({ const Value t210104 = K2_88354; ({ const Value t210105[] = {smoke6_88372, hot3_88373, Value(((0.6 * live3_88370) * num(({ const Value t210106[] = {Value(y_88380), Value((h4_88368 - 90.0)), Value(h4_88368)}; call(G.ease_267, undefined, t210106, uint32_t(3)); }))))}; invoke(t210104, NM(480), SITE(132419), t210105, uint32_t(3)); }); }); f417(c2_88357, t210107, t210108, t210109, t210110, Value(a2_88386), Value(Jmod(e_88381, 3.0))); });
}
(void)(y_88380 = (y_88380 + (wide4_88384 * 0.62)));
}
} }
{
double old3_88387 = (1.0 - num(({ const Value t210111[] = {Value(t_88365), Value(40.0), Value(120.0)}; call(G.ease_267, undefined, t210111, uint32_t(3)); })));
{ double e_88388 = 0.0;
for (; (e_88388 < 9.0); (e_88388 = (e_88388 + 1.0))) {
(void)({ Value t210124 = ({ const Value t210113 = P15_88363; ({ const Value t210114[] = {Value((({ double t210116 = (e_88388 - 4.0); (t210116 * (4.0 + (6.0 * num(({ const Value t210115[] = {Value(t_88365), Value(0.0), Value(12.0)}; call(G.ease_267, undefined, t210115, uint32_t(3)); }))))); }) + (0.5 * t_88365)))}; invoke(t210113, NM(481), SITE(132420), t210114, uint32_t(1)); }); }); Value t210125 = ({ const Value t210117 = P15_88363; ({ const Value t210118[] = {Value(((3.0 + (4.0 * num(({ const Value t210119[] = {Value(e_88388), Value(3.0)}; call(G.hash_268, undefined, t210119, uint32_t(2)); })))) + (0.06 * t_88365)))}; invoke(t210117, NM(485), SITE(132421), t210118, uint32_t(1)); }); }); double t210126 = ({ double t210123 = ({ double t210122 = (6.0 + (10.0 * num(({ const Value t210120[] = {Value(t_88365), Value(0.0), Value(14.0)}; call(G.ease_267, undefined, t210120, uint32_t(3)); })))); (t210122 * (0.7 + (0.5 * num(({ const Value t210121[] = {Value(e_88388), Value(4.0)}; call(G.hash_268, undefined, t210121, uint32_t(2)); }))))); }); (t210123 * num(get(P15_88363, NM(302), SITE(132422)))); }); f417(c2_88357, t210124, t210125, t210126, smoke6_88372, Value((0.5 * old3_88387)), Value(Jmod(e_88388, 3.0))); });
} }
}
if ((live3_88370 > 0.01)) {
{
(void)f14613(h4_88368, Value(live3_88370), X_88369, c2_88357, P15_88363, T6_88356);
(void)({ const Value t210127 = c2_88357; invoke(t210127, NM(35), SITE(132423), nullptr, uint32_t(0)); });
(void)({ const double t210128 = live3_88370; set(c2_88357, NM(30), Value(t210128), SITE(132424)); t210128; });
(void)({ const Value t210129 = P15_88363; ({ const Value t210130[] = {listed({listed({Value((X_88369 - 2.0)), Value(h4_88368)}), listed({Value((X_88369 - 1.4)), Value(((h4_88368 - 16.0) - (6.0 * num(({ const Value t210131[] = {Value(double(i32((num(time_88360) * 20.0)) | i32(0.0))), Value(1.0)}; call(G.hash_268, undefined, t210131, uint32_t(2)); })))))}), listed({Value(X_88369), Value(((h4_88368 - 26.0) - (8.0 * num(({ const Value t210132[] = {Value(double(i32((num(time_88360) * 20.0)) | i32(0.0))), Value(2.0)}; call(G.hash_268, undefined, t210132, uint32_t(2)); })))))}), listed({Value((X_88369 + 1.4)), Value((h4_88368 - 16.0))}), listed({Value((X_88369 + 2.0)), Value(h4_88368)})}), ({ const Value t210133[] = {listed({Value(255.0), Value(236.0), Value(186.0)})}; call(css12_88358, undefined, t210133, uint32_t(1)); }), Value(false)}; invoke(t210129, NM(487), SITE(132425), t210130, uint32_t(3)); }); });
(void)({ const Value t210134 = c2_88357; invoke(t210134, NM(40), SITE(132426), nullptr, uint32_t(0)); });
(void)({ const Value t210135[] = {K2_88354, ({ const Value t210136 = P15_88363; ({ const Value t210137[] = {Value(X_88369)}; invoke(t210136, NM(481), SITE(132427), t210137, uint32_t(1)); }); }), ({ const Value t210138 = P15_88363; ({ const Value t210139[] = {Value((h4_88368 - 6.0))}; invoke(t210138, NM(485), SITE(132428), t210139, uint32_t(1)); }); }), Value((70.0 + (60.0 * glow__88371))), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * live3_88370) * glow__88371))}; call(G.glow3_3199, undefined, t210135, uint32_t(6)); });
}
}
return undefined;
}
// slab 115992
Value w15090(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91047 = c[0]; Value w_91048 = c[1]; Value h4_91049 = c[2]; Value sd_91050 = c[3]; 
Value st6_91052 = ({ Value t217725 = G.STONE3_3655; element(t217725, Jmod(num(sd_91050), 5.0)); }); double a2_91053 = ((-num(w_91048)) / 2.0); double s2_91054 = (less(f15091(1.0, sd_91050), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t217726 = B14_91047; ({ const Value t217727[] = {({ const Value t217728 = listed({listed({Value(a2_91053), Value(0.0)}), listed({Value(a2_91053), Value((num(h4_91049) - (num(w_91048) * 0.3)))}), listed({Value(a2_91053), h4_91049, Value((a2_91053 + (num(w_91048) * 0.34))), h4_91049}), listed({Value((num(w_91048) / 2.0)), h4_91049}), listed({Value((num(w_91048) / 2.0)), Value(0.0)})}); ({ const Value t217729[] = {Value(function(w15092, "", 1, {Value(s2_91054)}, 2))}; invoke(t217728, NM(16), SITE(136912), t217729, uint32_t(1)); }); }), st6_91052}; invoke(t217726, NM(487), SITE(136913), t217727, uint32_t(2)); }); });
(void)({ const Value t217730 = B14_91047; ({ const Value t217731[] = {Value((a2_91053 + 1.2)), Value(((num(w_91048) / 2.0) - 1.2)), Value(5.0), Value((num(h4_91049) - (num(w_91048) * 0.34))), Value(3.1), Value(3.7), Value(0.66), Value(0.5), sd_91050}; invoke(t217730, NM(1738), SITE(136914), t217731, uint32_t(9)); }); });
double x_91055 = ({ double t217732 = (s2_91054 * num(w_91048)); (t217732 * (0.16 + (0.1 * num(f15091(2.0, sd_91050))))); });
(void)({ const Value t217733 = B14_91047; ({ const Value t217734[] = {Value((x_91055 - 1.3)), Value(0.0), Value(2.6), Value((num(h4_91049) - 2.0)), ({ const Value t217735 = B14_91047; ({ const Value t217736[] = {G.COOL2_3649, Value(0.75), Value(0.2)}; invoke(t217735, NM(220), SITE(136915), t217736, uint32_t(3)); }); }), Value(0.0)}; invoke(t217733, NM(488), SITE(136916), t217734, uint32_t(6)); }); });
(void)({ const Value t217737 = B14_91047; ({ const Value t217738[] = {listed({listed({Value(x_91055), Value(2.0)}), listed({Value(x_91055), Value((num(h4_91049) - 3.0))})}), ({ const Value t217739 = B14_91047; ({ const Value t217740[] = {G.COOL2_3649, Value(0.9), Value(0.5)}; invoke(t217739, NM(220), SITE(136917), t217740, uint32_t(3)); }); }), Value(0.5)}; invoke(t217737, NM(49), SITE(136918), t217738, uint32_t(3)); }); });
{ double y_91060 = (24.0 + (10.0 * num(f15091(3.0, sd_91050))));
for (; ({ double t217743 = y_91060; (t217743 < (num(h4_91049) - 18.0)); }); (void)(y_91060 = ({ double t217741 = y_91060; (t217741 + (36.0 + (12.0 * num(f15091(double(i32(y_91060) | i32(0.0)), sd_91050))))); }))) {
{
(void)({ const Value t217744 = B14_91047; ({ const Value t217745[] = {Value(a2_91053), Value(y_91060), w_91048, Value(5.4), listed({Value(46.0), Value(54.0), Value(56.0)}), Value(0.0)}; invoke(t217744, NM(488), SITE(136919), t217745, uint32_t(6)); }); });
(void)({ const Value t217746 = B14_91047; ({ const Value t217747[] = {Value(a2_91053), Value(y_91060), w_91048, Value(0.7), st6_91052, Value(0.0)}; invoke(t217746, NM(488), SITE(136920), t217747, uint32_t(6)); }); });
(void)({ const Value t217748 = B14_91047; ({ const Value t217749[] = {Value((a2_91053 + 0.5)), Value((y_91060 + 0.6)), Value((num(w_91048) - 1.0)), Value(3.2), add(sd_91050, Value(double(i32(y_91060) | i32(0.0))))}; invoke(t217748, NM(97), SITE(136921), t217749, uint32_t(5)); }); });
if (truthy(get(B14_91047, NM(126), SITE(136922)))) {
(void)({ const Value t217750 = B14_91047; ({ const Value t217751[] = {Value(0.0), Value((y_91060 + 3.0)), Value((num(w_91048) * 0.7)), G.WARM21_3648, Value(0.3)}; invoke(t217750, NM(470), SITE(136923), t217751, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t217752[] = {B14_91047, Value((num(w_91048) * 0.6)), h4_91049, sd_91050}; call(G.roofing_3664, undefined, t217752, uint32_t(4)); });
(void)({ const Value t217753 = B14_91047; ({ const Value t217754[] = {Value(a2_91053), Value(0.0), w_91048, Value((num(h4_91049) * 0.97)), Value(0.22)}; invoke(t217753, NM(15), SITE(136924), t217754, uint32_t(5)); }); });
return undefined;
}
// ramp 116582
Value w15162(const Call& c) { (void)c;     Value B14_91466 = c[0]; 
(void)({ const Value t218603 = B14_91466; ({ const Value t218604[] = {({ const Value t218605 = listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(3.0)}), listed({Value((-3.6)), Value(3.0)}), listed({Value((-3.3)), Value(0.3), Value(0.0), Value(0.12)}), listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}), listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(0.0)})}); ({ const Value t218606[] = {Value(function(w15163, "", 2, {}, 2))}; invoke(t218605, NM(16), SITE(137257), t218606, uint32_t(1)); }); }), listed({Value(170.0), Value(164.0), Value(154.0)})}; invoke(t218603, NM(487), SITE(137258), t218604, uint32_t(2)); }); });
(void)({ const Value t218607 = B14_91466; ({ const Value t218608[] = {listed({listed({Value((-4.4)), Value(3.0)}), listed({Value((-4.4)), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t218607, NM(49), SITE(137259), t218608, uint32_t(3)); }); });
(void)({ const Value t218609 = B14_91466; ({ const Value t218610[] = {listed({listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t218609, NM(49), SITE(137260), t218610, uint32_t(3)); }); });
return undefined;
}
// icecream 116944
Value w15208(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91659 = c[0]; 
(void)({ const Value t219122 = E2_91659; ({ const Value t219123[] = {Value(2.0)}; invoke(t219122, NM(1730), SITE(137614), t219123, uint32_t(1)); }); });
if (less(get(E2_91659, NM(1141), SITE(137615)), Value(0.25), 1)) {
{
(void)({ const Value t219124 = E2_91659; ({ const Value t219125[] = {Value(1.0), Value((-2.1)), made(SHAPE(124), {TX(637), Value(1.0)})}; invoke(t219124, NM(425), SITE(137616), t219125, uint32_t(3)); }); });
(void)({ const Value t219126[] = {E2_91659, Value(2.0), Value((-2.9)), made(SHAPE(124), {TX(1240), Value(1.0)})}; call(G.kid2_3694, undefined, t219126, uint32_t(4)); });
(void)({ const Value t219127 = E2_91659; ({ const Value t219128[] = {Value(3.0), Value(2.4), made(SHAPE(2150), {TX(1413), TX(1002), Value(1.0), Value(0.0)})}; invoke(t219127, NM(425), SITE(137617), t219128, uint32_t(3)); }); });
}
}
return undefined;
}
// standing2 119947
Value w15351(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92092 = c[0]; Value X_92093 = c[1]; Value z_92094 = c[2]; Value o_92095 = c[3]; 
return ({ const Value t219938[] = {K2_92092, X_92093, z_92094, o_92095}; call(G.who_3872, undefined, t219938, uint32_t(4)); });
}
// hold4 120196
double f15368(double a2_92248, double b_92249, double f3_92250, Value time_92237, Value i_92233) { Globals& G = *now_; 
double u_92251 = Jmod(num(add(time_92237, Value(Jmod(num(get(i_92233, NM(516), SITE(138454))), 60.0)))), f3_92250);
return ({ Value t220516 = ({ const Value t220514[] = {Value(u_92251), Value(0.0), Value(a2_92248)}; call(G.ease_267, undefined, t220514, uint32_t(3)); }); (num(t220516) * (1.0 - num(({ const Value t220515[] = {Value(u_92251), Value(b_92249), Value((b_92249 + a2_92248))}; call(G.ease_267, undefined, t220515, uint32_t(3)); })))); });
}
// oldrover 121588
Value w15468(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92861 = c[0]; Value q2_92862 = c[1]; 
(void)({ const Value t222149 = K2_92861; ({ const Value t222150[] = {made(SHAPE(563), {TX(2386), get(q2_92862, NM(532), SITE(139407)), get(q2_92862, NM(103), SITE(139408)), Value((less(({ const Value t222151 = q2_92862; ({ const Value t222152[] = {Value(1.0)}; invoke(t222151, NM(61), SITE(139409), t222152, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.1), TX(13645), Value(0.0), Value(1.0), Value(true)}), get(q2_92862, NM(522), SITE(139410)), Value(function(w15469, "", 1, {q2_92862, K2_92861}, 2))}; invoke(t222149, NM(1604), SITE(139411), t222150, uint32_t(3)); }); });
if (less(({ const Value t222153 = q2_92862; ({ const Value t222154[] = {Value(2.0)}; invoke(t222153, NM(61), SITE(139412), t222154, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t222155[] = {K2_92861, add(get(q2_92862, NM(103), SITE(139413)), Value(3.4)), get(q2_92862, NM(522), SITE(139414)), made(SHAPE(1574), {Value((-1.0)), TX(1080)})}; call(G.who_3872, undefined, t222155, uint32_t(4)); });
}
return undefined;
}
// footprints 121592
Value w15470(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92864 = c[0]; Value q2_92865 = c[1]; Value T6_92866 = c[2]; 
const Value t222160 = K2_92864; needObject(t222160); Value c2_92867 = get(t222160, NM(186), SITE(139421)); Value ink2_92868 = ({ const Value t222161 = K2_92864; ({ const Value t222162[] = {G.BLACK20_3853, Value((0.34 + (0.2 * num(get(get(K2_92864, NM(207), SITE(139422)), NM(502), SITE(139423))))))}; invoke(t222161, NM(479), SITE(139424), t222162, uint32_t(2)); }); }); Value rim4_92869 = ({ const Value t222163 = K2_92864; ({ const Value t222164[] = {G.WHITE24_3852, Value((0.1 + (0.1 * num(get(get(K2_92864, NM(207), SITE(139425)), NM(502), SITE(139426))))))}; invoke(t222163, NM(479), SITE(139427), t222164, uint32_t(2)); }); });
{ double e_92870 = 0.0;
for (; (e_92870 < 17.0); (e_92870 = (e_92870 + 1.0))) {
{
double X_92871 = ({ double t222167 = ({ double t222166 = (num(get(q2_92865, NM(103), SITE(139428))) - 8.0); (t222166 + (e_92870 * 1.12)); }); (t222167 + (truthy(double(i32(e_92870) & i32(1.0))) ? 0.05 : (-0.04))); }); Value z_92872 = ({ Value t222169 = ({ Value t222168 = get(q2_92865, NM(522), SITE(139429)); add(t222168, Value((truthy(double(i32(e_92870) & i32(1.0))) ? 0.15 : (-0.15)))); }); add(t222169, Value((0.12 * std::sin((e_92870 * 0.7))))); }); Value y_92873 = ({ const Value t222170 = K2_92864; ({ const Value t222171[] = {({ const Value t222172 = get(K2_92864, NM(515), SITE(139430)); ({ const Value t222173[] = {Value(X_92871)}; invoke(t222172, NM(42), SITE(139431), t222173, uint32_t(1)); }); }), z_92872}; invoke(t222170, NM(524), SITE(139432), t222171, uint32_t(2)); }); }); double m3_92874 = ({ Value t222174 = get(K2_92864, NM(116), SITE(139433)); (num(t222174) / num(add(z_92872, get(K2_92864, NM(517), SITE(139434))))); }); Value x_92875 = ({ const Value t222175 = K2_92864; ({ const Value t222176[] = {Value(X_92871), z_92872}; invoke(t222175, NM(523), SITE(139435), t222176, uint32_t(2)); }); }); double L5_92876 = (0.36 * m3_92874); double h4_92877 = Jmax(1.0, ((0.15 * m3_92874) * 0.42));
(void)({ const Value t222177 = rim4_92869; set(c2_92867, NM(27), t222177, SITE(139436)); t222177; });
(void)({ const Value t222178 = c2_92867; invoke(t222178, NM(119), SITE(139437), nullptr, uint32_t(0)); });
(void)({ const Value t222179 = c2_92867; ({ const Value t222180[] = {x_92875, add(y_92873, Value((h4_92877 * 0.28))), Value((L5_92876 * 0.54)), Value((h4_92877 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU53_3850)}; invoke(t222179, NM(324), SITE(139438), t222180, uint32_t(7)); }); });
(void)({ const Value t222181 = c2_92867; invoke(t222181, NM(204), SITE(139439), nullptr, uint32_t(0)); });
(void)({ const Value t222182 = ink2_92868; set(c2_92867, NM(27), t222182, SITE(139440)); t222182; });
(void)({ const Value t222183 = c2_92867; invoke(t222183, NM(119), SITE(139441), nullptr, uint32_t(0)); });
(void)({ const Value t222184 = c2_92867; ({ const Value t222185[] = {add(x_92875, Value((L5_92876 * 0.14))), y_92873, Value((L5_92876 * 0.36)), Value((h4_92877 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU53_3850)}; invoke(t222184, NM(324), SITE(139442), t222185, uint32_t(7)); }); });
(void)({ const Value t222186 = c2_92867; invoke(t222186, NM(204), SITE(139443), nullptr, uint32_t(0)); });
(void)({ const Value t222187 = c2_92867; invoke(t222187, NM(119), SITE(139444), nullptr, uint32_t(0)); });
(void)({ const Value t222188 = c2_92867; ({ const Value t222189[] = {Value((num(x_92875) - (L5_92876 * 0.32))), y_92873, Value((L5_92876 * 0.18)), Value((h4_92877 * 0.42)), Value(0.0), Value(0.0), Value(G.TAU53_3850)}; invoke(t222188, NM(324), SITE(139445), t222189, uint32_t(7)); }); });
(void)({ const Value t222190 = c2_92867; invoke(t222190, NM(204), SITE(139446), nullptr, uint32_t(0)); });
if ((L5_92876 > 13.0)) {
{
(void)({ const Value t222191 = rim4_92869; set(c2_92867, NM(289), t222191, SITE(139447)); t222191; });
(void)({ const double t222192 = Jmax(0.6, (L5_92876 * 0.03)); set(c2_92867, NM(290), Value(t222192), SITE(139448)); t222192; });
(void)({ const Value t222193 = c2_92867; invoke(t222193, NM(119), SITE(139449), nullptr, uint32_t(0)); });
{ double r4_92878 = (-1.0);
for (; (r4_92878 < 4.0); (r4_92878 = (r4_92878 + 1.0))) {
{
Value u_92879 = add(x_92875, Value((L5_92876 * (0.02 + (r4_92878 * 0.1)))));
(void)({ const Value t222195 = c2_92867; ({ const Value t222196[] = {u_92879, Value((num(y_92873) - (h4_92877 * 0.34)))}; invoke(t222195, NM(326), SITE(139450), t222196, uint32_t(2)); }); });
(void)({ const Value t222197 = c2_92867; ({ const Value t222198[] = {u_92879, add(y_92873, Value((h4_92877 * 0.34)))}; invoke(t222197, NM(276), SITE(139451), t222198, uint32_t(2)); }); });
}
} }
(void)({ const Value t222199 = c2_92867; invoke(t222199, NM(291), SITE(139452), nullptr, uint32_t(0)); });
}
}
}
} }
if (less(({ const Value t222200 = q2_92865; ({ const Value t222201[] = {Value(1.0)}; invoke(t222200, NM(61), SITE(139453), t222201, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t222202[] = {K2_92864, add(get(q2_92865, NM(103), SITE(139454)), Value(12.0)), get(q2_92865, NM(522), SITE(139455)), made(SHAPE(1574), {Value(1.0), (less(({ const Value t222203 = q2_92865; ({ const Value t222204[] = {Value(2.0)}; invoke(t222203, NM(61), SITE(139456), t222204, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1417) : ({ 0.0; undefined; }))})}; call(G.who_3872, undefined, t222202, uint32_t(4)); });
}
(void)({ T6_92866; undefined; });
return undefined;
}
// span4 122123
Value w15507(const Call& c) { Globals& G = *now_; (void)c;     Value d_93043 = c[0]; Value a2_93044 = c[1]; Value b_93045 = c[2]; Value c2_93046 = c[3]; Value e_93047 = c[4]; 
return Value(({ Value t222537 = ({ const Value t222535[] = {d_93043, a2_93044, b_93045}; call(G.ease_267, undefined, t222535, uint32_t(3)); }); (num(t222537) * (1.0 - num(({ const Value t222536[] = {d_93043, c2_93046, e_93047}; call(G.ease_267, undefined, t222536, uint32_t(3)); })))); }));
}
// rgb9 122149
Value w15527(const Call& c) { (void)c;     Value a2_93070 = c[0]; Value b_93071 = c[1]; Value t_93072 = c[2]; 
return ({ const Value t222555 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t222556[] = {Value(function(w15528, "", 1, {a2_93070, b_93071, t_93072}, 2))}; invoke(t222555, NM(16), SITE(139648), t222556, uint32_t(1)); }); });
}
// season3 122496
Value w15579(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_93410 = c[0]; Value d_93411 = c[1]; 
double k_93412 = Jround((num(d_93411) * 2.0));
if ((!equal(get(G.season3_3968, NM(152), SITE(139897)), Value(k_93412)) || !equal(get(G.season3_3968, NM(117), SITE(139898)), leaf4_93410))) {
{
(void)({ const double t223139 = k_93412; set(G.season3_3968, NM(152), Value(t223139), SITE(139899)); t223139; });
(void)({ const Value t223140 = leaf4_93410; set(G.season3_3968, NM(117), t223140, SITE(139900)); t223140; });
Value l2_93414 = ({ Value t223143 = G.season3_3968; ({ const Value t223142 = ({ Obj* t223141 = object(1); copyInto(t223141, leaf4_93410); Value{t223141}; }); set(t223143, NM(296), t223142, SITE(139901)); t223142; }); }); Value spring2_93416 = ({ const Value t223144[] = {d_93411, Value(90.0), Value(106.0), Value(122.0), Value(146.0)}; call(G.span4_3920, undefined, t223144, uint32_t(5)); });
for (Walk t223145(listed({TX(2479), TX(2446), TX(2433), TX(2540), TX(2390), TX(1823)})); t223145.next();) { Value n3_93420 = t223145.now();
(void)({ Value t223146 = listed({Value(152.0), Value(173.0), Value(108.0)}); f15580(n3_93420, t223146, Value((0.5 * num(spring2_93416))), l2_93414); });
}
(void)({ Value t223148 = listed({Value(155.0), Value(159.0), Value(98.0)}); f15580(TX(2578), t223148, Value((0.4 * num(({ const Value t223147[] = {d_93411, Value(110.0), Value(125.0), Value(140.0), Value(160.0)}; call(G.span4_3920, undefined, t223147, uint32_t(5)); })))), l2_93414); });
(void)({ Value t223150 = listed({Value(150.0), Value(159.0), Value(98.0)}); f15580(TX(2447), t223150, Value((0.45 * num(({ const Value t223149[] = {d_93411, Value(96.0), Value(112.0), Value(122.0), Value(138.0)}; call(G.span4_3920, undefined, t223149, uint32_t(5)); })))), l2_93414); });
(void)({ Value t223152 = listed({Value(186.0), Value(96.0), Value(60.0)}); f15580(TX(1823), t223152, Value((0.8 * num(({ const Value t223151[] = {d_93411, Value(290.0), Value(314.0), Value(330.0), Value(345.0)}; call(G.span4_3920, undefined, t223151, uint32_t(5)); })))), l2_93414); });
(void)({ Value t223155 = listed({Value(252.0), Value(208.0), Value(219.0)}); f15580(TX(1823), t223155, ({ const Value t223153 = G.WHEN_3921; ({ const Value t223154[] = {d_93411}; invoke(t223153, NM(3366), SITE(139902), t223154, uint32_t(1)); }); }), l2_93414); });
(void)({ Value t223158 = listed({Value(204.0), Value(62.0), Value(38.0)}); f15580(TX(2479), t223158, Value((0.94 * num(({ const Value t223156 = G.WHEN_3921; ({ const Value t223157[] = {d_93411}; invoke(t223156, NM(3367), SITE(139903), t223157, uint32_t(1)); }); })))), l2_93414); });
(void)({ Value t223161 = listed({Value(186.0), Value(112.0), Value(56.0)}); f15580(TX(2446), t223161, ({ const Value t223159 = G.WHEN_3921; ({ const Value t223160[] = {d_93411}; invoke(t223159, NM(53), SITE(139904), t223160, uint32_t(1)); }); }), l2_93414); });
(void)({ Value t223164 = listed({Value(180.0), Value(122.0), Value(58.0)}); f15580(TX(2390), t223164, Value((0.9 * num(({ const Value t223162 = G.WHEN_3921; ({ const Value t223163[] = {d_93411}; invoke(t223162, NM(53), SITE(139905), t223163, uint32_t(1)); }); })))), l2_93414); });
(void)({ Value t223167 = listed({Value(230.0), Value(186.0), Value(52.0)}); f15580(TX(2433), t223167, ({ const Value t223165 = G.WHEN_3921; ({ const Value t223166[] = {d_93411}; invoke(t223165, NM(3368), SITE(139906), t223166, uint32_t(1)); }); }), l2_93414); });
(void)({ Value t223169 = listed({Value(196.0), Value(104.0), Value(50.0)}); f15580(TX(2540), t223169, Value((0.8 * num(({ const Value t223168[] = {d_93411, Value(292.0), Value(308.0), Value(326.0), Value(336.0)}; call(G.span4_3920, undefined, t223168, uint32_t(5)); })))), l2_93414); });
(void)({ Value t223172 = listed({Value(212.0), Value(196.0), Value(154.0)}); f15580(TX(13660), t223172, ({ const Value t223170 = G.WHEN_3921; ({ const Value t223171[] = {d_93411}; invoke(t223170, NM(3369), SITE(139907), t223171, uint32_t(1)); }); }), l2_93414); });
(void)({ Value t223175 = listed({Value(176.0), Value(158.0), Value(112.0)}); f15580(TX(13660), t223175, ({ const Value t223173 = G.WHEN_3921; ({ const Value t223174[] = {d_93411}; invoke(t223173, NM(294), SITE(139908), t223174, uint32_t(1)); }); }), l2_93414); });
(void)({ Value t223177 = listed({Value(144.0), Value(168.0), Value(102.0)}); f15580(TX(29), t223177, Value((0.8 * num(({ const Value t223176[] = {d_93411, Value(104.0), Value(114.0), Value(124.0), Value(134.0)}; call(G.span4_3920, undefined, t223176, uint32_t(5)); })))), l2_93414); });
(void)({ Value t223180 = listed({Value(206.0), Value(44.0), Value(40.0)}); f15580(TX(13661), t223180, ({ const Value t223178 = G.WHEN_3921; ({ const Value t223179[] = {d_93411}; invoke(t223178, NM(3370), SITE(139909), t223179, uint32_t(1)); }); }), l2_93414); });
(void)({ Value t223183 = listed({Value(112.0), Value(128.0), Value(190.0)}); f15580(TX(13662), t223183, Value((0.8 * num(({ const Value t223181 = G.WHEN_3921; ({ const Value t223182[] = {d_93411}; invoke(t223181, NM(3371), SITE(139910), t223182, uint32_t(1)); }); })))), l2_93414); });
for (Keys t223184(G.HELD_3961); t223184.next();) { Value n3_93421 = t223184.now();
{
bool off3_93422 = (equal(n3_93421, TX(1823)) ? (less(d_93411, Value(80.0), 0) || less(d_93411, Value(344.0), 1)) : (equal(n3_93421, TX(2479)) ? (less(d_93411, Value(90.0), 0) || less(d_93411, Value(353.0), 1)) : (equal(n3_93421, TX(2433)) ? (less(d_93411, Value(96.0), 0) || less(d_93411, Value(346.0), 1)) : (less(d_93411, Value(94.0), 0) || less(d_93411, Value(341.0), 1)))));
if (off3_93422) {
(void)({ const Value t223185 = G.BARE2_3967; put(l2_93414, n3_93421, t223185); t223185; });
}
}
}
}
}
Value l_93413 = get(G.season3_3968, NM(296), SITE(139911));
if (truthy(G.POOL3_3962)) {
for (Keys t223186(G.HELD_3961); t223186.next();) { Value n3_93423 = t223186.now();
(void)({ Value t223190 = G.POOL3_3962; ({ const Value t223189 = ({ Value t223188 = element(G.HELD_3961, n3_93423); element(t223188, (({ Value t223187 = element(l_93413, n3_93423); equal(t223187, G.BARE2_3967); }) ? 1.0 : 0.0)); }); put(t223190, n3_93423, t223189); t223189; }); });
}
}
return l_93413;
}
// nose2 125263
Value f15677(double x02_93951, double k_93952, Value P15_93926, double H7_93930, double N8_93946, Value w_93947) { 
return ({ const Value t224102 = P15_93926; ({ const Value t224103[] = {listed({listed({Value(x02_93951), Value((H7_93930 + 4.4))}), listed({Value((x02_93951 + ((k_93952 * N8_93946) * 0.5))), Value((H7_93930 + 4.3)), Value((x02_93951 + ((k_93952 * N8_93946) * 0.8))), Value((H7_93930 + 2.4))}), listed({Value((x02_93951 + (k_93952 * N8_93946))), Value((H7_93930 + 1.6)), Value((x02_93951 + ((k_93952 * N8_93946) * 0.97))), Value((H7_93930 + 0.9))}), listed({Value(x02_93951), Value((H7_93930 + 0.9))})}), w_93947}; invoke(t224102, NM(722), SITE(140368), t224103, uint32_t(2)); }); });
}
// solid2 126165
Value w15762(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94606 = c[0]; Value X_94607 = c[1]; 
Value w_94608 = get(K2_94606, NM(515), SITE(141377)); Value R6_94609 = get(({ const Value t226070 = w_94608; ({ const Value t226071[] = {X_94607}; invoke(t226070, NM(81), SITE(141378), t226071, uint32_t(1)); }); }), NM(623), SITE(141379)); Value r4_94610 = element(get(get(w_94608, NM(104), SITE(141380)), NM(649), SITE(141381)), R6_94609);
if (truthy(({ const Value t226073 = ({ const bool t226072 = !truthy(r4_94610); t226072 ? Value(t226072) : get(r4_94610, NM(366), SITE(141382)); }); truthy(t226073) ? t226073 : Value(less(get(r4_94610, NM(659), SITE(141383)), Value(1.0), 1)); }))) {
return Value(false);
}
Value p_94611 = (truthy(get(r4_94610, NM(3386), SITE(141387))) ? Value(1.0) : ({ const Value t226074 = get(r4_94610, NM(3385), SITE(141384)); !t226074.none() ? t226074 : Value((truthy(get(r4_94610, NM(462), SITE(141386))) ? 0.22 : (truthy(get(r4_94610, NM(1118), SITE(141385))) ? 0.62 : 0.34))); }));
return Value(less(({ const Value t226075[] = {get(w_94608, NM(516), SITE(141388)), Value(4801.0), Value(std::floor(((num(X_94607) / G.G11_4065) / 7.0)))}; call(G.hash_268, undefined, t226075, uint32_t(3)); }), p_94611, 0));
}
// granny 126624
Value w15806(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94829 = c[0]; Value q2_94830 = c[1]; Value T6_94831 = c[2]; 
(void)({ const Value t226601[] = {K2_94829, get(q2_94830, NM(103), SITE(141677)), get(q2_94830, NM(522), SITE(141678)), get(q2_94830, NM(532), SITE(141679)), Value(30.0), Value(0.5), Value(object()), Value(function(w15807, "", 3, {K2_94829, q2_94830, T6_94831}, 2))}; call(G.goes_4040, undefined, t226601, uint32_t(8)); });
return undefined;
}
// tetrapods 127215
Value w15867(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95268 = c[0]; Value q2_95269 = c[1]; Value T6_95270 = c[2]; 
if (less(({ const Value t227958 = get(K2_95268, NM(104), SITE(142497)); ({ const Value t227959[] = {get(q2_95269, NM(103), SITE(142498)), Value(92.0)}; invoke(t227958, NM(81), SITE(142499), t227959, uint32_t(2)); }); }), Value(0.6), 1)) {
return undefined;
}
Value P15_95271 = ({ const Value t227960[] = {K2_95268, T6_95270}; call(G.at11_4075, undefined, t227960, uint32_t(2)); }); Value f3_95272 = ({ const Value t227961[] = {K2_95268}; call(G.near6_3195, undefined, t227961, uint32_t(1)); });
{ double e_95273 = 0.0;
for (; (e_95273 < 13.0); (e_95273 = (e_95273 + 1.0))) {
(void)({ const Value t227963[] = {P15_95271, Value(((-8.0) + (e_95273 * 1.35))), Value((0.3 + (0.7 * double(i32(e_95273) & i32(1.0))))), ({ const Value t227964[] = {({ const Value t227965[] = {listed({Value(172.0), Value(170.0), Value(160.0)}), listed({Value(140.0), Value(138.0), Value(130.0)}), ({ const Value t227966[] = {get(q2_95269, NM(532), SITE(142500)), Value(e_95273)}; call(G.hash_268, undefined, t227966, uint32_t(2)); })}; call(G.rgb9_3923, undefined, t227965, uint32_t(3)); })}; call(f3_95272, undefined, t227964, uint32_t(1)); }), Value(1.1)}; call(G.tetra_4057, undefined, t227963, uint32_t(5)); });
} }
return undefined;
}
// near_ 128876
Value w16000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_95865 = c[0]; Value z_95866 = c[1]; Value s2_95867 = c[2]; 
double l_95868 = 0.0;
{ double e_95869 = 0.0;
for (; (e_95869 < 16.0); (e_95869 = (e_95869 + 1.0))) {
{
Value p_95870 = ({ const Value t229305 = self; ({ const Value t229306[] = {s2_95867, G.P11_4168}; invoke(t229305, NM(81), SITE(143213), t229306, uint32_t(2)); }); }); Value px3_95871 = get(p_95870, NM(7), SITE(143214)); Value pz_95872 = get(p_95870, NM(522), SITE(143215)); Value pa2_95873 = get(p_95870, NM(60), SITE(143216));
(void)(l_95868 = ({ double t229307 = ((num(x_95865) - num(px3_95871)) * std::cos(num(pa2_95873))); (t229307 + ((num(z_95866) - num(pz_95872)) * std::sin(num(pa2_95873)))); }));
double c2_95874 = 0.0; double n3_95875 = 0.0;
{ double i_95878 = 0.0;
for (; (i_95878 < 3.0); (i_95878 = (i_95878 + 1.0))) {
{
double d2_95879 = std::fabs(l_95868); Value a2_95880 = ((d2_95879 > G.PLAIN4_4162) ? ({ const Value t229309 = self; ({ const Value t229310[] = {s2_95867, Value(d2_95879)}; invoke(t229309, NM(169), SITE(143217), t229310, uint32_t(2)); }); }) : pa2_95873); Value t_95881 = ((d2_95879 > G.PLAIN4_4162) ? ({ const Value t229311 = self; ({ const Value t229312[] = {s2_95867, Value(d2_95879), a2_95880}; invoke(t229311, NM(1184), SITE(143218), t229312, uint32_t(3)); }); }) : Value(0.0));
(void)(c2_95874 = std::cos(num(a2_95880)));
(void)(n3_95875 = std::sin(num(a2_95880)));
(void)(l_95868 = ({ double t229317 = ({ double t229314 = ({ double t229313 = (num(x_95865) - num(px3_95871)); (t229313 - (n3_95875 * num(t_95881))); }); (t229314 * c2_95874); }); (t229317 + ({ double t229316 = ({ double t229315 = (num(z_95866) - num(pz_95872)); (t229315 + (c2_95874 * num(t_95881))); }); (t229316 * n3_95875); })); }));
}
} }
Value v_95876 = (({ double t229320 = std::fabs(l_95868); (t229320 > G.PLAIN4_4162); }) ? ({ const Value t229318 = self; ({ const Value t229319[] = {s2_95867, Value(l_95868)}; invoke(t229318, NM(3392), SITE(143219), t229319, uint32_t(2)); }); }) : listed({Value((std::cos(num(pa2_95873)) * l_95868)), Value((std::sin(num(pa2_95873)) * l_95868))})); double d_95877 = ({ double t229325 = ({ double t229322 = ({ double t229321 = (num(x_95865) - num(px3_95871)); (t229321 - num(element(v_95876, 0.0))); }); (t229322 * n3_95875); }); (t229325 - ({ double t229324 = ({ double t229323 = (num(z_95866) - num(pz_95872)); (t229323 - num(element(v_95876, 1.0))); }); (t229324 * c2_95874); })); });
if ((std::fabs(d_95877) < 0.01)) {
break;
}
(void)(s2_95867 = ({ Value t229329 = s2_95867; add(t229329, ({ const Value t229326[] = {Value((d_95877 / Jmax(0.25, num(({ const Value t229327 = self; ({ const Value t229328[] = {s2_95867, Value(l_95868)}; invoke(t229327, NM(1858), SITE(143220), t229328, uint32_t(2)); }); }))))), Value((-60.0)), Value(60.0)}; call(G.clamp4_264, undefined, t229326, uint32_t(3)); })); }));
}
} }
return listed({s2_95867, Value(l_95868)});
}
// run_ 129036
Value w16027(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value at19_95953 = c.fn->held_()[0]; Box* leaf4_95964 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* hue3_95963 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* tone3_95962 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* draw5_95954 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* notes_95961 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value c3_96015 = c[0]; Value W10_96016 = c[1]; Value H8_96017 = c[2]; Value m4_96018 = c[3]; Value ox2_96019 = c[4]; Value oy2_96020 = c[5]; Value k2_96021 = c[6]; Value t229494 = c[7]; if (t229494.undef()) t229494 = k2_96021; Value k22_96022 = t229494; Value see3_96023 = c[8]; 
double f3_96024 = (num(m4_96018) * num(get(at19_95953, NM(522), SITE(143359)))); double low9_96025 = 0.5;
(void)({ const Value t229495 = c3_96015; ({ const Value t229496[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t229495, NM(118), SITE(143360), t229496, uint32_t(6)); }); });
(void)({ const Value t229497 = c3_96015; ({ const Value t229498[] = {Value(0.0), Value(0.0), get(get(c3_96015, NM(1626), SITE(143361)), NM(29), SITE(143362)), get(get(c3_96015, NM(1626), SITE(143363)), NM(42), SITE(143364))}; invoke(t229497, NM(1928), SITE(143365), t229498, uint32_t(4)); }); });
(void)({ const Value t229499 = c3_96015; ({ const Value t229500[] = {k2_96021, Value(0.0), Value(0.0), k22_96022, Value(0.0), Value(0.0)}; invoke(t229499, NM(118), SITE(143366), t229500, uint32_t(6)); }); });
(void)({ const Value t229501 = self; ({ const Value t229502[] = {c3_96015, Value(4000.0), Value(3000.0), made(SHAPE(2239), {get(at19_95953, NM(103), SITE(143367)), Value((f3_96024 / 30.0)), Value(0.5), Value(1.0), Value(1.0)}), Value(function(w16028, "", 1, {at19_95953, c3_96015, k2_96021, k22_96022, ox2_96019, oy2_96020, see3_96023, Value(reinterpret_cast<uint64_t>(leaf4_95964), 0), Value(reinterpret_cast<uint64_t>(hue3_95963), 0), Value(reinterpret_cast<uint64_t>(tone3_95962), 0), Value(reinterpret_cast<uint64_t>(draw5_95954), 0), m4_96018, Value(reinterpret_cast<uint64_t>(notes_95961), 0), self}, 2))}; invoke(t229501, NM(2041), SITE(143368), t229502, uint32_t(5)); }); });
return undefined;
}
// function 129091
Value w16037(const Call& c) { (void)c;   Box* text2_95986 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool left_96042 = truthy(c.fn->held_()[1]); const Value own9_96041 = c.fn->held_()[2]; const Value n3_96044 = c.fn->held_()[3]; const Value out10_95982 = c.fn->held_()[4];  Value t3_96045 = c[0]; Value x_96046 = c[1]; Value y_96047 = c[2]; Value a2_96048 = restArgs(c, 3); 
(void)(text2_95986->v = Value(true));
if (!left_96042) {
{
(void)({ const Value t229554 = element(own9_96041, n3_96044); ({ Arr* t229555 = array(5); t229555->push(out10_95982); t229555->push(t3_96045); t229555->push(x_96046); t229555->push(y_96047); spread(t229555, a2_96048); const Value t229555r = invoke(t229554, NM(467), SITE(143419), t229555->a, uint32_t(t229555->n)); keep(t229555); t229555r; }); });
return undefined;
}
}
Value M7_96049 = ({ const Value t229556 = out10_95982; invoke(t229556, NM(471), SITE(143420), nullptr, uint32_t(0)); }); double wide4_96050 = ({ Value t229560 = get(({ const Value t229557 = out10_95982; ({ const Value t229558[] = {t3_96045}; invoke(t229557, NM(28), SITE(143421), t229558, uint32_t(1)); }); }), NM(29), SITE(143422)); Jmin(num(t229560), num(({ const Value t229559 = element(a2_96048, 0.0); !t229559.none() ? t229559 : Value(1000000000.0); }))); }); Value al_96051 = get(out10_95982, NM(31), SITE(143423)); Value cx_96052 = add(x_96046, Value((equal(al_96051, TX(11)) ? 0.0 : ((equal(al_96051, TX(9)) || equal(al_96051, TX(83))) ? ((-wide4_96050) / 2.0) : (wide4_96050 / 2.0))))); Value X_96053 = ({ double t229562 = ({ double t229561 = (num(get(M7_96049, NM(60), SITE(143424))) * num(cx_96052)); (t229561 + (num(get(M7_96049, NM(186), SITE(143425))) * num(y_96047))); }); add(Value(t229562), get(M7_96049, NM(472), SITE(143426))); });
(void)({ const Value t229563 = out10_95982; ({ const Value t229564[] = {Value((-num(get(M7_96049, NM(60), SITE(143427))))), get(M7_96049, NM(129), SITE(143428)), Value((-num(get(M7_96049, NM(186), SITE(143429))))), get(M7_96049, NM(473), SITE(143430)), Value(({ double t229565 = (2.0 * num(X_96053)); (t229565 - num(get(M7_96049, NM(472), SITE(143431)))); })), get(M7_96049, NM(116), SITE(143432))}; invoke(t229563, NM(118), SITE(143433), t229564, uint32_t(6)); }); });
(void)({ const Value t229566 = element(own9_96041, n3_96044); ({ Arr* t229567 = array(5); t229567->push(out10_95982); t229567->push(t3_96045); t229567->push(x_96046); t229567->push(y_96047); spread(t229567, a2_96048); const Value t229567r = invoke(t229566, NM(467), SITE(143434), t229567->a, uint32_t(t229567->n)); keep(t229567); t229567r; }); });
(void)({ const Value t229568 = out10_95982; ({ const Value t229569[] = {M7_96049}; invoke(t229568, NM(118), SITE(143435), t229569, uint32_t(1)); }); });
return undefined;
}
// function 129274
Value w16057(const Call& c) { (void)c;   const Value W9_96132 = c.fn->held_()[0];  Value v2_96138 = c[0]; Value i_96139 = c[1]; 
return Value(Jmin(255.0, ({ double t229763 = (num(v2_96138) * 255.0); (t229763 / Jmax(40.0, num(element(W9_96132, i_96139)))); })));
}
// needles 129933
Value w16090(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96225 = c[0]; Value K2_96226 = c[1]; Value k_96227 = c[2]; 
Value d_96228 = ({ const Value t229855 = get(sc_96225, NM(560), SITE(143699)); !t229855.none() ? t229855 : Value(200.0); });
(void)({ const Value t229863 = ({ const Value t229856[] = {get(K2_96226, NM(186), SITE(143700)), ({ const Value t229857[] = {G.STRAW3_4222, G.RAINS_4223, Value(({ Value t229860 = ({ const Value t229858[] = {d_96228, Value(172.0), Value(192.0)}; call(G.ease_267, undefined, t229858, uint32_t(3)); }); (num(t229860) * (1.0 - num(({ const Value t229859[] = {d_96228, Value(265.0), Value(292.0)}; call(G.ease_267, undefined, t229859, uint32_t(3)); })))); }))}; call(G.mixc7_4214, undefined, t229857, uint32_t(3)); }), Value(({ double t229862 = (0.85 * num(k_96227)); (t229862 * num(({ const Value t229861[] = {get(K2_96226, NM(675), SITE(143701)), Value(0.2), Value(0.5)}; call(G.ease_267, undefined, t229861, uint32_t(3)); }))); }))}; call(G.mixc7_4214, undefined, t229856, uint32_t(3)); }); set(K2_96226, NM(186), t229863, SITE(143702)); t229863; });
(void)({ const Value t229864 = K2_96226; const Value t229866 = get(t229864, NM(1413), SITE(143703)); const double t229867 = (num(t229866) * (1.0 - (0.8 * num(k_96227)))); set(t229864, NM(1413), Value(t229867), SITE(143704)); t229867; });
if (truthy(get(K2_96226, NM(1082), SITE(143705)))) {
(void)({ const Value t229869 = ({ const Value t229868[] = {get(K2_96226, NM(1082), SITE(143706)), G.CHIR_4224, k_96227}; call(G.mixc7_4214, undefined, t229868, uint32_t(3)); }); set(K2_96226, NM(1082), t229869, SITE(143707)); t229869; });
}
return undefined;
}
// held3 130562
Value w16112(const Call& c) { (void)c;     Value l_96303 = c[0]; Value X_96304 = c[1]; Value D11_96305 = c[2]; Value side8_96306 = c[3]; 
return ({ const Value t229978 = l_96303; ({ const Value t229979[] = {Value(function(w16113, "", 1, {side8_96306, X_96304, D11_96305}, 2))}; invoke(t229978, NM(73), SITE(143791), t229979, uint32_t(1)); }); });
}
// function 130613
Value w16115(const Call& c) { (void)c;   const Value X_96309 = c.fn->held_()[0]; const Value d_96310 = c.fn->held_()[1]; const Value k_96311 = c.fn->held_()[2];  Value s2_96312 = c[0]; 
double e_96313 = (num(s2_96312) - num(X_96309));
return Value((((e_96313 > (-2.0)) && (e_96313 < 70.0)) && less(d_96310, Value((7.0 + (((std::fabs(num(k_96311)) * e_96313) * (70.0 - e_96313)) * 0.5))), 0)));
}
// f3 131273
Value f16160(double x02_96649, double y02_96650, double x12_96651, double y12_96652, Value c2_96653, double d_96654, Value L5_96599, Value a2_96601, double s2_96614, double o_96615, Value g_96616) { Globals& G = *now_; if (missing(d_96654)) d_96654 = 0.0; 
(void)({ const Value t230456 = L5_96599; ({ const Value t230457[] = {({ const Value t230458[] = {Value((s2_96614 - d_96654)), Value((o_96615 + x02_96649)), add(g_96616, Value(y02_96650))}; call(a2_96601, undefined, t230458, uint32_t(3)); }), ({ const Value t230459[] = {Value((s2_96614 - d_96654)), Value((o_96615 + x12_96651)), add(g_96616, Value(y02_96650))}; call(a2_96601, undefined, t230459, uint32_t(3)); }), ({ const Value t230460[] = {Value((s2_96614 - d_96654)), Value((o_96615 + x12_96651)), add(g_96616, Value(y12_96652))}; call(a2_96601, undefined, t230460, uint32_t(3)); }), ({ const Value t230461[] = {Value((s2_96614 - d_96654)), Value((o_96615 + x02_96649)), add(g_96616, Value(y12_96652))}; call(a2_96601, undefined, t230461, uint32_t(3)); }), c2_96653, Value(3.0)}; invoke(t230456, NM(767), SITE(144025), t230457, uint32_t(6)); }); });
(void)({ const Value t230462 = L5_96599; ({ const Value t230463[] = {({ const Value t230464[] = {Value(((s2_96614 + 0.2) + d_96654)), Value((o_96615 + x12_96651)), add(g_96616, Value(y02_96650))}; call(a2_96601, undefined, t230464, uint32_t(3)); }), ({ const Value t230465[] = {Value(((s2_96614 + 0.2) + d_96654)), Value((o_96615 + x02_96649)), add(g_96616, Value(y02_96650))}; call(a2_96601, undefined, t230465, uint32_t(3)); }), ({ const Value t230466[] = {Value(((s2_96614 + 0.2) + d_96654)), Value((o_96615 + x02_96649)), add(g_96616, Value(y12_96652))}; call(a2_96601, undefined, t230466, uint32_t(3)); }), ({ const Value t230467[] = {Value(((s2_96614 + 0.2) + d_96654)), Value((o_96615 + x12_96651)), add(g_96616, Value(y12_96652))}; call(a2_96601, undefined, t230467, uint32_t(3)); }), ({ const Value t230468[] = {c2_96653, Value(0.7)}; call(G.dim7_4295, undefined, t230468, uint32_t(2)); }), Value(3.0)}; invoke(t230462, NM(767), SITE(144026), t230463, uint32_t(6)); }); });
return undefined;
}
// function 131474
Value w16186(const Call& c) { (void)c;   const Value mid6_96793 = c.fn->held_()[0]; const Value i_96792 = c.fn->held_()[1]; const Value front7_96794 = c.fn->held_()[2];  Value q2_96796 = c[0]; 
return made(SHAPE(2248), {Value(({ double t230652 = (num(mid6_96793) - num(get(i_96792, NM(103), SITE(144104)))); (t230652 - num(get(q2_96796, NM(103), SITE(144105)))); })), Value((num(get(q2_96796, NM(171), SITE(144106))) - num(front7_96794))), get(q2_96796, NM(8), SITE(144107)), get(q2_96796, NM(4), SITE(144108)), get(q2_96796, NM(140), SITE(144109)), get(q2_96796, NM(186), SITE(144110)), get(q2_96796, NM(522), SITE(144111)), get(q2_96796, NM(494), SITE(144112))});
}
// vents2 131671
Value w16191(const Call& c) { (void)c;     Value l_96809 = c[0]; Value at19_96810 = c[1]; 
return (truthy(({ Value t230677; t230677 = ({ const Value t230678 = l_96809; if (t230678.none()) goto L230676; lengthOf(t230678, SITE(144121)); }); L230676: t230677; })) ? ({ const Value t230674 = ({ const Value t230672 = ({ const Value t230670 = l_96809; ({ const Value t230671[] = {Value(function(w16192, "", 2, {}, 2))}; invoke(t230670, NM(78), SITE(144118), t230671, uint32_t(1)); }); }); ({ const Value t230673[] = {Value(0.0), Value(12.0)}; invoke(t230672, NM(74), SITE(144119), t230673, uint32_t(2)); }); }); ({ const Value t230675[] = {Value(function(w16193, "", 1, {at19_96810}, 2))}; invoke(t230674, NM(16), SITE(144120), t230675, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// function 131951
Value w16234(const Call& c) { (void)c;   const double k_97084 = num(c.fn->held_()[0]);  Value v_97085 = c[0]; 
return Value(Jmin(255.0, (num(v_97085) * k_97084)));
}
// wing3 132122
Value w16245(const Call& c) { Globals& G = *now_; (void)c;     Value e_97178 = c[0]; 
return Value(({ double t231144 = G.WING_4346; (t231144 + (0.1 * Jmax(0.0, (-num(e_97178))))); }));
}
// function 132930
Value w16259(const Call& c) { Globals& G = *now_; (void)c;     Value a2_97209 = c[0]; Value q2_97210 = c[1]; 
return add(add(a2_97209, ({ const Value t231180 = element(G.NARROW_4398, q2_97210); !t231180.none() ? t231180 : Value(4.0); })), Value(1.4));
}
// function 133818
Value w16365(const Call& c) { (void)c;   const Value K2_97841 = c.fn->held_()[0]; const Value bam_97846 = c.fn->held_()[1];  Value X_97953 = c[0]; Value i_97954 = c[1]; Value h4_97955 = c[2]; 
Value c2_97956 = listed({listed({Value(166.0), Value(66.0), Value(52.0)}), listed({Value(206.0), Value(178.0), Value(112.0)}), listed({Value(82.0), Value(118.0), Value(110.0)}), listed({Value(206.0), Value(178.0), Value(112.0)})}); Value E2_97957 = add(X_97953, Value(1.9));
(void)f16348(X_97953, 0.22, 1.5, 0.04, K2_97841, bam_97846);
{ double e_97958 = 0.0;
for (; (e_97958 < 4.0); (e_97958 = (e_97958 + 1.0))) {
{
Value u_97959 = add(X_97953, Value((e_97958 * 0.475))); double y_97960 = (0.12 + (0.06 * std::sin((num(u_97959) * 2.1))));
(void)({ const Value t232589 = K2_97841; ({ const Value t232590[] = {listed({listed({u_97959, Value(y_97960), Value((0.2 + (0.05 * double(i32(e_97958) & i32(1.0)))))}), listed({add(u_97959, Value(0.475)), Value((y_97960 + 0.02)), Value((0.25 - (0.05 * double(i32(e_97958) & i32(1.0)))))}), listed({add(u_97959, Value(0.475)), Value(1.18), Value((0.25 - (0.05 * double(i32(e_97958) & i32(1.0)))))}), listed({u_97959, Value(1.2), Value((0.2 + (0.05 * double(i32(e_97958) & i32(1.0)))))})}), element(c2_97956, Jmod(({ double t232591 = (num(i_97954) * 4.0); (t232591 + e_97958); }), 4.0))}; invoke(t232589, NM(169), SITE(145104), t232590, uint32_t(2)); }); });
}
} }
(void)({ const Value t232592 = K2_97841; ({ const Value t232593[] = {X_97953, E2_97957, Value(1.1), Value(1.24), Value(0.17), listed({Value(120.0), Value(52.0), Value(58.0)})}; invoke(t232592, NM(568), SITE(145105), t232593, uint32_t(6)); }); });
return undefined;
}
// up 134008
Value w16380(const Call& c) { (void)c;      
return TX(2602);
}
// backsOf 135853
Value w16463(const Call& c) { Globals& G = *now_; (void)c;     Value land3_98431 = c[0]; Value R6_98432 = c[1]; 
return ({ const Value t234118 = ({ Value t234114; t234114 = ({ const Value t234115 = G.LANDS4_4474; const Value t234116 = element(t234115, get(land3_98431, NM(80), SITE(145959))); if (t234116.none()) goto L234113; ({ const Value t234117[] = {R6_98432}; call(t234116, t234115, t234117, uint32_t(1)); }); }); L234113: t234114; }); truthy(t234118) ? t234118 : Value(array()); });
}
// field 136372
Value w16545(const Call& c) { (void)c; Value self = c.self;    Value P15_98850 = c[0]; Value top3_98851 = c[1]; Value put7_98852 = c[2]; 
return Value(function(w16546, "RING", 3, {}, 2));
}
// ro 136601
Value f16604(Value f3_99169) { 
return add(get(f3_99169, NM(770), SITE(146756)), Value(1.55));
}
Value w16604(const Call& c) { (void)c;  return Value(f16604(c[0])); }
// F6 137289
Value w16755(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_99911 = c.fn->held_()[0]; const Value V5_99898 = c.fn->held_()[1]; const Value x_99916 = c.fn->held_()[2]; const Value f3_99912 = c.fn->held_()[3]; const double y_99918 = num(c.fn->held_()[4]); const Value z_99917 = c.fn->held_()[5]; const Value b0_99922 = c.fn->held_()[6]; const Value t_99924 = c.fn->held_()[7]; const Value d_99909 = c.fn->held_()[8]; const Value e_99908 = c.fn->held_()[9]; const Value N8_99899 = c.fn->held_()[10]; const Value NH2_99900 = c.fn->held_()[11];  Value m3_99934 = c[0]; Value dp_99935 = c[1]; Value h4_99936 = c[2]; Value tex2_99937 = c[3]; Value sh4_99938 = c[4]; 
Value w_99939 = (less(side8_99911, Value(0.0), 0) ? m3_99934 : Value((-num(m3_99934))));
(void)({ const Value t236482 = V5_99898; ({ const Value t236483[] = {({ Value t236484 = add(x_99916, Value((num(get(f3_99912, NM(126), SITE(147625))) * num(w_99939)))); add(t236484, Value(((num(get(f3_99912, NM(186), SITE(147626))) * num(side8_99911)) * num(dp_99935)))); }), add(Value(y_99918), h4_99936), Value(({ double t236485 = (num(z_99917) - (num(get(f3_99912, NM(186), SITE(147627))) * num(w_99939))); (t236485 + ((num(get(f3_99912, NM(126), SITE(147628))) * num(side8_99911)) * num(dp_99935))); })), Value(f16753(tex2_99937, d_99909, e_99908, N8_99899)), Value(f16754(({ const Value t236486[] = {h4_99936, b0_99922, t_99924}; call(G.clamp4_264, undefined, t236486, uint32_t(3)); }), d_99909, NH2_99900)), Value(0.0), sh4_99938}; invoke(t236482, NM(2), SITE(147629), t236483, uint32_t(7)); }); });
return undefined;
}
// canopy3 140336
Value w16896(const Call& c) { (void)c;      
Value c2_100444 = ({ const Value t237495 = global(NM(5), SITE(148336)); ({ const Value t237496[] = {TX(19)}; invoke(t237495, NM(41), SITE(148337), t237496, uint32_t(1)); }); });
(void)({ const double t237498 = ({ const double t237497 = 256.0; set(c2_100444, NM(42), Value(t237497), SITE(148338)); t237497; }); set(c2_100444, NM(29), Value(t237498), SITE(148339)); t237498; });
Value x_100445 = ({ const Value t237499 = c2_100444; ({ const Value t237500[] = {TX(20)}; invoke(t237499, NM(43), SITE(148340), t237500, uint32_t(1)); }); }); double n3_100446 = 12.0;
{ double i_100448 = 0.0;
for (; (i_100448 < n3_100446); (i_100448 = (i_100448 + 1.0))) {
{
double a2_100449 = (((i_100448 / n3_100446) * M_PI) * 2.0); double b_100450 = ((((i_100448 + 1.0) / n3_100446) * M_PI) * 2.0);
(void)({ const Value t237502 = x_100445; invoke(t237502, NM(119), SITE(148341), nullptr, uint32_t(0)); });
(void)({ const Value t237503 = x_100445; ({ const Value t237504[] = {Value((128.0 + (std::cos(a2_100449) * 14.0))), Value((128.0 + (std::sin(a2_100449) * 14.0)))}; invoke(t237503, NM(326), SITE(148342), t237504, uint32_t(2)); }); });
(void)({ const Value t237505 = x_100445; ({ const Value t237506[] = {Value((128.0 + (std::cos(a2_100449) * 118.0))), Value((128.0 + (std::sin(a2_100449) * 118.0)))}; invoke(t237505, NM(276), SITE(148343), t237506, uint32_t(2)); }); });
double e_100451 = ((a2_100449 + b_100450) / 2.0);
(void)({ const Value t237507 = x_100445; ({ const Value t237508[] = {Value((128.0 + (std::cos(e_100451) * 110.0))), Value((128.0 + (std::sin(e_100451) * 110.0))), Value((128.0 + (std::cos(b_100450) * 118.0))), Value((128.0 + (std::sin(b_100450) * 118.0)))}; invoke(t237507, NM(327), SITE(148344), t237508, uint32_t(4)); }); });
(void)({ const Value t237509 = x_100445; ({ const Value t237510[] = {Value((128.0 + (std::cos(b_100450) * 14.0))), Value((128.0 + (std::sin(b_100450) * 14.0)))}; invoke(t237509, NM(276), SITE(148345), t237510, uint32_t(2)); }); });
(void)({ const Value t237511 = x_100445; invoke(t237511, NM(277), SITE(148346), nullptr, uint32_t(0)); });
(void)({ const Value t237512 = (truthy(double(i32(i_100448) & i32(1.0))) ? TX(13909) : TX(13910)); set(x_100445, NM(27), t237512, SITE(148347)); t237512; });
(void)({ const Value t237513 = x_100445; invoke(t237513, NM(204), SITE(148348), nullptr, uint32_t(0)); });
(void)({ const Value t237514 = TX(13911); set(x_100445, NM(289), t237514, SITE(148349)); t237514; });
(void)({ const double t237515 = 2.0; set(x_100445, NM(290), Value(t237515), SITE(148350)); t237515; });
(void)({ const Value t237516 = x_100445; invoke(t237516, NM(291), SITE(148351), nullptr, uint32_t(0)); });
}
} }
Value g_100447 = ({ const Value t237517 = x_100445; ({ const Value t237518[] = {Value(110.0), Value(96.0), Value(20.0), Value(128.0), Value(128.0), Value(120.0)}; invoke(t237517, NM(44), SITE(148352), t237518, uint32_t(6)); }); });
(void)({ const Value t237519 = g_100447; ({ const Value t237520[] = {Value(0.0), TX(308)}; invoke(t237519, NM(45), SITE(148353), t237520, uint32_t(2)); }); });
(void)({ const Value t237521 = g_100447; ({ const Value t237522[] = {Value(1.0), TX(13912)}; invoke(t237521, NM(45), SITE(148354), t237522, uint32_t(2)); }); });
(void)({ const Value t237523 = TX(494); set(x_100445, NM(468), t237523, SITE(148355)); t237523; });
(void)({ const Value t237524 = g_100447; set(x_100445, NM(27), t237524, SITE(148356)); t237524; });
(void)({ const Value t237525 = x_100445; ({ const Value t237526[] = {Value(0.0), Value(0.0), Value(256.0), Value(256.0)}; invoke(t237525, NM(46), SITE(148357), t237526, uint32_t(4)); }); });
(void)({ const Value t237527 = TX(493); set(x_100445, NM(468), t237527, SITE(148358)); t237527; });
(void)({ const Value t237528 = TX(13913); set(x_100445, NM(27), t237528, SITE(148359)); t237528; });
(void)({ const Value t237529 = x_100445; ({ const Value t237530[] = {Value(0.0), Value(0.0), Value(9.0), Value(9.0)}; invoke(t237529, NM(46), SITE(148360), t237530, uint32_t(4)); }); });
return c2_100444;
}
// unbridged 141385
Value w16971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100702 = c[0]; 
Value l_100703 = get(self, NM(1470), SITE(148818));
if (((!truthy(l_100703) || less(X_100702, get(l_100703, NM(60), SITE(148819)), 0)) || less(X_100702, get(l_100703, NM(129), SITE(148820)), 1))) {
{
double a2_100705 = (num(X_100702) - 400.0); Value b_100706 = add(X_100702, Value(1600.0));
(void)(l_100703 = ({ const Value t238096 = made(SHAPE(2312), {Value(a2_100705), b_100706, ({ const Value t238094 = get(self, NM(4), SITE(148821)); ({ const Value t238095[] = {Value((a2_100705 - 5200.0)), add(b_100706, Value(900.0)), TX(592)}; invoke(t238094, NM(100), SITE(148822), t238095, uint32_t(3)); }); })}); set(self, NM(1470), t238096, SITE(148823)); t238096; }));
}
}
double u_100704 = 1.0;
for (Walk t238097(get(l_100703, NM(117), SITE(148824))); t238097.next();) { Value q2_100707 = t238097.now();
(void)(u_100704 = ({ double t238100 = u_100704; Jmin(t238100, num(({ const Value t238098[] = {Value(({ double t238099 = (num(get(q2_100707, NM(103), SITE(148825))) - num(X_100702)); Jmax(t238099, (num(X_100702) - num(get(q2_100707, NM(101), SITE(148826))))); })), Value(400.0), Value(800.0)}; call(G.ease_267, undefined, t238098, uint32_t(3)); }))); }));
}
return Value(u_100704);
}
// woods 141746
Value w17013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_101036 = c[0]; Value z_101037 = c[1]; Value h4_101038 = c[2]; Value side8_101039 = c[3]; 
if (truthy(f4070(self, X_101036, z_101037, side8_101039))) {
return Value(0.0);
}
Value w_101040 = get(self, NM(4), SITE(149300)); const Value t238717 = listOf(({ const Value t238715 = w_101040; ({ const Value t238716[] = {X_101036}; invoke(t238715, NM(658), SITE(149301), t238716, uint32_t(1)); }); })); Value a2_101041 = element(t238717, 0.0); Value b_101042 = element(t238717, 1.0); Value t_101043 = element(t238717, 2.0); Value A3_101044 = element(get(get(self, NM(104), SITE(149302)), NM(619), SITE(149303)), a2_101041); Value B14_101045 = element(get(get(self, NM(104), SITE(149304)), NM(619), SITE(149305)), b_101042);
Box* k_101046 = box(Value(0.0));

(void)f17014(A3_101044, Value((1.0 - num(t_101043))), side8_101039, w_101040, X_101036, z_101037, h4_101038, k_101046);
(void)f17014(B14_101045, t_101043, side8_101039, w_101040, X_101036, z_101037, h4_101038, k_101046);
return Value(({ double t238740 = ({ Value t238719 = k_101046->v; (num(t238719) * num(({ const Value t238718[] = {z_101037, Value(78.0), Value(130.0)}; call(G.ease_267, undefined, t238718, uint32_t(3)); }))); }); double t238741 = (less(z_101037, Value(105.0), 1) ? ({ double t238727 = ({ double t238725 = ({ Value t238723 = ({ const Value t238720[] = {w_101040, X_101036, Value((num(z_101037) - num(({ const Value t238721[] = {w_101040, X_101036, side8_101039}; call(G.tarAt_1495, undefined, t238721, uint32_t(3)); })))), side8_101039}; call(G.woodAt_1496, undefined, t238720, uint32_t(4)); }); (num(t238723) * num(({ const Value t238722[] = {z_101037, Value(105.0), Value(140.0)}; call(G.ease_267, undefined, t238722, uint32_t(3)); }))); }); (t238725 * (1.0 - num(({ const Value t238724[] = {z_101037, Value(1100.0), Value(1500.0)}; call(G.ease_267, undefined, t238724, uint32_t(3)); })))); }); (t238727 * (equal(get(get(w_101040, NM(104), SITE(149306)), NM(80), SITE(149307)), TX(48)) ? 1.0 : (1.0 - num(({ const Value t238726[] = {h4_101038, Value(1850.0), Value(2050.0)}; call(G.ease_267, undefined, t238726, uint32_t(3)); }))))); }) : 0.0); double t238742 = f4055(self, X_101036, z_101037, h4_101038, side8_101039); Jmax(Jmax(Jmax(t238740, t238741), t238742), num(({ const Value t238728 = self; ({ const Value t238729[] = {X_101036, z_101037, h4_101038, side8_101039, Value(({ double t238739 = ({ Value t238734 = ({ const Value t238733 = ({ Value t238731; t238731 = ({ const Value t238732 = get(A3_101044, NM(138), SITE(149308)); if (t238732.none()) goto L238730; element(t238732, 1.0); }); L238730: t238731; }); !t238733.none() ? t238733 : Value(0.0); }); (num(t238734) * (1.0 - num(t_101043))); }); (t238739 + (num(({ const Value t238738 = ({ Value t238736; t238736 = ({ const Value t238737 = get(B14_101045, NM(138), SITE(149309)); if (t238737.none()) goto L238735; element(t238737, 1.0); }); L238735: t238736; }); !t238738.none() ? t238738 : Value(0.0); })) * num(t_101043))); }))}; invoke(t238728, NM(3496), SITE(149310), t238729, uint32_t(5)); }); }))); }));
}
// dim15 142448
Value f17146(Value c2_101677, double k_101678) { 
return ({ const Value t240182 = c2_101677; ({ const Value t240183[] = {Value(function(w17147, "", 1, {Value(k_101678)}, 2))}; invoke(t240182, NM(16), SITE(150592), t240183, uint32_t(1)); }); });
}
// W9 142544
Value f17170(Value X_101788, double k_101789, Value side8_101687) { Globals& G = *now_; 
return listed({({ const Value t240251[] = {X_101788}; call(G.toFro3_4732, undefined, t240251, uint32_t(1)); }), Value((num(side8_101687) * (3.0 + (3.4 * k_101789))))});
}
// function 143878
Value w17315(const Call& c) { (void)c;   const Value gl_102797 = c.fn->held_()[0];   
Value l_102822 = Value(array()); double n3_102823 = 14.0;
{ double i_102824 = 0.0;
for (; (i_102824 < n3_102823); (i_102824 = (i_102824 + 1.0))) {
(void)({ const Value t242713 = l_102822; ({ const Value t242714[] = {Value((i_102824 / n3_102823)), Value(0.0), Value(((i_102824 + 1.0) / n3_102823)), Value(0.0), Value(((i_102824 + 1.0) / n3_102823)), Value(1.0), Value((i_102824 / n3_102823)), Value(0.0), Value(((i_102824 + 1.0) / n3_102823)), Value(1.0), Value((i_102824 / n3_102823)), Value(1.0)}; invoke(t242713, NM(2), SITE(153355), t242714, uint32_t(12)); }); });
} }
return ({ const Value t242715 = gl_102797; ({ const Value t242716[] = {TX(12057), ({ const Value t242717[] = {l_102822}; construct(global(NM(205), SITE(153356)), t242717, uint32_t(1)); })}; invoke(t242715, NM(1890), SITE(153357), t242716, uint32_t(2)); }); });
}
// function 144367
Value w17365(const Call& c) { (void)c;   const Value s2_103009 = c.fn->held_()[0];  Value i_103010 = c[0]; 
return ({ const Value t243044[] = {({ const Value t243045 = s2_103009; ({ const Value t243046[] = {i_103010, add(i_103010, Value(2.0))}; invoke(t243045, NM(74), SITE(153591), t243046, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(153590)), undefined, t243044, uint32_t(2)); });
}
// turnOf3 145373
Value w17371(const Call& c) { (void)c;     Value a2_103029 = c[0]; Value t243073 = c[1]; if (t243073.undef()) t243073 = Value(0.0); Value pitch_103030 = t243073; Value t243074 = c[2]; if (t243074.undef()) t243074 = Value(0.0); Value roll6_103031 = t243074; 
double ca_103032 = std::cos(num(a2_103029)); double sa_103033 = std::sin(num(a2_103029)); double cp_103034 = std::cos(num(pitch_103030)); double sp_103035 = std::sin(num(pitch_103030)); double cr_103036 = std::cos(num(roll6_103031)); double sr_103037 = std::sin(num(roll6_103031));
Value f3_103038 = listed({Value((sa_103033 * cp_103034)), Value(sp_103035), Value(((-ca_103032) * cp_103034))}); Value x02_103039 = listed({Value(ca_103032), Value(0.0), Value(sa_103033)}); Value y02_103040 = listed({Value(((-sa_103033) * sp_103035)), Value(cp_103034), Value((ca_103032 * sp_103035))}); Value x_103041 = ({ const Value t243075 = x02_103039; ({ const Value t243076[] = {Value(function(w17372, "", 2, {Value(cr_103036), y02_103040, Value(sr_103037)}, 2))}; invoke(t243075, NM(16), SITE(153610), t243076, uint32_t(1)); }); }); Value y_103042 = ({ const Value t243077 = y02_103040; ({ const Value t243078[] = {Value(function(w17373, "", 2, {Value(cr_103036), x02_103039, Value(sr_103037)}, 2))}; invoke(t243077, NM(16), SITE(153611), t243078, uint32_t(1)); }); });
return ({ const Value t243079[] = {({ Arr* t243080 = array(12); spread(t243080, x_103041); t243080->push(Value(0.0)); spread(t243080, y_103042); t243080->push(Value(0.0)); t243080->push(Value((-num(element(f3_103038, 0.0))))); t243080->push(Value((-num(element(f3_103038, 1.0))))); t243080->push(Value((-num(element(f3_103038, 2.0))))); t243080->push(Value(0.0)); t243080->push(Value(0.0)); t243080->push(Value(0.0)); t243080->push(Value(0.0)); t243080->push(Value(1.0)); Value{t243080}; })}; construct(global(NM(205), SITE(153612)), t243079, uint32_t(1)); });
}
// s2 145433
Value f17391(Value l_103101) { 
return ({ const Value t243173 = l_103101; !truthy(t243173) ? t243173 : listed({element(l_103101, 0.0), element(l_103101, 1.0), element(l_103101, 2.0)}); });
}
// paint 146488
Value w17533(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_103620 = c[0]; Value q2_103621 = c[1]; 
Value c2_103622 = get(self, NM(186), SITE(154868)); Value size2_103623 = ({ const Value t244480 = self; ({ const Value t244481[] = {q2_103621}; invoke(t244480, NM(111), SITE(154869), t244481, uint32_t(1)); }); }); Value old3_103624 = get(get(K2_103620, NM(186), SITE(154870)), NM(1626), SITE(154871));
if (((!truthy(get(q2_103621, NM(174), SITE(154872))) || less(get(get(q2_103621, NM(174), SITE(154873)), NM(4), SITE(154874)), size2_103623, 0)) || ({ Value t244482 = get(get(q2_103621, NM(174), SITE(154875)), NM(4), SITE(154876)); less(t244482, Value((num(size2_103623) * 2.0)), 1); }))) {
{
if (truthy(get(q2_103621, NM(174), SITE(154877)))) {
(void)({ const Value t244483 = self; ({ const Value t244484[] = {get(q2_103621, NM(174), SITE(154878))}; invoke(t244483, NM(2257), SITE(154879), t244484, uint32_t(1)); }); });
}
(void)({ const Value t244487 = ({ const Value t244485 = self; ({ const Value t244486[] = {size2_103623}; invoke(t244485, NM(775), SITE(154880), t244486, uint32_t(1)); }); }); set(q2_103621, NM(174), t244487, SITE(154881)); t244487; });
}
}
Value S44_103625 = get(get(q2_103621, NM(174), SITE(154882)), NM(4), SITE(154883)); double M7_103626 = (num(S44_103625) / ({ Value t244489 = get(q2_103621, NM(62), SITE(154884)); Jmax(num(t244489), num(({ Value t244488 = get(q2_103621, NM(145), SITE(154885)); add(t244488, get(q2_103621, NM(1009), SITE(154886))); }))); })); Value z_103627 = ({ const Value t244490 = get(q2_103621, NM(1917), SITE(154887)); !t244490.none() ? t244490 : get(q2_103621, NM(522), SITE(154888)); }); Value X_103628 = ({ const Value t244491 = get(q2_103621, NM(1916), SITE(154889)); !t244491.none() ? t244491 : get(q2_103621, NM(481), SITE(154890)); }); double m3_103629 = ({ Value t244493 = get(K2_103620, NM(116), SITE(154891)); (num(t244493) / num(add(z_103627, ({ const Value t244492 = get(K2_103620, NM(517), SITE(154892)); truthy(t244492) ? t244492 : Value(0.0); })))); }); double k_103630 = (M7_103626 / m3_103629); Value C7_103631 = get(K2_103620, NM(186), SITE(154893));
double L5_103632 = Jmax(Jmax(512.0, num(get(old3_103624, NM(29), SITE(154894)))), num(size2_103623));
if (!equal(get(old3_103624, NM(29), SITE(154895)), Value(L5_103632))) {
(void)({ const double t244495 = ({ const double t244494 = L5_103632; set(old3_103624, NM(42), Value(t244494), SITE(154896)); t244494; }); set(old3_103624, NM(29), Value(t244495), SITE(154897)); t244495; });
}
double u_103633 = (truthy(get(q2_103621, NM(757), SITE(154903))) ? k_103630 : ({ double t244498 = (truthy(get(q2_103621, NM(280), SITE(154899))) ? (M7_103626 / num(get(q2_103621, NM(280), SITE(154898)))) : k_103630); Jmin(t244498, Jmax(1.0, ({ double t244497 = (num(({ const Value t244496 = get(global(NM(421), SITE(154900)), NM(422), SITE(154901)); truthy(t244496) ? t244496 : Value(2.0); })) * num(S44_103625)); (t244497 / Jmax(1.0, num(get(q2_103621, NM(185), SITE(154902))))); }))); }));
(void)({ const Value t244499 = C7_103631; invoke(t244499, NM(35), SITE(154904), nullptr, uint32_t(0)); });
(void)({ const Value t244500 = C7_103631; ({ const Value t244501[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t244500, NM(118), SITE(154905), t244501, uint32_t(6)); }); });
(void)({ const Value t244502 = C7_103631; ({ const Value t244503[] = {Value(0.0), Value(0.0), S44_103625, S44_103625}; invoke(t244502, NM(1928), SITE(154906), t244503, uint32_t(4)); }); });
Value x_103634 = ({ const Value t244504 = K2_103620; ({ const Value t244505[] = {X_103628, z_103627}; invoke(t244504, NM(523), SITE(154907), t244505, uint32_t(2)); }); }); Value y_103635 = ({ const Value t244506 = K2_103620; ({ const Value t244507[] = {({ const Value t244508[] = {K2_103620, X_103628}; call(G.A_2_4828, undefined, t244508, uint32_t(2)); }), z_103627}; invoke(t244506, NM(524), SITE(154908), t244507, uint32_t(2)); }); });
(void)({ const Value t244509 = C7_103631; ({ const Value t244510[] = {Value(u_103633), Value(0.0), Value(0.0), Value(u_103633), Value(({ double t244511 = (num(S44_103625) / 2.0); (t244511 - (num(x_103634) * u_103633)); })), Value(({ double t244512 = (num(S44_103625) - (num(get(q2_103621, NM(1009), SITE(154909))) * M7_103626)); (t244512 - (num(y_103635) * u_103633)); }))}; invoke(t244509, NM(118), SITE(154910), t244510, uint32_t(6)); }); });
double r4_103636 = (k_103630 / u_103633); const Value t244513 = K2_103620; needObject(t244513); Value f3_103637 = get(t244513, NM(116), SITE(154911)); Value PX_103638 = get(t244513, NM(523), SITE(154912)); Value PY_103639 = get(t244513, NM(524), SITE(154913));
(void)({ const double t244514 = r4_103636; set(G.FINE_1949, NM(302), Value(t244514), SITE(154914)); t244514; });
(void)({ const double t244515 = (num(f3_103637) * r4_103636); set(K2_103620, NM(116), Value(t244515), SITE(154915)); t244515; });
(void)({ const Value t244516 = Value(function(w17534, "", 2, {x_103634, PX_103638, Value(r4_103636)}, 2)); set(K2_103620, NM(523), t244516, SITE(154916)); t244516; });
(void)({ const Value t244517 = Value(function(w17535, "", 2, {y_103635, PY_103639, Value(r4_103636)}, 2)); set(K2_103620, NM(524), t244517, SITE(154917)); t244517; });
{ Finally fin_244518([&] {
(void)({ const double t244519 = 1.0; set(G.FINE_1949, NM(302), Value(t244519), SITE(154918)); t244519; });
(void)({ const Value t244520 = f3_103637; set(K2_103620, NM(116), t244520, SITE(154919)); t244520; });
(void)({ const Value t244521 = PX_103638; set(K2_103620, NM(523), t244521, SITE(154920)); t244521; });
(void)({ const Value t244522 = PY_103639; set(K2_103620, NM(524), t244522, SITE(154921)); t244522; });
(void)({ const Value t244523 = C7_103631; invoke(t244523, NM(40), SITE(154922), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t244524 = q2_103621; invoke(t244524, NM(193), SITE(154923), nullptr, uint32_t(0)); });
}
}
(void)({ c2_103622; undefined; });
(void)({ const double t244525 = M7_103626; set(q2_103621, NM(1424), Value(t244525), SITE(154924)); t244525; });
(void)({ const Value t244526 = get(q2_103621, NM(1009), SITE(154925)); set(q2_103621, NM(3589), t244526, SITE(154926)); t244526; });
(void)({ const double t244527 = 0.0; set(q2_103621, NM(1245), Value(t244527), SITE(154927)); t244527; });
if (equal(S44_103625, get(old3_103624, NM(29), SITE(154928)))) {
(void)({ const Value t244528 = get(self, NM(537), SITE(154929)); ({ const Value t244529[] = {get(q2_103621, NM(174), SITE(154930)), old3_103624}; invoke(t244528, NM(204), SITE(154931), t244529, uint32_t(2)); }); });
} else {
{
Value o_103644 = get(get(self, NM(186), SITE(154932)), NM(1626), SITE(154933));
if (!equal(get(o_103644, NM(29), SITE(154934)), S44_103625)) {
(void)({ const Value t244531 = ({ const Value t244530 = S44_103625; set(o_103644, NM(42), t244530, SITE(154935)); t244530; }); set(o_103644, NM(29), t244531, SITE(154936)); t244531; });
} else {
(void)({ const Value t244532 = get(self, NM(186), SITE(154937)); ({ const Value t244533[] = {Value(0.0), Value(0.0), S44_103625, S44_103625}; invoke(t244532, NM(1928), SITE(154938), t244533, uint32_t(4)); }); });
}
(void)({ const Value t244534 = get(self, NM(186), SITE(154939)); ({ const Value t244535[] = {old3_103624, Value(0.0), Value(0.0)}; invoke(t244534, NM(47), SITE(154940), t244535, uint32_t(3)); }); });
(void)({ const Value t244536 = get(self, NM(537), SITE(154941)); ({ const Value t244537[] = {get(q2_103621, NM(174), SITE(154942)), o_103644}; invoke(t244536, NM(204), SITE(154943), t244537, uint32_t(2)); }); });
}
}
return undefined;
}
// wagon 146578
Value w17546(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_103707 = c[0]; Value f3_103708 = c[1]; Value r4_103709 = c[2]; Value e_103710 = c[3]; Value j_103711 = c[4]; Value m3_103712 = c[5]; 
Value L5_103713 = get(self, NM(207), SITE(154995)); Value d_103714 = listed({Value(({ Value t244614 = element(f3_103708, 0.0); (num(t244614) - num(element(r4_103709, 0.0))); })), Value(({ Value t244615 = element(f3_103708, 1.0); (num(t244615) - num(element(r4_103709, 1.0))); })), Value(({ Value t244616 = element(f3_103708, 2.0); (num(t244616) - num(element(r4_103709, 2.0))); }))}); double len3_103715 = ({ const double t244618 = ({ Value t244617 = element(d_103714, 0.0); Jhypot(num(t244617), num(element(d_103714, 2.0))); }); truthy(t244618) ? t244618 : 1.0; }); Value U2_103716 = ({ const Value t244619 = d_103714; ({ const Value t244620[] = {Value(function(w17547, "", 1, {Value(len3_103715)}, 2))}; invoke(t244619, NM(16), SITE(154996), t244620, uint32_t(1)); }); }); Value V5_103717 = listed({Value((-num(element(U2_103716, 2.0)))), Value(0.0), element(U2_103716, 0.0)}); Value C7_103718 = ({ const Value t244621 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t244622[] = {Value(function(w17548, "", 1, {f3_103708, r4_103709}, 2))}; invoke(t244621, NM(16), SITE(154997), t244622, uint32_t(1)); }); }); double h4_103719 = (len3_103715 / 2.0); double near14_103721 = ((({ double t244625 = ({ Value t244623 = element(C7_103718, 0.0); (num(t244623) * num(element(V5_103717, 0.0))); }); (t244625 + ({ Value t244624 = element(C7_103718, 2.0); (num(t244624) * num(element(V5_103717, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); Value PANE4_103722 = get(self, NM(2962), SITE(154998)); double back6_103723 = ((({ double t244628 = ({ Value t244626 = element(C7_103718, 0.0); (num(t244626) * num(element(U2_103716, 0.0))); }); (t244628 + ({ Value t244627 = element(C7_103718, 2.0); (num(t244627) * num(element(U2_103716, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value W9_103724 = get(S44_103707, NM(4), SITE(154999)); bool tram2_103725 = equal(S44_103707, G.TRAM_4832); Value body3_103726 = (tram2_103725 ? listed({Value(220.0), Value(222.0), Value(218.0)}) : listed({Value(226.0), Value(230.0), Value(230.0)})); Value band7_103727 = (tram2_103725 ? (truthy(j_103711) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)})) : listed({Value(96.0), Value(150.0), Value(170.0)})); Value k_103728 = add(Value(3.0), m3_103712); bool far8_103729 = (({ Value t244629 = element(C7_103718, 0.0); Jhypot(num(t244629), num(element(C7_103718, 2.0))); }) > 420.0);
double end2_103731 = (equal(e_103710, Value(0.0)) ? 1.0 : (equal(e_103710, Value((num(get(S44_103707, NM(126), SITE(155000))) - 1.0))) ? (-1.0) : 0.0)); double y2_103732 = (num(get(S44_103707, NM(369), SITE(155001))) - 0.55);
(void)f17550((-h4_103719), h4_103719, get(S44_103707, NM(368), SITE(155002)), Value(y2_103732), body3_103726, undefined, MISSING, k_103728, L5_103713, near14_103721, W9_103724, C7_103718, U2_103716, V5_103717);
(void)({ const Value t244630 = L5_103713; ({ const Value t244631[] = {f17549((-h4_103719), Value(y2_103732), Value((near14_103721 * num(W9_103724))), C7_103718, U2_103716, V5_103717), f17549(h4_103719, Value(y2_103732), Value((near14_103721 * num(W9_103724))), C7_103718, U2_103716, V5_103717), ({ Value t244632 = get(S44_103707, NM(369), SITE(155003)); f17549(h4_103719, t244632, Value(((near14_103721 * num(W9_103724)) * 0.72)), C7_103718, U2_103716, V5_103717); }), ({ Value t244633 = get(S44_103707, NM(369), SITE(155004)); f17549((-h4_103719), t244633, Value(((near14_103721 * num(W9_103724)) * 0.72)), C7_103718, U2_103716, V5_103717); }), ({ const Value t244634[] = {body3_103726, Value(1.05)}; call(G.sh3_4830, undefined, t244634, uint32_t(2)); }), k_103728}; invoke(t244630, NM(767), SITE(155005), t244631, uint32_t(6)); }); });
(void)({ const Value t244635 = L5_103713; ({ const Value t244636[] = {({ Value t244637 = get(S44_103707, NM(369), SITE(155006)); f17549((-h4_103719), t244637, Value(((-num(W9_103724)) * 0.72)), C7_103718, U2_103716, V5_103717); }), ({ Value t244638 = get(S44_103707, NM(369), SITE(155007)); f17549(h4_103719, t244638, Value(((-num(W9_103724)) * 0.72)), C7_103718, U2_103716, V5_103717); }), ({ Value t244639 = get(S44_103707, NM(369), SITE(155008)); f17549(h4_103719, t244639, Value((num(W9_103724) * 0.72)), C7_103718, U2_103716, V5_103717); }), ({ Value t244640 = get(S44_103707, NM(369), SITE(155009)); f17549((-h4_103719), t244640, Value((num(W9_103724) * 0.72)), C7_103718, U2_103716, V5_103717); }), ({ const Value t244641[] = {body3_103726, Value(0.92)}; call(G.sh3_4830, undefined, t244641, uint32_t(2)); }), k_103728}; invoke(t244635, NM(767), SITE(155010), t244636, uint32_t(6)); }); });
(void)({ Value t244642 = add(get(S44_103707, NM(368), SITE(155011)), Value(0.1)); f17550((-h4_103719), h4_103719, t244642, add(get(S44_103707, NM(368), SITE(155012)), Value(0.62)), band7_103727, k_103728, 0.015, k_103728, L5_103713, near14_103721, W9_103724, C7_103718, U2_103716, V5_103717); });
Value y02_103733 = add(get(S44_103707, NM(368), SITE(155013)), Value(1.0)); double y12_103734 = (y2_103732 - 0.08);
if (far8_103729) {
(void)f17550(((-h4_103719) + 0.5), (h4_103719 - 0.5), y02_103733, Value(y12_103734), PANE4_103722, Value(2.0), 0.015, k_103728, L5_103713, near14_103721, W9_103724, C7_103718, U2_103716, V5_103717);
} else {
{ double u_103749 = ((-h4_103719) + 0.5);
for (; ((u_103749 + 1.5) < h4_103719); (void)(u_103749 = (u_103749 + 1.75))) {
(void)({ double t244644 = u_103749; f17550(t244644, Jmin((h4_103719 - 0.4), (u_103749 + 1.55)), y02_103733, Value(y12_103734), PANE4_103722, Value(2.0), 0.015, k_103728, L5_103713, near14_103721, W9_103724, C7_103718, U2_103716, V5_103717); });
} }
}
double g_103735 = (back6_103723 * h4_103719);
(void)({ Value t244646 = get(S44_103707, NM(368), SITE(155014)); f17551(t244646, Value(y2_103732), W9_103724, W9_103724, ({ const Value t244645[] = {body3_103726, Value(0.86)}; call(G.sh3_4830, undefined, t244645, uint32_t(2)); }), k_103728, MISSING, L5_103713, g_103735, back6_103723, C7_103718, U2_103716, V5_103717); });
(void)({ Value t244648 = get(S44_103707, NM(369), SITE(155015)); double t244649 = (num(W9_103724) * 0.72); f17551(Value(y2_103732), t244648, W9_103724, Value(t244649), ({ const Value t244647[] = {body3_103726, Value(0.86)}; call(G.sh3_4830, undefined, t244647, uint32_t(2)); }), k_103728, MISSING, L5_103713, g_103735, back6_103723, C7_103718, U2_103716, V5_103717); });
if ((end2_103731 == back6_103723)) {
{
(void)({ Value t244651 = add(get(S44_103707, NM(368), SITE(155016)), Value(0.1)); Value t244652 = add(get(S44_103707, NM(368), SITE(155017)), Value(0.62)); f17551(t244651, t244652, W9_103724, W9_103724, ({ const Value t244650[] = {band7_103727, Value(0.86)}; call(G.sh3_4830, undefined, t244650, uint32_t(2)); }), k_103728, 0.015, L5_103713, g_103735, back6_103723, C7_103718, U2_103716, V5_103717); });
(void)({ Value t244653 = add(y02_103733, Value(0.1)); double t244654 = (num(W9_103724) * 0.82); double t244655 = (num(W9_103724) * 0.82); f17551(t244653, Value(y12_103734), Value(t244654), Value(t244655), listed({Value(70.0), Value(82.0), Value(92.0)}), k_103728, 0.015, L5_103713, g_103735, back6_103723, C7_103718, U2_103716, V5_103717); });
Value lit8_103757 = ((back6_103723 > 0.0) ? listed({Value(255.0), Value(250.0), Value(232.0)}) : listed({Value(255.0), Value(72.0), Value(58.0)}));
for (Walk t244656(listed({Value((-1.0)), Value(1.0)})); t244656.next();) { Value v_103758 = t244656.now();
{
(void)({ const Value t244657 = L5_103713; ({ const Value t244658[] = {({ Value t244659 = add(get(S44_103707, NM(368), SITE(155018)), Value(0.68)); f17549((g_103735 + (back6_103723 * 0.03)), t244659, Value(((num(v_103758) * num(W9_103724)) * 0.5)), C7_103718, U2_103716, V5_103717); }), ({ Value t244660 = add(get(S44_103707, NM(368), SITE(155019)), Value(0.68)); f17549((g_103735 + (back6_103723 * 0.03)), t244660, Value(((num(v_103758) * num(W9_103724)) * 0.82)), C7_103718, U2_103716, V5_103717); }), ({ Value t244661 = add(get(S44_103707, NM(368), SITE(155020)), Value(0.9)); f17549((g_103735 + (back6_103723 * 0.03)), t244661, Value(((num(v_103758) * num(W9_103724)) * 0.82)), C7_103718, U2_103716, V5_103717); }), ({ Value t244662 = add(get(S44_103707, NM(368), SITE(155021)), Value(0.9)); f17549((g_103735 + (back6_103723 * 0.03)), t244662, Value(((num(v_103758) * num(W9_103724)) * 0.5)), C7_103718, U2_103716, V5_103717); }), lit8_103757, Value(2.0)}; invoke(t244657, NM(767), SITE(155022), t244658, uint32_t(6)); }); });
(void)({ const Value t244663 = get(self, NM(197), SITE(155023)); ({ const Value t244664[] = {listed({({ Value t244665 = add(get(S44_103707, NM(368), SITE(155024)), Value(0.79)); f17549((g_103735 + (back6_103723 * 0.06)), t244665, Value(((num(v_103758) * num(W9_103724)) * 0.66)), C7_103718, U2_103716, V5_103717); }), ({ const Value t244666 = lit8_103757; ({ const Value t244667[] = {Value(function(w17552, "", 1, {}, 2))}; invoke(t244666, NM(16), SITE(155025), t244667, uint32_t(1)); }); }), Value(((back6_103723 > 0.0) ? 0.8 : 0.45))})}; invoke(t244663, NM(2), SITE(155026), t244664, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// pt 146579
Value f17549(double u_103739, Value y_103740, Value v_103741, Value C7_103718, Value U2_103716, Value V5_103717) { 
return listed({({ Value t244670 = ({ Value t244669 = element(C7_103718, 0.0); add(t244669, Value((num(element(U2_103716, 0.0)) * u_103739))); }); add(t244670, Value((num(element(V5_103717, 0.0)) * num(v_103741)))); }), add(({ Value t244671 = element(C7_103718, 1.0); add(t244671, Value((num(element(U2_103716, 1.0)) * u_103739))); }), y_103740), ({ Value t244673 = ({ Value t244672 = element(C7_103718, 2.0); add(t244672, Value((num(element(U2_103716, 2.0)) * u_103739))); }); add(t244673, Value((num(element(V5_103717, 2.0)) * num(v_103741)))); })});
}
// h4 148507
double f17682(double q3_104672, Box* i_104661, Value seed2_104655) { 
double s2_104673 = (std::sin(({ double t247062 = ((num(add(i_104661->v, Value(1.0))) * 12.99) + (q3_104672 * 78.23)); (t247062 + (num(seed2_104655) * 3.7)); })) * 43758.5);
return (s2_104673 - std::floor(s2_104673));
}
// peek 149078
Value w17715(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_104794 = c[0]; Value a2_104795 = c[1]; 
(void)({ const Value t247402 = ({ Value t247399 = get(self, NM(3590), SITE(157356)); Value t247400 = made(SHAPE(2235), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t247401 = get(self, NM(4), SITE(157357)); f2279(t247399, t247400, t247401, ({ Obj* t247398 = object(9); copyInto(t247398, st6_104794); t247398->put(NM(1460), null); t247398->put(NM(81), Value(0.5)); t247398->put(NM(545), a2_104795); t247398->put(NM(188), Value(14.0)); t247398->put(NM(1461), Value(1.0)); t247398->put(NM(450), Value(0.0)); t247398->put(NM(256), Value(0.0)); t247398->put(NM(1463), Value(function(w17716, "stamp", 1, {self}, 2))); Value{t247398}; })); }); set(self, NM(1204), t247402, SITE(157358)); t247402; });
return get(self, NM(1204), SITE(157359));
}
// look 149170
Value w17733(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_104889 = c[0]; Value cock_104890 = c[1]; Value hood_104891 = c[2]; Value back6_104892 = c[3]; Value off3_104893 = c[4]; Value up6_104894 = c[5]; 
Value W9_104895 = get(st6_104889, NM(1572), SITE(157436));
if (!truthy(W9_104895)) {
return null;
}
Value e_104896 = (truthy(({ const Value t247571 = cock_104890; truthy(t247571) ? t247571 : hood_104891; })) ? listed({off3_104893, up6_104894, Value((-num(back6_104892)))}) : listed({Value(0.0), up6_104894, Value((-num(back6_104892)))})); Value q2_104897 = Value(object());
Value J4_104898 = ({ const Value t247572 = W9_104895; ({ const Value t247573[] = {(truthy(cock_104890) ? TX(13995) : (truthy(hood_104891) ? TX(2593) : TX(765))), e_104896, q2_104897}; invoke(t247572, NM(256), SITE(157437), t247573, uint32_t(3)); }); });
if (!truthy(J4_104898)) {
return null;
}
if (truthy(({ const Value t247574 = cock_104890; !truthy(t247574) ? t247574 : Value(equal(get(get(W9_104895, NM(186), SITE(157438)), NM(83), SITE(157439)), TX(776))); }))) {
(void)(J4_104898 = ({ const Value t247575 = W9_104895; ({ const Value t247576[] = {J4_104898, e_104896, Value(({ Value t247577 = get(get(W9_104895, NM(744), SITE(157440)), NM(321), SITE(157441)); (num(t247577) - num(get(get(W9_104895, NM(186), SITE(157442)), NM(148), SITE(157443)))); }))}; invoke(t247575, NM(3646), SITE(157444), t247576, uint32_t(3)); }); }));
}
Value a2_104899 = get(({ const Value t247578 = get(self, NM(1565), SITE(157445)); ({ const Value t247579[] = {get(st6_104889, NM(103), SITE(157446)), Value(object())}; invoke(t247578, NM(81), SITE(157447), t247579, uint32_t(2)); }); }), NM(60), SITE(157448)); double c2_104900 = std::cos(num(a2_104899)); double s2_104901 = std::sin(num(a2_104899)); Value E2_104902 = get(self, NM(287), SITE(157449));
(void)({ const Value t247580 = E2_104902; const Value t247581 = Value(0.0); const Value t247582 = element(t247580, t247581); const Value t247583 = add(t247582, Value(({ double t247584 = (c2_104900 * num(get(J4_104898, NM(61), SITE(157450)))); (t247584 + (s2_104901 * num(get(J4_104898, NM(116), SITE(157451))))); }))); put(t247580, t247581, t247583); t247583; });
(void)({ const Value t247585 = E2_104902; const Value t247586 = Value(1.0); const Value t247587 = element(t247585, t247586); const Value t247588 = add(t247587, get(J4_104898, NM(125), SITE(157452))); put(t247585, t247586, t247588); t247588; });
(void)({ const Value t247589 = E2_104902; const Value t247590 = Value(2.0); const Value t247591 = element(t247589, t247590); const Value t247592 = add(t247591, Value(({ double t247593 = (s2_104901 * num(get(J4_104898, NM(61), SITE(157453)))); (t247593 - (c2_104900 * num(get(J4_104898, NM(116), SITE(157454))))); }))); put(t247589, t247590, t247592); t247592; });
return J4_104898;
}
// function 150614
Value w17881(const Call& c) { (void)c;     Value c2_105813 = c[0]; 
return get(c2_105813, NM(150), SITE(160020));
}
// R6 150915
Value f17901(double r4_105984, Value A3_105960, double cb_105966, double sb_105967) { 
return listed({add(get(A3_105960, NM(125), SITE(160327)), Value((cb_105966 * r4_105984))), add(get(A3_105960, NM(4), SITE(160328)), Value((sb_105967 * r4_105984)))});
}
// lit8 151146
Value f17915(double v_106171, Value L5_106143) { 
return ({ const Value t251063 = ({ const Value t251061 = L5_106143; ({ const Value t251062[] = {listed({Value(226.0), Value(234.0), Value(240.0)})}; invoke(t251061, NM(193), SITE(160621), t251062, uint32_t(1)); }); }); ({ const Value t251064[] = {Value(function(w17916, "", 1, {Value(v_106171), L5_106143}, 2))}; invoke(t251063, NM(16), SITE(160622), t251064, uint32_t(1)); }); });
}
// thumb 151813
Value w17967(const Call& c) { Globals& G = *now_; (void)c;     Value o_106393 = c[0]; Value u_106394 = c[1]; 
(void)({ const Value t251392[] = {o_106393, Value(G.STAND2_5056), Value((-1.0)), Value((-3.0)), TX(1213), TX(2301)}; call(G.pose3_5072, undefined, t251392, uint32_t(6)); });
Value s2_106395 = ({ const Value t251393[] = {Value((num(u_106394) * 4.0))}; call(G.ease10_5039, undefined, t251393, uint32_t(1)); });
(void)({ const Value t251395 = ({ const Value t251394[] = {Value(0.05), Value(0.5), s2_106395}; call(G.mix12_5038, undefined, t251394, uint32_t(3)); }); put(o_106393, Value(11.0), t251395); t251395; });
(void)({ const Value t251397 = ({ const Value t251396[] = {Value((-0.62)), Value(0.04), s2_106395}; call(G.mix12_5038, undefined, t251396, uint32_t(3)); }); put(o_106393, Value(12.0), t251397); t251397; });
return undefined;
}
// clap 151867
Value w17976(const Call& c) { Globals& G = *now_; (void)c;     Value o_106418 = c[0]; Value u_106419 = c[1]; 
(void)({ const Value t251447[] = {o_106418, Value(G.STAND2_5056), Value((-2.0)), Value((-6.0)), TX(14031), TX(14031)}; call(G.pose3_5072, undefined, t251447, uint32_t(6)); });
double s2_106420 = (std::fabs(std::sin(((num(u_106419) * G.TAU63_5032) * 1.9))) * 0.1);
(void)({ const Value t251448 = o_106418; const Value t251449 = Value(10.0); const Value t251450 = element(t251448, t251449); const Value t251451 = add(t251450, Value(s2_106420)); put(t251448, t251449, t251451); t251451; });
(void)({ const Value t251452 = o_106418; const Value t251453 = Value(12.0); const Value t251454 = element(t251452, t251453); const double t251455 = (num(t251454) - s2_106420); put(t251452, t251453, Value(t251455)); t251455; });
return undefined;
}
// walk3 152402
Value w17996(const Call& c) { (void)c;     Value x_106511 = c[0]; Value o_106512 = c[1]; 
return ({ Obj* t251744 = object(3); t251744->put(NM(1136), TX(638)); t251744->put(NM(7), x_106511); copyInto(t251744, o_106512); Value{t251744}; });
}
// function 152409
Value w18004(const Call& c) { (void)c;   const Value w_106524 = c.fn->held_()[0];  Value s2_106525 = c[0]; 
(void)({ const Value t251748 = w_106524; set(s2_106525, NM(84), t251748, SITE(161008)); t251748; });
return undefined;
}
// T6 152758
double f18035(double s2_106679, double w_106665) { 
return (s2_106679 / w_106665);
}
// after 152820
Value w18038(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_106710 = c[0]; Value t252399 = c[1]; if (t252399.undef()) t252399 = get(self, NM(219), SITE(161594)); Value t_106711 = t252399; Value t252400 = c[2]; if (t252400.undef()) t252400 = Value(false); Value hot3_106712 = t252400; 
Value g_106713 = get(self, NM(3464), SITE(161595)); Value c2_106714 = get(self, NM(2210), SITE(161596)); Value X_106715 = (truthy(c2_106714) ? Value(({ double t252403 = ({ Value t252402 = ({ Value t252401 = get(self, NM(166), SITE(161597)); add(t252401, get(c2_106714, NM(292), SITE(161598))); }); (num(t252402) - num(get(c2_106714, NM(158), SITE(161599)))); }); (t252403 - num(get(g_106713, NM(166), SITE(161600)))); })) : get(self, NM(321), SITE(161601))); double nose2_106716 = ({ Value t252404 = add(X_106715, get(g_106713, NM(166), SITE(161602))); (num(t252404) - num((truthy(c2_106714) ? get(c2_106714, NM(1991), SITE(161603)) : Value(0.0)))); }); bool sober_106717 = less(get(self, NM(677), SITE(161604)), Value(2.0), 0); double home2_106718 = (num(add(X_106715, get(g_106713, NM(394), SITE(161605)))) - 60.0); Value eng_106719 = add(X_106715, get(get(self, NM(186), SITE(161606)), NM(2149), SITE(161607))); bool front7_106720 = (({ Value t252405 = get(get(self, NM(186), SITE(161608)), NM(2149), SITE(161609)); less(t252405, Value((num(get(self, NM(435), SITE(161610))) * 0.45)), 1); }) && !equal(get(self, NM(83), SITE(161611)), TX(529))); bool modern2_106721 = ({ Value t252406 = get(self, NM(652), SITE(161612)); less(t252406, Value(G.PHONE_5048), 3); }); Value off3_106722 = (truthy(get(self, NM(1092), SITE(161615))) ? listed({({ const Value t252407[] = {({ const Value t252408 = get(self, NM(3463), SITE(161613)); !t252408.none() ? t252408 : Value((num(add(X_106715, get(g_106713, NM(394), SITE(161614)))) - 1.2)); })}; call(G.walk3_5087, undefined, t252407, uint32_t(1)); }), ({ const Value t252409[] = {TX(14038), Value(0.9)}; call(G.act_5091, undefined, t252409, uint32_t(2)); }), ({ const Value t252410[] = {TX(1078)}; call(G.has6_5094, undefined, t252410, uint32_t(1)); }), ({ const Value t252411[] = {Value(20.0), Value(0.5)}; call(G.turn5_5090, undefined, t252411, uint32_t(2)); }), ({ const Value t252412[] = {TX(1076), Value(10000.0)}; call(G.act_5091, undefined, t252412, uint32_t(2)); })}) : listed({({ const Value t252413[] = {Value(home2_106718)}; call(G.walk3_5087, undefined, t252413, uint32_t(1)); })})); bool plane2_106724 = equal(get(self, NM(83), SITE(161616)), TX(529));
Value helm_106725 = listed({({ const Value t252414[] = {TX(14039), Value(1.3)}; call(G.act_5091, undefined, t252414, uint32_t(2)); }), ({ const Value t252415[] = {Value(function(w18040, "", 1, {}, 2))}; call(G.call2_5092, undefined, t252415, uint32_t(1)); })}); Value bye_106726 = listed({f18039(90.0), (less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? ({ const Value t252416[] = {TX(14040), Value(2.2)}; call(G.act_5091, undefined, t252416, uint32_t(2)); }) : ({ const Value t252417[] = {TX(1417), Value(2.4)}; call(G.act_5091, undefined, t252417, uint32_t(2)); })), f18039(180.0)}); Value kick_106728 = listed({({ const Value t252418[] = {Value(((num(X_106715) - num(get(g_106713, NM(61), SITE(161617)))) - 0.42))}; call(G.walk3_5087, undefined, t252418, uint32_t(1)); }), f18039(0.0)});
if (truthy(({ const Value t252421 = ({ const Value t252420 = ({ const bool t252419 = equal(get(self, NM(83), SITE(161618)), TX(776)); !t252419 ? Value(t252419) : c2_106714; }); !truthy(t252420) ? t252420 : get(c2_106714, NM(2178), SITE(161619)); }); !truthy(t252421) ? t252421 : Value(!truthy(hot3_106712)); }))) {
{
Value head6_106732 = listed({({ const Value t252422[] = {add(X_106715, Value(1.1))}; call(G.walk3_5087, undefined, t252422, uint32_t(1)); })}); Value n3_106733 = (sober_106717 ? TX(597) : ({ const Value t252423 = self; ({ const Value t252424[] = {TX(1402), listed({listed({Value(4.0), TX(597)}), listed({Value(2.0), TX(1241)}), listed({Value(2.0), TX(14041)}), listed({Value(2.0), TX(2775)}), listed({Value(1.0), TX(1368)}), listed({Value((modern2_106721 ? 1.5 : 0.0)), TX(636)})})}; invoke(t252423, NM(1137), SITE(161620), t252424, uint32_t(2)); }); }));
return ({ const Value t252441 = element(made(SHAPE(2469), {({ Arr* t252425 = array(4); spread(t252425, head6_106732); t252425->push(({ const Value t252426[] = {TX(597), Value(2.0)}; call(G.act_5091, undefined, t252426, uint32_t(2)); })); t252425->push(({ const Value t252427[] = {TX(1446), Value(1.6)}; call(G.act_5091, undefined, t252427, uint32_t(2)); })); spread(t252425, bye_106726); Value{t252425}; }), ({ Arr* t252428 = array(5); spread(t252428, head6_106732); t252428->push(({ const Value t252429[] = {TX(597), Value(1.4)}; call(G.act_5091, undefined, t252429, uint32_t(2)); })); t252428->push(f18039(90.0)); t252428->push(({ const Value t252430[] = {TX(1241), Value(1.3)}; call(G.act_5091, undefined, t252430, uint32_t(2)); })); t252428->push(f18039(180.0)); Value{t252428}; }), ({ Arr* t252431 = array(4); spread(t252431, head6_106732); t252431->push(({ const Value t252432[] = {TX(1572), Value(1.8)}; call(G.act_5091, undefined, t252432, uint32_t(2)); })); t252431->push(({ const Value t252433[] = {TX(509), Value(0.5)}; call(G.act_5091, undefined, t252433, uint32_t(2)); })); spread(t252431, bye_106726); Value{t252431}; }), ({ Arr* t252434 = array(6); spread(t252434, head6_106732); spread(t252434, helm_106725); t252434->push(({ const Value t252435[] = {TX(509), Value(1.0)}; call(G.act_5091, undefined, t252435, uint32_t(2)); })); t252434->push(f18039(90.0)); t252434->push(({ const Value t252436[] = {TX(1417), Value(2.0)}; call(G.act_5091, undefined, t252436, uint32_t(2)); })); t252434->push(f18039(180.0)); Value{t252434}; }), listed({f18039(90.0), ({ const Value t252437[] = {TX(14040), Value(1.8)}; call(G.act_5091, undefined, t252437, uint32_t(2)); }), ({ const Value t252438[] = {TX(1368), Value(1.9)}; call(G.act_5091, undefined, t252438, uint32_t(2)); }), f18039(180.0)}), ({ Arr* t252439 = array(3); spread(t252439, head6_106732); t252439->push(({ const Value t252440[] = {TX(597), Value(1.4)}; call(G.act_5091, undefined, t252440, uint32_t(2)); })); spread(t252439, f18041(5.0)); Value{t252439}; })}), n3_106733); ({ const Value t252442[] = {off3_106722}; invoke(t252441, NM(358), SITE(161621), t252442, uint32_t(1)); }); });
}
}
if (truthy(hot3_106712)) {
{
Value n3_106734 = (sober_106717 ? TX(14042) : ({ const Value t252443 = self; ({ const Value t252444[] = {TX(5320), listed({listed({Value(3.0), TX(14042)}), listed({Value(2.0), TX(14043)}), listed({Value(2.0), TX(14044)}), listed({Value(1.0), TX(1432)})})}; invoke(t252443, NM(1137), SITE(161622), t252444, uint32_t(2)); }); }));
return ({ Arr* t252445 = array(5); t252445->push(({ const Value t252446[] = {Value((truthy(get(self, NM(1092), SITE(161625))) ? (num(add(X_106715, get(g_106713, NM(394), SITE(161623)))) - 1.5) : ({ Value t252448 = add(X_106715, get(g_106713, NM(394), SITE(161624))); (num(t252448) - num(({ const Value t252447[] = {Value(5.5), Value(7.5)}; call(G.between4_4578, undefined, t252447, uint32_t(2)); }))); }))), Value(4.0)}; call(G.run5_5089, undefined, t252446, uint32_t(2)); })); t252445->push(({ const Value t252449[] = {Value(0.0), Value(0.5)}; call(G.turn5_5090, undefined, t252449, uint32_t(2)); })); spread(t252445, element(made(SHAPE(2470), {listed({({ const Value t252450[] = {TX(597), Value(3.0)}; call(G.act_5091, undefined, t252450, uint32_t(2)); }), ({ const Value t252451[] = {TX(1446), Value(2.0)}; call(G.act_5091, undefined, t252451, uint32_t(2)); }), ({ const Value t252452[] = {TX(14045), Value(6.0)}; call(G.act_5091, undefined, t252452, uint32_t(2)); })}), listed({({ const Value t252453[] = {TX(14043), Value(4.0)}; call(G.act_5091, undefined, t252453, uint32_t(2)); }), ({ const Value t252454[] = {TX(1241), Value(1.4)}; call(G.act_5091, undefined, t252454, uint32_t(2)); }), ({ const Value t252455[] = {TX(14045), Value(4.0)}; call(G.act_5091, undefined, t252455, uint32_t(2)); })}), listed({({ const Value t252456[] = {TX(14044), Value(3.4)}; call(G.act_5091, undefined, t252456, uint32_t(2)); }), ({ const Value t252457[] = {TX(597), Value(5.0)}; call(G.act_5091, undefined, t252457, uint32_t(2)); })}), listed({({ const Value t252458[] = {TX(597), Value(8.0)}; call(G.act_5091, undefined, t252458, uint32_t(2)); }), ({ const Value t252459[] = {TX(1432), Value(2.4)}; call(G.act_5091, undefined, t252459, uint32_t(2)); }), ({ const Value t252460[] = {TX(509), Value(1.0)}; call(G.act_5091, undefined, t252460, uint32_t(2)); })})}), n3_106734)); spread(t252445, bye_106726); spread(t252445, off3_106722); Value{t252445}; });
}
}
if (truthy(c2_106714)) {
{
Value n3_106735 = (sober_106717 ? TX(14046) : ({ const Value t252461 = self; ({ const Value t252462[] = {add(TX(13564), get(c2_106714, NM(2178), SITE(161626))), (truthy(get(c2_106714, NM(2178), SITE(161629))) ? listed({listed({Value(4.0), TX(14046)}), listed({Value(2.0), TX(1241)}), listed({Value(2.0), TX(1572)}), listed({Value(2.0), TX(1216)}), listed({Value(2.0), TX(2775)}), listed({Value(1.0), TX(14041)}), listed({Value(1.4), TX(14043)}), listed({Value((modern2_106721 ? 2.0 : 0.0)), TX(636)}), listed({Value(0.6), TX(1368)}), listed({Value(((less(get(c2_106714, NM(203), SITE(161627)), Value(0.35), 1) && equal(get(self, NM(83), SITE(161628)), TX(2744))) ? 2.5 : 0.0)), TX(267)})}) : listed({listed({Value(3.0), TX(14047)}), listed({Value(3.0), TX(14046)}), listed({Value(1.0), TX(14041)}), listed({Value(2.0), TX(1241)}), listed({Value(1.0), TX(1368)})}))}; invoke(t252461, NM(1137), SITE(161630), t252462, uint32_t(2)); }); })); Value to2_106736 = ({ const Value t252463[] = {Value((nose2_106716 - (plane2_106724 ? 1.9 : 0.75)))}; call(G.walk3_5087, undefined, t252463, uint32_t(1)); });
return ({ const Value t252495 = element(made(SHAPE(2471), {({ Arr* t252464 = array(4); t252464->push(to2_106736); t252464->push(({ const Value t252465[] = {TX(597), Value(2.0)}; call(G.act_5091, undefined, t252465, uint32_t(2)); })); t252464->push(({ const Value t252466[] = {TX(1446), Value(1.8)}; call(G.act_5091, undefined, t252466, uint32_t(2)); })); spread(t252464, bye_106726); Value{t252464}; }), listed({to2_106736, ({ const Value t252467[] = {TX(1572), Value(1.8)}; call(G.act_5091, undefined, t252467, uint32_t(2)); }), ({ const Value t252468[] = {TX(509), Value(0.4)}; call(G.act_5091, undefined, t252468, uint32_t(2)); }), f18039(90.0), ({ const Value t252469[] = {TX(1265), Value(1.4)}; call(G.act_5091, undefined, t252469, uint32_t(2)); }), f18039(180.0)}), listed({to2_106736, ({ const Value t252470[] = {TX(597), Value(1.5)}; call(G.act_5091, undefined, t252470, uint32_t(2)); }), f18039(90.0), ({ const Value t252471[] = {TX(1241), Value(1.4)}; call(G.act_5091, undefined, t252471, uint32_t(2)); }), f18039(180.0)}), ({ Arr* t252472 = array(4); t252472->push(to2_106736); t252472->push(({ const Value t252473[] = {TX(1572), Value(2.2)}; call(G.act_5091, undefined, t252473, uint32_t(2)); })); t252472->push(({ const Value t252474[] = {TX(14037), Value(2.0)}; call(G.act_5091, undefined, t252474, uint32_t(2)); })); spread(t252472, bye_106726); Value{t252472}; }), ({ Arr* t252475 = array(5); spread(t252475, kick_106728); t252475->push(({ const Value t252476[] = {TX(597), Value(1.2)}; call(G.act_5091, undefined, t252476, uint32_t(2)); })); t252475->push(({ const Value t252477[] = {TX(1216), Value(1.05)}; call(G.act_5091, undefined, t252477, uint32_t(2)); })); t252475->push((less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? ({ const Value t252478[] = {TX(1744), Value(1.6)}; call(G.act_5091, undefined, t252478, uint32_t(2)); }) : ({ const Value t252479[] = {TX(14045), Value(1.6)}; call(G.act_5091, undefined, t252479, uint32_t(2)); }))); t252475->push(f18039(180.0)); Value{t252475}; }), ({ Arr* t252480 = array(6); t252480->push(to2_106736); spread(t252480, helm_106725); t252480->push(({ const Value t252481[] = {TX(509), Value(1.4)}; call(G.act_5091, undefined, t252481, uint32_t(2)); })); t252480->push(f18039(90.0)); t252480->push(({ const Value t252482[] = {TX(1417), Value(1.8)}; call(G.act_5091, undefined, t252482, uint32_t(2)); })); t252480->push(f18039(180.0)); Value{t252480}; }), ({ Arr* t252483 = array(4); t252483->push(to2_106736); t252483->push(({ const Value t252484[] = {TX(14041), Value(2.4)}; call(G.act_5091, undefined, t252484, uint32_t(2)); })); t252483->push(({ const Value t252485[] = {TX(509), Value(0.4)}; call(G.act_5091, undefined, t252485, uint32_t(2)); })); spread(t252483, bye_106726); Value{t252483}; }), listed({to2_106736, ({ const Value t252486[] = {TX(14043), Value(2.6)}; call(G.act_5091, undefined, t252486, uint32_t(2)); }), ({ const Value t252487[] = {TX(1241), Value(1.4)}; call(G.act_5091, undefined, t252487, uint32_t(2)); }), f18039(180.0)}), ({ Arr* t252488 = array(5); t252488->push(to2_106736); t252488->push(({ const Value t252489[] = {TX(597), Value(1.4)}; call(G.act_5091, undefined, t252489, uint32_t(2)); })); t252488->push(f18039(180.0)); t252488->push(({ const Value t252490[] = {Value((-1.6))}; call(G.stroll_5088, undefined, t252490, uint32_t(1)); })); spread(t252488, f18041(6.0)); Value{t252488}; }), listed({f18039(90.0), ({ const Value t252491[] = {TX(14040), Value(2.0)}; call(G.act_5091, undefined, t252491, uint32_t(2)); }), ({ const Value t252492[] = {TX(1368), Value(2.0)}; call(G.act_5091, undefined, t252492, uint32_t(2)); }), f18039(180.0)}), listed({to2_106736, ({ const Value t252493[] = {TX(597), Value(1.6)}; call(G.act_5091, undefined, t252493, uint32_t(2)); }), ({ const Value t252494[] = {Value(function(w18042, "", 1, {self}, 2))}; call(G.call2_5092, undefined, t252494, uint32_t(1)); })})}), n3_106735); ({ const Value t252496[] = {off3_106722}; invoke(t252495, NM(358), SITE(161631), t252496, uint32_t(1)); }); });
}
}
if (equal(why_106710, TX(14048))) {
{
Value n3_106738 = (sober_106717 ? TX(1144) : ({ const Value t252497 = self; ({ const Value t252498[] = {TX(14048), listed({listed({Value(3.0), TX(1144)}), listed({Value(2.0), TX(1568)}), listed({Value(2.0), TX(1216)}), listed({Value((modern2_106721 ? 1.0 : 0.0)), TX(636)})})}; invoke(t252497, NM(1137), SITE(161632), t252498, uint32_t(2)); }); })); Value take3_106739 = listed({({ const Value t252499[] = {Value((num(add(X_106715, get(g_106713, NM(394), SITE(161633)))) - 0.35))}; call(G.walk3_5087, undefined, t252499, uint32_t(1)); }), f18039(0.0), ({ const Value t252500[] = {TX(1738), Value(1.3)}; call(G.act_5091, undefined, t252500, uint32_t(2)); }), ({ const Value t252501[] = {TX(1144)}; call(G.has6_5094, undefined, t252501, uint32_t(1)); })});
return ({ const Value t252514 = element(made(SHAPE(2472), {({ Arr* t252502 = array(2); spread(t252502, take3_106739); t252502->push(({ const Value t252503[] = {TX(509), Value(0.5)}; call(G.act_5091, undefined, t252503, uint32_t(2)); })); Value{t252502}; }), ({ Arr* t252504 = array(5); spread(t252504, take3_106739); t252504->push(({ const Value t252505[] = {TX(1144), Value(1.8)}; call(G.act_5091, undefined, t252505, uint32_t(2)); })); t252504->push(f18039(90.0)); t252504->push(({ const Value t252506[] = {TX(1241), Value(1.3)}; call(G.act_5091, undefined, t252506, uint32_t(2)); })); t252504->push(f18039(180.0)); Value{t252504}; }), ({ Arr* t252507 = array(4); spread(t252507, kick_106728); t252507->push(({ const Value t252508[] = {TX(1216), Value(1.05)}; call(G.act_5091, undefined, t252508, uint32_t(2)); })); t252507->push(({ const Value t252509[] = {TX(1446), Value(1.5)}; call(G.act_5091, undefined, t252509, uint32_t(2)); })); spread(t252507, take3_106739); Value{t252507}; }), ({ Arr* t252510 = array(4); spread(t252510, take3_106739); t252510->push(({ const Value t252511[] = {TX(636)}; call(G.has6_5094, undefined, t252511, uint32_t(1)); })); t252510->push(({ const Value t252512[] = {TX(636), Value(4.0)}; call(G.act_5091, undefined, t252512, uint32_t(2)); })); t252510->push(({ const Value t252513[] = {TX(1144)}; call(G.has6_5094, undefined, t252513, uint32_t(1)); })); Value{t252510}; })}), n3_106738); ({ const Value t252515[] = {off3_106722}; invoke(t252514, NM(358), SITE(161634), t252515, uint32_t(1)); }); });
}
}
if (equal(why_106710, TX(1567))) {
{
bool lid6_106740 = (front7_106720 && (equal(get(self, NM(83), SITE(161635)), TX(2744)) || equal(get(self, NM(83), SITE(161636)), TX(770)))); Value at19_106741 = ({ const Value t252516[] = {Value((front7_106720 ? (num(eng_106719) - 0.75) : (num(eng_106719) - 0.2)))}; call(G.walk3_5087, undefined, t252516, uint32_t(1)); }); Value open11_106742 = listed({at19_106741, f18039(0.0), ({ const Value t252517[] = {TX(1738), Value(0.9)}; call(G.act_5091, undefined, t252517, uint32_t(2)); }), ({ const Value t252518[] = {Value(function(w18043, "", 0, {Value(lid6_106740), self}, 2))}; call(G.call2_5092, undefined, t252518, uint32_t(1)); })}); Value n3_106743 = (sober_106717 ? TX(597) : ({ const Value t252519 = self; ({ const Value t252520[] = {TX(1567), listed({listed({Value(3.0), TX(597)}), listed({Value(2.0), TX(5320)}), listed({Value(2.0), TX(1241)}), listed({Value(2.0), TX(14043)}), listed({Value(1.0), TX(14041)}), listed({Value(((lid6_106740 && less(get(self, NM(652), SITE(161637)), Value(2000.0), 0)) ? 2.0 : 0.0)), TX(8151)}), listed({Value((modern2_106721 ? 1.5 : 0.0)), TX(636)})})}; invoke(t252519, NM(1137), SITE(161638), t252520, uint32_t(2)); }); }));
return ({ const Value t252544 = element(made(SHAPE(2473), {({ Arr* t252521 = array(8); spread(t252521, open11_106742); t252521->push(({ const Value t252522[] = {TX(597), Value(1.6)}; call(G.act_5091, undefined, t252522, uint32_t(2)); })); t252521->push(({ const Value t252523[] = {Value(function(w18044, "", 0, {self}, 2))}; call(G.call2_5092, undefined, t252523, uint32_t(1)); })); t252521->push(({ const Value t252524[] = {TX(597), Value(0.25)}; call(G.act_5091, undefined, t252524, uint32_t(2)); })); t252521->push(({ const Value t252525[] = {Value(function(w18045, "", 0, {self}, 2))}; call(G.call2_5092, undefined, t252525, uint32_t(1)); })); t252521->push(({ const Value t252526[] = {TX(14043), Value(1.5)}; call(G.act_5091, undefined, t252526, uint32_t(2)); })); t252521->push(({ const Value t252527[] = {TX(1744), Value(1.3)}; call(G.act_5091, undefined, t252527, uint32_t(2)); })); spread(t252521, bye_106726); Value{t252521}; }), ({ Arr* t252528 = array(4); spread(t252528, open11_106742); t252528->push(({ const Value t252529[] = {TX(597), Value(2.2)}; call(G.act_5091, undefined, t252529, uint32_t(2)); })); t252528->push(({ const Value t252530[] = {TX(1446), Value(1.8)}; call(G.act_5091, undefined, t252530, uint32_t(2)); })); spread(t252528, bye_106726); Value{t252528}; }), ({ Arr* t252531 = array(4); spread(t252531, open11_106742); t252531->push(({ const Value t252532[] = {TX(5320), Value(2.4)}; call(G.act_5091, undefined, t252532, uint32_t(2)); })); t252531->push(({ const Value t252533[] = {TX(597), Value(1.4)}; call(G.act_5091, undefined, t252533, uint32_t(2)); })); t252531->push(f18039(180.0)); Value{t252531}; }), ({ Arr* t252534 = array(5); spread(t252534, open11_106742); t252534->push(({ const Value t252535[] = {TX(597), Value(1.4)}; call(G.act_5091, undefined, t252535, uint32_t(2)); })); t252534->push(f18039(90.0)); t252534->push(({ const Value t252536[] = {TX(1241), Value(1.4)}; call(G.act_5091, undefined, t252536, uint32_t(2)); })); t252534->push(f18039(180.0)); Value{t252534}; }), ({ Arr* t252537 = array(4); t252537->push(at19_106741); t252537->push(f18039(0.0)); t252537->push(({ const Value t252538[] = {TX(14043), Value(2.4)}; call(G.act_5091, undefined, t252538, uint32_t(2)); })); spread(t252537, bye_106726); Value{t252537}; }), listed({at19_106741, f18039(0.0), ({ const Value t252539[] = {TX(597), Value(1.5)}; call(G.act_5091, undefined, t252539, uint32_t(2)); }), ({ const Value t252540[] = {TX(14041), Value(2.4)}; call(G.act_5091, undefined, t252540, uint32_t(2)); }), f18039(180.0)}), ({ Arr* t252541 = array(5); spread(t252541, open11_106742); t252541->push(({ const Value t252542[] = {TX(5320), Value(1.4)}; call(G.act_5091, undefined, t252542, uint32_t(2)); })); t252541->push(f18039(180.0)); t252541->push(({ const Value t252543[] = {Value((-1.5))}; call(G.stroll_5088, undefined, t252543, uint32_t(1)); })); spread(t252541, f18041(6.0)); Value{t252541}; })}), n3_106743); ({ const Value t252545[] = {off3_106722}; invoke(t252544, NM(358), SITE(161639), t252545, uint32_t(1)); }); });
}
}
if (equal(why_106710, TX(178))) {
{
Value m3_106744 = ({ const Value t252546[] = {Value((num(add(X_106715, Value((num(get(self, NM(435), SITE(161640))) * 0.45)))) - 0.4))}; call(G.walk3_5087, undefined, t252546, uint32_t(1)); }); Value n3_106745 = (sober_106717 ? TX(1572) : ({ const Value t252547 = self; ({ const Value t252548[] = {TX(178), listed({listed({Value((truthy(({ const Value t252549 = get(self, NM(488), SITE(161641)); !truthy(t252549) ? t252549 : Value(equal(get(get(self, NM(488), SITE(161642)), NM(1230), SITE(161643)), Value(1.0))); })) ? 4.0 : 0.0)), TX(2785)}), listed({Value(3.0), TX(1572)}), listed({Value(2.0), TX(1216)}), listed({Value(2.0), TX(1241)}), listed({Value(1.0), TX(14045)})})}; invoke(t252547, NM(1137), SITE(161644), t252548, uint32_t(2)); }); }));
return ({ const Value t252564 = element(made(SHAPE(2474), {listed({({ const Value t252550[] = {TX(597), Value(0.8)}; call(G.act_5091, undefined, t252550, uint32_t(2)); }), ({ const Value t252551[] = {Value(function(w18046, "", 1, {self}, 2))}; call(G.call2_5092, undefined, t252551, uint32_t(1)); })}), ({ Arr* t252552 = array(6); t252552->push(m3_106744); t252552->push(f18039(0.0)); t252552->push(({ const Value t252553[] = {TX(1572), Value(2.6)}; call(G.act_5091, undefined, t252553, uint32_t(2)); })); t252552->push(({ const Value t252554[] = {TX(509), Value(0.4)}; call(G.act_5091, undefined, t252554, uint32_t(2)); })); t252552->push(({ const Value t252555[] = {TX(1446), Value(1.5)}; call(G.act_5091, undefined, t252555, uint32_t(2)); })); spread(t252552, bye_106726); Value{t252552}; }), ({ Arr* t252556 = array(4); spread(t252556, kick_106728); t252556->push(({ const Value t252557[] = {TX(1216), Value(1.05)}; call(G.act_5091, undefined, t252557, uint32_t(2)); })); t252556->push(({ const Value t252558[] = {TX(1744), Value(1.3)}; call(G.act_5091, undefined, t252558, uint32_t(2)); })); t252556->push(f18039(180.0)); Value{t252556}; }), listed({m3_106744, f18039(0.0), ({ const Value t252559[] = {TX(1572), Value(1.6)}; call(G.act_5091, undefined, t252559, uint32_t(2)); }), f18039(90.0), ({ const Value t252560[] = {TX(1241), Value(1.4)}; call(G.act_5091, undefined, t252560, uint32_t(2)); }), f18039(180.0)}), listed({({ const Value t252561[] = {Value((num(add(X_106715, get(g_106713, NM(394), SITE(161645)))) - 0.6))}; call(G.walk3_5087, undefined, t252561, uint32_t(1)); }), f18039(0.0), ({ const Value t252562[] = {TX(14045), Value(3.0)}; call(G.act_5091, undefined, t252562, uint32_t(2)); }), ({ const Value t252563[] = {TX(597), Value(1.5)}; call(G.act_5091, undefined, t252563, uint32_t(2)); }), f18039(180.0)})}), n3_106745); ({ const Value t252565[] = {off3_106722}; invoke(t252564, NM(358), SITE(161646), t252565, uint32_t(1)); }); });
}
}
if (equal(why_106710, TX(11935))) {
{
Value b_106747 = ({ const Value t252566 = get(self, NM(2260), SITE(161647)); !truthy(t252566) ? t252566 : get(get(self, NM(2260), SITE(161648)), NM(81), SITE(161649)); }); Value wx_106748 = listed({({ const Value t252567[] = {Value((num(add(X_106715, Value((truthy(b_106747) ? ({ Value t252568 = get(g_106713, NM(149), SITE(161650)); (num(t252568) - num(get(g_106713, NM(3468), SITE(161651)))); }) : ({ Value t252569 = get(g_106713, NM(148), SITE(161652)); (num(t252569) - num(get(g_106713, NM(61), SITE(161653)))); }))))) - 0.42))}; call(G.walk3_5087, undefined, t252567, uint32_t(1)); }), f18039(0.0)}); Value n3_106749 = (sober_106717 ? TX(597) : ({ const Value t252570 = self; ({ const Value t252571[] = {TX(11935), listed({listed({Value(3.0), TX(597)}), listed({Value(2.0), TX(1216)}), listed({Value(2.0), TX(1572)}), listed({Value(1.0), TX(1241)})})}; invoke(t252570, NM(1137), SITE(161654), t252571, uint32_t(2)); }); }));
return ({ const Value t252585 = element(made(SHAPE(2475), {({ Arr* t252572 = array(4); spread(t252572, wx_106748); t252572->push(({ const Value t252573[] = {TX(597), Value(2.0)}; call(G.act_5091, undefined, t252573, uint32_t(2)); })); t252572->push(({ const Value t252574[] = {TX(1446), Value(1.5)}; call(G.act_5091, undefined, t252574, uint32_t(2)); })); spread(t252572, bye_106726); Value{t252572}; }), ({ Arr* t252575 = array(4); spread(t252575, wx_106748); t252575->push(({ const Value t252576[] = {TX(1216), Value(1.05)}; call(G.act_5091, undefined, t252576, uint32_t(2)); })); t252575->push(({ const Value t252577[] = {TX(597), Value(1.6)}; call(G.act_5091, undefined, t252577, uint32_t(2)); })); t252575->push(f18039(180.0)); Value{t252575}; }), ({ Arr* t252578 = array(4); spread(t252578, wx_106748); t252578->push(({ const Value t252579[] = {TX(1572), Value(2.4)}; call(G.act_5091, undefined, t252579, uint32_t(2)); })); t252578->push(({ const Value t252580[] = {TX(14037), Value(1.6)}; call(G.act_5091, undefined, t252580, uint32_t(2)); })); t252578->push(f18039(180.0)); Value{t252578}; }), ({ Arr* t252581 = array(6); spread(t252581, wx_106748); t252581->push(({ const Value t252582[] = {TX(597), Value(1.0)}; call(G.act_5091, undefined, t252582, uint32_t(2)); })); t252581->push(f18039(90.0)); t252581->push(({ const Value t252583[] = {TX(1241), Value(1.4)}; call(G.act_5091, undefined, t252583, uint32_t(2)); })); t252581->push(({ const Value t252584[] = {TX(1417), Value(1.6)}; call(G.act_5091, undefined, t252584, uint32_t(2)); })); t252581->push(f18039(180.0)); Value{t252581}; })}), n3_106749); ({ const Value t252586[] = {off3_106722}; invoke(t252585, NM(358), SITE(161655), t252586, uint32_t(1)); }); });
}
}
if (equal(why_106710, TX(5328))) {
return ({ Arr* t252587 = array(7); t252587->push(({ const Value t252588[] = {Value((num(get(self, NM(101), SITE(161656))) - 0.55))}; call(G.walk3_5087, undefined, t252588, uint32_t(1)); })); t252587->push(({ const Value t252589[] = {TX(597), Value(1.4)}; call(G.act_5091, undefined, t252589, uint32_t(2)); })); t252587->push(f18039(90.0)); t252587->push(({ const Value t252590[] = {TX(296), Value(2.6)}; call(G.act_5091, undefined, t252590, uint32_t(2)); })); t252587->push(({ const Value t252591[] = {TX(1417), Value(2.0)}; call(G.act_5091, undefined, t252591, uint32_t(2)); })); t252587->push(f18039(180.0)); spread(t252587, off3_106722); Value{t252587}; });
}
return ({ Arr* t252592 = array(2); spread(t252592, bye_106726); spread(t252592, off3_106722); Value{t252592}; });
}
// function 152822
Value w18040(const Call& c) { (void)c;     Value s2_106730 = c[0]; 
(void)({ const bool t252594 = false; set(s2_106730, NM(310), Value(t252594), SITE(161657)); t252594; });
(void)({ const Value t252595 = TX(2775); set(s2_106730, NM(84), t252595, SITE(161658)); t252595; });
return undefined;
}
// bulbs 155901
Value w18254(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_108337 = c[0]; Value high4_108338 = c[1]; Value w_108339 = c[2]; Value h4_108340 = c[3]; 
Value v_108341 = ({ Value t257481; t257481 = ({ const Value t257482 = get(get(A3_108337, NM(537), SITE(166313)), NM(3595), SITE(166314)); if (t257482.none()) goto L257480; get(t257482, NM(545), SITE(166315)); }); L257480: t257481; }); Value m3_108342 = get(get(A3_108337, NM(4), SITE(166316)), NM(457), SITE(166317));
if ((!truthy(v_108341) || !truthy(m3_108342))) {
return null;
}
double a2_108343 = 1000000000.0; double b_108344 = (-1000000000.0);
for (Walk t257483(listed({Value(0.86), Value(2.74)})); t257483.next();) { Value u_108345 = t257483.now();
{
Value p_108346 = ({ const Value t257484 = get(A3_108337, NM(1565), SITE(166318)); ({ const Value t257485[] = {add(get(m3_108342, NM(103), SITE(166319)), Value(11.0)), Value((-1.85)), u_108345}; invoke(t257484, NM(1059), SITE(166320), t257485, uint32_t(3)); }); }); double x_108347 = ({ Value t257486 = element(p_108346, 0.0); (num(t257486) - num(element(get(A3_108337, NM(287), SITE(166321)), 0.0))); }); double y_108348 = ({ Value t257487 = element(p_108346, 1.0); (num(t257487) - num(element(get(A3_108337, NM(287), SITE(166322)), 1.0))); }); double z_108349 = ({ Value t257488 = element(p_108346, 2.0); (num(t257488) - num(element(get(A3_108337, NM(287), SITE(166323)), 2.0))); }); Value k_108350 = ({ double t257491 = ({ double t257490 = ({ double t257489 = (num(element(v_108341, 3.0)) * x_108347); (t257489 + (num(element(v_108341, 7.0)) * y_108348)); }); (t257490 + (num(element(v_108341, 11.0)) * z_108349)); }); add(Value(t257491), element(v_108341, 15.0)); });
if (less(k_108350, Value(1.0), 0)) {
return null;
}
Value q2_108351 = add(high4_108338, Value(({ double t257495 = ((1.0 - (num(({ double t257494 = ({ double t257493 = ({ double t257492 = (num(element(v_108341, 1.0)) * x_108347); (t257492 + (num(element(v_108341, 5.0)) * y_108348)); }); (t257493 + (num(element(v_108341, 9.0)) * z_108349)); }); add(Value(t257494), element(v_108341, 13.0)); })) / num(k_108350))) / 2.0); (t257495 * (num(h4_108340) - num(high4_108338))); })));
(void)(a2_108343 = Jmin(a2_108343, num(q2_108351)));
(void)(b_108344 = Jmax(b_108344, num(q2_108351)));
}
}
return listed({Value(a2_108343), Value(b_108344)});
}
// function 156487
Value w18342(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t258109 = self; invoke(t258109, NM(3909), SITE(166924), nullptr, uint32_t(0)); });
}
// function 156524
Value w18347(const Call& c) { (void)c;   const Value k_108548 = c.fn->held_()[0];  Value b2_108553 = c[0]; 
return ({ const Value t258185 = get(b2_108553, NM(18), SITE(167001)); ({ const Value t258186[] = {TX(2613), Value(equal(get(get(b2_108553, NM(105), SITE(167002)), NM(174), SITE(167003)), k_108548))}; invoke(t258185, NM(19), SITE(167004), t258186, uint32_t(2)); }); });
}
// at 157265
Value w18405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cm_108711 = c[0]; 
Value X_108712 = get(get(self, NM(552), SITE(167387)), NM(1565), SITE(167388));
return ({ Value t258581 = get(X_108712, NM(461), SITE(167389)); add(t258581, ({ const Value t258579[] = {Value((num(({ const Value t258580 = cm_108711; truthy(t258580) ? t258580 : Value(0.0); })) / 100.0)), Value((-600.0)), add(get(X_108712, NM(85), SITE(167390)), Value(9000.0))}; call(G.clamp4_264, undefined, t258579, uint32_t(3)); })); });
}
// behind 158247
Value w18480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_109058 = c[0]; Value v_109059 = c[1]; 
double want_109060 = 999.0; double tow_109061 = 0.0;
(void)({ const bool t259696 = false; set(self, NM(2059), Value(t259696), SITE(168389)); t259696; });
Value S44_109062 = get(self, NM(863), SITE(168390)); double B14_109063 = (({ double t259699 = ({ double t259698 = ({ Value t259697 = get(self, NM(1159), SITE(168391)); (num(t259697) * num(get(get(self, NM(779), SITE(168392)), NM(392), SITE(168393)))); }); (t259698 * num(get(get(self, NM(1565), SITE(168394)), NM(2020), SITE(168395)))); }); (t259699 * num(get(self, NM(3946), SITE(168396)))); }) * 0.8);
{ double i_109064 = 0.0;
for (; ({ double t259701 = i_109064; less(Value(t259701), get(H7_109058, NM(126), SITE(168397)), 0); }); (i_109064 = (i_109064 + 1.0))) {
{
Value b_109065 = ({ Value t259702 = get(H7_109058, NM(292), SITE(168398)); element(t259702, i_109064); });
if (equal(b_109065, self)) {
continue;
}
double ds_109066 = ({ Value t259703 = get(b_109065, NM(103), SITE(168399)); (num(t259703) - num(get(self, NM(103), SITE(168400)))); });
if (((ds_109066 <= 0.0) || (ds_109066 > 260.0))) {
continue;
}
double gap3_109067 = (ds_109066 - (num(({ Value t259704 = get(b_109065, NM(85), SITE(168401)); add(t259704, get(self, NM(85), SITE(168402))); })) / 2.0)); Value h4_109068 = (truthy(({ const Value t259710 = ({ const bool t259709 = less(v_109059, Value(8.0), 0); !t259709 ? Value(t259709) : get(b_109065, NM(3936), SITE(168405)); }); !truthy(t259710) ? t259710 : Value((gap3_109067 < 12.0)); })) ? add(({ Value t259707 = ({ const Value t259705[] = {b_109065}; call(G.halfWide_5220, undefined, t259705, uint32_t(1)); }); add(t259707, ({ const Value t259706[] = {self}; call(G.halfWide_5220, undefined, t259706, uint32_t(1)); })); }), Value(0.1)) : Value(((num(({ Value t259708 = get(b_109065, NM(4), SITE(168403)); add(t259708, get(self, NM(4), SITE(168404))); })) / 2.0) + 0.12))); double d_109069 = std::fabs(({ Value t259711 = get(b_109065, NM(8), SITE(168406)); (num(t259711) - num(get(self, NM(8), SITE(168407)))); })); Value by3_109070 = (truthy(get(b_109065, NM(3936), SITE(168411))) ? ({ Value t259713 = get(b_109065, NM(8), SITE(168408)); add(t259713, ({ const Value t259712[] = {get(b_109065, NM(866), SITE(168409)), Value((-3.0)), Value(3.0)}; call(G.clamp4_264, undefined, t259712, uint32_t(3)); })); }) : get(b_109065, NM(8), SITE(168410)));
if (((gap3_109067 < 60.0) && (d_109069 < 1.6))) {
{
double share9_109077 = ({ double t259718 = ({ Value t259716 = ({ const Value t259714[] = {Value((1.6 - d_109069))}; call(G.clamp4_264, undefined, t259714, uint32_t(1)); }); (num(t259716) * Jmin(1.0, (({ Value t259715 = get(b_109065, NM(4), SITE(168412)); (num(t259715) * num(get(b_109065, NM(85), SITE(168413)))); }) / 7.5))); }); (t259718 * num(({ const Value t259717[] = {Value((num(get(b_109065, NM(296), SITE(168414))) / 30.0))}; call(G.clamp4_264, undefined, t259717, uint32_t(1)); }))); });
(void)(tow_109061 = ({ double t259719 = tow_109061; Jmax(t259719, (((less(get(b_109065, NM(2011), SITE(168415)), Value(6000.0), 1) ? 0.42 : 0.3) * share9_109077) * (1.0 - (gap3_109067 / 62.0)))); }));
}
}
bool now5_109071 = less(Value(d_109069), h4_109068, 0);
bool then_109072 = less(Value(std::fabs((num(by3_109070) - num(get(self, NM(809), SITE(168416)))))), h4_109068, 0);
if (((!now5_109071 && !then_109072) && !equal(b_109065, get(self, NM(3945), SITE(168417))))) {
continue;
}
Value bv_109073 = (truthy(get(b_109065, NM(3936), SITE(168420))) ? ({ const Value t259720 = self; ({ const Value t259721[] = {H7_109058, b_109065, Value(gap3_109067)}; invoke(t259720, NM(1322), SITE(168418), t259721, uint32_t(3)); }); }) : get(b_109065, NM(296), SITE(168419))); double u_109074 = (num(v_109059) - num(bv_109073));
if (((((u_109074 > 0.0) && now5_109071) && !then_109072) && !equal(b_109065, get(self, NM(3945), SITE(168421))))) {
{
double ay2_109078 = Jmin(4.0, (0.7 * num(get(self, NM(661), SITE(168422))))); double n3_109079 = (num(h4_109068) - d_109069); double w_109080 = std::fabs(num(get(self, NM(866), SITE(168423)))); double t_109081 = Jmax(((std::sqrt(((w_109080 * w_109080) + ((2.0 * ay2_109078) * n3_109079))) - w_109080) / ay2_109078), (n3_109079 / Jmax(0.4, Jmin((0.3 * num(v_109059)), 4.6))));
if (((gap3_109067 - (u_109074 * t_109081)) > (truthy(get(b_109065, NM(3936), SITE(168424))) ? (1.0 + (0.25 * u_109074)) : 0.6))) {
continue;
}
}
}
if (((!now5_109071 && then_109072) && (gap3_109067 < 0.0))) {
continue;
}
if ((equal(b_109065, get(self, NM(3945), SITE(168425))) && !then_109072)) {
{
double n3_109082 = (num(add(({ Value t259725 = ({ Value t259723 = ({ const Value t259722[] = {b_109065}; call(G.halfWide_5220, undefined, t259722, uint32_t(1)); }); add(t259723, Value((num(get(self, NM(4), SITE(168426))) / 2.0))); }); add(t259725, Value((2.2 * std::sin(num(({ const Value t259724[] = {Value(std::fabs(num(get(self, NM(857), SITE(168427))))), Value(0.12), Value(0.5)}; call(G.clamp4_264, undefined, t259724, uint32_t(3)); })))))); }), Value(0.12))) - d_109069); double room9_109083 = (gap3_109067 - 0.4);
if ((n3_109082 <= 0.0)) {
continue;
}
(void)(now5_109071 = true);
double w_109084 = std::fabs(num(get(self, NM(866), SITE(168428)))); double t_109085 = Jmax(((std::sqrt(((w_109084 * w_109084) + (6.0 * n3_109082))) - w_109084) / 3.0), (n3_109082 / (1.2 + (0.12 * Jmax(0.0, room9_109083)))));
if ((room9_109083 > ({ double t259728 = ({ double t259727 = (n3_109082 / G.TURN2_5316); (t259727 * num(({ const Value t259726[] = {Value((u_109074 / Jmax(1.0, num(v_109059)))), Value(0.2), Value((less(bv_109073, Value((-0.3)), 0) ? 2.0 : 1.0))}; call(G.clamp4_264, undefined, t259726, uint32_t(3)); }))); }); (t259728 + (truthy(get(self, NM(158), SITE(168429))) ? 0.5 : 0.0)); }))) {
{
(void)(want_109060 = ({ double t259729 = want_109060; Jmin(t259729, num(add(bv_109073, Value(Jmax(1.2, (room9_109083 / t_109085)))))); }));
continue;
}
}
if ((less(bv_109073, Value(1.0), 0) && (room9_109083 < 6.0))) {
{
(void)(want_109060 = 0.0);
(void)({ const bool t259730 = true; set(self, NM(2059), Value(t259730), SITE(168430)); t259730; });
(void)({ const double t259731 = Jmin(4.0, (1.6 - (Jmin(0.0, num(bv_109073)) * 1.5))); set(self, NM(3062), Value(t259731), SITE(168431)); t259731; });
continue;
}
}
}
}
Value g0_109075 = (truthy(get(b_109065, NM(3936), SITE(168436))) ? Value(({ double t259733 = (num(get(S44_109062, NM(1064), SITE(168432))) * 0.55); (t259733 + ((truthy(({ const Value t259732 = get(b_109065, NM(1077), SITE(168433)); truthy(t259732) ? t259732 : get(b_109065, NM(1614), SITE(168434)); })) ? 0.05 : 0.03) * num(v_109059))); })) : ({ Value t259734 = get(S44_109062, NM(1064), SITE(168435)); add(t259734, Value((0.03 * num(v_109059)))); })); double r4_109076 = (gap3_109067 - num((truthy(({ const Value t259735[] = {b_109065}; call(G.lame_5313, undefined, t259735, uint32_t(1)); })) ? Value(Jmax(num(g0_109075), 5.8)) : g0_109075)));
if (truthy(({ const Value t259738 = ({ const Value t259737 = ({ const Value t259736[] = {b_109065}; call(G.lame_5313, undefined, t259736, uint32_t(1)); }); !truthy(t259737) ? t259737 : Value(less(bv_109073, Value(0.5), 0)); }); !truthy(t259738) ? t259738 : Value((r4_109076 < 0.3)); }))) {
{
(void)(want_109060 = 0.0);
if ((less(bv_109073, Value((-0.3)), 0) && (gap3_109067 < 4.0))) {
{
(void)({ const bool t259739 = true; set(self, NM(2059), Value(t259739), SITE(168437)); t259739; });
(void)({ const double t259740 = Jmin(4.0, (1.2 - num(bv_109073))); set(self, NM(3062), Value(t259740), SITE(168438)); t259740; });
}
}
continue;
}
}
(void)(want_109060 = ({ double t259741 = want_109060; Jmin(t259741, num(((r4_109076 > 0.0) ? add(bv_109073, Value(std::sqrt(((2.0 * B14_109063) * r4_109076)))) : Value(Jmax(0.0, num(add(bv_109073, Value((r4_109076 * 0.8))))))))); }));
if (truthy(({ const Value t259742 = get(b_109065, NM(3936), SITE(168439)); !truthy(t259742) ? t259742 : Value(!truthy(get(b_109065, NM(143), SITE(168440)))); }))) {
{
bool lit8_109086 = less(get(b_109065, NM(1163), SITE(168441)), Value(1.5), 1); bool near14_109087 = ({ Value t259749 = ({ const Value t259743 = get(self, NM(1565), SITE(168442)); ({ const Value t259744[] = {get(b_109065, NM(142), SITE(168443)), Value(({ double t259748 = ({ double t259746 = ({ Value t259745 = get(b_109065, NM(103), SITE(168444)); (num(t259745) - num(get(get(self, NM(1565), SITE(168445)), NM(461), SITE(168446)))); }); (t259746 + (num(get(b_109065, NM(296), SITE(168447))) * 1.5)); }); (t259748 + (({ Value t259747 = get(b_109065, NM(296), SITE(168448)); (num(t259747) * num(get(b_109065, NM(296), SITE(168449)))); }) * 0.045)); }))}; invoke(t259743, NM(267), SITE(168450), t259744, uint32_t(2)); }); }); less(t259749, get(b_109065, NM(296), SITE(168451)), 0); });
if ((lit8_109086 || near14_109087)) {
(void)(want_109060 = ({ double t259752 = want_109060; Jmin(t259752, std::sqrt(Jmax(0.0, ({ double t259751 = ((2.0 * B14_109063) * Jmax(0.0, ((gap3_109067 - 1.2) - ((lit8_109086 ? 0.1 : 0.03) * num(v_109059))))); (t259751 + ({ double t259750 = ((num(bv_109073) * num(bv_109073)) * B14_109063); (t259750 / Jmax(B14_109063, num(get(b_109065, NM(1163), SITE(168452))))); })); })))); }));
}
}
}
}
} }
(void)({ const Value t259753 = self; const Value t259755 = get(t259753, NM(2270), SITE(168453)); const Value t259756 = add(t259755, Value((({ double t259757 = tow_109061; (t259757 - num(get(self, NM(2270), SITE(168454)))); }) * 0.08))); set(t259753, NM(2270), t259756, SITE(168455)); t259756; });
return Value(want_109060);
}
// week 160211
Value w18676(const Call& c) { (void)c;     Value e_109815 = c[0]; 
return Value(((less(get(e_109815, NM(2136), SITE(171121)), Value(0.0), 1) && less(get(e_109815, NM(2136), SITE(171122)), Value(6.0), 0)) ? 1.0 : 0.0));
}
// function 160375
Value w18827(const Call& c) { Globals& G = *now_; (void)c;     Value e_109968 = c[0]; 
return Value((({ double t263456 = ({ Value t263454 = ({ const Value t263452[] = {e_109968, TX(572), TX(11736), TX(486), TX(513), TX(600), TX(2077), TX(2106), TX(14489), TX(14479), TX(14478)}; call(G.at16_5367, undefined, t263452, uint32_t(11)); }); (num(t263454) * num(({ const Value t263453[] = {e_109968, Value(14.5), Value(20.5)}; call(G.hours_5368, undefined, t263453, uint32_t(3)); }))); }); (t263456 * num(({ const Value t263455[] = {e_109968}; call(G.mild_5371, undefined, t263455, uint32_t(1)); }))); }) * 0.22));
}
// function 160552
Value w18943(const Call& c) { (void)c;     Value e_110092 = c[0]; 
return Value((({ double t264099 = ({ Value t264096 = ({ const Value t264092 = e_110092; ({ const Value t264093[] = {TX(1969)}; invoke(t264092, NM(81), SITE(171984), t264093, uint32_t(1)); }); }); (num(t264096) * num(({ const Value t264094 = e_110092; ({ const Value t264095[] = {Value((-2.0)), Value(4.0)}; invoke(t264094, NM(624), SITE(171985), t264095, uint32_t(2)); }); }))); }); (t264099 * num(add(Value(0.35), ({ const Value t264097 = e_110092; ({ const Value t264098[] = {Value(60.0), Value(215.0)}; invoke(t264097, NM(652), SITE(171986), t264098, uint32_t(2)); }); })))); }) * 1.7));
}
// function 160602
Value w18989(const Call& c) { (void)c;     Value e_110138 = c[0]; 
return Value((({ Value t264377 = ({ const Value t264374 = e_110138; ({ const Value t264375[] = {TX(486), TX(600)}; invoke(t264374, NM(81), SITE(172147), t264375, uint32_t(2)); }); }); (num(t264377) * num(({ Value t264376 = get(e_110138, NM(502), SITE(172148)); add(t264376, get(e_110138, NM(426), SITE(172149))); }))); }) * 0.4));
}
// old3 160948
Value w19084(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_110315 = c.fn->held_()[0];  Value k2_110331 = c[0]; 
return Value((num(t_110315) - num(({ const Value t265423 = ({ const Value t265421 = get(self, NM(3184), SITE(172965)); ({ const Value t265422[] = {k2_110331}; invoke(t265421, NM(75), SITE(172966), t265422, uint32_t(1)); }); }); !t265423.none() ? t265423 : Value((-1000000000.0)); }))));
}
// function 161048
Value w19100(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_110398 = c[0]; 
return ({ const Value t265593 = ({ Value t265590 = G.CHURCH2_5396; element(t265590, get(i_110398, NM(603), SITE(173106))); }); !truthy(t265593) ? t265593 : Value((({ double t265592 = ({ Value t265591 = get(i_110398, NM(103), SITE(173107)); (num(t265591) - num(get(self, NM(1912), SITE(173108)))); }); Jhypot(t265592, num(get(i_110398, NM(522), SITE(173109)))); }) < 2400.0)); });
}
// function 162100
Value w19211(const Call& c) { (void)c;   const Value s2_110807 = c.fn->held_()[0]; const Value f3_110808 = c.fn->held_()[1]; const Value g_110809 = c.fn->held_()[2]; Box* extra2_110812 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
for (Walk t267246(({ Arr* t267247 = array(4); t267247->push(s2_110807); t267247->push(f3_110808); t267247->push(g_110809); spread(t267247, extra2_110812->v); Value{t267247}; })); t267246.next();) { Value q2_110823 = t267246.now();
{ try {
(void)({ Value t267250; t267250 = ({ const Value t267251 = q2_110823; if (t267251.none()) goto L267249; invoke(t267251, NM(3908), SITE(174758), nullptr, uint32_t(0)); }); L267249: t267250; });
}
 catch (Thrown& t267248) { (void)t267248; 
} }
}
return undefined;
}
// function 162272
Value w19223(const Call& c) { (void)c;   const Value t_110904 = c.fn->held_()[0];  Value s2_110905 = c[0]; 
return ({ const Value t267483 = s2_110905; ({ const Value t267484[] = {t_110904}; invoke(t267483, NM(1159), SITE(174955), t267484, uint32_t(1)); }); });
}
// function 163023
Value w19365(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_111347 = c[0]; 
return ({ const Value t268783 = self; ({ const Value t268784[] = {k_111347}; invoke(t268783, NM(84), SITE(176025), t268784, uint32_t(1)); }); });
}
// out 168075
Value w19807(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t275396 = ({ Value t275394; t275394 = ({ const Value t275395 = get(self, NM(1093), SITE(182189)); if (t275395.none()) goto L275393; get(t275395, NM(1892), SITE(182190)); }); L275393: t275394; }); truthy(t275396) ? t275396 : null; });
}
// function 169145
Value w19912(const Call& c) { (void)c;   const Value lay5_113898 = c.fn->held_()[0]; const double y_113888 = num(c.fn->held_()[1]); const Value l1_113940 = c.fn->held_()[2];  Value L5_114145 = c[0]; Value k_114146 = c[1]; 
return ({ const Value t277395[] = {Value((y_113888 + (num(k_114146) * 18.0))), f19909(L5_114145), l1_113940}; call(lay5_113898, undefined, t277395, uint32_t(3)); });
}
// constructor 171075
Value w20086(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value track3_114894 = c[0]; Value level2_114895 = c[1]; Value seed2_114896 = c[2]; Value o_114897 = c[3]; 
(void)({ const Value t279576[] = {track3_114894, level2_114895, seed2_114896, o_114897}; superCall(self, c.fn, t279576, uint32_t(4), fresh); });
(void)({ const bool t279577 = false; set(self, NM(4016), Value(t279577), SITE(186614)); t279577; });
(void)({ const Value t279578 = construct(global(NM(653), SITE(186615)), nullptr, uint32_t(0)); set(self, NM(1633), t279578, SITE(186616)); t279578; });
(void)({ const double t279579 = 0.0; set(self, NM(507), Value(t279579), SITE(186617)); t279579; });
return self;
}
// then 172371
Value w20195(const Call& c) { (void)c;     Value x_115160 = c[0]; Value k_115161 = c[1]; 
return (equal(k_115161, TX(537)) ? listed({listed({TX(248), TX(4256)}), listed({TX(248), TX(273)}), listed({TX(2), TX(15122)}), listed({TX(3493), TX(15123), TX(15124)}), listed({TX(2), TX(15125)}), listed({TX(3493), TX(15126), TX(6779)})}) : listed({listed({TX(248), TX(15127)}), listed({TX(3493), TX(15128), TX(6779)}), listed({TX(2), TX(15129)}), listed({TX(3493), TX(15130), TX(6779)})}));
}
// lines 172385
Value w20201(const Call& c) { (void)c;     Value x_115167 = c[0]; 
return listed({listed({TX(2), TX(15135)}), listed({TX(15136), (({ Value t280348 = get(get(get(x_115167, NM(103), SITE(187593)), NM(2104), SITE(187594)), NM(1177), SITE(187595)); less(t280348, get(get(get(x_115167, NM(103), SITE(187596)), NM(2104), SITE(187597)), NM(2235), SITE(187598)), 1); }) ? TX(15137) : TX(15138)), TX(15139)}), listed({TX(15140), TX(15141), TX(5064)}), listed({TX(15136), TX(15142), TX(15139)}), listed({TX(248), TX(1075)}), listed({TX(2), TX(15143)}), listed({TX(15140), TX(15144), TX(15145)}), listed({TX(248), TX(15146)}), listed({TX(2), TX(15147)}), listed({TX(15136), TX(15148), TX(15149)})});
}
// ask 172902
Value w20348(const Call& c) { (void)c;     Value x_115307 = c[0]; 
return (truthy(get(get(x_115307, NM(116), SITE(187772)), NM(1899), SITE(187773))) ? listed({TX(15747), listed({listed({TX(15748), TX(15749), TX(15750)}), listed({TX(3143), TX(15751), TX(15188)})})}) : null);
}
// out7 173089
Value w20409(const Call& c) { (void)c;     Value x_115365 = c[0]; Value id_115366 = c[1]; 
return Value(({ Value t280498 = ({ const Value t280497 = ({ Value t280495; t280495 = ({ const Value t280496 = element(get(get(x_115365, NM(103), SITE(187904)), NM(2181), SITE(187905)), id_115366); if (t280496.none()) goto L280494; get(t280496, NM(143), SITE(187906)); }); L280494: t280495; }); truthy(t280497) ? t280497 : Value(0.0); }); less(t280498, get(x_115365, NM(1463), SITE(187907)), 1); }));
}
// by2 173703
Value w20466(const Call& c) { Globals& G = *now_; (void)c;     Value i_115458 = c[0]; Value bike3_115459 = c[1]; Value other2_115460 = c[2]; 
return (truthy(({ const Value t280600[] = {i_115458}; call(G.bikey_5781, undefined, t280600, uint32_t(1)); })) ? bike3_115459 : other2_115460);
}
// function 173986
Value w20537(const Call& c) { Globals& G = *now_; (void)c;     Value k_115599 = c[0]; 
return glue({({ const Value t280849 = get(element(G.GEAR_5872, k_115599), NM(91), SITE(188149)); invoke(t280849, NM(2208), SITE(188150), nullptr, uint32_t(0)); }), TX(67), ({ const Value t280850[] = {get(element(G.GEAR_5872, k_115599), NM(718), SITE(188151))}; call(G.money_5756, undefined, t280850, uint32_t(1)); })});
}
// fuelBill 174140
Value w20577(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115666 = c[0]; Value car3_115667 = c[1]; Value km_115668 = c[2]; Value land3_115669 = c[3]; 
return Value(Jround(({ double t281010 = ((num(km_115668) * num(({ const Value t281008[] = {get(car3_115667, NM(532), SITE(188242))}; call(G.thirst2_5905, undefined, t281008, uint32_t(1)); }))) / 100.0); (t281010 * num(({ const Value t281009[] = {s2_115666, land3_115669}; call(G.fuelPrice_5904, undefined, t281009, uint32_t(2)); }))); })));
}
// function 174349
Value w20586(const Call& c) { (void)c;     Value q2_115679 = c[0]; 
return Value(equal(get(q2_115679, NM(152), SITE(188262)), TX(776)));
}
// ok 174522
Value w20624(const Call& c) { (void)c;      
return Value(true);
}
// title 174523
Value w20628(const Call& c) { (void)c;      
return TX(15981);
}
// function 174532
Value w20649(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115749 = c.fn->held_()[0];  Value c2_115750 = c[0]; 
return ({ const Value t281141 = ({ const Value t281140 = ({ const Value t281139 = ({ const Value t281137[] = {s2_115749, c2_115750}; call(G.fit2_5935, undefined, t281137, uint32_t(2)); }); !truthy(t281139) ? t281139 : Value(!equal(get(({ Value t281138 = G.CARS6_5767; element(t281138, get(c2_115750, NM(532), SITE(188361))); }), NM(83), SITE(188362)), TX(1617))); }); !truthy(t281140) ? t281140 : Value(less(get(get(c2_115750, NM(1845), SITE(188363)), NM(12), SITE(188364)), Value(35.0), 1)); }); !truthy(t281141) ? t281141 : Value(less(get(c2_115750, NM(2152), SITE(188365)), Value(30.0), 1)); });
}
// gear 174959
Value w20746(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115924 = c[0]; Value k_115925 = c[1]; Value id_115926 = c[2]; 
(void)({ const Value t281729[] = {s2_115924}; call(G.free2_5944, undefined, t281729, uint32_t(1)); });
Value g_115927 = element(G.GEAR_5872, k_115925);
(void)({ const Value t281730[] = {s2_115924, get(g_115927, NM(718), SITE(188808))}; call(G.cash_5946, undefined, t281730, uint32_t(2)); });
if (equal(get(g_115927, NM(425), SITE(188809)), TX(3155))) {
{
(void)({ const Value t281731[] = {Value(!truthy(element(get(s2_115924, NM(38), SITE(188810)), k_115925))), TX(16100)}; call(G.need2_5943, undefined, t281731, uint32_t(2)); });
if (truthy(get(g_115927, NM(2188), SITE(188811)))) {
(void)({ const Value t281732[] = {s2_115924, get(g_115927, NM(2188), SITE(188812))}; call(G.evening_5945, undefined, t281732, uint32_t(2)); });
}
(void)({ const bool t281733 = true; put(get(s2_115924, NM(38), SITE(188813)), k_115925, Value(t281733)); t281733; });
}
} else {
{
Value c2_115928 = ({ const Value t281734[] = {s2_115924, id_115926}; call(G.own8_5871, undefined, t281734, uint32_t(2)); });
(void)({ const Value t281735[] = {({ const Value t281736 = c2_115928; !truthy(t281736) ? t281736 : Value(!truthy(element(get(c2_115928, NM(2074), SITE(188814)), k_115925))); }), TX(16101)}; call(G.need2_5943, undefined, t281735, uint32_t(2)); });
(void)({ const double t281737 = 1.0; put(get(c2_115928, NM(2074), SITE(188815)), k_115925, Value(t281737)); t281737; });
}
}
(void)f5774(s2_115924, Value((-num(get(g_115927, NM(718), SITE(188816))))), TX(16102));
if (equal(k_115925, TX(3360))) {
(void)({ const Value t281738[] = {s2_115924, TX(16103), TX(3062)}; call(G.note_5833, undefined, t281738, uint32_t(3)); });
}
return undefined;
}
// gapText 176144
Value w20845(const Call& c) { Globals& G = *now_; (void)c;     Value m3_116163 = c[0]; Value t_116164 = c[1]; Value e_116165 = c[2]; 
double v_116166 = (truthy(get(t_116164, NM(2023), SITE(189468))) ? (num(get(t_116164, NM(2023), SITE(189464))) / 3.6) : (truthy(get(t_116164, NM(2105), SITE(189467))) ? ({ double t282568 = (1.45 * num(({ Value t282567 = G.DISTM_5987; element(t282567, get(e_116165, NM(1458), SITE(189465))); }))); (t282568 / num(get(t_116164, NM(2105), SITE(189466)))); }) : 40.0)); double cm_116167 = Jround(((num(m3_116163) * v_116166) * 100.0));
return ((cm_116167 < 6.0) ? TX(16261) : ((cm_116167 < 100.0) ? glue({Value(cm_116167), TX(16262)}) : ({ const Value t282569[] = {get(e_116165, NM(532), SITE(189469)), TX(16263), TX(16264)}; call(G.by2_5784, undefined, t282569, uint32_t(3)); })));
}
// function 176764
Value w20975(const Call& c) { (void)c;   const Value c2_116380 = c.fn->held_()[0];  Value x_116428 = c[0]; 
return Value(!truthy(element(get(c2_116380, NM(2074), SITE(190707)), x_116428)));
}
// function 176804
Value w21001(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116467 = c.fn->held_()[0];  Value h4_116478 = c[0]; Value k2_116479 = c[1]; 
return listed({({ const Value t283956[] = {({ const Value t283957[] = {get(h4_116478, NM(532), SITE(190908))}; call(G.carName_5773, undefined, t283957, uint32_t(1)); }), listed({TX(3615), k2_116479, Value(0.0)}), made(SHAPE(855), {get(h4_116478, NM(502), SITE(190909)), glue({TX(3953), ({ const Value t283958[] = {Value((num(element(get(({ Value t283959 = G.T5_5772; element(t283959, get(h4_116478, NM(532), SITE(190910))); }), NM(2022), SITE(190911)), 2.0)) * 1.012))}; call(G.sec5_5758, undefined, t283958, uint32_t(1)); }), TX(16674), ({ const Value t283960[] = {get(h4_116478, NM(2286), SITE(190912))}; call(G.money_5756, undefined, t283960, uint32_t(1)); }), TX(2884), (less(get(({ Value t283961 = G.CARS6_5767; element(t283961, get(h4_116478, NM(532), SITE(190913))); }), NM(2261), SITE(190914)), Value(60000.0), 1) ? TX(16675) : TX(2))}), ((({ Value t283965 = get(get(s2_116467, NM(2158), SITE(190919)), NM(4365), SITE(190920)); less(t283965, ({ const Value t283964[] = {s2_116467}; call(G.stamp2_5870, undefined, t283964, uint32_t(1)); }), 1); }) && less(get(({ Value t283966 = G.CARS6_5767; element(t283966, get(h4_116478, NM(532), SITE(190921))); }), NM(2261), SITE(190922)), Value(20000.0), 3)) ? TX(16197) : ((less(get(({ Value t283962 = G.CARS6_5767; element(t283962, get(h4_116478, NM(532), SITE(190915))); }), NM(2261), SITE(190916)), Value(60000.0), 1) && ({ Value t283963 = get(s2_116467, NM(2121), SITE(190917)); less(t283963, add(get(h4_116478, NM(502), SITE(190918)), Value(2500.0)), 0); })) ? TX(16676) : TX(2)))})}; call(G.ch_6013, undefined, t283956, uint32_t(3)); }), ({ const Value t283967[] = {glue({({ const Value t283968[] = {get(h4_116478, NM(532), SITE(190923))}; call(G.carName_5773, undefined, t283968, uint32_t(1)); }), TX(16677)}), listed({TX(3615), k2_116479, Value(1.0)}), made(SHAPE(855), {({ Value t283970 = get(h4_116478, NM(502), SITE(190924)); add(t283970, ({ const Value t283969[] = {Value((num(get(h4_116478, NM(502), SITE(190925))) * 0.45))}; call(G.round52_5757, undefined, t283969, uint32_t(1)); })); }), glue({TX(16678), ({ const Value t283971[] = {({ const Value t283972[] = {Value((num(get(h4_116478, NM(2286), SITE(190926))) * 0.3))}; call(G.round52_5757, undefined, t283972, uint32_t(1)); })}; call(G.money_5756, undefined, t283971, uint32_t(1)); }), TX(2884)}), ((({ Value t283976 = get(get(s2_116467, NM(2158), SITE(190931)), NM(4365), SITE(190932)); less(t283976, ({ const Value t283975[] = {s2_116467}; call(G.stamp2_5870, undefined, t283975, uint32_t(1)); }), 1); }) && less(get(({ Value t283977 = G.CARS6_5767; element(t283977, get(h4_116478, NM(532), SITE(190933))); }), NM(2261), SITE(190934)), Value(20000.0), 3)) ? TX(16197) : ((less(get(({ Value t283973 = G.CARS6_5767; element(t283973, get(h4_116478, NM(532), SITE(190927))); }), NM(2261), SITE(190928)), Value(60000.0), 1) && ({ Value t283974 = get(s2_116467, NM(2121), SITE(190929)); less(t283974, Value(((num(get(h4_116478, NM(502), SITE(190930))) * 1.45) + 2500.0)), 0); })) ? TX(16676) : TX(2)))})}; call(G.ch_6013, undefined, t283967, uint32_t(3)); })});
}
// function 176945
Value w21060(const Call& c) { (void)c;   const Value h4_116581 = c.fn->held_()[0];  Value p_116587 = c[0]; Value k_116588 = c[1]; 
return listed({({ Value t284224; t284224 = ({ const Value t284225 = element(get(h4_116581, NM(2181), SITE(191227)), k_116588); if (t284225.none()) goto L284223; get(t284225, NM(91), SITE(191228)); }); L284223: t284224; }), ({ const Value t284226 = get(p_116587, NM(80), SITE(191229)); truthy(t284226) ? t284226 : TX(2); })});
}
// function 177878
Value w21152(const Call& c) { (void)c;     Value c2_116803 = c[0]; 
return ({ const Value t284892 = c2_116803; ({ const Value t284893[] = {TX(4090), Value(function(w21153, "", 1, {c2_116803}, 2))}; invoke(t284892, NM(2445), SITE(192060), t284893, uint32_t(2)); }); });
}
// function 177879
Value w21155(const Call& c) { (void)c;     Value c2_116806 = c[0]; 
(void)({ const Value t284899 = c2_116806; ({ const Value t284900[] = {TX(4107), Value(function(w21156, "", 1, {c2_116806}, 2))}; invoke(t284899, NM(2445), SITE(192068), t284900, uint32_t(2)); }); });
return undefined;
}
// star 178531
Value w21270(const Call& c) { Globals& G = *now_; (void)c;      
return G.star2_6127;
}
// S24 178542
Value w21277(const Call& c) { Globals& G = *now_; (void)c;     Value t_117066 = c[0]; Value a2_117067 = c[1]; Value b_117068 = c[2]; 
return ({ const Value t285545[] = {Value(({ double t285546 = (num(t_117066) - num(a2_117067)); (t285546 / (num(b_117068) - num(a2_117067))); }))}; call(G.ease19_6088, undefined, t285545, uint32_t(1)); });
}
// reach7 178545
Value w21279(const Call& c) { Globals& G = *now_; (void)c;     Value m3_117072 = c[0]; Value X_117073 = c[1]; Value Y_117074 = c[2]; Value both2_117075 = c[3]; 
Value d_117076 = ({ const Value t285547 = get(m3_117072, NM(370), SITE(192720)); truthy(t285547) ? t285547 : Value(1.0); }); Value q2_117077 = listed({Value((num(Y_117074) - G.LIE_6091)), ({ const Value t285548[] = {Value(((num(d_117076) * (num(get(m3_117072, NM(7), SITE(192721))) - num(X_117073))) - 0.52)), Value((-0.42)), Value(0.42)}; call(G.clamp48_6087, undefined, t285548, uint32_t(3)); })});
double n3_117078 = num(({ const Value t285549 = global(NM(14), SITE(192722)); ({ Arr* t285550 = array(1); spread(t285550, q2_117077); const Value t285550r = invoke(t285549, NM(1882), SITE(192723), t285550->a, uint32_t(t285550->n)); keep(t285550); t285550r; }); })); double f3_117079 = ((n3_117078 > 0.53) ? (0.53 / n3_117078) : 1.0);
(void)({ const Value t285552 = ({ Obj* t285551 = object(3); copyInto(t285551, get(m3_117072, NM(892), SITE(192724))); t285551->put(NM(329), listed({Value((num(element(q2_117077, 0.0)) * f3_117079)), Value((num(element(q2_117077, 1.0)) * f3_117079))})); copyInto(t285551, (truthy(both2_117075) ? made(SHAPE(1004), {listed({Value((num(element(q2_117077, 0.0)) * f3_117079)), Value(((num(element(q2_117077, 1.0)) * f3_117079) - 0.16))})}) : Value(0.0))); Value{t285551}; }); set(m3_117072, NM(892), t285552, SITE(192725)); t285552; });
return m3_117072;
}
// heightFor 178555
Value w21283(const Call& c) { (void)c;     Value G23_117084 = c[0]; 
return Value((equal(get(G23_117084, NM(83), SITE(192728)), TX(770)) ? 0.0 : 0.36));
}
// function 178871
Value w21311(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117160 = c.fn->held_()[0]; const Value f3_117162 = c.fn->held_()[1]; const Value d_117163 = c.fn->held_()[2]; const Value s2_117161 = c.fn->held_()[3]; const double ear_117165 = num(c.fn->held_()[4]);  Value p2_117169 = c[0]; 
return ({ const Value t285830[] = {p2_117169, t_117160, f3_117162, d_117163, get(s2_117161, NM(145), SITE(192864)), Value(ear_117165)}; call(G.face6_6132, undefined, t285830, uint32_t(6)); });
}
// css10 179209
Value w21332(const Call& c) { (void)c;     Value c2_117239 = c[0]; Value t286013 = c[1]; if (t286013.undef()) t286013 = Value(1.0); Value a2_117240 = t286013; 
return glue({TX(218), element(c2_117239, 0.0), TX(1), element(c2_117239, 1.0), TX(1), element(c2_117239, 2.0), TX(1), a2_117240, TX(22)});
}
// block6 179377
Value w21366(const Call& c) { Globals& G = *now_; (void)c;     Value p_117318 = c[0]; Value c2_117319 = c[1]; Value x_117320 = c[2]; Value hook_117321 = c[3]; Value t286211 = c[4]; if (t286211.undef()) t286211 = Value(0.0); Value a2_117322 = t286211; Value t286212 = c[5]; if (t286212.undef()) t286212 = Value(0.0); Value t_117323 = t286212; Value t286213 = c[6]; if (t286213.undef()) t286213 = Value(0.0); Value pull2_117324 = t286213; Value t286214 = c[7]; if (t286214.undef()) t286214 = Value(1.0); Value side8_117325 = t286214; 
return ({ const Value t286215 = p_117318; ({ const Value t286216[] = {({ const Value t286217 = c2_117319; ({ const Value t286218[] = {x_117320}; invoke(t286217, NM(481), SITE(193161), t286218, uint32_t(1)); }); }), Value(({ Value t286220 = get(get(c2_117319, NM(806), SITE(193162)), NM(8), SITE(193163)); (num(t286220) - ({ double t286219 = G.BEAM2_6113; (t286219 * num(get(get(c2_117319, NM(806), SITE(193164)), NM(152), SITE(193165)))); })); })), Value(function(w21367, "", 1, {hook_117321, a2_117322, t_117323, pull2_117324, side8_117325}, 2))}; invoke(t286215, NM(81), SITE(193166), t286216, uint32_t(3)); }); });
}
// lidAt 179392
Value w21370(const Call& c) { (void)c;     Value shop2_117340 = c[0]; Value x_117341 = c[1]; 
Value L5_117342 = get(get(get(shop2_117340, NM(1146), SITE(193175)), NM(1254), SITE(193176)), NM(1082), SITE(193177)); Value q2_117343 = ({ const Value t286247 = L5_117342; !truthy(t286247) ? t286247 : (truthy(get(get(shop2_117340, NM(678), SITE(193180)), NM(148), SITE(193181))) ? get(L5_117342, NM(408), SITE(193178)) : get(L5_117342, NM(164), SITE(193179))); });
Value y_117344 = Value(0.0); double r4_117345 = 0.0;
if (truthy(q2_117343)) {
{ double n3_117346 = 1.0;
for (; ({ double t286249 = n3_117346; less(Value(t286249), lengthOf(q2_117343, SITE(193182)), 0); }); (n3_117346 = (n3_117346 + 1.0))) {
{
const Value t286250 = listOf(element(q2_117343, (n3_117346 - 1.0))); Value a2_117347 = element(t286250, 0.0); Value b_117348 = element(t286250, 1.0); const Value t286251 = listOf(element(q2_117343, n3_117346)); Value c2_117349 = element(t286251, 0.0); Value d_117350 = element(t286251, 1.0);
if ((((std::fabs((num(c2_117349) - num(a2_117347))) > 0.01) && less(x_117341, Value(Jmin(num(a2_117347), num(c2_117349))), 3)) && less(x_117341, Value(Jmax(num(a2_117347), num(c2_117349))), 2))) {
{
Value v_117351 = add(b_117348, Value(({ double t286253 = ({ double t286252 = (num(d_117350) - num(b_117348)); (t286252 * (num(x_117341) - num(a2_117347))); }); (t286253 / (num(c2_117349) - num(a2_117347))); })));
if (less(v_117351, y_117344, 1)) {
{
(void)(y_117344 = v_117351);
(void)(r4_117345 = std::atan(({ double t286254 = (num(d_117350) - num(b_117348)); (t286254 / (num(c2_117349) - num(a2_117347))); })));
}
}
}
}
}
} }
}
return (less(y_117344, Value(0.3), 1) ? listed({y_117344, Value(r4_117345)}) : null);
}
// function 179622
Value w21407(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117443 = c[0]; 
const Value t286472 = c2_117443; needObject(t286472); Value P15_117444 = get(t286472, NM(892), SITE(193350)); double x_117445 = (num(get(get(get(P15_117444, NM(81), SITE(193351)), NM(4409), SITE(193352)), NM(7), SITE(193353))) - 0.16); Value w_117446 = ({ const Value t286473[] = {TX(3160), get(P15_117444, NM(690), SITE(193354)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t286473, uint32_t(3)); });
(void)({ const Value t286476 = ({ const Value t286474 = w_117446; ({ const Value t286475[] = {Value(x_117445), Value(1.0)}; invoke(t286474, NM(1136), SITE(193355), t286475, uint32_t(2)); }); }); ({ const Value t286477[] = {Value(1.0)}; invoke(t286476, NM(169), SITE(193356), t286477, uint32_t(1)); }); });
Value t0_117447 = get(w_117446, NM(174), SITE(193357));
(void)({ const Value t286484 = ({ const Value t286482 = ({ const Value t286480 = ({ const Value t286478 = w_117446; ({ const Value t286479[] = {TX(4392), Value(3.2), made(SHAPE(1041), {made(SHAPE(1720), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.3), Value((-0.36))}), Value(0.4), Value(0.2)})})}; invoke(t286478, NM(1140), SITE(193358), t286479, uint32_t(3)); }); }); ({ const Value t286481[] = {TX(1213), Value(1.6)}; invoke(t286480, NM(1140), SITE(193359), t286481, uint32_t(2)); }); }); ({ const Value t286483[] = {get(P15_117444, NM(690), SITE(193360)), Value(1.0)}; invoke(t286482, NM(1136), SITE(193361), t286483, uint32_t(2)); }); }); invoke(t286484, NM(101), SITE(193362), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117446, NM(174), SITE(193363)), listed({listed({add(t0_117447, Value(2.4)), TX(3160), TX(16954)})}), Value(array()), Value(function(w21408, "at", 1, {t0_117447, w_117446, P15_117444}, 2))});
}
// at 179627
Value w21408(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_117447 = c.fn->held_()[0]; const Value w_117446 = c.fn->held_()[1]; const Value P15_117444 = c.fn->held_()[2];  Value t_117448 = c[0]; 
double u_117449 = ({ Value t286487 = ({ const Value t286485[] = {t_117448, add(t0_117447, Value(0.2)), add(t0_117447, Value(0.9))}; call(G.S35_6105, undefined, t286485, uint32_t(3)); }); (num(t286487) * (1.0 - num(({ const Value t286486[] = {t_117448, add(t0_117447, Value(2.4)), add(t0_117447, Value(3.0))}; call(G.S35_6105, undefined, t286486, uint32_t(3)); })))); });
return made(SHAPE(2946), {({ const Value t286488 = w_117446; ({ const Value t286489[] = {t_117448}; invoke(t286488, NM(81), SITE(193364), t286489, uint32_t(1)); }); }), ((u_117449 > 0.02) ? listed({Value(function(w21409, "", 1, {P15_117444, Value(u_117449)}, 2))}) : Value(array()))});
}
// at 179669
Value w21423(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117478 = c.fn->held_()[0]; const Value P15_117477 = c.fn->held_()[1];  Value t_117480 = c[0]; 
return made(SHAPE(2952), {({ const Value t286578[] = {({ const Value t286579 = w_117478; ({ const Value t286580[] = {t_117480}; invoke(t286579, NM(81), SITE(193430), t286580, uint32_t(1)); }); }), t_117480}; call(G.rings2_6162, undefined, t286578, uint32_t(2)); }), (less(t_117480, Value(5.8), 0) ? listed({Value(function(w21424, "", 1, {P15_117477, t_117480}, 2))}) : Value(array()))});
}
// key6 180838
Value w21561(const Call& c) { (void)c;     Value s2_117718 = c[0]; 
return ({ const Value t287331 = listed({get(s2_117718, NM(2412), SITE(193976)), get(s2_117718, NM(2460), SITE(193977)), get(s2_117718, NM(2461), SITE(193978)), get(s2_117718, NM(4411), SITE(193979)), get(s2_117718, NM(4412), SITE(193980)), get(s2_117718, NM(2456), SITE(193981))}); invoke(t287331, NM(17), SITE(193982), nullptr, uint32_t(0)); });
}
// function 181635
Value w21712(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118093 = c[0]; 
return ({ const Value t288444[] = {p2_118093, Value(0.8)}; call(G.shadesOn_6249, undefined, t288444, uint32_t(2)); });
}
// function 183308
Value w21841(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118441 = c.fn->held_()[0]; const bool run9_118444 = truthy(c.fn->held_()[1]);  Value p2_118447 = c[0]; 
(void)({ const Value t289070 = p2_118447; ({ const Value t289071[] = {Value(0.0), Value(0.06), Value(0.4)}; invoke(t289070, NM(239), SITE(195112), t289071, uint32_t(3)); }); });
(void)({ const Value t289072[] = {p2_118447, made(SHAPE(2985), {t_118441, Value(run9_118444), Value(less(t_118441, Value(6.9), 1))})}; call(G.mouse_2481, undefined, t289072, uint32_t(2)); });
return undefined;
}
// function 183570
Value w21920(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118673 = c[0]; 
const Value t289679 = c2_118673; needObject(t289679); Value P15_118674 = get(t289679, NM(892), SITE(195606)); Value G23_118675 = get(t289679, NM(678), SITE(195607)); double a2_118676 = (num(get(G23_118675, NM(394), SITE(195608))) - 0.12); Value b_118677 = add(get(G23_118675, NM(166), SITE(195609)), Value(0.1)); Value k_118678 = ({ const Value t289680[] = {TX(1403), Value((num(get(P15_118674, NM(12), SITE(195610))) - 0.5))}; construct(G.Way2_6083, t289680, uint32_t(2)); });
(void)({ const Value t289685 = ({ const Value t289683 = ({ const Value t289681 = k_118678; ({ const Value t289682[] = {Value(a2_118676), Value(1.4)}; invoke(t289681, NM(1136), SITE(195611), t289682, uint32_t(2)); }); }); ({ const Value t289684[] = {Value(1.0)}; invoke(t289683, NM(169), SITE(195612), t289684, uint32_t(1)); }); }); ({ const Value t289686[] = {TX(1239), Value(1.0)}; invoke(t289685, NM(1140), SITE(195613), t289686, uint32_t(2)); }); });
Value t0_118679 = get(k_118678, NM(174), SITE(195614));
(void)({ const Value t289689 = ({ const Value t289687 = k_118678; ({ const Value t289688[] = {b_118677, Value(0.95)}; invoke(t289687, NM(1136), SITE(195615), t289688, uint32_t(2)); }); }); ({ const Value t289690[] = {Value((-1.0))}; invoke(t289689, NM(169), SITE(195616), t289690, uint32_t(1)); }); });
Value t1_118680 = get(k_118678, NM(174), SITE(195617));
(void)({ const Value t289695 = ({ const Value t289693 = ({ const Value t289691 = k_118678; ({ const Value t289692[] = {TX(1239), Value(2.8)}; invoke(t289691, NM(1140), SITE(195618), t289692, uint32_t(2)); }); }); ({ const Value t289694[] = {Value((num(get(P15_118674, NM(12), SITE(195619))) - 0.5)), Value(1.6)}; invoke(t289693, NM(1136), SITE(195620), t289694, uint32_t(2)); }); }); ({ const Value t289696[] = {Value(1.0)}; invoke(t289695, NM(101), SITE(195621), t289696, uint32_t(1)); }); });
return made(SHAPE(2942), {get(k_118678, NM(174), SITE(195622)), listed({listed({add(t1_118680, Value(0.5)), TX(1403), TX(17288)})}), Value(array()), Value(function(w21921, "at", 1, {k_118678, t0_118679, t1_118680, Value(a2_118676)}, 2))});
}
// quiet3 183983
Value w21990(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t290131[] = {G.soon_6350}; call(global(NM(1335), SITE(196003)), undefined, t290131, uint32_t(1)); });
(void)(G.until_6349 = Value(0.0));
(void)({ const Value t290132 = G.voice2_6348; invoke(t290132, NM(1159), SITE(196004), nullptr, uint32_t(0)); });
return undefined;
}
// function 184485
Value w22048(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t290754 = listOf(c[0]); Value t_119008 = element(t290754, 0.0); Value w_119009 = element(t290754, 1.0); Value when2_119010 = element(t290754, 2.0); 
return listed({t_119008, w_119009, (truthy(element(G.BY_6321, when2_119010)) ? when2_119010 : ({ Value t290757 = ({ const Value t290756 = get(self, NM(2855), SITE(196615)); Value t290755 = get(t290756, NM(2253), SITE(196613)); if (!truthy(t290755)) { t290755 = Value(object()); set(t290756, NM(2253), t290755, SITE(196614)); } t290755; }); f6655(t290757, w_119009, when2_119010, get(get(self, NM(296), SITE(196616)), NM(126), SITE(196617)), undefined); }))});
}
// settle 184615
Value w22069(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value g_119055 = ({ const Value t291003 = get(self, NM(428), SITE(196855)); truthy(t291003) ? t291003 : made(SHAPE(3019), {Value(1.0), Value(({ const double t291001 = (num(get(get(self, NM(1464), SITE(196856)), NM(4), SITE(196857))) / 2.0); truthy(t291001) ? t291001 : 0.0; })), Value(({ const double t291002 = (num(get(get(self, NM(1464), SITE(196858)), NM(140), SITE(196859))) / 2.0); truthy(t291002) ? t291002 : 0.0; }))}); });
if (truthy(get(get(self, NM(1464), SITE(196860)), NM(4), SITE(196861)))) {
(void)({ const Value t291004 = global(NM(50), SITE(196862)); ({ const Value t291005[] = {get(self, NM(1464), SITE(196863)), made(SHAPE(3025), {get(g_119055, NM(522), SITE(196864)), get(g_119055, NM(7), SITE(196865)), get(g_119055, NM(8), SITE(196866)), Value(true)})}; invoke(t291004, NM(55), SITE(196867), t291005, uint32_t(2)); }); });
}
return undefined;
}
// function 184950
Value w22126(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_119255 = c[0]; 
return ({ const Value t291719 = p_119255; ({ const Value t291720[] = {get(get(self, NM(2356), SITE(197583)), NM(2184), SITE(197584)), Value(0.0), Value(0.0), Value(0.085), TX(17331)}; invoke(t291719, NM(174), SITE(197585), t291720, uint32_t(5)); }); });
}
// play 185126
Value w22176(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value next3_119365 = c[0]; Value id_119366 = c[1]; Value room9_119367 = c[2]; Value act5_119368 = c[3]; Value o_119369 = c[4]; 
return ({ const Value t292044 = global(NM(50), SITE(197899)); ({ const Value t292045[] = {Value(function(w22177, "", 0, {room9_119367, next3_119365, id_119366, act5_119368, o_119369, self}, 2)), made(SHAPE(3044), {Value(num(id_119366)), room9_119367, act5_119368, o_119369})}; invoke(t292044, NM(55), SITE(197900), t292045, uint32_t(2)); }); });
}
// back 185338
Value w22210(const Call& c) { Globals& G = *now_; (void)c;     Value p_119462 = c[0]; Value P15_119463 = c[1]; 
double x_119464 = (num(get(P15_119463, NM(526), SITE(198120))) - 0.95);
(void)({ const Value t292283[] = {p_119462, Value(x_119464), Value(0.02), Value(0.5), Value(0.42), TX(17375)}; call(G.carton_6393, undefined, t292283, uint32_t(6)); });
(void)({ const Value t292284[] = {p_119462, Value((x_119464 + 0.52)), Value(0.02), Value(0.5), Value(0.42), TX(17376)}; call(G.carton_6393, undefined, t292284, uint32_t(6)); });
(void)({ const Value t292285[] = {p_119462, Value((x_119464 + 0.1)), Value(0.44), Value(0.46), Value(0.34), TX(17377)}; call(G.carton_6393, undefined, t292285, uint32_t(6)); });
(void)({ const Value t292286 = p_119462; ({ const Value t292287[] = {Value((x_119464 + 0.16)), Value(0.78), Value(function(w22211, "", 1, {}, 2))}; invoke(t292286, NM(638), SITE(198121), t292287, uint32_t(3)); }); });
return undefined;
}
// px2 185964
Value w22309(const Call& c) { (void)c;     Value p_119685 = c[0]; Value a2_119686 = c[1]; Value b_119687 = c[2]; Value f3_119688 = c[3]; 
Value x_119689 = get(p_119685, NM(7), SITE(198571));
(void)({ const Value t292844 = x_119689; invoke(t292844, NM(35), SITE(198572), nullptr, uint32_t(0)); });
(void)({ const Value t292845 = x_119689; ({ const Value t292846[] = {a2_119686, b_119687}; invoke(t292845, NM(187), SITE(198573), t292846, uint32_t(2)); }); });
(void)({ const Value t292847 = x_119689; ({ const Value t292848[] = {Value((1.0 / num(get(p_119685, NM(152), SITE(198574))))), Value(((-1.0) / num(get(p_119685, NM(152), SITE(198575)))))}; invoke(t292847, NM(188), SITE(198576), t292848, uint32_t(2)); }); });
(void)({ const Value t292849[] = {x_119689, get(p_119685, NM(152), SITE(198577))}; call(f3_119688, undefined, t292849, uint32_t(2)); });
(void)({ const Value t292850 = x_119689; invoke(t292850, NM(40), SITE(198578), nullptr, uint32_t(0)); });
return undefined;
}
// function 186648
Value w22403(const Call& c) { (void)c;     Value p2_120139 = c[0]; 
(void)({ const Value t293909 = p2_120139; ({ const Value t293910[] = {Value(6.24), Value(0.96), Value(0.5), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.75)}; invoke(t293909, NM(470), SITE(199143), t293910, uint32_t(5)); }); });
(void)({ const Value t293911 = p2_120139; ({ const Value t293912[] = {Value(7.2), Value(0.8), Value(1.3), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.2), Value(0.5)}; invoke(t293911, NM(470), SITE(199144), t293912, uint32_t(6)); }); });
(void)({ const Value t293913 = p2_120139; ({ const Value t293914[] = {Value(0.03), Value(0.87), Value(0.28), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.55)}; invoke(t293913, NM(470), SITE(199145), t293914, uint32_t(5)); }); });
return undefined;
}
// label 186876
Value w22433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_120193 = ({ Value t294139; t294139 = ({ const Value t294140 = get(self, NM(2394), SITE(199345)); if (t294140.none()) goto L294138; ({ const Value t294141[] = {Value(function(w22434, "", 1, {self}, 2))}; invoke(t294140, NM(208), SITE(199346), t294141, uint32_t(1)); }); }); L294138: t294139; }); bool key7_120194 = ({ const bool t294146 = !!truthy(({ Value t294143; t294143 = get(({ const Value t294144 = get(self, NM(3876), SITE(199347)); const Value t294145 = get(t294144, NM(4467), SITE(199348)); if (t294145.none()) goto L294142; call(t294145, t294144, nullptr, uint32_t(0)); }), NM(112), SITE(199349)); L294142: t294143; })); set(self, NM(112), Value(t294146), SITE(199350)); t294146; });
for (Keys t294147(get(self, NM(4457), SITE(199351))); t294147.next();) { Value id_120196 = t294147.now();
{
(void)({ const Value t294148 = element(get(self, NM(4457), SITE(199352)), id_120196); ({ const Value t294149[] = {TX(5170), Value(toStr(Value(equal(id_120196, get(self, NM(220), SITE(199353))))))}; invoke(t294148, NM(106), SITE(199354), t294149, uint32_t(2)); }); });
(void)({ const Value t294150 = get(element(get(self, NM(4457), SITE(199355)), id_120196), NM(18), SITE(199356)); ({ const Value t294151[] = {TX(2613), Value(!!equal(id_120196, ({ const Value t294152 = get(self, NM(220), SITE(199357)); truthy(t294152) ? t294152 : get(self, NM(1294), SITE(199358)); })))}; invoke(t294150, NM(19), SITE(199359), t294151, uint32_t(2)); }); });
}
}
(void)({ const Value t294153 = get(get(self, NM(488), SITE(199360)), NM(18), SITE(199361)); ({ const Value t294154[] = {TX(17619), Value(!!truthy(get(self, NM(220), SITE(199362))))}; invoke(t294153, NM(19), SITE(199363), t294154, uint32_t(2)); }); });
(void)({ const Value t294155 = get(get(self, NM(488), SITE(199364)), NM(18), SITE(199365)); ({ const Value t294156[] = {TX(17354), Value(((!!truthy(get(self, NM(220), SITE(199366))) && !truthy(get(self, NM(757), SITE(199367)))) && ({ Value t294158 = get(self, NM(174), SITE(199368)); less(t294158, ({ Value t294157 = G.END_6504; element(t294157, get(self, NM(220), SITE(199369))); }), 0); })))}; invoke(t294155, NM(19), SITE(199370), t294156, uint32_t(2)); }); });
(void)({ Value t294166 = get(self, NM(2338), SITE(199375)); ({ const Value t294165 = (truthy(s2_120193) ? glue({TX(17620), ({ const Value t294164 = ({ Value t294160; t294160 = ({ const Value t294161 = get(self, NM(3876), SITE(199371)); const Value t294162 = get(t294161, NM(477), SITE(199372)); if (t294162.none()) goto L294159; ({ const Value t294163[] = {get(s2_120193, NM(39), SITE(199373))}; call(t294162, t294161, t294163, uint32_t(1)); }); }); L294159: t294160; }); !t294164.none() ? t294164 : get(s2_120193, NM(39), SITE(199374)); }), TX(17621), (key7_120194 ? TX(17622) : TX(5068)), TX(17623)}) : glue({TX(17624), (key7_120194 ? TX(17622) : TX(5068)), TX(17625)})); set(t294166, NM(108), t294165, SITE(199376)); t294165; }); });
return undefined;
}
// function 187334
Value w22466(const Call& c) { Globals& G = *now_; (void)c;   const Value T6_120442 = c.fn->held_()[0];  Value p2_120446 = c[0]; 
(void)({ const Value t294878 = p2_120446; ({ const Value t294879[] = {listed({listed({Value((-0.045)), Value(0.0)}), listed({Value(0.045), Value(0.0)}), listed({Value(0.058), Value(0.085)}), listed({Value((-0.058)), Value(0.085)})}), ({ const Value t294880 = p2_120446; ({ const Value t294881[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(17658)}), listed({Value(0.5), TX(17659)}), listed({Value(1.0), TX(17660)})}; invoke(t294880, NM(127), SITE(200116), t294881, uint32_t(7)); }); })}; invoke(t294878, NM(124), SITE(200117), t294879, uint32_t(2)); }); });
(void)({ const Value t294882 = p2_120446; ({ const Value t294883[] = {Value((-0.062)), Value(0.078), Value(0.124), Value(0.02), TX(17661)}; invoke(t294882, NM(61), SITE(200118), t294883, uint32_t(5)); }); });
{ double i_120447 = 0.0;
for (; (i_120447 < 11.0); (i_120447 = (i_120447 + 1.0))) {
{
double a2_120448 = ({ double t294886 = ((-1.0) + (i_120447 * 0.2)); (t294886 + (0.02 * std::sin(({ double t294885 = (num(T6_120442) * 0.6); (t294885 + i_120447); })))); }); double l_120449 = (0.07 + (0.05 * num(({ const Value t294887[] = {Value(4.0), Value(i_120447)}; call(G.hash_268, undefined, t294887, uint32_t(2)); })))); Value e_120450 = listed({Value((std::sin(a2_120448) * l_120449)), Value((0.1 + (std::cos(a2_120448) * l_120449)))});
(void)({ const Value t294888 = p2_120446; ({ const Value t294889[] = {listed({listed({Value((std::sin(a2_120448) * 0.015)), Value(0.095)}), e_120450}), TX(17662), Value(0.006)}; invoke(t294888, NM(117), SITE(200119), t294889, uint32_t(3)); }); });
for (Walk t294890(listed({listed({Value(0.0), Value(0.012)}), listed({Value((-0.014)), Value(0.0)}), listed({Value(0.014), Value(0.0)}), listed({Value(0.0), Value((-0.008))})})); t294890.next();) { const Value t294891 = listOf(t294890.now()); Value u_120451 = element(t294891, 0.0); Value v_120452 = element(t294891, 1.0);
(void)({ const Value t294892 = p2_120446; ({ const Value t294893[] = {add(element(e_120450, 0.0), u_120451), add(element(e_120450, 1.0), v_120452), Value(0.0125), ({ Value t294894 = listed({TX(17663), TX(17664), TX(17665)}); element(t294894, Jmod(i_120447, 3.0)); }), Value(0.0)}; invoke(t294892, NM(171), SITE(200120), t294893, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// paper 187566
Value w22512(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on14_120638 = equal(get(self, NM(220), SITE(200352)), TX(3345)); Value t_120639 = (on14_120638 ? get(self, NM(174), SITE(200353)) : Value(0.0)); Value u_120640 = (!looseEqual(get(self, NM(1435), SITE(200355)), null) ? ({ const Value t295279[] = {get(self, NM(1435), SITE(200354)), Value(0.05), Value(0.95)}; call(G.st4_6498, undefined, t295279, uint32_t(3)); }) : Value(0.0)); Value k_120641 = get(get(self, NM(207), SITE(200356)), NM(152), SITE(200357)); double w_120642 = 0.15; double h4_120643 = 0.196;
(void)({ const Value t295280 = self; ({ const Value t295281[] = {Value(2.0), Value(0.0), Value((-0.006)), Value(0.1), Value(0.125), Value(0.5)}; invoke(t295280, NM(4473), SITE(200358), t295281, uint32_t(6)); }); });
Value sheet10_120644 = Value(function(w22513, "sheet10", 4, {Value(w_120642), Value(h4_120643), self}, 2));
(void)({ const Value t295282[] = {Value(0.05), TX(17723), Value(0.0)}; call(sheet10_120644, undefined, t295282, uint32_t(3)); });
(void)({ const Value t295283[] = {Value((-0.035)), TX(17724), Value(0.002), Value(function(w22516, "", 1, {Value(w_120642), Value(h4_120643), u_120640, self}, 2))}; call(sheet10_120644, undefined, t295283, uint32_t(4)); });
double c2_120645 = std::cos((-0.035)); double s2_120646 = std::sin((-0.035)); Value q2_120647 = ({ const Value t295284 = get(self, NM(190), SITE(200359)); truthy(t295284) ? t295284 : listed({Value(0.0), Value(0.0)}); }); Value px3_120648 = add(element(q2_120647, 0.0), Value(0.004)); double py2_120649 = ((num(element(q2_120647, 1.0)) - (h4_120643 / 2.0)) + 0.03); double over25_120650 = (!looseEqual(get(self, NM(1435), SITE(200360)), null) ? 0.003 : 0.014); Value tip2_120651 = listed({Value((((num(px3_120648) * c2_120645) - (py2_120649 * s2_120646)) - 0.012)), Value(((num(px3_120648) * s2_120646) + (py2_120649 * c2_120645))), Value(over25_120650)}); Value end2_120652 = listed({add(element(tip2_120651, 0.0), Value(0.055)), add(element(tip2_120651, 1.0), Value(0.03)), Value((0.115 + over25_120650))}); Value up6_120653 = (on14_120638 ? ({ const Value t295285[] = {t_120639, Value(0.15), Value(0.55)}; call(G.st4_6498, undefined, t295285, uint32_t(3)); }) : Value(0.0)); Value A3_120654 = listed({Value(0.082), Value((-0.075)), Value(0.005)}); Value B14_120655 = listed({Value(0.098), Value(0.06), Value(0.005)}); Value a2_120657 = f22518(A3_120654, tip2_120651, up6_120653); Value b_120658 = f22518(B14_120655, end2_120652, up6_120653); Value P15_120659 = Value(function(w22520, "P15", 1, {self}, 2)); Value x_120660 = get(self, NM(7), SITE(200361)); const Value t295287 = listOf(({ const Value t295286[] = {a2_120657}; call(P15_120659, undefined, t295286, uint32_t(1)); })); Value x02_120661 = element(t295287, 0.0); Value y02_120662 = element(t295287, 1.0); const Value t295289 = listOf(({ const Value t295288[] = {b_120658}; call(P15_120659, undefined, t295288, uint32_t(1)); })); Value x12_120663 = element(t295289, 0.0); Value y12_120664 = element(t295289, 1.0); const Value t295291 = listOf(({ const Value t295290[] = {listed({element(a2_120657, 0.0), element(a2_120657, 1.0), Value(0.0)})}; call(P15_120659, undefined, t295290, uint32_t(1)); })); Value g0_120665 = element(t295291, 0.0); Value h0_120666 = element(t295291, 1.0); const Value t295295 = listOf(({ const Value t295292[] = {listed({({ Value t295293 = add(element(b_120658, 0.0), Value(0.012)); add(t295293, Value((0.02 * num(up6_120653)))); }), Value(({ Value t295294 = element(b_120658, 1.0); (num(t295294) - (0.02 * num(up6_120653))); })), Value(0.0)})}; call(P15_120659, undefined, t295292, uint32_t(1)); })); Value g1_120667 = element(t295295, 0.0); Value h1_120668 = element(t295295, 1.0);
(void)({ const Value t295296 = TX(225); set(x_120660, NM(325), t295296, SITE(200362)); t295296; });
(void)({ const Value t295297 = TX(17725); set(x_120660, NM(289), t295297, SITE(200363)); t295297; });
(void)({ const double t295298 = (0.009 * num(k_120641)); set(x_120660, NM(290), Value(t295298), SITE(200364)); t295298; });
(void)({ const Value t295299 = x_120660; invoke(t295299, NM(119), SITE(200365), nullptr, uint32_t(0)); });
(void)({ const Value t295300 = x_120660; ({ const Value t295301[] = {add(g0_120665, Value(1.0)), add(h0_120666, Value(1.0))}; invoke(t295300, NM(326), SITE(200366), t295301, uint32_t(2)); }); });
(void)({ const Value t295302 = x_120660; ({ const Value t295303[] = {add(g1_120667, Value(1.0)), add(h1_120668, Value(1.0))}; invoke(t295302, NM(276), SITE(200367), t295303, uint32_t(2)); }); });
(void)({ const Value t295304 = x_120660; invoke(t295304, NM(291), SITE(200368), nullptr, uint32_t(0)); });

(void)({ const Value t295305 = TX(241); set(x_120660, NM(325), t295305, SITE(200369)); t295305; });
(void)f22522(0.0, 0.12, 0.0065, G.INK18_6494, x_120660, k_120641, x02_120661, x12_120663, y02_120662, y12_120664);
(void)f22522(0.02, 0.12, 0.004, TX(4162), x_120660, k_120641, x02_120661, x12_120663, y02_120662, y12_120664);
(void)({ const Value t295306 = TX(225); set(x_120660, NM(325), t295306, SITE(200370)); t295306; });
(void)f22522(0.13, 0.97, 0.0135, G.INK18_6494, x_120660, k_120641, x02_120661, x12_120663, y02_120662, y12_120664);
(void)f22522(0.13, 0.97, 0.0105, TX(17726), x_120660, k_120641, x02_120661, x12_120663, y02_120662, y12_120664);
(void)f22522(0.16, 0.94, 0.003, TX(17727), x_120660, k_120641, x02_120661, x12_120663, y02_120662, y12_120664);
(void)({ const Value t295307 = TX(241); set(x_120660, NM(325), t295307, SITE(200371)); t295307; });
(void)f22522(0.5, 0.54, 0.0125, TX(4162), x_120660, k_120641, x02_120661, x12_120663, y02_120662, y12_120664);
(void)f22522(0.58, 0.92, 0.003, TX(4162), x_120660, k_120641, x02_120661, x12_120663, y02_120662, y12_120664);
return undefined;
}
// sheets 187799
Value w22546(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value high4_120733 = c[0]; Value low9_120734 = c[1]; 
double d_120735 = Jmin(2.0, num(({ const Value t295480 = get(self, NM(2825), SITE(200509)); truthy(t295480) ? t295480 : Value(1.0); }))); Value w_120736 = get(self, NM(4), SITE(200510)); double h4_120737 = Jround((num(w_120736) * num(high4_120733)));
(void)({ Value t295482 = get(self, NM(186), SITE(200511)); ({ const double t295481 = Jround((num(w_120736) * d_120735)); set(t295482, NM(29), Value(t295481), SITE(200512)); t295481; }); });
(void)({ const double t295483 = Jround((h4_120737 * d_120735)); set(get(self, NM(186), SITE(200513)), NM(42), Value(t295483), SITE(200514)); t295483; });
(void)({ const double t295484 = (num(w_120736) * d_120735); set(self, NM(152), Value(t295484), SITE(200515)); t295484; });
(void)({ const double t295486 = ({ Value t295485 = get(get(self, NM(186), SITE(200516)), NM(42), SITE(200517)); (num(t295485) - (num(low9_120734) * num(get(self, NM(152), SITE(200518))))); }); set(self, NM(368), Value(t295486), SITE(200519)); t295486; });
(void)({ const Value t295487 = f22547(w_120736, d_120735, h4_120737); set(self, NM(456), t295487, SITE(200520)); t295487; });
(void)({ const Value t295488 = f22547(w_120736, d_120735, h4_120737); set(self, NM(189), t295488, SITE(200521)); t295488; });
return listed({get(self, NM(456), SITE(200522)), get(self, NM(189), SITE(200523)), Value(d_120735)});
}
// photo 187935
Value w22562(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120801 = c[0]; 
Value q2_120802 = get(get(self, NM(473), SITE(200672)), NM(1146), SITE(200673));
(void)({ const Value t295688 = p_120801; ({ const Value t295689[] = {Value(0.112), Value(0.0), Value(function(w22563, "", 1, {q2_120802}, 2))}; invoke(t295688, NM(638), SITE(200674), t295689, uint32_t(3)); }); });
return undefined;
}
// back 188689
Value w22666(const Call& c) { Globals& G = *now_; (void)c;     Value p_121294 = c[0]; Value w_121295 = c[1]; Value h4_121296 = c[2]; 
(void)({ const Value t296810[] = {p_121294, w_121295, h4_121296, TX(17894), TX(17895)}; call(G.night10_6586, undefined, t296810, uint32_t(5)); });
{ double i_121297 = 0.0;
for (; (i_121297 < 16.0); (i_121297 = (i_121297 + 1.0))) {
(void)({ const Value t296812 = p_121294; ({ const Value t296813[] = {Value((i_121297 * 0.8)), Value((0.5 + (0.4 * num(({ const Value t296814[] = {Value(1.0), Value(i_121297)}; call(G.hash_268, undefined, t296814, uint32_t(2)); }))))), Value((0.5 + (0.3 * num(({ const Value t296815[] = {Value(2.0), Value(i_121297)}; call(G.hash_268, undefined, t296815, uint32_t(2)); }))))), TX(17896), Value(0.0)}; invoke(t296812, NM(171), SITE(201329), t296813, uint32_t(5)); }); });
} }
{ double i_121298 = 0.0;
for (; (i_121298 < 9.0); (i_121298 = (i_121298 + 1.0))) {
(void)({ const Value t296817 = p_121294; ({ const Value t296818[] = {Value(({ double t296820 = (0.6 + (i_121298 * 1.2)); (t296820 + (0.5 * num(({ const Value t296819[] = {Value(3.0), Value(i_121298)}; call(G.hash_268, undefined, t296819, uint32_t(2)); })))); })), Value((0.95 + (0.3 * num(({ const Value t296821[] = {Value(4.0), Value(i_121298)}; call(G.hash_268, undefined, t296821, uint32_t(2)); }))))), Value(0.05), Value(0.05), (truthy(Jmod(i_121298, 3.0)) ? TX(4419) : TX(17897)), Value(0.0)}; invoke(t296817, NM(61), SITE(201330), t296818, uint32_t(6)); }); });
} }
(void)({ const Value t296822 = p_121294; ({ const Value t296823[] = {Value((-0.1)), Value(0.3), add(w_121295, Value(0.2)), Value(0.32), TX(17898), Value(0.0)}; invoke(t296822, NM(61), SITE(201331), t296823, uint32_t(6)); }); });
(void)({ const Value t296824[] = {p_121294, w_121295, TX(17899), Value(0.34)}; call(G.tarmac2_6588, undefined, t296824, uint32_t(4)); });
(void)({ const Value t296825 = p_121294; ({ const Value t296826[] = {Value((-0.1)), Value(0.3), add(w_121295, Value(0.2)), Value(0.025), TX(2716), Value(0.0)}; invoke(t296825, NM(61), SITE(201332), t296826, uint32_t(6)); }); });
{ double a2_121299 = 0.3;
for (; less(Value(a2_121299), w_121295, 0); (void)(a2_121299 = (a2_121299 + 1.35))) {
(void)({ const Value t296828 = p_121294; ({ const Value t296829[] = {Value(a2_121299), Value(0.34), Value(0.07), Value(0.44), TX(5024)}; invoke(t296828, NM(61), SITE(201333), t296829, uint32_t(5)); }); });
} }
(void)({ const Value t296830 = p_121294; ({ const Value t296831[] = {Value((-0.1)), Value(0.62), add(w_121295, Value(0.2)), Value(0.17), ({ const Value t296832 = p_121294; ({ const Value t296833[] = {Value(0.0), Value(0.62), Value(0.0), Value(0.79), listed({Value(0.0), TX(5024)}), listed({Value(0.5), TX(4613)}), listed({Value(1.0), TX(1832)})}; invoke(t296832, NM(127), SITE(201334), t296833, uint32_t(7)); }); })}; invoke(t296830, NM(61), SITE(201335), t296831, uint32_t(5)); }); });
(void)({ const Value t296834 = p_121294; ({ const Value t296835[] = {Value((-0.1)), Value(0.695), add(w_121295, Value(0.2)), Value(0.02), TX(1843), Value(0.0)}; invoke(t296834, NM(61), SITE(201336), t296835, uint32_t(6)); }); });
(void)({ const Value t296836 = p_121294; ({ const Value t296837[] = {Value(0.42), Value(0.3), Value(0.07), Value(1.5), TX(4471)}; invoke(t296836, NM(61), SITE(201337), t296837, uint32_t(5)); }); });
(void)({ const Value t296838 = p_121294; ({ const Value t296839[] = {Value(1.12), Value(0.3), Value(0.07), Value(1.5), TX(4471)}; invoke(t296838, NM(61), SITE(201338), t296839, uint32_t(5)); }); });
(void)({ const Value t296840 = p_121294; ({ const Value t296841[] = {Value(0.2), Value(1.35), Value(1.2), Value(0.72), TX(17850), G.INK21_6567, Value(0.04)}; invoke(t296840, NM(61), SITE(201339), t296841, uint32_t(7)); }); });
(void)({ const Value t296842 = p_121294; ({ const Value t296843[] = {Value(0.25), Value(1.4), Value(1.1), Value(0.62), Value(0.0), TX(4474), Value(0.03), Value(0.02)}; invoke(t296842, NM(61), SITE(201340), t296843, uint32_t(8)); }); });
(void)({ const Value t296844 = p_121294; ({ const Value t296845[] = {TX(17900), Value(0.8), Value(1.6), Value(0.3), TX(17901)}; invoke(t296844, NM(174), SITE(201341), t296845, uint32_t(5)); }); });
return undefined;
}
// function 189173
Value w22740(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121490 = c[0]; 
(void)({ const Value t297362 = p2_121490; ({ const Value t297363[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.16), TX(17856), G.INK21_6567, Value(0.01)}; invoke(t297362, NM(61), SITE(201568), t297363, uint32_t(7)); }); });
{ double i_121491 = 0.0;
for (; (i_121491 < 5.0); (i_121491 = (i_121491 + 1.0))) {
{
(void)({ const Value t297365 = p2_121490; ({ const Value t297366[] = {listed({listed({Value(((-0.07) + (i_121491 * 0.035))), Value(0.14)}), listed({Value(((-0.08) + (i_121491 * 0.04))), Value(0.27)})}), TX(17849), Value(0.008)}; invoke(t297365, NM(117), SITE(201569), t297366, uint32_t(3)); }); });
(void)({ const Value t297367 = p2_121490; ({ const Value t297368[] = {Value(((-0.08) + (i_121491 * 0.04))), Value(0.28), Value(0.022), ({ Value t297369 = listed({TX(17123), TX(17435), TX(17858), TX(17963), TX(17857)}); element(t297369, i_121491); }), G.INK21_6567, Value(0.003)}; invoke(t297367, NM(171), SITE(201570), t297368, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 189604
Value w22815(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121675 = c[0]; 
(void)({ const Value t297956 = p2_121675; ({ const Value t297957[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.66), TX(12121), G.INK21_6567, Value(0.01)}; invoke(t297956, NM(61), SITE(201765), t297957, uint32_t(7)); }); });
{ Box* i_121676 = box(Value(0.0));
for (bool t297958 = false;; t297958 = true) { if (t297958) { i_121676 = box(i_121676->v); (i_121676->v = Value((num(i_121676->v) + 1.0)));
 } if (!less(i_121676->v, Value(7.0), 0)) break;
(void)({ const Value t297959 = p2_121675; ({ const Value t297960[] = {Value((0.14 + (num(i_121676->v) * 0.16))), Value(0.16), Value(function(w22816, "", 1, {Value(reinterpret_cast<uint64_t>(i_121676), 0)}, 2)), Value(0.0)}; invoke(t297959, NM(638), SITE(201766), t297960, uint32_t(4)); }); });
} }
return undefined;
}
// function 190284
Value w22897(const Call& c) { (void)c;     Value p2_121979 = c[0]; 
(void)({ const Value t298570 = p2_121979; ({ const Value t298571[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.2)}), listed({Value((-0.01)), Value(0.34)})}), TX(18148), Value(0.02)}; invoke(t298570, NM(117), SITE(202112), t298571, uint32_t(3)); }); });
for (Walk t298572(listed({listed({Value(0.01), Value(0.08), Value(1.0)}), listed({Value(0.02), Value(0.14), Value((-1.0))}), listed({Value(0.015), Value(0.2), Value(1.0)})})); t298572.next();) { const Value t298573 = listOf(t298572.now()); Value x_121980 = element(t298573, 0.0); Value y_121981 = element(t298573, 1.0); Value d_121982 = element(t298573, 2.0);
(void)({ const Value t298574 = p2_121979; ({ const Value t298575[] = {listed({listed({x_121980, y_121981}), listed({add(x_121980, Value((num(d_121982) * 0.11))), add(y_121981, Value(0.05))}), listed({add(x_121980, Value((num(d_121982) * 0.05))), add(y_121981, Value(0.01))}), listed({add(x_121980, Value((num(d_121982) * 0.1))), Value((num(y_121981) - 0.01))})}), TX(18149)}; invoke(t298574, NM(124), SITE(202113), t298575, uint32_t(2)); }); });
}
(void)({ const Value t298576 = p2_121979; ({ const Value t298577[] = {Value((-0.01)), Value(0.36), Value(0.034), TX(18149)}; invoke(t298576, NM(171), SITE(202114), t298577, uint32_t(4)); }); });
(void)({ const Value t298578 = p2_121979; ({ const Value t298579[] = {listed({listed({Value((-0.05)), Value(0.38)}), listed({Value(0.03), Value(0.38)}), listed({Value(0.05), Value(0.45)}), listed({Value(0.01), Value(0.42)}), listed({Value((-0.01)), Value(0.47)}), listed({Value((-0.03)), Value(0.42)}), listed({Value((-0.07)), Value(0.45)})}), TX(18150)}; invoke(t298578, NM(124), SITE(202115), t298579, uint32_t(2)); }); });
return undefined;
}
// function 190381
Value w22912(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122043 = c[0]; 
return ({ const Value t298764[] = {p2_122043}; call(G.pegboard_2464, undefined, t298764, uint32_t(1)); });
}
// function 190555
Value w22942(const Call& c) { (void)c;   const Value size2_122120 = c.fn->held_()[0]; const Value c2_122121 = c.fn->held_()[1]; const Value s2_122117 = c.fn->held_()[2];  Value p2_122123 = c[0]; 
Value x_122124 = get(p2_122123, NM(7), SITE(202325));
(void)({ const Value t298968 = x_122124; invoke(t298968, NM(35), SITE(202326), nullptr, uint32_t(0)); });
(void)({ const Value t298969 = x_122124; ({ const Value t298970[] = {Value((num(size2_122120) / 20.0)), Value(((-num(size2_122120)) / 20.0))}; invoke(t298969, NM(188), SITE(202327), t298970, uint32_t(2)); }); });
(void)({ const Value t298971 = TX(18215); set(x_122124, NM(26), t298971, SITE(202328)); t298971; });
(void)({ const Value t298972 = c2_122121; set(x_122124, NM(27), t298972, SITE(202329)); t298972; });
(void)({ const Value t298973 = x_122124; ({ const Value t298974[] = {s2_122117, Value(0.0), Value(0.0)}; invoke(t298973, NM(33), SITE(202330), t298974, uint32_t(3)); }); });
(void)({ const Value t298975 = x_122124; invoke(t298975, NM(40), SITE(202331), nullptr, uint32_t(0)); });
return undefined;
}
// tapetwo 190676
Value w22965(const Call& c) { (void)c;      
return made(SHAPE(1199), {Value(5.4), Value(0.55), listed({Value(168.0), Value(152.0), Value(160.0)}), listed({listed({Value(4.4), Value(1.2), Value(3.0), Value(2.0), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.3)})}), listed({listed({Value(1.0), TX(5032), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w22966, "back", 3, {}, 2)), Value(function(w22967, "live", 3, {}, 2))});
}
// function 191067
Value w23034(const Call& c) { (void)c;     Value p2_122326 = c[0]; 
(void)({ const Value t299692 = p2_122326; ({ const Value t299693[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.19), Value(0.17)}), listed({Value((-0.19)), Value(0.17)})}), TX(17849)}; invoke(t299692, NM(124), SITE(202617), t299693, uint32_t(2)); }); });
(void)({ const Value t299694 = p2_122326; ({ const Value t299695[] = {listed({listed({Value((-0.06)), Value(0.085)}), listed({Value(0.06), Value(0.085)})}), TX(5700), Value(0.008)}; invoke(t299694, NM(117), SITE(202618), t299695, uint32_t(3)); }); });
(void)({ const Value t299696 = p2_122326; ({ const Value t299697[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.0), Value(0.14)})}), TX(5700), Value(0.008)}; invoke(t299696, NM(117), SITE(202619), t299697, uint32_t(3)); }); });
return undefined;
}
// back 192661
Value w23323(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(204031)))) {
return Value(false);
}
if (truthy(({ const Value t302036 = get(self, NM(2251), SITE(204032)); !truthy(t302036) ? t302036 : lengthOf(get(self, NM(210), SITE(204033)), SITE(204034)); }))) {
(void)({ const Value t302037 = self; invoke(t302037, NM(292), SITE(204035), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t302038 = self; invoke(t302038, NM(1064), SITE(204036), nullptr, uint32_t(0)); });
}
return Value(true);
}
// function 192779
Value w23353(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value b_123265 = c.fn->held_()[0];  const Value t302225 = listOf(c[0]); Value w_123266 = element(t302225, 0.0); Value t_123267 = element(t302225, 1.0); Value k_123268 = c[1]; 
return (truthy(w_123266) ? glue({TX(2862), (equal(({ Value t302234; t302234 = ({ const Value t302236 = ({ Value t302235 = get(b_123265, NM(117), SITE(204214)); element(t302235, (num(k_123268) - 1.0)); }); if (t302236.none()) goto L302233; element(t302236, 0.0); }); L302233: t302234; }), w_123266) ? TX(2) : glue({TX(14165), ({ const Value t302226 = self; ({ const Value t302227[] = {({ const Value t302232 = ({ const Value t302231 = ({ Value t302229; t302229 = ({ const Value t302230 = element(G.RIVALS_5820, w_123266); if (t302230.none()) goto L302228; get(t302230, NM(126), SITE(204212)); }); L302228: t302229; }); truthy(t302231) ? t302231 : element(G.PEOPLE2_5731, w_123266); }); truthy(t302232) ? t302232 : w_123266; })}; invoke(t302226, NM(140), SITE(204213), t302227, uint32_t(1)); }); }), TX(6835)})), ({ const Value t302237 = self; ({ const Value t302238[] = {t_123267}; invoke(t302237, NM(140), SITE(204215), t302238, uint32_t(1)); }); }), TX(2804)}) : glue({TX(18683), ({ const Value t302239 = self; ({ const Value t302240[] = {t_123267}; invoke(t302239, NM(140), SITE(204216), t302240, uint32_t(1)); }); }), TX(2804)}));
}
// function 192782
Value w23355(const Call& c) { Globals& G = *now_; (void)c;   const Value duel_123270 = c.fn->held_()[0];  Value v_123271 = c[0]; Value k_123272 = c[1]; 
return glue({TX(14833), (truthy(duel_123270) ? element(listed({TX(18685), TX(18686)}), k_123272) : ({ const Value t302245[] = {({ Value t302246 = G.NTH2_5732; element(t302246, add(k_123272, Value(1.0))); })}; call(G.cap4_6697, undefined, t302245, uint32_t(1)); })), TX(14165), ({ const Value t302247[] = {v_123271}; call(G.___6696, undefined, t302247, uint32_t(1)); }), TX(18687)});
}
// grid 193164
Value w23427(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123571 = c[0]; 
Value A3_123572 = ({ Arr* t302904 = array(2); t302904->push(get(q2_123571, NM(1077), SITE(204620))); spread(t302904, get(q2_123571, NM(2211), SITE(204621))); Value{t302904}; }); double m3_123573 = num(({ const Value t302905 = global(NM(14), SITE(204622)); ({ Arr* t302906 = array(1); spread(t302906, ({ const Value t302907 = A3_123572; ({ const Value t302908[] = {G.long3_6579}; invoke(t302907, NM(16), SITE(204623), t302908, uint32_t(1)); }); })); const Value t302906r = invoke(t302905, NM(130), SITE(204624), t302906->a, uint32_t(t302906->n)); keep(t302906); t302906r; }); })); bool few2_123574 = less(lengthOf(A3_123572, SITE(204625)), Value(3.0), 0); double gap3_123575 = (m3_123573 * 1.24); double W9_123576 = Jmax((few2_123574 ? 9.6 : 13.2), (((few2_123574 ? 1.62 : 2.9) * m3_123573) + 2.5)); double X_123577 = (W9_123576 - 1.9);
return ({ const Value t302909[] = {q2_123571, Value(W9_123576), made(SHAPE(3240), {Value(0.5), Value(7.5), listed({listed({Value(0.1), TX(5031), Value((-15.0)), Value(0.4), Value(0.5)}), listed({Value(3.2), TX(5031), Value((-13.0)), Value(0.7), Value(0.4)})}), Value(function(w23428, "back", 1, {Value(X_123577), Value(W9_123576)}, 2)), Value(function(w23429, "live", 2, {q2_123571, Value(W9_123576), Value(X_123577), Value(gap3_123575)}, 2))})}; call(G.base10_6756, undefined, t302909, uint32_t(3)); });
}
// function 193317
Value w23460(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123645 = c.fn->held_()[0];  Value p2_123667 = c[0]; 
return ({ const Value t303083[] = {p2_123667, get(q2_123645, NM(1077), SITE(204693)), Value(0.0), Value(1.0), Value(object()), Value(0.0001)}; call(G.auto_6581, undefined, t303083, uint32_t(6)); });
}
// me 193629
Value w23518(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
Value c2_123785 = ({ const Value t303464 = get(f5970(get(self, NM(103), SITE(204944))), NM(1146), SITE(204945)); truthy(t303464) ? t303464 : element(get(get(self, NM(103), SITE(204946)), NM(1516), SITE(204947)), 0.0); });
return (truthy(c2_123785) ? made(SHAPE(1201), {get(c2_123785, NM(532), SITE(204948)), ({ const Value t303465[] = {c2_123785}; call(G.coatOf2_5846, undefined, t303465, uint32_t(1)); })}) : null);
}
// function 194048
Value w23580(const Call& c) { Globals& G = *now_; (void)c;     Value o_123906 = c[0]; 
return ({ const Value t304135 = o_123906; !truthy(t304135) ? t304135 : made(SHAPE(1201), {get(o_123906, NM(532), SITE(205743)), ({ const Value t304134[] = {o_123906}; call(G.coatOf2_5846, undefined, t304134, uint32_t(1)); })}); });
}
// function 194163
Value w23643(const Call& c) { (void)c;   const Value m3_124035 = c.fn->held_()[0];  Value c2_124038 = c[0]; 
return Value(!equal(c2_124038, m3_124035));
}
// function 194224
Value w23666(const Call& c) { (void)c;     Value q2_124104 = c[0]; 
return glue({TX(19098), get(q2_124104, NM(81), SITE(206317)), TX(19099)});
}
// function 194261
Value w23695(const Call& c) { Globals& G = *now_; (void)c;     Value t_124154 = c[0]; 
return glue({TX(18962), ({ const Value t304883[] = {get(t_124154, NM(107), SITE(206495))}; call(G.h3_6769, undefined, t304883, uint32_t(1)); }), TX(18961), (truthy(lengthOf(get(t_124154, NM(871), SITE(206499)), SITE(206500))) ? glue({TX(19134), ({ const Value t304886 = ({ const Value t304884 = get(t_124154, NM(871), SITE(206496)); ({ const Value t304885[] = {Value(function(w23696, "", 1, {}, 2))}; invoke(t304884, NM(16), SITE(206497), t304885, uint32_t(1)); }); }); ({ const Value t304887[] = {TX(2)}; invoke(t304886, NM(17), SITE(206498), t304887, uint32_t(1)); }); }), TX(2952)}) : TX(19135)), TX(2849)});
}
// once 194358
Value w23725(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_124214 = c[0]; Value who3_124215 = c[1]; Value text2_124216 = c[2]; 
Value k_124217 = add(add(scene3_124214, who3_124215), text2_124216);
if (equal(k_124217, get(self, NM(2253), SITE(206735)))) {
return Value(0.0);
}
(void)({ const Value t305150 = k_124217; set(self, NM(2253), t305150, SITE(206736)); t305150; });
return ({ const Value t305151 = self; ({ const Value t305152[] = {scene3_124214, who3_124215, text2_124216}; invoke(t305151, NM(1182), SITE(206737), t305152, uint32_t(3)); }); });
}
// function 195669
Value w23853(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306049[] = {Value(true)}; call(G.horn2_6936, undefined, t306049, uint32_t(1)); });
}
// nextMuch 196107
Value w23933(const Call& c) { Globals& G = *now_; (void)c;      
Value k_124476 = call(G.muchKey_7008, undefined, nullptr, uint32_t(0));
if (truthy(({ const bool t306501 = !truthy(k_124476); t306501 ? Value(t306501) : call(G.away2_7126, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ Value t306503 = get(G.S43_6810, NM(233), SITE(208032)); ({ const double t306502 = Jmod(num(add(element(get(G.S43_6810, NM(233), SITE(208031)), k_124476), Value(1.0))), 4.0); put(t306503, k_124476, Value(t306502)); t306502; }); });
(void)({ const Value t306504 = G.store4_5170; ({ const Value t306505[] = {TX(771), get(G.S43_6810, NM(233), SITE(208033))}; invoke(t306504, NM(76), SITE(208034), t306505, uint32_t(2)); }); });
(void)f6859();
(void)({ const Value t306506[] = {({ Value t306507 = G.MUCH_7007; element(t306507, element(get(G.S43_6810, NM(233), SITE(208035)), k_124476)); }), TX(19295)}; call(G.showEar_6998, undefined, t306506, uint32_t(2)); });
if ((equal(G.sheet9_7036, TX(19296)) || equal(G.sheet9_7036, TX(5093)))) {
(void)f6869(G.sheet9_7036, Value(true));
}
return undefined;
}
// function 196506
Value w24040(const Call& c) { Globals& G = *now_; (void)c;     const Value t307049 = listOf(c[0]); Value n3_124639 = element(t307049, 0.0); 
Value c2_124640 = add(TX(74), n3_124639); Value d_124641 = ({ const Value t307050[] = {c2_124640}; call(G.doing_7078, undefined, t307050, uint32_t(1)); });
return glue({TX(19589), c2_124640, TX(5155), (equal(G.chosen_7076, c2_124640) ? TX(2613) : TX(2)), TX(19590), ({ const Value t307053 = ({ const Value t307051 = G.pad2_7200; ({ const Value t307052[] = {c2_124640}; invoke(t307051, NM(91), SITE(208529), t307052, uint32_t(1)); }); }); ({ const Value t307054[] = {TX(19591), TX(2)}; invoke(t307053, NM(1662), SITE(208530), t307054, uint32_t(2)); }); }), TX(19592), ({ const Value t307059 = ({ const Value t307057 = ({ const Value t307055 = d_124641; ({ const Value t307056[] = {Value(function(w24041, "", 1, {}, 2))}; invoke(t307055, NM(16), SITE(208531), t307056, uint32_t(1)); }); }); ({ const Value t307058[] = {TX(2835)}; invoke(t307057, NM(17), SITE(208532), t307058, uint32_t(1)); }); }); truthy(t307059) ? t307059 : TX(19593); }), TX(19028)});
}
// function 196652
Value w24093(const Call& c) { Globals& G = *now_; (void)c;     Value k_124699 = c[0]; 
return Value(({ Value t307351 = element(get(G.S43_6810, NM(845), SITE(208757)), k_124699); equal(t307351, element(G.MIX3_6806, k_124699)); }));
}
// function 197020
Value w24124(const Call& c) { (void)c;     Value e_124743 = c[0]; 
if (equal(get(get(e_124743, NM(3895), SITE(209090)), NM(80), SITE(209091)), TX(19760))) {
(void)({ const Value t307769 = TX(2); set(get(e_124743, NM(3895), SITE(209092)), NM(4539), t307769, SITE(209093)); t307769; });
}
return undefined;
}
// function 197345
Value w24198(const Call& c) { (void)c;   const Value w_124803 = c.fn->held_()[0];  Value c2_124807 = c[0]; 
return Value(({ Value t307989 = get(c2_124807, NM(80), SITE(209326)); equal(t307989, get(w_124803, NM(1831), SITE(209327))); }));
}
// function 197727
Value w24246(const Call& c) { (void)c;     Value e_124871 = c[0]; 
return ({ const Value t308277 = e_124871; ({ const Value t308278[] = {TX(19814)}; invoke(t308277, NM(2579), SITE(209541), t308278, uint32_t(1)); }); });
}
// onmessage 199025
Value w24376(const Call& c) { Globals& G = *now_; (void)c;     Value e_125005 = c[0]; 
if (truthy(get(get(e_125005, NM(235), SITE(210044)), NM(2269), SITE(210045)))) {
{
(void)(G.open10_7247 = Value(({ Value t308832 = G.open10_7247; (num(t308832) - num(get(get(e_125005, NM(235), SITE(210046)), NM(2269), SITE(210047)))); })));
(void)call(G.wake6_7255, undefined, nullptr, uint32_t(0));
return undefined;
}
}
(void)(G.row8_7256 = ({ const Value t308833 = G.row8_7256; ({ const Value t308834[] = {Value(function(w24377, "", 0, {e_125005}, 2))}; invoke(t308833, NM(1340), SITE(210048), t308834, uint32_t(1)); }); }));
return undefined;
}
// take2 199033
static Sleeper g24378(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value q2_125006 = c[0]; 
{ bool t308838 = false; Value t308837; try {
if (truthy(get(q2_125006, NM(698), SITE(210050)))) {
{
(void)(G.m2_7246 = null);
(void)(G.open10_7247 = Value(0.0));
(void)(G.buf_7249 = Value(array()));
(void)(G.move2_7250 = Value(array()));
co_return undefined;
}
}
if (truthy(get(q2_125006, NM(137), SITE(210051)))) {
{
(void)(G.m2_7246 = null);
(void)(G.open10_7247 = Value(0.0));
(void)(G.buf_7249 = listed({listed({TX(265), get(get(q2_125006, NM(137), SITE(210052)), NM(126), SITE(210053))})}));
(void)(G.move2_7250 = Value(array()));
if (truthy(get(get(q2_125006, NM(137), SITE(210054)), NM(544), SITE(210055)))) {
(void)({ const Value t308839[] = {Value(1000000000.0)}; call(G.from3_4788, undefined, t308839, uint32_t(1)); });
}
{ bool t308842 = false; Value t308841; try {
if (truthy(({ const Value t308843 = get(global(NM(4554), SITE(210056)), NM(4555), SITE(210057)); !truthy(t308843) ? t308843 : get(global(NM(4554), SITE(210058)), NM(4458), SITE(210059)); }))) {
(void)(co_await Wait{({ const Value t308844 = global(NM(3257), SITE(210060)); ({ const Value t308845[] = {({ const Value t308846 = listed({Value(400.0), Value(500.0), Value(600.0), Value(700.0)}); ({ const Value t308847[] = {Value(function(w24379, "", 1, {}, 2))}; invoke(t308846, NM(16), SITE(210061), t308847, uint32_t(1)); }); })}; invoke(t308844, NM(292), SITE(210062), t308845, uint32_t(1)); }); })});
}
}
 catch (Thrown& t308840) { t308842 = true; t308841 = t308840.v; } if (t308842) { 
} }
(void)(G.m2_7246 = ({ const Value t308848[] = {get(q2_125006, NM(137), SITE(210063)), G.say5_7252}; construct(G.Maker_4790, t308848, uint32_t(2)); }));
(void)call(G.send_7253, undefined, nullptr, uint32_t(0));
}
}
if (truthy(({ const Value t308849 = get(q2_125006, NM(81), SITE(210064)); !truthy(t308849) ? t308849 : G.m2_7246; }))) {
(void)({ const Value t308850 = G.m2_7246; ({ const Value t308851[] = {get(q2_125006, NM(81), SITE(210065))}; invoke(t308850, NM(81), SITE(210066), t308851, uint32_t(1)); }); });
}
if (truthy(({ const Value t308852 = get(q2_125006, NM(1146), SITE(210067)); !truthy(t308852) ? t308852 : G.m2_7246; }))) {
(void)({ const Value t308853 = G.m2_7246; ({ const Value t308854[] = {get(q2_125006, NM(1146), SITE(210068))}; invoke(t308853, NM(1146), SITE(210069), t308854, uint32_t(1)); }); });
}
if (truthy(({ const Value t308855 = get(q2_125006, NM(544), SITE(210070)); !truthy(t308855) ? t308855 : G.m2_7246; }))) {
{
(void)({ const Value t308856 = G.m2_7246; ({ const Value t308857[] = {get(get(q2_125006, NM(544), SITE(210071)), NM(268), SITE(210072))}; invoke(t308856, NM(732), SITE(210073), t308857, uint32_t(1)); }); });
(void)({ const Value t308858 = G.m2_7246; ({ const Value t308859[] = {get(q2_125006, NM(544), SITE(210074))}; invoke(t308858, NM(4556), SITE(210075), t308859, uint32_t(1)); }); });
}
}
(void)call(G.wake6_7255, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t308836) { t308838 = true; t308837 = t308836.v; } if (t308838) { Value e_125009 = t308837;
(void)({ const Value t308860[] = {listed({listed({TX(13939), ({ Value t308864 = add(get(e_125009, NM(2831), SITE(210077)), TX(67)); add(t308864, ({ const Value t308862 = ({ const Value t308861 = get(e_125009, NM(1620), SITE(210078)); truthy(t308861) ? t308861 : TX(2); }); ({ const Value t308863[] = {Value(0.0), Value(500.0)}; invoke(t308862, NM(74), SITE(210079), t308863, uint32_t(2)); }); })); })})})}; call(global(NM(2819), SITE(210076)), undefined, t308860, uint32_t(1)); });
} }
co_return undefined;
}
Value w24378(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g24378(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf57() {}
extern const Place PLACES57[] = {{(const void*)f68, "loads.js:40 quad2"},
{(const void*)f142, "traffic.js:587 suited"},
{(const void*)w179, "bodylight.js:34 function"},
{(const void*)w308, "carart.js:1518 function"},
{(const void*)w444, "germanykit.js:31 function"},
{(const void*)w469, "waterface.js:14 waves"},
{(const void*)f618, "road.js:10 safe"},
{(const void*)w641, "road.js:122 function"},
{(const void*)w659, "road.js:143 function"},
{(const void*)w666, "road.js:143 function"},
{(const void*)f708, "road.js:34 levelOf2"},
{(const void*)f836, "townfolk.js:50 h4"},
{(const void*)f850, "sightnames.js:81 icon"},
{(const void*)f878, "roadfine.js:49 bust"},
{(const void*)f879, "roadfine.js:60 aboard"},
{(const void*)f884, "roadcars.js:72 kindOf4"},
{(const void*)f903, "roadcars.js:138 r4"},
{(const void*)f935, "massif.js:21 massif"},
{(const void*)w993, "figure.js:200 function"},
{(const void*)w1174, "roadbeasts.js:46 function"},
{(const void*)w1185, "nature.js:22 function"},
{(const void*)f1347, "stationlocal.js:54 play"},
{(const void*)g1450, "stationlocal.js:123 function"}, {(const void*)w1450, "stationlocal.js:123 function"},
{(const void*)g1473, "stationlocal.js:128 function"}, {(const void*)w1473, "stationlocal.js:128 function"},
{(const void*)g1576, "stationwild.js:26 function"}, {(const void*)w1576, "stationwild.js:26 function"},
{(const void*)g1622, "stationwild.js:48 function"}, {(const void*)w1622, "stationwild.js:48 function"},
{(const void*)g1638, "stationwild.js:55 function"}, {(const void*)w1638, "stationwild.js:55 function"},
{(const void*)w1684, "stationwild.js:65 function"},
{(const void*)g1694, "stationrest.js:45 each"}, {(const void*)w1694, "stationrest.js:45 each"},
{(const void*)w1735, "stationrest.js:63 function"},
{(const void*)g1835, "stationmoon.js:9 bound"}, {(const void*)w1835, "stationmoon.js:9 bound"},
{(const void*)g1849, "stationmoon.js:17 function"}, {(const void*)w1849, "stationmoon.js:17 function"},
{(const void*)w1879, "stationmoon.js:30 function"},
{(const void*)w1953, "africabeasts.js:102 function"},
{(const void*)f2014, "clouds.js:256 high4"},
{(const void*)w2111, "roadcut.js:48 function"},
{(const void*)f2233, "roadpaint.js:110 lit8"},
{(const void*)w2256, "light.js:127 function"},
{(const void*)f2269, "lightview.js:26 halo2"},
{(const void*)f2356, "roadview.js:467 face8"},
{(const void*)f2414, "roadview.js:567 step5"},
{(const void*)w2421, "roadview.js:571 function"},
{(const void*)f2430, "roadview.js:579 top3"},
{(const void*)f2444, "roadview.js:608 w2"},
{(const void*)f2474, "roadview.js:664 dust2"}, {(const void*)w2474, "roadview.js:664 dust2"},
{(const void*)w2592, "roadview.js:195 function"},
{(const void*)f2594, "roadview.js:197 fan2"},
{(const void*)f2605, "roadview.js:206 isSea"},
{(const void*)w2827, "nevadaview.js:315 function"},
{(const void*)f2877, "nevadaland.js:89 X"},
{(const void*)w3125, "asiaview.js:162 function"},
{(const void*)w3223, "asiaplaces.js:133 function"},
{(const void*)w3242, "africaplaces.js:52 function"},
{(const void*)w3272, "africaplaces.js:113 function"},
{(const void*)w3325, "floridaview.js:322 function"},
{(const void*)f3341, "floridaplaces.js:54 blackwater"},
{(const void*)w3506, "mooncity.js:111 function"},
{(const void*)f3543, "mooncity.js:143 t"},
{(const void*)f3592, "mooncity.js:211 shell3"},
{(const void*)f3615, "mooncity.js:234 streetPieces"},
{(const void*)f3648, "moonsky.js:63 heaven3"}, {(const void*)w3648, "moonsky.js:63 heaven3"},
{(const void*)f3649, "moonsky.js:64 squeeze2"},
{(const void*)f3726, "dreamview.js:42 r4"},
{(const void*)w3799, "japankit.js:170 function"},
{(const void*)w3812, "japantokyo.js:15 function"},
{(const void*)w3875, "japantokyo.js:161 function"},
{(const void*)w4016, "japanplaces.js:91 function"},
{(const void*)f4022, "japanroad.js:25 lampfall"},
{(const void*)f4075, "coarse.js:67 fieldAt"},
{(const void*)w4174, "earth.js:83 function"},
{(const void*)f4208, "earth.js:114 face5"},
{(const void*)f4225, "gorge.js:14 tone3"},
{(const void*)w4233, "gorge.js:46 function"},
{(const void*)f4295, "sown.js:38 r4"},
{(const void*)w4305, "sown.js:48 function"},
{(const void*)f4319, "terraces.js:5 terraces2"},
{(const void*)f4327, "craters.js:8 r4"},
{(const void*)f4346, "roofs.js:90 face7"},
{(const void*)w4522, "mend.js:27 function"},
{(const void*)f4550, "stop.js:20 verge5"},
{(const void*)w4569, "stop.js:87 function"},
{(const void*)w4633, "form3.js:146 function"},
{(const void*)w4648, "form3.js:158 function"},
{(const void*)f4727, "houses.js:13 clusters"},
{(const void*)w4739, "houses.js:23 body"},
{(const void*)w4799, "storypeople.js:15 carla"},
{(const void*)w4801, "storypeople.js:16 function"},
{(const void*)w4813, "storypeople.js:37 function"},
{(const void*)f4958, "tokyo.js:41 O2"},
{(const void*)f4992, "wetland.js:14 q2"},
{(const void*)w5060, "solid.js:9 draw"},
{(const void*)w5083, "solid.js:24 function"},
{(const void*)w5277, "out.js:82 function"},
{(const void*)w5473, "stage.js:14 function"},
{(const void*)f5576, "builder.js:101 door5"}, {(const void*)w5576, "builder.js:101 door5"},
{(const void*)w5629, "builder.js:41 function"},
{(const void*)w5699, "story.js:535 run9"},
{(const void*)w5737, "careerroad.js:33 function"},
{(const void*)w5783, "career.js:267 decide"},
{(const void*)f5795, "career.js:324 age"}, {(const void*)w5795, "career.js:324 age"},
{(const void*)w5892, "career.js:723 function"},
{(const void*)f5916, "career.js:766 nextRun"},
{(const void*)w5986, "career.js:930 function"},
{(const void*)w6003, "career.js:944 hint"},
{(const void*)w6103, "shopmarta.js:18 function"},
{(const void*)w6121, "shopunder.js:19 function"},
{(const void*)w6122, "shopunder.js:19 function"},
{(const void*)w6178, "shopollie.js:69 function"},
{(const void*)f6202, "shopollie.js:127 idle2"}, {(const void*)w6202, "shopollie.js:127 idle2"},
{(const void*)w6245, "shopdrive.js:37 function"},
{(const void*)w6247, "shopdrive.js:37 function"},
{(const void*)w6445, "shopshed.js:226 function"},
{(const void*)w6448, "shopshed.js:231 view"},
{(const void*)w6490, "shopshed.js:269 view"},
{(const void*)w6501, "shopshed.js:277 at"},
{(const void*)w6688, "shopdeal.js:68 function"},
{(const void*)w6734, "shopbig.js:31 at"},
{(const void*)f6835, "main.js:101 endTrial"},
{(const void*)f6915, "main.js:783 frame4"}, {(const void*)w6915, "main.js:783 frame4"},
{(const void*)f6932, "shim.js:2 no"}, {(const void*)w6932, "shim.js:2 no"},
{(const void*)w6943, "clocks.js:1 LEAST"},
{(const void*)w6979, "draw.js:43 function"},
{(const void*)w6981, "draw.js:48 constructor"},
{(const void*)w7248, "dials2.js:221 function"},
{(const void*)f7276, "dials2.js:295 tape2"},
{(const void*)w7567, "dials.js:408 function"},
{(const void*)w7602, "dials.js:443 function"},
{(const void*)w7718, "clocks.js:153 on"},
{(const void*)w8128, "traffic.js:125 back"},
{(const void*)w8247, "traffic.js:344 TR"},
{(const void*)w8253, "traffic.js:355 lid"},
{(const void*)w8257, "traffic.js:360 back"},
{(const void*)w8331, "traffic.js:492 over"},
{(const void*)w8582, "bones.js:40 function"},
{(const void*)w8676, "carart.js:1494 function"},
{(const void*)w8729, "young.js:27 vent2"},
{(const void*)w8754, "young.js:301 front"},
{(const void*)w8794, "young.js:643 bonnet"},
{(const void*)w8804, "bikes.js:11 corner"},
{(const void*)w8820, "bikes.js:94 three"},
{(const void*)w8842, "bikes.js:488 draw"},
{(const void*)w8978, "icons.js:493 bonnet"},
{(const void*)f9015, "cars3.js:56 T6"},
{(const void*)w9023, "cars3.js:106 rear"},
{(const void*)w9073, "cars2.js:137 draw"},
{(const void*)w9153, "hoods.js:31 plain"},
{(const void*)w9251, "room.js:47 U"},
{(const void*)w9281, "young.js:53 door"},
{(const void*)w9299, "eight.js:9 door"},
{(const void*)w9388, "flow.js:20 constructor"},
{(const void*)w9395, "mould.js:13 still3"},
{(const void*)f9565, "germanydom.js:20 on14"},
{(const void*)w9653, "pumproofs.js:23 function"},
{(const void*)w9682, "pumproofs.js:40 function"},
{(const void*)w9737, "germanystation.js:82 function"},
{(const void*)w9944, "germanysights.js:133 logistics"},
{(const void*)w9955, "germanysights.js:155 function"},
{(const void*)w9957, "germanysights.js:161 function"},
{(const void*)w10013, "germanyland.js:67 sure"},
{(const void*)w10060, "germanyregions.js:8 town"},
{(const void*)w10223, "roadside.js:49 g"},
{(const void*)w10325, "townside.js:58 floor"},
{(const void*)w10361, "sightnames.js:48 function"},
{(const void*)w10467, "roadhorn.js:58 do"},
{(const void*)w10631, "roadroom.js:15 feel"},
{(const void*)w10664, "roadroom.js:68 function"},
{(const void*)w10670, "roadhand.js:19 cap"},
{(const void*)w10904, "roadage.js:78 function"},
{(const void*)w10949, "roadage.js:141 function"},
{(const void*)w11047, "figure.js:70 laugh"},
{(const void*)g11207, "stationroom.js:28 visit"}, {(const void*)w11207, "stationroom.js:28 visit"},
{(const void*)f11213, "stationroom.js:46 N0"},
{(const void*)w11229, "stationkinds.js:24 pot"},
{(const void*)w11241, "stationkinds.js:64 kiosk"},
{(const void*)w11299, "roadstop.js:131 berth"},
{(const void*)w11402, "stationmoonrest.js:10 flight"},
{(const void*)g11442, "stationplays.js:98 function"}, {(const void*)w11442, "stationplays.js:98 function"},
{(const void*)w11444, "stationplays.js:98 function"},
{(const void*)w11452, "stationplays.js:104 stop"},
{(const void*)w11473, "stationplays.js:112 function"},
{(const void*)w11506, "stationway.js:34 own5"},
{(const void*)w11640, "stationlife.js:198 before_"},
{(const void*)w11666, "stationlife.js:223 pieces"},
{(const void*)w11770, "africabeasts.js:8 net"},
{(const void*)w11786, "roadherd.js:20 reach"},
{(const void*)w12177, "weatherview.js:117 function"},
{(const void*)w12330, "shopwrecks.js:77 function"},
{(const void*)w12384, "cropforms.js:15 function"},
{(const void*)w12417, "roaddust.js:78 function"},
{(const void*)w12431, "roadpaint.js:13 tarCol"},
{(const void*)w12485, "stills.js:23 old"},
{(const void*)w12647, "alpsvillage.js:16 has"},
{(const void*)w12676, "alpsvillage.js:69 function"},
{(const void*)w12784, "alpslittles.js:27 chestnuts"},
{(const void*)w12832, "alps.js:45 function"},
{(const void*)w12844, "alps.js:79 room"},
{(const void*)w12930, "nevadaview.js:209 function"},
{(const void*)w12956, "nevadaview.js:254 straight2"},
{(const void*)w12977, "nevadaview.js:276 roadrunner"},
{(const void*)w12997, "nevadaview.js:294 patrol"},
{(const void*)w13007, "nevadaview.js:304 duel"},
{(const void*)w13027, "nevadaland.js:6 function"},
{(const void*)w13076, "nevadaland.js:124 function"},
{(const void*)w13120, "nevadaregions.js:52 function"},
{(const void*)w13123, "nevadaregions.js:65 species"},
{(const void*)w13133, "nevadacanyon.js:29 function"},
{(const void*)w13151, "nevadasights.js:6 kit3"},
{(const void*)w13226, "nevadasights.js:86 houseboats"},
{(const void*)w13357, "nevadalittles.js:80 limo"},
{(const void*)w13361, "nevadalittles.js:84 mapreaders"},
{(const void*)w13419, "nevadalittles.js:149 prospector"},
{(const void*)w13428, "nevadalittles.js:161 function"},
{(const void*)w13463, "nevadacity.js:13 down"},
{(const void*)w13513, "nevadacity.js:144 function"},
{(const void*)w13537, "africaplants.js:3 function"},
{(const void*)f13555, "africaplants.js:19 h4"},
{(const void*)w13608, "africahouses.js:39 add3"},
{(const void*)w13801, "africaview.js:81 seals"},
{(const void*)f13816, "africaview.js:162 lit8"},
{(const void*)w13875, "africamarket.js:25 function"},
{(const void*)w13876, "africamarket.js:27 kiosk"},
{(const void*)w13884, "africamarket.js:31 function"},
{(const void*)w13927, "asiaview.js:13 lines"},
{(const void*)w14004, "asiaview.js:220 plant4"},
{(const void*)w14024, "asiaview.js:272 graves"},
{(const void*)w14067, "asiaview.js:352 function"},
{(const void*)w14079, "asiaview.js:372 planters"},
{(const void*)w14368, "africa.js:9 eve"},
{(const void*)w14394, "africa.js:70 species"},
{(const void*)w14420, "africa.js:166 species"},
{(const void*)w14548, "asia.js:151 function"},
{(const void*)w14574, "floridaview.js:30 royal"},
{(const void*)w14611, "floridaview.js:156 launch"},
{(const void*)w15090, "moonstamp.js:54 slab"},
{(const void*)w15162, "moontown.js:61 ramp"},
{(const void*)w15208, "moontown.js:115 icecream"},
{(const void*)w15351, "moonsights.js:5 standing2"},
{(const void*)f15368, "moonsights.js:38 hold4"},
{(const void*)w15468, "dreamview.js:146 oldrover"},
{(const void*)w15470, "dreamview.js:147 footprints"},
{(const void*)w15507, "japankit.js:11 span4"},
{(const void*)w15527, "japankit.js:20 rgb9"},
{(const void*)w15579, "japankit.js:110 season3"},
{(const void*)f15677, "japanplaces.js:14 nose2"},
{(const void*)w15762, "japanroad.js:6 solid2"},
{(const void*)w15806, "japanlittles.js:62 granny"},
{(const void*)w15867, "japanlittles.js:122 tetrapods"},
{(const void*)w16000, "track.js:56 near_"},
{(const void*)w16027, "stamps.js:22 run_"},
{(const void*)w16037, "stamps.js:30 function"},
{(const void*)w16057, "stamps.js:59 function"},
{(const void*)w16090, "earth.js:22 needles"},
{(const void*)w16112, "gorge.js:63 held3"},
{(const void*)w16115, "stand.js:7 function"},
{(const void*)f16160, "roofs.js:70 f3"},
{(const void*)w16186, "roofs.js:127 function"},
{(const void*)w16191, "steam.js:4 vents2"},
{(const void*)w16234, "rails.js:74 function"},
{(const void*)w16245, "portal.js:8 wing3"},
{(const void*)w16259, "sites.js:16 function"},
{(const void*)w16365, "sites.js:147 function"},
{(const void*)w16380, "sites.js:184 up"},
{(const void*)w16463, "backs.js:15 backsOf"},
{(const void*)w16545, "moon.js:67 field"},
{(const void*)f16604, "moon.js:115 ro"}, {(const void*)w16604, "moon.js:115 ro"},
{(const void*)w16755, "moon.js:224 F6"},
{(const void*)w16896, "meet.js:125 canopy3"},
{(const void*)w16971, "scene.js:88 unbridged"},
{(const void*)w17013, "scene.js:171 woods"},
{(const void*)f17146, "scene.js:292 dim15"},
{(const void*)f17170, "scene.js:305 W9"},
{(const void*)w17315, "sky.js:73 function"},
{(const void*)w17365, "solid.js:4 function"},
{(const void*)w17371, "solid.js:168 turnOf3"},
{(const void*)f17391, "out.js:18 s2"},
{(const void*)w17533, "herd.js:37 paint"},
{(const void*)w17546, "moonview.js:17 wagon"},
{(const void*)f17549, "moonview.js:18 pt"},
{(const void*)f17682, "fall.js:38 h4"},
{(const void*)w17715, "view.js:10 peek"},
{(const void*)w17733, "view.js:30 look"},
{(const void*)w17881, "cab.js:79 function"},
{(const void*)f17901, "glass.js:57 R6"},
{(const void*)f17915, "glass.js:94 lit8"},
{(const void*)w17967, "scene.js:136 thumb"},
{(const void*)w17976, "scene.js:145 clap"},
{(const void*)w17996, "scene.js:250 walk3"},
{(const void*)w18004, "scene.js:250 function"},
{(const void*)f18035, "scene.js:359 T6"},
{(const void*)w18038, "scene.js:383 after"},
{(const void*)w18040, "scene.js:385 function"},
{(const void*)w18254, "strip.js:110 bulbs"},
{(const void*)w18342, "garage.js:64 function"},
{(const void*)w18347, "garage.js:67 function"},
{(const void*)w18405, "link.js:32 at"},
{(const void*)w18480, "rivals.js:93 behind"},
{(const void*)w18676, "surroundlife.js:7 week"},
{(const void*)w18827, "surroundlife.js:166 function"},
{(const void*)w18943, "surround.js:77 function"},
{(const void*)w18989, "surround.js:125 function"},
{(const void*)w19084, "surround.js:231 old3"},
{(const void*)w19100, "surround.js:252 function"},
{(const void*)w19211, "station.js:188 function"},
{(const void*)w19223, "station.js:213 function"},
{(const void*)w19365, "announcer.js:117 function"},
{(const void*)w19807, "tour.js:93 out"},
{(const void*)w19912, "tour.js:341 function"},
{(const void*)w20086, "fed.js:34 constructor"},
{(const void*)w20195, "story.js:120 then"},
{(const void*)w20201, "story.js:128 lines"},
{(const void*)w20348, "story.js:383 ask"},
{(const void*)w20409, "story.js:502 out7"},
{(const void*)w20466, "career.js:83 by2"},
{(const void*)w20537, "career.js:256 function"},
{(const void*)w20577, "career.js:347 fuelBill"},
{(const void*)w20586, "career.js:408 function"},
{(const void*)w20624, "career.js:488 ok"},
{(const void*)w20628, "career.js:489 title"},
{(const void*)w20649, "career.js:495 function"},
{(const void*)w20746, "career.js:580 gear"},
{(const void*)w20845, "career.js:823 gapText"},
{(const void*)w20975, "career.js:1031 function"},
{(const void*)w21001, "career.js:1051 function"},
{(const void*)w21060, "careerrun.js:36 function"},
{(const void*)w21152, "shoprudy.js:70 function"},
{(const void*)w21155, "shoprudy.js:71 function"},
{(const void*)w21270, "shopollie.js:1 star"},
{(const void*)w21277, "shopunder.js:4 S24"},
{(const void*)w21279, "shopunder.js:7 reach7"},
{(const void*)w21283, "shopunder.js:9 heightFor"},
{(const void*)w21311, "shopollie.js:43 function"},
{(const void*)w21332, "shopollie.js:87 css10"},
{(const void*)w21366, "shopollie.js:115 block6"},
{(const void*)w21370, "shopollie.js:118 lidAt"},
{(const void*)w21407, "shopollie.js:181 function"},
{(const void*)w21408, "shopollie.js:181 at"},
{(const void*)w21423, "shopollie.js:184 at"},
{(const void*)w21561, "shophome.js:74 key6"},
{(const void*)w21712, "shopshed.js:72 function"},
{(const void*)w21841, "shoplife.js:20 function"},
{(const void*)w21920, "shoplife.js:44 function"},
{(const void*)w21990, "shopvoice.js:81 quiet3"},
{(const void*)w22048, "shop.js:30 function"},
{(const void*)w22069, "shop.js:52 settle"},
{(const void*)w22126, "shop.js:106 function"},
{(const void*)w22176, "shopview.js:40 play"},
{(const void*)w22210, "shopdeal.js:48 back"},
{(const void*)w22309, "firstplaces.js:11 px2"},
{(const void*)w22403, "firstplaces.js:163 function"},
{(const void*)w22433, "firstevening.js:56 label"},
{(const void*)w22466, "firstevening.js:143 function"},
{(const void*)w22512, "firstevening.js:185 paper"},
{(const void*)w22546, "tin.js:54 sheets"},
{(const void*)w22562, "tin.js:85 photo"},
{(const void*)w22666, "weekcard.js:65 back"},
{(const void*)w22740, "weekcard.js:127 function"},
{(const void*)w22815, "weekcard.js:178 function"},
{(const void*)w22897, "storyart.js:40 function"},
{(const void*)w22912, "storyart.js:60 function"},
{(const void*)w22942, "storyart.js:85 function"},
{(const void*)w22965, "storyart.js:96 tapetwo"},
{(const void*)w23034, "storyart.js:131 function"},
{(const void*)w23323, "storyview.js:66 back"},
{(const void*)w23353, "roadpages.js:35 function"},
{(const void*)w23355, "roadpages.js:36 function"},
{(const void*)w23427, "roadcards.js:67 grid"},
{(const void*)w23460, "roadcards.js:89 function"},
{(const void*)w23518, "careerview.js:72 me"},
{(const void*)w23580, "careerview.js:152 function"},
{(const void*)w23643, "careerview.js:211 function"},
{(const void*)w23666, "careerview.js:247 function"},
{(const void*)w23695, "careerview.js:265 function"},
{(const void*)w23725, "storyvoice.js:21 once"},
{(const void*)w23853, "main.js:280 function"},
{(const void*)w23933, "main.js:336 nextMuch"},
{(const void*)w24040, "main.js:437 function"},
{(const void*)w24093, "main.js:474 function"},
{(const void*)w24124, "main.js:515 function"},
{(const void*)w24198, "main.js:559 function"},
{(const void*)w24246, "main.js:621 function"},
{(const void*)w24376, "makerwork.js:5 onmessage"},
{(const void*)g24378, "makerwork.js:6 take2"}, {(const void*)w24378, "makerwork.js:6 take2"},
{(const void*)endOf57, nullptr}};
extern const size_t PLACED57 = sizeof PLACES57 / sizeof(Place);
